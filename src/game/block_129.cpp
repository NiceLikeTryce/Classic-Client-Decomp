#include "wow/types.h"

namespace wow {

extern void T_sub_142057A90(void*);
void sub_142057A90(u8* p) { T_sub_142057A90(*reinterpret_cast<void**>(p + 0x28)); }

extern void T_sub_142052DD0(void*);
void sub_142052DD0(u8* p) { T_sub_142052DD0(*reinterpret_cast<void**>(p + 0x98)); }

extern u32 A_sub_142073F50(void*, void*); extern void B_sub_142073F50(void*);
u32 sub_142073F50(u8* p) { void* x; u32 r = A_sub_142073F50(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p) + 0x2b8), &x); *reinterpret_cast<void**>(p + 0x40) = x; B_sub_142073F50(x); return r; }


extern void A_sub_14204BA80(void*, void*, u32);
void sub_14204BA80(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x20) = *reinterpret_cast<u32*>(b + 0x18); *reinterpret_cast<u64*>(p + 8) = *reinterpret_cast<u64*>(b); *reinterpret_cast<u32*>(p + 0x24) = *reinterpret_cast<u32*>(b + 0x1c); A_sub_14204BA80(p, b, 0); A_sub_14204BA80(p, b, 1); }

extern void A_sub_1420661D0(void*, void*);
void sub_1420661D0(void* a, u8* b) { A_sub_1420661D0(a, *reinterpret_cast<void**>(b + 0x30)); *reinterpret_cast<u64*>(b + 0x30) = 0; *reinterpret_cast<u32*>(b + 0x38) = 0; A_sub_1420661D0(a, *reinterpret_cast<void**>(b + 0x20)); *reinterpret_cast<u64*>(b + 0x20) = 0; *reinterpret_cast<u32*>(b + 0x28) = 0; A_sub_1420661D0(a, b); }



extern u8 g_sub_14206AA00; extern void* A_sub_14206AA00(void*, void*);

void sub_142055A50(u64, u8* b, u16 c, u32 d) { *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(b + 0x10) + (u64)c * 8 + 4) += d; }

extern void A_sub_1420413E0(u8*); void sub_1420413E0(u8** p) { if (p) { u8* q = *p; A_sub_1420413E0(reinterpret_cast<u8*>(p)); void (*const* vt)(u8*, void*) = *reinterpret_cast<void (*const**)(u8*, void*)>(q); vt[2](q, p); } }

void sub_14204AF30(u8* p, u32* a, u32* b) { if (a) *a = *reinterpret_cast<u32*>(p + 0x253c); if (b) *b = *reinterpret_cast<u32*>(p + 0x10c); }



extern void T_sub_14206C0B0(u8*); void sub_14206C0B0(u8* p) { T_sub_14206C0B0(*reinterpret_cast<u8**>(p + 0x3a8) + 0x4f0); }


u32 sub_14206EA10(u8* p, u64* a, u64* b, u32* c) { if (a) *a = *reinterpret_cast<u64*>(p + 0xf8); if (b) *b = *reinterpret_cast<u64*>(p + 0x100); if (c) *c = *reinterpret_cast<u32*>(p + 0x108); return 0; }



extern u32 A_sub_1420576E0(u8*, u32); extern void T_sub_1420576E0(u32, u32); void sub_1420576E0(u8* p, u32 d) { u32 r = A_sub_1420576E0(p, d); T_sub_1420576E0((*reinterpret_cast<u32**>(p + 0x228))[d], r); }






extern u8* A_sub_14206AA00(u8*, u8*); extern u8 g_sub_14206AA00; u32 sub_14206AA00(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); u8* r = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(a + 0x3a8) + 0x10d8); if (r) { u8* b = A_sub_14206AA00(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(a + 0x90) + 8), &g_sub_14206AA00); if (b) *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0xf0) + 0x28) = (*reinterpret_cast<u64 (**)(u8*)>(r + 0x10))(b); } return 0; }

u64 sub_14206C530(u8* p, u32 d) { if (d == 0xffff) return 0; if (d <= 0x186) { u8* a = *reinterpret_cast<u8**>(p + 0x10e0); if (!a) return 0; return (*reinterpret_cast<u64 (**)(u32)>(a + 0x28))(d); } u32 idx = d - 0x187; if (idx < *reinterpret_cast<u32*>(p + 0x5c0)) return (*reinterpret_cast<u64**>(p + 0x5c8))[idx]; return 0; }

u64 sub_14206D3B0(u8* p, u32 d) { u8* a = *reinterpret_cast<u8**>(p + 0x3a8); u32 c = (*reinterpret_cast<u16**>(a + 0x4d8))[d]; if (c == 0xffff) return 0; if (c <= 0x186) { u8* b = *reinterpret_cast<u8**>(a + 0x10e0); if (!b) return 0; return (*reinterpret_cast<u64 (**)(u32)>(b + 0x28))(c); } u32 idx = c - 0x187; if (idx < *reinterpret_cast<u32*>(a + 0x5c0)) return (*reinterpret_cast<u64**>(a + 0x5c8))[idx]; return 0; }

void sub_14206A3C0(u8** p) { u8* q = *reinterpret_cast<u8**>(*p + 0x3a8); (*reinterpret_cast<void (**)(u8**)>(*reinterpret_cast<u8**>(q + 0x10e0) + 0x18))(p); }

void sub_142079C60(u8** p) { (*reinterpret_cast<void (**)(u8**)>(*reinterpret_cast<u8**>(*p + 0x298) + 0x10))(p); }

void sub_142079C70(u8** p) { (*reinterpret_cast<void (**)(u8**)>(*reinterpret_cast<u8**>(*p + 0x298) + 0x18))(p); }

void sub_142069310(u8* c) {
    (*(void(**)(u8*))(*(u8**)(c + 0x2e0) + 0x18))(c);
}

void sub_142069320(u8* c) {
    (*(void(**)(u8*))(*(u8**)(c + 0x2e0) + 0x20))(c);
}

void sub_142069330(u8* c) {
    (*(void(**)(u8*))(*(u8**)(c + 0x2e0) + 0x28))(c);
}

void sub_142069360(u8* c) {
    (*(void(**)(u8*))(*(u8**)(c + 0x2e8)))(c);
}

void sub_142069370(u8* c) {
    (*(void(**)(u8*))(*(u8**)(c + 0x2e8) + 0x38))(c);
}

u8** F1_sub_142048570();
u8* sub_142048570() { u8* p = *F1_sub_142048570(); return p ? (p + 8) : 0; }

void F1_sub_142054D70(u8*, u64, u64, u32);
void sub_142054D70(u8* c, u64 d, u64 r8) { F1_sub_142054D70(c, d, r8, 0); }

void F1_sub_142054D80(u8*, u64, u64, u8);
void sub_142054D80(u8* c, u64 d, u64 r8) { F1_sub_142054D80(c, d, r8, 1); }

u64 F_1404FF610_sub_142040E23(u64, u64, u64, u64);
u64 F_1404FF610_sub_142041060(u64, u64, u64, u64);
u64 F_142040BF0_sub_142041060(u64, u64, u64, u64);
u64 F_1420414B0_sub_142041060(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420410B0(u64, u64, u64, u64);
u64 F_142042270_sub_1420415E0(u64, u64, u64, u64);
u64 F_142048DD0_sub_142042B80(u64, u64, u64, u64);
u64 F_142042CA1_sub_142042D10(u64, u64, u64, u64);
u64 F_1404FF610_sub_142043CC7(u64, u64, u64, u64);
u64 F_142043D5A_sub_142043CC7(u64, u64, u64, u64);
u64 F_142044E7F_sub_142044E80(u64, u64, u64, u64);
extern u8 g_rip_141094700;
extern u8 g_rip_142049BF0;
u64 F_1404FF610_sub_142048390(u64, u64, u64, u64);
u64 F_14050006C_sub_1420499B0(u64, u64, u64, u64);
u64 F_1404FF4A8_sub_14204AA70(u64, u64, u64, u64);
u64 F_1404FF610_sub_14204AA70(u64, u64, u64, u64);
u64 F_140539D30_sub_14204AA70(u64, u64, u64, u64);
u64 F_14203FA70_sub_14204B9A0(u64, u64, u64, u64);
u64 F_142045770_sub_14204B9A0(u64, u64, u64, u64);
u64 F_142048920_sub_14204B9A0(u64, u64, u64, u64);
u64 F_142048A30_sub_14204B9A0(u64, u64, u64, u64);
u64 F_142052DE0_sub_14204B9A0(u64, u64, u64, u64);
u64 F_14204E8B0_sub_14204BE80(u64, u64, u64, u64);
extern u8 g_rip_1428D5048;
u64 F_142048A30_sub_142057A20(u64, u64, u64, u64);
u64 F_1420428B0_sub_142059663(u64, u64, u64, u64);
u64 F_142057AA0_sub_142059663(u64, u64, u64, u64);
u64 F_142055670_sub_142059AC5(u64, u64, u64, u64);
u64 F_1420573D0_sub_142059AC5(u64, u64, u64, u64);
u64 F_142048B40_sub_14205DCDA(u64, u64, u64, u64);
u64 F_142045B70_sub_14205DDDD(u64, u64, u64, u64);
u64 F_1404FF610_sub_142065D79(u64, u64, u64, u64);
u64 F_142048D10_sub_1420690F8(u64, u64, u64, u64);
u64 F_142069769_sub_142069780(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14206C2B0(u64, u64, u64, u64);
u64 F_142046710_sub_14206C2B0(u64, u64, u64, u64);
u64 F_142048920_sub_14206C2B0(u64, u64, u64, u64);
u64 F_14206C0D0_sub_14206C2B0(u64, u64, u64, u64);
u64 F_142045FF0_sub_14206C660(u64, u64, u64, u64);
u64 F_14206C6A3_sub_14206C66B(u64, u64, u64, u64);
u64 F_142042780_sub_142071580(u64, u64, u64, u64);
u64 F_142070E50_sub_142071580(u64, u64, u64, u64);
u64 F_142072CBA_sub_142072CC0(u64, u64, u64, u64);
u64 F_1420780F0_sub_1420784DA(u64, u64, u64, u64);
u64 F_142079ABB_sub_142079AD0(u64, u64, u64, u64);
u64 F_14207A74C_sub_14207A840(u64, u64, u64, u64);
u64 F_142085310_sub_14207A840(u64, u64, u64, u64);
u64 F_142040C60_sub_14207BE60(u64, u64, u64, u64);
u64 F_14207F1D0_sub_14207F000(u64, u64, u64, u64);
u64 F_14207F6A0_sub_14207F000(u64, u64, u64, u64);
u64 F_14207FA34_sub_14207FA15(u64, u64, u64, u64);

u64 sub_1420402E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_14204088E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142040950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040964;
    r9 = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    goto L_142040969;
    L_142040964:;
    rax = (u64)(u32)(7ULL);
    L_142040969:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142040BCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142040D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x66) = (u8)(((*(u8*)(rcx + rcx*4 + 0x66)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + rcx*4 + 0x66)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + rcx*4 + 0x66)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x66)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbx + rcx*4 - 0x16) = (u8)(((*(u8*)(rbx + rcx*4 - 0x16)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(rax);
    return rax;
}

u64 sub_142040E23(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(i32)((u32)(rax)));
    rax = F_1404FF610_sub_142040E23(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142041060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(r12 + r12);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_142041060(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x30) = (u16)(rbp);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rbx));
    goto L_142041091;
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x30) = (u16)(r15);
    rdi = (u64)(u32)(6ULL);
    rax = F_1420414B0_sub_142041060(rcx, rdx, r8, r9);
    goto L_142041099;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142041099;
    L_142041091:;
    rcx = (u64)(rsi);
    rax = F_142040BF0_sub_142041060(rcx, rdx, r8, r9);
    L_142041099:;
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420410B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 0x98));
    r14 = (u64)(rcx);
    r15 = (u64)(u32)(*(u16*)(rcx + 0x10));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rcx + 0x50))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + 0x50)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + 0x50)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420411D2;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rcx + 0x58));
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420411C4;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1420411C4;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    if (zf) goto L_14204116F;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x3ffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142041116;
    *(u16*)(rcx + 0x58) = (u16)(rbp);
    rax = (u64)(u32)(0xaULL);
    goto L_14204113C;
    L_142041116:;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax);
    r8 = (u64)(u32)((((u32)(r8)) << (5ULL)));
    zf = ((u32)((((u32)(r8)) << (5ULL))) == 0); sf = ((u32)((((u32)(r8)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142041155;
    rdx = (u64)(u32)((u32)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204117F;
    *(u16*)(r14 + 0x58) = (u16)(rax);
    L_142041137:;
    rax = (u64)(u32)(0x40ULL);
    L_14204113C:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_142041141:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142041155:;
    rdx = (u64)(u32)((u32)(r15));
    r9 = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204117F;
    *(u16*)(r14 + 0x58) = (u16)(rbp);
    goto L_142041137;
    L_14204116F:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204117D;
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14204117D:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14204117F:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420411A0;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) << (5ULL)));
    zf = ((u32)((((u32)(r15)) << (5ULL))) == 0); sf = ((u32)((((u32)(r15)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(r15)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1404FF610_sub_1420410B0(rcx, rdx, r8, r9);
    L_1420411A0:;
    *(u16*)(r14 + 0x58) = (u16)(rbx);
    rcx = (u64)(rbx);
    *(u16*)(r14 + 0x10) = (u16)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(r14 + 0x50));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0xa0) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14204113C;
    L_1420411C4:;
    *(u16*)(rcx + 0x58) = (u16)(rbp);
    rax = (u64)(u32)(6ULL);
    goto L_142041141;
    L_1420411D2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420415D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((rdi) | (rax)));
    zf = ((u64)(((rdi) | (rax))) == 0); sf = ((u64)(((rdi) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdi);
    rsi = (u64)(((rsi) >> (0x20ULL)));
    zf = ((u64)(((rsi) >> (0x20ULL))) == 0); sf = ((u64)(((rsi) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1420415E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142041608;
    rax = (u64)(u32)((u32)(rdi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142041608:;
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142042270_sub_1420415E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1420417EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(0ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142041805;
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rdx);
    return rax;
    L_142041805:;
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_142041880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420418AC;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420418AC;
    r8 = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204189C;
    *(u16*)(r8 + 8) = (u16)(rax);
    goto L_14204189F;
    L_14204189C:;
    *(u16*)(rcx) = (u16)(rax);
    L_14204189F:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420418A8;
    *(u16*)(rax) = (u16)(r8);
    return rax;
    L_1420418A8:;
    *(u16*)(rcx + 8) = (u16)(r8);
    L_1420418AC:;
    return rax;
    return rax;
}

u64 sub_142042B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x78ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x78ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x78ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    r9 = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r8));
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_142048DD0_sub_142042B80(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142042D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142042D1C;
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rbp + 8) = (u16)(rbx);
    return F_142042CA1_sub_142042D10(rcx, rdx, r8, r9);
    L_142042D1C:;
    *(u16*)(rbp) = (u16)(rbx);
    *(u16*)(rbp + 8) = (u16)(rbx);
    return F_142042CA1_sub_142042D10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142042D51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142042DA7;
    r8 = (u64)(u32)((long long)(short)(*(u16*)(rcx + 2)));
    rax = (u64)((long long)(short)(*(u16*)(rcx)));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142042D68;
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    goto L_142042DA2;
    L_142042D68:;
    if ((zf || (sf != of))) goto L_142042DA7;
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142042DA7;
    r10 = (u64)(rax);
    r9 = (u64)(u32)(0xffffffffULL);
    rax = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142042D80:;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142042DA7;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142042DA7;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rcx));
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142042D80;
    rax = (u64)(u32)(r8 - 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_142042DA2:;
    if (!zf) goto L_142042DA7;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_142042DA7:;
    rax = (u64)(u32)(6ULL);
    return rax;
    return rax;
}

u64 sub_142042ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rdi);
    *(u16*)(rsp + 0x88) = (u16)(r14);
    r14 = (u64)(u32)(*(u16*)(r13 + 0x24));
    *(u16*)(rsp + 0x80) = (u16)(r15);
    *(u16*)(rbp + 0x7f) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_142042F48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(r10);
    r9 = (u64)(u32)(*(u16*)(rbp - 0x25));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r14))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r14))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(r9)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_142043840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0xe8));
    r13 = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142043CC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_142043CC7(rcx, rdx, r8, r9);
    goto L_142043CDA;
    *(u16*)(r9 + 8) = (u16)(rdi);
    r15 = (u64)(rdi);
    L_142043CDA:;
    *(u16*)(rbx + 0x10) = (u16)(r15);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142043D22;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(0x3fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142043CF7;
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    rdi = (u64)(u32)(0xaULL);
    return F_142043D5A_sub_142043CC7(rcx, rdx, r8, r9);
    L_142043CF7:;
    r15 = (u64)(u32)(r14 + r14);
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((u32)(r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142043D15;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rdi = (u64)(u32)(rax + 0x40);
    return F_142043D5A_sub_142043CC7(rcx, rdx, r8, r9);
    L_142043D15:;
    r8 = (u64)((long long)(i32)((u32)(r15)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_142043CC7(rcx, rdx, r8, r9);
    L_142043D22:;
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 2) = (u16)((u16)(rsi));
    *(u16*)(rbx) = (u16)((u16)(r14));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    r15 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14204404B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_142044050:;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(r11))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(r11)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(r11)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFFFULL) | (u16)(((u16)(r9)) + 1); zf = ((u16)((u16)(r9)) == 0);
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(rax + 4)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 8);
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 + 2)));
    rdx = (u64)(u32)((u16)(r9));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142044050;
    return rax;
    return rax;
}

u64 sub_14204413E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(7ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142044270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(6ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142044E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(7ULL);
    return F_142044E7F_sub_142044E80(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142045294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    return rax;
}

u64 sub_142045FB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420460E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi + 0x5dc0fd18) = (u16)(((*(u16*)(rdi + 0x5dc0fd18)) ^ ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdi + 0x5dc0fd18)) ^ ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x5dc0fd18)) ^ ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x4cULL)));
    zf = ((u8)((((u8)(rax)) | (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rdx) = (u16)(0ULL);
    rdi = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx + 0x20));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0xc));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142046135(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14204615F;
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)(rdx + 1);
    rax = (u64)(u32)(*(u8*)(rdx + rax));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204615F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142046470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142046497;
    rcx = (u64)(u32)(*(u8*)(rdx + 2));
    r8 = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx + 3));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_142046497:;
    rcx = (u64)(u32)(r10 + 4);
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(0x55ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420464F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r10));
    r8 = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14204654C;
    r10 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = (u64)(rsp + 0x30);
    goto L_142046512;
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) + (*(u16*)(rcx))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142046537;
    L_142046512:;
    rcx = (u64)(u32)(*(u8*)(rdx + 1));
    r8 = (u64)(u32)(*(u8*)(rdx + 3));
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_142046537:;
    rcx = (u64)(u32)(r10 + 4);
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204654C:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(0x55ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420465F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rdx) = (u16)((u32)(rdi));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)(rdx + 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142046666;
    rax = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142046637;
    r9 = (u64)(u32)(rdi + 2);
    r8 = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142046666;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(rsp + 0x30);
    goto L_14204663F;
    L_142046637:;
    rax = (u64)(rdx);
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14204664D;
    L_14204663F:;
    rdi = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)(*(u8*)(rax + 1));
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) << (8ULL)));
    zf = ((u16)((((u16)(rdi)) << (8ULL))) == 0); sf = ((u16)((((u16)(rdi)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rdi)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdi)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_14204664D:;
    rax = (u64)(u32)(rdx + 2);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((u16)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142046666:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u16)(rdi));
    *(u16*)(rsi) = (u16)(0x55ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142046680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rdx) = (u16)((u32)(rdi));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)(rdx + 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420466F6;
    rax = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420466C7;
    r9 = (u64)(u32)(rdi + 2);
    r8 = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420466F6;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(rsp + 0x30);
    goto L_1420466CF;
    L_1420466C7:;
    rax = (u64)(rdx);
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1420466DD;
    L_1420466CF:;
    rdi = (u64)(u32)(*(u8*)(rax + 1));
    rax = (u64)(u32)(*(u8*)(rax));
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) << (8ULL)));
    zf = ((u16)((((u16)(rdi)) << (8ULL))) == 0); sf = ((u16)((((u16)(rdi)) << (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rdi)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdi)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_1420466DD:;
    rax = (u64)(u32)(rdx + 2);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((u16)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420466F6:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u16)(rdi));
    *(u16*)(rsi) = (u16)(0x55ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142047DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142047E1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + rcx*2);
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r9 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(r11));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142047E4D;
    rcx = (u64)(u32)(rax + rax*2);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142047E56;
    L_142047E4D:;
    rcx = (u64)(u32)(r9 + r9*2);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142047E56:;
    rax = (u64)(u32)((u32)(rbx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r9 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142047E79;
    rdx = (u64)(u32)(rax + rax*2);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142047E82;
    L_142047E79:;
    rdx = (u64)(u32)(r9 + r9*2);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_142047E82:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((sf != of) ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_142048390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 4) = (u16)(0xf1ULL);
    *(u16*)(rcx) = (u16)(0x50ULL);
    rax = (u64)(rdx);
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rdx = (u64)(u32)(0x788ULL);
    rcx = (u64)((u64)(&g_rip_142049BF0));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141094700));
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420483EF;
    rax = (u64)(u32)(rdi + 0x40);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420483EF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x788ULL);
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_142048390(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142048424(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142048490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    L_142048494:;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420484A2;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x10)))(rcx, rdx, r8, r9);
    L_1420484A2:;
    *(u16*)(rbx) = (u16)(r14);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142048494;
    rbx = (u64)(*(u16*)(rbp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420484C6;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x10)))(rcx, rdx, r8, r9);
    L_1420484C6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp + 0x20) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420484E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1420489A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420499B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x114) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(1ULL);
    rax = F_14050006C_sub_1420499B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420499D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x100) = (u16)(rdx);
    *(u16*)(rcx + 0x108) = (u16)(r8);
    *(u16*)(rcx + 0x110) = (u16)((u32)(r9));
    *(u16*)(rcx + 0x114) = (u16)(0ULL);
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rdx + 0x20));
    return rax;
}

u64 sub_142049C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(*(u8*)(r8));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142049C4B;
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    L_142049C31:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_142049C44;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142049C31;
    L_142049C44:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142049C4B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_142049C4B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14204AA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0xffffffffffffffffULL);
    r14 = (u64)(r8);
    r9 = (u64)(rax);
    rsi = (u64)(rdx);
    L_14204AA85:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14204AA85;
    L_14204AA90:;
    { u8 _a = (u8)(*(u8*)(r8 + rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rax + 1);
    if (!zf) goto L_14204AA90;
    rbx = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14204AACD;
    rdx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rcx + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204AACF;
    L_14204AAB5:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14204AAB7:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204AACD:;
    if (sf) goto L_14204AAB5;
    L_14204AACF:;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14204AAE5;
    r8 = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_14204AA70(rcx, rdx, r8, r9);
    L_14204AAE5:;
    rdx = (u64)(u32)(0x2fULL);
    rcx = (u64)(rsi);
    rax = F_1404FF4A8_sub_14204AA70(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204AB1A;
    rbx = (u64)(rax);
    rdx = (u64)(rsi);
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(rbx + 1);
    rax = F_140539D30_sub_14204AA70(rcx, rdx, r8, r9);
    *(u8*)(rbx + rdi + 1) = (u8)(0ULL);
    rsi = (u64)(rbp + 1);
    goto L_14204AB1D;
    L_14204AB1A:;
    *(u8*)(rdi) = (u8)(0ULL);
    L_14204AB1D:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rdi - 1);
    L_14204AB26:;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rcx + 1);
    if (!zf) goto L_14204AB26;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14204AB40:;
    rax = (u64)(u32)(*(u8*)(r14 + rdx));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204AB40;
    rcx = (u64)(rdi - 1);
    L_14204AB54:;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rcx + 1);
    if (!zf) goto L_14204AB54;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14204AB60:;
    rax = (u64)(u32)(*(u8*)(rsi + rdx));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204AB60;
    rax = (u64)(rdi);
    goto L_14204AAB7;
    return rax;
}

u64 sub_14204AF26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_14204AF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdx + 8));
    r10 = (u64)(rcx);
    *(u16*)(rcx + 0x1170) = (u16)(rdx);
    r11 = (u64)(rdx);
    r9 = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x1168) = (u16)((u32)(r9));
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14204B020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_14204B9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rbp + 4);
    rax = F_142048920_sub_14204B9A0(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14204BA24;
    L_14204B9C0:;
    r9 = (u64)(rsp + 0x98);
    r8 = (u64)(r12);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_142052DE0_sub_14204B9A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x98)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rax);
    if ((!cf && !zf)) goto L_14204BA71;
    rcx = (u64)(*(u16*)(rdi + 0x30));
    r9 = (u64)(rsp + 0x90);
    rbx = (u64)(u32)(*(u16*)(r12));
    r8 = (u64)(u32)(0x803ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rcx));
    rax = F_14203FA70_sub_14204B9A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204BA71;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204BA66;
    { u16 _a = (u16)(*(u16*)(rsp + 0x90)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14204BA71;
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14204BA1C:;
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    L_14204BA24:;
    rcx = (u64)(*(u16*)(r15 + 0x98));
    rdx = (u64)(r12);
    rax = F_142048A30_sub_14204B9A0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rdi + 0x28) = (u8)((u8)(r13));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_142045770_sub_14204B9A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204BA66:;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x90));
    r14 = (u64)(u32)((u8)(r13));
    L_14204BA71:;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14204B9C0;
    goto L_14204BA1C;
    return rax;
}

u64 sub_14204BE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(r8);
    rax = F_14204E8B0_sub_14204BE80(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204BEF5;
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rcx = (u64)(*(u16*)(rdi + 0x20));
    r8 = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(rdx + rdx*2);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14204BEF5;
    L_14204BEC0:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x14));
    *(u16*)(r8 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204BED9;
    *(u8*)(rdx) = (u8)(0ULL);
    goto L_14204BEE2;
    L_14204BED9:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rdx) = (u8)((u8)(rax));
    L_14204BEE2:;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14204BEC0;
    rax = (u64)(u32)((u32)(r10));
    L_14204BEF5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420542B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_142055052(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rax + 0x30) = (u16)(r15);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)(*(u16*)(rdx + 0x28));
    return rax;
}

u64 sub_142055143(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142055166(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1428D5048));
    return rax;
}

