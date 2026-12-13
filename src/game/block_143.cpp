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

u64 F_1423C0CD0_sub_1423C28A0(u64, u64, u64, u64);
u64 F_1423F5770_sub_1423C28A0(u64, u64, u64, u64);
u64 F_1423D5410_sub_1423C4136(u64, u64, u64, u64);
u64 F_1463CFFAF_sub_1423C4577(u64, u64, u64, u64);
extern u8 g_rip_1429269B0;
u64 F_1404FEE30_sub_1423CC0A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423CC0A0(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423CC0A0(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423CC0A0(u64, u64, u64, u64);
u64 F_1423F53E0_sub_1423CD760(u64, u64, u64, u64);
u64 F_1423FB8F0_sub_1423CDFF0(u64, u64, u64, u64);
u64 F_1423FB960_sub_1423CDFF0(u64, u64, u64, u64);
u64 F_142406150_sub_1423CDFF0(u64, u64, u64, u64);
u64 F_1423CD220_sub_1423CE0CB(u64, u64, u64, u64);
u64 F_1423FB980_sub_1423CE0CB(u64, u64, u64, u64);
u64 F_142406250_sub_1423CE0CB(u64, u64, u64, u64);
extern u8 g_rip_142967A30;
u64 F_1423BC7D0_sub_1423CFAA4(u64, u64, u64, u64);
u64 F_11278620F_sub_1423CFBD4(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423CFF20(u64, u64, u64, u64);
u64 F_1423DA340_sub_1423D22A0(u64, u64, u64, u64);
extern u8 g_rip_1425E92D0;
u64 F_1423C5280_sub_1423D2AFD(u64, u64, u64, u64);
u64 F_1423D2960_sub_1423D2AFD(u64, u64, u64, u64);
u64 F_1423C4050_sub_1423D2B1A(u64, u64, u64, u64);
u64 F_1423D90E0_sub_1423D32F0(u64, u64, u64, u64);
u64 F_1423D94F0_sub_1423D32F0(u64, u64, u64, u64);
u64 F_1423DA1B0_sub_1423D32F0(u64, u64, u64, u64);
u64 F_1423DA4B0_sub_1423D32F0(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423D38F5(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_143363400;
extern u8 g_rip_143363BD8;
extern u8 g_rip_143363BE8;
extern u8 g_rip_1433637C0;
extern u8 g_rip_143363BD0;
extern u8 g_rip_143363BE0;
extern u8 g_rip_1426E74BC;
extern u8 g_rip_143363410;
extern u8 g_rip_142967E00;
extern u8 g_rip_142967E08;
extern u8 g_rip_142967E10;
extern u8 g_rip_143363490;
extern u8 g_rip_1433634A8;
extern u8 g_rip_1433634C0;
extern u8 g_rip_142967E58;
extern u8 g_rip_142967E68;
extern u8 g_rip_142967E78;
extern u8 g_rip_142967E88;
extern u8 g_rip_142967E98;
extern u8 g_rip_143363538;
extern u8 g_rip_143363550;
extern u8 g_rip_143363568;
extern u8 g_rip_143363580;
extern u8 g_rip_143363598;
extern u8 g_rip_1433635B0;
extern u8 g_rip_142967898;
extern u8 g_rip_143363528;
extern u8 g_rip_143363530;
extern u8 g_rip_143363540;
extern u8 g_rip_143363548;
extern u8 g_rip_143363558;
extern u8 g_rip_143363560;
extern u8 g_rip_143363570;
extern u8 g_rip_143363578;
extern u8 g_rip_143363588;
extern u8 g_rip_143363590;
extern u8 g_rip_1433635A0;
extern u8 g_rip_1433635A8;
extern u8 g_rip_1433635B8;
extern u8 g_rip_1433635C0;
extern u8 g_rip_1433635D0;
extern u8 g_rip_1433635D8;
extern u8 g_rip_1433635E8;
extern u8 g_rip_1425EC000;
extern u8 g_rip_1429679A0;
extern u8 g_rip_142967C38;
extern u8 g_rip_142967EA8;
extern u8 g_rip_142967EC0;
extern u8 g_rip_142967ED8;
extern u8 g_rip_142967EE8;
extern u8 g_rip_142967EF8;
extern u8 g_rip_1433635E0;
extern u8 g_rip_1433635F8;
extern u8 g_rip_143363610;
extern u8 g_rip_143363628;
extern u8 g_rip_143363640;
extern u8 g_rip_143363658;
extern u8 g_rip_143363670;
extern u8 g_rip_143363688;
u64 F_1423CCC40_sub_1423D4D30(u64, u64, u64, u64);
u64 F_1423D5990_sub_1423D50FE(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423D51B0(u64, u64, u64, u64);
extern u8 g_rip_1427FBFE0;
extern u8 g_rip_142967FB0;
extern u8 g_rip_142968070;
u64 F_1423CCFC0_sub_1423D57A0(u64, u64, u64, u64);
u64 F_1423D5828_sub_1423D57A0(u64, u64, u64, u64);
u64 F_14240BFF0_sub_1423DAE40(u64, u64, u64, u64);
extern u8 g_rip_1425E3CA8;
extern u8 g_rip_1425EEE9C;
extern u8 g_rip_1427D5400;
extern u8 g_rip_142926A40;
extern u8 g_rip_142926A50;
extern u8 g_rip_142926A60;
extern u8 g_rip_142926A70;
extern u8 g_rip_1429680B0;
extern u8 g_rip_1425E7298;
u64 F_1423E05C2_sub_1423E0525(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425E2300;
extern u8 g_rip_142837B58;
extern u8 g_rip_142968310;
extern u8 g_rip_142968320;
extern u8 g_rip_142968338;
extern u8 g_rip_142968350;
extern u8 g_rip_142968378;
extern u8 g_rip_142968388;
extern u8 g_rip_1429683A0;
extern u8 g_rip_14296853C;
extern u8 g_rip_1429685B8;
extern u8 g_rip_142968608;
extern u8 g_rip_142968610;
extern u8 g_rip_142BE0138;
extern u8 g_rip_143363950;
u64 F_1404FF610_sub_1423E4630(u64, u64, u64, u64);
u64 F_1423E3F20_sub_1423E4630(u64, u64, u64, u64);
u64 F_14241BBC0_sub_1423E4630(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423E9991(u64, u64, u64, u64);
u64 F_1423E01E0_sub_1423E9991(u64, u64, u64, u64);
extern u8 g_rip_142969AA0;
extern u8 g_rip_142969AB0;
extern u8 g_rip_142969AC0;
extern u8 g_rip_142969AD0;
u64 F_1423E0330_sub_1423E9E10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423EA2B0(u64, u64, u64, u64);
u64 F_1423F2F20_sub_1423EA310(u64, u64, u64, u64);
u64 F_1423F3140_sub_1423EA3D0(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
extern u8 g_rip_142969C40;
u64 F_1423C5210_sub_1423F2BB0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423F2BED(u64, u64, u64, u64);
u64 F_1423F5970_sub_1423F5B30(u64, u64, u64, u64);
extern u8 g_rip_142969D50;
u64 F_1423C5210_sub_1423F9638(u64, u64, u64, u64);
extern u8 g_rip_1429269C0;
extern u8 g_rip_142969EA0;

u64 sub_1423C28A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1423C0CD0_sub_1423C28A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x28);
    rax = F_1423F5770_sub_1423C28A0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x13c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423C3891(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rbp + 0x9c)));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    xmm[6] = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_1423C38A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x80) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1423C3BC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x5f8));
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x608)));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423C3E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + rsi + 0x49));
    rcx = (u64)(u32)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((long long)(rcx) * (long long)(0x1c0ULL)));
    rcx = (u64)(*(u16*)(rbx + 0x5f8));
    rdi = (u64)(((rdi) << (0x10ULL)));
    zf = ((u64)(((rdi) << (0x10ULL))) == 0); sf = ((u64)(((rdi) << (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + rcx + 0x198));
    rax = (u64)(((rax) | (rdi)));
    zf = ((u64)(((rax) | (rdi))) == 0); sf = ((u64)(((rax) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (0x20ULL)));
    zf = ((u64)(((rax) << (0x20ULL))) == 0); sf = ((u64)(((rax) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C40E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C4136(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x39) = (u16)(((*(u16*)(rbp + 0x39)) - ((u32)(rsi)) - (cf ? 1 : 0)));
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x198)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423C4172;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423C4172;
    rdx = (u64)(rdi);
    rax = F_1423D5410_sub_1423C4136(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x60c));
    rcx = (u64)(*(u16*)(rdi + 0x5f8));
    *(u16*)(rsi + rcx) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x600) = (u16)((*(u16*)(rdi + 0x600)) - 1); zf = ((u16)(*(u16*)(rdi + 0x600)) == 0);
    *(u16*)(rdi + 0x60c) = (u16)((u32)(rbx));
    L_1423C4172:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdx + 0x4a) = (u8)(((*(u8*)(rdx + 0x4a)) >> (1ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x4a)) >> (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x4a)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C4198(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xd9ULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xd9ULL) & 15)) & 15))));
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C4577(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x3f) = (u8)(((*(u8*)(rax - 0x3f)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x3f)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x3f)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1463CFFAF_sub_1423C4577(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423C457C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C46F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x818) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1423C46FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (8ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C4AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x482b75c0) = (u8)(((*(u8*)(rbp + 0x482b75c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x482b75c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x482b75c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x188) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x140) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x138) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1423C5050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    return rax;
}

u64 sub_1423C544A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rcx - 0x7403fdb4) = (u8)(((*(u8*)(rcx - 0x7403fdb4)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1423C5573(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x2c)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C5C15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)((u64)(&g_rip_1429269B0));
    return rax;
}

u64 sub_1423C5C1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1429269B0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423C6B0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi - 0x78) = (u8)(((*(u8*)(rsi - 0x78)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u8*)(rbp + 0x150));
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(r10))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(r10)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r9*4 + 5) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(r10 + 2);
    return rax;
}

