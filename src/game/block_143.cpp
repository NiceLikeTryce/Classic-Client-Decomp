#include "wow/types.h"

namespace wow {

extern void T_sub_1423D3B40();
void sub_1423D3B40() { T_sub_1423D3B40(); }
extern void T_sub_1423FE650();
void sub_1423FE650() { T_sub_1423FE650(); }
extern void T_sub_1423FE660();
void sub_1423FE660() { T_sub_1423FE660(); }

extern void (*g_sub_1423C5280)(); extern void T_sub_1423C5280(void*, void*, i32, u32);
void sub_1423C5280(void* p) { if (g_sub_1423C5280) { g_sub_1423C5280(); return; } T_sub_1423C5280(p, 0, -6, 0); }




void sub_1423CBDA0(u8* p) { *reinterpret_cast<u32*>(p) = 0xffff0001; *reinterpret_cast<u16*>(p + 4) = 0; }



extern u8** g_sub_1423C4340; void sub_1423C4340(u16 c, u8 d) { if (c >= 0x400) return; u8* p = g_sub_1423C4340[c]; if (p && !*reinterpret_cast<u32*>(p + 0x4cc)) p[0x501] = d; }

extern u8** g_sub_1423C4370; void sub_1423C4370(u16 c, u8 d) { if (c >= 0x400) return; u8* p = g_sub_1423C4370[c]; if (p && !*reinterpret_cast<u32*>(p + 0x4cc)) p[0x81c] = d; }

extern u8** g_sub_1423C43A0; void sub_1423C43A0(u16 c, u8 d) { if (c >= 0x400) return; u8* p = g_sub_1423C43A0[c]; if (p && !*reinterpret_cast<u32*>(p + 0x4cc)) p[0x81d] = d; }

void sub_1423E9FF0(u8* p, u32 d) { for (i32 i = 0; i < *reinterpret_cast<i32*>(p + 0xc); ++i) { u32* q = *reinterpret_cast<u32**>(p); if (q[i] == d) q[i] = (u32)-1; } }

u8 sub_1423D31A0(u8* p) { if (!p[0x80]) return 0; for (u8* q = *reinterpret_cast<u8**>(p + 0xa0); q; q = *reinterpret_cast<u8**>(q + 0xb0)) if (!sub_1423D31A0(q)) return 0; return 1; }

extern void A_sub_1423E0EC0(u64); void sub_1423E0EC0(u8* p, u8* q, u8 f) { if (p[0x20]) A_sub_1423E0EC0(*reinterpret_cast<u64*>(p)); *reinterpret_cast<u64*>(p) = 0; p[0x20] = f; *reinterpret_cast<u32*>(p + 0x14) = *reinterpret_cast<u32*>(q + 0xc); *reinterpret_cast<u32*>(p + 8) = *reinterpret_cast<u32*>(q + 8); *reinterpret_cast<u32*>(p + 0xc) = *reinterpret_cast<u32*>(q + 8); *reinterpret_cast<u64*>(p) = *reinterpret_cast<u64*>(q); *reinterpret_cast<u32*>(p + 0x10) = 0xffffffffu; *reinterpret_cast<u32*>(p + 0x18) = *reinterpret_cast<u32*>(q + 0x10); *reinterpret_cast<u32*>(p + 0x1c) = 0; }

extern u8 g_rip_142BE0108;
u64 F_1423C546B_sub_1423C53E0(u64, u64, u64, u64);
u64 F_1423C7730_sub_1423C58D3(u64, u64, u64, u64);
u64 F_1423F5D70_sub_1423C58D3(u64, u64, u64, u64);
u64 F_1423F6320_sub_1423C58D3(u64, u64, u64, u64);
u64 F_1423F6820_sub_1423C58D3(u64, u64, u64, u64);
extern u8 g_rip_142967900;
extern u8 g_rip_142967918;
extern u8 g_rip_142967928;
extern u8 g_rip_142967938;
extern u8 g_rip_143362CD0;
extern u8 g_rip_143362CD8;
extern u8 g_rip_143362CE8;
extern u8 g_rip_143362CF0;
extern u8 g_rip_143362D00;
extern u8 g_rip_143362D08;
extern u8 g_rip_143362D18;
extern u8 g_rip_143362D20;
extern u8 g_rip_143362D30;
extern u8 g_rip_143362D38;
extern u8 g_rip_143362E18;
extern u8 g_rip_143362E30;
extern u8 g_rip_143362E48;
extern u8 g_rip_143362E60;
extern u8 g_rip_143362E78;
extern u8 g_rip_1429679D0;
extern u8 g_rip_1429679E0;
extern u8 g_rip_1429679F0;
extern u8 g_rip_142967A00;
extern u8 g_rip_142967A10;
extern u8 g_rip_143362EB0;
extern u8 g_rip_143362EB8;
extern u8 g_rip_143362EC8;
extern u8 g_rip_143362ED0;
extern u8 g_rip_143362EE0;
extern u8 g_rip_143362EE8;
extern u8 g_rip_143362EF8;
extern u8 g_rip_143362F00;
extern u8 g_rip_143362F10;
extern u8 g_rip_143362F18;
extern u8 g_rip_143362F28;
extern u8 g_rip_143362F30;
extern u8 g_rip_143362F40;
extern u8 g_rip_143362F48;
extern u8 g_rip_143362F58;
extern u8 g_rip_143362F60;
extern u8 g_rip_143362F70;
extern u8 g_rip_143362F78;
extern u8 g_rip_143362F80;
extern u8 g_rip_143362F88;
extern u8 g_rip_143362F90;
extern u8 g_rip_143362F98;
extern u8 g_rip_143362FA0;
extern u8 g_rip_143362FA8;
extern u8 g_rip_143362FB0;
extern u8 g_rip_143362FB8;
extern u8 g_rip_143362FC0;
extern u8 g_rip_143362FC8;
extern u8 g_rip_143362FD0;
extern u8 g_rip_143362FD8;
extern u8 g_rip_143362FE0;
extern u8 g_rip_143362FE8;
extern u8 g_rip_143362FF0;
u64 F_1404FDBDC_sub_1423C9C40(u64, u64, u64, u64);
u64 F_1423C986C_sub_1423C9C40(u64, u64, u64, u64);
u64 F_1423FC5F0_sub_1423CD3C0(u64, u64, u64, u64);
u64 F_1423FC650_sub_1423CD3C0(u64, u64, u64, u64);
u64 F_142407630_sub_1423CD3C0(u64, u64, u64, u64);
u64 F_1423FC670_sub_1423CD480(u64, u64, u64, u64);
u64 F_1423FCE70_sub_1423CD480(u64, u64, u64, u64);
u64 F_1423CDA1F_sub_1423CD9AE(u64, u64, u64, u64);
u64 F_1423F3D50_sub_1423CD9AE(u64, u64, u64, u64);
u64 F_1423CE162_sub_1423CE211(u64, u64, u64, u64);
u64 F_1423FBD90_sub_1423CE211(u64, u64, u64, u64);
u64 F_142F52361_sub_1423CE229(u64, u64, u64, u64);
u64 F_1423D2BD0_sub_1423D28E0(u64, u64, u64, u64);
extern u8 g_rip_1423D31F0;
u64 F_1423D0F10_sub_1423D2D00(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
u64 F_1423C5210_sub_1423D2D60(u64, u64, u64, u64);
u64 F_1423D9C20_sub_1423D2D60(u64, u64, u64, u64);
u64 F_142409800_sub_1423D2D60(u64, u64, u64, u64);
u64 F_1423D1ED0_sub_1423D3910(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423D3930(u64, u64, u64, u64);
u64 F_1423D1ED0_sub_1423D3930(u64, u64, u64, u64);
u64 F_1423D2960_sub_1423D3B2B(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423D3B33(u64, u64, u64, u64);
u64 F_1423CC980_sub_1423D64EC(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423E1DD7(u64, u64, u64, u64);
extern u8 g_rip_143364034;
extern u8 g_rip_143364038;
u64 F_1423C5210_sub_1423EA020(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423EA020(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423F5560(u64, u64, u64, u64);
u64 F_1423F553F_sub_1423F5560(u64, u64, u64, u64);

u64 sub_1423C40D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1423C4B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0xc2450f48ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (0xc2450f48ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (0xc2450f48ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x4e0) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1423C4B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1423C4BBF;
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(u32)((u16)(rcx));
    rcx = (u64)(*(u16*)(rax + r8*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423C4BBF;
    rax = (u64)(u32)(*(u16*)(rcx + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423C4BBF;
    *(u16*)(rcx + 0x4e8) = (u16)(rdx);
    L_1423C4BBF:;
    return rax;
    rax = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C53E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x14) = (u16)(0xffffffffULL);
    return F_1423C546B_sub_1423C53E0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    return rax;
}

u64 sub_1423C58D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1423F5D70_sub_1423C58D3(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1423F6820_sub_1423C58D3(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423C58F2;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1423C5902;
    L_1423C58F2:;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1423C7730_sub_1423C58D3(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    L_1423C5902:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1423F6320_sub_1423C58D3(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0xcf0));
    rsp = (u64)(((rsp) + (0xce0ULL)));
    zf = ((u64)(((rsp) + (0xce0ULL))) == 0); sf = ((u64)(((rsp) + (0xce0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C99B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x59df3bULL)));
    zf = ((u32)((((u32)(rax)) + (0x59df3bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x59df3bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143362E18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967900));
    *(u16*)(&g_rip_143362E30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967918));
    *(u16*)(&g_rip_143362E48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967928));
    *(u16*)(&g_rip_143362E60) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967938));
    *(u16*)(&g_rip_143362E78) = (u16)(rax);
    *(u16*)(&g_rip_143362CD0) = (u16)(0x20ULL);
    *(u16*)(&g_rip_143362CD8) = (u16)(2ULL);
    *(u16*)(&g_rip_143362CE8) = (u16)(0x24ULL);
    *(u16*)(&g_rip_143362CF0) = (u16)(4ULL);
    *(u16*)(&g_rip_143362D00) = (u16)(0x28ULL);
    *(u16*)(&g_rip_143362D08) = (u16)(0x17ULL);
    *(u16*)(&g_rip_143362D18) = (u16)(0x40ULL);
    *(u16*)(&g_rip_143362D20) = (u16)(4ULL);
    *(u16*)(&g_rip_143362D30) = (u16)(0x44ULL);
    *(u16*)(&g_rip_143362D38) = (u16)(4ULL);
    return rax;
}

u64 sub_1423C9C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1429679D0));
    *(u16*)(&g_rip_143362F80) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1429679E0));
    *(u16*)(&g_rip_143362F98) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1429679F0));
    *(u16*)(&g_rip_143362FB0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967A00));
    *(u16*)(&g_rip_143362FC8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967A10));
    *(u16*)(&g_rip_143362FE0) = (u16)(rax);
    *(u16*)(&g_rip_143362EB0) = (u16)(0x84ULL);
    *(u16*)(&g_rip_143362EB8) = (u16)(9ULL);
    *(u16*)(&g_rip_143362EC8) = (u16)(0x88ULL);
    *(u16*)(&g_rip_143362ED0) = (u16)(9ULL);
    *(u16*)(&g_rip_143362EE0) = (u16)(0x8cULL);
    *(u16*)(&g_rip_143362EE8) = (u16)(9ULL);
    *(u16*)(&g_rip_143362EF8) = (u16)(0x90ULL);
    *(u16*)(&g_rip_143362F00) = (u16)(0x16ULL);
    *(u16*)(&g_rip_143362F10) = (u16)(0x98ULL);
    *(u16*)(&g_rip_143362F18) = (u16)(4ULL);
    *(u16*)(&g_rip_143362F28) = (u16)(0x9cULL);
    *(u16*)(&g_rip_143362F30) = (u16)(4ULL);
    *(u16*)(&g_rip_143362F40) = (u16)(0xa0ULL);
    *(u16*)(&g_rip_143362F48) = (u16)(6ULL);
    *(u16*)(&g_rip_143362F58) = (u16)(0xa2ULL);
    *(u16*)(&g_rip_143362F60) = (u16)(6ULL);
    *(u16*)(&g_rip_143362F70) = (u16)(0xa4ULL);
    *(u16*)(&g_rip_143362F78) = (u16)(6ULL);
    *(u16*)(&g_rip_143362F88) = (u16)(0xa6ULL);
    *(u16*)(&g_rip_143362F90) = (u16)(3ULL);
    *(u16*)(&g_rip_143362FA0) = (u16)(0xa8ULL);
    *(u16*)(&g_rip_143362FA8) = (u16)(2ULL);
    *(u16*)(&g_rip_143362FB8) = (u16)(0xa9ULL);
    *(u16*)(&g_rip_143362FC0) = (u16)(1ULL);
    *(u16*)(&g_rip_143362FD0) = (u16)(0xaaULL);
    *(u16*)(&g_rip_143362FD8) = (u16)(1ULL);
    *(u16*)(&g_rip_143362FE8) = (u16)(0xabULL);
    *(u16*)(&g_rip_143362FF0) = (u16)(1ULL);
    rax = F_1404FDBDC_sub_1423C9C40(rcx, rdx, r8, r9);
    return F_1423C986C_sub_1423C9C40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CD3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x670))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x670)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x670)))) >> (63)) & 1; cf = 0; of = 0;
    return F_142407630_sub_1423CD3C0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x658))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x658)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x658)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1423FC5F0_sub_1423CD3C0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x640))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x640)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x640)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1423FC650_sub_1423CD3C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CD480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    return F_1423FC670_sub_1423CD480(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x640))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x640)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x640)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    return F_1423FCE70_sub_1423CD480(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CD9AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x688))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x688)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x688)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rax = F_1423F3D50_sub_1423CD9AE(rcx, rdx, r8, r9);
    return F_1423CDA1F_sub_1423CD9AE(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423CE211(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1423FBD90_sub_1423CE211(rcx, rdx, r8, r9);
    return F_1423CE162_sub_1423CE211(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CE229(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_142F52361_sub_1423CE229(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CF6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x92)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CF6E3;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    { u16 _a = (u16)(*(u16*)(rbx + 0x94)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CF6E3;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423CF6E3:;
    rax = (u64)(u32)(*(u16*)(rdx));
    return rax;
}

u64 sub_1423CFDD1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423CFF03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423CFF08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(r10);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423D02A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + rcx*4);
    rax = (u64)(*(u16*)(rbx + 0x6b8));
    *(u16*)(rcx + rax) = (u16)((u32)(r8));
    *(u16*)(rsi + 0x44) = (u16)((*(u16*)(rsi + 0x44)) + 1); zf = ((u16)(*(u16*)(rsi + 0x44)) == 0);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    r14 = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423D21DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423D228A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x88ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x88ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x88ULL)); sf = ((u8)((((u8)(rax)) - (0x88ULL))) >> (7)) & 1; of = 0;
    *(u16*)(rbx + 0x30) = (u16)((u16)(r15));
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x24));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1423D28E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x48) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1423D2BD0_sub_1423D28E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D2D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    r9 = (u64)((u64)(&g_rip_1423D31F0));
    rsi = (u64)(rcx);
    rax = (u64)(r13);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x160) = (u16)(rcx);
    r8 = (u64)(((long long)(r8) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rcx);
    rax = F_1423D0F10_sub_1423D2D00(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1423D2D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1423D2D60:;
    rbp = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(*(u16*)(rsi + 0x70));
    r15 = (u64)(u32)((u32)(rbx));
    r15 = (u64)(((r15) << (6ULL)));
    zf = ((u64)(((r15) << (6ULL))) == 0); sf = ((u64)(((r15) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)((long long)(short)(*(u16*)(rbp + r15 + 0x30)));
    *(u8*)(rdi + rax) = (u8)((u8)(rbx));
    rcx = (u64)(*(u16*)(rbp + r15 + 0x34));
    rax = F_1423D9C20_sub_1423D2D60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D2DE0;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rdi*2));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423D2DC7;
    r8 = (u64)(*(u16*)(rsi + 0x70));
    L_1423D2DA0:;
    rcx = (u64)((long long)(short)((u16)(rax)));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + r8)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423D2E5E;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1423D2DC1;
    rax = (u64)(u32)(*(u16*)(rdx + rcx*2));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D2DA0;
    goto L_1423D2DC7;
    L_1423D2DC1:;
    *(u16*)(rbp + r15 + 0x2c) = (u16)((u16)(rax));
    L_1423D2DC7:;
    rax = (u64)(*(u16*)(rsp + 0x160));
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    rax = (u64)(u32)(*(u16*)(r15 + rax + 0x30));
    *(u16*)(r14) = (u16)((u16)(rax));
    r14 = (u64)(((r14) + (2ULL)));
    zf = ((u64)(((r14) + (2ULL))) == 0); sf = ((u64)(((r14) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1423D2DE0:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423D2D60;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rsi + 0x40);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_142409800_sub_1423D2D60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(r12 + r12*2);
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423D2D60(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x38) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsi + 0x80) = (u8)(1ULL);
    L_1423D2E3D:;
    r11 = (u64)(rsp + 0x130);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423D2E5E:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1423D2E3D;
    return rax;
}

u64 sub_1423D3910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(rax);
    rax = F_1423D1ED0_sub_1423D3910(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x30ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423D3930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rsi = (u64)(rcx);
    rcx = (u64)(u32)(0xd0ULL);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423D3930(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1423D1ED0_sub_1423D3930(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1423D3B2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1423D2960_sub_1423D3B2B(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1423D3B33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1423C5280_sub_1423D3B33(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D521B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x6d72b7f6) = (u8)(((*(u8*)(rcx - 0x6d72b7f6)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x6d72b7f6)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x6d72b7f6)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423D64EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423CC980_sub_1423D64EC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x628));
    rdx = (u64)(rdi);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423D7370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x700));
    return rax;
}

u64 sub_1423DAB9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x2f74fff8) = (u8)(((*(u8*)(rbx + 0x2f74fff8)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x2f74fff8)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x2f74fff8)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423DABA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rdi + 0x7f0));
    return rax;
}