u64 sub_142055190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142055650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142055CB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc5ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc5ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc5ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142056CC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x78)), _b = (u16)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142056CE9;
    { u8 _a = (u8)(*(u8*)(rbx + 0x373)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142056CE9;
    { u8 _a = (u8)(*(u8*)(rbx + 0x374)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142056CE9;
    { u8 _a = (u8)(*(u8*)(rbx + 0x375)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142056CF8;
    L_142056CE9:;
    rax = (u64)(*(u16*)(rbx + 0xd0));
    rcx = (u64)(u32)((u16)(rdx));
    *(u16*)(rax + rcx*8 + 4) = (u16)(((*(u16*)(rax + rcx*8 + 4)) + ((u32)(r11))));
    zf = ((u16)(((*(u16*)(rax + rcx*8 + 4)) + ((u32)(r11)))) == 0); sf = ((u16)(((*(u16*)(rax + rcx*8 + 4)) + ((u32)(r11)))) >> (15)) & 1; cf = 0; of = 0;
    L_142056CF8:;
    rax = (u64)(*(u16*)(rbx + 0xe0));
    return rax;
}

u64 sub_142056D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0x4c) = (u16)((*(u16*)(rbx + rcx*4 - 0x4c)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x4c)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x90ULL)));
    zf = ((u8)((((u8)(rax)) & (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420575C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x3a) = (u8)(((*(u8*)(rcx - 0x3a)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x3a)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x3a)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & (2ULL)));
    zf = ((u16)(((*(u16*)(rax)) & (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) & (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) + (0x6e5c316ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6e5c316ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6e5c316ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x228));
    rdx = (u64)(u32)((u32)(rdx));
    *(u16*)(rax + rdx*4) = (u16)(((*(u16*)(rax + rdx*4)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(rax + rdx*4)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(rax + rdx*4)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420576D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rdx*4));
    return rax;
    return rax;
}

u64 sub_1420579E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x128) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142057A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142048A30_sub_142057A20(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x270));
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rsi));
    rax = F_142048A30_sub_142057A20(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x238));
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x270) = (u16)(rsi);
    *(u16*)(rdi + 0x268) = (u16)(rsi);
    rax = F_142048A30_sub_142057A20(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    *(u16*)(rdi + 0x238) = (u16)(rsi);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x230) = (u16)((u32)(rsi));
    *(u16*)(rdi + 8) = (u16)(rsi);
    *(u16*)(rdi) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142048A30_sub_142057A20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142059663(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_142059689;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(rbx + rax*8);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420596AA;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rax + 0x40));
    r15 = (u64)(u32)(*(u16*)(rcx + 4));
    r12 = (u64)(u32)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420596AA;
    L_142059684:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(r15));
    L_142059689:;
    rax = F_1420428B0_sub_142059663(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_142059663(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142059684;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    L_1420596AA:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) & (2ULL)));
    zf = ((u32)((((u32)(rdx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(r8 + 0x3d8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420596C9;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420596E9;
    L_1420596C9:;
    rax = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(*(u16*)(rax + r13*8));
    *(u16*)(rdi + 0x58) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(*(u16*)(rax + r13*8 + 8));
    *(u16*)(rdi + 0x60) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(r8 + 0x3d8));
    L_1420596E9:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420596F1;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142059715;
    L_1420596F1:;
    rax = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(*(u16*)(rax + r13*8 + 0x10));
    *(u16*)(rdi + 0x110) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(*(u16*)(rax + r13*8 + 0x18));
    *(u16*)(rdi + 0x118) = (u16)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142059729;
    L_142059715:;
    *(u16*)(rdi + 0xb4) = (u16)(((*(u16*)(rdi + 0xb4)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xb4)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xb4)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_142057AA0_sub_142059663(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    L_142059729:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)((u32)(rbp));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142059AC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_142059AE6;
    *(u16*)(rbx + 0x1ca) = (u16)((u16)(rcx));
    *(u16*)(rbx + 0x1cc) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x1c6) = (u16)((u16)(rcx));
    *(u16*)(rbx + 0x1c8) = (u16)((u16)(rax));
    L_142059AE6:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142059B23;
    *(u16*)(rbx + 0x1ce) = (u16)((u16)(rcx));
    *(u16*)(rbx + 0x1d0) = (u16)((u16)(rax));
    goto L_142059B23;
    r8 = (u64)(u32)(*(u16*)(rsi));
    r9 = (u64)(rbx + 0x1ca);
    rdx = (u64)(u32)(*(u16*)(rsi + 4));
    rcx = (u64)(rbx);
    rax = F_1420573D0_sub_142059AC5(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142059B2B;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1ca));
    *(u16*)(rbx + 0x1c6) = (u16)((u32)(rax));
    L_142059B23:;
    rcx = (u64)(rbx);
    rax = F_142055670_sub_142059AC5(rcx, rdx, r8, r9);
    L_142059B2B:;
    r14 = (u64)(u32)(1ULL);
    r11 = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14205DCDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_142048B40_sub_14205DCDA(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x80) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_14205DDDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142045B70_sub_14205DDDD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14205DDE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14205EBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x3d0));
    r12 = (u64)(r9);
    *(u16*)(rsp + 0x60) = (u16)(r13);
    r13 = (u64)(r8);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    return rax;
}

u64 sub_142064D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(*(u16*)(rsi + 0x38));
    rdx = (u64)(*(u16*)(rsi + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14206536A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r15 + 0x2f0));
    *(u16*)(rbp + 0x6b8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0xe88) = (u16)(r12);
    return rax;
}

u64 sub_142065D79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142065DAB;
    rax = (u64)(u32)((u32)(r12));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(r12))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rbp)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax*4);
    rcx = (u64)(((rcx) + (r13)));
    zf = ((u64)(((rcx) + (r13))) == 0); sf = ((u64)(((rcx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_142065D79(rcx, rdx, r8, r9);
    L_142065DAB:;
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142065F42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420661C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x110));
    *(u16*)(rdx) = (u16)((u16)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1420676EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rdi + 1);
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(r14);
    return rax;
}

u64 sub_1420690F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142048D10_sub_1420690F8(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206911A;
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206911A;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14206911A:;
    rax = (u64)(*(u16*)(rdi + 0x5b0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142069352(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x48000002ULL)));
    zf = ((u32)((((u32)(rax)) & (0x48000002ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x48000002ULL))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142069780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r15 + 0x30) = (u16)(0x10000ULL);
    *(u16*)(r15 + 0x38) = (u16)(0ULL);
    *(u16*)(r15 + 0x3c) = (u16)(0x10000ULL);
    *(u16*)(r15 + 0x48) = (u16)(0ULL);
    *(u16*)(r15 + 0x44) = (u16)(1ULL);
    return F_142069769_sub_142069780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xa1ULL);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0xc07bbd67ULL)));
    zf = ((u32)((((u32)(rax)) | (0xc07bbd67ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xc07bbd67ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x748948b6ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_142069D32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xcc) = (u16)(1ULL);
    *(u16*)(rbx + 0x14c) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_14206A347(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_14206A34C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax + 0x98));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14206A9D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14206C2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    rsi = (u64)(rcx + 0x30);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C359;
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(rax + 0x30));
    r8 = (u64)(rsp + 0x58);
    rcx = (u64)(rsi);
    rax = F_14206C0D0_sub_14206C2B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C34C;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(rsp + 0x40);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(rdi + 1);
    rax = F_142048920_sub_14206C2B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rax);
    if (!zf) goto L_14206C325;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C321;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_14206C2B0(rcx, rdx, r8, r9);
    L_14206C321:;
    *(u8*)(rdi + rbx) = (u8)(0ULL);
    L_14206C325:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x20));
    if (!zf) goto L_14206C33E;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rsp + 0x58);
    rax = F_142046710_sub_14206C2B0(rcx, rdx, r8, r9);
    L_14206C33E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14206C34C:;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14206C359:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14206C4FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x7b74ffbb) = (u8)(((*(u8*)(rcx - 0x7b74ffbb)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x7b74ffbb)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x7b74ffbb)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_14206C50D:;
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(rcx));
    goto L_14206C50D;
    return rax;
}

u64 sub_14206C660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(r15));
    rax = F_142045FF0_sub_14206C660(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_14206C66B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C699;
    rax = (u64)(u32)(*(u8*)(rdi + 0x14));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C699;
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(u32)((u32)(rax));
    L_14206C680:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14206C680;
    *(u16*)(rsp + 0x68) = (u16)((u32)(r8));
    return F_14206C6A3_sub_14206C66B(rcx, rdx, r8, r9);
    L_14206C699:;
    *(u16*)(rsp + 0x68) = (u16)((u32)(r8));
    return rax;
}

u64 sub_14206C915(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14206C970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14206C994;
    rcx = (u64)(rbx + 0x28);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi + 0xfc);
    L_14206C980:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdx + 4);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(rcx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14206C980;
    L_14206C994:;
    rax = (u64)(u32)(*(u8*)(rdi + 0xc2));
    *(u8*)(rbx + 0xa) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C9C4;
    rcx = (u64)(rbx + 0x3c);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi + 0x124);
    L_14206C9B0:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdx + 4);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(rcx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14206C9B0;
    L_14206C9C4:;
    rax = (u64)(u32)(*(u8*)(rdi + 0xc3));
    *(u8*)(rbx + 0xb) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C9F4;
    rcx = (u64)(rbx + 0x58);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi + 0x15c);
    L_14206C9E0:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdx + 4);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(rcx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14206C9E0;
    L_14206C9F4:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x184));
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x188));
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18c));
    *(u16*)(rbx + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x190));
    *(u16*)(rbx + 0x78) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x194));
    *(u16*)(rbx + 0x7a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x198));
    *(u8*)(rbx + 0x7c) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206CA64;
    rcx = (u64)(rbx + 0x80);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi + 0x19c);
    L_14206CA50:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdx + 4);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(rcx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14206CA50;
    L_14206CA64:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x199));
    *(u8*)(rbx + 0x7d) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206CAA4;
    rcx = (u64)(rbx + 0x9a);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi + 0x1d0);
    L_14206CA90:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(rdx + 4);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(rcx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14206CA90;
    L_14206CAA4:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x204));
    *(u8*)(rbx + 0x7e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x210));
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x20c));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14206D781(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(8ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14206D78F;
    rax = (u64)(u32)((u32)(r15));
    r11 = (u64)(u32)(*(u8*)(rax + rdx));
    L_14206D78F:;
    r9 = (u64)(u32)(*(u16*)(rsi + 0x624));
    rax = (u64)(u32)(r8 - 1);
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((u8)(r11));
    rdx = (u64)(u32)((u8)(r11));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14206F355(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    goto L_14206F361;
    r12 = (u64)(rsi + 0x98);
    L_14206F361:;
    r15 = (u64)(u32)(*(u16*)(rsp + 0x74));
    return rax;
}

u64 sub_14206FAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x54) = (u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0ULL)));
    zf = ((u8)((((u8)(rax)) & (0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x5c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x44) = (u8)(((*(u8*)(rbx + rcx*4 - 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14206FB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x140));
    rsp = (u64)(((rsp) + (0x220ULL)));
    zf = ((u64)(((rsp) + (0x220ULL))) == 0); sf = ((u64)(((rsp) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14206FB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_14207084B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14 + 0x1d0));
    rdx = (u64)(*(u16*)(rdx + rbx + 8));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_142071580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) & (0x48aaf7c3ULL)));
    zf = ((u32)((((u32)(rdi)) & (0x48aaf7c3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x48aaf7c3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rdi = (u64)(rcx);
    rax = F_142070E50_sub_142071580(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x188));
    r8 = (u64)(u32)(*(u16*)(rdi + 0x18c));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420715E0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420715C4;
    rax = F_142042780_sub_142071580(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_1420715C4:;
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420715E0;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x18c));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x188));
    rax = F_142042780_sub_142071580(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    L_1420715E0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420717FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx));
    rax = (u64)(u32)(1ULL);
    *(u16*)(r8) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_14207219B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + rdi*8);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142072CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)(*(u8*)(r15)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142072CE8;
    rax = (u64)(u32)(*(u8*)(r10 + 1));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142072CED;
    L_142072CE8:;
    rsi = (u64)(u32)(1ULL);
    L_142072CED:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u8*)(r10 + rsi + 1));
    rdx = (u64)(u32)(*(u8*)(r10 + rsi));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)(*(u8*)(r15)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142072D1E;
    rcx = (u64)(u32)(*(u8*)(r10 + rsi + 2));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    return F_142072CBA_sub_142072CC0(rcx, rdx, r8, r9);
    L_142072D1E:;
    *(u16*)(rax) = (u16)((u32)(rdx));
    return F_142072CBA_sub_142072CC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420743E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r8 = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142076130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_1420784DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1420780F0_sub_1420784DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142079ABB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142079AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r14) = (u16)((u32)(rdi));
    return F_142079ABB_sub_142079AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14207A100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14207A840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rdi);
    rax = F_142085310_sub_14207A840(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return F_14207A74C_sub_14207A840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14207BA29(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0xc985660bULL);
    return rax;
}

u64 sub_14207BC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x58) = (u16)(0x100ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdi = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r9);
    rsi = (u64)(r8);
    return rax;
}

u64 sub_14207BE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    r14 = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 0x58)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14207BF7E;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx + 0x28));
    *(u8*)(rcx + 0x58) = (u8)(1ULL);
    { u8 _a = (u8)(*(u8*)(rcx + 0x59)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14207BEA2;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    goto L_14207BEFE;
    L_14207BEA2:;
    r9 = (u64)(*(u16*)(rcx + 0x18));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0x60)));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0x18)));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14207BEBF;
    r8 = (u64)(u32)((u32)(rsi));
    goto L_14207BED4;
    L_14207BEBF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    r8 = (u64)(u32)(rdx + 1);
    rax = F_142040C60_sub_14207BE60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14207BEF9;
    L_14207BED4:;
    rax = (u64)((long long)(short)(*(u16*)(rdi)));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14207BEF3;
    rdx = (u64)(u32)(*(u16*)(rdi + 2));
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) - 1); zf = ((u16)((u16)(rdx)) == 0);
    *(u16*)(rax + rcx*2 - 2) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u16*)(rdi));
    L_14207BEF3:;
    rax = (rax & ~0xFFFFULL) | (u16)(((u16)(rax)) + 1); zf = ((u16)((u16)(rax)) == 0);
    *(u16*)(rdi) = (u16)((u16)(rax));
    L_14207BEF9:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14207BF79;
    L_14207BEFE:;
    r9 = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0x62)));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r9 + 0x1a)));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14207BF2B;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r9);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_142040C60_sub_14207BE60(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14207BF5C;
    L_14207BF2B:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x59)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(*(u16*)(rbx + 0x28));
    if (zf) goto L_14207BF57;
    rax = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)((long long)(short)(*(u16*)(r8 + 2)));
    r14 = (u64)(u32)(((i32)((u32)(r14)) >> (0xaULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r14)) >> (0xaULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r14)) >> (0xaULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((i32)((u32)(rbp)) >> (0xaULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbp)) >> (0xaULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbp)) >> (0xaULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rdx) = (u16)((u32)(r14));
    *(u16*)(rdx + 4) = (u16)((u32)(rbp));
    *(u8*)(rcx + rax) = (u8)(1ULL);
    L_14207BF57:;
    *(u16*)(r8 + 2) = (u16)((*(u16*)(r8 + 2)) + 1); zf = ((u16)(*(u16*)(r8 + 2)) == 0);
    L_14207BF5C:;
    rax = (u64)(u32)((u32)(rsi));
    L_14207BF5E:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14207BF63:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14207BF79:;
    rax = (u64)(u32)((u32)(r8));
    goto L_14207BF5E;
    L_14207BF7E:;
    rax = (u64)(u32)((u32)(rsi));
    goto L_14207BF63;
    return rax;
}

u64 sub_14207C790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14207C7AA;
    *(u16*)(rsi) = (u16)(r8);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14207C7AA:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14207E5F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x2cULL);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsi);
    return rax;
}

u64 sub_14207F000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(rsi + 0x10);
    rax = F_14207F1D0_sub_14207F000(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsi + 0x4948) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x4950) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rsi + 0x4940) = (u8)(1ULL);
    *(u16*)(rsi + 0x4944) = (u16)(2ULL);
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14207F06F;
    rax = (u64)(u32)(*(u16*)(rsi + 0x48f8));
    rcx = (u64)(rsi + 0x10);
    r9 = (u64)(*(u16*)(rsi + 0x48f0));
    r8 = (u64)(*(u16*)(rsi + 0x48e8));
    rdx = (u64)(*(u16*)(rsi + 0x48e0));
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14207F6A0_sub_14207F000(rcx, rdx, r8, r9);
    L_14207F06F:;
    r12 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 0x4928) = (u16)((u32)(r15));
    *(u16*)(rsi + 0x492c) = (u16)((u32)(r14));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14207FA15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rdi = (u64)(u32)((((u32)(rdi)) | (0x10ULL)));
    zf = ((u32)((((u32)(rdi)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rdi)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x49) = (u16)((u32)(rdi));
    *(u16*)(rbp - 0x35) = (u16)((u32)(r10));
    return F_14207FA34_sub_14207FA15(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r8));
    return rax;
}