u64 sub_1423C7130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9 + 1);
    *(u16*)(rbx + rcx*8 + 0xc) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x38) = (u16)((*(u16*)(rsp + 0x38)) + 1); zf = ((u16)(*(u16*)(rsp + 0x38)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(*(u16*)(rsp + 0x30));
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rdx = (u64)(rsi*4);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r8 + 8) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rdx + rax));
    *(u16*)(r8 + 0xc) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdx + rax) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x54) = (u16)((*(u16*)(rsp + 0x54)) + 1); zf = ((u16)(*(u16*)(rsp + 0x54)) == 0);
    *(u16*)(r8 + 8) = (u16)((u32)(rdi));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(r8 + 3) = (u16)(0xffffULL);
    *(u8*)(r8 + 1) = (u8)((u8)(r11));
    return rax;
}

u64 sub_1423C7D82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rsi + 0x98) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x638));
    return rax;
}

u64 sub_1423C7EA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x500) = (u8)(1ULL);
    rcx = (u64)(rbx + 0x520);
    return rax;
}

u64 sub_1423C7F6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x69) = (u16)((((u16)(*(u16*)(rax + 0x69)) >> ((0xc8ULL) & 15)) | ((u16)(*(u16*)(rax + 0x69)) << ((16 - ((0xc8ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + r10 + 0x4c) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1423C82E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rax + rax*4);
    *(u16*)(rsp + 0x38) = (u16)(r8);
    r15 = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(((i32)((u32)(r15)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r15)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r15)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r15)));
    return rax;
}

u64 sub_1423C83E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x38) = (u16)((u32)(rcx));
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_1423C852A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    { u16 _r = (u16)(*(u16*)(rdi + 0x4cfffffd)) & (u16)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(*(u16*)(rbx + 0x628));
    return rax;
}

u64 sub_1423C8963(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x83ULL)));
    zf = ((u8)((((u8)(rax)) & (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + rdi + 0x48));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x628));
    rax = (u64)(long long)(i32)rax;
    return rax;
}

u64 sub_1423C8DAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx - 0x75) = (u8)(((*(u8*)(rdx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc0ULL) - (cf ? 1 : 0)));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423C9174(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x3f) = (u8)(((*(u8*)(rax - 0x3f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x3f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x3f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C9179(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x30ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x30ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423CC0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (u64)(u32)(2ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(rax)); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx + rbx*4);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423CC0A0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    r8 = (u64)(rcx + rcx*4);
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1423CC0A0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x694)));
    rdx = (u64)(*(u16*)(rdi + 0x688));
    r8 = (u64)(rcx + rcx*4);
    rcx = (u64)(r14);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423CC0A0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x694)));
    rax = (u64)(u32)(rbx - 1);
    r9 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(rcx);
    *(u16*)(rdi + 0x69c) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1423CC14E;
    rdx = (u64)(r8 + r8*4);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    rdx = (u64)(((rdx) + (0x4cULL)));
    zf = ((u64)(((rdx) + (0x4cULL))) == 0); sf = ((u64)(((rdx) + (0x4cULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    L_1423CC140:;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rdx = (u64)(rdx + 0x50);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423CC140;
    L_1423CC14E:;
    rax = (u64)(r9 + r9*4);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + rax*8 + 0x4c) = (u16)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rdi + 0x688));
    rax = F_1423C5280_sub_1423CC0A0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x688) = (u16)(r14);
    *(u16*)(rdi + 0x694) = (u16)((u32)(rbx));
    goto L_1423CC180;
    r14 = (u64)(*(u16*)(rdx + 0x688));
    L_1423CC180:;
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0x69c)));
    rcx = (u64)(u32)(rdx + 1);
    r8 = (u64)(rdx + rdx*4);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + r14 + 0x4c));
    *(u16*)(rdi + 0x69c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1423CCB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x37) = (u16)(((*(u16*)(rbp + 0x37)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rbp + 0x37)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rbp + 0x37)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rbp + 0x37)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp - 0x19) = (u16)(xmm[6]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CD760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*2 + 0x41) = (u16)(((*(u16*)(rbp + rcx*2 + 0x41)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rcx*2 + 0x41)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*2 + 0x41)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1423CD791;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CD772;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1423CD772:;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    r8 = (u64)(u32)((u16)(r9));
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x688))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x688)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x688)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    return F_1423F53E0_sub_1423CD760(rcx, rdx, r8, r9);
    L_1423CD791:;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    r8 = (u64)(u32)((u16)(r9));
    rcx = (u64)(rax + rax*4);
    return rax;
}