u64 sub_1423E1DD7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL)));
    zf = ((u8)((((u8)(rax)) + (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rsi + 0x14) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1423C5280_sub_1423E1DD7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EA020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r12 = (u64)((u64)(&g_rip_1425E1615));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x1c) = (u16)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1423EA075;
    *(u16*)(rcx + 0x18) = (u16)((u32)(r14));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = F_1423C5280_sub_1423EA020(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(r14 + 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) << (3ULL)));
    zf = ((u32)((((u32)(rcx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rax = F_1423C5210_sub_1423EA020(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_1423EA075:;
    *(u16*)(&g_rip_143364034) = (u16)((*(u16*)(&g_rip_143364034)) + 1); zf = ((u16)(*(u16*)(&g_rip_143364034)) == 0);
    rcx = (u64)(u32)(*(u16*)(&g_rip_143364038));
    { u16 _a = (u16)(*(u16*)(rbx + 0xc)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423EBA6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x80ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423ED6CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x60);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423EFDA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1423F2C98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx - 2);
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423F2F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1423F5560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x300));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423F5574;
    rax = F_1423C5280_sub_1423F5560(rcx, rdx, r8, r9);
    L_1423F5574:;
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x2e8ULL)));
    zf = ((u64)(((rsp) + (0x2e8ULL))) == 0); sf = ((u64)(((rsp) + (0x2e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    return F_1423F553F_sub_1423F5560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423F6DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0xcb0ULL);
    *(u16*)(rbx + 0xc70) = (u16)(0xffffffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423F8660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142967518;
extern u8 g_rip_1429677D0;
u64 F_1423C7C40_sub_1423C8DC0(u64, u64, u64, u64);
extern u8 g_rip_142968020;
u64 F_1423D5140_sub_1423D8DF0(u64, u64, u64, u64);
u64 F_1423F3140_sub_1423EA370(u64, u64, u64, u64);
u64 F_14241BD80_sub_1423EA370(u64, u64, u64, u64);
extern u8 g_rip_143364591;
u64 F_1423C5210_sub_1423F2FB0(u64, u64, u64, u64);

u64 sub_1423C3E77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xb) = (u8)(((*(u8*)(rcx + 0xb)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xb)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xb)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_142967518));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C3F8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xf73750f) = (u8)(((*(u8*)(rax + 0xf73750f)) >> (0x59ULL)));
    zf = ((u8)(((*(u8*)(rax + 0xf73750f)) >> (0x59ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0xf73750f)) >> (0x59ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    return rax;
}

u64 sub_1423C8C32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 1)); *(u8*)(rax + 1) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_1423C8DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423C8E4F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbx + 0x61c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423C8E4F;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rbx + 0x610));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x20)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423C8E4F;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423C8E4F;
    rax = (u64)(u32)(*(u16*)(rbx + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423C8E4F;
    rcx = (u64)(*(u16*)(rbx + 0x610));
    r8 = (u64)(r9);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1423C7C40_sub_1423C8DC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423C8E4F;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x36));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(long long)(i32)rax;
    *(u16*)(rsp + 0x36) = (u16)((u16)(rcx));
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(rbx + 0x628));
    rcx = (u64)(u32)(*(u16*)(rcx + rax + 0xa0));
    *(u16*)(rsp + 0x34) = (u16)((u16)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423C8E4F:;
    rax = (u64)(*(u16*)(&g_rip_1429677D0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423CB922(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rdi)) & (u16)(0xc60fc65cULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)((u8)(rcx)) >> ((0x41ULL) & 7)) | ((u8)((u8)(rcx)) << ((8 - ((0x41ULL) & 7)) & 7))));
    return rax;
}