extern u8 g_rip_1428D00E8;
extern u8 g_rip_1428D00F8;
u64 F_142041950_sub_1420418B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1420447C0(u64, u64, u64, u64);
u64 F_142045FF0_sub_1420447C0(u64, u64, u64, u64);
u64 F_1420465F0_sub_1420447C0(u64, u64, u64, u64);
u64 F_142046760_sub_1420447C0(u64, u64, u64, u64);
u64 F_1420467B0_sub_1420447C0(u64, u64, u64, u64);
u64 F_142042780_sub_142045083(u64, u64, u64, u64);
u64 F_1420452A4_sub_1420452D3(u64, u64, u64, u64);
u64 F_142046E6E_sub_142046DC8(u64, u64, u64, u64);
u64 F_1420498B0_sub_142046DC8(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142049E70(u64, u64, u64, u64);
u64 F_142047020_sub_142049E70(u64, u64, u64, u64);
u64 F_142049C80_sub_142049E70(u64, u64, u64, u64);
extern u8 g_rip_1428D0198;
u64 F_140529200_sub_14204A78E(u64, u64, u64, u64);
u64 F_142042780_sub_142055A00(u64, u64, u64, u64);
extern u8 g_rip_1428D5040;
u64 F_140528CC0_sub_14205F100(u64, u64, u64, u64);
u64 F_14203FFC0_sub_14205F100(u64, u64, u64, u64);
u64 F_142040A30_sub_14205F100(u64, u64, u64, u64);
u64 F_1420428B0_sub_14205F100(u64, u64, u64, u64);
u64 F_142048A30_sub_14205F100(u64, u64, u64, u64);
u64 F_142059080_sub_14205F100(u64, u64, u64, u64);
u64 F_142059210_sub_14205F100(u64, u64, u64, u64);
u64 F_14205C390_sub_14205F100(u64, u64, u64, u64);
u64 F_14205ED00_sub_14205F100(u64, u64, u64, u64);
u64 F_142060430_sub_14205F100(u64, u64, u64, u64);
u64 F_142060D90_sub_14205F100(u64, u64, u64, u64);
u64 F_142067D20_sub_142065C5F(u64, u64, u64, u64);
u64 F_140528CC0_sub_1420678A0(u64, u64, u64, u64);
u64 F_142048B40_sub_1420678A0(u64, u64, u64, u64);
u64 F_1420428B0_sub_142067D20(u64, u64, u64, u64);
u64 F_142045CE0_sub_14206C0D0(u64, u64, u64, u64);
u64 F_142045FF0_sub_14206C0D0(u64, u64, u64, u64);
u64 F_142046760_sub_14206C0D0(u64, u64, u64, u64);
u64 F_1420467B0_sub_14206C6C7(u64, u64, u64, u64);
u64 F_142048A30_sub_142075130(u64, u64, u64, u64);
u64 F_1420454F0_sub_142076E40(u64, u64, u64, u64);
u64 F_14207D030_sub_14207C7F2(u64, u64, u64, u64);

u64 sub_142040380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040410;
    { u16 _r = (u16)(*(u16*)(rcx + 8)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040410;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040410;
    r8 = (u64)(*(u16*)(rcx + 0xd0));
    rdx = (u64)(*(u16*)(r8 + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142040410;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420403F4;
    rcx = (u64)(*(u16*)(rcx + 0x90));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rax + 0x30));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420403E0;
    rdx = (u64)((u64)(&g_rip_1428D00E8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0xd0));
    rdx = (u64)(rax);
    L_1420403E0:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(0xfffffffffffffffeULL);
    if (!zf) { rcx = (u64)(rdx); }
    *(u16*)(r8 + 0x38) = (u16)(rcx);
    if (zf) goto L_142040410;
    L_1420403F4:;
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040410;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_142040410:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420403C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rax + 0x30));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420403E0;
    rdx = (u64)((u64)(&g_rip_1428D00E8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0xd0));
    rdx = (u64)(rax);
    L_1420403E0:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(0xfffffffffffffffeULL);
    if (!zf) { rcx = (u64)(rdx); }
    *(u16*)(r8 + 0x38) = (u16)(rcx);
    if (zf) goto L_142040410;
    rax = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040410;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_142040410:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420404A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040512;
    r8 = (u64)(*(u16*)(rcx + 0xd0));
    rdx = (u64)(*(u16*)(r8 + 0x20));
    { u64 _a = (u64)(rdx), _b = (u64)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142040512;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420404FF;
    rcx = (u64)(*(u16*)(rcx + 0x90));
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(*(u16*)(rax + 0x30));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420404EB;
    rdx = (u64)((u64)(&g_rip_1428D00F8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r9))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0xd0));
    rdx = (u64)(rax);
    L_1420404EB:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(0xfffffffffffffffeULL);
    if (!zf) { rcx = (u64)(rdx); }
    *(u16*)(r8 + 0x20) = (u16)(rcx);
    if (zf) goto L_142040512;
    L_1420404FF:;
    rax = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040512;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_142040512:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142040660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rcx + 0x49) = (u8)(((*(u8*)(rax + rcx + 0x49)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rcx + 0x49)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx + 0x49)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r12 + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(rbx) = (u16)((u16)(rsi));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r15) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420415C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(((rdi) << (0x20ULL)));
    zf = ((u64)(((rdi) << (0x20ULL))) == 0); sf = ((u64)(((rdi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_1420418B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420418EF;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420418EF;
    rax = (u64)(*(u16*)(rdx));
    r8 = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420418EF;
    *(u16*)(rax + 8) = (u16)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420418D4;
    *(u16*)(r8) = (u16)(rax);
    goto L_1420418D8;
    L_1420418D4:;
    *(u16*)(rcx + 8) = (u16)(rax);
    L_1420418D8:;
    *(u16*)(rdx) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rdx);
    L_1420418EF:;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142041913;
    rax = (u64)(u32)(rcx + 0x23);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142041913:;
    rcx = (u64)(*(u16*)(rcx + 0x88));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142041930;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdx = (u64)(u32)((u32)(rax)); }
    L_142041930:;
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142041950_sub_1420418B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142043860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142043878;
    rax = (u64)(u32)(r8 + 6);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142043878:;
    rax = (u64)(u32)(*(u8*)(r8 + 0x1a));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142043894;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (5ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(5ULL)); cf = ((u8)((u8)(rax)) < (u8)(5ULL)); sf = ((u8)((((u8)(rax)) - (5ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14204389C;
    L_142043894:;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    L_14204389C:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420438AE;
    rcx = (u64)(u32)(0x21ULL);
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420438AE:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420438C0;
    rcx = (u64)(u32)(0x14ULL);
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420438C0:;
    r8 = (u64)(*(u16*)(rcx + 0x128));
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx + 0x118));
    rcx = (u64)(u32)(0x13ULL);
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142043950;
    L_1420438F0:;
    rcx = (u64)(*(u16*)(r8 + 0x60));
    rdx = (u64)(rsp + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x68)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142043950;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142043950;
    rax = (u64)(*(u16*)(rdi + 0x118));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204391A;
    rax = (u64)(*(u16*)(rbx + 8));
    L_14204391A:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204394B;
    L_142043921:;
    r8 = (u64)(*(u16*)(rax + 0x10));
    { u16 _a = (u16)(*(u16*)(r8 + 0x20)), _b = (u16)(0x6f75746cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142043948;
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142043921;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142043948:;
    rbx = (u64)(rax);
    L_14204394B:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420438F0;
    L_142043950:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142043A0C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142043A0C;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 2)));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142043999;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    r10 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    *(u16*)(rdx + 0xc) = (u16)((u32)(rax));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142043999:;
    r8 = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r9 = (u64)(u32)(*(u16*)(r8));
    rdi = (u64)(r8 + rax*8);
    r10 = (u64)(u32)(*(u16*)(r8 + 4));
    rax = (u64)(u32)((u32)(r9));
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420439F9;
    L_1420439C0:;
    rdx = (u64)(u32)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rdx));
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rcx));
    if ((zf || (sf != of))) { rdx = (u64)(u32)((u32)(r9)); }
    r9 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(r8 + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rdx));
    if ((sf == of)) { rcx = (u64)(u32)((u32)(r11)); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r11 = (u64)(u32)((u32)(rcx));
    if ((zf || (sf != of))) { rdx = (u64)(u32)((u32)(r10)); }
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1420439C0;
    L_1420439F9:;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 8) = (u16)((u32)(r9));
    *(u16*)(rbx + 4) = (u16)((u32)(r11));
    *(u16*)(rbx + 0xc) = (u16)((u32)(r10));
    L_142043A0C:;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420447C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x20));
    r15 = (u64)(r9);
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204480B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142044810;
    L_1420447F8:;
    rax = (u64)(u32)(0x55ULL);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204480B:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420447F8;
    L_142044810:;
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rsi = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x70) = (u16)(r14);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142044841;
    rax = (u64)(u32)(0x55ULL);
    L_142044829:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142044841:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    r14 = (u64)(u32)(0x10ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142044862;
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)(rbp - 0x20);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    goto L_14204487D;
    L_142044862:;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbp - 0x20);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rdi);
    if ((!cf && !zf)) { rsi = (u64)(u32)((u32)(r14)); }
    rdx = (u64)(((rdx) + (*(u16*)(rbx))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rax = F_1404FEE30_sub_1420447C0(rcx, rdx, r8, r9);
    L_14204487D:;
    rax = (u64)(u32)(rsi + rdi);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x55ULL)));
    zf = ((u32)((((u32)(rax)) & (0x55ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x55ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142044829;
    rax = (u64)(u32)(*(u8*)(rbp - 0x20));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14204495B;
    rdx = (u64)(u32)(*(u8*)(rbp - 0x1c));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14204495B;
    r8 = (u64)(u32)(*(u8*)(rbp - 0x18));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14204495B;
    r9 = (u64)(u32)(*(u8*)(rbp - 0x14));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14204495B;
    r10 = (u64)(*(u16*)(rbp + 0x40));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp - 0x1f));
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x1e));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x1d));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x1b));
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u8*)(rbp - 0x1a));
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x19));
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x17));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x16));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x15));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x13));
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x12));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp - 0x11));
    r9 = (u64)(u32)((((u32)(r9)) << (8ULL)));
    zf = ((u32)((((u32)(r9)) << (8ULL))) == 0); sf = ((u32)((((u32)(r9)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204495B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142044965;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14204496E;
    L_14204495B:;
    rax = (u64)(u32)(2ULL);
    goto L_142044829;
    L_142044965:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204495B;
    L_14204496E:;
    rdx = (u64)(u32)(0x7fffffffULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14204495B;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14204495B;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14204495B;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rax)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14204495B;
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(rcx + r8);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14204495B;
    rax = (u64)(u32)(r9 + rsi);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14204495B;
    rax = (u64)(u32)(rcx + rdi);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(r10) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_142046760_sub_1420447C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142044829;
    rax = (u64)(u32)(*(u8*)(rbp - 0x11));
    rdx = (u64)(rbp - 0x10);
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    *(u8*)(rbp - 1) = (u8)((u8)(rax));
    rax = F_142045FF0_sub_1420447C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142044829;
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    L_1420449F0:;
    rdx = (u64)(u32)(*(u8*)(rbp + rax - 0x10));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(*(u8*)(rbp + rax - 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(r9)); }
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r9 = (u64)(u32)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1420449F0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142044A23;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204495B;
    L_142044A23:;
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rbx);
    rax = F_1420467B0_sub_1420447C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1420465F0_sub_1420447C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142044829;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204495B;
    rdi = (u64)(u32)(rcx + rsi);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_142046760_sub_1420447C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142044829;
    *(u16*)(r15) = (u16)((u32)(rdi));
    goto L_142044829;
    return rax;
}

u64 sub_142045083(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x1c4689f8) = (u8)(((*(u8*)(rbx + 0x1c4689f8)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rbx + 0x1c4689f8)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1c4689f8)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(rax));
    rax = F_142042780_sub_142045083(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(u32)((u32)(r13));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    { u16 _a = (u16)(*(u16*)(r12)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420450E8;
    rcx = (u64)(u32)(*(u16*)(r14 + 0x68));
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)((long long)(i32)((u32)(r13)));
    r8 = (u64)(u32)((u32)(r13));
    rbx = (u64)(((long long)(rbx) * (long long)(rcx)));
    rbp = (u64)((long long)(i32)((u32)(rdx)));
    rbp = (u64)(((long long)(rbp) * (long long)(rcx)));
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x8000ULL)));
    zf = ((u64)(((rbx) + (0x8000ULL))) == 0); sf = ((u64)(((rbx) + (0x8000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (rax)));
    zf = ((u64)(rbp) == (u64)(rax)); cf = ((u64)(rbp) < (u64)(rax)); sf = ((u64)(((rbp) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0x8000ULL)));
    zf = ((u64)(((rbp) + (0x8000ULL))) == 0); sf = ((u64)(((rbp) + (0x8000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((long long)(rbp) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    L_1420450E8:;
    r13 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(rbx + 0x20);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)((u16)(rax));
    rax = (u64)(u32)(rbp + 0x20);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x1a) = (u16)((u16)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(r14 + 0x6a)));
    rdx = (u64)((long long)(i32)((u32)(rdi)));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((long long)(rcx) * (long long)(rdx)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x8000ULL)));
    zf = ((u64)(((rcx) + (0x8000ULL))) == 0); sf = ((u64)(((rcx) + (0x8000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) + (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x24) = (u16)((u32)(rcx));
    rcx = (u64)((long long)(short)(*(u16*)(r14 + 0x6c)));
    rcx = (u64)(((long long)(rcx) * (long long)(rdx)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x8000ULL)));
    zf = ((u64)(((rcx) + (0x8000ULL))) == 0); sf = ((u64)(((rcx) + (0x8000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)((long long)(short)(*(u16*)(r14 + 0x6e)));
    rcx = (u64)(((long long)(rcx) * (long long)(rdx)));
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1420452D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + rsi*8) = (u16)(((*(u16*)(rdi + rsi*8)) << (0xe9ULL)));
    zf = ((u16)(((*(u16*)(rdi + rsi*8)) << (0xe9ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + rsi*8)) << (0xe9ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1420452E8;
    rcx = (u64)(u32)((u32)(r10));
    L_1420452E8:;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x10));
    r9 = (u64)(u32)(*(u16*)(r8 + 8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204530E;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(r9))));
    rax = (u64)(u32)(0x38e38e39ULL);
    rdx = (u64)(u32)((((u32)(rdx)) + (0x24ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x24ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x24ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rdx))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142045311;
    L_14204530E:;
    rdx = (u64)(u32)((u32)(r9));
    L_142045311:;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204531F;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142045325;
    rdx = (u64)(u32)((u32)(rcx));
    goto L_142045325;
    L_14204531F:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(u32)((u32)(rdx)); }
    L_142045325:;
    r9 = (u64)(u32)(rdx + 0x20);
    r9 = (u64)(u32)((((u32)(r9)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(r9)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rcx + 0x20);
    r10 = (u64)(u32)((((u32)(r10)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(r10)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(r10)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14204537C;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204537C;
    rdi = (u64)((long long)(short)(*(u16*)(rbx + 0x28)));
    r8 = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14204537C;
    r14 = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rsi);
    rcx = (u64)(r14 + 8);
    L_142045352:;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14204536D;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142045386;
    L_14204536D:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142045352;
    L_14204537C:;
    rax = (u64)(u32)(0x17ULL);
    return F_1420452A4_sub_1420452D3(rcx, rdx, r8, r9);
    L_142045386:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420465CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x74b7f3b5) = (u8)((((u8)(*(u8*)(rcx - 0x74b7f3b5)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rcx - 0x74b7f3b5)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(0x55ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142046DC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1420498B0_sub_142046DC8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r10 = (u64)(u32)(0xdbd95b16ULL);
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r9 = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(((long long)(r9) * (long long)(r10)));
    r9 = (u64)(((r9) + (0x40000000ULL)));
    zf = ((u64)(((r9) + (0x40000000ULL))) == 0); sf = ((u64)(((r9) + (0x40000000ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) >> (0x20ULL)));
    zf = ((u64)(((r9) >> (0x20ULL))) == 0); sf = ((u64)(((r9) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142046DFF;
    r9 = (u64)(u32)((0 - ((u32)(r9))));
    L_142046DFF:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x44));
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((long long)(r8) * (long long)(r10)));
    r8 = (u64)(((r8) + (0x40000000ULL)));
    zf = ((u64)(((r8) + (0x40000000ULL))) == 0); sf = ((u64)(((r8) + (0x40000000ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142046E2A;
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    L_142046E2A:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142046E5D;
    rcx = (u64)(u32)(rbx - 1);
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    return F_142046E6E_sub_142046DC8(rcx, rdx, r8, r9);
    L_142046E5D:;
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    rcx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(r8));
    *(u16*)(r14) = (u16)((u32)(r9));
    return rax;
}

u64 sub_142047D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)(((*(u8*)(rsp + 0x48)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rsp + 0x48)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rsp + 0x48)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8883d3ULL) + (cf ? 1 : 0)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142049DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    rbx = (u64)(rsp + 0x80);
    r13 = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(9ULL);
    L_142049E07:;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142049E1E;
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)(r14);
    L_142049E1E:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    if (!zf) goto L_142049E07;
    r13 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r11 = (u64)(rsp + 0x100);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rax = (u64)(u32)(2ULL);
    rbp = (u64)(*(u16*)(r11 + 0x40));
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(r11 + 0x48));
    if (!zf) { r13 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(r13));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142049E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r9);
    r15 = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    r12 = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142049E9B;
    rax = (u64)(u32)(rdx + 0x55);
    goto L_14204A015;
    L_142049E9B:;
    rax = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rsp + 0xd0) = (u16)(rbp);
    *(u16*)(rsp + 0xd8) = (u16)(rsi);
    *(u16*)(rsp + 0xe0) = (u16)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142049ED7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142049ED7;
    rax = (u64)(u32)(0x55ULL);
    goto L_142049FD6;
    L_142049ED7:;
    rdi = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0xc) = (u16)(0ULL);
    rbp = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142049EF2;
    rax = (u64)(u32)(0x55ULL);
    goto L_142049FD6;
    L_142049EF2:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rsi = (u64)(u32)(0x80ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142049F13;
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    goto L_142049F2D;
    L_142049F13:;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rbp);
    if ((!cf && !zf)) { rdi = (u64)(u32)((u32)(rsi)); }
    rdx = (u64)(((rdx) + (*(u16*)(rbx))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1404FEE30_sub_142049E70(rcx, rdx, r8, r9);
    L_142049F2D:;
    rax = (u64)(u32)(rdi + rbp);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x55ULL)));
    zf = ((u32)((((u32)(rax)) & (0x55ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x55ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142049FD6;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142049FDA;
    { u8 _a = (u8)(*(u8*)(rsp + 0x7a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142049FDA;
    { u8 _a = (u8)(*(u8*)(rsp + 0x82)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142049FDA;
    rcx = (u64)(u32)(*(u8*)(rsp + 0x31));
    rax = (u64)(u32)(rcx - 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142049FDA;
    { u8 _a = (u8)(*(u8*)(rsp + 0x6f)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142049FDA;
    { u8 _a = (u8)(*(u8*)(rsp + rcx + 0x32)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142049FDA;
    rax = (u64)(u32)(*(u8*)(rsp + 0x83));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142049FDA;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (u64)(u32)(*(u8*)(rsp + 0x84));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = (u64)(u32)(*(u8*)(rsp + 0x85));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x86));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (0x7fULL)));
    zf = ((u32)((((u32)(r8)) + (0x7fULL))) == 0); sf = ((u32)((((u32)(r8)) + (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0xffffff80ULL)));
    zf = ((u32)((((u32)(r8)) & (0xffffff80ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xffffff80ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142047020_sub_142049E70(rcx, rdx, r8, r9);
    L_142049FD6:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142049FF0;
    L_142049FDA:;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(r12);
    rax = F_142047020_sub_142049E70(rcx, rdx, r8, r9);
    L_142049FF0:;
    rdi = (u64)(*(u16*)(rsp + 0xe0));
    rsi = (u64)(*(u16*)(rsp + 0xd8));
    rbp = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(u32)((u8)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14204A015;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x55ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14204A038;
    L_14204A015:;
    rcx = (u64)(*(u16*)(rsp + 0xf0));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204A038;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(r14);
    rcx = (u64)(r12);
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(rbx);
    rax = F_142049C80_sub_142049E70(rcx, rdx, r8, r9);
    L_14204A038:;
    rbx = (u64)(*(u16*)(rsp + 0xe8));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142049F2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r13 - 0x1c4d0fc) = (u8)((*(u8*)(r13 - 0x1c4d0fc)) - 1); zf = ((u8)(*(u8*)(r13 - 0x1c4d0fc)) == 0);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x55ULL)));
    zf = ((u32)((((u32)(rax)) & (0x55ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x55ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14204A78E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1428D0198));
    rcx = (u64)(rbp);
    rax = F_140529200_sub_14204A78E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204A7AE;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rsi = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x60) = (u16)((u32)(rsi));
    goto L_14204A7B3;
    L_14204A7AE:;
    rax = (u64)(u32)(0xcULL);
    L_14204A7B3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142055A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142055A1F;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)(*(u16*)(rdi + 0x318));
    rbx = (u64)(rax + r14*8);
    rax = F_142042780_sub_142055A00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 4)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 4)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_142055A1F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rax - 3)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x26ULL) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(u32)((u16)(r8));
    *(u16*)(rax + rcx*8) = (u16)(((*(u16*)(rax + rcx*8)) + ((u32)(r9))));
    zf = ((u16)(((*(u16*)(rax + rcx*8)) + ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(rax + rcx*8)) + ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142056890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf == of)) { rbp = (u64)(u32)((u32)(rsi)); }
    rsi = (u64)(u32)((u32)(rbp));
    goto L_14205689E;
    rbp = (u64)(u32)((0 - ((u32)(rbp))));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rsi = (u64)(u32)((u32)(rbp)); }
    L_14205689E:;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r12))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rsi)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rbx + 0x78);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u16)(r14));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x340)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    goto L_1420568D6;
    { u8 _a = (u8)(*(u8*)(rbx + 0x315)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420568D6;
    *(u16*)(rbx + 0x18) = (u16)(0x86ULL);
    L_1420568D6:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x218)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c0));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x1c2) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x1c4) = (u16)((u16)(r14));
    if (zf) goto L_142056907;
    *(u16*)(rbx + 0x1c0) = (u16)((u16)(r14));
    L_142056907:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14205F100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x74e730bc) = (u8)(((*(u8*)(rcx - 0x74e730bc)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x74e730bc)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x74e730bc)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax) = (u16)(((*(u16*)(rcx + rax)) - (0ULL) - (cf ? 1 : 0)));
    *(u8*)(rcx + 0x491ccf44) = (u8)(((*(u8*)(rcx + 0x491ccf44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x491ccf44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x491ccf44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(r8 + rcx + 3) = (u8)(1ULL);
    r8 = (u64)(rbp - 0x51);
    *(u16*)(r11 + rcx*2 + 6) = (u16)((u16)(rdx));
    rdx = (u64)(u32)((u32)(r13));
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    *(u16*)(rbp - 0x39) = (u16)(rax);
    rax = F_14205C390_sub_14205F100(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x67) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F202;
    rcx = (u64)(*(u16*)(r15 + 0xa0));
    r9 = (u64)(u32)((u16)(rsi));
    { u16 _a = (u16)((u16)(rsi)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_14205F181;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    r8 = (u64)(r12);
    r9 = (u64)(u32)((u16)(r12));
    L_14205F161:;
    { u8 _r = (u8)(*(u8*)(rcx - 4)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14205F173;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdx)));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdx + 4)));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    L_14205F173:;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14205F161;
    L_14205F181:;
    rcx = (u64)((long long)(short)((u16)(r9)));
    r9 = (u64)(u32)(*(u16*)(rdi + rcx*8));
    *(u16*)(rbx + 0x58) = (u16)((u32)(r9));
    rax = (u64)(u32)(*(u16*)(rdi + rcx*8 + 4));
    *(u16*)(rbx + 0x5c) = (u16)((u32)(rax));
    r8 = (u64)(u32)(*(u16*)(rdi + rcx*8 + 8));
    *(u16*)(rbx + 0x60) = (u16)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(rdi + rcx*8 + 0xc));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    r10 = (u64)(u32)(*(u16*)(rdi + rcx*8 + 0x10));
    *(u16*)(rbx + 0x110) = (u16)((u32)(r10));
    rax = (u64)(u32)(*(u16*)(rdi + rcx*8 + 0x14));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + rcx*8 + 0x18));
    *(u16*)(rbx + 0x118) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(rdi + rcx*8 + 0x1c));
    *(u16*)(rbx + 0x11c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x3d8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F1E7;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x50) = (u16)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(r14 + 0x3d8));
    L_14205F1E7:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F202;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rdx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rdx));
    goto L_14205F202;
    rax = (u64)(*(u16*)(rbp - 0x41));
    rdi = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp - 0x61) = (u16)(rax);
    L_14205F202:;
    rdx = (u64)(rdi);
    rdi = (u64)(*(u16*)(rbp - 0x69));
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_14205F100(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x61));
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_14205F100(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x29));
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_14205F100(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbp + 0x67));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F613;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F2A9;
    rdi = (u64)(u32)(*(u16*)(rbp - 0x79));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x60));
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x110));
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x75));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x114));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x118));
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x75));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x11c));
    *(u16*)(rbx + 0x118) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x11c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    L_14205F2A9:;
    rcx = (u64)(r15);
    cf = ((u32)((u32)(rax)) >> ((0xaULL) & 31)) & 1;
    if (!cf) goto L_14205F2C7;
    rax = F_142040A30_sub_14205F100(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x60) = (u16)(0x636f6d70ULL);
    goto L_14205F610;
    L_14205F2C7:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x50));
    rdi = (u64)(u32)(*(u16*)(r15 + 0x98));
    r14 = (u64)(u32)(*(u16*)(rbp - 0x71));
    r13 = (u64)(u32)((u32)(r14));
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rbp - 9) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rbp - 0x69) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x79) = (u16)((u32)(rdi));
    rax = F_142040A30_sub_14205F100(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14205F3F5;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x77));
    r14 = (u64)(u32)(*(u16*)(rbp + 0x6f));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rbp - 0x61) = (u16)((u32)(rdx));
    r14 = (u64)(((r14) << (5ULL)));
    zf = ((u64)(((r14) << (5ULL))) == 0); sf = ((u64)(((r14) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14205F310:;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(r15 + 0x58));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 0x110));
    rdx = (u64)(u32)(*(u16*)(r14 + rax));
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 0x118));
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x50));
    *(u16*)(rbp + 0x77) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10c));
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r15 + 0x1a)));
    *(u16*)(rbp - 0x75) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_14205ED00_sub_14205F100(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x67) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F613;
    rsi = (u64)(*(u16*)(r15 + 0x58));
    rax = (u64)(u32)(0x200ULL);
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rsi + 4)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F3AF;
    rax = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x19));
    *(u16*)(rbx + 0x110) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbx + 0x118) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x77));
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x6f));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x58) = (u16)(r13);
    L_14205F3AF:;
    r13 = (u64)(u32)((long long)(short)(*(u16*)(r15 + 0x1a)));
    rax = (u64)(u32)(*(u16*)(rbp - 0x75));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14205F3DB;
    r8 = (u64)(u32)(*(u16*)(rbp - 0x71));
    r9 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_142059080_sub_14205F100(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x67) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F613;
    L_14205F3DB:;
    rdx = (u64)(u32)(*(u16*)(rbp - 0x61));
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(rbp - 0x79)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14205F310;
    r14 = (u64)(u32)(*(u16*)(rbp - 0x71));
    goto L_14205F3F8;
    L_14205F3F5:;
    rdi = (u64)(u32)(*(u16*)(rbp + 0x67));
    L_14205F3F8:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x20)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp - 0x69));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x21));
    *(u16*)(rbx + 0xf8) = (u16)((u32)(rax));
    if (!zf) goto L_14205F613;
    rax = (u64)(u32)(0x100ULL);
    { u16 _r = (u16)(*(u16*)(rsi + 4)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14205F613;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14205F613;
    r8 = (u64)(u32)(*(u16*)(rbp - 0x59));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_142059210_sub_14205F100(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    goto L_14205F613;
    rdx = (u64)(u32)((u32)(r13));
    *(u16*)(rbx + 0x38) = (u16)(rsi);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    rax = F_142060430_sub_14205F100(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x67) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F600;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F600;
    rcx = (u64)(rbx);
    rax = F_142060D90_sub_14205F100(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(r14 + 4)) & (u16)(0x7fff0000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F490;
    { u16 _r = (u16)(*(u16*)(r14 + 8)) & (u16)(0x8000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14205F58A;
    L_14205F490:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    r8 = (u64)(rbp - 1);
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rbp - 0x51) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)(*(u16*)(rbx + 0x5c));
    *(u16*)(rbp - 0x4d) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x60));
    *(u16*)(rbp - 0x49) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x64));
    *(u16*)(rbp - 0x45) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x110));
    *(u16*)(rbp - 0x41) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x114));
    *(u16*)(rbp - 0x3d) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x118));
    *(u16*)(rbp - 0x39) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x11c));
    *(u16*)(rbp - 0x35) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x51);
    *(u16*)(rbp + 7) = (u16)(rax);
    rax = (u64)(rbp + 0x77);
    *(u16*)(rbp + 0xf) = (u16)(rax);
    rax = (u64)(rbp - 0x59);
    *(u16*)(rbp + 0x17) = (u16)(rax);
    *(u16*)(rbp + 0x77) = (u16)(0x1010101ULL);
    *(u16*)(rbp - 0x59) = (u16)(0x10000ULL);
    *(u16*)(rbp - 0x55) = (u16)(0x30002ULL);
    *(u16*)(rbp - 1) = (u16)(0x40004ULL);
    rax = F_14205C390_sub_14205F100(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x67) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F600;
    rax = (u64)(u32)(*(u16*)(rbp - 0x4d));
    r10 = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(*(u16*)(rbp - 0x51));
    rdx = (u64)(u32)(*(u16*)(rbp - 0x49));
    r8 = (u64)(u32)(*(u16*)(rbp - 0x41));
    rcx = (u64)(u32)(*(u16*)(rbp - 0x39));
    *(u16*)(rbx + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x45));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x3d));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x35));
    *(u16*)(rbx + 0x11c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x58) = (u16)((u32)(r9));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x110) = (u16)((u32)(r8));
    *(u16*)(rbx + 0x118) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(r10 + 0x3d8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F57D;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x50) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(r10 + 0x3d8));
    L_14205F57D:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F58A;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rcx));
    L_14205F58A:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x20)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F5FB;
    rdi = (u64)(u32)(*(u16*)(rbp - 0x79));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x58));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x60));
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x110));
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x75));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x114));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x118));
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x75));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x11c));
    *(u16*)(rbx + 0x118) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14205F100(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x11c) = (u16)((u32)(rax));
    L_14205F5FB:;
    rdi = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp + 0x67) = (u16)((u32)(rsi));
    L_14205F600:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x6f)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14205F613;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x2b0)))(rcx, rdx, r8, r9);
    L_14205F610:;
    rdi = (u64)(u32)(*(u16*)(rbp + 0x67));
    L_14205F613:;
    rbx = (u64)(*(u16*)(rsp + 0x128));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 0x3f4));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    r10 = (u64)(u32)((u32)(r14));
    r9 = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14205F7EB;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x3c0));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    L_14205F670:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x132)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbp + 0x3f8));
    if (zf) goto L_14205F6ED;
    rax = (u64)(u32)(r9*4);
    r8 = (u64)(u32)(*(u8*)(rax + rdi + 1));
    rbx = (u64)(rdi + 8);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(rsi*4);
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rdi + 2));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rdi + 3));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14205F72B;
    rcx = (u64)(u32)(*(u8*)(rbx - 3));
    rax = (u64)(u32)(*(u8*)(rbx - 4));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx - 2));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx - 1));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14205F72B;
    L_14205F6ED:;
    rax = (u64)(u32)(r9 + r9);
    r8 = (u64)(u32)(*(u8*)(rax + rdi));
    rbx = (u64)(rdi + 4);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(rsi + rsi);
    rax = (u64)(u32)(*(u8*)(rax + rdi + 1));
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14205F726;
    rax = (u64)(u32)(*(u8*)(rbx - 2));
    rcx = (u64)(u32)(*(u8*)(rbx - 1));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_14205F726:;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_14205F72B:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14205F761;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14205F740;
    rax = (u64)(u32)(rsi - 2);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14205F761;
    rax = (u64)(u32)((u32)(r11));
    L_14205F740:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rcx = (u64)(u32)((u32)(rdx)); }
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14205F761;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14205F76D;
    r14 = (u64)(u32)((u32)(r9));
    L_14205F761:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14205F670;
    L_14205F76D:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14205F7EB;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F795;
    rax = (u64)(u32)((u8)(r10));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14205F795:;
    r9 = (u64)(u32)(8ULL);
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbp);
    rax = F_14203FFC0_sub_14205F100(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205F7EB;
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14205F7EB;
    r8 = (u64)(u32)(rax + 8);
    rdx = (u64)((u64)(&g_rip_1428D5040));
    rcx = (u64)(rsp + 0x40);
    rax = F_140528CC0_sub_14205F100(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u8)(r15));
    rdx = (u64)(u32)(1ULL);
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((u8)(rcx));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14205F7EB:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((u8)(r15));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142063F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(r15 + 0x28));
    rcx = (u64)(rsi);
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    r12 = (u64)((long long)(short)(*(u16*)(rbp + 0x60)));
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(r14 + 0x30));
    rbx = (u64)(r12*4);
    r8 = (u64)(*(u16*)(r14 + 0x28));
    r15 = (u64)(r12*8);
    rcx = (u64)(rsi);
    r9 = (u64)(u32)(*(u16*)(rax + rbx));
    r8 = (u64)(*(u16*)(r8 + r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    r13 = (u64)(rdi + 0x188);
    rdx = (u64)(u32)(3ULL);
    rax = (u64)(*(u16*)(r13 + 0x30));
    rcx = (u64)(rsi);
    r8 = (u64)(*(u16*)(r13 + 0x28));
    r9 = (u64)(u32)(*(u16*)(rax + rbx));
    r8 = (u64)(*(u16*)(r8 + r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(u32)((u32)(r12));
    r8 = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(r14);
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(u32)((u32)(r12));
    r8 = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(rax + 4));
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(r14);
    r9 = (u64)(u32)(*(u16*)(rax + 8));
    r8 = (u64)(*(u16*)(r8 + 0x10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(rax + 0xc));
    r8 = (u64)(*(u16*)(r8 + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    goto L_14206417B;
    rax = (u64)(*(u16*)(r14 + 0x30));
    rsi = (u64)(rdi + 0x1e8);
    r8 = (u64)(*(u16*)(r14 + 0x28));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(0xde1f78bULL);
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x4c) = (u8)(0xeULL);
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    rax = (u64)(*(u16*)(r15 + 0x30));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(*(u16*)(r15 + 0x28));
    rcx = (u64)(rsi);
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    r9 = (u64)(u32)(rax + 8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1428D5040));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    r9 = (u64)(u32)(rax + 5);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r15 + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(u32)((u32)(r13));
    r8 = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(r14);
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x50)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    rax = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(u32)((u32)(r13));
    r8 = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(r15);
    r9 = (u64)(u32)(*(u16*)(rax + 4));
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r15 + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142064178;
    *(u16*)(rdi + 0x120) = (u16)((*(u16*)(rdi + 0x120)) + 1); zf = ((u16)(*(u16*)(rdi + 0x120)) == 0);
    goto L_14206417B;
    rax = (u64)(u32)(3ULL);
    L_142064178:;
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    L_14206417B:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_142065C5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rax = F_142067D20_sub_142065C5F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142065C8F;
    rcx = (u64)(u32)(*(u16*)(r13 + 8));
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rax)) >> ((0xfULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0xfULL) & 31))));
    cf = ((u32)((u32)(rcx)) >> ((0xfULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0xfULL) & 31))));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r13 + 8) = (u16)((u32)(rcx));
    L_142065C8F:;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1420678A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xfc08503) = (u8)(((*(u8*)(rbx + 0xfc08503)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xfc08503)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xfc08503)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 1)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r8 + 0x38);
    rax = F_142048B40_sub_1420678A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x120) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142067AAB;
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xc4ULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(r14);
    rax = F_142048B40_sub_1420678A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1a8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142067AAB;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r8 + 0x10);
    rax = F_142048B40_sub_1420678A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x238) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142067AAB;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)(rdi + rdi);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r8 + 4);
    rax = F_142048B40_sub_1420678A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x108) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142067AAB;
    rax = (u64)(rax + rdi*4);
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rbx + 0x110) = (u16)(rax);
    rax = (u64)(rsi + 0xd8);
    *(u16*)(rbx + 0x118) = (u16)(rax);
    rax = (u64)(rsi + 0x114);
    *(u16*)(rbx + 0x1a0) = (u16)(rax);
    rax = (u64)(rsi + 0x27c);
    *(u16*)(rbx + 0x230) = (u16)(rax);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142067A0F;
    L_1420679C0:;
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(r8 - 1);
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(*(u16*)(rbx + rax*8 + 0x118));
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rdx*8 + 0x118) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + rcx*8 + 0x1a0));
    rax = (u64)(((rax) + (0xc4ULL)));
    zf = ((u64)(((rax) + (0xc4ULL))) == 0); sf = ((u64)(((rax) + (0xc4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rdx*8 + 0x1a0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + rcx*8 + 0x230));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rdx*8 + 0x230) = (u16)(rax);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1420679C0;
    L_142067A0F:;
    *(u16*)(rbx) = (u16)((u32)(rdi));
    goto L_142067A17;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142067A26;
    L_142067A17:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142067A33;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142067A30;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142067A30;
    L_142067A26:;
    *(u16*)(rsp + 0x50) = (u16)(3ULL);
    goto L_142067AAB;
    L_142067A30:;
    *(u16*)(rbx + 4) = (u16)((u32)(rbp));
    L_142067A33:;
    rdi = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142067AAB;
    rsi = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142067AAB;
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142067AAB;
    r9 = (u64)(u32)((u32)(rdi));
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(rsi))));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r8 + 4);
    rax = F_142048B40_sub_1420678A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142067AAB;
    rdx = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_142067AAB;
    r8 = (u64)(rbx + 0x30);
    L_142067A90:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(r8 + 8);
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rsi))));
    rcx = (u64)(rax + rcx*4);
    *(u16*)(r8 - 8) = (u16)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142067A90;
    L_142067AAB:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0xd98d0394ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xd98d0394ULL)); cf = ((u32)((u32)(rax)) < (u32)(0xd98d0394ULL)); sf = ((u32)((((u32)(rax)) - (0xd98d0394ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x89481260ULL) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142067B5B;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 0x168)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142067B5B;
    rdi = (u64)(u32)((u32)(rbx));
    L_142067B10:;
    rax = (u64)(*(u16*)(rsi + 0x170));
    rcx = (u64)(*(u16*)(rdi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142067B4D;
    rax = (u64)(u32)(*(u8*)(r14));
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142067B4D;
    rax = (u64)(0xffffffffffffffffULL);
    L_142067B30:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142067B30;
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142067B4D;
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rax = F_140528CC0_sub_1420678A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142067B78;
    L_142067B4D:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0x168)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142067B10;
    L_142067B5B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142067B5D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142067B78:;
    rax = (u64)(u32)((u32)(rbx));
    goto L_142067B5D;
    return rax;
}

u64 sub_142067D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x2e0));
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r8);
    rbp = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142067D54;
    rax = (u64)(u32)(rsi + 6);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142067D54:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rsi + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    if ((!cf && !zf)) { rbp = (u64)(u32)(*(u16*)(rsi + 4)); }
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142067DE0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    L_142067D70:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x10000ULL);
    { u16 _a = (u16)(*(u16*)(rsi + 4)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142067DC1;
    L_142067D80:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142067D9D;
    rcx = (u64)(u32)(*(u16*)(r14 + rbx*4));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rax = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142067DA2;
    rax = (u64)(u32)(0x10000ULL);
    goto L_142067DA2;
    L_142067D9D:;
    rax = (u64)(u32)(0x8000ULL);
    L_142067DA2:;
    rdx = (u64)(u32)(0x10000ULL);
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    cf = ((u32)((u32)(rdi)) >> (((u32)(rbx)) & 31)) & 1;
    if (cf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = F_1420428B0_sub_142067D20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r8 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142067D80;
    L_142067DC1:;
    rax = (u64)(*(u16*)(rsi + 0x108));
    { u16 _a = (u16)(*(u16*)(rax + rdi*4)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142067DD5;
    *(u16*)(rax + rdi*4) = (u16)((u32)(r8));
    r15 = (r15 & ~0xFFULL) | (u8)(1ULL);
    L_142067DD5:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142067D70;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_142067DE0:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    r15 = (r15 & ~0xFFULL) | (u8)((0 - ((u8)(r15))));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14206C0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    r12 = (u64)(r9);
    r15 = (u64)(r8);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C29E;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14206C29E;
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    *(u16*)(rsp + 0x68) = (u16)(r13);
    r13 = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C1ED;
    rax = (u64)(u32)(*(u8*)(rsi + 0x14));
    rcx = (u64)(r13);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsi + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rdi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142046760_sub_14206C0D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C24C;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x14));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(*(u16*)(rsi));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142045FF0_sub_14206C0D0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C189;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C189;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14206C170:;
    rax = (u64)(u32)(*(u8*)(rsp + rcx + 0x50));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rbp = (u64)(u32)((((u32)(rbp)) << (8ULL)));
    zf = ((u32)((((u32)(rbp)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbp)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14206C170;
    r14 = (u64)(u32)((u32)(rax));
    goto L_14206C194;
    L_14206C189:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C24C;
    L_14206C194:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C203;
    L_14206C1A0:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x14));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(*(u16*)(rsi));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142045FF0_sub_14206C0D0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C1E2;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x14));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C1E2;
    L_14206C1D0:;
    rax = (u64)(u32)(*(u8*)(rsp + rcx + 0x50));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14206C1D0;
    L_14206C1E2:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C203;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14206C1A0;
    goto L_14206C203;
    L_14206C1ED:;
    r14 = (u64)(u32)(*(u16*)(rcx + rdi*4));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C203;
    L_14206C1F6:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbx = (u64)(u32)(*(u16*)(rcx + rdi*4));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C203;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14206C1F6;
    L_14206C203:;
    rdx = (u64)(u32)(*(u16*)(r13 + 8));
    rcx = (u64)(rsi + 0x18);
    rax = (u64)(u32)(rdx + 1);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14206C21C;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14206C222;
    L_14206C21C:;
    rbx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)(*(u16*)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)(*(u16*)(rcx))); sf = ((u32)((((u32)(rbx)) - (*(u16*)(rcx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_14206C222:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C28D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14206C28D;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rbx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    *(u16*)(r12) = (u16)((u32)(rbx));
    rdx = (u64)(*(u16*)(rsi + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206C26B;
    rax = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdx - 1);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(rcx);
    L_14206C249:;
    rax = (u64)(u32)((u32)(r10));
    L_14206C24C:;
    r13 = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14206C26B:;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(r13);
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142046760_sub_14206C0D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206C24C;
    r8 = (u64)(r15);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r13);
    rax = F_142045CE0_sub_14206C0D0(rcx, rdx, r8, r9);
    goto L_14206C24C;
    L_14206C28D:;
    *(u16*)(r15) = (u16)(0ULL);
    *(u16*)(r12) = (u16)(0ULL);
    goto L_14206C249;
    L_14206C29E:;
    rax = (u64)(u32)(6ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14206C6C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x7a97dbbc) = (u16)((*(u16*)(rcx - 0x7a97dbbc)) - 1); zf = ((u16)(*(u16*)(rcx - 0x7a97dbbc)) == 0);
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1420467B0_sub_14206C6C7(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14206C90D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rcx = (u64)(u32)(((i32)(*(u16*)(rax - 0x77)) * (i32)(0x5cULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420744B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x270) = (u16)((u32)(r8));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x278) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x274) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x18) = (u16)(3ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x3d32f5daULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142075130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) - ((u8)(r13)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (0x1468d49ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1468d49ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1468d49ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13) = (u16)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    L_142075141:;
    { u8 _a = (u8)(*(u8*)(rsp + 0xa8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142075158;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rbp);
    rax = F_142048A30_sub_142075130(rcx, rdx, r8, r9);
    L_142075158:;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0xb0) = (u16)((u32)(rcx));
    *(u16*)(r13 + 0x18) = (u16)((u32)(rcx));
    goto L_142075141;
    return rax;
}

u64 sub_142076E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1420454F0_sub_142076E40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x150));
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x154));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x170)));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14207704F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf408d41ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x1ffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0x1ffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1ffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142077065;
    rax = (u64)(u32)(r8 + 7);
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142077065:;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142077240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rsi - 0x80) = (u8)(((*(u8*)(rax + rsi - 0x80)) << (0x78ULL)));
    zf = ((u8)(((*(u8*)(rax + rsi - 0x80)) << (0x78ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rsi - 0x80)) << (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14207725F;
    *(u16*)(rbx) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14207725F:;
    *(u16*)(rbx) = (u16)(2ULL);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(6ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14207A5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207A602;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14207A602;
    rdx = (u64)(rax + 1);
    goto L_14207A65D;
    L_14207A602:;
    r9 = (u64)(u32)((u32)(rbp));
    goto L_14207A65D;
    r8 = (u64)(rdx);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14207A61B;
    r8 = (u64)(rdx + 1);
    rdx = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207A65D;
    L_14207A61B:;
    r10 = (u64)(0x1000832100003601ULL);
    r11 = (u64)(0xa0000000a0000001ULL);
    L_14207A630:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x3cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14207A63E;
    cf = ((u64)(r10) >> ((rcx) & 63)) & 1;
    if (cf) goto L_14207A65D;
    L_14207A63E:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x3eULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x3eULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x3eULL)); sf = ((u8)((((u8)(rcx)) - (0x3eULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x3fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14207A64C;
    cf = ((u64)(r11) >> ((rcx) & 63)) & 1;
    if (cf) goto L_14207A65D;
    L_14207A64C:;
    rdx = (u64)(r8 + 1);
    r8 = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14207A630;
    goto L_14207A669;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    L_14207A65D:;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207A669;
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) { r9 = (u64)(u32)((u32)(rbp)); }
    L_14207A669:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(rbx); }
    *(u16*)(rsi + 0x18) = (u16)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(rdx);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14207BF47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rdx) = (u16)((u32)(r14));
    *(u16*)(rdx + 4) = (u16)((u32)(rbp));
    *(u8*)(rcx + rax) = (u8)(1ULL);
    *(u16*)(r8 + 2) = (u16)((*(u16*)(r8 + 2)) + 1); zf = ((u16)(*(u16*)(r8 + 2)) == 0);
    rax = (u64)(u32)((u32)(rsi));
    L_14207BF5E:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14207BF63:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(r8));
    goto L_14207BF5E;
    rax = (u64)(u32)((u32)(rsi));
    goto L_14207BF63;
    return rax;
}

u64 sub_14207C7F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x87d02f8) = (u8)(((*(u8*)(rbx + 0x87d02f8)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rcx = (u64)(r10);
    rax = F_14207D030_sub_14207C7F2(rcx, rdx, r8, r9);
    rcx = (u64)(r10);
    *(u16*)(r10 + 0x18) = (u16)((u32)(r15));
    return rax;
}

u64 F_1404FF610_sub_14204A080(u64, u64, u64, u64);
u64 F_142047940_sub_14204A080(u64, u64, u64, u64);
u64 F_142047C70_sub_14204A080(u64, u64, u64, u64);
u64 F_142041730_sub_1420588E0(u64, u64, u64, u64);
u64 F_142044030_sub_1420588E0(u64, u64, u64, u64);
u64 F_14205CED0_sub_1420588E0(u64, u64, u64, u64);
u64 F_14205ED00_sub_1420588E0(u64, u64, u64, u64);
extern u8 g_rip_1428D4CC0;
extern u8 g_rip_1428D4CD0;
extern u8 g_rip_1428D4CE0;
extern u8 g_rip_1428D4CF0;
extern u8 g_rip_1428D4D00;
u64 F_142058120_sub_142061AF0(u64, u64, u64, u64);
u64 F_142059740_sub_142061AF0(u64, u64, u64, u64);
u64 F_142061610_sub_142061AF0(u64, u64, u64, u64);
u64 F_14203F370_sub_142061CD0(u64, u64, u64, u64);
u64 F_1420428B0_sub_142061CD0(u64, u64, u64, u64);
extern u8 g_rip_14206C090;
extern u8 g_rip_14206C0B0;
u64 F_1420428B0_sub_14206D810(u64, u64, u64, u64);
u64 F_142043960_sub_14206D810(u64, u64, u64, u64);
u64 F_142043F50_sub_14206D810(u64, u64, u64, u64);
u64 F_142044030_sub_14206D810(u64, u64, u64, u64);
u64 F_142046710_sub_14206D810(u64, u64, u64, u64);
u64 F_142049740_sub_14206D810(u64, u64, u64, u64);
u64 F_14206C0D0_sub_14206D810(u64, u64, u64, u64);
u64 F_14206D49E_sub_14206D810(u64, u64, u64, u64);
u64 F_14203E9A0_sub_142073F90(u64, u64, u64, u64);
u64 F_1420451F0_sub_142073F90(u64, u64, u64, u64);
extern u8 g_rip_1428D8A10;
u64 F_142048B40_sub_142075FA6(u64, u64, u64, u64);
u64 F_1420496E0_sub_142075FA6(u64, u64, u64, u64);
u64 F_142049740_sub_142075FA6(u64, u64, u64, u64);
extern u8 g_rip_1428D8C90;
extern u8 g_rip_1428D8CC8;
u64 F_142046180_sub_142077370(u64, u64, u64, u64);
u64 F_1420464C0_sub_142077370(u64, u64, u64, u64);
u64 F_1420467B0_sub_142077370(u64, u64, u64, u64);
u64 F_142077AA0_sub_142077370(u64, u64, u64, u64);
extern u8 g_rip_1428D9400;
extern u8 g_rip_1428D9170;
u64 F_140528CC0_sub_14207D0D7(u64, u64, u64, u64);

u64 sub_1420408A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420408FA;
    rax = (u64)(*(u16*)(rcx + 0xc8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420408FA;
    { u16 _a = (u16)(*(u16*)(rcx + 0x60)), _b = (u16)(0x636f6d70ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420408FA;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420408FA;
    rdx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(r9) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1420408FA:;
    rax = (u64)(u32)(6ULL);
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1420451A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x30) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rsi + 0x18) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x28) = (u16)(rax);
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142047140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x247c8b4c) = (u8)(((*(u8*)(rcx + 0x247c8b4c)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rcx + 0x247c8b4c)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x247c8b4c)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    { i32 _d = (i32)((u32)(rbp)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x28) = (u16)(r12);
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_14204A080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x10));
    r12 = (u64)(rdx);
    r13 = (u64)(rcx);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rdi = (u64)((long long)(short)(*(u16*)(rax + 0x38)));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14204A0E6;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204A0F2;
    r13 = (u64)(*(u16*)(rsp + 0x90));
    rdi = (u64)(u32)(rsi + 0x40);
    goto L_14204A14E;
    L_14204A0E6:;
    if (!sf) goto L_14204A0F2;
    rdi = (u64)(u32)(6ULL);
    r13 = (u64)(rax);
    goto L_14204A14E;
    L_14204A0F2:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14204A103;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404FF610_sub_14204A080(rcx, rdx, r8, r9);
    L_14204A103:;
    r15 = (u64)(rbx);
    *(u16*)(rbx + 0x90) = (u16)(r13);
    *(u16*)(rbx + 0x98) = (u16)(rbp);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rbx + 0xa0) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rsp + 0xa0)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14204A130;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14204A130:;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 8)))(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x90));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204A19D;
    rdi = (u64)(u32)(rax + 0x40);
    L_14204A14E:;
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_142047940_sub_14204A080(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r13 + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204A167;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14204A167:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204A175;
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x10)))(rcx, rdx, r8, r9);
    L_14204A175:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204A183;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x10)))(rcx, rdx, r8, r9);
    L_14204A183:;
    *(u16*)(r14) = (u16)(0ULL);
    L_14204A18A:;
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204A19D:;
    rsi = (u64)(*(u16*)(rsp + 0x98));
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rax);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xd0) = (u16)(rax);
    *(u16*)(rax + 0x54) = (u16)(0xffffffffULL);
    r10 = (u64)(*(u16*)(r13 + 0x48));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204A203;
    rax = (u64)(*(u16*)(rsp + 0xb8));
    rdx = (u64)(rbx);
    r9 = (u64)(u32)(*(u16*)(rsp + 0xb0));
    r8 = (u64)(u32)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_14204A203:;
    rcx = (u64)(*(u16*)(rbx + 0xa0));
    *(u16*)(rsi) = (u16)(rcx);
    rsi = (u64)(r12);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204A14E;
    rcx = (u64)(rbx);
    rax = F_142047C70_sub_14204A080(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204A22F;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x26ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14204A22F;
    rdi = (u64)(u32)((u32)(rax));
    goto L_14204A14E;
    L_14204A22F:;
    rax = (u64)(r14);
    *(u16*)(rax) = (u16)(r15);
    goto L_14204A18A;
    return rax;
}