u64 sub_1423CDFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x670))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x670)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x670)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142406150_sub_1423CDFF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[5]);
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x658))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x658)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x658)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423FB8F0_sub_1423CDFF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x640))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x640)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x640)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[5]);
    rax = F_1423FB960_sub_1423CDFF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1423CE0CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(xmm[3]);
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1423CE15F;
    r9 = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rdi = (u64)(*(u16*)(rax + r9*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423CE15F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CE15F;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423CE15F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rdi + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423CE15F;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(rdi + 0x628));
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE15F;
    rbx = (u64)(rdx + rax);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rbx + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CE15F;
    rax = (u64)(u32)(*(u8*)(rbx + 0x20));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(3ULL)); cf = ((u8)((u8)(rax)) < (u8)(3ULL)); sf = ((u8)((((u8)(rax)) - (3ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1423CE15F;
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1423CD220_sub_1423CE0CB(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + 0x20)));
    xmm[0] = (u64)(*(u16*)(rbp));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423CE1EC;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1423CE1B7;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CE185;
    *(u16*)(rsi) = (u16)(xmm[6]);
    L_1423CE15F:;
    xmm[0] = (u64)(0);
    L_1423CE162:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    xmm[7] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423CE185:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x24)));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x670))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x670)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x670)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142406250_sub_1423CE0CB(rcx, rdx, r8, r9);
    goto L_1423CE162;
    L_1423CE1B7:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x24)));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x658))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x658)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x658)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423FB980_sub_1423CE0CB(rcx, rdx, r8, r9);
    goto L_1423CE162;
    L_1423CE1EC:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x24)));
    r9 = (u64)(rsp + 0x30);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x640))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x640)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x640)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423CE220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142967A30));
    rax = (u64)(rdx);
    return rax;
}

u64 sub_1423CE480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    return rax;
}

u64 sub_1423CF987(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1423CF98F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbp - 0x73) = (u8)(((*(u8*)(rbp - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (1ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (1ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423CFAA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rdi + rbp + 0x40));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CFAE1;
    L_1423CFAB0:;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax + rax*2);
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rax = (u64)(*(u16*)(rbx + 0x6b8));
    r8 = (u64)(rcx + r8*4);
    rcx = (u64)(rbx);
    rsi = (u64)(u32)(*(u16*)(r8 + rax + 0x1c));
    rax = F_1423BC7D0_sub_1423CFAA4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423CFAB0;
    L_1423CFAE1:;
    rdx = (u64)(u32)(*(u16*)(rdi + rbp + 0x9c));
    return rax;
}

u64 sub_1423CFBD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x3f) = (u8)(((*(u8*)(rax - 0x3f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x3f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x3f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_11278620F_sub_1423CFBD4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CFDCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0xa9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1423CFF0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r15));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423CFF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rcx + 0x10);
    rcx = (u64)(u32)(rcx*4);
    rax = F_1423C5210_sub_1423CFF20(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0x80c)));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 0x800));
    return rax;
}

u64 sub_1423CFFBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(r10);
    return rax;
}

u64 sub_1423D0890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rbp = (u64)(r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1423D21EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x24));
    *(u8*)(rdx + r15) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x24));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423D2285(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x66ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x66ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x66ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1423D22A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(rax);
    *(u8*)(rbx + 0x3c) = (u8)(0ULL);
    rdx = (u64)(u32)(*(u8*)(rdi + 0xc0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = F_1423DA340_sub_1423D22A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D2829(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x40);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92D0));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x28));
    r9 = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1423D2AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rcx + 0 + 0x48)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rbx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1423D2AFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1423D2960_sub_1423D2AFD(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1423C5280_sub_1423D2AFD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D2B1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0xa8)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D2B31;
    { u16 _a = (u16)(*(u16*)(rdi + 0x58)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423D2B31;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = F_1423C4050_sub_1423D2B1A(rcx, rdx, r8, r9);
    L_1423D2B31:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x58) = (u16)((u16)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0xa0) = (u16)(r15);
    *(u16*)(rdi + 0xa8) = (u16)(r15);
    *(u16*)(rdi + 0xb0) = (u16)(r15);
    return rax;
}

u64 sub_1423D2C8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x60) = (u16)(xmm[8]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D32F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + rbp + 0x20) = (u16)((u32)(r12));
    rax = F_1423D94F0_sub_1423D32F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rdi + rbp + 0x24) = (u16)(xmm[0]);
    rax = F_1423D90E0_sub_1423D32F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(rdi + rbp + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(rbx);
    rax = F_1423DA4B0_sub_1423D32F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    rax = F_1423DA1B0_sub_1423D32F0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1423D358A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r15 = (u64)(r8);
    return rax;
}

u64 sub_1423D3749(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    rsi = (u64)(r8);
    *(u16*)(rax + 8) = (u16)(rbp);
    xmm[7] = (u64)(xmm[1]);
    *(u16*)(rax + 0x18) = (u16)(r14);
    rbp = (u64)(rcx);
    r14 = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    return rax;
}

u64 sub_1423D3880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_1423D38E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1423D38F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rcx = (u64)(u32)(0xd0ULL);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423D38F5(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1423D3EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rcx = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(u32)(*(u16*)(rcx + rdx));
    return rax;
}

u64 sub_1423D3ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0xf8fd0705c7fde2) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143363BE8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_143363400));
    *(u16*)(&g_rip_143363BD8) = (u16)(rax);
    return rax;
}

u64 sub_1423D3EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5940a7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5940a7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5940a7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143363BD0) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(&g_rip_143363BE0) = (u16)(0x1c0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_1433637C0));
    return rax;
}

u64 sub_1423D3F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xf8f89aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp - 0x5c));
    rax = (u64)((u64)(&g_rip_1426E74BC));
    *(u16*)(&g_rip_143363410) = (u16)(4ULL);
    *(u16*)(&g_rip_143363400) = (u16)(rax);
    return rax;
}

u64 sub_1423D3F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142967E00));
    *(u16*)(&g_rip_143363490) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967E08));
    *(u16*)(&g_rip_1433634A8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967E10));
    *(u16*)(&g_rip_1433634C0) = (u16)(rax);
    return rax;
}