u64 sub_1423CE400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1423CE47A;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423CE47A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CE47A;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423CE47A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423CE47A;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(r8 + 0x628));
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE47A;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE47A;
    { u8 _a = (u8)(*(u8*)(rdx + rax + 0x20)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423CE47A;
    rax = (u64)((long long)(short)(*(u16*)(rdx + rax + 0x24)));
    rax = (u64)(rax + rax*2);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x658))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x658)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x658)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1423CE47A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1423CE91A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 4) = (u8)(((*(u8*)(rbx + rcx*4 + 4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)((((u8)(*(u8*)(rbp - 0x7b)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rbp - 0x7b)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rsi + rdx*2 - 0x7d) = (u8)(((*(u8*)(rsi + rdx*2 - 0x7d)) << (0xf9ULL)));
    zf = ((u8)(((*(u8*)(rsi + rdx*2 - 0x7d)) << (0xf9ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rdx*2 - 0x7d)) << (0xf9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rcx + rdx*2 - 0x7b));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (sf) goto L_1423CE97A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423CE97A;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(r8 + 0x628));
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE97A;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE97A;
    { u8 _a = (u8)(*(u8*)(rdx + rax + 0x20)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423CE97A;
    rax = (u64)((long long)(short)(*(u16*)(rdx + rax + 0x24)));
    rax = (u64)(rax + rax*2);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x6a0))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x6a0)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x6a0)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1423CE97A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1423CF7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    r10 = (u64)(u32)((u16)(rdx));
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1423CF84B;
    r8 = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r9 = (u64)(*(u16*)(rax + r8*8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423CF84B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CF84B;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423CF84B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423CF84B;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(r9 + 0x628));
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CF84B;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CF84B;
    *(u16*)(rdx + rax + 0xa4) = (u16)((u16)(r10));
    L_1423CF84B:;
    return rax;
    return rax;
}

u64 sub_1423CF96F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (*(u16*)(rdx + 0x66000000)) - (cf ? 1 : 0)));
    *(u16*)(rdx + 0xb0) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rax + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423D7377(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)(*(u16*)(r8));
    L_1423D7380:;
    rdx = (u64)(u32)((u32)(r9));
    rax = (u64)((long long)(i32)((u32)(r9)));
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(0xd0ULL)));
    rcx = (u64)(rdx + rdx*2);
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rax + rcx*4 + 0xa4));
    rcx = (u64)(rdx - 1);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*2);
    { u16 _a = (u16)(*(u16*)(rax + rcx*4 + 0xa0)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D73C0;
    { u8 _a = (u8)(*(u8*)(rax + 0xc2)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423D73C9;
    L_1423D73C0:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D7380;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1423D73C9:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1423D75C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xd0ULL)));
    return rax;
}