u64 sub_1420536B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x16) = (u8)(((*(u8*)(rbx + rcx*4 - 0x16)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(r9));
    r12 = (u64)(u32)((u32)(r8));
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(rdx + 2);
    return rax;
}

u64 sub_1420588E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14205ED00_sub_1420588E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420589B2;
    { u16 _a = (u16)(*(u16*)(rdi + 0x60)), _b = (u16)(0x636f6d70ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142058915;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)(*(u16*)(rcx + 0x50));
    *(u16*)(rdi + 0xc0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 0x58));
    *(u16*)(rdi + 0xc8) = (u16)(rax);
    goto L_142058955;
    L_142058915:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(rdi + 0x98);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x48));
    xmm[0] = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x38));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdi + 0xb8) = (u16)(((*(u16*)(rdi + 0xb8)) & (0xfffffdffULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xb8)) & (0xfffffdffULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xb8)) & (0xfffffdffULL))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142058955;
    rdx = (u64)(u32)((0 - ((u32)(rdx))));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142044030_sub_1420588E0(rcx, rdx, r8, r9);
    L_142058955:;
    { u8 _r = (u8)((u8)(r14)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420589A3;
    rcx = (u64)(*(u16*)(rbp + 0x48));
    { u8 _a = (u8)(*(u8*)(rcx + 0x1f5)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14205899C;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x1f8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142058993;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1420589A3;
    rcx = (u64)(u32)((((u32)(rcx)) - (3ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(3ULL)); cf = ((u32)((u32)(rcx)) < (u32)(3ULL)); sf = ((u32)((((u32)(rcx)) - (3ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14205898A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14205899C;
    *(u16*)(rdi + 0xb8) = (u16)(((*(u16*)(rdi + 0xb8)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1420589A3;
    L_14205898A:;
    *(u16*)(rdi + 0xb8) = (u16)(((*(u16*)(rdi + 0xb8)) | (0x30ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x30ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x30ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1420589A3;
    L_142058993:;
    *(u16*)(rdi + 0xb8) = (u16)(((*(u16*)(rdi + 0xb8)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1420589A3;
    L_14205899C:;
    *(u16*)(rdi + 0xb8) = (u16)(((*(u16*)(rdi + 0xb8)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xb8)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xb8)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1420589A3:;
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rsp + 0x60);
    rax = F_14205CED0_sub_1420588E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_1420589B2:;
    r8 = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rbp + 0x90);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(r8 + 0x98));
    rax = F_142041730_sub_1420588E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420589E9;
    rax = (u64)(*(u16*)(r15 + 0x40));
    { u16 _a = (u16)(*(u16*)(rax + 2)), _b = (u16)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1420589E9;
    *(u16*)(rdi + 0xb8) = (u16)(((*(u16*)(rdi + 0xb8)) | (0x100ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x100ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xb8)) | (0x100ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1420589E9:;
    rax = (u64)(u32)((u32)(rbx));
    r11 = (u64)(rsp + 0x1a0);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142061AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(&g_rip_1428D4CC0) = (u8)(((*(u8*)(&g_rip_1428D4CC0)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(&g_rip_1428D4CC0)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(&g_rip_1428D4CC0)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(&g_rip_1428D4CC0)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    r8 = (u64)(rbx);
    *(u16*)(rbx + 0xf0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1428D4CD0));
    *(u16*)(rbx + 0x100) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D4CE0));
    *(u16*)(rbx + 0x110) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1428D4CF0));
    *(u16*)(rbx + 0x120) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1428D4D00));
    *(u16*)(rbx + 0x130) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r13 + 0x90));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x138));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r14); }
    *(u16*)(r13 + 0x3a0) = (u16)(rax);
    rsi = (u64)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 0x190));
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_142058120_sub_142061AF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142061CAA;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x2c0) = (u16)(0x40ULL);
    *(u16*)(rdi + 0x268) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x2c8) = (u16)((u32)(rdx));
    *(u8*)(rdi + 0x2cc) = (u8)((u8)(rdx));
    *(u16*)(rdi + 0x17c) = (u16)(rdx);
    *(u16*)(rdi + 0x184) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x1a0) = (u16)((u16)(rdx));
    *(u16*)(rdi + 0x318) = (u16)(0x4000ULL);
    *(u8*)(rdi + 0x315) = (u8)((u8)(r12));
    *(u16*)(rdi + 0x1a4) = (u16)(0x10000ULL);
    rax = (u64)(*(u16*)(rsi + 0x378));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x370));
    *(u16*)(rdi + 0x280) = (u16)(rax);
    *(u16*)(rdi + 0x288) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x290) = (u16)(rdx);
    *(u16*)(rdi + 0x298) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x2a0) = (u16)(rdx);
    *(u16*)(rdi + 0x2a8) = (u16)((u32)(rdx));
    { u16 _a = (u16)(*(u16*)(rsi + 0x370)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142061C48;
    *(u16*)(rdi + 0x214) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x208) = (u16)(rax);
    *(u16*)(rdi + 0x210) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x204) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rsi + 0x3a0));
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142061C38;
    rax = F_142059740_sub_142061AF0(rcx, rdx, r8, r9);
    goto L_142061C3A;
    L_142061C38:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_142061C3A:;
    *(u16*)(rbx + 0x198) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142061CAA;
    goto L_142061C50;
    L_142061C48:;
    rcx = (u64)(u32)((u32)(rdx));
    *(u16*)(rbx + 0x198) = (u16)((u32)(rdx));
    L_142061C50:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x240));
    *(u16*)(rbx + 0x94) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x250));
    *(u16*)(rbx + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x260));
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x264));
    *(u16*)(rbx + 0xbc) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x280));
    *(u16*)(rbx + 0xc0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x290));
    *(u16*)(rbx + 0xd0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x2a0));
    *(u16*)(rbx + 0xe0) = (u16)(xmm[0]);
    L_142061CAA:;
    rax = (u64)(u32)((u32)(rcx));
    goto L_142061CB9;
    rcx = (u64)(rbx);
    rax = F_142061610_sub_142061AF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    L_142061CB9:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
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

u64 sub_142061CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rsi + 0x3c8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142061E2B;
    xmm[0] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx + 0x48);
    *(u8*)(rcx + 0x88) = (u8)(0ULL);
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_142061E42;
    { u16 _a = (u16)(*(u16*)(rdi + 2)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_142061E42;
    { u8 _r = (u8)(*(u8*)(rsi + 0x110)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142061D79;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsi + 0x6a)));
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = F_1420428B0_sub_142061CD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsi + 0x6c)));
    rax = F_1420428B0_sub_142061CD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsi + 0x6e)));
    rax = F_1420428B0_sub_142061CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    L_142061D79:;
    *(u8*)(rbx + 0x88) = (u8)(1ULL);
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142061E2B;
    { u8 _r = (u8)(*(u8*)(rsi + 0x110)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142061DCC;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14203F370_sub_142061CD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 2));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14203F370_sub_142061CD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsi + 0x70)));
    rax = F_1420428B0_sub_142061CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    L_142061DCC:;
    r8 = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(*(u16*)(rdi + 2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_142061DF8;
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(rbx + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x10000ULL);
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x6c) = (u16)((u16)(r8));
    rcx = (u64)(u32)(*(u16*)(rdi + 2));
    rax = F_14203F370_sub_142061CD0(rcx, rdx, r8, r9);
    goto L_142061E1A;
    L_142061DF8:;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rbx + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 2));
    *(u16*)(rbx + 0x6c) = (u16)((u16)(rax));
    rdx = (u64)(u32)(*(u16*)(rdi + 2));
    rax = F_14203F370_sub_142061CD0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x10000ULL);
    L_142061E1A:;
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x40) = (u16)(rdi);
    *(u16*)(rbx + 0x19c) = (u16)(0xffffffffULL);
    L_142061E2B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142061E2D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142061E42:;
    rax = (u64)(u32)(0x97ULL);
    goto L_142061E2D;
    return rax;
}