u64 sub_1423D3FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x593e57ULL)));
    zf = ((u32)((((u32)(rax)) + (0x593e57ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x593e57ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143363538) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967E58));
    *(u16*)(&g_rip_143363550) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967E68));
    *(u16*)(&g_rip_143363568) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967E78));
    *(u16*)(&g_rip_143363580) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967E88));
    *(u16*)(&g_rip_143363598) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967E98));
    *(u16*)(&g_rip_1433635B0) = (u16)(rax);
    return rax;
}

u64 sub_1423D4140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143363528) = (u16)(0x164ULL);
    *(u16*)(&g_rip_143363530) = (u16)(9ULL);
    *(u16*)(&g_rip_143363540) = (u16)(0x168ULL);
    *(u16*)(&g_rip_143363548) = (u16)(9ULL);
    *(u16*)(&g_rip_143363558) = (u16)(0x16cULL);
    *(u16*)(&g_rip_143363560) = (u16)(9ULL);
    *(u16*)(&g_rip_143363570) = (u16)(0x170ULL);
    *(u16*)(&g_rip_143363578) = (u16)(9ULL);
    *(u16*)(&g_rip_143363588) = (u16)(0x174ULL);
    *(u16*)(&g_rip_143363590) = (u16)(9ULL);
    *(u16*)(&g_rip_1433635A0) = (u16)(0x178ULL);
    *(u16*)(&g_rip_1433635A8) = (u16)(9ULL);
    *(u16*)(&g_rip_1433635B8) = (u16)(0x17cULL);
    *(u16*)(&g_rip_1433635C0) = (u16)(9ULL);
    *(u16*)(&g_rip_1433635D0) = (u16)(0x180ULL);
    *(u16*)(&g_rip_1433635D8) = (u16)(9ULL);
    rax = (u64)((u64)(&g_rip_142967898));
    *(u16*)(&g_rip_1433635E8) = (u16)(0x184ULL);
    return rax;
}

u64 sub_1423D4204(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1433635E0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967EA8));
    *(u16*)(&g_rip_1433635F8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967EC0));
    *(u16*)(&g_rip_143363610) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967ED8));
    *(u16*)(&g_rip_143363628) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967C38));
    *(u16*)(&g_rip_143363640) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1429679A0));
    *(u16*)(&g_rip_143363658) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967EE8));
    *(u16*)(&g_rip_143363670) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142967EF8));
    *(u16*)(&g_rip_143363688) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425EC000));
    return rax;
}

u64 sub_1423D4D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x158));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D4D9B;
    rcx = (u64)(*(u16*)(rdx + 0x628));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    L_1423D4D60:;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(rdi);
    rbx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423CCC40_sub_1423D4D30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x628));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(*(u16*)(rbx + rcx + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D4D60;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423D4D9B:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423D4DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x158));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(0);
    return rax;
}

u64 sub_1423D4DC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0x4f74fff8)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(*(u16*)(rdx + 0x628));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_1423D4ECD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1423D4ED0:;
    rax = (u64)(*(u16*)(r8 + 0x40));
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    *(u8*)(rbx + rdx + 0x19c) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D4F3D;
    rax = (u64)(*(u16*)(r8 + 0x40));
    rcx = (u64)(u32)(*(u8*)(rax + rdx + 1));
    *(u8*)(rbx + rdx + 0x19d) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D4F3D;
    rax = (u64)(*(u16*)(r8 + 0x40));
    rcx = (u64)(u32)(*(u8*)(rax + rdx + 2));
    *(u8*)(rbx + rdx + 0x19e) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D4F3D;
    rax = (u64)(*(u16*)(r8 + 0x40));
    rcx = (u64)(u32)(*(u8*)(rax + rdx + 3));
    *(u8*)(rbx + rdx + 0x19f) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D4F3D;
    rax = (u64)(*(u16*)(r8 + 0x40));
    rcx = (u64)(u32)(*(u8*)(rax + rdx + 4));
    *(u8*)(rbx + rdx + 0x1a0) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D4F3D;
    rdx = (u64)(((rdx) + (5ULL)));
    zf = ((u64)(((rdx) + (5ULL))) == 0); sf = ((u64)(((rdx) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423D4ED0;
    L_1423D4F3D:;
    *(u8*)(rbx + 0x1ab) = (u8)((u8)(r11));
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    goto L_1423D4F51;
    *(u8*)(rcx + 0x19c) = (u8)((u8)(r11));
    L_1423D4F51:;
    rcx = (u64)(u32)(*(u8*)(r8 + 0x20));
    return rax;
}

u64 sub_1423D4F83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1b3) = (u16)((u32)(rbx));
    rax = (u64)(u32)(*(u8*)(r8 + 0x3b));
    *(u8*)(rbx + 0x1b2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 0x3c));
    *(u8*)(rbx + 0x1b5) = (u8)((u8)(rax));
    r9 = (u64)(u32)(*(u8*)(r8 + 0x3d));
    *(u16*)(rbx + 0x70) = (u16)(xmm[0]);
    *(u8*)(rbx + 0x1b6) = (u8)((u8)(r9));
    *(u16*)(rbx + 0x60) = (u16)(xmm[4]);
    *(u16*)(rbx + 0x90) = (u16)(xmm[4]);
    *(u16*)(rbx + 0xa0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x50) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x80) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x24));
    *(u16*)(rbx + 0x170) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x28));
    *(u16*)(rbx + 0x174) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x2c));
    *(u16*)(rbx + 0x178) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x30));
    *(u16*)(rbx + 0x16c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1423D4FF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x130) = (u16)(((*(u16*)(rbx + 0x130)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x140) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423D50FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1423D5129;
    rax = (u64)(u32)(*(u16*)(r10 + 0x7fc));
    rcx = (u64)(r10 + 0x7f0);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 0x194) = (u16)((u32)(rax));
    rax = F_1423D5990_sub_1423D50FE(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x19b) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423D5129:;
    *(u8*)(rbx + 0x19b) = (u8)((u8)(r11));
    return rax;
}

u64 sub_1423D51B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(rbp);
    r8 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = F_1404FF610_sub_1423D51B0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x634)));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rbx + 0x628));
    return rax;
}

u64 sub_1423D57A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x158));
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D57D1;
    xmm[6] = (u64)(*(u16*)(&g_rip_142967FB0));
    xmm[7] = (u64)(xmm[6]);
    return F_1423D5828_sub_1423D57A0(rcx, rdx, r8, r9);
    L_1423D57D1:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1427FBFE0));
    xmm[7] = (u64)(*(u16*)(&g_rip_142968070));
    rcx = (u64)(*(u16*)(r8 + 0x628));
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    r8 = (u64)(rsi);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423CCFC0_sub_1423D57A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D5990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1423D5C28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x39) = (u8)(((*(u8*)(rbx + rcx*4 - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[5]);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rsp + 0x60) = (u16)(xmm[5]);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x70) = (u16)(xmm[5]);
    *(u16*)(rbp - 0x80) = (u16)((u32)(r13));
    return rax;
}