u64 sub_1423D8DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x5f8));
    r8 = (u64)(r9);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1423D5140_sub_1423D8DF0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D8E40;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x36));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(long long)(i32)rax;
    *(u16*)(rsp + 0x36) = (u16)((u16)(rcx));
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(rbx + 0x628));
    rcx = (u64)(u32)(*(u16*)(rcx + rax + 0xa0));
    *(u16*)(rsp + 0x34) = (u16)((u16)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423D8E40:;
    rax = (u64)(*(u16*)(&g_rip_142968020));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423E28E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x460) = (u16)(((*(u16*)(rax + 0x460)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1423EA370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsi + 0xd8) = (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x84ULL) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rdx - 0x11783fcc) = (u16)(((*(u16*)(rdx - 0x11783fcc)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx - 0x11783fcc)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x11783fcc)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rbx = (u64)(((rbx) + (0x88ULL)));
    zf = ((u64)(((rbx) + (0x88ULL))) == 0); sf = ((u64)(((rbx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_14241BD80_sub_1423EA370(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xb8));
    rcx = (u64)(rbx);
    rax = F_1423F3140_sub_1423EA370(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xb0));
    rcx = (u64)(rbx);
    rax = F_1423F3140_sub_1423EA370(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(rbx);
    rax = F_1423F3140_sub_1423EA370(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x90));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1423F3140_sub_1423EA370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EAD62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rcx + 0xf) = (u16)((((u16)(*(u16*)(rcx + 0xf)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx + 0xf)) >> ((16 - ((1ULL) & 15)) & 15))));
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    return rax;
}

u64 sub_1423F2D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2D3B;
    L_1423F2D30:;
    rdx = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)((((u32)(rax)) + (0x10ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2D30;
    L_1423F2D3B:;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2D4F;
    L_1423F2D44:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x20ULL)));
    zf = ((u32)((((u32)(rax)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2D44;
    L_1423F2D4F:;
    rcx = (u64)(*(u16*)(r8 + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2D6B;
    L_1423F2D60:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x40ULL)));
    zf = ((u32)((((u32)(rax)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2D60;
    L_1423F2D6B:;
    rcx = (u64)(*(u16*)(r8 + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2D7F;
    L_1423F2D74:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x60ULL)));
    zf = ((u32)((((u32)(rax)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2D74;
    L_1423F2D7F:;
    rcx = (u64)(*(u16*)(r8 + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2D9B;
    L_1423F2D90:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rax)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rax)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rax)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2D90;
    L_1423F2D9B:;
    rcx = (u64)(*(u16*)(r8 + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2DBD;
    L_1423F2DB0:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0xa0ULL)));
    zf = ((u32)((((u32)(rax)) + (0xa0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xa0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2DB0;
    L_1423F2DBD:;
    rcx = (u64)(*(u16*)(r8 + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2DDD;
    L_1423F2DD0:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0xc0ULL)));
    zf = ((u32)((((u32)(rax)) + (0xc0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2DD0;
    L_1423F2DDD:;
    rcx = (u64)(*(u16*)(r8 + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2DFD;
    L_1423F2DF0:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0xe0ULL)));
    zf = ((u32)((((u32)(rax)) + (0xe0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xe0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2DF0;
    L_1423F2DFD:;
    rcx = (u64)(*(u16*)(r8 + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2E1D;
    L_1423F2E10:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x100ULL)));
    zf = ((u32)((((u32)(rax)) + (0x100ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2E10;
    L_1423F2E1D:;
    rcx = (u64)(*(u16*)(r8 + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2E3D;
    L_1423F2E30:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x140ULL)));
    zf = ((u32)((((u32)(rax)) + (0x140ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x140ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2E30;
    L_1423F2E3D:;
    rcx = (u64)(*(u16*)(r8 + 0x60));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2E5D;
    L_1423F2E50:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x180ULL)));
    zf = ((u32)((((u32)(rax)) + (0x180ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x180ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2E50;
    L_1423F2E5D:;
    rcx = (u64)(*(u16*)(r8 + 0x68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2E7D;
    L_1423F2E70:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x1c0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1c0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1c0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2E70;
    L_1423F2E7D:;
    rcx = (u64)(*(u16*)(r8 + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2E9D;
    L_1423F2E90:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x200ULL)));
    zf = ((u32)((((u32)(rax)) + (0x200ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x200ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2E90;
    L_1423F2E9D:;
    rcx = (u64)(*(u16*)(r8 + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2EBD;
    L_1423F2EB0:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x300ULL)));
    zf = ((u32)((((u32)(rax)) + (0x300ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x300ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2EB0;
    L_1423F2EBD:;
    rcx = (u64)(*(u16*)(r8 + 0x80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F2EDD;
    L_1423F2ED0:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x500ULL)));
    zf = ((u32)((((u32)(rax)) + (0x500ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x500ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2ED0;
    L_1423F2EDD:;
    return rax;
    return rax;
}

u64 sub_1423F2FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(u32)(rcx + rsi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1423F2FF7;
    rax = (u64)(u32)(*(u8*)(&g_rip_143364591));
    r9 = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(r15);
    if (zf) { rcx = (u64)(u32)((u32)(r9)); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(&g_rip_143364591) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423F2FB0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    *(u8*)(rdi + 0xc) = (u8)(1ULL);
    goto L_1423F3007;
    L_1423F2FF7:;
    rax = (u64)(rcx);
    rax = (u64)(((rax) + (*(u16*)(rbx))));
    zf = ((u64)(((rax) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    *(u8*)(rdi + 0xc) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 8)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    L_1423F3007:;
    *(u16*)(rbx + 0xc) = (u16)(((*(u16*)(rbx + 0xc)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 0xc)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xc)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 0xc)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x58));
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(rbx + 0xc)); }
    *(u16*)(rbx + 0x20) = (u16)((*(u16*)(rbx + 0x20)) + 1); zf = ((u16)(*(u16*)(rbx + 0x20)) == 0);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1423F475E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rcx + 0xf) = (u16)((((u16)(*(u16*)(rcx + 0xf)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx + 0xf)) >> ((16 - ((1ULL) & 15)) & 15))));
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx + 0xf) = (u8)((((u8)(*(u8*)(rcx + 0xf)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + 0xf)) >> ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_1423F92E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsp + 0x20);
    if ((!zf && (sf == of))) { r9 = (u64)(u32)((u32)(rax)); }
    rbx = (u64)((long long)(i32)((u32)(r9)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    return rax;
}

extern u8 g_rip_142967430;
u64 F_C55E5E0D_sub_1423CEA01(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_1404FEE30_sub_1423EA210(u64, u64, u64, u64);
u64 F_1423F2F20_sub_1423EA210(u64, u64, u64, u64);
u64 F_1423F3140_sub_1423EA210(u64, u64, u64, u64);
u64 F_14241BC70_sub_1423EA210(u64, u64, u64, u64);
u64 F_14241BD80_sub_1423EA210(u64, u64, u64, u64);
u64 F_1423EBDC0_sub_1423EAD69(u64, u64, u64, u64);
u64 F_1423EF748_sub_1423EF860(u64, u64, u64, u64);
extern u8 g_rip_142969CC0;
u64 F_1423C5280_sub_1423F3609(u64, u64, u64, u64);

u64 sub_1423C4526(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423C4535;
    xmm[0] = (u64)(*(u16*)(rcx + 0x510));
    return rax;
    L_1423C4535:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142967430));
    return rax;
    return rax;
}

u64 sub_1423CE490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423CE4E8;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CE4E8;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423CE4E8;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423CE4E8;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(r8 + 0x628));
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE4E8;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE4E8;
    xmm[0] = (u64)(*(u16*)(rdx + rax + 0x84));
    return rax;
    L_1423CE4E8:;
    xmm[0] = (u64)(0);
    return rax;
    return rax;
}

u64 sub_1423CEA01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7cb18b37) = (u8)(((*(u8*)(rbp - 0x7cb18b37)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x7cb18b37)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7cb18b37)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_C55E5E0D_sub_1423CEA01(rcx, rdx, r8, r9);
    cf = 1;
    *(u16*)(rbp + 0x5d) = (u16)(((*(u16*)(rbp + 0x5d)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x5d)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x5d)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdx + r9 + 0x24)));
    return rax;
}

u64 sub_1423D99D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D9A14;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D9A14;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423D9A14;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423D9A14;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)(*(u16*)(r8 + 0x5f8));
    { u16 _a = (u16)(*(u16*)(rax + rdx)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D9A14;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D9A14;
    xmm[0] = (u64)(*(u16*)(rdx + rax + 0x18c));
    return rax;
    L_1423D9A14:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    return rax;
    return rax;
}

u64 sub_1423DD090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1423DD10B;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423DD10B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423DD10B;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423DD10B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x70c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423DD10B;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xd0ULL)));
    rax = (u64)(*(u16*)(r8 + 0x700));
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x9c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423DD10B;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423DD10B;
    rax = (u64)((long long)(short)(*(u16*)(rdx + rax + 0x98)));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(r8 + 0x718));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax + 0x58) = (u16)(xmm[1]);
    L_1423DD10B:;
    return rax;
    return rax;
}

u64 sub_1423DEC46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x3e) = (u16)(((*(u16*)(rsi + 0x3e)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rsi + 0x3e)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x3e)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(r10 + 0x10);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    xmm[1] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_1423DF0B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    xmm[12] = (u64)(*(u16*)(r11 - 0x70));
    xmm[13] = (u64)(*(u16*)(r11 - 0x80));
    xmm[14] = (u64)(*(u16*)(r11 - 0x90));
    xmm[15] = (u64)(*(u16*)(r11 - 0xa0));
    return rax;
}

u64 sub_1423E0D3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(rsp + 0x90));
    xmm[6] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[9] = (u64)(*(u16*)(rsp + 0x80));
    xmm[12] = (u64)(*(u16*)(rsp + 0x50));
    xmm[13] = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1423E1490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x30) = (u16)((u32)(r15));
    *(u16*)(rdx + 0x30) = (u16)((u32)(rbx));
    *(u16*)(r8 + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsi + 0x28) = (u16)((u32)(r10));
    *(u16*)(rdx) = (u16)(xmm[6]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[7]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x34));
    { u16 _a = (u16)(*(u16*)(r8 + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(r8 + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    return rax;
}

u64 sub_1423E176B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rdi + rcx + 0x11) = (u8)(((*(u8*)(rdi + rcx + 0x11)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rdi + rcx + 0x11)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rdi + rcx + 0x11)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rdi + rcx + 0x11)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(r12 + 0x34));
    { u16 _a = (u16)(*(u16*)(r8 + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(r8 + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rdx + 0x34) = (u16)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(r11 + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(r11 + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r9 + 0x34) = (u16)((u32)(rcx));
    goto L_1423E1859;
    *(u16*)(r9 + 0x30) = (u16)((u32)(r14));
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rbx));
    *(u16*)(r8 + 0x28) = (u16)((u32)(r11));
    r11 = (u64)(*(u16*)(rsp + 0x118));
    *(u16*)(r12 + 0x28) = (u16)((u32)(r10));
    *(u16*)(rdx) = (u16)(xmm[11]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[12]);
    rcx = (u64)(u32)(*(u16*)(r8 + 0x34));
    { u16 _a = (u16)(*(u16*)(r11 + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(r11 + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rdx + 0x34) = (u16)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(r12 + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(r12 + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r9 + 0x34) = (u16)((u32)(rcx));
    goto L_1423E1859;
    rax = (u64)(u32)(*(u16*)(rsp + 0x100));
    *(u16*)(r9 + 0x2c) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x30) = (u16)((u32)(r11));
    *(u16*)(rdx + 0x28) = (u16)((u32)(rbx));
    *(u16*)(r13 + 0x28) = (u16)((u32)(r10));
    *(u16*)(r8) = (u16)(xmm[13]);
    *(u16*)(r8 + 0x10) = (u16)(xmm[14]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x34));
    { u16 _a = (u16)(*(u16*)(rdx + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(rdx + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + 0x34) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(r13 + 0x34));
    goto L_1423E184E;
    rax = (u64)(u32)(*(u16*)(rsp + 0x110));
    *(u16*)(r9 + 0x2c) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x2c) = (u16)((u32)(r11));
    *(u16*)(rdx + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x28) = (u16)((u32)(r10));
    *(u16*)(r8) = (u16)(xmm[9]);
    *(u16*)(r8 + 0x10) = (u16)(xmm[10]);
    rcx = (u64)(u32)(*(u16*)(rdx + 0x34));
    { u16 _a = (u16)(*(u16*)(r13 + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(r13 + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + 0x34) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rdi + 0x34));
    L_1423E184E:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(r9 + 0x34) = (u16)((u32)(rax));
    L_1423E1859:;
    xmm[14] = (u64)(*(u16*)(rsp + 0x20));
    xmm[13] = (u64)(*(u16*)(rsp + 0x30));
    xmm[12] = (u64)(*(u16*)(rsp + 0x40));
    xmm[11] = (u64)(*(u16*)(rsp + 0x50));
    r12 = (u64)(*(u16*)(rsp + 0xd0));
    r13 = (u64)(*(u16*)(rsp + 0xc8));
    xmm[15] = (u64)(*(u16*)(rsp + 0x10));
    r15 = (u64)(*(u16*)(rsp + 0xb8));
    xmm[6] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[7] = (u64)(*(u16*)(rsp + 0x90));
    r14 = (u64)(*(u16*)(rsp + 0xc0));
    xmm[8] = (u64)(*(u16*)(rsp + 0x80));
    xmm[9] = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0xd8));
    rsi = (u64)(*(u16*)(rsp + 0xe0));
    rbp = (u64)(*(u16*)(rsp + 0xe8));
    rbx = (u64)(*(u16*)(rsp + 0xf0));
    xmm[10] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1423EA210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rdx + 0x40));
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r9);
    rdi = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(r9 + 0x88);
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x80) = (u16)(xmm[1]);
    r8 = (u64)(u32)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0xc0) = (u16)((u32)(r8));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rsi + 0xc8) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rdx + 0x70));
    *(u16*)(rsi + 0xc4) = (u16)((u32)(rax));
    rdx = (u64)(u32)(rax + rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (2ULL)));
    zf = ((u32)((((u32)(rdx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1423F2F20_sub_1423EA210(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0xc0)));
    *(u16*)(rsi + 0x90) = (u16)(rax);
    r8 = (u64)(rcx*4);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0xc8)));
    rdx = (u64)(r8 + rax);
    *(u16*)(rsi + 0x98) = (u16)(rdx);
    rdx = (u64)(rdx + rcx*4);
    rcx = (u64)(rax);
    *(u16*)(rsi + 0xa0) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rdi + 0x48));
    rax = F_1404FEE30_sub_1423EA210(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsi + 0xc8)));
    rdx = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rsi + 0x98));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423EA210(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsi + 0xc4)));
    rdx = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(*(u16*)(rsi + 0xa0));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423EA210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc0));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1423F2F20_sub_1423EA210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc0));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xa8) = (u16)(rax);
    rax = F_1423F2F20_sub_1423EA210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc0));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xb0) = (u16)(rax);
    rax = F_1423F2F20_sub_1423EA210(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xb8) = (u16)(rax);
    rcx = (u64)(rsi + 8);
    rax = (u64)(*(u16*)(rdi + 0x40));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rsi + 0x98));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0xc8));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = F_14241BC70_sub_1423EA210(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsi + 0xd8) = (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x84ULL) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rdx - 0x11783fcc) = (u16)(((*(u16*)(rdx - 0x11783fcc)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx - 0x11783fcc)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x11783fcc)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rbx = (u64)(((rbx) + (0x88ULL)));
    zf = ((u64)(((rbx) + (0x88ULL))) == 0); sf = ((u64)(((rbx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_14241BD80_sub_1423EA210(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xb8));
    rcx = (u64)(rbx);
    rax = F_1423F3140_sub_1423EA210(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xb0));
    rcx = (u64)(rbx);
    rax = F_1423F3140_sub_1423EA210(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(rbx);
    rax = F_1423F3140_sub_1423EA210(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x90));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1423F3140_sub_1423EA210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EAD69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u16*)(rbp - 0x60) = (u16)(xmm[2]);
    rax = F_1423EBDC0_sub_1423EAD69(rcx, rdx, r8, r9);
    xmm[5] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423EF860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x5a0));
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[1]);
    return F_1423EF748_sub_1423EF860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423F3609(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x8c0));
    xmm[7] = (u64)(*(u16*)(rsp + 0x8a0));
    xmm[6] = (u64)(*(u16*)(rsp + 0x8b0));
    rdi = (u64)(*(u16*)(rsp + 0x8c8));
    rsi = (u64)(*(u16*)(rsp + 0x900));
    *(u16*)(r15) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsp + 0x890));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423F364A;
    rcx = (u64)(rbx);
    rax = F_1423C5280_sub_1423F3609(rcx, rdx, r8, r9);
    L_1423F364A:;
    rbx = (u64)(*(u16*)(rsp + 0x8f8));
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x8d0ULL)));
    zf = ((u64)(((rsp) + (0x8d0ULL))) == 0); sf = ((u64)(((rsp) + (0x8d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(&g_rip_142969CC0));
    rax = (u64)(r15);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x8d0ULL)));
    zf = ((u64)(((rsp) + (0x8d0ULL))) == 0); sf = ((u64)(((rsp) + (0x8d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423F6F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xf) = (u8)(((*(u8*)(rbp + 0xf)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0xf)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xf)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0xc90) = (u16)(((*(u16*)(rdx + 0xc90)) + ((u32)(rbx)) + (cf ? 1 : 0)));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    xmm[9] = (u64)(*(u16*)(rsp + 0x20));
    xmm[11] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

} // namespace wow