u64 sub_142068EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142068EAA;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_142068EAA:;
    *(u16*)(rsi + 0x20) = (u16)(rbx);
    rax = (u64)(u32)(*(u16*)(rdi + 0x5fc));
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5f8));
    *(u8*)(rsi + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x600));
    *(u16*)(rsi + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x604));
    *(u16*)(rsi + 0x30) = (u16)((u16)(rax));
    *(u16*)(rdi + 0x10f0) = (u16)(rsi);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14206D810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x810) = (u8)(1ULL);
    goto L_14206D835;
    xmm[0] = (u64)(*(u16*)(rsi + 0x610));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsi + 0x628));
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    L_14206D835:;
    r8 = (u64)(*(u16*)(rbp + 0x818));
    rdx = (u64)((u64)(&g_rip_14206C090));
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rax = (u64)(u32)((u8)(r13));
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    *(u16*)(rdi + 0x98) = (u16)((u32)(r12));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x60) = (u16)(0x6f75746cULL);
    *(u8*)(rdi + 0xf9) = (u8)((u8)(rax));
    rdx = (u64)((u64)(&g_rip_14206C0B0));
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    rax = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rcx));
    r9 = (u64)(rdi);
    *(u8*)(rdi + 0xf8) = (u8)((u8)(rcx));
    rdx = (u64)(r14);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rcx));
    rcx = (u64)(rbp - 0x60);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x311));
    cf = ((u32)((u32)(r13)) >> ((8ULL) & 31)) & 1;
    rcx = (u64)(u32)(1ULL);
    *(u8*)(rbp - 6) = (u8)((u8)(r12));
    if (cf) { rax = (u64)(u32)((u32)(rcx)); }
    r9 = (u64)(rsp + 0x48);
    *(u8*)(rbp + 0x311) = (u8)((u8)(rax));
    r8 = (u64)(rbp - 0x80);
    rcx = (u64)(*(u16*)(r14 + 0x3a8));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(((rcx) + (0x4f0ULL)));
    zf = ((u64)(((rcx) + (0x4f0ULL))) == 0); sf = ((u64)(((rcx) + (0x4f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14206C0D0_sub_14206D810(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206DC9A;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbp - 0x60);
    rdx = (u64)(*(u16*)(rbp + 0x818));
    r8 = (u64)(u32)((u32)(r15));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206DC9A;
    rax = (u64)(*(u16*)(rbp - 0x78));
    rdx = (u64)(rbp - 0x60);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x3f0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbp + 0x3f0);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x48));
    rdx = (u64)(*(u16*)(rbp - 0x80));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xa4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14206D975;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbp + 0x3f0);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x48));
    rdx = (u64)(*(u16*)(rbp - 0x80));
    *(u8*)(rsp + 0x50) = (u8)((u8)(r12));
    *(u8*)(rbp + 0x810) = (u8)(1ULL);
    *(u8*)(rdi + 0xf8) = (u8)((u8)(r12));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    L_14206D975:;
    rcx = (u64)(*(u16*)(r14 + 0x3a8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x518)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14206D995;
    rcx = (u64)(*(u16*)(rcx + 0x4f0));
    rdx = (u64)(rbp - 0x80);
    rax = F_142046710_sub_14206D810(rcx, rdx, r8, r9);
    L_14206D995:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x4c)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14206DC9A;
    rcx = (u64)(*(u16*)(rsi + 0x510));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206D9D0;
    rax = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rax = (u64)(*(u16*)(rsi + 0x518));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0xd0) = (u16)(rcx);
    *(u16*)(rdi + 0xd8) = (u16)((u32)(rax));
    L_14206D9D0:;
    rcx = (u64)(rbp - 0x60);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x18)))(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(r13)) >> ((0xaULL) & 31)) & 1;
    if (!cf) goto L_14206DA0E;
    rax = (u64)(u32)(*(u16*)(rbp - 0x28));
    rcx = (u64)(*(u16*)(rdi + 0xf0));
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x308));
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(rbx);
    *(u8*)(rcx + 0xc) = (u8)(1ULL);
    return F_14206D49E_sub_14206D810(rcx, rdx, r8, r9);
    L_14206DA0E:;
    rsi = (u64)(rdi + 0x30);
    { u16 _a = (u16)(*(u16*)(r14 + 0x15a)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14206DA61;
    rax = (u64)(*(u16*)(r14 + 0x2d0));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rsp + 0x44);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x44) = (u16)((u16)(r12));
    r8 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x40) = (u16)((u16)(r12));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe0)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x44)));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rcx));
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x50) = (u16)((u32)(rcx));
    goto L_14206DA6D;
    L_14206DA61:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x308));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x50) = (u16)((u32)(rax));
    L_14206DA6D:;
    rax = (u64)(*(u16*)(rdi + 0xf0));
    *(u8*)(rax + 0xc) = (u8)((u8)(r12));
    { u8 _a = (u8)(*(u8*)(r14 + 0x190)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14206DACF;
    { u16 _a = (u16)(*(u16*)(r14 + 0x1ba)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14206DACF;
    rax = (u64)(*(u16*)(r14 + 0x2d0));
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rsp + 0x44);
    rcx = (u64)(r14);
    *(u8*)(rsp + 0x40) = (u8)(1ULL);
    r8 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x44) = (u16)((u16)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)((u16)(r12));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe0)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x44)));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 0x18) = (u16)((u32)(rax));
    goto L_14206DB07;
    L_14206DACF:;
    rax = (u64)(u32)(0xffffULL);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r12));
    { u16 _a = (u16)(*(u16*)(r14 + 0x208)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14206DAF5;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r14 + 0x250)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r14 + 0x24e)));
    goto L_14206DB05;
    L_14206DAF5:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r14 + 0x13e)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r14 + 0x13c)));
    L_14206DB05:;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    L_14206DB07:;
    *(u16*)(rsi + 0x1c) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbp + 0x818));
    *(u16*)(rdi + 0x54) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x60) = (u16)(0x6f75746cULL);
    *(u16*)(rdi + 0xb8) = (u16)((u32)(r12));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206DB35;
    { u16 _a = (u16)(*(u16*)(rax + 0x1a)), _b = (u16)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(0x100ULL);
    if (cf) { r12 = (u64)(u32)((u32)(rax)); }
    L_14206DB35:;
    r12 = (u64)(u32)((((u32)(r12)) | (4ULL)));
    zf = ((u32)((((u32)(r12)) | (4ULL))) == 0); sf = ((u32)((((u32)(r12)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rdi + 0xb8) = (u16)((u32)(r12));
    if (!zf) goto L_14206DB62;
    { u16 _a = (u16)(*(u16*)(rsp + 0x7c)), _b = (u16)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14206DB62;
    { u16 _a = (u16)(*(u16*)(rsp + 0x74)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14206DB62;
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14206DB96;
    L_14206DB62:;
    r12 = (u64)(rdi + 0x98);
    rcx = (u64)(r12);
    rdx = (u64)(rsp + 0x70);
    rax = F_142043F50_sub_14206D810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x10));
    rax = F_1420428B0_sub_14206D810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x7c));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1c));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14206D810(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x1c) = (u16)((u32)(rax));
    goto L_14206DB9D;
    L_14206DB96:;
    r12 = (u64)(rdi + 0x98);
    L_14206DB9D:;
    r14 = (u64)(u32)(*(u16*)(rsp + 0x5c));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206DBAB;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206DBBF;
    L_14206DBAB:;
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r12);
    rax = F_142044030_sub_14206D810(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x1c) = (u16)(((*(u16*)(rsi + 0x1c)) + ((u32)(r14))));
    zf = ((u16)(((*(u16*)(rsi + 0x1c)) + ((u32)(r14)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x1c)) + ((u32)(r14)))) >> (15)) & 1; cf = 0; of = 0;
    L_14206DBBF:;
    { u8 _r = (u8)((u8)(r13)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206DBCE;
    { u8 _a = (u8)(*(u8*)(rbp + 0x810)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14206DC40;
    L_14206DBCE:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(*(u16*)(rdi + 0xa0));
    r14 = (u64)(u32)(*(u16*)(rdi + 0xfc));
    r15 = (u64)(u32)(*(u16*)(rdi + 0x100));
    if (zf) goto L_14206DBF1;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14206DC24;
    L_14206DBF1:;
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rdi + 0x9a)));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14206DC24;
    L_14206DC00:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1420428B0_sub_14206D810(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14206D810(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 8);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14206DC00;
    L_14206DC24:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x10));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_1420428B0_sub_14206D810(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1c));
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rax = F_1420428B0_sub_14206D810(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x1c) = (u16)((u32)(rax));
    L_14206DC40:;
    rdx = (u64)(rbp - 0x78);
    rcx = (u64)(r12);
    rax = F_142043960_sub_14206D810(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp - 0x78));
    rcx = (u64)(u32)(*(u16*)(rbp - 0x6c));
    rax = (u64)(u32)(*(u16*)(rbp - 0x70));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsi + 8) = (u16)((u32)(r8));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbp - 0x74))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbp - 0x74))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbp - 0x74))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbp - 0x74)))) >> (31)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    *(u16*)(rsi + 0xc) = (u16)((u32)(rcx));
    if (zf) goto L_14206DC89;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    *(u16*)(rsi + 0x14) = (u16)((u32)(r8));
    return F_14206D49E_sub_14206D810(rcx, rdx, r8, r9);
    L_14206DC89:;
    { u8 _r = (u8)((u8)(r13)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206DC9A;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1c));
    rcx = (u64)(rsi);
    rax = F_142049740_sub_14206D810(rcx, rdx, r8, r9);
    L_14206DC9A:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    return F_14206D49E_sub_14206D810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142073F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x40));
    rbx = (u64)(rdx);
    rax = F_14203E9A0_sub_142073F90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x2b8));
    rdx = (u64)(rbx);
    rax = F_1420451F0_sub_142073F90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142073FED;
    rdx = (u64)(*(u16*)(rsi + 0x2b8));
    r8 = (u64)(*(u16*)(rdx + 0x80));
    xmm[0] = (u64)(*(u16*)(r8 + 0x18));
    *(u16*)(rdi + 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x28));
    *(u16*)(rdi + 0x28) = (u16)(xmm[1]);
    rcx = (u64)(u32)(*(u16*)(r8 + 0x30));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rcx));
    L_142073FED:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142075FA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x38) = (u16)((u32)(r15));
    *(u16*)(rdi + 0x3c) = (u16)((u32)(r8));
    rax = F_142049740_sub_142075FA6(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(rbx)) >> ((0x16ULL) & 31)) & 1;
    if (cf) goto L_14207606A;
    rax = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(u32)(*(u16*)(rdi + 0x6c));
    rsi = (u64)(u32)((((u32)(rsi)) + (7ULL)));
    zf = ((u32)((((u32)(rsi)) + (7ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    rbx = (u64)(((rbx) + (*(u16*)(r14 + 0xa0))));
    zf = ((u64)(((rbx) + (*(u16*)(r14 + 0xa0)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14 + 0xa0)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x98));
    rsi = (u64)(u32)((((u32)(rsi)) >> (3ULL)));
    zf = ((u32)((((u32)(rsi)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x70) = (u16)((u32)(rsi));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142076086;
    r9 = (u64)(u32)(*(u16*)(rdi + 0x68));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142076086;
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_142048B40_sub_142075FA6(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    *(u16*)(rdi + 0x78) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14207606E;
    L_142076030:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x68));
    rcx = (u64)(r8);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142076054;
    L_142076040:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x70)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142076040;
    L_142076054:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142076030;
    rax = (u64)(*(u16*)(rdi + 0xf0));
    *(u16*)(rax + 8) = (u16)(1ULL);
    L_14207606A:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    L_14207606E:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142076086:;
    rax = (u64)(u32)(3ULL);
    goto L_14207606E;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(6ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0xd8));
    xmm[0] = (u64)(*(u16*)(rax + 4));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x14));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x24));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x34));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x44));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x54));
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x64));
    *(u16*)(rdx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x74));
    *(u16*)(rdx + 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x84));
    *(u16*)(rdx + 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x94));
    *(u16*)(rdx + 0x90) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x9c));
    *(u16*)(rdx + 0x98) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbp + 0x6fa79cff)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) - (0x48c04f7cULL) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((u64)(&g_rip_1428D8A10));
    return F_1420496E0_sub_142075FA6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142077370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rdx + 0x140));
    rbx = (u64)(rdx + 0x148);
    rdi = (u64)(rcx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x13c));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420773A7;
    rdx = (u64)(r9);
    L_142077398:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420773C5;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142077398;
    L_1420773A7:;
    rax = (u64)(u32)(3ULL);
    L_1420773AC:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420773C5:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0xc));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r9 + rax*8 + 0xc));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_142077508;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_1420467B0_sub_142077370(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142077508;
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1420464C0_sub_142077370(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420773AC;
    rsi = (u64)(u32)((u32)(rbp));
    rsi = (u64)(u32)((((u32)(rsi)) & (0xffffff00ULL)));
    zf = ((u32)((((u32)(rsi)) & (0xffffff00ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xffffff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)(0xfffffeffULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420773AC;
    rdx = (u64)((u64)(&g_rip_1428D8CC8));
    r8 = (u64)(rbx);
    rcx = (u64)(rdi);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14207742F;
    rdx = (u64)((u64)(&g_rip_1428D8C90));
    L_14207742F:;
    rax = F_142046180_sub_142077370(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420773AC;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142077463;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffff0002ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffff0002ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffff0002ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x7fffULL)));
    zf = ((u32)((((u32)(rcx)) + (0x7fffULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    L_142077463:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142077486;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffff0002ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffff0002ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffff0002ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x7fffULL)));
    zf = ((u32)((((u32)(rcx)) + (0x7fffULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xc) = (u16)((u32)(rcx));
    L_142077486:;
    rbp = (u64)(u32)((u8)(rbp));
    r8 = (u64)(rbx + 0x14);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_142077AA0_sub_142077370(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420773AC;
    r8 = (u64)(rbx + 0x24);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_142077AA0_sub_142077370(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420773AC;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420774F3;
    r8 = (u64)(rbx + 0x34);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_142077AA0_sub_142077370(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420773AC;
    r8 = (u64)(rbx + 0x44);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_142077AA0_sub_142077370(rcx, rdx, r8, r9);
    goto L_1420773AC;
    L_1420774F3:;
    xmm[0] = (u64)(*(u16*)(rbx + 0x14));
    *(u16*)(rbx + 0x34) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x24));
    *(u16*)(rbx + 0x44) = (u16)(xmm[0]);
    goto L_1420773AC;
    L_142077508:;
    rax = (u64)(u32)(0x53ULL);
    goto L_1420773AC;
    return rax;
}

u64 sub_14207C180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x59) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x5a));
    *(u8*)(r11 + 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x5b));
    *(u8*)(r11 + 0x5b) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u8*)(r11 + 0x5c) = (u8)((u8)(rdi));
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D9400));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(r11 + 0x60) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_14207D0D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rbx + 0x8753bf8)) - (cf ? 1 : 0)));
    *(u16*)(rdx + 0x18) = (u16)(1ULL);
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14207D106;
    *(u16*)(rdx + 0x18) = (u16)(3ULL);
    return rax;
    *(u16*)(rdx + 0x18) = (u16)(2ULL);
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    *(u16*)(rdx + 0x18) = (u16)(3ULL);
    L_14207D106:;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(0x2aULL);
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { i32 _d = (i32)(*(u16*)(rdi + 0x488b3c86)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_1428D9170));
    rdi = (u64)(u32)((u32)(rbx));
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    L_14207D140:;
    r8 = (u64)(*(u16*)(r14 + rdi*8));
    rax = (u64)(u32)(*(u8*)(rsi));
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14207D175;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x4aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14207D175;
    L_14207D151:;
    rcx = (u64)(*(u16*)(r14 + rdi*8));
    rax = (u64)(u32)(*(u8*)(rsi));
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14207D17F;
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rax = F_140528CC0_sub_14207D0D7(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14207D19F;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x4aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14207D151;
    L_14207D175:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x4aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14207D140;
    L_14207D17F:;
    rax = (u64)(u32)(0x4bULL);
    L_14207D184:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14207D19F:;
    rax = (u64)(u32)((u32)(rbx));
    goto L_14207D184;
    return rax;
}

u64 F_142041099_sub_142040DEF(u64, u64, u64, u64);
u64 F_1420414B0_sub_142040DEF(u64, u64, u64, u64);
extern u8 g_rip_1428D0028;
extern u8 g_rip_1428D0038;
u64 F_14204433A_sub_14204428F(u64, u64, u64, u64);
u64 F_14203F370_sub_142045050(u64, u64, u64, u64);
u64 F_142042780_sub_142045050(u64, u64, u64, u64);
u64 F_14204509A_sub_142045050(u64, u64, u64, u64);
u64 F_142045BA0_sub_142045C26(u64, u64, u64, u64);
u64 F_142045FB6_sub_142045F20(u64, u64, u64, u64);
u64 F_142045FAC_sub_142045F90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142046090(u64, u64, u64, u64);
u64 F_1420461E0_sub_142046336(u64, u64, u64, u64);
u64 F_18A13D73C_sub_142046336(u64, u64, u64, u64);
u64 F_1420497B0_sub_1420469F0(u64, u64, u64, u64);
u64 F_142047240_sub_142047290(u64, u64, u64, u64);
u64 F_142047674_sub_142047290(u64, u64, u64, u64);
u64 F_142047E28_sub_142047E12(u64, u64, u64, u64);
u64 F_1404FF610_sub_142048523(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142049ED6(u64, u64, u64, u64);
u64 F_142049F2D_sub_142049ED6(u64, u64, u64, u64);
u64 F_142049FD6_sub_142049ED6(u64, u64, u64, u64);
extern u8 g_rip_14204A050;
extern u8 g_rip_1428D0170;
extern u8 g_rip_1428D0180;
u64 F_140529200_sub_14204A6A4(u64, u64, u64, u64);
u64 F_14204A7B3_sub_14204A6A4(u64, u64, u64, u64);
u64 F_140529200_sub_14204A775(u64, u64, u64, u64);
u64 F_14204A7B3_sub_14204A775(u64, u64, u64, u64);
u64 F_142050110_sub_14204B0C4(u64, u64, u64, u64);
u64 F_142050EF0_sub_14204B0C4(u64, u64, u64, u64);
extern u8 g_rip_1428D0280;
u64 F_142045770_sub_14204E110(u64, u64, u64, u64);
u64 F_142048920_sub_14204E273(u64, u64, u64, u64);
u64 F_14204DE80_sub_14204E280(u64, u64, u64, u64);
u64 F_14204E170_sub_14204E280(u64, u64, u64, u64);
u64 F_142050B13_sub_142050950(u64, u64, u64, u64);
extern u8 g_rip_1428D2990;
extern u8 g_rip_1428D46C0;
u64 F_1404FD1B0_sub_142051C70(u64, u64, u64, u64);
u64 F_1404FF610_sub_142051C70(u64, u64, u64, u64);
u64 F_142041950_sub_142051C70(u64, u64, u64, u64);
u64 F_142048920_sub_142051C70(u64, u64, u64, u64);
u64 F_142048A30_sub_142051C70(u64, u64, u64, u64);
u64 F_14204E8B0_sub_142051C70(u64, u64, u64, u64);
u64 F_142050550_sub_142051C70(u64, u64, u64, u64);
u64 F_142050EF0_sub_142051C70(u64, u64, u64, u64);
u64 F_142052DE0_sub_142051C70(u64, u64, u64, u64);
u64 F_142052F70_sub_142051C70(u64, u64, u64, u64);
extern u8 g_rip_1428D02F0;
u64 F_1420428B0_sub_1420537AA(u64, u64, u64, u64);
u64 F_142060290_sub_142053B64(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420541C0(u64, u64, u64, u64);
u64 F_1420544C0_sub_1420541C0(u64, u64, u64, u64);
u64 F_142060E30_sub_1420541C0(u64, u64, u64, u64);
u64 F_142048A30_sub_1420550AB(u64, u64, u64, u64);
u64 F_14205D200_sub_1420550AB(u64, u64, u64, u64);
u64 F_142061CD0_sub_14205541D(u64, u64, u64, u64);
extern u8 g_rip_1428D4DB0;
u64 F_1420496E0_sub_142055600(u64, u64, u64, u64);
u64 F_1420556CE_sub_142055670(u64, u64, u64, u64);
u64 F_142056AE6_sub_142056ADB(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142057AE0(u64, u64, u64, u64);
u64 F_142048B40_sub_1420582A0(u64, u64, u64, u64);
u64 F_1420584C5_sub_1420582A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142059610(u64, u64, u64, u64);
extern u8 g_rip_142057890;
u64 F_1420428B0_sub_14205D0B0(u64, u64, u64, u64);
u64 F_142046760_sub_14205DFF0(u64, u64, u64, u64);
u64 F_1420428B0_sub_14205EB55(u64, u64, u64, u64);
u64 F_14205F613_sub_14205ED00(u64, u64, u64, u64);
u64 F_142048A30_sub_142060215(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420609C0(u64, u64, u64, u64);
u64 F_151D64923_sub_1420645FF(u64, u64, u64, u64);
u64 F_142045470_sub_142064750(u64, u64, u64, u64);
u64 F_1420646F0_sub_142064750(u64, u64, u64, u64);
extern u8 g_rip_142066EA0;
u64 F_142045470_sub_142065DEE(u64, u64, u64, u64);
u64 F_142065F49_sub_142065E0E(u64, u64, u64, u64);
u64 F_142048A30_sub_142066075(u64, u64, u64, u64);
u64 F_142048A30_sub_1420660A0(u64, u64, u64, u64);
u64 F_1420465F0_sub_142066360(u64, u64, u64, u64);
u64 F_142066449_sub_1420664D0(u64, u64, u64, u64);
u64 F_142066DC2_sub_142066B20(u64, u64, u64, u64);
u64 F_14203F370_sub_142067320(u64, u64, u64, u64);
u64 F_1404FFC70_sub_142069BBA(u64, u64, u64, u64);
extern u8 g_rip_1428D5E50;
u64 F_142040260_sub_14206A710(u64, u64, u64, u64);
u64 F_142042780_sub_14206A710(u64, u64, u64, u64);
u64 F_1420454F0_sub_14206A710(u64, u64, u64, u64);
u64 F_14206A84C_sub_14206A710(u64, u64, u64, u64);
u64 F_14206A9CF_sub_14206A9E7(u64, u64, u64, u64);
u64 F_142048B40_sub_14206B18E(u64, u64, u64, u64);
extern u8 g_rip_1428D5FE8;
u64 F_14203F370_sub_14206CD10(u64, u64, u64, u64);
u64 F_14206CD00_sub_14206CD10(u64, u64, u64, u64);
u64 F_142044EB0_sub_14206EBF0(u64, u64, u64, u64);
u64 F_142048A30_sub_14206EF50(u64, u64, u64, u64);
u64 F_142048A30_sub_14206EFF0(u64, u64, u64, u64);
u64 F_142043F50_sub_14206F330(u64, u64, u64, u64);
u64 F_14203F1B0_sub_142070C9A(u64, u64, u64, u64);
u64 F_142048B40_sub_142071E75(u64, u64, u64, u64);
u64 F_142076130_sub_1420759A7(u64, u64, u64, u64);
extern u8 g_rip_1428D8B40;
u64 F_14203F1B0_sub_142076DE0(u64, u64, u64, u64);
u64 F_142045FF0_sub_142077100(u64, u64, u64, u64);
u64 F_142046760_sub_142077100(u64, u64, u64, u64);
u64 F_1420772B0_sub_142077100(u64, u64, u64, u64);
u64 F_1404FF610_sub_1420796D0(u64, u64, u64, u64);
extern u8 g_rip_1428D9410;
extern u8 g_rip_1428D9420;
u64 F_142048A30_sub_14207A168(u64, u64, u64, u64);
u64 F_142048B40_sub_14207A168(u64, u64, u64, u64);
u64 F_14207A74C_sub_14207A780(u64, u64, u64, u64);
u64 F_142085430_sub_14207A780(u64, u64, u64, u64);
u64 F_14207A690_sub_14207AB5D(u64, u64, u64, u64);
extern u8 g_rip_1428D94A0;
extern u8 g_rip_1428D94B0;
extern u8 g_rip_1428D94C0;
extern u8 g_rip_1428D94D0;
u64 F_142041580_sub_14207B7AB(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_18A0B5BD1_sub_14207D2C9(u64, u64, u64, u64);
u64 F_14203F370_sub_14207DAAA(u64, u64, u64, u64);
u64 F_142042780_sub_14207DAAA(u64, u64, u64, u64);
u64 F_1420428B0_sub_14207EB20(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_142080250(u64, u64, u64, u64);

u64 sub_1420401F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(rsi);
    r8 = (u64)(rcx);
    r8 = (u64)((0 - (r8)));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { r8 = (u64)(rcx); }
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) * (long long)(rdx)));
    r9 = (u64)(u32)((((u32)(r9)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(r9)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0xcULL)));
    zf = ((u64)(((r8) + (0xcULL))) == 0); sf = ((u64)(((r8) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)rax * (u64)(r8)); rdx = 0;
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (4ULL)));
    zf = ((u64)(((r8) >> (4ULL))) == 0); sf = ((u64)(((r8) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rax = (u64)(u32)((u32)(r8)); }
    r9 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(r10 + 0x20);
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(r9 + 0x20);
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142040364(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
}

u64 sub_142040884(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142040A8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax - 1);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_142040C12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 0x18)));
    rax = (u64)(*(u16*)(rcx + 0x30));
    return rax;
}

u64 sub_142040DEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    *(u16*)(r12) = (u16)(r13);
    rdi = (u64)(u32)(rax + 0x40);
    rax = F_1420414B0_sub_142040DEF(rcx, rdx, r8, r9);
    return F_142041099_sub_142040DEF(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142040E0E;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x10)))(rcx, rdx, r8, r9);
    L_142040E0E:;
    rbx = (u64)(rdi);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420414FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rbx + 0x30) = (u16)(rsi);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204150F;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x10)))(rcx, rdx, r8, r9);
    L_14204150F:;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142041522;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x10)))(rcx, rdx, r8, r9);
    L_142041522:;
    *(u16*)(rbx + 0x58) = (u16)(rsi);
    *(u16*)(rbx + 0x48) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x50) = (u16)((u32)(rsi));
    xmm[0] = (u64)(*(u16*)(rbx + 0x18));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142041541(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x60) = (u16)(((*(u16*)(rbx + 0x60)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rbx + 0x70) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1420415C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_142041810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142041865;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142041865;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204186A;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_142041840:;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142041855;
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142041840;
    L_142041855:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142041865:;
    rax = (u64)(u32)(6ULL);
    L_14204186A:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420419C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + rcx + 0x49) = (u8)(((*(u8*)(rsi + rcx + 0x49)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi + rcx + 0x49)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx + 0x49)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0xf0));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x78) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 8)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1420419E3;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x78) = (u16)(rbp);
    L_1420419E3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rsi + 0x98);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    *(u16*)(rsi + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsi + 0x40) = (u16)(xmm[0]);
    rcx = (u64)(u32)((((u32)(rcx)) | (0x801ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x801ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x801ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)(xmm[1]);
    *(u16*)(r12 + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142041CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)(*(u16*)(rsi + 0x48));
    rcx = (u64)(u32)(rdx + 0x3f);
    rbx = (u64)(u32)(*(u16*)(rsi + 0x34));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x38) = (u16)((u32)(r10));
    r9 = (u64)(u32)((u32)(r14));
    r9 = (u64)(u32)((((u32)(r9)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(r9)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x3c) = (u16)((u32)(rcx));
    *(u16*)(rsi + 0x48) = (u16)((u32)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_142041D2D;
    rcx = (u64)(u32)(r14 + 0x3f);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + 0x3f);
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    goto L_142041D44;
    L_142041D2D:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x3fULL)));
    zf = ((u32)((((u32)(rax)) + (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    L_142041D44:;
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142042561(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((long long)(rbx) * (long long)(r8)));
    r8 = (u64)(r9);
    r9 = (u64)(((long long)(r9) * (long long)(rax)));
    r8 = (u64)(((long long)(r8) * (long long)(rdx)));
    rax = (u64)(r10);
    return rax;
}

u64 sub_1420428D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420428E1;
    rax = (u64)(u32)(rdx + 6);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1420428E1:;
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    return rax;
}

u64 sub_142042B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142042BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142042BDE;
    rax = (u64)(u32)(rcx + 0x23);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142042BDE:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142042BEF;
    rax = (u64)(u32)(r15 + 6);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142042BEF:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142042C06;
    rax = (u64)(u32)(0x22ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142042C06:;
    *(u16*)(rdx) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_142042D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    return rax;
}

u64 sub_142042DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142042F5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x67));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(r14))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(r14))); cf = ((u32)((u32)(r10)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(r10)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp - 0x31) = (u16)(rax);
    *(u16*)(rbp - 0x29) = (u16)((u32)(r10));
    *(u16*)(rbp - 0x25) = (u16)((u32)(r9));
    return rax;
}

u64 sub_142043210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142043227;
    rax = (u64)(u32)(rcx + 0x21);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142043227:;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142043250;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(u32)(0x14ULL);
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142043250:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204326C;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(u32)(6ULL);
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204326C:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdx + 0x20)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142043270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1420432A9;
    rdx = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142043283;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x10)))(rcx, rdx, r8, r9);
    L_142043283:;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 8) = (u16)(rdi);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142043296;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x10)))(rcx, rdx, r8, r9);
    L_142043296:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420432A9;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x10)))(rcx, rdx, r8, r9);
    L_1420432A9:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D0028));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdi));
    xmm[1] = (u64)(*(u16*)(&g_rip_1428D0038));
    return rax;
}

u64 sub_142043610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x68));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { r11 = (u64)(u32)((u32)(rcx)); }
    r13 = (u64)(((long long)(r13) * (long long)(*(u16*)(rsp + 0x28))));
    r10 = (u64)(((long long)(r10) * (long long)(r12)));
    rax = (u64)(r10);
    return rax;
}

u64 sub_142043627(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (rax)));
    zf = ((u64)(r10) == (u64)(rax)); cf = ((u64)(r10) < (u64)(rax)); sf = ((u64)(((r10) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(r13);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (0x8000ULL)));
    zf = ((u64)(((r10) + (0x8000ULL))) == 0); sf = ((u64)(((r10) + (0x8000ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) - (rax)));
    zf = ((u64)(r13) == (u64)(rax)); cf = ((u64)(r13) < (u64)(rax)); sf = ((u64)(((r13) - (rax))) >> (63)) & 1; of = 0;
    r10 = (u64)(((long long)(r10) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (0x8000ULL)));
    zf = ((u64)(((r13) + (0x8000ULL))) == 0); sf = ((u64)(((r13) + (0x8000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    r13 = (u64)(((long long)(r13) >> (0x10ULL & 0x3F)));
    zf = ((u64)(((long long)(r13) >> (0x10ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r13) >> (0x10ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142043650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(((i32)((u32)(rbp)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbp)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbp)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r13))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r13))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(rax)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    r13 = (u64)(u32)((((u32)(r13)) - ((u32)(r10))));
    zf = ((u32)((u32)(r13)) == (u32)((u32)(r10))); cf = ((u32)((u32)(r13)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(r13)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(r9));
    if (!zf) { r13 = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)((long long)(i32)((u32)(r13)));
    if ((sf != of)) { rdx = (u64)(u32)((u32)(r8)); }
    return rax;
}

u64 sub_142043C4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rcx*4 + 0x64) = (u16)((*(u16*)(rcx + rcx*4 + 0x64)) - 1); zf = ((u16)(*(u16*)(rcx + rcx*4 + 0x64)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r15);
    return rax;
}

u64 sub_142043D48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r9 + 8) = (u16)(rdi);
    rdi = (u64)(u32)(6ULL);
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_142043E0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)((((u8)(*(u8*)(rax - 0x7b)) >> ((0xdbULL) & 7)) | ((u8)(*(u8*)(rax - 0x7b)) << ((8 - ((0xdbULL) & 7)) & 7))));
    return rax;
}

u64 sub_142044151(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14204428F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x20));
    r14 = (u64)(u32)((u32)(r8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420442EF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420442F5;
    L_1420442D2:;
    rax = (u64)(u32)(0x55ULL);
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
    L_1420442EF:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1420442D2;
    L_1420442F5:;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0xc) = (u16)((u32)(r14));
    rax = (u64)(u32)(r14 + 1);
    rcx = (u64)(u32)((u16)(r13));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420442D2;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142044332;
    r9 = (u64)(u32)(r13 + 2);
    rcx = (u64)(rbx);
    r8 = (u64)(rsp + 0x70);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420442D2;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rax = (u64)(rsp + 0x70);
    return F_14204433A_sub_14204428F(rcx, rdx, r8, r9);
    L_142044332:;
    rax = (u64)(r14);
    rax = (u64)(((rax) + (*(u16*)(rbx))));
    zf = ((u64)(((rax) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142045050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsi + 0x20) = (u16)((u32)(r15));
    rax = F_142042780_sub_142045050(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)((u32)(r15));
    r13 = (u64)(u32)((u32)(r15));
    return F_14204509A_sub_142045050(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_14203F370_sub_142045050(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14204516A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(((rcx) + (0x8000ULL)));
    zf = ((u64)(((rcx) + (0x8000ULL))) == 0); sf = ((u64)(((rcx) + (0x8000ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142045177(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x3eb80000) = (u8)(((*(u8*)(rax - 0x3eb80000)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x3eb80000)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x3eb80000)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u8*)(rbx - 0x1e7cdf3f) = (u8)(((*(u8*)(rbx - 0x1e7cdf3f)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx + 0xf492c4e) = (u8)((((u8)(*(u8*)(rcx + 0xf492c4e)) >> ((0xbfULL) & 7)) | ((u8)(*(u8*)(rcx + 0xf492c4e)) << ((8 - ((0xbfULL) & 7)) & 7))));
    return rax;
}

u64 sub_1420455F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbx + 0x80));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(*(u16*)(rcx + 0xa0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204561D;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(u32)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204561D:;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (*(u16*)(rbx + 0x30))));
    zf = ((u64)(((rsi) + (*(u16*)(rbx + 0x30)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rbx + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14204567E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi + 0x1c) = (u16)(0x10000ULL);
    *(u16*)(rdi + 0x20) = (u16)(0x10000ULL);
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rbp));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsi)));
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rbp));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1420459B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rax + 0x58));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420459DA;
    L_1420459C0:;
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420459DC;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1420459C0;
    goto L_1420459DC;
    L_1420459DA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1420459DC:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142045C26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x38) = (u16)(rbp);
    return F_142045BA0_sub_142045C26(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    return F_142045BA0_sub_142045C26(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rcx + 0xc));
    return rax;
}

u64 sub_142045F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5e) = (u8)(((*(u8*)(rcx + 0x5e)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5e)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5e)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142045F36;
    rax = (u64)(u32)(rdi + 6);
    return F_142045FB6_sub_142045F20(rcx, rdx, r8, r9);
    L_142045F36:;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rdx = (u64)(u32)(0x48ULL);
    rsi = (u64)(*(u16*)(rcx));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142045F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x38) = (u16)(rbp);
    *(u16*)(rdx + 0x20) = (u16)(rbp);
    *(u16*)(rdx + 0x28) = (u16)(rbp);
    return F_142045FAC_sub_142045F90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)(6ULL);
    return rax;
}