u64 sub_1423D73D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0x1ac));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    r12 = (u64)(r9);
    return rax;
}

u64 sub_1423D73F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    rbp = (u64)(rdx);
    r13 = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423D7410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1423D7418;
    r14 = (u64)(u32)(r15 + 2);
    goto L_1423D7421;
    L_1423D7418:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(u32)((u32)(r15));
    r14 = (r14 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1423D7421:;
    xmm[7] = (u64)(*(u16*)(rdx + 0x30));
    rbx = (u64)(u32)((u32)(r15));
    xmm[6] = (u64)(*(u16*)(rdx + 0x40));
    xmm[8] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    return rax;
}

u64 sub_1423D7578(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x24448b49) = (u16)((~(*(u16*)(rax + 0x24448b49))));
    return rax;
}

u64 sub_1423D86EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423D882B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x1aebb) = (u16)((*(u16*)(rax + 0x1aebb)) + 1); zf = ((u16)(*(u16*)(rax + 0x1aebb)) == 0);
    return rax;
}

u64 sub_1423D8ABD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_1423D8AC2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rbp));
    rbp = (u64)(rdx + rax);
    return rax;
}

u64 sub_1423D8AC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (2ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(2ULL)); cf = ((u8)((u8)(rax)) < (u8)(2ULL)); sf = ((u8)((((u8)(rax)) - (2ULL))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1423D906B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + rdx + 0x10));
    rax = (u64)(r9);
    *(u16*)(r9) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423D93D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi - 0x75) = (u8)(((*(u8*)(rsi - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423D9B07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0xe) = (u16)((u16)(r8));
    rax = (u64)(u32)(*(u16*)(rcx + rdx + 0xa0));
    *(u16*)(rsp + 0xc) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1423DAB97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x120) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1423DAE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx + 0x778))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 0x778)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx + 0x778)))) >> (31)) & 1; cf = 0; of = 0;
    return F_14240BFF0_sub_1423DAE40(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x98)));
    r8 = (u64)(u32)((u32)(r9));
    rcx = (u64)(((long long)(rax) * (long long)(0x2e0ULL)));
    xmm[1] = (u64)(xmm[2]);
    return rax;
}

u64 sub_1423DB05A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x724)));
    return rax;
}

u64 sub_1423DB05F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0*2 - 0x31) = (u8)(((*(u8*)(rbx + 0*2 - 0x31)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0*2 - 0x31)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0*2 - 0x31)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    return rax;
}

u64 sub_1423DC120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(r8);
    r8 = (u64)(rcx);
    return rax;
}

u64 sub_1423DED30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A50));
    xmm[2] = (u64)(0);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A40));
    xmm[3] = (u64)(0);
    xmm[5] = (u64)(*(u16*)(&g_rip_1425EEE9C));
    xmm[4] = (u64)(0);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    rbx = (u64)(rdx);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    rsi = (u64)(rcx);
    xmm[7] = (u64)(*(u16*)(&g_rip_1429680B0));
    xmm[6] = (u64)(0);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(&g_rip_1427D5400));
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[9] = (u64)(0);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    xmm[10] = (u64)(0);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    *(u16*)(rax - 0x88) = (u16)(xmm[13]);
    *(u16*)(rax - 0x98) = (u16)(xmm[14]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[15]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A70));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A60));
    *(u16*)(rax - 0xf8) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x190) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    return rax;
}

u64 sub_1423DEE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x108) = (u16)(((*(u16*)(rax - 0x108)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rdi = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    xmm[13] = (u64)(xmm[9]);
    xmm[12] = (u64)(xmm[8]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1423E0525(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    return F_1423E05C2_sub_1423E0525(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x60);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    return F_1423E05C2_sub_1423E0525(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423E246A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x11) = (u8)(((*(u8*)(rdi + rcx + 0x11)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rdi + rcx + 0x11))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rdi + rcx + 0x11)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rdi + rcx + 0x11)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x10ULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x34));
    { u16 _a = (u16)(*(u16*)(rsi + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(rsi + 0x34)); }
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(r8 + 0x34) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r10 + 0x34));
    { u16 _a = (u16)(*(u16*)(rdi + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(rdi + 0x34)); }
    return rax;
}

u64 sub_1423E248D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xffULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xffULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xf44344a) = (u16)((((u16)(*(u16*)(rcx + 0xf44344a)) >> ((0x28ULL) & 15)) | ((u16)(*(u16*)(rcx + 0xf44344a)) << ((16 - ((0x28ULL) & 15)) & 15))));
    return rax;
}

u64 sub_1423E24A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[12] = (u64)(*(u16*)(rsp + 0x50));
    xmm[11] = (u64)(*(u16*)(rsp + 0x60));
    xmm[10] = (u64)(*(u16*)(rsp + 0x70));
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    r12 = (u64)(*(u16*)(rsp + 0xc0));
    rdi = (u64)(*(u16*)(rsp + 0xe8));
    rsi = (u64)(*(u16*)(rsp + 0xe0));
    rbp = (u64)(*(u16*)(rsp + 0xd8));
    xmm[15] = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423E27D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x1f0) = (u16)(((*(u16*)(rax + 0x1f0)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x200) = (u16)(xmm[0]);
    *(u16*)(rax + 0x210) = (u16)((u32)(r8));
    *(u16*)(rax + 0x220) = (u16)(xmm[1]);
    *(u16*)(rax + 0x230) = (u16)(xmm[0]);
    *(u16*)(rax + 0x240) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1423E27FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x250) = (u16)(((*(u16*)(rax + 0x250)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x260) = (u16)(xmm[0]);
    *(u16*)(rax + 0x270) = (u16)((u32)(r8));
    *(u16*)(rax + 0x280) = (u16)(xmm[1]);
    *(u16*)(rax + 0x290) = (u16)(xmm[0]);
    *(u16*)(rax + 0x2a0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x2b0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x2c0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x2d0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x2e0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x2f0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x300) = (u16)((u32)(r8));
    *(u16*)(rax + 0x310) = (u16)(xmm[1]);
    *(u16*)(rax + 0x320) = (u16)(xmm[0]);
    *(u16*)(rax + 0x330) = (u16)((u32)(r8));
    *(u16*)(rax + 0x340) = (u16)(xmm[1]);
    *(u16*)(rax + 0x350) = (u16)(xmm[0]);
    *(u16*)(rax + 0x360) = (u16)((u32)(r8));
    *(u16*)(rax + 0x370) = (u16)(xmm[1]);
    *(u16*)(rax + 0x380) = (u16)(xmm[0]);
    *(u16*)(rax + 0x390) = (u16)((u32)(r8));
    *(u16*)(rax + 0x3a0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x3b0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x3c0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x3d0) = (u16)(xmm[1]);
    *(u16*)(rax + 0x3e0) = (u16)(xmm[0]);
    *(u16*)(rax + 0x3f0) = (u16)((u32)(r8));
    *(u16*)(rax + 0x400) = (u16)(xmm[1]);
    *(u16*)(rax + 0x410) = (u16)(xmm[0]);
    *(u16*)(rax + 0x420) = (u16)((u32)(r8));
    *(u16*)(rax + 0x430) = (u16)(xmm[1]);
    *(u16*)(rax + 0x440) = (u16)(xmm[0]);
    *(u16*)(rax + 0x450) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1423E28F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x470) = (u16)(xmm[0]);
    *(u16*)(rax + 0x480) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1423E3470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 8) = (u16)((*(u16*)(rcx + 8)) + 1); zf = ((u16)(*(u16*)(rcx + 8)) == 0);
    rax = (u64)(u32)(0xfULL);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if ((sf != of)) { rax = (u64)(u32)(*(u16*)(rcx + 8)); }
    return rax;
}