u64 sub_142045FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_142046037(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rbx = (u64)(u32)((u32)(rbp)); }
    return rax;
}

u64 sub_142046090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14204609D;
    rax = (u64)(u32)(0x55ULL);
    goto L_1420460D3;
    L_14204609D:;
    rax = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420460AE;
    rdx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1420460C6;
    L_1420460AE:;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rsi);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rbx = (u64)(u32)((u32)(rbp)); }
    rdx = (u64)(((rdx) + (*(u16*)(rcx))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r10);
    rax = F_1404FEE30_sub_142046090(rcx, rdx, r8, r9);
    L_1420460C6:;
    rax = (u64)(u32)(rbx + rsi);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x55ULL)));
    zf = ((u32)((((u32)(rax)) & (0x55ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x55ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1420460D3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142046336(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_18A13D73C_sub_142046336(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) + (4ULL)));
    zf = ((u32)((((u32)(rsi)) + (4ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u8*)(rsi));
    return F_1420461E0_sub_142046336(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u8*)(rsi));
    return F_1420461E0_sub_142046336(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rdx));
    rax = (u64)(u32)(*(u8*)(rsi));
    return F_1420461E0_sub_142046336(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0x55ULL);
    goto L_142046373;
    *(u16*)(rdi + 0x38) = (u16)(rbx);
    L_142046373:;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420463B2;
    { u16 _a = (u16)(*(u16*)(rdi + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1420463A2;
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204639B;
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14204639B:;
    *(u16*)(rdi) = (u16)(0ULL);
    L_1420463A2:;
    *(u16*)(rdi + 0x38) = (u16)(0ULL);
    *(u16*)(rdi + 0x40) = (u16)(0ULL);
    L_1420463B2:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_142046560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rdx) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1420469F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_142046A05;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x1dULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x1dULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x1dULL)); sf = ((u32)((((u32)(rcx)) - (0x1dULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    L_142046A05:;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1420497B0_sub_1420469F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(0xdbd95b16ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rdx = (u64)(((rdx) + (0x40000000ULL)));
    zf = ((u64)(((rdx) + (0x40000000ULL))) == 0); sf = ((u64)(((rdx) + (0x40000000ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142046A46;
    rdx = (u64)(u32)((0 - ((u32)(rdx))));
    L_142046A46:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142046A6E;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(rbx - 1);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_142046A6E:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_142046B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(0x10000ULL);
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r11)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r10 = (u64)(u32)((u32)(r11));
    r9 = (u64)(u32)((u32)(r11));
    r10 = (u64)(u32)(((i32)((u32)(r10)) * (i32)((u32)(rsi))));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(rbx))));
    r10 = (u64)(u32)(((i32)((u32)(r10)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r10)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r10)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r10))));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r9))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r11 + 0x10000);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1ffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1ffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1ffULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142046DAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rbx - 0x12ce217))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rbx - 0x12ce217)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rbx - 0x12ce217)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rdi));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_142047127(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x75c085f8) = (u16)((*(u16*)(rbx + 0x75c085f8)) - 1); zf = ((u16)(*(u16*)(rbx + 0x75c085f8)) == 0);
    r13 = (u64)(*(u16*)(rsp + r12 + 0x80));
    return rax;
}

u64 sub_142047131(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_142047290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0xc0);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14204732A;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rsp + 0xc0);
    goto L_1420472BD;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1420472E2;
    L_1420472BD:;
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    r8 = (u64)(u32)(*(u8*)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 2));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 3));
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1420472E2:;
    rax = (u64)(u32)(rdx + 4);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14204731F;
    rcx = (u64)(u32)(0xffffffULL);
    rax = (u64)(u32)(r13 + 6);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14204731F;
    r13 = (u64)(u32)((((u32)(r13)) + (6ULL)));
    zf = ((u32)((((u32)(r13)) + (6ULL))) == 0); sf = ((u32)((((u32)(r13)) + (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    r13 = (u64)(u32)((((u32)(r13)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r13)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r13)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_142047335;
    r8 = (u64)(*(u16*)(rsp + 0xb0));
    return F_142047240_sub_142047290(rcx, rdx, r8, r9);
    L_14204731F:;
    r15 = (u64)(u32)(9ULL);
    return F_142047674_sub_142047290(rcx, rdx, r8, r9);
    L_14204732A:;
    r15 = (u64)(u32)(0x55ULL);
    return F_142047674_sub_142047290(rcx, rdx, r8, r9);
    L_142047335:;
    r10 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1420473C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(u32)(*(u16*)(rcx + rax*4));
    return rax;
}

u64 sub_142047596(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x39ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x39ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x39ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_142047C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_142047C08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x10));
    rsi = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142047C26;
    rcx = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_142047C26:;
    rax = (u64)(*(u16*)(rsi + 0x18));
    rdx = (u64)(*(u16*)(rax + 0x60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142047C38;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    L_142047C38:;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142047C47;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x10)))(rcx, rdx, r8, r9);
    L_142047C47:;
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x38) = (u16)(0ULL);
    return rax;
}

u64 sub_142047D34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x90));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_142047E12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x40ULL)));
    zf = ((u8)((((u8)(rax)) + (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return F_142047E28_sub_142047E12(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rcx + rcx*2);
    return rax;
}

u64 sub_142047FDB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x78));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142047FF7;
    rdx = (u64)(rax);
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xf0));
    L_142047FF7:;
    *(u16*)(rdi + 0x78) = (u16)(0ULL);
    return rax;
}

u64 sub_142048523(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204853F;
    rax = (u64)(u32)(rdi + 0x40);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14204853F:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x788ULL);
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_142048523(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_142049DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(rsi));
    rdx = (u64)(rax);
    *(u16*)(rax + 8) = (u16)(r14);
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 0x18) = (u16)(r14);
    *(u16*)(rax + 0x20) = (u16)(r14);
    return rax;
}

u64 sub_142049ED6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x43c7087b) = (u8)(((*(u8*)(rbx + 0x43c7087b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x43c7087b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x43c7087b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x10c4f395) = (u8)(((*(u8*)(rbx - 0x10c4f395)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x10c4f395)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x10c4f395)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (cf) goto L_142049EF2;
    rax = (u64)(u32)(0x55ULL);
    return F_142049FD6_sub_142049ED6(rcx, rdx, r8, r9);
    L_142049EF2:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rsi = (u64)(u32)(0x80ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142049F13;
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    return F_142049F2D_sub_142049ED6(rcx, rdx, r8, r9);
    L_142049F13:;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rbp);
    if ((!cf && !zf)) { rdi = (u64)(u32)((u32)(rsi)); }
    rdx = (u64)(((rdx) + (*(u16*)(rbx))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1404FEE30_sub_142049ED6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14204A240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(*(u16*)(rdx + 0xc));
    rax = (u64)(r11 + 0x20);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    r9 = (u64)(r11 + 8);
    *(u16*)(r11 - 0x20) = (u16)(r12);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14204A410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x40ULL);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0xa0) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_14204A050));
    *(u16*)(rax + 0x10) = (u16)(r12);
    *(u16*)(rax + 0x18) = (u16)(r12);
    *(u16*)(rax + 0x30) = (u16)(r12);
    return rax;
}

u64 sub_14204A450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x40) = (u16)((u32)(rsp));
    *(u16*)(rax + 8) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rax) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rax + 0xc) = (u16)((u32)(r12));
    *(u16*)(rax + 0x38) = (u16)(r12);
    *(u16*)(rax + 0x20) = (u16)(r12);
    *(u16*)(rax + 0x28) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    return rax;
}

u64 sub_14204A640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14204A6A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    r9 = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    r10 = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    r11 = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    rbx = (u64)(u32)(*(u16*)(rbx + 0x1c));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14204A73D;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204A73D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204A73D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204A73D;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x1f4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204A73D;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(0x1f4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204A73D;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(0x1f4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204A73D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x1f4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14204A73D;
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x44) = (u16)((u32)(r9));
    *(u16*)(rdi + 0x4c) = (u16)((u32)(r10));
    *(u16*)(rdi + 0x50) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x54) = (u16)((u32)(r11));
    *(u16*)(rdi + 0x58) = (u16)((u32)(r8));
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rbx));
    return F_14204A7B3_sub_14204A6A4(rcx, rdx, r8, r9);
    L_14204A73D:;
    rax = (u64)(u32)(6ULL);
    return F_14204A7B3_sub_14204A6A4(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1428D0170));
    rcx = (u64)(rbp);
    rax = F_140529200_sub_14204A6A4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204A770;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14204A767;
    *(u16*)(rdi + 0x38) = (u16)(1ULL);
    rax = (u64)(u32)((u32)(rsi));
    return F_14204A7B3_sub_14204A6A4(rcx, rdx, r8, r9);
    L_14204A767:;
    rsi = (u64)(u32)(7ULL);
    rax = (u64)(u32)((u32)(rsi));
    return F_14204A7B3_sub_14204A6A4(rcx, rdx, r8, r9);
    L_14204A770:;
    rdx = (u64)((u64)(&g_rip_1428D0180));
    return rax;
}

u64 sub_14204A775(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    rcx = (u64)(rbp);
    rax = F_140529200_sub_14204A775(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14204A78D;
    rax = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rdi + 0x3c) = (u8)((u8)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14204A7B3_sub_14204A775(rcx, rdx, r8, r9);
    L_14204A78D:;
    rdx = (u64)((u64)(&g_rip_1428D0198));
    return rax;
}

u64 sub_14204AE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1170) = (u16)(rdx);
    r9 = (u64)(rdx);
    r11 = (u64)(u32)(*(u16*)(rdx + 0x24));
    return rax;
}

u64 sub_14204AFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (8ULL)));
    zf = ((u32)((((u32)(rdx)) | (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14204AFEC;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14204AFEC;
    { u8 _r = (u8)(*(u8*)(rbx + 0xc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204AFF0;
    L_14204AFEC:;
    r9 = (u64)(u32)((((u32)(r9)) | (1ULL)));
    zf = ((u32)((((u32)(r9)) | (1ULL))) == 0); sf = ((u32)((((u32)(r9)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14204AFF0:;
    rax = (u64)(*(u16*)(r11 + 0x30));
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(*(u16*)(rax + 0x2d8));
    rax = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14204B010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 0x77) = (u16)((((u16)(*(u16*)(r9 - 0x77)) << ((0x82ULL) & 15)) | ((u16)(*(u16*)(r9 - 0x77)) >> ((16 - ((0x82ULL) & 15)) & 15))));
    rsp -= 8; *(u64*)rsp = (u64)(0x33000011ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)((u8)(rbx)) << ((0xccULL) & 7)) | ((u8)((u8)(rbx)) >> ((8 - ((0xccULL) & 7)) & 7))));
    return rax;
}

u64 sub_14204B0C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsi + 0x2478);
    rdx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)(rax + 1);
    rcx = (u64)(rsi);
    rax = F_142050EF0_sub_14204B0C4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbp + 1);
    rcx = (u64)(rsi);
    rax = F_142050110_sub_14204B0C4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14204B1A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + rax*8);
    rcx = (u64)(rcx*8);
    return rax;
}

u64 sub_14204B6EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x43891840) = (u8)(((*(u8*)(rbx + 0x43891840)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x43891840)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x43891840)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x91e9c2) = (u8)(((*(u8*)(rbx + 0x91e9c2)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x91e9c2)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x91e9c2)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1428D0280));
    return rax;
}

u64 sub_14204BE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14204CA4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x38)));
    rbx = (u64)(*(u16*)(r14 + 0x40));
    rdi = (u64)(((rdi) + (r8)));
    zf = ((u64)(((rdi) + (r8))) == 0); sf = ((u64)(((rdi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14204CDFF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xffULL)));
    zf = ((u8)((((u8)(rax)) & (0xffULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0xd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r12));
    *(u16*)(rdi) = (u16)((u16)(rax));
    return rax;
}

u64 sub_14204DD22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rdx + 0x10));
    goto L_14204DD2E;
    rbp = (u64)(u32)(*(u16*)(rdx + 0xc));
    r15 = (u64)(u32)(*(u16*)(rdx + 0x14));
    L_14204DD2E:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rsi = (u64)(((long long)(rax) * (long long)(0x1c58ULL)));
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c8c)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14204E110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14204E110:;
    r8 = (u64)(u32)(*(u16*)(r15));
    rax = (u64)(u32)((u16)(r8));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(r13))));
    zf = ((u16)((((u16)(rax)) & ((u16)(r13)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14204E13A;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) & ((u16)(rcx))));
    zf = ((u16)((((u16)(r8)) & ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u16)(r8));
    rax = (u64)(*(u16*)(rsi + 0x2d8));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) | (*(u16*)(rax + 0x18))));
    zf = ((u16)((((u16)(r8)) | (*(u16*)(rax + 0x18)))) == 0); sf = ((u16)((((u16)(r8)) | (*(u16*)(rax + 0x18)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u16)(r8));
    L_14204E13A:;
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    r15 = (u64)(((r15) + (2ULL)));
    zf = ((u64)(((r15) + (2ULL))) == 0); sf = ((u64)(((r15) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14204E110;
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_142045770_sub_14204E110(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14204E273(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142048920_sub_14204E273(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14204E280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x60) = (u8)(((*(u8*)(rbp + 0x60)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x60)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x60)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rsi));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x10));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    rcx = (u64)(rbx + 0x2e0);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x2d8) = (u16)(rbp);
    *(u16*)(rbx + 0x2c0) = (u16)((u16)(rsi));
    *(u16*)(rbx + 0x2cc) = (u16)(rsi);
    *(u16*)(rbx + 0x2c4) = (u16)(rsi);
    *(u16*)(rbx + 0x2d4) = (u16)((u32)(rsi));
    rax = F_14204DE80_sub_14204E280(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14204E2DC;
    rcx = (u64)(rbx);
    rax = F_14204E170_sub_14204E280(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(rsi);
    goto L_14204E2E6;
    L_14204E2DC:;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(rbx);
    L_14204E2E6:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14204E570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r8 - 8));
    *(u16*)(r8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 - 0x14));
    *(u16*)(r8 + 4) = (u16)((u32)(rax));
    r8 = (u64)(r8 + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14204E8E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x38) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x48) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x8d0) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x8e0) = (u16)((u32)(r13));
    return rax;
}

u64 sub_14204E900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x28));
    *(u16*)(rsp + 0xb8) = (u16)((u32)(r13));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x34) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r12));
    return rax;
}

u64 sub_142050950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rcx));
    rax = (u64)(u32)(rcx + rbx);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    r11 = (u64)(u32)(*(u16*)(rsp + 0x140));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)((u16)(rax));
    *(u16*)(r14 + 0x38) = (u16)((*(u16*)(r14 + 0x38)) - 1); zf = ((u16)(*(u16*)(r14 + 0x38)) == 0);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x140) = (u16)((u16)(r11));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(r15));
    return F_142050B13_sub_142050950(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r12 = (u64)(u32)(*(u16*)(rsp + 0x3c));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x140));
    if ((sf == of)) { rcx = (u64)(u32)((u32)(r11)); }
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x34) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x40) = (u16)(rdi);
    if ((zf || (sf != of))) { r12 = (u64)(u32)((u32)(r15)); }
    rax = (u64)(u32)(r12 + rcx);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(r13))));
    zf = ((u8)((((u8)(rax)) | ((u8)(r13)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420509EA;
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsp + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420509EA;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbx)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1420509EA:;
    *(u16*)(rbx + 6) = (u16)((u16)(r9));
    rax = (u64)(u32)((u16)(r8));
    *(u16*)(rbx + 8) = (u16)((u16)(r8));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r9))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r9))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r9))); sf = ((u16)((((u16)(rax)) - ((u16)(r9)))) >> (15)) & 1; of = 0;
    *(u16*)(rbx + 0xa) = (u16)((u16)(rax));
    r11 = (u64)(u32)((u16)(rdx));
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r12));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x44) = (u16)((u32)(r9));
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x148) = (u16)((u16)(r13));
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)((u16)(rdx));
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rbp));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x140) = (u16)((u16)(rdx));
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    return rax;
}

u64 sub_14205137C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r15);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    r8 = (u64)(u32)((u32)(r10));
    rdi = (u64)(*(u16*)(rbp - 0x50));
    r14 = (u64)(u32)(*(u16*)(rax + r15*8));
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbx));
    *(u16*)(rbp + 0x208) = (u16)((u32)(r10));
    rax = (u64)(u32)(*(u8*)(r15 + rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (3ULL)));
    zf = ((u8)((((u8)(rax)) & (3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x34)));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    r15 = (u64)(rax);
    if (zf) { r13 = (u64)(u32)((u32)(r10)); }
    r12 = (u64)(u32)((u32)(r13));
    L_1420513C0:;
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    rax = (u64)(u32)((u32)(r9));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rsp + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r11 = (u64)(u32)((u32)(rcx));
    if ((zf || (sf != of))) { rsi = (u64)(r15); }
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsp + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(*(u16*)(rbp - 0x58));
    if ((zf || (sf != of))) { r9 = (u64)(u32)(*(u16*)(rsp + 0x34)); }
    rax = (u64)(u32)(*(u16*)(rax + rsi*8 + 4));
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rax))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r11)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!sf) { r11 = (u64)(u32)((u32)(rdx)); }
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142051420;
    rax = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(*(u16*)(rax + rsi*8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(r11 + r11*4);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r14))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r14))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(r8)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    if (!sf) { rdx = (u64)(u32)((u32)(r8)); }
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14205143C;
    r8 = (u64)(u32)(*(u16*)(rbp + 0x208));
    L_142051420:;
    rax = (u64)(u32)(*(u8*)(rsi + rdi));
    r10 = (u64)(u32)((u32)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (3ULL)));
    zf = ((u8)((((u8)(rax)) & (3ULL))) == 0); sf = ((u8)((((u8)(rax)) & (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142051437;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r13 = (u64)(u32)((u32)(r9));
    if (sf) { r12 = (u64)(u32)((u32)(r9)); }
    L_142051437:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1420513C0;
    L_14205143C:;
    rdx = (u64)((long long)(short)(*(u16*)(rsp + 0x30)));
    rax = (u64)(*(u16*)(rbp - 0x80));
    r15 = (u64)(rdx);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r12));
    r12 = (u64)(u32)(*(u16*)(rbp + 0x208));
    rsi = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(r10));
    r10 = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rbp - 0x78) = (u16)(rdx);
    r8 = (u64)(*(u16*)(rbp - 0x58));
    r11 = (u64)(rax + 1);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)((u32)(rcx));
    if ((sf == of)) { r11 = (u64)(r15); }
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) { rsi = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)(*(u16*)(r8 + r11*8 + 4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_142051C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x6b80);
    rax = (u64)(u32)(0x6c80ULL);
    rax = F_1404FD1B0_sub_142051C70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x28);
    r8 = (u64)(u32)(0x1178ULL);
    rax = F_1404FF610_sub_142051C70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x98));
    rcx = (u64)((u64)(&g_rip_1428D2990));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rbp + 0x6bb8);
    rax = (u64)(*(u16*)(r14));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 0x44) = (u16)((u32)(r12));
    *(u16*)(r14 + 0x2474) = (u16)((u32)(r12));
    rax = (u64)((long long)(short)(*(u16*)(rax + 8)));
    rdx = (u64)(u32)(r12 + 4);
    rax = (u64)(*(u16*)(rcx + rax*8));
    rcx = (u64)(*(u16*)(r15 + 0x98));
    rbx = (u64)(*(u16*)(rax + 0x20));
    rax = F_142048920_sub_142051C70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx));
    rsi = (u64)(rax);
    rdi = (u64)(u32)((u32)(r12));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142051D46;
    L_142051D04:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142051D18;
    L_142051D10:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142051D10;
    L_142051D18:;
    r9 = (u64)(rbp + 0x6bb0);
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_142052DE0_sub_142051C70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x6bb0)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rax);
    if ((!cf && !zf)) goto L_142051D3F;
    rdi = (u64)(u32)(*(u16*)(rsi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142051D46;
    L_142051D3F:;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142051D04;
    L_142051D46:;
    rcx = (u64)(*(u16*)(r15 + 0x98));
    rdx = (u64)(rsi);
    rax = F_142048A30_sub_142051C70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142051EE3;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r15);
    rax = F_142041950_sub_142051C70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142051EE3;
    rbx = (u64)(*(u16*)(r15 + 0x78));
    { u16 _a = (u16)(*(u16*)(rbx + 0x9a)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_142051EE3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x231c);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x22e0) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4864ULL);
    *(u16*)(rbp + 0x2308) = (u16)(xmm[0]);
    rax = F_1404FF610_sub_142051C70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x38));
    rdx = (u64)(rbx + 0x98);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D46C0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x2318) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x22e0);
    *(u16*)(rbp + 0x1090) = (u16)(rax);
    *(u16*)(rbp + 0x22f0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x22e8) = (u16)(r15);
    *(u16*)(rbp + 0x2300) = (u16)(r12);
    *(u16*)(rbp + 0x1088) = (u16)((u32)(r12));
    rax = F_14204E8B0_sub_142051C70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142051EE3;
    rsi = (u64)(u32)((u32)(r12));
    r15 = (u64)(rsp + 0x58);
    rdi = (u64)(r14 + 0x3c);
    L_142051E10:;
    rbx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp + 0x6bb0) = (u16)((u32)(rbx));
    rax = F_142050550_sub_142051C70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142051EE3;
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142050EF0_sub_142051C70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)((long long)(short)(*(u16*)(r15)));
    rdx = (u64)(rcx + rcx*8);
    r9 = (u64)(rax + rdx*8);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142051E9F;
    L_142051E53:;
    rcx = (u64)(*(u16*)(rax + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142051E90;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142051E90;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142051E90;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rcx + 2)));
    r8 = (u64)(u32)((long long)(short)(*(u16*)(rax + 2)));
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142051E90;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)(rcx + rcx*2);
    *(u16*)(rdi + rcx*4) = (u16)((u32)(rdx));
    L_142051E90:;
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142051E53;
    *(u16*)(rbp + 0x6bb0) = (u16)((u32)(rbx));
    L_142051E9F:;
    rax = (u64)(u32)(0x51eb851fULL);
    rcx = (u64)(rbp + 0x6bb0);
    rax = (u64)((u16)rax * (u16)(*(u16*)(rbp + 0x2318))); rdx = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rdi + 0xc);
    r8 = (u64)(u32)((((u32)(r8)) >> (5ULL)));
    zf = ((u32)((((u32)(r8)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_142052F70_sub_142051C70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x6bb0));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    r15 = (u64)(((r15) + (0x898ULL)));
    zf = ((u64)(((r15) + (0x898ULL))) == 0); sf = ((u64)(((r15) + (0x898ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x2430ULL)));
    zf = ((u64)(((rdi) + (0x2430ULL))) == 0); sf = ((u64)(((rdi) + (0x2430ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142051E10;
    L_142051EE3:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x44)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142051EEF;
    r8 = (u64)(u32)(*(u16*)(r14 + 0x48));
    goto L_142051F03;
    L_142051EEF:;
    rax = (u64)(u32)(((i32)(*(u16*)(r14 + 0x38)) * (i32)(0x32ULL)));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7ffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7ffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7ffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + rax);
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    L_142051F03:;
    rax = (u64)(u32)(0x66666667ULL);
    *(u16*)(r14 + 0x10c) = (u16)((u32)(r8));
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    *(u8*)(r14 + 0x110) = (u8)((u8)(r12));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x108) = (u16)((u32)(rdx));
    { u16 _a = (u16)(*(u16*)(r14 + 0x2474)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142051F3B;
    r8 = (u64)(u32)(*(u16*)(r14 + 0x2478));
    goto L_142051F4F;
    L_142051F3B:;
    rax = (u64)(u32)(((i32)(*(u16*)(r14 + 0x38)) * (i32)(0x32ULL)));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7ffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7ffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7ffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + rax);
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0xbULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0xbULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0xbULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    L_142051F4F:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_142053330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14205334B;
    rdi = (u64)(u32)(*(u16*)(rdx + 0x10));
    rbx = (u64)(u32)(*(u16*)(rdx + 0x14));
    goto L_142053351;
    L_14205334B:;
    rdi = (u64)(u32)(*(u16*)(rdx + 8));
    rbx = (u64)(u32)(*(u16*)(rdx + 0xc));
    L_142053351:;
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rdi));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rcx + 0x34) = (u16)(0x80000000ULL);
    *(u16*)(rcx + 0x38) = (u16)(0ULL);
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(*(u16*)(rsp + 0xd0));
    return rax;
}

u64 sub_142053370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x898ULL)));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx + rdx + 0x40));
    rcx = (u64)(u32)(*(u16*)(rcx + rdx + 0x38));
    rdx = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)((long long)(short)(*(u16*)(r15 + 0x1c)));
    *(u16*)(r9) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_1420536D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1420536D0:;
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    rax = (u64)(rax + 0x80);
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420536D0;
    r11 = (u64)(u32)(*(u16*)(rdi + 8));
    rbp = (u64)(u32)((u32)(rbx));
    r10 = (u64)(u32)(*(u16*)(rdi + 0x14));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(r11))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rbp)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x1a0));
    return rax;
}

u64 sub_1420537AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((long long)(short)(*(u16*)(r14 + 2)));
    rdx = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)((long long)(short)(*(u16*)(r14)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r14 - 4)));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_1420428B0_sub_1420537AA(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(rbx + rax);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r12))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1420537FC;
    r9 = (u64)((u64)(&g_rip_1428D02F0));
    L_1420537E0:;
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r9 + rdx*4))));
    *(u16*)(rsp + rcx*4 + 0x30) = (u16)(((*(u16*)(rsp + rcx*4 + 0x30)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsp + rcx*4 + 0x30)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + rcx*4 + 0x30)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1420537E0;
    L_1420537FC:;
    r14 = (u64)(((r14) + (0x48ULL)));
    zf = ((u64)(((r14) + (0x48ULL))) == 0); sf = ((u64)(((r14) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142053A8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)(*(u16*)(rbp + 0x48000000)); *(u16*)(rbp + 0x48000000) = (u16)(_xt); }
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (u64)(rsp + 0x78);
    return rax;
}

u64 sub_142053B64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142060290_sub_142053B64(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x3c0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142053C7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x3d0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)(6ULL);
    r12 = (u64)(u32)(0xffffULL);
    return rax;
}