u64 sub_1423E4630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_143363950));
    *(u16*)(rsp + 0x70) = (u16)(r13);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(rcx + 0xc);
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(rdx);
    r14 = (u64)(((r14) << (5ULL)));
    zf = ((u64)(((r14) << (5ULL))) == 0); sf = ((u64)(((r14) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142968608));
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14241BBC0_sub_1423E4630(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    r13 = (u64)(u32)(0xfULL);
    rax = (u64)(u32)((u32)(r13));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) { rax = (u64)(u32)(*(u16*)(rbx + 8)); }
    rdi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E469F;
    r8 = (u64)(rdi);
    rcx = (u64)(rbx + 0xc);
    rdx = (rdx & ~0xFFULL) | (u8)(9ULL);
    rax = F_1404FF610_sub_1423E4630(rcx, rdx, r8, r9);
    L_1423E469F:;
    r9 = (u64)(*(u16*)(&g_rip_142BE0138));
    r8 = (u64)(rbx + 0xc);
    *(u8*)(rdi + rbx + 0xc) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_142968610));
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14241BBC0_sub_1423E4630(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14 + 0x14)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423E4736;
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rdi = (u64)(u32)((u32)(rbp));
    L_1423E46E0:;
    rsi = (u64)(*(u16*)(r14 + 8));
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423E46FA;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14296853C));
    rax = F_14241BBC0_sub_1423E4630(rcx, rdx, r8, r9);
    L_1423E46FA:;
    r8 = (u64)((long long)(short)(*(u16*)(rsi + 8)));
    r9 = (u64)(rsi);
    r8 = (u64)(((r8) + (r15)));
    zf = ((u64)(((r8) + (r15))) == 0); sf = ((u64)(((r8) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1423E3F20_sub_1423E4630(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(r14 + 0x14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423E46E0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E2300));
    rax = F_14241BBC0_sub_1423E4630(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    L_1423E4736:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(u32)(rax - 1);
    if ((zf || (sf != of))) { r13 = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    rdi = (u64)((long long)(i32)((u32)(r13)));
    r13 = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E4770;
    r8 = (u64)(rdi);
    rcx = (u64)(rbx + 0xc);
    rdx = (rdx & ~0xFFULL) | (u8)(9ULL);
    rax = F_1404FF610_sub_1423E4630(rcx, rdx, r8, r9);
    L_1423E4770:;
    *(u8*)(rdi + rbx + 0xc) = (u8)(0ULL);
    r8 = (u64)(rbx + 0xc);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1429685B8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14241BBC0_sub_1423E4630(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x40)));
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x23e4c60));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142968310));
    return rax;
    rax = (u64)((u64)(&g_rip_142837B58));
    return rax;
    rax = (u64)((u64)(&g_rip_142968320));
    return rax;
    rax = (u64)((u64)(&g_rip_142968338));
    return rax;
    rax = (u64)((u64)(&g_rip_142968350));
    return rax;
    rax = (u64)((u64)(&g_rip_142968378));
    return rax;
    rax = (u64)((u64)(&g_rip_142968388));
    return rax;
    rax = (u64)((u64)(&g_rip_1429683A0));
    return rax;
}

u64 sub_1423E4A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x138) = (u16)(rax);
    return rax;
}

u64 sub_1423E9991(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423E9991(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rcx = (u64)(rsi + 0x80);
    *(u16*)(rsi + 0x20) = (u16)(0xffffffffULL);
    *(u16*)(rsi + 0x24) = (u16)(r14);
    rax = F_1423E01E0_sub_1423E9991(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x58);
    return rax;
}

u64 sub_1423E9DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rdx));
    { u16 _a = (u16)(*(u16*)(rcx + 0xc)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423E9DEE;
    r9 = (u64)(u32)((u32)(r8));
    L_1423E9DD0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(r9 + rax)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423E9DE1;
    *(u16*)(r9 + rax) = (u16)(0xffffffffULL);
    L_1423E9DE1:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423E9DD0;
    L_1423E9DEE:;
    *(u16*)(rcx + 0xd0) = (u16)((*(u16*)(rcx + 0xd0)) - 1); zf = ((u16)(*(u16*)(rcx + 0xd0)) == 0);
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423E9E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142969AB0));
    r8 = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(&g_rip_142969AC0));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142969AA0));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142969AD0));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rax = F_1423E0330_sub_1423E9E10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rdi);
    rax = F_1423E0330_sub_1423E9E10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rdi);
    rax = F_1423E0330_sub_1423E9E10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xa8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_1423E0330_sub_1423E9E10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EA2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsi + 0xa0) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rdi + 0x48));
    rax = F_1404FEE30_sub_1423EA2B0(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsi + 0xc8)));
    rdx = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rsi + 0x98));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423EA2B0(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsi + 0xc4)));
    rdx = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(*(u16*)(rsi + 0xa0));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423EA2B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc0));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423EA310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xa8) = (u16)(rax);
    rax = F_1423F2F20_sub_1423EA310(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc0));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xb0) = (u16)(rax);
    rax = F_1423F2F20_sub_1423EA310(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xb8) = (u16)(rax);
    rcx = (u64)(rsi + 8);
    rax = (u64)(*(u16*)(rdi + 0x40));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rsi + 0x98));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0xc8));
    return rax;
}

u64 sub_1423EA3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1423F3140_sub_1423EA3D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x90));
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1423EA9C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0x33)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi + rcx + 0x10)) & (u8)(0x5bULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423EBDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1423EDD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x318);
    rsp = (u64)(((rsp) - (0x3e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x3e0ULL)); cf = ((u64)(rsp) < (u64)(0x3e0ULL)); sf = ((u64)(((rsp) - (0x3e0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1423EFDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    xmm[4] = (u64)(*(u16*)(&g_rip_142969C40));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E7340));
    return rax;
}

u64 sub_1423F04A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x30));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    return rax;
}

u64 sub_1423F067A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(u32)(r9 + rbx);
    r9 = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(r10))));
    xmm[0] = (u64)(*(u16*)(r11 + rdx*8));
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423F1396(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x20) = (u16)(xmm[2]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x40) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1423F2BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0xc) = (u16)(0x80ULL);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(u32)(0x800ULL);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423F2BB0(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rbx + 0xc)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423F2BED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx) = (u16)(rax);
    rax = F_1404FF610_sub_1423F2BED(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423F34F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x7f0) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp + 0x7f0));
    rdx = (u64)(r8 - 1);
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    L_1423F3506:;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + rdx*8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1423F3522;
    rcx = (u64)(*(u16*)(rbx + rdx*8));
    *(u16*)(rbx + r8*8) = (u16)(rcx);
    r8 = (u64)(rdx);
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1423F3506;
    L_1423F3522:;
    *(u16*)(rbx + r8*8) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78c));
    rbx = (u64)(*(u16*)(rbp + 0x780));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    return rax;
}

u64 sub_1423F3E14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbp + 3))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbp + 3)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbp + 3)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0xf) = (u8)((((u8)(*(u8*)(rdx + 0xf)) << ((0x10ULL) & 7)) | ((u8)(*(u8*)(rdx + 0xf)) >> ((8 - ((0x10ULL) & 7)) & 7))));
    return rax;
}

u64 sub_1423F3F2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + rbx + 0x48));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_1423F3F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x50) = (u16)(((*(u16*)(rdx + 0x50)) + ((u32)(rax)) + (cf ? 1 : 0)));
    goto L_1423F3F4E;
    *(u16*)(rdx + 0x50) = (u16)(xmm[2]);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423F3F4E:;
    *(u8*)(rdx + 0x7a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r10));
    *(u16*)(rdx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 4));
    *(u16*)(rdx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    *(u16*)(rdx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0xc));
    *(u16*)(rdx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0x10));
    *(u16*)(rdx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0x14));
    *(u16*)(rdx + 0x74) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x7c) = (u16)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(r10 + 0x18));
    *(u16*)(rdx + 0x80) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0x1a));
    *(u16*)(rdx + 0x82) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0x1c));
    *(u16*)(rdx + 0x84) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1423F5981(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1423F5B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rsi));
    goto L_1423F5B42;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1423F5970_sub_1423F5B30(rcx, rdx, r8, r9);
    rbp = (u64)(rdi);
    L_1423F5B42:;
    r9 = (u64)(rbp);
    r9 = (u64)(((r9) - (r14)));
    zf = ((u64)(r9) == (u64)(r14)); cf = ((u64)(r9) < (u64)(r14)); sf = ((u64)(((r9) - (r14))) >> (63)) & 1; of = 0;
    rax = (u64)(r9);
    return rax;
}