u64 sub_1420541C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x3d0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(r8);
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (!zf) goto L_1420541F0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1420544C0_sub_1420541C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142054292;
    L_1420541F0:;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx + 0x3d0));
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142054217;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142060E30_sub_1420541C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14205428D;
    L_142054217:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)((u32)(rbp));
    if ((!cf && !zf)) { rcx = (u64)(u32)(*(u16*)(rdi)); }
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142054258;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142054271;
    rdx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((u32)(rcx));
    L_142054240:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rdx + 4);
    rcx = (u64)(u32)(*(u16*)(rdx + rax - 4));
    *(u16*)(rdx + rsi - 4) = (u16)((u32)(rcx));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142054240;
    goto L_142054271;
    L_142054258:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142054271;
    r8 = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1404FF610_sub_1420541C0(rcx, rdx, r8, r9);
    L_142054271:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14205428B;
    rax = (u64)(u32)((u32)(rbx));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rbp)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*4);
    rax = F_1404FF610_sub_1420541C0(rcx, rdx, r8, r9);
    L_14205428B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14205428D:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_142054292:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r12 = (u64)(0x2fdaaca868d4f2a9ULL);
    return rax;
}

u64 sub_1420550AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)(*(u16*)(rdx + 0x28));
    rax = F_142048A30_sub_1420550AB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rsi);
    *(u16*)(rax + 0x28) = (u16)(r15);
    rdx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_142048A30_sub_1420550AB(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(r15);
    rdx = (u64)(*(u16*)(rbx + 0x60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14205510D;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_14205D200_sub_1420550AB(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdx + 0x28));
    rax = F_142048A30_sub_1420550AB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x60));
    rcx = (u64)(rsi);
    *(u16*)(rax + 0x28) = (u16)(r15);
    rdx = (u64)(*(u16*)(rbx + 0x60));
    rax = F_142048A30_sub_1420550AB(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x60) = (u16)(r15);
    L_14205510D:;
    rdx = (u64)(*(u16*)(rbx + 0x70));
    rcx = (u64)(rsi);
    rax = F_142048A30_sub_1420550AB(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x70) = (u16)(r15);
    rax = F_142048A30_sub_1420550AB(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x80) = (u16)(r15);
    rcx = (u64)(rsi);
    rax = F_142048A30_sub_1420550AB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142055150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14205541D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142061CD0_sub_14205541D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x2d0));
    r8 = (u64)(rbx + 0x18);
    return rax;
}

u64 sub_142055600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_1428D4DB0));
    rax = F_1420496E0_sub_142055600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142055670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r10 = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x1ce)));
    rbx = (u64)(u32)(0x4000ULL);
    r8 = (u64)(rcx);
    { u16 _a = (u16)((u16)(r10)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142055697;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x1ca)));
    r9 = (u64)(u32)((u32)(rdx));
    return F_1420556CE_sub_142055670(rcx, rdx, r8, r9);
    L_142055697:;
    r11 = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x1d0)));
    r9 = (u64)(u32)((long long)(short)(*(u16*)(rcx + 0x1cc)));
    return rax;
}

u64 sub_142055A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    r10 = (u64)(*(u16*)(rax + 0x90));
    rax = (u64)(u32)(*(u16*)(r10 + 0x78));
    return rax;
}

u64 sub_142056834(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(rdi)); }
    rax = (u64)(rcx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142056840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(*(u16*)(rbx + rax*4 + 0x1ac));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x320)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142056ADB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_142056AE6_sub_142056ADB(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rcx + 0xc6));
    return rax;
}

u64 sub_142056E9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax*8) = (u16)(((*(u16*)(rax + rax*8)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax + rax*8)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax + rax*8)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0xe0));
    rdx = (u64)(r8);
    *(u8*)(rax + rdx) = (u8)(((*(u8*)(rax + rdx)) | (8ULL)));
    zf = ((u8)(((*(u8*)(rax + rdx)) | (8ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rdx)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142056EB1;
    rdx = (u64)(r8);
    L_142056EB1:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1d0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1420575E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x228));
    return rax;
}

u64 sub_142057650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rax - 0x2f) = (u8)(((*(u8*)(rbx + rax - 0x2f)) + ((u8)(rax)) + (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((((u32)(rdx)) + (0ULL) + (cf ? 1 : 0)));
    r11 = (u64)(u32)(((i32)((u32)(r11)) * (i32)((u32)(r9))));
    return rax;
}

u64 sub_1420577BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(rcx + 0x2c0));
    return rax;
}

u64 sub_142057A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142057AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rsi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    rbp = (u64)(*(u16*)(rax + 0x90));
    return rax;
}

u64 sub_142057AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x49000000) = (u16)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142057AE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    xmm[0] = (u64)(*(u16*)(rax + 0xf0));
    *(u16*)(rcx + 0x1c0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x100));
    return rax;
}

u64 sub_142057D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x1ce81) = (u8)(((*(u8*)(rcx + 0x1ce81)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x1ce81)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x1ce81)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48) = (u16)(((*(u16*)(rcx + 0x48)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x1c6) = (u16)((u32)(rax));
    xmm[1] = (u64)(*(u16*)(rcx + 0x128));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x210) = (u16)((u32)(r8));
    xmm[0] = (u64)(*(u16*)(rcx + 0xf8));
    *(u16*)(rcx + 0x204) = (u16)(3ULL);
    *(u16*)(rcx + 0x68) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x1fc) = (u16)(0x10001ULL);
    xmm[1] = (u64)(*(u16*)(rcx + 0x108));
    *(u16*)(rcx + 0x200) = (u16)((u16)(rdx));
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x1dc) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rcx + 0x118));
    *(u16*)(rcx + 0x1d4) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x88) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x1c) = (u16)((u32)(r8));
    xmm[1] = (u64)(*(u16*)(rcx + 0x128));
    *(u16*)(rcx + 0x268) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0xf8));
    *(u16*)(rcx + 0xa8) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142057E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (8ULL)));
    zf = ((u8)((((u8)(rax)) + (8ULL))) == 0); sf = ((u8)((((u8)(rax)) + (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x7528787d) = (u8)(((*(u8*)(rbx + 0x7528787d)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x7528787d)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x7528787d)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) - (0ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0ULL)); cf = ((u32)((u32)(rax)) < (u32)(0ULL)); sf = ((u32)((((u32)(rax)) - (0ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax + 0x373)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142057E7C;
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb4));
    rcx = (u64)(*(u16*)(rax + rcx*8 - 0x20));
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb4));
    rcx = (u64)(*(u16*)(rax + rcx*8 - 0x18));
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb4));
    rcx = (u64)(*(u16*)(rax + rcx*8 - 0x10));
    *(u16*)(rbx + 0x110) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb4));
    rax = (u64)(*(u16*)(rbx + 0xc0));
    rcx = (u64)(*(u16*)(rax + rcx*8 - 8));
    *(u16*)(rbx + 0x118) = (u16)(rcx);
    L_142057E7C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1420582A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x140));
    *(u16*)(rcx + 0x2b0) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(r8 + 0x148));
    *(u16*)(rcx + 0x2b8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(r8 + 0x150));
    *(u16*)(rcx + 0x138) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x160));
    *(u16*)(rcx + 0x148) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x170));
    *(u16*)(rcx + 0x158) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x180));
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 0x168) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x68) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x38));
    xmm[1] = (u64)(*(u16*)(rcx + 0x48));
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x58));
    *(u16*)(rcx + 0x88) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x68));
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x38));
    *(u16*)(rcx + 0xa8) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x48));
    *(u16*)(rcx + 0xb8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x58));
    *(u16*)(rcx + 0xc8) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x68));
    *(u16*)(rcx + 0xd8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xe8) = (u16)(xmm[1]);
    rsi = (u64)(u32)(*(u16*)(rdx + 0x188));
    rdi = (u64)(u32)(*(u16*)(rcx + 0x20));
    rsi = (u64)(u32)((((u32)(rsi)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1420583B8;
    rax = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)(rsi*4);
    rax = (u64)(*(u16*)(rcx + 0x28));
    r8 = (u64)(u32)(rdi*4);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_1420582A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420583B6;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdi));
    return F_1420584C5_sub_1420582A0(rcx, rdx, r8, r9);
    L_1420583B6:;
    rdi = (u64)(u32)((u32)(rsi));
    L_1420583B8:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdi));
    rsi = (u64)(u32)(*(u16*)(rbp + 0x18a));
    rdi = (u64)(u32)(*(u16*)(rbx + 0x230));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142058415;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx + 0x238));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_1420582A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x238) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142058413;
    rcx = (u64)(u32)((u16)(rdi));
    *(u16*)(rbx + 0x230) = (u16)((u32)(rcx));
    return F_1420584C5_sub_1420582A0(rcx, rdx, r8, r9);
    L_142058413:;
    rdi = (u64)(u32)((u32)(rsi));
    L_142058415:;
    rax = (u64)(u32)((u16)(rdi));
    *(u16*)(rbx + 0x230) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x104) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 0xf8));
    *(u8*)(rbx + 0x2cc) = (u8)((u8)(rax));
    return rax;
}

u64 sub_142059610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0xb8) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsi + 0x68));
    *(u16*)(rdi + 0xc0) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rsi + 0x90));
    *(u16*)(rdi + 0xc8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(rdi + 0xd0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x78));
    *(u16*)(rdi + 0xd8) = (u16)(rax);
    *(u16*)(rdi + 0xe0) = (u16)((u16)(rbx));
    rax = F_1404FEE30_sub_142059610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rbx = (u64)(*(u16*)(rsi + 0x68));
    rax = (u64)((long long)(i32)((u32)(r14)));
    *(u16*)(rsp + 0x50) = (u16)(r12);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    return rax;
}

u64 sub_1420598DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) ^ (0xffffde2dULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xffffde2dULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xffffde2dULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142057890));
    return rax;
}

u64 sub_14205D07E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x24eb7ULL);
    return rax;
}

u64 sub_14205D0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1420428B0_sub_14205D0B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((u32)(rsi));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1420428B0_sub_14205D0B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x44) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14205D2BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xc5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + rdi));
    return rax;
}

u64 sub_14205DCA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x1a));
    rcx = (u64)(r12);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x30);
    r9 = (u64)(u32)(*(u16*)(rbp - 0x14));
    *(u16*)(rdi + 0x78) = (u16)((u32)(r9));
    rdx = (u64)(u32)(r8 + 4);
    rsi = (u64)(u32)(*(u16*)(rbp - 0x10));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_14205DE45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0xa0));
    rbp = (u64)(u32)((u8)(rdx));
    rsi = (u64)(*(u16*)(rcx + 0x3d0));
    rbx = (u64)(rcx);
    r9 = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_14205DFC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x41) = (u8)(1ULL);
    *(u16*)(rbx + 0x3d8) = (u16)(((*(u16*)(rbx + 0x3d8)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x3d8)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x3d8)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14205DFC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_14205DFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 0xa0));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x3d0));
    r13 = (u64)(r8);
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    rax = (u64)(*(u16*)(r14 + 0x30));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = F_142046760_sub_14205DFF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14205E3D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) | ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x39ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14205EB55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3acd4ed) = (u8)(((*(u8*)(rbx - 0x3acd4ed)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = F_1420428B0_sub_14205EB55(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14205EB5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x142ffced) = (u16)((*(u16*)(rbx - 0x142ffced)) - 1); zf = ((u16)(*(u16*)(rbx - 0x142ffced)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x7eULL) + (cf ? 1 : 0)));
    *(u8*)(rbx + 0x132b0453) = (u8)(((*(u8*)(rbx + 0x132b0453)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14205EC8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(r12 + rdi*4));
    r14 = (u64)(r12 + rdi*4);
    r10 = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_14205ED00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x27);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rcx + 0x18));
    r12 = (u64)(u32)((u8)(r9));
    *(u16*)(rbp + 0x67) = (u16)((u32)(rsi));
    rbx = (u64)(rcx);
    r13 = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(r14 + 0x18e));
    *(u8*)(rbp + 0x6f) = (u8)((u8)(rsi));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14205ED55;
    *(u16*)(r14 + 0x18e) = (u16)((u16)(r8));
    rdi = (u64)(u32)(*(u16*)(rbp + 0x67));
    L_14205ED55:;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(*(u16*)(r14 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14205ED65;
    rdi = (u64)(u32)(0x10ULL);
    return F_14205F613_sub_14205ED00(rcx, rdx, r8, r9);
    L_14205ED65:;
    { u8 _r = (u8)(*(u8*)(rcx + 0x20)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14205EFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    rax = (u64)(u32)(r12 + 4);
    *(u16*)(rbp - 0x29) = (u16)(rsi);
    *(u16*)(rbp - 0x4f) = (u16)((u16)(rax));
    rdx = (u64)(u32)(r8 + 8);
    return rax;
}

u64 sub_14205F060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14205F060:;
    rax = (u64)(u32)(*(u16*)(rcx - 4));
    r9 = (u64)(r9 + 1);
    *(u16*)(r8) = (u16)((u32)(rax));
    r8 = (u64)(r8 + 8);
    rax = (u64)(u32)(*(u16*)(rcx));
    r10 = (u64)(r10 + 2);
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 0x20);
    *(u8*)(r9 - 1) = (u8)(1ULL);
    *(u16*)(r10 - 2) = (u16)((u16)(rdx));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) + 1); zf = ((u16)((u16)(rdx)) == 0);
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14205F060;
    rax = (u64)(u32)(*(u16*)(rbx + 0x58));
    r8 = (u64)(*(u16*)(rbp - 0x61));
    r9 = (u64)(u32)(*(u16*)(rbp + 0x6f));
    rcx = (u64)((long long)(short)((u16)(rdx)));
    *(u16*)(rbp - 0x41) = (u16)(r8);
    *(u16*)(rbp - 0x49) = (u16)(rdi);
    *(u16*)(rdi + rcx*8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x5c));
    *(u16*)(rdi + rcx*8 + 4) = (u16)((u32)(rax));
    *(u8*)(rcx + r8) = (u8)(1ULL);
    *(u16*)(r11 + rcx*2) = (u16)((u16)(rdx));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) + 1); zf = ((u16)((u16)(rdx)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x60));
    *(u16*)(rdi + rcx*8 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x64));
    *(u16*)(rdi + rcx*8 + 0xc) = (u16)((u32)(rax));
    *(u8*)(rcx + r8 + 1) = (u8)(1ULL);
    *(u16*)(r11 + rcx*2 + 2) = (u16)((u16)(rdx));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) + 1); zf = ((u16)((u16)(rdx)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x110));
    *(u16*)(rdi + rcx*8 + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x114));
    *(u16*)(rdi + rcx*8 + 0x14) = (u16)((u32)(rax));
    *(u8*)(rcx + r8 + 2) = (u8)(1ULL);
    *(u16*)(r11 + rcx*2 + 4) = (u16)((u16)(rdx));
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) + 1); zf = ((u16)((u16)(rdx)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x118));
    return rax;
}

u64 sub_142060215(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)(r13);
    rax = F_142048A30_sub_142060215(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x1d));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14206023A;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) + (*(u16*)(rbx))));
    zf = ((u64)(((rax) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14206023E;
    L_14206023A:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    L_14206023E:;
    r14 = (u64)(u32)(*(u16*)(rbp - 0x59));
    r13 = (u64)(*(u16*)(rbp + 0xf));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rdi = (u64)(u32)(*(u16*)(rbp - 0x49));
    r14 = (u64)(u32)((((u32)(r14)) + (*(u16*)(rbp - 0x19))));
    zf = ((u32)((((u32)(r14)) + (*(u16*)(rbp - 0x19)))) == 0); sf = ((u32)((((u32)(r14)) + (*(u16*)(rbp - 0x19)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbp - 0x49) = (u16)((u32)(rdi));
    *(u16*)(rbp - 0x59) = (u16)((u32)(r14));
    return rax;
}

u64 sub_142060960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(r8 + 8));
    r12 = (u64)(u32)((u8)(r9));
    r15 = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) & (0x80ULL)));
    zf = ((u8)((((u8)(r12)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(r12)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsi + 0x90));
    r8 = (u64)(u32)(0x140ULL);
    r13 = (u64)(*(u16*)(rsi + 0xa0));
    rbp = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1420609C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x98) = (u8)((u8)(r12));
    rax = F_1404FF610_sub_1420609C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0xa0)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_142060CE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1428D4CE0) = (u8)(((*(u8*)(&g_rip_1428D4CE0)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(&g_rip_1428D4CE0)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(&g_rip_1428D4CE0)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(&g_rip_1428D4CE0)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(rsi + 0x1e0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1420634D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    return rax;
}

u64 sub_1420645AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)((u32)(r9));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x288));
    r8 = (u64)(u32)((((u32)(r8)) + (0xffffULL)));
    zf = ((u32)((((u32)(r8)) + (0xffffULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xffffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x64) = (u16)((u32)(r8));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420645D8;
    rax = (u64)(u32)(0x3e8ULL);
    *(u16*)(rbx + 0x68) = (u16)((u16)(rax));
    L_1420645D8:;
    rax = (u64)(u32)((u16)(rax));
    *(u16*)(rbx + 0x6a) = (u16)((u16)(r8));
    *(u16*)(rbx + 0x6c) = (u16)((u16)(r10));
    rcx = (u64)(u32)(rax + rax*2);
    rax = (u64)(u32)(0x66666667ULL);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(u32)((long long)(short)((u16)(r8)));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420645FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_151D64923_sub_1420645FF(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x538966c2ULL);
    return rax;
}

u64 sub_142064750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp + 0x6a0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0xd90));
    rdx = (u64)(rsi + 0x114);
    r8 = (u64)(rbp + 0xa80);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0xa80);
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(r15);
    *(u16*)(rbp + 0x9c8) = (u16)(rax);
    rcx = (u64)(rbp + 0x6a0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x18)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xa4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1420647BE;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rbp + 0x6a0);
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(r15);
    *(u8*)(rax + 0xf8) = (u8)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x18)))(rcx, rdx, r8, r9);
    L_1420647BE:;
    rax = (u64)(u32)(*(u16*)(rbp - 0x60));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420647CA;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1420647CD;
    L_1420647CA:;
    r13 = (u64)(u32)((u32)(rax));
    L_1420647CD:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x240)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1420647E0;
    rdx = (u64)(u32)(*(u8*)(rbp - 0x42));
    return F_1420646F0_sub_142064750(rcx, rdx, r8, r9);
    L_1420647E0:;
    rsi = (u64)(*(u16*)(rbp + 0xd98));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rbp + 0xdb0));
    r12 = (u64)(u32)(r15 + 1);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x60);
    rax = (u64)(*(u16*)(rax + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r13));
    rax = F_142045470_sub_142064750(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0xea0));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x6e));
    rdx = (u64)(u32)((u32)(r15));
    *(u16*)(rbx + 0x72) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x106));
    return rax;
}

u64 sub_142065040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x220));
    *(u16*)(rbp + 0x5c4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x228));
    *(u16*)(rbp + 0x5c8) = (u16)(rax);
    return rax;
}

u64 sub_14206527D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14206528E;
    *(u16*)(rcx + 0xfc) = (u16)(0x10000ULL);
    rax = (u64)(u32)(0x10000ULL);
    L_14206528E:;
    *(u16*)(rcx + 0x100) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_142066EA0));
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x98) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u8)(r14));
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    *(u16*)(rsi + 0x60) = (u16)(0x6f75746cULL);
    { u8 _r = (u8)((u8)(r14)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r9 = (u64)(rsi);
    r8 = (u64)(r13);
    rdx = (u64)(r15);
    return rax;
}

u64 sub_1420652C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0xf9) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0xf8) = (u8)((u8)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r15 + 0x2e0));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rcx));
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x248));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142065B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rsi));
    rax = (u64)(rbx + 7);
    r9 = (u64)(u32)(0xffffffffULL);
    rax = (u64)(rax + rax*2);
    r14 = (u64)(u32)((u32)(r9));
    rsi = (u64)(*(u16*)(r15 + rax*8 + 8));
    r11 = (u64)(r15 + rax*8);
    rdi = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_142065DEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rsp + 0x20);
    L_142065DF3:;
    rcx = (u64)(u32)(*(u16*)(rsi + rbx));
    rax = F_142045470_sub_142065DEE(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142065DF3;
    r15 = (u64)(*(u16*)(r13 + 0x2e0));
    return rax;
}

u64 sub_142065E0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + 9));
    rax = (u64)(u32)(r15 + 6);
    return F_142065F49_sub_142065E0E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 4));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0xa0) = (u16)(r12);
    return rax;
}

u64 sub_142066075(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x18) = (u16)(((*(u16*)(rbp - 0x18)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x18)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x18)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(rdi + 0xb0);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rsi);
    rax = F_142048A30_sub_142066075(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r12);
    *(u8*)(rbx - 8) = (u8)((u8)(r12));
    rbx = (u64)(rbx + 0x18);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1420660A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r15 + 0x2e0));
    rcx = (u64)(rsi);
    rax = F_142048A30_sub_1420660A0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r15 + 0x2e0) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_142066187(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x54c696f9ULL);
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)(0x91ULL);
    rcx = (u64)(u32)(rdi);
    *(u8*)(rcx + 0xd8) = (u8)(((*(u8*)(rcx + 0xd8)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0xe8));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0xf8));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x108));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142066360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u16)(r15));
    rbx = (u64)(u32)((u32)(r15));
    rax = F_1420465F0_sub_142066360(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_1420664C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0xa0));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1420664D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142066449_sub_1420664D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xa0));
    rcx = (u64)(rdi);
    rax = (u64)(((rax) + (*(u16*)(rdi + 0x98))));
    zf = ((u64)(((rax) + (*(u16*)(rdi + 0x98)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi + 0x98)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x40)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(0xaULL);
    rsi = (u64)(*(u16*)(rdi + 0x10));
    return rax;
}

u64 sub_142066B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x2f8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbp + 0x230)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142066B40;
    *(u16*)(rbx + 0x2f0) = (u16)((u32)(rsi));
    return F_142066DC2_sub_142066B20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2f0) = (u16)((u32)(rsi));
    L_142066B40:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    *(u16*)(rbx + 0x240) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rbp + 0x198)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142066BA2;
    rax = (u64)(u32)(*(u16*)(rbp + 0x178));
    *(u16*)(rbx + 0x220) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x180));
    *(u16*)(rbx + 0x208) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x1a8));
    *(u16*)(rbx + 0x228) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x1b0));
    *(u16*)(rbx + 0x230) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x1e0));
    *(u16*)(rbx + 0x238) = (u16)(rax);
    *(u16*)(rbp + 0x198) = (u16)((u32)(rsi));
    *(u16*)(rbp + 0x1e0) = (u16)(rsi);
    L_142066BA2:;
    { u16 _a = (u16)(*(u16*)(rbp + 0xd0)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)(3ULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x230));
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbp + 0xd0) = (u16)((u32)(rsi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1e0)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp + 0x230) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0xb8));
    *(u16*)(rbx + 0x210) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xe0));
    *(u16*)(rbx + 0x250) = (u16)(rax);
    return rax;
}

u64 sub_142066D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_142066D4D;
    rcx = (u64)(u32)(rdi + 1);
    *(u16*)(rbp + 0x238) = (u16)((u32)(rcx));
    L_142066D4D:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r13 = (u64)(((r13) + (2ULL)));
    zf = ((u64)(((r13) + (2ULL))) == 0); sf = ((u64)(((r13) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (8ULL)));
    zf = ((u64)(((r12) + (8ULL))) == 0); sf = ((u64)(((r12) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142067320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x10));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_142067344;
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142067344:;
    r10 = (u64)(u32)(*(u8*)(rsi));
    rcx = (u64)(u32)(1ULL);
    { u8 _a = (u8)((u8)(r10)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_142067364;
    rax = (u64)(u32)((u32)(rcx));
    L_142067354:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx + rax*4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_142067376;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142067354;
    L_142067364:;
    rax = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)(*(u16*)(rax + r10*4 - 4));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142067376:;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rax*4);
    rbx = (u64)(rax*4 - 4);
    rax = (u64)(u32)(*(u16*)(rbx + rdx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + rdx));
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_14203F370_sub_142067320(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(u32)(*(u16*)(rbx + rcx));
    r8 = (u64)(u32)(*(u16*)(rdi + rcx));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142069300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x2e0));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142069BBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x270));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FFC70_sub_142069BBA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14206A710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(r14));
    rax = F_142042780_sub_14206A710(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x20));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(r15));
    r14 = (u64)(u32)((u32)(rax));
    rax = F_142042780_sub_14206A710(rcx, rdx, r8, r9);
    return F_14206A84C_sub_14206A710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rdx));
    rax = F_1420454F0_sub_14206A710(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1428D5E50));
    rax = (u64)(*(u16*)(rcx + 0x3a8));
    rcx = (u64)(*(u16*)(rcx + 0x90));
    rdi = (u64)(*(u16*)(rax + 0x10d8));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_142040260_sub_14206A710(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14206A9E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14206A9CF_sub_14206A9E7(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14206B18E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 2);
    rax = F_142048B40_sub_14206B18E(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rax);
    return rax;
}

u64 sub_14206C731(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    return rax;
}

u64 sub_14206C746(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsi + 0x30));
    return rax;
}

u64 sub_14206C923(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xc4ULL);
    return rax;
}

u64 sub_14206CD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u8)(rbx));
    r9 = (u64)(u32)((((u32)(r9)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(4ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (0xfULL)));
    zf = ((u32)((((u32)(r9)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r9)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14206CD42;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x3e8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14206CD39;
    r12 = (u64)(u32)(1ULL);
    return F_14206CD00_sub_14206CD10(rcx, rdx, r8, r9);
    L_14206CD39:;
    rax = (u64)(u32)(rsi + rsi*4);
    rsi = (u64)(u32)(r9 + rax*2);
    return F_14206CD00_sub_14206CD10(rcx, rdx, r8, r9);
    L_14206CD42:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x70));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14206CD4E;
    rsi = (u64)(u32)((0 - ((u32)(rsi))));
    L_14206CD4E:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206CD63;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206CD86;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14206CD63;
    L_14206CD5D:;
    r10 = (u64)(u32)(0x7fffffffULL);
    L_14206CD63:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r10)); }
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14206CD86:;
    rax = (u64)(u32)(r14 + r9);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(r15 + rsi);
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206CE95;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14206CE44;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x7fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14206CDC8;
    rdx = (u64)(u32)(0xaULL);
    rcx = (u64)(u32)((u32)(r8));
    rax = F_14203F370_sub_14206CD10(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(r13) = (u16)((u32)(rbx));
    goto L_14206CD63;
    L_14206CDC8:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14206CE32;
    rax = (u64)(u32)(5ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rax = (u64)(u32)((u32)(rbx)); }
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14206CE32;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1428D5FE8));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r10 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(r9 + rax*4))));
    rcx = (u64)(u32)((u32)(r8));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x7fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14206CE16;
    rax = (u64)(u32)(0x66666667ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_14206CE16:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x7fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rbx = (u64)(u32)((u32)(r10)); }
    r10 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((((u32)(r10)) << (0x10ULL)));
    zf = ((u32)((((u32)(r10)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(r10)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13) = (u16)((u32)(rbx));
    goto L_14206CD63;
    L_14206CE32:;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((((u32)(r10)) << (0x10ULL)));
    zf = ((u32)((((u32)(r10)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(r10)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13) = (u16)((u32)(rbx));
    goto L_14206CD63;
    L_14206CE44:;
    r10 = (u64)((long long)(i32)((u32)(rdi)));
    r9 = (u64)((u64)(&g_rip_1428D5FE8));
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)(*(u16*)(r9 + r10*4 - 0x14));
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14206CE7C;
    rdx = (u64)(u32)(*(u16*)(r9 + r10*4 - 0x10));
    rcx = (u64)(u32)((u32)(r8));
    rax = F_14203F370_sub_14206CD10(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-4LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-4LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-4LL)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rax));
    *(u16*)(r13) = (u16)((u32)(rbx));
    goto L_14206CD63;
    L_14206CE7C:;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((u32)(r8));
    rax = F_14203F370_sub_14206CD10(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-5LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-5LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-5LL)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rax));
    *(u16*)(r13) = (u16)((u32)(rbx));
    goto L_14206CD63;
    L_14206CE95:;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14206CD5D;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-5LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14206CD63;
    r9 = (u64)((u64)(&g_rip_1428D5FE8));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14206CECC;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(r9);
    rax = (u64)(((rax) << (2ULL)));
    zf = ((u64)(((rax) << (2ULL))) == 0); sf = ((u64)(((rax) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)(*(u16*)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    L_14206CECC:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14206D410(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp - 0x7d0);
    rsp = (u64)(((rsp) - (0x8d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x8d0ULL)); cf = ((u64)(rsp) < (u64)(0x8d0ULL)); sf = ((u64)(((rsp) - (0x8d0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 8));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0xffffULL);
    r15 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rcx);
    *(u8*)(rbp + 0x810) = (u8)(0ULL);
    return rax;
}

u64 sub_14206EBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rax = F_142044EB0_sub_14206EBF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1428D5E50));
    rcx = (u64)(*(u16*)(rax + 0x90));
    rdi = (u64)(*(u16*)(rax + 0x1d8));
    return rax;
}

u64 sub_14206EE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x14e8bULL);
    *(u8*)(rcx + rcx*4 + 0x4b) = (u8)(((*(u8*)(rcx + rcx*4 + 0x4b)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4b)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4b)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u16*)(rbx + 0x150));
    rax = (u64)(u32)((((u32)(rax)) + (0xffffULL)));
    zf = ((u32)((((u32)(rax)) + (0xffffULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x154));
    rax = (u64)(u32)(*(u16*)(rbx + 0x68));
    r8 = (u64)(u32)((((u32)(r8)) + (0xffffULL)));
    zf = ((u32)((((u32)(r8)) + (0xffffULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xffffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x64) = (u16)((u32)(r8));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14206EEB3;
    rax = (u64)(u32)(0x3e8ULL);
    *(u16*)(rbx + 0x68) = (u16)((u16)(rax));
    L_14206EEB3:;
    rax = (u64)(u32)((u16)(rax));
    *(u16*)(rbx + 0x6a) = (u16)((u16)(r8));
    *(u16*)(rbx + 0x6c) = (u16)((u16)(r9));
    rcx = (u64)(u32)(rax + rax*2);
    rax = (u64)(u32)(0x66666667ULL);
    return rax;
}

u64 sub_14206EF3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x98ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(r15);
    return rax;
}

u64 sub_14206EF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0x48000000)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    rsi = (u64)(u32)((u32)(r15));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1b0)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14206EFD4;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)(u32)((u32)(r15));
    L_14206EF80:;
    rdi = (u64)(*(u16*)(rbx + 0x1d0));
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14206EFB5;
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp);
    rax = F_142048A30_sub_14206EF50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbp);
    *(u16*)(rax) = (u16)(r15);
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = F_142048A30_sub_14206EF50(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(r15);
    L_14206EFB5:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x1b0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14206EF80;
    rdx = (u64)(*(u16*)(rbx + 0x1d0));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    L_14206EFD4:;
    rcx = (u64)(rbp);
    rax = F_142048A30_sub_14206EF50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x1d0) = (u16)(r15);
    rdx = (u64)(*(u16*)(rbx + 0x110));
    return rax;
}

u64 sub_14206EFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_142048A30_sub_14206EFF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x118));
    rcx = (u64)(rbp);
    *(u16*)(rbx + 0x110) = (u16)(r15);
    rax = F_142048A30_sub_14206EFF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x120));
    rcx = (u64)(rbp);
    *(u16*)(rbx + 0x118) = (u16)(r15);
    rax = F_142048A30_sub_14206EFF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x128));
    rcx = (u64)(rbp);
    *(u16*)(rbx + 0x120) = (u16)(r15);
    rax = F_142048A30_sub_14206EFF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x130));
    rcx = (u64)(rbp);
    *(u16*)(rbx + 0x128) = (u16)(r15);
    rax = F_142048A30_sub_14206EFF0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x130) = (u16)(r15);
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rbx + 0x1b8));
    rax = F_142048A30_sub_14206EFF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0xe8));
    return rax;
}

u64 sub_14206F330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    rax = F_142043F50_sub_14206F330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14206F9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rcx + 0x20) = (u8)(((*(u8*)(rcx + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp - 0x3c));
    *(u16*)(rdi + 0x1c0) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1a4));
    return rax;
}

u64 sub_14206FAF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x50)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142070C9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14203F1B0_sub_142070C9A(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x230)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)((u32)(rax));
    if (zf) goto L_142070CB7;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_142070CB7;
    rdx = (u64)(u32)(2ULL);
    L_142070CB7:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1420710B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0xf0));
    rdx = (u64)(rcx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx + 0xf8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1420710D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x118) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x128) = (u16)(rax);
    *(u16*)(rdx + 0x120) = (u16)(rcx);
    return rax;
}

u64 sub_142071208(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rax + 0x228))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 0x228)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 0x228)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x60) = (u16)(0x6f75746cULL);
    *(u16*)(rsp + 0x48) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r13) = (u16)((u32)(r12));
    rbx = (u64)(u32)(*(u16*)(rcx + 8));
    rdi = (u64)(u32)(*(u16*)(rcx + 0xc));
    rsi = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r15 + 0x120));
    return rax;
}

u64 sub_142071299(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x18) = (u8)(((*(u8*)(rcx + 0x18)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x98) = (u16)((u32)(rdx));
    *(u16*)(r13) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(r13 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(r13 + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r13 + 0x20));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x20) = (u16)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1420712E8;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1a)), _b = (u16)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1420712E8;
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((8ULL) & 31))));
    *(u16*)(r13 + 0x20) = (u16)((u32)(rax));
    L_1420712E8:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    r9 = (u64)(u32)((u32)(r12));
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r15 + 0x40) = (u16)((u32)(r12));
    *(u16*)(r15 + 0x4c) = (u16)((u32)(r12));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18c));
    r10 = (u64)(u32)(*(u16*)(rbx + 0x188));
    return rax;
}

u64 sub_142071487(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 - 0x2e) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x2e)) << ((0x85ULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x2e)) >> ((8 - ((0x85ULL) & 7)) & 7))));
    return rax;
}

u64 sub_14207149B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x28) = (u8)(((*(u8*)(rbx + rcx*4 - 0x28)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x28)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x28)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_142071500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142071502:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    L_142071510:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142071551;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) >> (1ULL)));
    zf = ((u32)((((u32)(r9)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + rdx*8)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142071540;
    rcx = (u64)(u32)(r9 + 1);
    if (!cf) { r8 = (u64)(u32)((u32)(r9)); }
    if (!cf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rcx));
    goto L_142071510;
    L_142071540:;
    rdi = (u64)(u32)((u32)(r9));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142071502;
    rax = (u64)(u32)(r9 + 1);
    *(u16*)(rsi) = (u16)((u32)(r10));
    goto L_142071576;
    L_142071551:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14207156E;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142071570;
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(rax + 1);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsi) = (u16)((u32)(rcx));
    goto L_142071576;
    L_14207156E:;
    rax = (u64)(u32)((u32)(rdi));
    L_142071570:;
    *(u16*)(rsi) = (u16)(0ULL);
    L_142071576:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    return rax;
}

u64 sub_142071600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142071623;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x218)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142071623;
    rax = (u64)(*(u16*)(rax + 0x228));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + rcx*8 + 4));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rcx));
    return rax;
    L_142071623:;
    rax = (u64)(u32)(6ULL);
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rbx = (u64)(u32)(0x66a479c5ULL);
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x80));
    return rax;
}

u64 sub_142071D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x10));
    *(u8*)(r9 + 0x30) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142071E5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_142071E69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x18ULL);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rcx = (u64)(r10);
    return rax;
}

u64 sub_142071E75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142048B40_sub_142071E75(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_142072636(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r13 + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax + rcx*4));
    *(u16*)(r9 + 4) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1420741B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xd8) = (u16)((u32)(rax));
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    return rax;
}

u64 sub_142074900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207499E;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(u32)(rcx - 0x30);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_142074951;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x48)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420749A6;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14207499E;
    rbp = (u64)(*(u16*)(rbx));
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) - (rbp)));
    zf = ((u64)(rcx) == (u64)(rbp)); cf = ((u64)(rcx) < (u64)(rbp)); sf = ((u64)(((rcx) - (rbp))) >> (63)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rcx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1420749CB;
    *(u16*)(rbx + 0x110) = (u16)((u32)(rcx));
    goto L_1420749CB;
    L_142074951:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x3cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14207499E;
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x40)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420749A6;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x38)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1420749C4;
    rax = (u64)(rbp);
    L_142074974:;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074980;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    goto L_142074985;
    L_142074980:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x3eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1420749BB;
    L_142074985:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x40)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420749A6;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142074974;
    L_14207499E:;
    rax = (u64)(u32)(3ULL);
    L_1420749A3:;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    L_1420749A6:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1420749BB:;
    *(u16*)(rbx + 0x110) = (u16)((u32)(rdi));
    *(u16*)(rbx) = (u16)(rbp);
    L_1420749C4:;
    rdi = (u64)(rbx + 0x118);
    L_1420749CB:;
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207499E;
    { u16 _a = (u16)(*(u16*)(r13 + 0x18)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14207499E;
    rax = (u64)(*(u16*)(r12));
    rbp = (u64)(rbx + 0x178);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x110));
    r8 = (u64)(r15);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rax = (u64)(*(u16*)(r12));
    r8 = (u64)(r15);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x110));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rax = (u64)(*(u16*)(r12));
    r8 = (u64)(r15);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rcx = (u64)(rbx);
    r12 = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x38)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)((u64)(&g_rip_1428D5040));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142074BD1;
    r13 = (u64)(rsi);
    L_142074A3D:;
    rax = (u64)(u32)(*(u8*)(rdi));
    rcx = (u64)(0x100003601ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x65ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074A76;
    rax = (u64)(rdi + 3);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142074A7E;
    { u8 _a = (u8)(*(u8*)(rdi + 1)), _b = (u8)(0x6eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074A7E;
    { u8 _a = (u8)(*(u8*)(rdi + 2)), _b = (u8)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074A7E;
    rax = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_142074A7E;
    cf = ((u64)(rcx) >> ((rax) & 63)) & 1;
    if (cf) goto L_142074BC3;
    goto L_142074A7E;
    L_142074A76:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142074BC3;
    L_142074A7E:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x40)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207499E;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1420749A6;
    rbp = (u64)(u32)(*(u8*)(rdi));
    { u8 _a = (u8)((u8)(rbp)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142074AAC;
    { u8 _a = (u8)((u8)(rbp)), _b = (u8)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074BAA;
    L_142074AAC:;
    { u8 _a = (u8)((u8)(rbp)), _b = (u8)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207499E;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r8 = (u64)(rdi);
    { u8 _a = (u8)((u8)(rbp)), _b = (u8)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r15 = (u64)(u32)(rcx - 1);
    if (!zf) { r15 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rbx + 0x118);
    r9 = (u64)(u32)(r15 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x168)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rax = (u64)(*(u16*)(rbx + 0x140));
    rax = (u64)(*(u16*)(rax + r13));
    *(u8*)(r15 + rax) = (u8)((u8)(rsi));
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074B44;
    rax = (u64)(*(u16*)(rbx + 0x140));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rax + r13));
    L_142074B20:;
    rax = (u64)((u64)(&g_rip_1428D5040));
    rax = (u64)(u32)(*(u8*)(rax + rcx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rdx + rcx - 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074B44;
    { u64 _a = (u64)(rcx), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142074B20;
    *(u16*)(rsp + 0x68) = (u16)((u32)(r12));
    *(u8*)(rsp + 0x60) = (u8)(1ULL);
    L_142074B44:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x38)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rbp)), _b = (u8)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074B56;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x40)))(rcx, rdx, r8, r9);
    L_142074B56:;
    rbp = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x48)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14207499E;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    r8 = (u64)(rbp);
    rbp = (u64)(rbx + 0x178);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rbp);
    r9 = (u64)(u32)(rdi + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rax = (u64)(*(u16*)(rbp + 0x28));
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    rax = (u64)(*(u16*)(rax + r13));
    r13 = (u64)(((r13) + (8ULL)));
    zf = ((u64)(((r13) + (8ULL))) == 0); sf = ((u64)(((r13) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rax) = (u8)((u8)(rsi));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(*(u16*)(rbx + 0x110)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_142074BC3;
    goto L_142074BB1;
    L_142074BAA:;
    rbp = (u64)(rbx + 0x178);
    L_142074BB1:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x38)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142074A3D;
    L_142074BC3:;
    rcx = (u64)((u64)(&g_rip_1428D5040));
    r13 = (u64)(rbx + 0x1d8);
    L_142074BD1:;
    *(u16*)(rbx + 0x110) = (u16)((u32)(r12));
    { u8 _a = (u8)(*(u8*)(rsp + 0x60)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14207499E;
    r14 = (u64)(rbx + 0x118);
    rax = (u64)(*(u16*)(r14 + 0x28));
    r8 = (u64)(*(u16*)(rax));
    L_142074BF1:;
    rax = (u64)(u32)(*(u8*)(rcx + rsi));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(r8 + rsi - 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142074C0A;
    { u64 _a = (u64)(rsi), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142074BF1;
    goto L_1420749A6;
    L_142074C0A:;
    rax = (u64)(*(u16*)(r14 + 0x30));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    r15 = (u64)((long long)(short)(*(u16*)(rsp + 0x68)));
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(r14 + 0x30));
    rdi = (u64)(r15*4);
    r8 = (u64)(*(u16*)(r14 + 0x28));
    rsi = (u64)(r15*8);
    rcx = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(rax + rdi));
    r8 = (u64)(*(u16*)(r8 + rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(rax + rdi));
    r8 = (u64)(*(u16*)(r8 + rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r13 + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1420749A3;
    rax = (u64)(*(u16*)(r13 + 0x30));
    rdx = (u64)(u32)((u32)(r15));
    r8 = (u64)(*(u16*)(r13 + 0x28));
    rcx = (u64)(r14);
    r9 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r14 + 0x50)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1420759A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(*(u16*)(rdx + 0x98));
    rdi = (u64)(rdx);
    rax = (u64)(u32)((u32)(r8));
    rsi = (u64)(rcx);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u16)(rax));
    rax = F_142076130_sub_1420759A7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142075D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x60));
    return rax;
}

u64 sub_142076132(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x2f);
    return rax;
}

u64 sub_142076DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142076DE0:;
    rax = (u64)(u32)(*(u8*)(rdi + rcx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rdx + rcx - 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142076E05;
    { u64 _a = (u64)(rcx), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142076DE0;
    *(u16*)(rsp + 0x28) = (u16)(0x756e6963ULL);
    *(u16*)(rsp + 0x2c) = (u16)(0x10003ULL);
    goto L_142076E0A;
    L_142076E05:;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    L_142076E0A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1428D8B40));
    rax = F_14203F1B0_sub_142076DE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)(0x5dfc39acULL);
    return rax;
}

u64 sub_142076EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142076EF6;
    r8 = (u64)(u32)(7ULL);
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142076EF6:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x154));
    return rax;
}

u64 sub_142076F41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rax) = (u16)(((*(u16*)(rcx + rax)) + (0ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x170)));
    return rax;
}

u64 sub_142077100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142046760_sub_142077100(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142077206;
    rdx = (u64)(*(u16*)(rbx + 0x78));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r12);
    rax = F_142045FF0_sub_142077100(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142077206;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x1cc));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14207717F;
    r8 = (u64)(*(u16*)(rbx + 0x78));
    r9 = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14207717F;
    L_142077140:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) & (0x55ULL)));
    zf = ((u32)((((u32)(rax)) & (0x55ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x55ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x55ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x55ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x55ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x33ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x33ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x33ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x33ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x33ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x33ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (4ULL)));
    zf = ((u8)((((u8)(rcx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 1) = (u8)((u8)(rax));
    r9 = (u64)(((r9) - (r14)));
    zf = ((u64)(r9) == (u64)(r14)); cf = ((u64)(r9) < (u64)(r14)); sf = ((u64)(((r9) - (r14))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142077140;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x1cc));
    L_14207717F:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142077206;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r14)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1420771D6;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142077206;
    rax = (u64)(*(u16*)(rbx + 0x78));
    r8 = (u64)(u32)((u32)(rsi));
    { u64 _a = (u64)(r8), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142077206;
    r8 = (u64)(((r8) >> (2ULL)));
    zf = ((u64)(((r8) >> (2ULL))) == 0); sf = ((u64)(((r8) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1420771B0:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + 3));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + 2));
    *(u8*)(rax + 3) = (u8)((u8)(rdx));
    rdx = (u64)(u32)(*(u8*)(rax + 1));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    *(u8*)(rax + 2) = (u8)((u8)(rdx));
    rax = (u64)(rax + 4);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420771B0;
    goto L_142077206;
    L_1420771D6:;
    rdx = (u64)(*(u16*)(rbx + 0x78));
    r8 = (u64)(u32)((u32)(rsi));
    { u64 _a = (u64)(r8), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142077206;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1420771F0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rdx) = (u8)((u8)(rax));
    *(u8*)(rdx + 1) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1420771F0;
    L_142077206:;
    rax = (u64)(u32)((u32)(rdi));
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
    rsp = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u64)(long long)(-0x7bLL))));
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + (0x62ULL) + (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x40ULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rax = F_1420772B0_sub_142077100(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142077280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x128));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x130));
    return rax;
}

u64 sub_14207897C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    { u64 _xt = (u64)((u32)(rsi)); rsi = (u64)(u32)(*(u16*)(rdx + 0x2b000000)); *(u16*)(rdx + 0x2b000000) = (u16)(_xt); }
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xfULL)));
    zf = ((u8)((((u8)(rax)) | (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rsp)); rsp = (u64)(u32)(*(u16*)(rdi - 0x75000000)); *(u16*)(rdi - 0x75000000) = (u16)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL)));
    zf = ((u8)((((u8)(rax)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1420790C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    rsi = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x740ULL);
    rdi = (u64)(r9);
    return rax;
}

u64 sub_1420794C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x40));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx + 0x104) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x44));
    *(u16*)(rbx + 0x108) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x48));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x4c));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x50));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x54));
    *(u16*)(rbx + 0x118) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    *(u16*)(rbx + 0x11c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    *(u16*)(rbx + 0x120) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_142079623(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x19);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    r8 = (u64)(rbx + 0xb0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    rdx = (u64)(rbp + 7);
    return rax;
}

u64 sub_1420796D0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsi = (u64)(*(u16*)(rdx + 0x3a8));
    r14 = (u64)(r8);
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(0x448ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r9);
    rdi = (u64)(rcx);
    rax = F_1404FF610_sub_1420796D0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rbx);
    *(u8*)(rdi + 0x59) = (u8)(1ULL);
    return rax;
}

u64 sub_14207A110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14207A168(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33450455) = (u8)(((*(u8*)(rbp + 0x33450455)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbp + 0x33450455)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbp + 0x33450455)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbp + 0x33450455)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x6cULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x6cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_142048B40_sub_14207A168(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14207A1B8;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x18) = (u16)(0xdeadbeefULL);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rbp));
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D9410));
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1428D9420));
    *(u16*)(rbx + 0x50) = (u16)(xmm[1]);
    goto L_14207A1CC;
    L_14207A1B8:;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rdi);
    rax = F_142048A30_sub_14207A168(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    L_14207A1CC:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14207A2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14207A690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    *(u16*)(rdx + 0x10) = (u16)((u32)(r15));
    rsi = (u64)(rcx);
    *(u16*)(rdx) = (u16)(r15);
    rbp = (u64)(0x100003601ULL);
    *(u16*)(rdx + 8) = (u16)(r15);
    rdi = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_14207A767(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14207A780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rdi);
    rax = F_142085430_sub_14207A780(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return F_14207A74C_sub_14207A780(rcx, rdx, r8, r9);
    rax = (u64)(r8 + 1);
    *(u16*)(rdx + 0x10) = (u16)(3ULL);
    return rax;
}

u64 sub_14207AB5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x17);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r12 = (u64)(u32)((u32)(r9));
    rdx = (u64)(rbp - 0x11);
    r13 = (u64)(rcx);
    rax = F_14207A690_sub_14207AB5D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14207B7AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142041580_sub_14207B7AB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x38));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x68) = (u16)(rcx);
    *(u16*)(rbx + 0x60) = (u16)(rbp);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14207B7D5;
    rax = (u64)(*(u16*)(rdi + 0xf0));
    rcx = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    L_14207B7D5:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    *(u16*)(rbx + 0x38) = (u16)(rbp);
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D94A0));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1428D94B0));
    *(u16*)(rbx + 0x80) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428D94C0));
    *(u16*)(rbx + 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1428D94D0));
    return rax;
}

u64 sub_14207BD6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xa0) = (u16)(((*(u16*)(rbx + 0xa0)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _a = (u64)(r11), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rsi + 0x48)) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_14207BDB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(r11 + rcx) = (u8)((u8)(rax));
    *(u16*)(rbx + 2) = (u16)((*(u16*)(rbx + 2)) + 1); zf = ((u16)(*(u16*)(rbx + 2)) == 0);
    return rax;
}

u64 sub_14207C1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(r8));
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_14207C260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x3a0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x688));
    *(u16*)(rbx + 0x3a8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x720));
    *(u16*)(rbx + 0x3d0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x728));
    *(u16*)(rbx + 0x3d8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14207C363(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48000003) = (u16)(((*(u16*)(rax + 0x48000003)) + ((u64)(long long)(-0x75LL))));
    zf = ((u16)(((*(u16*)(rax + 0x48000003)) + ((u64)(long long)(-0x75LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48000003)) + ((u64)(long long)(-0x75LL)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rax + 4)); *(u16*)(rax + 4) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x388) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14207C379(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14207C7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_14207D2C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_18A0B5BD1_sub_14207D2C9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x328));
    rcx = (u64)(u32)(*(u16*)(rax + 0x184));
    return rax;
}

u64 sub_14207DAAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(0xd4ULL);
    rax = F_142042780_sub_14207DAAA(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((((u32)(r15)) << (0x10ULL)));
    zf = ((u32)((((u32)(r15)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(r15)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(r15));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14203F370_sub_14207DAAA(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14207DB15;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsp + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14207DB07;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14203F370_sub_14207DAAA(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rax))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r14)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - (*(u16*)(rsp + 0x20))));
    zf = ((u32)((u32)(rsi)) == (u32)(*(u16*)(rsp + 0x20))); cf = ((u32)((u32)(rsi)) < (u32)(*(u16*)(rsp + 0x20))); sf = ((u32)((((u32)(rsi)) - (*(u16*)(rsp + 0x20)))) >> (31)) & 1; of = 0;
    if (zf) goto L_14207DB07;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(r12))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rbp)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((u32)(r14));
    rax = F_142042780_sub_14207DAAA(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((((u32)(r12)) << (0x10ULL)));
    zf = ((u32)((((u32)(r12)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(r12)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(r12));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14203F370_sub_14207DAAA(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14207DB15;
    L_14207DB07:;
    rbp = (u64)(u32)((((u32)(rbp)) << (0x10ULL)));
    zf = ((u32)((((u32)(rbp)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rbp)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14203F370_sub_14207DAAA(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_14207DB15:;
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x80));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14203F370_sub_14207DAAA(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0xa0));
    r10 = (u64)(u32)((u32)(rax));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(r8));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r13 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_14207DF73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x74) = (u16)((u32)(rdi));
    rbp = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(r15);
    r9 = (u64)(u32)(*(u16*)(rbx - 8));
    r8 = (u64)(u32)(*(u16*)(rbx - 0xc));
    return rax;
}

u64 sub_14207DF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx - 0x10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    return rax;
}

u64 sub_14207E120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rdx + 0x10));
    rsi = (u64)(r8);
    r15 = (u64)(*(u16*)(rdx + 0x18));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x98));
    r15 = (u64)(((r15) - (r10)));
    zf = ((u64)(r15) == (u64)(r10)); cf = ((u64)(r15) < (u64)(r10)); sf = ((u64)(((r15) - (r10))) >> (63)) & 1; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_14207EB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + rcx);
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14207EB3C;
    rdx = (u64)(u32)((0 - ((u32)(rdx))));
    *(u16*)(rdi) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x490c));
    *(u16*)(rsi) = (u16)((u32)(rdx));
    goto L_14207EBDC;
    L_14207EB3C:;
    rcx = (u64)(u32)(0xffff4cceULL);
    rax = F_1420428B0_sub_14207EB20(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rcx = (u64)(u32)(0x4ccdULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x490c));
    rax = F_1420428B0_sub_14207EB20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rsi) = (u16)((u32)(rax));
    goto L_14207EBDC;
    r9 = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)((0 - ((u32)(r9))));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14207EB94;
    rax = (u64)(u32)(r8 + r8);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14207EB7E;
    L_14207EB72:;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x490c));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14207EBDA;
    L_14207EB7E:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x4908));
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14207EBB4;
    rcx = (u64)(u32)(0xb333ULL);
    goto L_14207EBC3;
    L_14207EB94:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14207EB72;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x4908));
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14207EBBE;
    rdx = (u64)(u32)((0 - ((u32)(rdx))));
    L_14207EBB4:;
    *(u16*)(rdi) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x490c));
    goto L_14207EBDA;
    L_14207EBBE:;
    rcx = (u64)(u32)(0xffff4cceULL);
    L_14207EBC3:;
    rax = F_1420428B0_sub_14207EB20(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rcx = (u64)(u32)(0x1b333ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x490c));
    rax = F_1420428B0_sub_14207EB20(rcx, rdx, r8, r9);
    L_14207EBDA:;
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_14207EBDC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14207F482(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x33ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)((u16)(r10));
    r13 = (u64)(r14);
    r13 = (u64)(((r13) << (5ULL)));
    zf = ((u64)(((r13) << (5ULL))) == 0); sf = ((u64)(((r13) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142080250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x6340);
    rax = (u64)(u32)(0x6440ULL);
    rax = F_1404FD1B0_sub_142080250(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x38) = (u16)(0x1312d00ULL);
    rsi = (u64)(rcx);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x78) = (u16)((u32)(r8));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rcx));
    r12 = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x74) = (u16)((u32)(rcx));
    r15 = (u64)(*(u16*)(rsi));
    rbx = (u64)(rsi + 8);
    r13 = (u64)(*(u16*)(rsi + 0xf0));
    xmm[1] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rsi + 0x38));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x64) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x1808ULL);
    *(u8*)(rsp + 0x4c) = (u8)((u8)(rcx));
    r14 = (u64)(r9);
    rax = (u64)(*(u16*)(r13 + 0x328));
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rcx));
    *(u16*)(rbp - 0x30) = (u16)(rcx);
    *(u16*)(rbp - 0x80) = (u16)(r13);
    rax = (u64)(u32)(*(u16*)(rax + 0x224));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x78) = (u16)(rcx);
    *(u16*)(rbp + 0x88) = (u16)(rcx);
    return rax;
}

} // namespace wow