u64 sub_1423F5C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1423F5C20:;
    rcx = (u64)(u32)(*(u16*)(r14 + rax*4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423F5C3B;
    *(u16*)(r14 + rdx*4) = (u16)((u32)(rcx));
    rdx = (u64)(rax);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423F5C20;
    L_1423F5C3B:;
    *(u16*)(r14 + rdx*4) = (u16)((u32)(r11));
    return rax;
}

u64 sub_1423F5D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x428);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rdx = (u64)(u32)(r8 + 2);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r8));
    *(u16*)(rax - 0x408) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 0x400) = (u16)(r8);
    *(u16*)(rax - 0x400) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x408) = (u16)(r8);
    *(u16*)(rax - 0x3f8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)(r8);
    *(u16*)(rax + 0x410) = (u16)(r8);
    *(u16*)(rax - 0x3f0) = (u16)(r8);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x418) = (u16)(r8);
    *(u16*)(rax - 0x3e8) = (u16)(r8);
    *(u16*)(rax + 0x20) = (u16)(r8);
    *(u16*)(rax + 0x420) = (u16)(r8);
    *(u16*)(rax - 0x3e0) = (u16)(r8);
    *(u16*)(rax + 0x28) = (u16)(r8);
    *(u16*)(rax + 0x428) = (u16)(r8);
    *(u16*)(rax - 0x3d8) = (u16)(r8);
    *(u16*)(rax + 0x30) = (u16)(r8);
    *(u16*)(rax + 0x430) = (u16)(r8);
    *(u16*)(rax - 0x3d0) = (u16)(r8);
    *(u16*)(rax + 0x38) = (u16)(r8);
    *(u16*)(rax + 0x438) = (u16)(r8);
    *(u16*)(rax - 0x3c8) = (u16)(r8);
    *(u16*)(rax + 0x40) = (u16)(r8);
    *(u16*)(rax + 0x440) = (u16)(r8);
    *(u16*)(rax - 0x3c0) = (u16)(r8);
    *(u16*)(rax + 0x48) = (u16)(r8);
    *(u16*)(rax + 0x448) = (u16)(r8);
    *(u16*)(rax - 0x3b8) = (u16)(r8);
    *(u16*)(rax + 0x50) = (u16)(r8);
    *(u16*)(rax + 0x450) = (u16)(r8);
    *(u16*)(rax - 0x3b0) = (u16)(r8);
    *(u16*)(rax + 0x58) = (u16)(r8);
    *(u16*)(rax + 0x458) = (u16)(r8);
    *(u16*)(rax - 0x3a8) = (u16)(r8);
    *(u16*)(rax + 0x60) = (u16)(r8);
    *(u16*)(rax + 0x460) = (u16)(r8);
    *(u16*)(rax - 0x3a0) = (u16)(r8);
    *(u16*)(rax + 0x68) = (u16)(r8);
    *(u16*)(rax + 0x468) = (u16)(r8);
    *(u16*)(rax - 0x398) = (u16)(r8);
    *(u16*)(rax + 0x70) = (u16)(r8);
    *(u16*)(rax + 0x470) = (u16)(r8);
    *(u16*)(rax - 0x390) = (u16)(r8);
    *(u16*)(rax + 0x78) = (u16)(r8);
    *(u16*)(rax + 0x478) = (u16)(r8);
    *(u16*)(rax - 0x388) = (u16)(r8);
    *(u16*)(rax + 0x80) = (u16)(r8);
    *(u16*)(rax + 0x480) = (u16)(r8);
    *(u16*)(rax - 0x380) = (u16)(r8);
    *(u16*)(rax + 0x88) = (u16)(r8);
    *(u16*)(rax + 0x488) = (u16)(r8);
    *(u16*)(rax - 0x378) = (u16)(r8);
    *(u16*)(rax + 0x90) = (u16)(r8);
    *(u16*)(rax + 0x490) = (u16)(r8);
    *(u16*)(rax - 0x370) = (u16)(r8);
    *(u16*)(rax + 0x98) = (u16)(r8);
    *(u16*)(rax + 0x498) = (u16)(r8);
    *(u16*)(rax - 0x368) = (u16)(r8);
    *(u16*)(rax + 0xa0) = (u16)(r8);
    *(u16*)(rax + 0x4a0) = (u16)(r8);
    *(u16*)(rax - 0x360) = (u16)(r8);
    *(u16*)(rax + 0xa8) = (u16)(r8);
    *(u16*)(rax + 0x4a8) = (u16)(r8);
    *(u16*)(rax - 0x358) = (u16)(r8);
    *(u16*)(rax + 0xb0) = (u16)(r8);
    *(u16*)(rax + 0x4b0) = (u16)(r8);
    *(u16*)(rax - 0x350) = (u16)(r8);
    *(u16*)(rax + 0xb8) = (u16)(r8);
    *(u16*)(rax + 0x4b8) = (u16)(r8);
    *(u16*)(rax - 0x348) = (u16)(r8);
    *(u16*)(rax + 0xc0) = (u16)(r8);
    *(u16*)(rax + 0x4c0) = (u16)(r8);
    *(u16*)(rax - 0x340) = (u16)(r8);
    *(u16*)(rax + 0xc8) = (u16)(r8);
    *(u16*)(rax + 0x4c8) = (u16)(r8);
    *(u16*)(rax - 0x338) = (u16)(r8);
    *(u16*)(rax + 0xd0) = (u16)(r8);
    *(u16*)(rax + 0x4d0) = (u16)(r8);
    *(u16*)(rax - 0x330) = (u16)(r8);
    *(u16*)(rax + 0xd8) = (u16)(r8);
    *(u16*)(rax + 0x4d8) = (u16)(r8);
    *(u16*)(rax - 0x328) = (u16)(r8);
    *(u16*)(rax + 0xe0) = (u16)(r8);
    *(u16*)(rax + 0x4e0) = (u16)(r8);
    *(u16*)(rax - 0x320) = (u16)(r8);
    *(u16*)(rax + 0xe8) = (u16)(r8);
    *(u16*)(rax + 0x4e8) = (u16)(r8);
    *(u16*)(rax - 0x318) = (u16)(r8);
    *(u16*)(rax + 0xf0) = (u16)(r8);
    *(u16*)(rax + 0x4f0) = (u16)(r8);
    *(u16*)(rax - 0x310) = (u16)(r8);
    *(u16*)(rax + 0xf8) = (u16)(r8);
    *(u16*)(rax + 0x4f8) = (u16)(r8);
    *(u16*)(rax - 0x308) = (u16)(r8);
    *(u16*)(rax + 0x100) = (u16)(r8);
    *(u16*)(rax + 0x500) = (u16)(r8);
    *(u16*)(rax - 0x300) = (u16)(r8);
    *(u16*)(rax + 0x108) = (u16)(r8);
    *(u16*)(rax + 0x508) = (u16)(r8);
    *(u16*)(rax - 0x2f8) = (u16)(r8);
    *(u16*)(rax + 0x110) = (u16)(r8);
    *(u16*)(rax + 0x510) = (u16)(r8);
    *(u16*)(rax - 0x2f0) = (u16)(r8);
    *(u16*)(rax + 0x118) = (u16)(r8);
    *(u16*)(rax + 0x518) = (u16)(r8);
    *(u16*)(rax - 0x2e8) = (u16)(r8);
    *(u16*)(rax + 0x120) = (u16)(r8);
    *(u16*)(rax + 0x520) = (u16)(r8);
    *(u16*)(rax - 0x2e0) = (u16)(r8);
    *(u16*)(rax + 0x128) = (u16)(r8);
    *(u16*)(rax + 0x528) = (u16)(r8);
    *(u16*)(rax - 0x2d8) = (u16)(r8);
    *(u16*)(rax + 0x130) = (u16)(r8);
    *(u16*)(rax + 0x530) = (u16)(r8);
    *(u16*)(rax - 0x2d0) = (u16)(r8);
    *(u16*)(rax + 0x138) = (u16)(r8);
    *(u16*)(rax + 0x538) = (u16)(r8);
    *(u16*)(rax - 0x2c8) = (u16)(r8);
    *(u16*)(rax + 0x140) = (u16)(r8);
    *(u16*)(rax + 0x540) = (u16)(r8);
    *(u16*)(rax - 0x2c0) = (u16)(r8);
    *(u16*)(rax + 0x148) = (u16)(r8);
    *(u16*)(rax + 0x548) = (u16)(r8);
    *(u16*)(rax - 0x2b8) = (u16)(r8);
    *(u16*)(rax + 0x150) = (u16)(r8);
    *(u16*)(rax + 0x550) = (u16)(r8);
    *(u16*)(rax - 0x2b0) = (u16)(r8);
    *(u16*)(rax + 0x158) = (u16)(r8);
    *(u16*)(rax + 0x558) = (u16)(r8);
    *(u16*)(rax - 0x2a8) = (u16)(r8);
    *(u16*)(rax + 0x160) = (u16)(r8);
    *(u16*)(rax + 0x560) = (u16)(r8);
    *(u16*)(rax - 0x2a0) = (u16)(r8);
    *(u16*)(rax + 0x168) = (u16)(r8);
    *(u16*)(rax + 0x568) = (u16)(r8);
    *(u16*)(rax - 0x298) = (u16)(r8);
    *(u16*)(rax + 0x170) = (u16)(r8);
    *(u16*)(rax + 0x570) = (u16)(r8);
    *(u16*)(rax - 0x290) = (u16)(r8);
    *(u16*)(rax + 0x178) = (u16)(r8);
    *(u16*)(rax + 0x578) = (u16)(r8);
    *(u16*)(rax - 0x288) = (u16)(r8);
    *(u16*)(rax + 0x180) = (u16)(r8);
    *(u16*)(rax + 0x580) = (u16)(r8);
    *(u16*)(rax - 0x280) = (u16)(r8);
    return rax;
}

u64 sub_1423F6F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(&g_rip_142969D50));
    return rax;
}

u64 sub_1423F7126(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x70) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(r9 + 8));
    return rax;
}

u64 sub_1423F7971(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xf) = (u16)(0xca08611ULL);
    return rax;
}

u64 sub_1423F9638(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rcx + 0x10);
    rax = F_1423C5210_sub_1423F9638(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    return rax;
}

u64 sub_1423F9730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x48) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    *(u16*)(rax - 0x58) = (u16)(xmm[7]);
    rsi = (u64)(rdx);
    *(u16*)(rax - 0x68) = (u16)(xmm[8]);
    rcx = (u64)(u32)(r13*2);
    return rax;
}

u64 sub_1423FE680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x128ULL)));
    zf = ((u64)(rsp) == (u64)(0x128ULL)); cf = ((u64)(rsp) < (u64)(0x128ULL)); sf = ((u64)(((rsp) - (0x128ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 0x84)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423FE69B;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x128ULL)));
    zf = ((u64)(((rsp) + (0x128ULL))) == 0); sf = ((u64)(((rsp) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1423FE69B:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142969EA0));
    xmm[1] = (u64)(*(u16*)(&g_rip_1429269B0));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1429269C0));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rsp + 0xb0);
    return rax;
}

} // namespace wow
