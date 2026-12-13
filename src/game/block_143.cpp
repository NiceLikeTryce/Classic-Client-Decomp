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

u64 F_1423BF7C0_sub_1423C06C0(u64, u64, u64, u64);
u64 F_1423C0B1F_sub_1423C06C0(u64, u64, u64, u64);
u64 F_1423C0B3F_sub_1423C06C0(u64, u64, u64, u64);
u64 F_1423C0B47_sub_1423C06C0(u64, u64, u64, u64);
u64 F_1423C0B7C_sub_1423C06C0(u64, u64, u64, u64);
u64 F_1423D05F0_sub_1423C06C0(u64, u64, u64, u64);
u64 F_1423F2F20_sub_1423C06C0(u64, u64, u64, u64);
u64 F_1423C2F6F_sub_1423C2F40(u64, u64, u64, u64);
u64 F_1423F5730_sub_1423C2F40(u64, u64, u64, u64);
u64 F_1423C3993_sub_1423C38A6(u64, u64, u64, u64);
extern u8 g_rip_1429674A0;
u64 F_1423C3E86_sub_1423C3DD3(u64, u64, u64, u64);
u64 F_1423C4177_sub_1423C40E6(u64, u64, u64, u64);
u64 F_1423C417C_sub_1423C40E6(u64, u64, u64, u64);
u64 F_1423C4504_sub_1423C44D0(u64, u64, u64, u64);
u64 F_1423C4605_sub_1423C4590(u64, u64, u64, u64);
u64 F_1423C4605_sub_1423C45B1(u64, u64, u64, u64);
u64 F_1423C464F_sub_1423C45E6(u64, u64, u64, u64);
u64 F_1423C45F3_sub_1423C4650(u64, u64, u64, u64);
u64 F_1423C4701_sub_1423C46A3(u64, u64, u64, u64);
u64 F_1423C473F_sub_1423C46A3(u64, u64, u64, u64);
u64 F_1423C4744_sub_1423C46A3(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423C46A3(u64, u64, u64, u64);
u64 F_1423C4AE2_sub_1423C4AA0(u64, u64, u64, u64);
u64 F_1423C4DD7_sub_1423C4CC0(u64, u64, u64, u64);
u64 F_1423C4FB1_sub_1423C4CC0(u64, u64, u64, u64);
u64 F_1423C4D40_sub_1423C4DA0(u64, u64, u64, u64);
u64 F_1423C4EB0_sub_1423C4DA0(u64, u64, u64, u64);
u64 F_1423C4FB1_sub_1423C4DA0(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423C5340(u64, u64, u64, u64);
u64 F_1423C53DB_sub_1423C5340(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423C53F8(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423C53F8(u64, u64, u64, u64);
u64 F_1423C545A_sub_1423C53F8(u64, u64, u64, u64);
extern u8 g_rip_1527FF5C9;
u64 F_1423C6A30_sub_1423C6A70(u64, u64, u64, u64);
u64 F_1423C6B8C_sub_1423C6A70(u64, u64, u64, u64);
u64 F_1423C7009_sub_1423C6EF0(u64, u64, u64, u64);
u64 F_1423C71BF_sub_1423C6EF0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423C7020(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423C7020(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423C7020(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423C7020(u64, u64, u64, u64);
u64 F_1423C717E_sub_1423C7020(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423C7925(u64, u64, u64, u64);
u64 F_1423C6E10_sub_1423C7925(u64, u64, u64, u64);
u64 F_1423C74B0_sub_1423C7925(u64, u64, u64, u64);
u64 F_1423C78D0_sub_1423C7925(u64, u64, u64, u64);
u64 F_1423C7920_sub_1423C7925(u64, u64, u64, u64);
u64 F_1423B8BB0_sub_1423C7ABB(u64, u64, u64, u64);
u64 F_1423C7B5C_sub_1423C7ABB(u64, u64, u64, u64);
u64 F_1423C7B6F_sub_1423C7ABB(u64, u64, u64, u64);
u64 F_1423C7F7C_sub_1423C7EEF(u64, u64, u64, u64);
u64 F_1423C7FE2_sub_1423C7EEF(u64, u64, u64, u64);
extern u8 g_rip_142967760;
extern u8 g_rip_142967770;
u64 F_1423C5280_sub_1423C8425(u64, u64, u64, u64);
u64 F_1423C850C_sub_1423C8425(u64, u64, u64, u64);
u64 F_1423CD220_sub_1423C8425(u64, u64, u64, u64);
u64 F_1423C84EC_sub_1423C84CA(u64, u64, u64, u64);
u64 F_1423C8D74_sub_1423C8C40(u64, u64, u64, u64);
u64 F_1423B8BB0_sub_1423C8C53(u64, u64, u64, u64);
u64 F_1423C8D6F_sub_1423C8C53(u64, u64, u64, u64);
u64 F_1423C8D74_sub_1423C8C53(u64, u64, u64, u64);
u64 F_1423D05F0_sub_1423C8C53(u64, u64, u64, u64);
u64 F_1423C8F37_sub_1423C8E60(u64, u64, u64, u64);
u64 F_1423C8FCB_sub_1423C8F69(u64, u64, u64, u64);
u64 F_1423C9041_sub_1423C9020(u64, u64, u64, u64);
u64 F_1423C90EB_sub_1423C90A8(u64, u64, u64, u64);
u64 F_1423CB4AA_sub_1423CB021(u64, u64, u64, u64);
u64 F_119C0CE36_sub_1423CBF30(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423CBF30(u64, u64, u64, u64);
u64 F_1404FF610_sub_1423CBF30(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423CBF30(u64, u64, u64, u64);
u64 F_1423CC029_sub_1423CBF30(u64, u64, u64, u64);
extern u8 g_rip_142967A40;
extern u8 g_rip_142967A60;
extern u8 g_rip_142967B20;
u64 F_1423CCBB8_sub_1423CCAC0(u64, u64, u64, u64);
u64 F_1423CCC20_sub_1423CCAC0(u64, u64, u64, u64);
extern u8 g_rip_142967570;
u64 F_1423CCB70_sub_1423CCB28(u64, u64, u64, u64);
u64 F_1423CD3BA_sub_1423CD3A0(u64, u64, u64, u64);
u64 F_1423CD3D2_sub_1423CD3A0(u64, u64, u64, u64);
u64 F_1423CD3EA_sub_1423CD3A0(u64, u64, u64, u64);
u64 F_1423CD487_sub_1423CD400(u64, u64, u64, u64);
u64 F_1423F1580_sub_1423CD400(u64, u64, u64, u64);
u64 F_1423F4370_sub_1423CD400(u64, u64, u64, u64);
u64 F_142407640_sub_1423CD400(u64, u64, u64, u64);
u64 F_1423CD5AE_sub_1423CD4A0(u64, u64, u64, u64);
u64 F_1423CD610_sub_1423CD67A(u64, u64, u64, u64);
u64 F_1423CD640_sub_1423CD67A(u64, u64, u64, u64);
u64 F_1423CDBAD_sub_1423CDAE0(u64, u64, u64, u64);
u64 F_1423CE29F_sub_1423CE231(u64, u64, u64, u64);
u64 F_1423CEA6D_sub_1423CE980(u64, u64, u64, u64);
u64 F_1423CEA6D_sub_1423CE9C6(u64, u64, u64, u64);
u64 F_1423CF7AE_sub_1423CF6E5(u64, u64, u64, u64);
u64 F_1423CF773_sub_1423CF739(u64, u64, u64, u64);
u64 F_1423BC7D0_sub_1423CF75D(u64, u64, u64, u64);
u64 F_1423CF710_sub_1423CF75D(u64, u64, u64, u64);
u64 F_1423E9FD0_sub_1423CF75D(u64, u64, u64, u64);
u64 F_1423CF9CD_sub_1423CF850(u64, u64, u64, u64);
u64 F_1423CF9D1_sub_1423CF850(u64, u64, u64, u64);
u64 F_1423CF983_sub_1423CF8A9(u64, u64, u64, u64);
u64 F_1423CF9B3_sub_1423CF8A9(u64, u64, u64, u64);
u64 F_1423CF9C8_sub_1423CF8A9(u64, u64, u64, u64);
u64 F_1423CF930_sub_1423CF97F(u64, u64, u64, u64);
u64 F_1423CF9B3_sub_1423CF97F(u64, u64, u64, u64);
u64 F_1423CFC76_sub_1423CFC50(u64, u64, u64, u64);
u64 F_1423CFF87_sub_1423CFE8D(u64, u64, u64, u64);
u64 F_1423CFF8B_sub_1423CFE8D(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423CFF3C(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423CFF3C(u64, u64, u64, u64);
u64 F_1423D0086_sub_1423CFF3C(u64, u64, u64, u64);
u64 F_1423D00EC_sub_1423CFF3C(u64, u64, u64, u64);
u64 F_1423D098C_sub_1423D08C0(u64, u64, u64, u64);
u64 F_1423D0D70_sub_1423D1170(u64, u64, u64, u64);
u64 F_1423D10B0_sub_1423D1170(u64, u64, u64, u64);
u64 F_1423D1314_sub_1423D1170(u64, u64, u64, u64);
u64 F_1423D21EB_sub_1423D2170(u64, u64, u64, u64);
u64 F_1423D2755_sub_1423D26F4(u64, u64, u64, u64);
u64 F_1423DA340_sub_1423D26F4(u64, u64, u64, u64);
u64 F_1423C4020_sub_1423D274D(u64, u64, u64, u64);
u64 F_1423D27A2_sub_1423D274D(u64, u64, u64, u64);
u64 F_1423DA340_sub_1423D274D(u64, u64, u64, u64);
extern u8 g_rip_142967D40;
extern u8 g_rip_142967D50;
u64 F_1423D2781_sub_1423D2794(u64, u64, u64, u64);
u64 F_1423D288E_sub_1423D2794(u64, u64, u64, u64);
u64 F_1423DD1A0_sub_1423D2794(u64, u64, u64, u64);
u64 F_1423DD230_sub_1423D2794(u64, u64, u64, u64);
u64 F_1423DD800_sub_1423D2794(u64, u64, u64, u64);
extern u8 g_rip_142967D00;
extern u8 g_rip_142967D08;
u64 F_1423C4020_sub_1423D2900(u64, u64, u64, u64);
u64 F_1423C40D0_sub_1423D2900(u64, u64, u64, u64);
u64 F_1423C4190_sub_1423D2900(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423D2900(u64, u64, u64, u64);
u64 F_1423D26F0_sub_1423D2900(u64, u64, u64, u64);
u64 F_1423D28DF_sub_1423D2900(u64, u64, u64, u64);
u64 F_1423D2900_sub_1423D2900(u64, u64, u64, u64);
u64 F_142409AF0_sub_1423D2900(u64, u64, u64, u64);
u64 F_1423D2AF3_sub_1423D2B0B(u64, u64, u64, u64);
u64 F_1423C4190_sub_1423D2B81(u64, u64, u64, u64);
u64 F_1423D2BC4_sub_1423D2B81(u64, u64, u64, u64);
u64 F_1423D3145_sub_1423D2F80(u64, u64, u64, u64);
u64 F_1423D3172_sub_1423D2F80(u64, u64, u64, u64);
u64 F_1423D9C20_sub_1423D2F80(u64, u64, u64, u64);
u64 F_1423D3260_sub_1423D332C(u64, u64, u64, u64);
u64 F_1423D32A0_sub_1423D332C(u64, u64, u64, u64);
u64 F_1423D3377_sub_1423D332C(u64, u64, u64, u64);
u64 F_1423D3733_sub_1423D3595(u64, u64, u64, u64);
u64 F_1423D38BA_sub_1423D3886(u64, u64, u64, u64);
u64 F_1423D39D6_sub_1423D39A3(u64, u64, u64, u64);
u64 F_1423D3CB8_sub_1423D3C6D(u64, u64, u64, u64);
u64 F_1423D3D1D_sub_1423D3C6D(u64, u64, u64, u64);
u64 F_1423D31A0_sub_1423D3CA0(u64, u64, u64, u64);
u64 F_1423D3260_sub_1423D3CA0(u64, u64, u64, u64);
u64 F_1423D3D1D_sub_1423D3CA0(u64, u64, u64, u64);
u64 F_1423C4FE0_sub_1423D3CE0(u64, u64, u64, u64);
u64 F_1423D3480_sub_1423D3CE0(u64, u64, u64, u64);
u64 F_1423D3740_sub_1423D3CE0(u64, u64, u64, u64);
u64 F_1423D3CD1_sub_1423D3CE0(u64, u64, u64, u64);
extern u8 g_rip_143363428;
extern u8 g_rip_143363438;
extern u8 g_rip_143363440;
extern u8 g_rip_143363450;
extern u8 g_rip_143363458;
extern u8 g_rip_143363468;
extern u8 g_rip_143363470;
extern u8 g_rip_143363480;
extern u8 g_rip_143363488;
extern u8 g_rip_143363498;
extern u8 g_rip_1433634A0;
extern u8 g_rip_1433634B0;
extern u8 g_rip_1433634B8;
extern u8 g_rip_1433634C8;
extern u8 g_rip_1433634D0;
extern u8 g_rip_1433634E0;
extern u8 g_rip_1433634E8;
extern u8 g_rip_1433634F8;
extern u8 g_rip_143363500;
extern u8 g_rip_143363510;
u64 F_1423D4047_sub_1423D4050(u64, u64, u64, u64);
extern u8 g_rip_142967F08;
extern u8 g_rip_1433636B8;
u64 F_1423D4298_sub_1423D4275(u64, u64, u64, u64);
u64 F_1423D4B3C_sub_1423D4AC0(u64, u64, u64, u64);
u64 F_1423D4B45_sub_1423D4AC0(u64, u64, u64, u64);
u64 F_1423D4F4A_sub_1423D4EBC(u64, u64, u64, u64);
extern u8 g_rip_142926A10;
extern u8 g_rip_142926A20;
extern u8 g_rip_142926A30;
u64 F_1423D5129_sub_1423D5056(u64, u64, u64, u64);
u64 F_1423D525E_sub_1423D5153(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423D51D3(u64, u64, u64, u64);
u64 F_1423D5231_sub_1423D51D3(u64, u64, u64, u64);
u64 F_1423D5841_sub_1423D5817(u64, u64, u64, u64);
u64 F_1423CC6C0_sub_1423D6467(u64, u64, u64, u64);
u64 F_1423D63A0_sub_1423D6467(u64, u64, u64, u64);
u64 F_1423D5990_sub_1423D64A0(u64, u64, u64, u64);
u64 F_1423D6516_sub_1423D64A0(u64, u64, u64, u64);
u64 F_1423D653D_sub_1423D64A0(u64, u64, u64, u64);
u64 F_1423CD080_sub_1423D6599(u64, u64, u64, u64);
u64 F_1423CD3A0_sub_1423D6599(u64, u64, u64, u64);
u64 F_1423D66C0_sub_1423D6599(u64, u64, u64, u64);
u64 F_1423D6711_sub_1423D6599(u64, u64, u64, u64);
extern u8 g_rip_14276EC58;
u64 F_1423D674D_sub_1423D672C(u64, u64, u64, u64);
u64 F_1423D6A2B_sub_1423D6945(u64, u64, u64, u64);
u64 F_1423D69D0_sub_1423D6A0B(u64, u64, u64, u64);
u64 F_1423D6AA4_sub_1423D6A0B(u64, u64, u64, u64);
u64 F_1423CC980_sub_1423D727D(u64, u64, u64, u64);
u64 F_1423CD6E0_sub_1423D727D(u64, u64, u64, u64);
u64 F_1423D6560_sub_1423D727D(u64, u64, u64, u64);
u64 F_1423D73C6_sub_1423D727D(u64, u64, u64, u64);
u64 F_1423D73C9_sub_1423D727D(u64, u64, u64, u64);
u64 F_1423D76AE_sub_1423D757F(u64, u64, u64, u64);
u64 F_1423D4860_sub_1423D77D0(u64, u64, u64, u64);
u64 F_1423D7770_sub_1423D77D0(u64, u64, u64, u64);
u64 F_1423D86C7_sub_1423D8470(u64, u64, u64, u64);
u64 F_1423D876A_sub_1423D86D0(u64, u64, u64, u64);
extern u8 g_rip_1425E4654;
u64 F_1423D46C0_sub_1423D8700(u64, u64, u64, u64);
u64 F_1423D884D_sub_1423D8770(u64, u64, u64, u64);
u64 F_1423D884D_sub_1423D8791(u64, u64, u64, u64);
u64 F_1423D49B0_sub_1423D88B0(u64, u64, u64, u64);
u64 F_1423D88D4_sub_1423D88B0(u64, u64, u64, u64);
u64 F_1423CCC40_sub_1423D8BF1(u64, u64, u64, u64);
u64 F_1423D8C5D_sub_1423D8BF1(u64, u64, u64, u64);
u64 F_1423D8C6B_sub_1423D8BF1(u64, u64, u64, u64);
u64 F_1423D8E40_sub_1423D8D82(u64, u64, u64, u64);
u64 F_1463E47B7_sub_1423D8D82(u64, u64, u64, u64);
u64 F_1423D8E40_sub_1423D8DD3(u64, u64, u64, u64);
u64 F_1423D8E40_sub_1423D8DE6(u64, u64, u64, u64);
u64 F_1423D8F37_sub_1423D8E8A(u64, u64, u64, u64);
u64 F_1423D8FD0_sub_1423D8F42(u64, u64, u64, u64);
u64 F_1423D8FD0_sub_1423D8F67(u64, u64, u64, u64);
u64 F_1423D90C8_sub_1423D900A(u64, u64, u64, u64);
u64 F_1423D90C8_sub_1423D901E(u64, u64, u64, u64);
u64 F_1423D9080_sub_1423D905D(u64, u64, u64, u64);
u64 F_1423D9144_sub_1423D90FA(u64, u64, u64, u64);
u64 F_1423D93A2_sub_1423D9340(u64, u64, u64, u64);
u64 F_1423D93F9_sub_1423D9395(u64, u64, u64, u64);
u64 F_1423D9449_sub_1423D9395(u64, u64, u64, u64);
u64 F_1423D9A84_sub_1423D9A20(u64, u64, u64, u64);
u64 F_1423D9B2B_sub_1423D9A91(u64, u64, u64, u64);
u64 F_1423DAC5A_sub_1423DAA91(u64, u64, u64, u64);
u64 F_1423DD195_sub_1423DD110(u64, u64, u64, u64);
u64 F_1423DD759_sub_1423DD5B0(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423DE9C0(u64, u64, u64, u64);
u64 F_1423DE990_sub_1423DE9C0(u64, u64, u64, u64);
u64 F_1423DE9B2_sub_1423DE9C0(u64, u64, u64, u64);
u64 F_1423E01AC_sub_1423E0180(u64, u64, u64, u64);
u64 F_1423E0463_sub_1423E05AC(u64, u64, u64, u64);
u64 F_1423E067D_sub_1423E0600(u64, u64, u64, u64);
u64 F_1423E09B0_sub_1423E0D2C(u64, u64, u64, u64);
u64 F_1423E3479_sub_1423E3450(u64, u64, u64, u64);
u64 F_1423E3721_sub_1423E3770(u64, u64, u64, u64);
u64 F_1423E3728_sub_1423E3770(u64, u64, u64, u64);
u64 F_1423E3821_sub_1423E3770(u64, u64, u64, u64);
u64 F_1423F2980_sub_1423E3770(u64, u64, u64, u64);
u64 F_1423E34D0_sub_1423E37D0(u64, u64, u64, u64);
u64 F_1423E371C_sub_1423E37D0(u64, u64, u64, u64);
u64 F_1423E3724_sub_1423E37D0(u64, u64, u64, u64);
u64 F_1423E3728_sub_1423E37D0(u64, u64, u64, u64);
u64 F_1423E37C0_sub_1423E37D0(u64, u64, u64, u64);
u64 F_1423E38B2_sub_1423E37D0(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423E38D0(u64, u64, u64, u64);
u64 F_1423E3971_sub_1423E38D0(u64, u64, u64, u64);
u64 F_1423E34D0_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3721_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3728_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3910_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3C4B_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3C71_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3C8D_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3CA9_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3CC5_sub_1423E392A(u64, u64, u64, u64);
u64 F_1423E3728_sub_1423E3B5E(u64, u64, u64, u64);
extern u8 g_rip_1425E2C80;
extern u8 g_rip_1425E3F8C;
extern u8 g_rip_1425EA654;
extern u8 g_rip_1425F4B20;
extern u8 g_rip_1425F6C68;
extern u8 g_rip_142968528;
extern u8 g_rip_142968534;
extern u8 g_rip_142968544;
extern u8 g_rip_142968550;
extern u8 g_rip_142968560;
extern u8 g_rip_142968578;
extern u8 g_rip_142968590;
extern u8 g_rip_1429685A0;
extern u8 g_rip_1429685A8;
u64 F_1423E3370_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E3470_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E3F20_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E4482_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E4492_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E44AA_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E4595_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E45B9_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E45C0_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E45C3_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E45CB_sub_1423E3F20(u64, u64, u64, u64);
u64 F_14241BBC0_sub_1423E3F20(u64, u64, u64, u64);
u64 F_1423E4B30_sub_1423E4B36(u64, u64, u64, u64);
u64 F_1423E5EED_sub_1423E4B36(u64, u64, u64, u64);
u64 F_1423E5ECA_sub_1423E4B62(u64, u64, u64, u64);
u64 F_1423E5EE1_sub_1423E4B62(u64, u64, u64, u64);
u64 F_1423E48C0_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5185_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5C9D_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5D15_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5D85_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5D9B_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5DB8_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5DCE_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E5DDA_sub_1423E4CC0(u64, u64, u64, u64);
u64 F_1423E4EBD_sub_1423E4DB0(u64, u64, u64, u64);
u64 F_1423E5C6A_sub_1423E4DB0(u64, u64, u64, u64);
u64 F_1423E5C80_sub_1423E4DB0(u64, u64, u64, u64);
u64 F_1423E5C8C_sub_1423E4DB0(u64, u64, u64, u64);
u64 F_1423E5E52_sub_1423E4DB0(u64, u64, u64, u64);
u64 F_1423E5C37_sub_1423E4E80(u64, u64, u64, u64);
u64 F_1423E5C59_sub_1423E4E80(u64, u64, u64, u64);
u64 F_14020A000_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E48C0_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E4C76_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E4D07_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E4E41_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E4E45_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E4F63_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E5B9A_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E5BB8_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E5C59_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E5E4A_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E5E52_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E6040_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E6970_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E7920_sub_1423E4F91(u64, u64, u64, u64);
u64 F_1423E6BA0_sub_1423E6D70(u64, u64, u64, u64);
u64 F_1423E743B_sub_1423E6D70(u64, u64, u64, u64);
u64 F_1423E74A7_sub_1423E6D70(u64, u64, u64, u64);
u64 F_1423E7523_sub_1423E6D70(u64, u64, u64, u64);
u64 F_1423E7593_sub_1423E6D70(u64, u64, u64, u64);
u64 F_1423E7603_sub_1423E6D70(u64, u64, u64, u64);
u64 F_1423E7676_sub_1423E6D70(u64, u64, u64, u64);
u64 F_1423E787E_sub_1423E6D70(u64, u64, u64, u64);
extern u8 g_rip_142969A80;
extern u8 g_rip_1433637D0;
extern u8 g_rip_1433637E0;
u64 F_1423E95C0_sub_1423EA090(u64, u64, u64, u64);
u64 F_1423EA154_sub_1423EA090(u64, u64, u64, u64);
u64 F_1423EA178_sub_1423EA090(u64, u64, u64, u64);
u64 F_1423EA18E_sub_1423EA090(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423EA4B1(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423EA4B1(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423EA4B1(u64, u64, u64, u64);
u64 F_1423D5850_sub_1423EA4B1(u64, u64, u64, u64);
u64 F_1423EA460_sub_1423EA58E(u64, u64, u64, u64);
u64 F_1423EA8AB_sub_1423EA790(u64, u64, u64, u64);
u64 F_1423EAE48_sub_1423EA9D0(u64, u64, u64, u64);
extern u8 g_rip_142969AE0;
u64 F_1423EAD96_sub_1423EAD78(u64, u64, u64, u64);
extern u8 g_rip_142969B70;
u64 F_1404FEE30_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423EC180_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423EC577_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423EC582_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423ED280_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423F04F0_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1423F3E80_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_142420D40_sub_1423EC1C0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1423ED1E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1423ED1E0(u64, u64, u64, u64);
u64 F_1423BDC00_sub_1423ED1E0(u64, u64, u64, u64);
u64 F_1423ED23F_sub_1423ED1E0(u64, u64, u64, u64);
u64 F_1423ED264_sub_1423ED1E0(u64, u64, u64, u64);
u64 F_1423CD220_sub_1423EED60(u64, u64, u64, u64);
u64 F_1423EEF0A_sub_1423EED60(u64, u64, u64, u64);
u64 F_1423EF2B9_sub_1423EED60(u64, u64, u64, u64);
u64 F_1423EF2F9_sub_1423EED60(u64, u64, u64, u64);
u64 F_1423EF460_sub_1423EED60(u64, u64, u64, u64);
u64 F_1423EFD66_sub_1423EFC0C(u64, u64, u64, u64);
u64 F_1423EFD7B_sub_1423EFC0C(u64, u64, u64, u64);
u64 F_1423EFC00_sub_1423EFD50(u64, u64, u64, u64);
u64 F_1423EFC20_sub_1423EFD50(u64, u64, u64, u64);
u64 F_1423F0A94_sub_1423F0511(u64, u64, u64, u64);
extern u8 g_rip_142969BF0;
u64 F_1423F13C4_sub_1423F11C7(u64, u64, u64, u64);
u64 F_1423F14EA_sub_1423F11C7(u64, u64, u64, u64);
u64 F_1423FD3D0_sub_1423F11C7(u64, u64, u64, u64);
u64 F_1423F275D_sub_1423F2580(u64, u64, u64, u64);
u64 F_1423F274B_sub_1423F25A8(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423F28EB(u64, u64, u64, u64);
u64 F_1423F29C1_sub_1423F28EB(u64, u64, u64, u64);
u64 F_1669BB26C_sub_1423F28EB(u64, u64, u64, u64);
u64 F_1423F2D7F_sub_1423F2D5C(u64, u64, u64, u64);
u64 F_1423F2D9B_sub_1423F2D80(u64, u64, u64, u64);
u64 F_1423F2D90_sub_1423F2D98(u64, u64, u64, u64);
u64 F_1423F2DDD_sub_1423F2D98(u64, u64, u64, u64);
u64 F_1423F2DD0_sub_1423F2DD1(u64, u64, u64, u64);
u64 F_1423F2E1D_sub_1423F2DD1(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423F2EFF(u64, u64, u64, u64);
u64 F_1423F2F98_sub_1423F2F34(u64, u64, u64, u64);
u64 F_1423F3347_sub_1423F3300(u64, u64, u64, u64);
u64 F_1423F3533_sub_1423F34C0(u64, u64, u64, u64);
u64 F_1423F35F8_sub_1423F3540(u64, u64, u64, u64);
u64 F_1423F32D0_sub_1423F35D0(u64, u64, u64, u64);
u64 F_1423F3560_sub_1423F35D0(u64, u64, u64, u64);
u64 F_140204510_sub_1423F3A62(u64, u64, u64, u64);
u64 F_1423F3A3D_sub_1423F3A62(u64, u64, u64, u64);
extern u8 g_rip_142969D30;
u64 F_140204510_sub_1423F3AAE(u64, u64, u64, u64);
u64 F_1423F3A90_sub_1423F3AAE(u64, u64, u64, u64);
u64 F_1423F3B1B_sub_1423F3AAE(u64, u64, u64, u64);
u64 F_1423F3C2B_sub_1423F3BB6(u64, u64, u64, u64);
u64 F_1423F5B5B_sub_1423F5990(u64, u64, u64, u64);
u64 F_1423F5B34_sub_1423F5B22(u64, u64, u64, u64);
u64 F_1423F59B0_sub_1423F5B50(u64, u64, u64, u64);
u64 F_1423F5D51_sub_1423F5B50(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1423F5B70(u64, u64, u64, u64);
u64 F_1423F5D27_sub_1423F5B70(u64, u64, u64, u64);
u64 F_1423F5D44_sub_1423F5B70(u64, u64, u64, u64);
u64 F_1423F5BF9_sub_1423F5BB0(u64, u64, u64, u64);
u64 F_1423F5BC0_sub_1423F5C3E(u64, u64, u64, u64);
u64 F_1423F5D42_sub_1423F5C3E(u64, u64, u64, u64);
u64 F_1423F5D51_sub_1423F5C3E(u64, u64, u64, u64);
u64 F_1423F67B7_sub_1423F67A0(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423F6D1B(u64, u64, u64, u64);
u64 F_1423F6CD0_sub_1423F6D1B(u64, u64, u64, u64);
u64 F_1423F84B0_sub_1423F6D1B(u64, u64, u64, u64);
u64 F_1423F8227_sub_1423F77D0(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423F95B5(u64, u64, u64, u64);
u64 F_1423F5D70_sub_1423F95B5(u64, u64, u64, u64);
u64 F_1423F6820_sub_1423F95B5(u64, u64, u64, u64);
u64 F_1423F96B3_sub_1423F95B5(u64, u64, u64, u64);
u64 F_1423F9700_sub_1423F95B5(u64, u64, u64, u64);
u64 F_1423F9670_sub_1423F9641(u64, u64, u64, u64);
extern u8 g_rip_142968120;
u64 F_1423FA856_sub_1423FA1E0(u64, u64, u64, u64);

u64 sub_1423C06C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4fc)), _b = (u16)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(r8);
    r14 = (u64)(rcx);
    if (cf) goto L_1423C06FF;
    rax = F_1423BF7C0_sub_1423C06C0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x4fc) = (u16)(0ULL);
    L_1423C06FF:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x608));
    rcx = (u64)(r14 + 0x88);
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x10c)));
    rbx = (u64)(u32)(*(u16*)(r14 + 0x6c8));
    rdi = (u64)(u32)(*(u16*)(r14 + 0x710));
    rsi = (u64)(u32)(rax*4);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1423F2F20_sub_1423C06C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx*4);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(r14 + 0x88);
    r15 = (u64)(rax);
    rax = F_1423F2F20_sub_1423C06C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rdi*4);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(r14 + 0x88);
    r13 = (u64)(rax);
    rax = F_1423F2F20_sub_1423C06C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(r14 + 0x88);
    rdi = (u64)(rax);
    rax = F_1423F2F20_sub_1423C06C0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x4fc) = (u16)((*(u16*)(r14 + 0x4fc)) + 1); zf = ((u16)(*(u16*)(r14 + 0x4fc)) == 0);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r12 = (u64)(rax);
    *(u16*)(rsp + 0x240) = (u16)((u32)(rbx));
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x258) = (u16)((u32)(rbx));
    r10 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    rsi = (u64)(rbp);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C0B7C_sub_1423C06C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    r13 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x250));
    rax = (u64)(*(u16*)(rax + 0x100));
    rcx = (u64)((long long)(short)(*(u16*)(rax + rcx*8)));
    rax = (u64)(u32)(*(u16*)(r14 + 0x4fc));
    rsi = (u64)(rcx);
    rdx = (u64)(((long long)(rcx) * (long long)(0x1c0ULL)));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(((rdx) + (*(u16*)(r14 + 0x5f8))));
    zf = ((u64)(((rdx) + (*(u16*)(r14 + 0x5f8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14 + 0x5f8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rdx);
    { u16 _a = (u16)(*(u16*)(rdx + 0x190)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423C0835;
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0x240)));
    *(u16*)(r15 + rbp*4) = (u16)((u32)(rcx));
    *(u16*)(r12 + rcx*4) = (u16)((u32)(rbp));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rax = (u64)(u32)(*(u16*)(r14 + 0x4fc));
    *(u16*)(rsp + 0x240) = (u16)((u32)(rbp));
    *(u16*)(rdx + 0x190) = (u16)((u32)(rax));
    goto L_1423C083C;
    L_1423C0835:;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x240));
    L_1423C083C:;
    { u8 _a = (u8)(*(u8*)(rdx + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423C0B47_sub_1423C06C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdx + 0x158));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423C0A1A;
    rax = (u64)((long long)(i32)((u32)(rbp)));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    L_1423C0860:;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(r14 + 0x628))));
    zf = ((u64)(((rcx) + (*(u16*)(r14 + 0x628)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14 + 0x628)))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(*(u16*)(rcx + 0x40));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x4c));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423C0A07;
    L_1423C0890:;
    r12 = (u64)(u32)((u32)(r13));
    r13 = (u64)(u32)((((u32)(r13)) & (1ULL)));
    zf = ((u32)((((u32)(r13)) & (1ULL))) == 0); sf = ((u32)((((u32)(r13)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(((i32)((u32)(r12)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r12)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r12)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r12)));
    rbx = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rax = (u64)(r13*2);
    r15 = (u64)(u32)((u32)(r13));
    rbx = (u64)(((rbx) + (*(u16*)(r14 + 0x6b8))));
    zf = ((u64)(((rbx) + (*(u16*)(r14 + 0x6b8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14 + 0x6b8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(*(u16*)(rbx + rax*4 + 0x1c));
    rax = (u64)(u32)(*(u16*)(r14 + 0x4fc));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423C09F4;
    { u8 _a = (u8)(*(u8*)(rbx + 0x51)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423C09F4;
    rcx = (u64)(r15 + r15*2);
    rax = (u64)(rbx);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rax + 0x20)));
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(r14 + 0x628));
    rbp = (u64)((long long)(short)(*(u16*)(rcx + rax + 0x48)));
    rdi = (u64)(((long long)(rbp) * (long long)(0x1c0ULL)));
    rsi = (u64)(rbp);
    rdi = (u64)(((rdi) + (*(u16*)(r14 + 0x5f8))));
    zf = ((u64)(((rdi) + (*(u16*)(r14 + 0x5f8)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(r14 + 0x5f8)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0x1b3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423C0921;
    { u8 _a = (u8)(*(u8*)(rdi + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423C09E8;
    L_1423C0921:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_1423D05F0_sub_1423C06C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x52)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423C09E8;
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x258) = (u16)((*(u16*)(rsp + 0x258)) + 1); zf = ((u16)(*(u16*)(rsp + 0x258)) == 0);
    *(u16*)(rax + rdx*4) = (u16)((u32)(r12));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)(*(u16*)(r14 + 0x4fc));
    r12 = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x4fc));
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    { u16 _a = (u16)(*(u16*)(rdi + 0x190)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423C09AF;
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + rdx*4) = (u16)((u32)(rbp));
    rbp = (u64)(u32)(*(u16*)(rsp + 0x240));
    *(u16*)(r12 + rsi*4) = (u16)((u32)(rbp));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rax = (u64)(u32)(*(u16*)(r14 + 0x4fc));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    *(u16*)(rsp + 0x240) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x190) = (u16)((u32)(rax));
    goto L_1423C09B6;
    L_1423C09AF:;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x240));
    L_1423C09B6:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423C09D4;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(r12 + rax*4));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r12 + rsi*4));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    goto L_1423C09F9;
    L_1423C09D4:;
    rax = (u64)(u32)(*(u16*)(r12 + rsi*4));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r12 + rsi*4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    goto L_1423C09F9;
    L_1423C09E8:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(u32)(*(u16*)(rsp + 0x240));
    L_1423C09F4:;
    r12 = (u64)(*(u16*)(rsp + 0x28));
    L_1423C09F9:;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C0890;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x38));
    L_1423C0A07:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C0860;
    r15 = (u64)(*(u16*)(rsp + 0x40));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    L_1423C0A1A:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    r10 = (u64)(u32)(*(u16*)(rax + 0x160));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C0B3F_sub_1423C06C0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rbp)));
    rdi = (u64)(r15 + rax*4);
    r15 = (u64)(u32)(*(u16*)(rsp + 0x20));
    r11 = (u64)(u32)((u32)(r10));
    r10 = (u64)(u32)((((u32)(r10)) & (1ULL)));
    zf = ((u32)((((u32)(r10)) & (1ULL))) == 0); sf = ((u32)((((u32)(r10)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((i32)((u32)(r11)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r11)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r11)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r11)));
    rdx = (u64)(((long long)(rax) * (long long)(0xd0ULL)));
    rax = (u64)(r10 + r10*2);
    r8 = (u64)(u32)((u32)(r10));
    rdx = (u64)(((rdx) + (*(u16*)(r14 + 0x700))));
    zf = ((u64)(((rdx) + (*(u16*)(r14 + 0x700)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14 + 0x700)))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rdx + rax*4 + 0xa4));
    rax = (u64)(u32)(*(u16*)(r14 + 0x4fc));
    { u16 _a = (u16)(*(u16*)(rdx + 0x90)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423C0B1F_sub_1423C06C0(rcx, rdx, r8, r9);
    rcx = (u64)(r8 + r8*2);
    rax = (u64)(rdx);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(short)(*(u16*)(rax + 0xac)));
    rcx = (u64)(((long long)(rbx) * (long long)(0x1c0ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(r14 + 0x5f8))));
    zf = ((u64)(((rcx) + (*(u16*)(r14 + 0x5f8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14 + 0x5f8)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x1b3)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423C0AB2;
    { u8 _a = (u8)(*(u8*)(rcx + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423C0B1F_sub_1423C06C0(rcx, rdx, r8, r9);
    L_1423C0AB2:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1423C2F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423C2F6F_sub_1423C2F40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1423F5730_sub_1423C2F40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_1423C38A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | (0x29ULL)));
    zf = ((u8)(((*(u8*)(rdi)) | (0x29ULL))) == 0); sf = ((u8)(((*(u8*)(rdi)) | (0x29ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x7c) = (u16)(0xffffffffULL);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C3993_sub_1423C38A6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423C3DD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C3E86_sub_1423C3DD3(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1429674A0));
    return rax;
}

u64 sub_1423C40E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_1423C417C_sub_1423C40E6(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rdi = (u64)(*(u16*)(rax + rcx*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C4177_sub_1423C40E6(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C4177_sub_1423C40E6(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423C4177_sub_1423C40E6(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C4177_sub_1423C40E6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x5f8));
    rax = (u64)((long long)(i32)((u32)(rbx)));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C44D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xb) = (u8)(((*(u8*)(rcx + 0xb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x1f3eb736) = (u16)((((u16)(*(u16*)(rbx - 0x1f3eb736)) >> ((0x20ULL) & 15)) | ((u16)(*(u16*)(rbx - 0x1f3eb736)) << ((16 - ((0x20ULL) & 15)) & 15))));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423C4504_sub_1423C44D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    return rax;
}

u64 sub_1423C4590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C4605_sub_1423C4590(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423C4605_sub_1423C4590(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C4605_sub_1423C4590(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(r8 + 0x5f8));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    return rax;
}

u64 sub_1423C45B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1c0ULL)));
    { u16 _a = (u16)(*(u16*)(rdx + r10)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4605_sub_1423C45B1(rcx, rdx, r8, r9);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rdx + r10 + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4605_sub_1423C45B1(rcx, rdx, r8, r9);
    r9 = (u64)((long long)(short)(*(u16*)(r8 + 0x608)));
    rax = (u64)(u32)(rcx + 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C4605_sub_1423C45B1(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((long long)(rdx) * (long long)(0x1c0ULL)));
    return rax;
}

u64 sub_1423C45E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    L_1423C45F0:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423C460D;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(((rcx) + (0x1c0ULL)));
    zf = ((u64)(((rcx) + (0x1c0ULL))) == 0); sf = ((u64)(((rcx) + (0x1c0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423C45F0;
    rax = (u64)(*(u16*)(&g_rip_142967518));
    return rax;
    L_1423C460D:;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rax));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)(u32)(*(u16*)(rcx + r10 + 0x198));
    *(u16*)(rsp + 0x14) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xe));
    *(u16*)(rsp + 0x16) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)(0xddULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi + 0x64)) + (cf ? 1 : 0)));
    if (cf) return F_1423C464F_sub_1423C45E6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423C4644(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x3b) = (u8)(((*(u8*)(rsi + 0x3b)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi + 0x3b)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x3b)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x1a) = (u16)(((*(u16*)(rsi + 0x1a)) << (0x48ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x1a)) << (0x48ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x1a)) << (0x48ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C4650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xd1ULL);
    rcx = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423C4664;
    rax = (u64)(u32)(*(u16*)(rcx + 0x618));
    return rax;
    L_1423C4664:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rsp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x31ULL);
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rbx))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) return F_1423C45F3_sub_1423C4650(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x400ULL);
    return rax;
}

u64 sub_1423C46A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0x400ULL);
    rdi = (u64)((long long)(i32)((u32)(r8)));
    rsi = (u64)(rdx);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423C4744_sub_1423C46A3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r9 = (u64)(u32)((u16)(rcx));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rax + r9*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C473F_sub_1423C46A3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C473F_sub_1423C46A3(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x810));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C4701_sub_1423C46A3(rcx, rdx, r8, r9);
    rax = F_1423C5280_sub_1423C46A3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x810) = (u16)(rax);
    return rax;
}

u64 sub_1423C4AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xd1ULL);
    rcx = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C4AE2_sub_1423C4AA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rcx + 0x4cc));
    return rax;
}

u64 sub_1423C4CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi + 0x5f8));
    rax = (u64)((long long)(i32)((u32)(rbx)));
    r13 = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rdi = (u64)(((rdi) + (r13)));
    zf = ((u64)(((rdi) + (r13))) == 0); sf = ((u64)(((rdi) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x198)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    r12 = (u64)((long long)(short)(*(u16*)(r15 + 8)));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0xb6));
    r14 = (u64)(*(u16*)(&g_rip_142BE0108));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C4DD7_sub_1423C4CC0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r15));
    r8 = (u64)(u32)((u32)(r10));
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x30ULL)));
    zf = ((u64)(((rcx) >> (0x30ULL))) == 0); sf = ((u64)(((rcx) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + rcx*8)), _b = (u16)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsi + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((long long)(rcx) * (long long)(0xb0ULL)));
    rcx = (u64)(*(u16*)(rsi + 0x628));
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 0x98)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4CC0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 0xa0)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C4DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x207850f000000));
    *(u8*)(rax + 0xa811bc) = (u8)(((*(u8*)(rax + 0xa811bc)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0xa811bc)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0xa811bc)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax + 0xf) = (u16)(((*(u16*)(rax + 0xf)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 1) = (u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x7d) = (u8)((((u8)(*(u8*)(rcx - 0x7d)) >> ((0xc1ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x7d)) << ((8 - ((0xc1ULL) & 7)) & 7))));
    *(u8*)(rdx + 0x400) = (u8)(((*(u8*)(rdx + 0x400)) | ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx + 0x400)) | ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x400)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423C4D40_sub_1423C4DA0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r15 + 0x18)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423C4E86;
    r8 = (u64)(*(u16*)(r15 + 0x10));
    r9 = (u64)(rax);
    L_1423C4DF0:;
    rax = (u64)(*(u16*)(r8));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x30ULL)));
    zf = ((u64)(((rcx) >> (0x30ULL))) == 0); sf = ((u64)(((rcx) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + rcx*8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsi + 0x70c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((long long)(rcx) * (long long)(0xd0ULL)));
    rcx = (u64)(*(u16*)(rsi + 0x700));
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 0x9c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 0xc0)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 0xa0)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423C4E71;
    { u16 _a = (u16)(*(u16*)(rcx + rdx + 0xac)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4FB1_sub_1423C4DA0(rcx, rdx, r8, r9);
    L_1423C4E71:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x400ULL);
    { u64 _a = (u64)(r10), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423C4DF0;
    L_1423C4E86:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x15c)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C4EB0_sub_1423C4DA0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(r15 + 0x1c));
    return rax;
}

u64 sub_1423C5340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(rdx - 1);
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423C5382;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (8ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    L_1423C5382:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rdx));
    rbp = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(u32)(rdx*4);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rbp);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C5340(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C53DB_sub_1423C5340(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    L_1423C53C0:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rcx + 4);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rcx + rax - 4) = (u16)(0xffffffffULL);
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423C53C0;
    return rax;
}

u64 sub_1423C53F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rbp);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C53F8(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rsi)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rbx) = (u16)(rax);
    rax = F_1404FF610_sub_1423C53F8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi - 1);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rsi));
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C545A_sub_1423C53F8(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(rdi + 1);
    rdi = (u64)(u32)((u32)(rcx));
    rdx = (u64)(rdx + 0x10);
    return rax;
}

u64 sub_1423C6A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r10) = (u8)(((*(u8*)(r10)) + ((u8)(rax)) + (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x78) = (u8)(((*(u8*)(rdx - 0x78)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx - 0x78)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx - 0x78)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u8*)(&g_rip_1527FF5C9) = (u8)((u8)(rax));
    *(u8*)(rax + r9*4 + 2) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 6) = (u8)(1ULL);
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)(*(u16*)(rbp + 0x150)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(((u8)(rdx)) + 1); zf = ((u8)((u8)(rdx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(r11))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(r11)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(r11)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r9*4 + 3) = (u8)((u8)(rdx));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x150));
    rax = (u64)(u32)(rcx - 1);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(((u8)(rdx)) + 1); zf = ((u8)((u8)(rdx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(r14))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r9*4 + 7) = (u8)((u8)(rdx));
    rax = (u64)(u32)(*(u16*)(rbp + 0x150));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423C6A30_sub_1423C6A70(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x2a0));
    r10 = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C6B8C_sub_1423C6A70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((long long)(i32)((u32)(r11)));
    r11 = (u64)(u32)((((u32)(r11)) + (2ULL)));
    zf = ((u32)((((u32)(r11)) + (2ULL))) == 0); sf = ((u32)((((u32)(r11)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r9*4) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 4) = (u8)(0xffULL);
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_1423C6EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(r12)));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)((long long)(short)(*(u16*)(rdi + rax*4)));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rsi = (u64)(rdi);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    r8 = (u64)(rbx + rax*4);
    *(u16*)(rsp + 0x68) = (u16)(r8);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C71BF_sub_1423C6EF0(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(1ULL);
    r11 = (u64)(u32)(*(u16*)(r8 + r15*4));
    rax = (u64)(u32)((u32)(r13));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r9 = (u64)(*(u16*)(rsp + 0x48));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { i32 _d = (i32)((u32)(rdi)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x58) = (u16)((u32)(r11));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r14 = (u64)(u32)(*(u16*)(r8 + rax*4));
    rdx = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)((((u32)(rdx)) << (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(r14));
    rcx = (u64)(u32)((((u32)(rcx)) << (0xfULL)));
    zf = ((u32)((((u32)(rcx)) << (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((~((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rax*4);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x809ULL)));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423C6FA8;
    L_1423C6F90:;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + rax*8 + 8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423C7009_sub_1423C6EF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + rax*8 + 0xc));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C6F90;
    L_1423C6FA8:;
    rdi = (u64)(u32)((u32)(r11));
    rdi = (u64)(u32)((((u32)(rdi)) << (0x10ULL)));
    zf = ((u32)((((u32)(rdi)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(r14))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) << (0xfULL)));
    zf = ((u32)((((u32)(rcx)) << (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rax*4);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x809ULL)));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) >> (0x10ULL)));
    zf = ((u64)(((rcx) >> (0x10ULL))) == 0); sf = ((u64)(((rcx) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C7020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C717E_sub_1423C7020(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x44));
    rsi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(u32)((((u32)(rsi)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rsi)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rsi)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rsi)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C711D;
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    r14 = (u64)(u32)(2ULL);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x3c))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x3c)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x3c)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { r14 = (u64)(u32)((u32)(rax)); }
    rax = (u64)((u64)(&g_rip_1425E1615));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(u32)((u32)(r14));
    r8 = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C7020(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(r14)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FF610_sub_1423C7020(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0x3c)));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423C7020(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x3c)));
    r8 = (u64)((long long)(i32)((u32)(r14)));
    r9 = (u64)(rcx);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    *(u16*)(rsp + 0x44) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1423C70EE;
    rdx = (u64)(r9);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (r9)));
    zf = ((u64)(rax) == (u64)(r9)); cf = ((u64)(rax) < (u64)(r9)); sf = ((u64)(((rax) - (r9))) >> (63)) & 1; of = 0;
    L_1423C70E0:;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rdx = (u64)(rdx + 0x10);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423C70E0;
    L_1423C70EE:;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + r8*8 + 0xc) = (u16)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1423C5280_sub_1423C7020(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x44));
    r11 = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r14));
    r14 = (u64)(u32)(*(u16*)(rsp + 0x5c));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1423C711D:;
    rcx = (u64)((long long)(i32)((u32)(r9)));
    rdx = (u64)(rcx);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C7925(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0xb760f4) = (u8)(((*(u8*)(rcx - 0xb760f4)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0xb760f4)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xb760f4)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(*(u16*)(rdx + 0x20));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(r8 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1423C7920_sub_1423C7925(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r8 + 0x20));
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (4ULL)));
    zf = ((u64)(((r10) + (4ULL))) == 0); sf = ((u64)(((r10) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C78D0_sub_1423C7925(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1423C6E10_sub_1423C7925(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_1423C5280_sub_1423C7925(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1423C5280_sub_1423C7925(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1423C74B0_sub_1423C7925(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423C7ABB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x500ULL);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    if (zf) goto L_1423C7ADC;
    rcx = (u64)(rdx + 0x520);
    rax = F_1423B8BB0_sub_1423C7ABB(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x500) = (u8)(0ULL);
    L_1423C7ADC:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x24));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C7B6F_sub_1423C7ABB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x628));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rbp = (u64)(((long long)(rcx) * (long long)(0xb0ULL)));
    rcx = (u64)(u32)(*(u16*)(rax + rbp + 0x40));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C7B5C_sub_1423C7ABB(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rcx)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C7EEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C7FE2_sub_1423C7EEF(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    r10 = (u64)(*(u16*)(rsi + 0x628));
    r9 = (u64)(u32)(0xffffffffULL);
    rax = (u64)((long long)(i32)((u32)(rdi)));
    r14 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(u32)(*(u16*)(rbp + 0x24));
    r15 = (u64)(u32)(*(u16*)(r14 + r10 + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C7F7C_sub_1423C7EEF(rcx, rdx, r8, r9);
    L_1423C7F40:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((long long)(rcx) * (long long)(0xb0ULL)));
    r8 = (u64)(u32)(*(u16*)(rdx + r10 + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423C7F61;
    r9 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C7F40;
    return F_1423C7F7C_sub_1423C7EEF(rcx, rdx, r8, r9);
    L_1423C7F61:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C7F6D;
    *(u16*)(rbp + 0x24) = (u16)((u32)(r8));
    return F_1423C7F7C_sub_1423C7EEF(rcx, rdx, r8, r9);
    L_1423C7F6D:;
    rax = (u64)((long long)(i32)((u32)(r9)));
    return rax;
}

u64 sub_1423C8425(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1423C842C;
    rax = F_1423C5280_sub_1423C8425(rcx, rdx, r8, r9);
    L_1423C842C:;
    *(u16*)(rbp + 0x30) = (u16)(rsi);
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x3c)));
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rax + rcx*4) = (u16)((u32)(r15));
    *(u16*)(rbp + 0x3c) = (u16)((*(u16*)(rbp + 0x3c)) + 1); zf = ((u16)(*(u16*)(rbp + 0x3c)) == 0);
    return F_1423C850C_sub_1423C8425(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r11 + r10 + 0xaa)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423C850C_sub_1423C8425(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x170));
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423C848A;
    { u8 _a = (u8)(*(u8*)(r9 + 0xa8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423C848A;
    rax = (u64)((long long)(short)(*(u16*)(r9 + 0x48)));
    rdx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rbx + 0x610));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rax + rdx*8 + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423C850C_sub_1423C8425(rcx, rdx, r8, r9);
    L_1423C848A:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r9);
    rax = F_1423CD220_sub_1423C8425(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967760));
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967770));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(r14);
    return rax;
}

u64 sub_1423C84CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C84EC_sub_1423C84CA(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    return rax;
}

u64 sub_1423C8C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x8174c3ULL) - (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rbx + rax*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C8D74_sub_1423C8C40(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423C8C53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x11880fc9) = (u8)(((*(u8*)(rbp + 0x11880fc9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x11880fc9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x11880fc9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi + rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_1423C8D74_sub_1423C8C53(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rbx + 0x610));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x20)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C8D74_sub_1423C8C53(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C8D74_sub_1423C8C53(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C8D74_sub_1423C8C53(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx + 0x610));
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x500)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423C8CD5;
    rcx = (u64)(rbx + 0x520);
    rdx = (u64)(rbx);
    rax = F_1423B8BB0_sub_1423C8C53(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x500) = (u8)(0ULL);
    L_1423C8CD5:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C8D6F_sub_1423C8C53(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x628));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rax = (u64)(long long)(i32)rax;
    rbp = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(u32)(*(u16*)(rcx + rbp + 0x40));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423C8D5C;
    L_1423C8D20:;
    rsi = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rdi = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rdi = (u64)(((rdi) + (*(u16*)(rbx + 0x6b8))));
    zf = ((u64)(((rdi) + (*(u16*)(rbx + 0x6b8)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rbx + 0x6b8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1423D05F0_sub_1423C8C53(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) & (1ULL)));
    zf = ((u32)((((u32)(rsi)) & (1ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rsi*2);
    rax = (u64)(u32)(*(u16*)(rdi + rax*4 + 0x1c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C8D20;
    rcx = (u64)(*(u16*)(rbx + 0x628));
    L_1423C8D5C:;
    rax = (u64)(u32)(*(u16*)(rcx + rbp + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423C8E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    r8 = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(&g_rip_142BE0108));
    r9 = (u64)(*(u16*)(r10 + rax*8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + 0x61c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r8 = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(r9 + 0x610));
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + r8 + 0x20)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r8 + rax + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10 + rax*8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C8F37_sub_1423C8E60(rcx, rdx, r8, r9);
    r11 = (u64)(*(u16*)(rcx + 0x628));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r10 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    { u16 _a = (u16)(*(u16*)(r11 + r10 + 0x98)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423C8F69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) return F_1423C8FCB_sub_1423C8F69(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + 0x61c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C8FCB_sub_1423C8F69(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    return rax;
}

u64 sub_1423C9020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rdx + 0x20)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C9041_sub_1423C9020(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423C9041_sub_1423C9020(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423C90A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r10 + rdx + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423C90EB_sub_1423C90A8(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r10 + rdx + 0xa8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423C90EB_sub_1423C90A8(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r10 + rdx + 0x4c)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C90EB_sub_1423C90A8(rcx, rdx, r8, r9);
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0xe) = (u16)((u16)(r8));
    rax = (u64)(u32)(*(u16*)(rcx + rdx + 0xa0));
    *(u16*)(rsp + 0xc) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 8));
    return rax;
}

u64 sub_1423CB021(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x180) = (u16)(rdi);
    rdi = (u64)(rax + rax*4);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rsi + 0x670))));
    zf = ((u64)(((rdi) + (*(u16*)(rsi + 0x670)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rsi + 0x670)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x150) = (u16)(r13);
    *(u16*)(rsp + 0x140) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)((long long)(short)(*(u16*)(rdi + 0x34)));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423CB4AA_sub_1423CB021(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CBF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_119C0CE36_sub_1423CBF30(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7bf0fe07) = (u8)(((*(u8*)(rbx - 0x7bf0fe07)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7bf0fe07)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7bf0fe07)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (rax)));
    zf = ((u16)(((*(u16*)(rax)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rax)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x6b4ba) = (u8)(((*(u8*)(rbx + 0x6b4ba)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x6b4ba)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x6b4ba)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_1423CC029_sub_1423CBF30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdx + 0x6ac));
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (u64)(u32)(2ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(r15 + 0x10);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(rax)); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx + rbx*2);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1423C5210_sub_1423CBF30(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    r8 = (u64)(rcx + rcx*2);
    rcx = (u64)(rax);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1423CBF30(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x6ac)));
    rdx = (u64)(*(u16*)(rdi + 0x6a0));
    r8 = (u64)(rcx + rcx*2);
    rcx = (u64)(r14);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423CBF30(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x6ac)));
    rax = (u64)(u32)(rbx - 1);
    r9 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(rcx);
    *(u16*)(rdi + 0x6b4) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1423CBFFE;
    rdx = (u64)(r8 + r8*2);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    L_1423CBFF0:;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rdx = (u64)(rdx + 0x30);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423CBFF0;
    L_1423CBFFE:;
    rax = (u64)(r9 + r9*2);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + rax*8 + 0x28) = (u16)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rdi + 0x6a0));
    return rax;
}

u64 sub_1423CCAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 7);
    rcx = (u64)(rdi);
    *(u16*)(rbp - 9) = (u16)(xmm[6]);
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    return F_1423CCC20_sub_1423CCAC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423CCBB8_sub_1423CCAC0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rbp - 0x19);
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rbp - 9);
    xmm[1] = (u64)(*(u16*)(&g_rip_142967A60));
    rdx = (u64)(rbp + 0x27);
    xmm[6] = (u64)(*(u16*)(&g_rip_142967A40));
    xmm[3] = (u64)(*(u16*)(rbx + 0x34));
    *(u16*)(rbp + 0x27) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967B20));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    return rax;
}

u64 sub_1423CCB28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(rbx + 0x38));
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_1423CCB70_sub_1423CCB28(rcx, rdx, r8, r9);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbx + 0x34)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_142967570));
    return rax;
}

u64 sub_1423CD3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 0x20)));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CD3EA_sub_1423CD3A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1423CD3D2_sub_1423CD3A0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CD3BA_sub_1423CD3A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    return rax;
    return rax;
}

u64 sub_1423CD400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 0x20)));
    r11 = (u64)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(*(u16*)(rsp + 0x28));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CD487_sub_1423CD400(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    r10 = (u64)(u32)((((u32)(r10)) - (1ULL)));
    zf = ((u32)((u32)(r10)) == (u32)(1ULL)); cf = ((u32)((u32)(r10)) < (u32)(1ULL)); sf = ((u32)((((u32)(r10)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1423CD470;
    r10 = (u64)(u32)((((u32)(r10)) - (1ULL)));
    zf = ((u32)((u32)(r10)) == (u32)(1ULL)); cf = ((u32)((u32)(r10)) < (u32)(1ULL)); sf = ((u32)((((u32)(r10)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1423CD459;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423CD442;
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x6a0))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x6a0)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x6a0)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    return F_1423F1580_sub_1423CD400(rcx, rdx, r8, r9);
    L_1423CD442:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x688))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x688)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x688)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    return F_1423F4370_sub_1423CD400(rcx, rdx, r8, r9);
    L_1423CD459:;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x670))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x670)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x670)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    return F_142407640_sub_1423CD400(rcx, rdx, r8, r9);
    L_1423CD470:;
    rcx = (u64)(rax + rax*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 0x658))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 0x658)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 0x658)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423CD4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x90)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CD4E6;
    rax = (u64)(u32)(*(u16*)(r8 + 2));
    { u16 _a = (u16)(*(u16*)(rcx + 0x92)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CD4E6;
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    { u16 _a = (u16)(*(u16*)(rcx + 0x94)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CD4E6;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423CD4E6:;
    rax = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x40));
    *(u16*)(rcx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    *(u16*)(rcx + 0x94) = (u16)((u16)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CD5AE_sub_1423CD4A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r8 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1423CD67A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x8aULL);
    *(u8*)(0xb08a8966000000) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rax + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423CD640_sub_1423CD67A(rcx, rdx, r8, r9);
    goto L_1423CD6C2;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423CD6C2;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423CD6A0:;
    rdx = (u64)(*(u16*)(rax + 0x30));
    r8 = (u64)(r8 + 0x100);
    rcx = (u64)(u32)(*(u16*)(r10 + 0xa2));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(r8 + rdx - 0xc) = (u16)((u16)(rcx));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rax + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423CD6A0;
    L_1423CD6C2:;
    r11 = (u64)(u32)((((u32)(r11)) & (1ULL)));
    zf = ((u32)((((u32)(r11)) & (1ULL))) == 0); sf = ((u32)((((u32)(r11)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r11 + r11*2);
    rcx = (u64)(u32)(*(u16*)(rax + rcx*4 + 0x1c));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423CD610_sub_1423CD67A(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_1423CDAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x3b) = (u8)(((*(u8*)(rsi + 0x3b)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x3b)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x3b)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rsi + 0x4c000000)); *(u8*)(rsi + 0x4c000000) = (u8)(_xt); }
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rdx = (u64)(*(u16*)(rax + r9*8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CDBAD_sub_1423CDAE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CDBAD_sub_1423CDAE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423CDBAD_sub_1423CDAE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rdx + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423CDBAD_sub_1423CDAE0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r8 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(*(u16*)(rdx + 0x628));
    { u16 _a = (u16)(*(u16*)(rax + r8 + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423CDBAD_sub_1423CDAE0(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r8 + rax + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423CE231(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x44) = (u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_1423CE29F_sub_1423CE231(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CE980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423CEA6D_sub_1423CE980(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CEA6D_sub_1423CE980(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CEA6D_sub_1423CE980(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423CEA6D_sub_1423CE980(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423CE9C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_1423CEA6D_sub_1423CE9C6(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r8 + 0x628));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    { u16 _a = (u16)(*(u16*)(r9 + rdx + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423CEA6D_sub_1423CE9C6(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + r9 + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423CEA6D_sub_1423CE9C6(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rdx + r9 + 0x20)));
    return rax;
}

u64 sub_1423CF6E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    *(u16*)(rbx + 0x94) = (u16)((u16)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CF7AE_sub_1423CF6E5(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x6b8))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x6b8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x6b8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + rax*2);
    rsi = (u64)(u32)(*(u16*)(rcx + rax*4 + 0x1c));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x94));
    return rax;
}

u64 sub_1423CF739(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x72b7fe20) = (u8)((((u8)(*(u8*)(rbx - 0x72b7fe20)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rbx - 0x72b7fe20)) >> ((8 - ((1ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x40ULL)));
    zf = ((u8)((((u8)(rax)) + (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rcx + rax*4 + 0x14)));
    rcx = (u64)(((long long)(rcx) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x628))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x628)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x628)))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CF773_sub_1423CF739(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rcx + 0x94));
    return rax;
}

u64 sub_1423CF75D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax - 0x7a9a0000) = (u16)(((*(u16*)(rax + rax - 0x7a9a0000)) + (0x660c74c0ULL) + (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423CF773;
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1423CF79E;
    goto L_1423CF793;
    L_1423CF773:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x92));
    { u16 _r = (u16)(*(u16*)(rcx + 0x90)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423CF793;
    rax = (u64)(u32)(*(u16*)(rcx + 0x92));
    { u16 _r = (u16)(*(u16*)(rbx + 0x90)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423CF79E;
    L_1423CF793:;
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(rdi);
    rax = F_1423BC7D0_sub_1423CF75D(rcx, rdx, r8, r9);
    L_1423CF79E:;
    rdx = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423CF710_sub_1423CF75D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x9c));
    rcx = (u64)(rdi + 0x520);
    rax = F_1423E9FD0_sub_1423CF75D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdi + 0x500) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1423CF850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    r8 = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423CF9D1_sub_1423CF850(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    *(u16*)(rsp) = (u16)(rdi);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rdi = (u64)(*(u16*)(rax + r8*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CF9CD_sub_1423CF850(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CF9CD_sub_1423CF850(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423CF9CD_sub_1423CF850(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rdi + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423CF9CD_sub_1423CF850(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r11 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    return rax;
}

u64 sub_1423CF8A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdi + 0x628));
    { u16 _a = (u16)(*(u16*)(rbx + r11 + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423CF9C8_sub_1423CF8A9(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r11 + rbx + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423CF9C8_sub_1423CF8A9(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r11 + rbx + 0xa2)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423CF9C8_sub_1423CF8A9(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r11 + rbx + 0x40));
    *(u16*)(r11 + rbx + 0xa2) = (u16)((u16)(rdx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CF9C8_sub_1423CF8A9(rcx, rdx, r8, r9);
    r10 = (u64)((long long)(i32)((u32)(rcx)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r10);
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(0x58ULL)));
    rax = (u64)(((rax) + (*(u16*)(rdi + 0x6b8))));
    zf = ((u64)(((rax) + (*(u16*)(rdi + 0x6b8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi + 0x6b8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CF983_sub_1423CF8A9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423CF9B3_sub_1423CF8A9(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + 0x30));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rcx = (u64)(u32)(*(u16*)(r11 + rbx + 0xa2));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0x100ULL)));
    zf = ((u64)(((r8) + (0x100ULL))) == 0); sf = ((u64)(((r8) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x20) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(r11 + rbx + 0xa2));
    *(u16*)(rdx + 0x50) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(r11 + rbx + 0xa2));
    *(u16*)(rdx + 0x80) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(r11 + rbx + 0xa2));
    return rax;
}

u64 sub_1423CF97F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) return F_1423CF930_sub_1423CF97F(rcx, rdx, r8, r9);
    return F_1423CF9B3_sub_1423CF97F(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423CF9B3_sub_1423CF97F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CFC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423CFC61;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423CFC61;
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    return rax;
    L_1423CFC61:;
    rax = (u64)(u32)(*(u16*)(rcx + 2));
    { u16 _r = (u16)(*(u16*)(rdx)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CFC76_sub_1423CFC50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdx + 2));
    return rax;
}

u64 sub_1423CFDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r9);
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x4c) = (u8)((((u8)(*(u8*)(rcx + rcx*4 - 0x4c)) >> ((0x24ULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 - 0x4c)) << ((8 - ((0x24ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u16*)(rcx + 0xff33841) = (u16)((*(u16*)(rcx + 0xff33841)) - 1); zf = ((u16)(*(u16*)(rcx + 0xff33841)) == 0);
    *(u8*)(rsi + 0x5c) = (u8)(((*(u8*)(rsi + 0x5c)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1423CFE8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rsi + 0xa8));
    *(u16*)(rdi + 0x4c) = (u16)(0xffffffffULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423CFF87_sub_1423CFE8D(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423CFF87_sub_1423CFE8D(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0x48)));
    rdx = (u64)(*(u16*)(rbx + 0x5f8));
    rcx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)((long long)(short)(*(u16*)(rsi + 0x48)));
    r8 = (u64)(u32)(*(u8*)(rcx + rdx + 0x1ae));
    rcx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    { u8 _a = (u8)(*(u8*)(rcx + rdx + 0x1ae)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423CFEE6;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CFF8B_sub_1423CFE8D(rcx, rdx, r8, r9);
    L_1423CFEE6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x80c));
    *(u16*)(rdi + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x80c));
    return rax;
}

u64 sub_1423CFEF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x8088b) = (u8)(((*(u8*)(rbx + 0x8088b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x8088b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x8088b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x6f) = (u16)(((*(u16*)(rbp + 0x6f)) << (0x8bULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x6f)) << (0x8bULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x6f)) << (0x8bULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rcx*4 + 0x54) = (u16)((((u16)(*(u16*)(rcx + rcx*4 + 0x54)) >> ((0x24ULL) & 15)) | ((u16)(*(u16*)(rcx + rcx*4 + 0x54)) << ((16 - ((0x24ULL) & 15)) & 15))));
    return rax;
}

u64 sub_1423CFF3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423CFF3C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x800));
    rax = F_1423C5280_sub_1423CFF3C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x80c));
    r10 = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rbx + 0x800) = (u16)(r14);
    goto L_1423CFF75;
    r14 = (u64)(*(u16*)(rbx + 0x800));
    L_1423CFF75:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(r14 + rcx*4) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x80c) = (u16)((*(u16*)(rbx + 0x80c)) + 1); zf = ((u16)(*(u16*)(rbx + 0x80c)) == 0);
    goto L_1423CFF8B;
    *(u8*)(rdi + 0x51) = (u8)(0ULL);
    L_1423CFF8B:;
    rax = (u64)(u32)(r12 - 3);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    *(u16*)(rdi) = (u16)(0xffffffffffffffffULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) return F_1423D00EC_sub_1423CFF3C(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x50) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x6e4)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D0086_sub_1423CFF3C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x6dc));
    r8 = (u64)(r10);
    return rax;
}

u64 sub_1423D08C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) - ((u8)(rdx))));
    zf = ((u8)(*(u8*)(rbx)) == (u8)((u8)(rdx))); cf = ((u8)(*(u8*)(rbx)) < (u8)((u8)(rdx))); sf = ((u8)(((*(u8*)(rbx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rbx + 0x10));
    xmm[4] = (u64)(*(u16*)(rbx + 0x20));
    xmm[5] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdi) = (u16)(xmm[2]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[3]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[4]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[5]);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D098C_sub_1423D08C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    xmm[2] = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbx);
    xmm[3] = (u64)(*(u16*)(rsi + 0x10));
    xmm[4] = (u64)(*(u16*)(rsi + 0x20));
    xmm[5] = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1423D1170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + rbx - 0x20));
    *(u16*)(rsi + rbx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + rbx - 0x10));
    *(u16*)(rsi + rbx + 0x30) = (u16)(xmm[1]);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(r12), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1423D11E6;
    L_1423D1191:;
    rdi = (u64)(rsi - 1);
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x19);
    r14 = (u64)(rdi);
    r14 = (u64)(((r14) << (6ULL)));
    zf = ((u64)(((r14) << (6ULL))) == 0); sf = ((u64)(((r14) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D11E2;
    xmm[0] = (u64)(*(u16*)(r14));
    rsi = (u64)(((rsi) << (6ULL)));
    zf = ((u64)(((rsi) << (6ULL))) == 0); sf = ((u64)(((rsi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rsi + rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x20));
    *(u16*)(rsi + rbx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x30));
    *(u16*)(rsi + rbx + 0x30) = (u16)(xmm[1]);
    rsi = (u64)(rdi);
    { u64 _a = (u64)(r12), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423D1191;
    L_1423D11E2:;
    r14 = (u64)(*(u16*)(rbp - 0x31));
    L_1423D11E6:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    xmm[1] = (u64)(*(u16*)(rbp - 9));
    rax = (u64)(*(u16*)(rbp + 0x67));
    rsi = (u64)(((rsi) << (6ULL)));
    zf = ((u64)(((rsi) << (6ULL))) == 0); sf = ((u64)(((rsi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 1);
    *(u16*)(rsi + rbx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 7));
    *(u16*)(rsi + rbx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rsi + rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsi + rbx + 0x30) = (u16)(xmm[1]);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_1423D10B0_sub_1423D1170(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rbp + 0x6f));
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423D1314_sub_1423D1170(rcx, rdx, r8, r9);
    rsi = (u64)(r13 - 0x40);
    L_1423D1230:;
    xmm[0] = (u64)(*(u16*)(rsi));
    r9 = (u64)(rbp - 0x19);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(rsi);
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    r8 = (u64)(rdi);
    *(u16*)(rbp - 9) = (u16)(xmm[1]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rsi + 0x30));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 7) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x17) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(((long long)(r8) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_1423D0D70_sub_1423D1170(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) - (0x40ULL)));
    zf = ((u64)(rsi) == (u64)(0x40ULL)); cf = ((u64)(rsi) < (u64)(0x40ULL)); sf = ((u64)(((rsi) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) & (0xffffffffffffffc0ULL)));
    zf = ((u64)(((rdi) & (0xffffffffffffffc0ULL))) == 0); sf = ((u64)(((rdi) & (0xffffffffffffffc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1423D1230;
    return F_1423D1314_sub_1423D1170(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rbp - 0x19);
    rdi = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D12E4;
    L_1423D12B1:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    rsi = (u64)(rdi);
    rdi = (u64)(((rdi) - (0x40ULL)));
    zf = ((u64)(rdi) == (u64)(0x40ULL)); cf = ((u64)(rdi) < (u64)(0x40ULL)); sf = ((u64)(((rdi) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D12B1;
    L_1423D12E4:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    xmm[1] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 7));
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1423D2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x90) = (u16)(((*(u16*)(rbx + 0x90)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rbp = (u64)(u32)(((i32)(*(u16*)(rsi + 0x4845b4d1)) * (i32)(0x18246c89ULL)));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r15 = (u64)((long long)(short)((u16)(r9)));
    rdx = (u64)(*(u16*)(rcx + 0x70));
    rbp = (u64)(r8);
    rdi = (u64)(rcx);
    rax = (u64)((long long)(signed char)(*(u8*)(rdx + r15)));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D21EB_sub_1423D2170(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1423D26F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    r14 = (u64)(rdx);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rdi = (u64)(rcx);
    *(u16*)(rax - 0x18) = (u16)(r15);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423D2755_sub_1423D26F4(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rbx = (u64)(u32)((u32)(rsi));
    rbp = (u64)(u32)((u32)(r15));
    L_1423D2730:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(0xffULL);
    rcx = (u64)(*(u16*)(rcx + rbx + 0x34));
    rax = F_1423DA340_sub_1423D26F4(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 0x40);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423D2730;
    return rax;
}

u64 sub_1423D274D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0xb8));
    rbx = (u64)(u32)(*(u16*)(r14 + 0x48));
    rdx = (u64)(r14);
    *(u16*)(r14 + 0x48) = (u16)(0xffULL);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x58));
    rax = F_1423C4020_sub_1423D274D(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x48) = (u16)((u32)(rbx));
    rbx = (u64)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x90));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423D27A2_sub_1423D274D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(*(u8*)(rdi + 0xc0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(*(u16*)(rcx + rsi + 0x34));
    rax = F_1423DA340_sub_1423D274D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D2794(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x7bULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 0x40);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_1423D2781_sub_1423D2794(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x64));
    rax = F_1423DD800_sub_1423D2794(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D288E_sub_1423D2794(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x64));
    *(u16*)(rsp + 0x80) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[8]);
    rax = F_1423DD1A0_sub_1423D2794(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x64));
    xmm[8] = (u64)(xmm[0]);
    rax = F_1423DD230_sub_1423D2794(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_142967D50));
    r9 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(r14 + 0x28));
    rdx = (u64)(rsp + 0x30);
    xmm[1] = (u64)(*(u16*)(&g_rip_142967D40));
    xmm[7] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E92D0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x28));
    r9 = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_1423D2900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1423D26F0_sub_1423D2900(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0xa0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D2938;
    L_1423D2921:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1423D2900_sub_1423D2900(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D2921;
    L_1423D2938:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((zf || (sf != of))) return F_1423D28DF_sub_1423D2900(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (0xd1fc91d0ULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rbp = (rbp & ~0xFFULL) | (u8)((((u8)(rbp)) + (*(u8*)(rbx + 0x42c7f1ec)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x58));
    return F_1423C4020_sub_1423D2900(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r15);
    r14 = (u64)(u32)((u8)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rax = F_1423C5280_sub_1423D2900(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x40);
    *(u16*)(rdi + 0x38) = (u16)(r15);
    rax = F_142409AF0_sub_1423D2900(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x70));
    rax = F_1423C5280_sub_1423D2900(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x34));
    *(u16*)(rdi + 0x70) = (u16)(r15);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423D29D7;
    rbx = (u64)(u32)((u32)(r15));
    rsi = (u64)(u32)((u32)(rax));
    L_1423D29C0:;
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(*(u16*)(rcx + rbx));
    rax = F_1423C4190_sub_1423D2900(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 8);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423D29C0;
    L_1423D29D7:;
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rax = F_1423C5280_sub_1423D2900(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x28) = (u16)(r15);
    rsi = (u64)(u32)((u32)(r15));
    *(u16*)(rdi + 0x30) = (u16)(r15);
    rbp = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423D2A42;
    rbx = (u64)(r15);
    L_1423D2A00:;
    rcx = (u64)(*(u16*)(rdi + 0xb8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D2A21;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((long long)(short)(*(u16*)(rdx + rbx + 0x30)));
    rdx = (u64)(*(u16*)(rdx + rbx + 0x34));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1423D2A21:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rcx + 0x34));
    rax = F_1423C40D0_sub_1423D2900(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423D2A00;
    L_1423D2A42:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_1423C5280_sub_1423D2900(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x18) = (u16)(r15);
    *(u16*)(rdi + 0x20) = (u16)(r15);
    rcx = (u64)(*(u16*)(rdi + 0xa8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D2AB0;
    rax = (u64)(*(u16*)(rcx + 0xa0));
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423D2A7B;
    rax = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    goto L_1423D2AB0;
    L_1423D2A7B:;
    rcx = (u64)(rax + 0xb0);
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D2AB0;
    L_1423D2A90:;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423D2AA6;
    rcx = (u64)(rax + 0xb0);
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D2A90;
    goto L_1423D2AB0;
    L_1423D2AA6:;
    rax = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rcx) = (u16)(rax);
    L_1423D2AB0:;
    rax = (u64)(*(u16*)(&g_rip_142967D08));
    rcx = (u64)(*(u16*)(rdi + 0xb8));
    *(u16*)(rdi + 0x64) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142967D00));
    *(u16*)(rdi + 0x5c) = (u16)(rax);
    *(u8*)(rdi + 0x80) = (u8)((u8)(r15));
    *(u16*)(rdi + 0x6c) = (u16)((u32)(r15));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D2AE7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)((u8)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1423D2AE7:;
    rsi = (u64)(*(u16*)(rdi + 0xa0));
    return rax;
}

u64 sub_1423D2B0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423D2AF3_sub_1423D2B0B(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)(*(u16*)(rdi + 0xa8)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423D2B81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x64));
    rbx = (u64)(rcx);
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D2BA9;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D2BA9;
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D2BC4_sub_1423D2B81(rcx, rdx, r8, r9);
    L_1423D2BA9:;
    rcx = (u64)(*(u16*)(rcx + 0x64));
    rax = F_1423C4190_sub_1423D2B81(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142967D08));
    *(u16*)(rbx + 0x64) = (u16)(rax);
    *(u16*)(rbx + 0x6c) = (u16)(0ULL);
    return rax;
}

u64 sub_1423D2F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_1423D3172_sub_1423D2F80(rcx, rdx, r8, r9);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rdi);
    *(u16*)(r11 - 0x20) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x28) = (u16)(r14);
    rdi = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rax = (u64)(*(u16*)(rsi + 0x18));
    rbx = (u64)(*(u16*)(rdi + rax + 0x34));
    r14 = (u64)(u32)((long long)(short)(*(u16*)(rdi + rax + 0x30)));
    rcx = (u64)(rbx);
    rax = F_1423D9C20_sub_1423D2F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423D3145_sub_1423D2F80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D332C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - (1ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(1ULL)); cf = ((u32)((u32)(rsi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rsi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) return F_1423D32A0_sub_1423D332C(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(r15 + 0xa0));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D3377_sub_1423D332C(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rbx);
    rax = F_1423D3260_sub_1423D332C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423D3595(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    r12 = (u64)(rdx);
    r14 = (u64)(rcx);
    if (zf) return F_1423D3733_sub_1423D3595(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D3886(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D38BA_sub_1423D3886(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D39A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)((long long)(short)((u16)(r8)));
    rdi = (u64)(rcx);
    rax = (u64)((long long)(signed char)(*(u8*)(r9 + rbp)));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D39D6_sub_1423D39A3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D3C6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[6] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[3]);
    if (!zf) return F_1423D3D1D_sub_1423D3C6D(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rcx + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423D3D1D_sub_1423D3C6D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rcx + 0xa0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D3CB8_sub_1423D3C6D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D3CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1423D3CA0:;
    rcx = (u64)(rbx);
    rax = F_1423D31A0_sub_1423D3CA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D3D1D_sub_1423D3CA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D3CA0;
    xmm[1] = (u64)(xmm[7]);
    rcx = (u64)(rdi);
    rax = F_1423D3260_sub_1423D3CA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423D3CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_1423C4FE0_sub_1423D3CE0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(0x7f7fffffULL);
    xmm[1] = (u64)(xmm[6]);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = F_1423D3740_sub_1423D3CE0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1423D3D13;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423D3CD1_sub_1423D3CE0(rcx, rdx, r8, r9);
    L_1423D3D13:;
    rcx = (u64)(rdi);
    rax = F_1423D3480_sub_1423D3CE0(rcx, rdx, r8, r9);
    goto L_1423D3D1F;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423D3D1F:;
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_1423D4050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_1423D4047_sub_1423D4050(rcx, rdx, r8, r9);
    cf = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf8f3c1ULL)));
    zf = ((u32)((((u32)(rax)) + (0xf8f3c1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf8f3c1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143363428) = (u16)(0xdULL);
    *(u16*)(&g_rip_143363438) = (u16)(0x30ULL);
    *(u16*)(&g_rip_143363440) = (u16)(0xaULL);
    *(u16*)(&g_rip_143363450) = (u16)(0x40ULL);
    *(u16*)(&g_rip_143363458) = (u16)(0xaULL);
    *(u16*)(&g_rip_143363468) = (u16)(0x50ULL);
    *(u16*)(&g_rip_143363470) = (u16)(0xfULL);
    *(u16*)(&g_rip_143363480) = (u16)(0xb0ULL);
    *(u16*)(&g_rip_143363488) = (u16)(0xeULL);
    *(u16*)(&g_rip_143363498) = (u16)(0xf0ULL);
    *(u16*)(&g_rip_1433634A0) = (u16)(0xeULL);
    *(u16*)(&g_rip_1433634B0) = (u16)(0x130ULL);
    *(u16*)(&g_rip_1433634B8) = (u16)(0xaULL);
    *(u16*)(&g_rip_1433634C8) = (u16)(0x140ULL);
    *(u16*)(&g_rip_1433634D0) = (u16)(0xaULL);
    *(u16*)(&g_rip_1433634E0) = (u16)(0x158ULL);
    *(u16*)(&g_rip_1433634E8) = (u16)(4ULL);
    *(u16*)(&g_rip_1433634F8) = (u16)(0x15cULL);
    *(u16*)(&g_rip_143363500) = (u16)(4ULL);
    *(u16*)(&g_rip_143363510) = (u16)(0x160ULL);
    return rax;
}

u64 sub_1423D4275(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf == of)) return F_1423D4298_sub_1423D4275(rcx, rdx, r8, r9);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf8f421ULL)));
    zf = ((u32)((((u32)(rax)) + (0xf8f421ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf8f421ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142967F08));
    *(u16*)(&g_rip_1433636B8) = (u16)(rax);
    return rax;
}

u64 sub_1423D4AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D4B45_sub_1423D4AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x628));
    rax = (u64)(long long)(i32)rax;
    rbp = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(u32)(*(u16*)(rcx + rbp + 0x40));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D4B3C_sub_1423D4AC0(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi);
    return rax;
}

u64 sub_1423D4EBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x39) = (u8)(((*(u8*)(rbp + 0x39)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0x39)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x39)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    if (zf) return F_1423D4F4A_sub_1423D4EBC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r11));
    return rax;
}

u64 sub_1423D4F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x40ULL);
    { u8 _a = (u8)(*(u8*)(rax + 0x1ad83)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x50ULL);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax + 0x1af93)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsi + 0x44) = (u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1b0) = (u16)((u32)(rbx));
    *(u16*)(rbx + 0x1b3) = (u16)((u16)(r11));
    return rax;
}

u64 sub_1423D5056(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5519a5ULL)));
    zf = ((u32)((((u32)(rax)) + (0x5519a5ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x5519a5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xf0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A10));
    *(u16*)(rbx + 0x100) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A20));
    *(u16*)(rbx + 0x110) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A30));
    *(u16*)(rbx + 0x120) = (u16)(xmm[1]);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D509A;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    goto L_1423D509D;
    L_1423D509A:;
    xmm[0] = (u64)(0);
    L_1423D509D:;
    *(u16*)(rbx + 0x164) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x168) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x198) = (u16)((*(u16*)(rbx + 0x198)) + 1); zf = ((u16)(*(u16*)(rbx + 0x198)) == 0);
    *(u16*)(rbx + 0x180) = (u16)(r11);
    *(u16*)(rbx + 0x188) = (u16)((u32)(r11));
    *(u16*)(rbx + 0x18c) = (u16)(0x3f800000ULL);
    *(u8*)(rbx + 0x19a) = (u8)((u8)(r11));
    *(u16*)(rbx + 0x194) = (u16)(0xffffffffULL);
    *(u8*)(rbx + 0x1ae) = (u8)((u8)(r11));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423D5129_sub_1423D5056(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r8 + 0x39)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423D5129_sub_1423D5056(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423D5129_sub_1423D5056(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x1ae) = (u8)(1ULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423D5153(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 0x63c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    r14 = (u64)(u32)(2ULL);
    if (!zf) return F_1423D525E_sub_1423D5153(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rdx + 0x634));
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(u32)((u32)(r9));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rsi = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(r14 + 0xe);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423D51D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = F_1404FEE30_sub_1423D51D3(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x634)));
    r9 = (u64)((long long)(i32)((u32)(rsi)));
    r8 = (u64)(rcx);
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    *(u16*)(rbx + 0x63c) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) return F_1423D5231_sub_1423D51D3(rcx, rdx, r8, r9);
    rdx = (u64)(((long long)(r8) * (long long)(0xb0ULL)));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(r9);
    rdx = (u64)(((rdx) + (0x98ULL)));
    zf = ((u64)(((rdx) + (0x98ULL))) == 0); sf = ((u64)(((rdx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1423D5817(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rdi + rcx + 0x5f))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rdi + rcx + 0x5f)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rdi + rcx + 0x5f)))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf != of)) return F_1423D5841_sub_1423D5817(rcx, rdx, r8, r9);
    *(u8*)(rbx - 0x328a0008) = (u8)(((*(u8*)(rbx - 0x328a0008)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x328a0008)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x328a0008)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(rdi);
    *(u16*)(rdi) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1423D6128(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi - 0x77) = (u8)(((*(u8*)(rsi - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x76ULL)));
    zf = ((u8)((((u8)(rax)) & (0x76ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x76ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967FB0));
    rcx = (u64)(rdi + 0x488);
    *(u16*)(r15 + 0x30) = (u16)(xmm[0]);
    *(u16*)(r15 + 0x40) = (u16)(xmm[0]);
    *(u16*)(r15 + 0x130) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423D6467(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[3]);
    rax = F_1423CC6C0_sub_1423D6467(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x628));
    rax = (u64)(u32)(*(u16*)(rbx + rdx + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423D63A0_sub_1423D6467(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rdi + 0x500) = (u8)(1ULL);
    { u8 _a = (u8)(*(u8*)(rsi + 0x1ae)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1423D64A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rsi + 0x1b6)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423D653D_sub_1423D64A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x7fc));
    rcx = (u64)(rdi + 0x7f0);
    rdx = (u64)(rsi);
    *(u16*)(rsi + 0x194) = (u16)((u32)(rax));
    rax = F_1423D5990_sub_1423D64A0(rcx, rdx, r8, r9);
    return F_1423D653D_sub_1423D64A0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D6516_sub_1423D64A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdx + 0x628));
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(rdi);
    rbx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    return rax;
}

u64 sub_1423D6599(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 - 0x48) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[3]);
    *(u16*)(r11 - 0x58) = (u16)(xmm[9]);
    xmm[9] = (u64)(xmm[0]);
    *(u16*)(r11 - 0x68) = (u16)(xmm[10]);
    xmm[10] = (u64)(0);
    *(u16*)(r11 - 0x78) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(r11 - 0x88) = (u16)(xmm[12]);
    xmm[12] = (u64)(*(u16*)(&g_rip_142926A10));
    *(u16*)(r11 - 0x98) = (u16)(xmm[13]);
    xmm[4] = (u64)(xmm[12]);
    xmm[13] = (u64)(*(u16*)(&g_rip_142926A20));
    *(u16*)(r11 - 0xa8) = (u16)(xmm[14]);
    xmm[5] = (u64)(xmm[13]);
    xmm[14] = (u64)(*(u16*)(&g_rip_142926A30));
    *(u16*)(r11 - 0xb8) = (u16)(xmm[15]);
    xmm[6] = (u64)(xmm[14]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[5]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D6711_sub_1423D6599(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdx + 0x628));
    *(u16*)(r11 + 0x18) = (u16)(r14);
    rax = (u64)(long long)(i32)rax;
    r14 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    { u8 _a = (u8)(*(u8*)(rbx + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(r14 + rcx);
    if (!zf) goto L_1423D665E;
    xmm[8] = (u64)(*(u16*)(rsi + 0x50));
    goto L_1423D6662;
    L_1423D665E:;
    xmm[8] = (u64)(xmm[11]);
    L_1423D6662:;
    *(u16*)(rbp + 0xa0) = (u16)(xmm[8]);
    rax = (u64)(u32)(*(u16*)(rbp + 0xa0));
    rax = (u64)(u32)((((u32)(rax)) & (0x7f800000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7f800000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D66C0_sub_1423D6599(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_1423D66C0_sub_1423D6599(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1423CD3A0_sub_1423D6599(rcx, rdx, r8, r9);
    xmm[6] = (u64)(xmm[0]);
    rdx = (u64)(rsp + 0x70);
    r8 = (u64)(rdi);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rsi);
    rax = F_1423CD080_sub_1423D6599(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x628));
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[6]);
    return rax;
}

u64 sub_1423D672C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(&g_rip_14276EC58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_1423D674D_sub_1423D672C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D6945(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_1423D6A2B_sub_1423D6945(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x158));
    return rax;
}

u64 sub_1423D6A0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0xd) = (u16)(((*(u16*)(rax - 0xd)) + ((u32)(r11)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x184) = (u16)(xmm[0]);
    xmm[7] = (u64)(xmm[0]);
    rdx = (u64)(*(u16*)(rdi + 0x628));
    rax = (u64)(u32)(*(u16*)(rcx + rdx + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423D69D0_sub_1423D6A0B(rcx, rdx, r8, r9);
    return F_1423D6AA4_sub_1423D6A0B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x164) = (u16)(rax);
    return rax;
}

u64 sub_1423D727D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_142967FB0) = (u8)(((*(u8*)(&g_rip_142967FB0)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(&g_rip_142967FB0)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(&g_rip_142967FB0)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(&g_rip_142967FB0)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x1ae) = (u8)((u8)(rsi));
    *(u16*)(rcx + 0x120) = (u16)(xmm[1]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D72C7;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rdx + 0x7f0));
    *(u16*)(rax + rcx*4) = (u16)(0xffffffffULL);
    *(u16*)(rbx + 0x194) = (u16)(0xffffffffULL);
    goto L_1423D72C7;
    rax = F_1423D6560_sub_1423D727D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967FB0));
    L_1423D72C7:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x1ac));
    *(u16*)(rbx + 0x130) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x140) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D72E7;
    rsi = (u64)(u32)(2ULL);
    goto L_1423D72ED;
    L_1423D72E7:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (rsi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1423D72ED:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x158));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D7339;
    rcx = (u64)(*(u16*)(rdi + 0x628));
    L_1423D7300:;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(rdi);
    rbx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423CC980_sub_1423D727D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x628));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1423CD6E0_sub_1423D727D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x628));
    rax = (u64)(u32)(*(u16*)(rbx + rcx + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D7300;
    L_1423D7339:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x500) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(rdx + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423D7363;
    { u8 _a = (u8)(*(u8*)(r8 + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423D73C9_sub_1423D727D(rcx, rdx, r8, r9);
    L_1423D7363:;
    r9 = (u64)(u32)(*(u16*)(rdx + 0x160));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D73C6_sub_1423D727D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D757F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r12 + 0x10));
    rbx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x160));
    rax = (u64)(*(u16*)(r14 + rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D76AE_sub_1423D757F(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r13 + 0x700));
    r9 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (1ULL)));
    zf = ((u32)((((u32)(r9)) & (1ULL))) == 0); sf = ((u32)((((u32)(r9)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(r8)));
    r11 = (u64)(((long long)(rdx) * (long long)(0xd0ULL)));
    return rax;
}

u64 sub_1423D77D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rdi);
    rax = F_1423D4860_sub_1423D77D0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423D7770_sub_1423D77D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x26c));
    r8 = (u64)(*(u16*)(rsp + 0x260));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1423D8470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D86C7_sub_1423D8470(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D86C7_sub_1423D8470(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D86C7_sub_1423D8470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D86D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D876A_sub_1423D86D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    return rax;
}

u64 sub_1423D8700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)(*(u16*)(rbx)) * (i32)(0x6048aULL)));
    *(u8*)(rbp + 0x61) = (u8)(((*(u8*)(rbp + 0x61)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp + 0x61)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x61)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r8 = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)(*(u16*)(rdx + 0x5f8));
    { u16 _a = (u16)(*(u16*)(rax + r8)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D876A;
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r8 + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D876A;
    *(u16*)(rsp + 8) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rsp + 8));
    rax = (u64)(u32)((((u32)(rax)) & (0x7f800000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7f800000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D876A;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E4654)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1423D876A;
    rax = (u64)(u32)(*(u16*)(rdx + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D876A;
    rcx = (u64)(*(u16*)(rdx + 0x5f8));
    xmm[2] = (u64)(xmm[1]);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1423D46C0_sub_1423D8700(rcx, rdx, r8, r9);
    L_1423D876A:;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) & (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rdi)) & (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) & (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rcx + 0x38ec8348) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_1423D8770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    r11 = (u64)(rdx);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x400ULL);
    r10 = (u64)(u32)((u8)(r8));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D884D_sub_1423D8770(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    return rax;
}

u64 sub_1423D8791(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rdx = (u64)(*(u16*)(rax + r9*8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D884D_sub_1423D8791(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D884D_sub_1423D8791(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D8830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + rcx + 0xf) = (u8)(((*(u8*)(rsi + rcx + 0xf)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rsi + rcx + 0xf)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx + 0xf)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423D88B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r8 + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D88D4_sub_1423D88B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdx + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423D88D4_sub_1423D88B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdx + 0x5f8));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1423D49B0_sub_1423D88B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D8BF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_1423D8C6B_sub_1423D8BF1(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D8C6B_sub_1423D8BF1(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdx + rax + 0x158));
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D8C5D_sub_1423D8BF1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x628));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(rdi);
    rbx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423CCC40_sub_1423D8BF1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x628));
    return rax;
}

u64 sub_1423D8D82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1463E47B7_sub_1423D8D82(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D8E40_sub_1423D8D82(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rbx = (u64)(*(u16*)(rax + r8*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D8E40_sub_1423D8D82(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D8E40_sub_1423D8D82(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D8E40_sub_1423D8D82(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbx + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423D8E40_sub_1423D8D82(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)(*(u16*)(rbx + 0x5f8));
    return rax;
}

u64 sub_1423D8DD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rdx)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D8E40_sub_1423D8DD3(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D8E40_sub_1423D8DD3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D8DE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423D8E40_sub_1423D8DE6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D8E8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423D8F37_sub_1423D8E8A(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r11 = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)(*(u16*)(r9 + 0x5f8));
    { u16 _a = (u16)(*(u16*)(rax + r11)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D8F37_sub_1423D8E8A(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r11 + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423D8F42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    rdi = (u64)(u32)((u8)(rdx));
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x400ULL);
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D8FD0_sub_1423D8F42(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rdx = (u64)(*(u16*)(rax + r8*8));
    return rax;
}

u64 sub_1423D8F67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)((((u8)(*(u8*)(rax - 0x7b)) >> ((0xd2ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7b)) << ((8 - ((0xd2ULL) & 7)) & 7))));
    if (zf) return F_1423D8FD0_sub_1423D8F67(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D8FD0_sub_1423D8F67(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D8FD0_sub_1423D8F67(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rdx + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423D8FD0_sub_1423D8F67(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    return rax;
}

u64 sub_1423D900A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + rax*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D90C8_sub_1423D900A(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D90C8_sub_1423D900A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D901E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x5e77f02e) = (u8)(((*(u8*)(rbp - 0x5e77f02e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x5e77f02e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x5e77f02e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (6ULL)));
    zf = ((u8)((((u8)(rax)) + (6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_1423D90C8_sub_1423D901E(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rcx + 0x5f8));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r8 = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    { u16 _a = (u16)(*(u16*)(r10 + r8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D90C8_sub_1423D901E(rcx, rdx, r8, r9);
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(r8 + r10 + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D90C8_sub_1423D901E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D905D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8 + r10 + 0x158)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423D9080_sub_1423D905D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r8 + r10 + 0x10));
    return rax;
}

u64 sub_1423D90FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 4) = (u8)(((*(u8*)(rbx + rcx*4 + 4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)((((u8)(*(u8*)(rbp - 0x7b)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rbp - 0x7b)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax + rax*2 - 0x7d) = (u8)(((*(u8*)(rax + rax*2 - 0x7d)) << (0xf9ULL)));
    zf = ((u8)(((*(u8*)(rax + rax*2 - 0x7d)) << (0xf9ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rax*2 - 0x7d)) << (0xf9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbx + rdi - 0x7b));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (sf) return F_1423D9144_sub_1423D90FA(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423D915B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x3b) = (u8)(((*(u8*)(rsi + 0x3b)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi + 0x3b)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x3b)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x4f) = (u8)(((*(u8*)(rsi + 0x4f)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x4f)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x4f)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    return rax;
}

u64 sub_1423D9340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D93A2_sub_1423D9340(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D93A2_sub_1423D9340(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D93A2_sub_1423D9340(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D93A2_sub_1423D9340(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423D93A2_sub_1423D9340(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)(*(u16*)(r8 + 0x5f8));
    { u16 _a = (u16)(*(u16*)(rax + rdx)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D93A2_sub_1423D9340(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423D9395(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 8) = (u8)(((*(u8*)(rbp + 8)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 8)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 8)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + rax + 0x15c));
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x37649f4cULL) - (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ (*(u8*)(rdi + rsi))));
    zf = ((u8)((((u8)(rdx)) ^ (*(u8*)(rdi + rsi)))) == 0); sf = ((u8)((((u8)(rdx)) ^ (*(u8*)(rdi + rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    if (!zf) return F_1423D93F9_sub_1423D9395(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D9449_sub_1423D9395(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    return rax;
}

u64 sub_1423D9A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D9A84_sub_1423D9A20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D9A84_sub_1423D9A20(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D9A84_sub_1423D9A20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D9A84_sub_1423D9A20(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x604)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423D9A84_sub_1423D9A20(rcx, rdx, r8, r9);
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0x1c0ULL)));
    rax = (u64)(*(u16*)(r8 + 0x5f8));
    return rax;
}

u64 sub_1423D9A91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(0x400ULL);
    r8 = (u64)(((r8) >> (0x30ULL)));
    zf = ((u64)(((r8) >> (0x30ULL))) == 0); sf = ((u64)(((r8) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r9 = (u64)(*(u16*)(rax + r8*8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r9 + 0x628));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    r10 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    { u16 _a = (u16)(*(u16*)(rdx + r10 + 0x98)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r10 + rdx + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r10 + rdx + 0xa8)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r10 + rdx + 0x4c)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D9B2B_sub_1423D9A91(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423DAA91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbp*2 - 0x40) = (u16)((((u16)(*(u16*)(rcx + rbp*2 - 0x40)) >> ((0xc0ULL) & 15)) | ((u16)(*(u16*)(rcx + rbp*2 - 0x40)) << ((16 - ((0xc0ULL) & 15)) & 15))));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)((u32)(rax)); rax = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (0x39420000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x39420000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x39420000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_1423DAC5A_sub_1423DAA91(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(r8 + rax + 0x198)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423DAC5A_sub_1423DAA91(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) return F_1423DAC5A_sub_1423DAA91(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423DAC5A_sub_1423DAA91(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdi + 0x5f8));
    return rax;
}

u64 sub_1423DAED9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x3dULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x3dULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x4e))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x4e)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x4e)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x3db26b02ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x53fdc24e))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x53fdc24e)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x53fdc24e)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x3dULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423DD110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423DD195_sub_1423DD110(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    rdx = (u64)(*(u16*)(rax + rdx*8));
    return rax;
}

u64 sub_1423DD5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x3dd94202ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423DD5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(u32)(0x400ULL);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423DD759_sub_1423DD5B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423DD759_sub_1423DD5B0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423DD759_sub_1423DD5B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423DD759_sub_1423DD5B0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r8 + 0x70c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423DD759_sub_1423DD5B0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r8 + 0x700));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((long long)(rax) * (long long)(0xd0ULL)));
    { u16 _a = (u16)(*(u16*)(r9 + rdx + 0x9c)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423DD759_sub_1423DD5B0(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rdx + r9 + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423DE9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*2) = (u16)((u16)(rax));
    rcx = (u64)((long long)(short)((u16)(rax)));
    rax = (u64)(u32)(*(u16*)(r11 + rcx*2));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423DE9B2_sub_1423DE9C0(rcx, rdx, r8, r9);
    r10 = (r10 & ~0xFFFFULL) | (u16)(((u16)(r10)) + 1); zf = ((u16)((u16)(r10)) == 0);
    rax = (u64)(u32)((long long)(short)((u16)(r10)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423DE990_sub_1423DE9C0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1423C5280_sub_1423DE9C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423E0180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1423E018A;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423E018A:;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rax);
    rdi = (u64)(((rdi) << (6ULL)));
    zf = ((u64)(((rdi) << (6ULL))) == 0); sf = ((u64)(((rdi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rcx))));
    zf = ((u64)(((rdi) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x34)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423E01AC_sub_1423E0180(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1423E058A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(*(u16*)(rbx + 0x2c));
    rdx = (u64)(u32)(r15 + 1);
    *(u16*)(rbp + rsi - 0x40) = (u16)((u32)(rax));
    rdi = (u64)(r13 + 1);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(r13);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423E05AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rsi - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp + rsi - 0x3c) = (u16)((u32)(rdx));
    *(u16*)(rbp + rcx - 0x40) = (u16)((u32)(rax));
    *(u16*)(rbp + rcx - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp + rcx - 0x3c) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rbp + 0x2000));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_1423E0463_sub_1423E05AC(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0x20b0));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20c0));
    return rax;
}

u64 sub_1423E0600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x2108));
    rsp = (u64)(((rsp) + (0x20e0ULL)));
    zf = ((u64)(((rsp) + (0x20e0ULL))) == 0); sf = ((u64)(((rsp) + (0x20e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx + 0x69ae5494) = (u8)(((*(u8*)(rcx + 0x69ae5494)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x69ae5494)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x69ae5494)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rdx - 0x3674b31a));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_1423E067D_sub_1423E0600(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423E067D_sub_1423E0600(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423E067D_sub_1423E0600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r9 + 0x10));
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)((long long)(i32)((u32)(rdx)));
    r8 = (u64)(((r8) << (6ULL)));
    zf = ((u64)(((r8) << (6ULL))) == 0); sf = ((u64)(((r8) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r9));
    *(u16*)(r8 + rax + 0x2c) = (u16)(0x69f6bc7ULL);
    rax = (u64)(*(u16*)(r9));
    *(u16*)(r8 + rax + 0x30) = (u16)(0x69f6bc7ULL);
    rax = (u64)(*(u16*)(r9));
    *(u16*)(r8 + rax + 0x34) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_1423E0D2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_1423E0D2E;
    L_1423E0D2E:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_1423E09B0_sub_1423E0D2C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423E3450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) return F_1423E3479_sub_1423E3450(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)((long long)(i32)((u32)(r10)));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rdi + rcx*8);
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_1423E3770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_1423E3821_sub_1423E3770(rcx, rdx, r8, r9);
    rsi = (u64)(r9);
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E3728_sub_1423E3770(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(r13 + 0xc)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(r10));
    rdx = (u64)(u32)((u32)(r14));
    r12 = (u64)(*(u16*)(rbp + 0x70));
    *(u16*)(rax + rcx) = (u16)((u32)(r14));
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rsi + rax + 0x3363d60))));
    rcx = (u64)(*(u16*)(r12));
    rax = F_1423F2980_sub_1423E3770(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rax);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423E3721_sub_1423E3770(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbp - 0x50));
    r9 = (u64)(u32)(*(u16*)(r13 + 0x10));
    return rax;
}

u64 sub_1423E37D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (7ULL)));
    zf = ((u8)((((u8)(rcx)) & (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x50) = (u8)((u8)(rcx));
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(r8 + rdx*8);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(*(u16*)(rbp - 0x48));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + rcx + 0x3363d60))));
    rcx = (u64)(r12);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((r8) + (r15)));
    zf = ((u64)(((r8) + (r15))) == 0); sf = ((u64)(((r8) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423E34D0_sub_1423E37D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423E37C0_sub_1423E37D0(rcx, rdx, r8, r9);
    return F_1423E371C_sub_1423E37D0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423E38B2_sub_1423E37D0(rcx, rdx, r8, r9);
    rsi = (u64)(r9);
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E3728_sub_1423E37D0(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(r13 + 8)));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((long long)(short)(*(u16*)(r10)));
    r14 = (u64)(((r14) + (rcx)));
    zf = ((u64)(((r14) + (rcx))) == 0); sf = ((u64)(((r14) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423E3724_sub_1423E37D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r10 + rbx*8 + 8));
    rdx = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(*(u16*)(r13 + 0x10));
    rax = (u64)(u32)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x50) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x60) = (u16)(r12);
    return rax;
}

u64 sub_1423E38D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xfdc1c32bULL)));
    zf = ((u32)((((u32)(rax)) + (0xfdc1c32bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfdc1c32bULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r14 + rax + 0x3363d60))));
    rax = (u64)((u64)(&g_rip_1425E1615));
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423E38D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rax);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423E3971_sub_1423E38D0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rbp + 0x70));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbp - 0x50));
    r9 = (u64)(u32)(*(u16*)(r13 + 0x10));
    rdx = (u64)(*(u16*)(rdi + r8 + 8));
    rcx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (7ULL)));
    zf = ((u8)((((u8)(rcx)) & (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x50) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_1423E392A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(r8 + rdx*8);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(*(u16*)(rbp - 0x48));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r14 + rcx + 0x3363d60))));
    rcx = (u64)(r12);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(((r8) + (r15)));
    zf = ((u64)(((r8) + (r15))) == 0); sf = ((u64)(((r8) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423E34D0_sub_1423E392A(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423E3910_sub_1423E392A(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rdi + 8) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rsi));
    return F_1423E3721_sub_1423E392A(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423E3CC5_sub_1423E392A(rcx, rdx, r8, r9);
    rbx = (u64)(r9);
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E3728_sub_1423E392A(rcx, rdx, r8, r9);
    r11 = (u64)(*(u16*)(r10));
    r9 = (u64)(r10 + 8);
    rcx = (u64)(r9);
    rax = (u64)(r11 + r11*2);
    r8 = (u64)(r9 + rax*8);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E39F4;
    L_1423E39C0:;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E39EB;
    rax = (u64)(u32)(0x6e756f63ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx + r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423E39EB;
    rax = (u64)(u32)(0x74ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rdx + r12 + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423E3C4B_sub_1423E392A(rcx, rdx, r8, r9);
    L_1423E39EB:;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E39C0;
    L_1423E39F4:;
    rdx = (u64)(r11);
    rsi = (u64)(0x2aaaaaaaaaaaaaabULL);
    { u64 _a = (u64)(rdx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E3728_sub_1423E392A(rcx, rdx, r8, r9);
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(*(u16*)(r10 + rax*8 + 0x18));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_1423E3728_sub_1423E392A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r10 + rcx*8));
    rdx = (u64)(r9);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E3A81;
    L_1423E3A40:;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E3A78;
    rax = (u64)(u32)(0x6c696563ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423E3A78;
    rax = (u64)(u32)(0x6e69ULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(rcx + r12 + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423E3A78;
    rax = (u64)(u32)(0x67ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rcx + r12 + 6)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423E3C71_sub_1423E392A(rcx, rdx, r8, r9);
    L_1423E3A78:;
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E3A40;
    L_1423E3A81:;
    rdx = (u64)(r11);
    { u64 _a = (u64)(rdx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E3728_sub_1423E392A(rcx, rdx, r8, r9);
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(*(u16*)(r10 + rax*8 + 0x18));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_1423E3728_sub_1423E392A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r10 + rcx*8));
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E3AED;
    L_1423E3AC0:;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E3AE4;
    rax = (u64)(0x7473694c65657266ULL);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdx + r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1423E3C8D_sub_1423E392A(rcx, rdx, r8, r9);
    L_1423E3AE4:;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E3AC0;
    L_1423E3AED:;
    rdx = (u64)(r11);
    { u64 _a = (u64)(rdx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E3728_sub_1423E392A(rcx, rdx, r8, r9);
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(*(u16*)(r10 + rax*8 + 0x18));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) return F_1423E3728_sub_1423E392A(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(*(u16*)(r10 + rcx*8));
    rcx = (u64)(r9);
    *(u16*)(rbp + 0x88) = (u16)((u32)(r13));
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E3B58;
    L_1423E3B30:;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E3B4F;
    rax = (u64)(u32)(0x61746164ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdx + r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423E3CA9_sub_1423E392A(rcx, rdx, r8, r9);
    L_1423E3B4F:;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E3B30;
    L_1423E3B58:;
    rdx = (u64)(r11);
    { u64 _a = (u64)(rdx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1423E3B5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) return F_1423E3728_sub_1423E3B5E(rcx, rdx, r8, r9);
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(*(u16*)(r10 + rax*8 + 0x18));
    return rax;
}

u64 sub_1423E3F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0xe0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(rcx + 0xc);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1423E3F5D;
    r9 = (u64)(*(u16*)(r9));
    rdx = (u64)((u64)(&g_rip_142968528));
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbp);
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    L_1423E3F5D:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u16*)(rsp + 0xc0) = (u16)(r12);
    *(u16*)(rsp + 0xc8) = (u16)(r13);
    *(u16*)(rsp + 0xd0) = (u16)(r15);
    rax = (u64)(u32)(rcx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_1423E4492_sub_1423E3F20(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423E404C;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142968534));
    r13 = (u64)(u32)(*(u16*)(rdi + 0xc));
    r8 = (u64)(rbp);
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1423E3470_sub_1423E3F20(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x54) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E403B;
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    r12 = (u64)(u32)((u32)(rdi));
    r15 = (u64)((u64)(&g_rip_1425E2300));
    rbp = (u64)(rax);
    L_1423E3FF0:;
    r8 = (u64)((long long)(short)(*(u16*)(r14 + rbp + 0x3363d60)));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(((long long)(r8) * (long long)(r12)));
    rdx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (u64)(((r8) + (rsi)));
    zf = ((u64)(((r8) + (rsi))) == 0); sf = ((u64)(((r8) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1423E3F20_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(r13 - 1);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)((u64)(&g_rip_14296853C));
    if ((sf == of)) { rdx = (u64)(r15); }
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423E3FF0;
    rbp = (u64)(rbx + 0xc);
    L_1423E403B:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    r12 = (u64)(u32)(0xfULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return F_1423E4595_sub_1423E3F20(rcx, rdx, r8, r9);
    L_1423E404C:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423E4118;
    { u16 _a = (u16)(*(u16*)(rsi + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(*(u16*)(rbx));
    if (zf) return F_1423E44AA_sub_1423E3F20(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_142968534));
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1423E3470_sub_1423E3F20(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    xmm[0] = (u64)(*(u16*)(rdi));
    r13 = (u64)(u32)(*(u16*)(rsi + 0xc));
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x54) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E410B;
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    r12 = (u64)(u32)((u32)(rdi));
    r15 = (u64)((u64)(&g_rip_1425E2300));
    rbp = (u64)(rax);
    L_1423E40C0:;
    r8 = (u64)((long long)(short)(*(u16*)(r14 + rbp + 0x3363d60)));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(((long long)(r8) * (long long)(r12)));
    rdx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (u64)(((r8) + (*(u16*)(rsi))));
    zf = ((u64)(((r8) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1423E3F20_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(r13 - 1);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)((u64)(&g_rip_14296853C));
    if ((sf == of)) { rdx = (u64)(r15); }
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423E40C0;
    rbp = (u64)(rbx + 0xc);
    L_1423E410B:;
    rcx = (u64)(rbx);
    rax = F_1423E3370_sub_1423E3F20(rcx, rdx, r8, r9);
    return F_1423E45B9_sub_1423E3F20(rcx, rdx, r8, r9);
    L_1423E4118:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423E4264;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142968544));
    r8 = (u64)(rbp);
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1423E3470_sub_1423E3F20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsi + 8));
    rdx = (u64)((u64)(&g_rip_142968550));
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbp);
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsi + 0x10));
    rdx = (u64)((u64)(&g_rip_142968560));
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbp);
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsi + 0x14));
    rdx = (u64)((u64)(&g_rip_142968578));
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbp);
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rbp);
    rcx = (u64)(*(u16*)(rbx));
    if ((zf || (sf != of))) goto L_1423E4244;
    r9 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_142968590));
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1423E3470_sub_1423E3F20(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    xmm[0] = (u64)(*(u16*)(rdi));
    r13 = (u64)(u32)(*(u16*)(rsi + 0xc));
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x54) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E422D;
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    r12 = (u64)(u32)((u32)(rdi));
    r15 = (u64)((u64)(&g_rip_1425E2300));
    rbp = (u64)(rax);
    L_1423E41E2:;
    r8 = (u64)((long long)(short)(*(u16*)(r14 + rbp + 0x3363d60)));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(((long long)(r8) * (long long)(r12)));
    rdx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (u64)(((r8) + (*(u16*)(rsi))));
    zf = ((u64)(((r8) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1423E3F20_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(r13 - 1);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)((u64)(&g_rip_14296853C));
    if ((sf == of)) { rdx = (u64)(r15); }
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423E41E2;
    rbp = (u64)(rbx + 0xc);
    L_1423E422D:;
    rcx = (u64)(rbx);
    rax = F_1423E3370_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1429685A0));
    r8 = (u64)(rbp);
    goto L_1423E424B;
    L_1423E4244:;
    rdx = (u64)((u64)(&g_rip_1429685A8));
    L_1423E424B:;
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1423E3370_sub_1423E3F20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1429685B8));
    return F_1423E45C0_sub_1423E3F20(rcx, rdx, r8, r9);
    L_1423E4264:;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)(r8 - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_1423E4482_sub_1423E3F20(rcx, rdx, r8, r9);
    rax = (u64)(long long)(i32)rax;
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u16*)(r14 + rax*4 + 0x23e49f4));
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u64)(&g_rip_1425EA654));
    r8 = (u64)((u64)(&g_rip_1425F6C68));
    if (!zf) { r8 = (u64)(rax); }
    rdx = (u64)((u64)(&g_rip_1425E2C80));
    return F_1423E45C3_sub_1423E3F20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rsi)));
    rdx = (u64)((u64)(&g_rip_1425F4B20));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    return F_1423E45CB_sub_1423E3F20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((long long)(short)(*(u16*)(rsi)));
    rdx = (u64)((u64)(&g_rip_1425F4B20));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    return F_1423E45CB_sub_1423E3F20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1425F4B20));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    return F_1423E45CB_sub_1423E3F20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsi));
    rdx = (u64)((u64)(&g_rip_1425E3F8C));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14241BBC0_sub_1423E3F20(rcx, rdx, r8, r9);
    return F_1423E45CB_sub_1423E3F20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1425E3F8C));
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1423E4873(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdi + 0x4c))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdi + 0x4c)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdi + 0x4c)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi + 0x4c))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi + 0x4c)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi + 0x4c)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rdi + 0x4c))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi + 0x4c)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rdi + 0x4c)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423E4B36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rsi + 0x53740202)); *(u8*)(rsi + 0x53740202) = (u8)(_xt); }
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1423E4B30_sub_1423E4B36(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5EED_sub_1423E4B36(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423E4B62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(8ULL);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E5ECA_sub_1423E4B62(rcx, rdx, r8, r9);
    rcx = (u64)(rax + 1);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E4B80;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E4B80;
    rax = (u64)(rcx);
    L_1423E4B80:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    return F_1423E5EE1_sub_1423E4B62(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423E4CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E5DB8_sub_1423E4CC0(rcx, rdx, r8, r9);
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E4CDF;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E4CDF;
    rcx = (u64)(rax);
    L_1423E4CDF:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    return F_1423E5DCE_sub_1423E4CC0(rcx, rdx, r8, r9);
    r12 = (r12 & ~0xFFULL) | (u8)(7ULL);
    rcx = (u64)(rdx);
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x7dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E4D07;
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    return F_1423E5185_sub_1423E4CC0(rcx, rdx, r8, r9);
    L_1423E4D07:;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E4D29;
    L_1423E4D10:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)(*(u8*)(rax + r13 + 0x2968610)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423E4D7D;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rdx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E4D10;
    L_1423E4D29:;
    rdx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5DDA_sub_1423E4CC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E5D85_sub_1423E4CC0(rcx, rdx, r8, r9);
    rax = (u64)(rdx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E4D6C;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E4D6C;
    rdx = (u64)(rax);
    L_1423E4D6C:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    return F_1423E5D9B_sub_1423E4CC0(rcx, rdx, r8, r9);
    L_1423E4D7D:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E5D15_sub_1423E4CC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbp - 0x38);
    rax = F_1423E48C0_sub_1423E4CC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423E5C9D_sub_1423E4CC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(r8 + 0x10);
    return rax;
}

u64 sub_1423E4DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423E5E52_sub_1423E4DB0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E4DE6;
    L_1423E4DD0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _r = (u8)(*(u8*)(rax + r13 + 0x2968610)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423E4E3D;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E4DD0;
    L_1423E4DE6:;
    rcx = (u64)(rdx);
    L_1423E4DE9:;
    rdx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5C8C_sub_1423E4DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E5C6A_sub_1423E4DB0(rcx, rdx, r8, r9);
    rax = (u64)(rdx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E4E2C;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E4E2C;
    rdx = (u64)(rax);
    L_1423E4E2C:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    return F_1423E5C80_sub_1423E4DB0(rcx, rdx, r8, r9);
    L_1423E4E3D:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E4DE9;
    rbx = (u64)(rcx + 1);
    rcx = (u64)(rdx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E4E6C;
    r8 = (u64)(rdx);
    L_1423E4E50:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)(*(u8*)(rax + r13 + 0x2968610)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423E4EBD_sub_1423E4DB0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rdx);
    r8 = (u64)(rdx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E4E50;
    L_1423E4E6C:;
    rdx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    return rax;
}

u64 sub_1423E4E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5C59_sub_1423E4E80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E5C37_sub_1423E4E80(rcx, rdx, r8, r9);
    rax = (u64)(rdx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E4EAC;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E4EAC;
    rdx = (u64)(rax);
    L_1423E4EAC:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    return rax;
}

u64 sub_1423E4F91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r14) = (u8)(((*(u8*)(r14)) ^ ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r14)) ^ ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r14)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423E5242;
    r12 = (r12 & ~0xFFULL) | (u8)(6ULL);
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    return F_1423E4E45_sub_1423E4F91(rcx, rdx, r8, r9);
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423E54D5;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x75ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5465;
    { u8 _a = (u8)(*(u8*)(rbx + 2)), _b = (u8)(0x6cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5465;
    { u8 _a = (u8)(*(u8*)(rbx + 3)), _b = (u8)(0x6cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5465;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1423E5E52_sub_1423E4F91(rcx, rdx, r8, r9);
    r14 = (r14 & ~0xFFULL) | (u8)(2ULL);
    goto L_1423E50C2;
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423E55B5;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5547;
    { u8 _a = (u8)(*(u8*)(rbx + 2)), _b = (u8)(0x6cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5547;
    { u8 _a = (u8)(*(u8*)(rbx + 3)), _b = (u8)(0x73ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5547;
    { u8 _a = (u8)(*(u8*)(rbx + 4)), _b = (u8)(0x65ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5547;
    rbx = (u64)(((rbx) + (5ULL)));
    zf = ((u64)(((rbx) + (5ULL))) == 0); sf = ((u64)(((rbx) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1423E5E52_sub_1423E4F91(rcx, rdx, r8, r9);
    r14 = (r14 & ~0xFFULL) | (u8)(3ULL);
    goto L_1423E50C2;
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423E5695;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0x72ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5627;
    { u8 _a = (u8)(*(u8*)(rbx + 2)), _b = (u8)(0x75ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5627;
    { u8 _a = (u8)(*(u8*)(rbx + 3)), _b = (u8)(0x65ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5627;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_1423E5E52_sub_1423E4F91(rcx, rdx, r8, r9);
    r14 = (r14 & ~0xFFULL) | (u8)(4ULL);
    goto L_1423E50C2;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(rsi);
    rax = F_1423E6040_sub_1423E4F91(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x48));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423E5E52_sub_1423E4F91(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u8*)(rbp - 0x40));
    goto L_1423E50C2;
    rcx = (u64)(rsi + 0x20);
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rbp + 0x38);
    rax = F_1423E7920_sub_1423E4F91(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423E5A05;
    r8 = (u64)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1423E6970_sub_1423E4F91(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423E5E52_sub_1423E4F91(rcx, rdx, r8, r9);
    r14 = (r14 & ~0xFFULL) | (u8)(5ULL);
    L_1423E50C2:;
    rdi = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rbp - 0x38);
    rdi = (u64)(((rdi) - (*(u16*)(rsi + 0x30))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rsi + 0x30))); cf = ((u64)(rdi) < (u64)(*(u16*)(rsi + 0x30))); sf = ((u64)(((rdi) - (*(u16*)(rsi + 0x30)))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423E48C0_sub_1423E4F91(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423E5986;
    rcx = (u64)(rdi*8);
    rax = (u64)(u32)((u8)(r14));
    rdi = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rcx);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x38) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E5126;
    L_1423E5110:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _r = (u8)(*(u8*)(rax + r13 + 0x2968610)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423E5170;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E5110;
    L_1423E5126:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5C59_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E5143:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5953;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E515F;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E515F;
    rcx = (u64)(rax);
    L_1423E515F:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5969;
    L_1423E5170:;
    rbx = (u64)(rcx);
    { u8 _a = (u8)((u8)(r12)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423E523A;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x7dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E536D;
    rax = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(rsi + 0x20);
    r13 = (u64)(*(u16*)(rax + r15*8));
    r12 = (u64)(rax + r15*8);
    r15 = (u64)(r12 + 8);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    r14 = (u64)(rdi);
    r8 = (u64)(rbp + 0x40);
    r14 = (u64)(((r14) - (r15)));
    zf = ((u64)(r14) == (u64)(r15)); cf = ((u64)(r14) < (u64)(r15)); sf = ((u64)(((r14) - (r15))) >> (63)) & 1; of = 0;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r14 = (u64)(((long long)(r14) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14 + 1);
    rax = F_1423E7920_sub_1423E4F91(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(rax);
    if (zf) goto L_1423E5704;
    r11 = (u64)(*(u16*)(rsi + 0x28));
    r9 = (u64)(r14 + 1);
    r9 = (u64)(rax + r9*8);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1423E5221;
    L_1423E51E0:;
    r8 = (u64)(*(u16*)(rdi - 8));
    rdx = (u64)(r11);
    rax = (u64)(u32)((u8)(r8));
    rcx = (u64)(r8);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (r10)));
    zf = ((u64)(rdx) == (u64)(r10)); cf = ((u64)(rdx) < (u64)(r10)); sf = ((u64)(((rdx) - (r10))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdi - 0x10));
    rdi = (u64)(((rdi) + ((u64)(long long)(-0x18LL))));
    zf = ((u64)(((rdi) + ((u64)(long long)(-0x18LL)))) == 0); sf = ((u64)(((rdi) + ((u64)(long long)(-0x18LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 0x10) = (u16)(rax);
    r9 = (u64)(((r9) + ((u64)(long long)(-0x18LL))));
    zf = ((u64)(((r9) + ((u64)(long long)(-0x18LL)))) == 0); sf = ((u64)(((r9) + ((u64)(long long)(-0x18LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(r9) = (u16)(rax);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1423E51E0;
    L_1423E5221:;
    rax = (u64)(0xaaaaaaaaaaaaaaabULL);
    rax = (u64)((u64)rax * (u64)(r14)); rdx = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(rdx);
    goto L_1423E52D6;
    L_1423E523A:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5311;
    L_1423E5242:;
    rax = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(rsi + 0x20);
    r13 = (u64)(*(u16*)(rax + r15*8));
    r12 = (u64)(rax + r15*8);
    r15 = (u64)(r12 + 8);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    r14 = (u64)(rdi);
    r8 = (u64)(rbp + 0x48);
    r14 = (u64)(((r14) - (r15)));
    zf = ((u64)(r14) == (u64)(r15)); cf = ((u64)(r14) < (u64)(r15)); sf = ((u64)(((r14) - (r15))) >> (63)) & 1; of = 0;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r14 = (u64)(((long long)(r14) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14 + 1);
    rax = F_1423E7920_sub_1423E4F91(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(rax);
    if (zf) goto L_1423E58B1;
    r11 = (u64)(*(u16*)(rsi + 0x28));
    r9 = (u64)(r14 + 1);
    r9 = (u64)(rax + r9*8);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1423E52D2;
    L_1423E52A0:;
    r8 = (u64)(*(u16*)(rdi - 8));
    rdi = (u64)(((rdi) - (8ULL)));
    zf = ((u64)(rdi) == (u64)(8ULL)); cf = ((u64)(rdi) < (u64)(8ULL)); sf = ((u64)(((rdi) - (8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r8));
    r9 = (u64)(((r9) - (8ULL)));
    zf = ((u64)(r9) == (u64)(8ULL)); cf = ((u64)(r9) < (u64)(8ULL)); sf = ((u64)(((r9) - (8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r11);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (r10)));
    zf = ((u64)(rdx) == (u64)(r10)); cf = ((u64)(rdx) < (u64)(r10)); sf = ((u64)(((rdx) - (r10))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1423E52A0;
    L_1423E52D2:;
    *(u16*)(r9 - 8) = (u16)(r14);
    L_1423E52D6:;
    r15 = (u64)(r13);
    rax = (u64)(0x1fffffffffffffffULL);
    r15 = (u64)(((r15) >> (3ULL)));
    zf = ((u64)(((r15) >> (3ULL))) == 0); sf = ((u64)(((r15) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E5809;
    r14 = (u64)(u32)(*(u8*)(rbp + 0x30));
    *(u16*)(rbp - 0x38) = (u16)(r12);
    r12 = (u64)(u32)((u8)(r13));
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) & (7ULL)));
    zf = ((u8)((((u8)(r12)) & (7ULL))) == 0); sf = ((u8)((((u8)(r12)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    goto L_1423E50C2;
    L_1423E5311:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423E4E41_sub_1423E4F91(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5942;
    L_1423E5340:;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5920;
    rax = (u64)(rdx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E535C;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E535C;
    rdx = (u64)(rax);
    L_1423E535C:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5936;
    L_1423E536D:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5797;
    rbx = (u64)(rcx + 1);
    rcx = (u64)(rdx);
    return F_1423E4D07_sub_1423E4F91(rcx, rdx, r8, r9);
    r14 = (u64)(r15);
    rcx = (u64)(rbp - 0x38);
    r15 = (u64)(rdi);
    rdx = (u64)(u32)(1ULL);
    r15 = (u64)(((r15) - (*(u16*)(rbp - 0x30))));
    zf = ((u64)(r15) == (u64)(*(u16*)(rbp - 0x30))); cf = ((u64)(r15) < (u64)(*(u16*)(rbp - 0x30))); sf = ((u64)(((r15) - (*(u16*)(rbp - 0x30)))) >> (63)) & 1; of = 0;
    r15 = (u64)(((long long)(r15) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423E48C0_sub_1423E4F91(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423E5A77;
    rdi = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)(r14*8);
    rax = (u64)(u32)((u8)(r12));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rcx);
    return F_1423E4C76_sub_1423E4F91(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E53D2;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E53D6;
    L_1423E53D2:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E53D6:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1423E4F63_sub_1423E4F91(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(2ULL);
    goto L_1423E5776;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5E4A_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E5410:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5436;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5428;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5428;
    rcx = (u64)(rax);
    L_1423E5428:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E544C;
    L_1423E5436:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5448;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E544C;
    L_1423E5448:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E544C:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5410;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(1ULL);
    goto L_1423E5776;
    L_1423E5465:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E54C4;
    L_1423E5480:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E54A6;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5498;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5498;
    rcx = (u64)(rax);
    L_1423E5498:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E54BC;
    L_1423E54A6:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E54B8;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E54BC;
    L_1423E54B8:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E54BC:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5480;
    L_1423E54C4:;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(0xbULL);
    goto L_1423E5776;
    L_1423E54D5:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5C59_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E54F2:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5518;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E550A;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E550A;
    rcx = (u64)(rax);
    L_1423E550A:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E552E;
    L_1423E5518:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E552A;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E552E;
    L_1423E552A:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E552E:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E54F2;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(2ULL);
    goto L_1423E5776;
    L_1423E5547:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E55A4;
    L_1423E5560:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5586;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5578;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5578;
    rcx = (u64)(rax);
    L_1423E5578:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E559C;
    L_1423E5586:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5598;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E559C;
    L_1423E5598:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E559C:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5560;
    L_1423E55A4:;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(0xcULL);
    goto L_1423E5776;
    L_1423E55B5:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5C59_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E55D2:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E55F8;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E55EA;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E55EA;
    rcx = (u64)(rax);
    L_1423E55EA:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E560E;
    L_1423E55F8:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E560A;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E560E;
    L_1423E560A:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E560E:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E55D2;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(2ULL);
    goto L_1423E5776;
    L_1423E5627:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5684;
    L_1423E5640:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5666;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5658;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5658;
    rcx = (u64)(rax);
    L_1423E5658:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E567C;
    L_1423E5666:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5678;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E567C;
    L_1423E5678:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E567C:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5640;
    L_1423E5684:;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(0xdULL);
    goto L_1423E5776;
    L_1423E5695:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5C59_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E56B2:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E56D8;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E56CA;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E56CA;
    rcx = (u64)(rax);
    L_1423E56CA:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E56EE;
    L_1423E56D8:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E56EA;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E56EE;
    L_1423E56EA:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E56EE:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E56B2;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(2ULL);
    goto L_1423E5776;
    L_1423E5704:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423E570D;
    rbx = (u64)(*(u16*)(rsi + 0x18));
    L_1423E570D:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E576A;
    L_1423E5726:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E574C;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E573E;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E573E;
    rcx = (u64)(rax);
    L_1423E573E:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5762;
    L_1423E574C:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E575E;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5762;
    L_1423E575E:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E5762:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5726;
    L_1423E576A:;
    *(u16*)(rsi + 0x58) = (u16)(1ULL);
    L_1423E5772:;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    L_1423E5776:;
    rax = F_14020A000_sub_1423E4F91(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423E577D:;
    r13 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423E5797:;
    rdx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5942;
    L_1423E57B4:;
    rax = (u64)(u32)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E57DA;
    rax = (u64)(rdx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E57CC;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E57CC;
    rdx = (u64)(rax);
    L_1423E57CC:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E57F0;
    L_1423E57DA:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E57EC;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E57F0;
    L_1423E57EC:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E57F0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E57B4;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(5ULL);
    goto L_1423E5776;
    L_1423E5809:;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    *(u8*)(rsi + 0x40) = (u8)((u8)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423E5836;
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    L_1423E5820:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)(*(u8*)(rax + r9 + 0x2968610)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423E5846;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423E5820;
    L_1423E5836:;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rax = F_14020A000_sub_1423E4F91(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1423E577D;
    L_1423E5846:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E58A4;
    L_1423E5860:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5886;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5878;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5878;
    rcx = (u64)(rax);
    L_1423E5878:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E589C;
    L_1423E5886:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5898;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E589C;
    L_1423E5898:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E589C:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5860;
    L_1423E58A4:;
    *(u16*)(rsi + 0x58) = (u16)(8ULL);
    goto L_1423E5772;
    L_1423E58B1:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423E58BA;
    rbx = (u64)(*(u16*)(rsi + 0x18));
    L_1423E58BA:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E576A;
    L_1423E58D7:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E58FD;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E58EF;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E58EF;
    rcx = (u64)(rax);
    L_1423E58EF:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5913;
    L_1423E58FD:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E590F;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5913;
    L_1423E590F:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E5913:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E58D7;
    goto L_1423E576A;
    L_1423E5920:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5932;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5936;
    L_1423E5932:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E5936:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5340;
    L_1423E5942:;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(5ULL);
    goto L_1423E5776;
    L_1423E5953:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5965;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5969;
    L_1423E5965:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E5969:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5143;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(2ULL);
    goto L_1423E5776;
    L_1423E5986:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423E598F;
    rbx = (u64)(*(u16*)(rsi + 0x18));
    L_1423E598F:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5E4A_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E59B0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E59D6;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E59C8;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E59C8;
    rcx = (u64)(rax);
    L_1423E59C8:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E59EC;
    L_1423E59D6:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E59E8;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E59EC;
    L_1423E59E8:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E59EC:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E59B0;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(1ULL);
    goto L_1423E5776;
    L_1423E5A05:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5E4A_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E5A22:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5A48;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5A3A;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5A3A;
    rcx = (u64)(rax);
    L_1423E5A3A:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5A5E;
    L_1423E5A48:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5A5A;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5A5E;
    L_1423E5A5A:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E5A5E:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5A22;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(1ULL);
    goto L_1423E5776;
    L_1423E5A77:;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5E4A_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E5A94:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5ABA;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5AAC;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5AAC;
    rcx = (u64)(rax);
    L_1423E5AAC:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5AD0;
    L_1423E5ABA:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5ACC;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5AD0;
    L_1423E5ACC:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E5AD0:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5A94;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(1ULL);
    goto L_1423E5776;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5C59_sub_1423E4F91(rcx, rdx, r8, r9);
    L_1423E5B06:;
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5B2C;
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5B1E;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5B1E;
    rcx = (u64)(rax);
    L_1423E5B1E:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5B42;
    L_1423E5B2C:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5B3E;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    goto L_1423E5B42;
    L_1423E5B3E:;
    *(u16*)(rsi + 0x50) = (u16)((*(u16*)(rsi + 0x50)) + 1); zf = ((u16)(*(u16*)(rsi + 0x50)) == 0);
    L_1423E5B42:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1423E5B06;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rsi + 0x58) = (u16)(2ULL);
    goto L_1423E5776;
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 0x48) = (u16)(1ULL);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1423E5BB8_sub_1423E4F91(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E5B9A_sub_1423E4F91(rcx, rdx, r8, r9);
    rax = (u64)(rcx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1423E5B8C;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423E5B8C;
    rcx = (u64)(rax);
    L_1423E5B8C:;
    *(u16*)(rsi + 0x48) = (u16)((*(u16*)(rsi + 0x48)) + 1); zf = ((u16)(*(u16*)(rsi + 0x48)) == 0);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    return rax;
}

u64 sub_1423E6D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    goto L_1423E6F2E;
    rax = (rax & ~0xFFULL) | (u8)(9ULL);
    *(u8*)(r11) = (u8)((u8)(rax));
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    goto L_1423E6F2E;
    rbx = (u64)(*(u16*)(rcx + 0x18));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rax = (u64)(rbx);
    rax = (u64)(((rax) - (r10)));
    zf = ((u64)(rax) == (u64)(r10)); cf = ((u64)(rax) < (u64)(r10)); sf = ((u64)(((rax) - (r10))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423E7676_sub_1423E6D70(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r12));
    r9 = (u64)(u32)(4ULL);
    L_1423E6DB0:;
    rdx = (u64)(u32)(*(u8*)(r10));
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rax = (u64)(u32)(rdx - 0x30);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1423E6DC6;
    rdx = (u64)(u32)((u8)(rax));
    goto L_1423E6DE0;
    L_1423E6DC6:;
    rax = (u64)(u32)(rdx - 0x61);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1423E6DD2;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0xa9ULL)));
    zf = ((u8)((((u8)(rdx)) + (0xa9ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0xa9ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1423E6DE0;
    L_1423E6DD2:;
    rax = (u64)(u32)(rdx - 0x41);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) return F_1423E7603_sub_1423E6D70(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0xc9ULL)));
    zf = ((u8)((((u8)(rdx)) + (0xc9ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0xc9ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1423E6DE0:;
    r8 = (u64)(u32)((((u32)(r8)) << (4ULL)));
    zf = ((u32)((((u32)(r8)) << (4ULL))) == 0); sf = ((u32)((((u32)(r8)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423E6DB0;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423E787E_sub_1423E6D70(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(r8 - 0xd800);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x3ffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1423E6EAB;
    rax = (u64)(rbx);
    rax = (u64)(((rax) - (r10)));
    zf = ((u64)(rax) == (u64)(r10)); cf = ((u64)(rax) < (u64)(r10)); sf = ((u64)(((rax) - (r10))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423E7593_sub_1423E6D70(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r10)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E7523_sub_1423E6D70(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r10 + 1)), _b = (u8)(0x75ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423E7523_sub_1423E6D70(rcx, rdx, r8, r9);
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r12));
    r9 = (u64)(u32)(4ULL);
    L_1423E6E40:;
    rdx = (u64)(u32)(*(u8*)(r10));
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rax = (u64)(u32)(rdx - 0x30);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1423E6E56;
    rdx = (u64)(u32)((u8)(rax));
    goto L_1423E6E70;
    L_1423E6E56:;
    rax = (u64)(u32)(rdx - 0x61);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1423E6E62;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0xa9ULL)));
    zf = ((u8)((((u8)(rdx)) + (0xa9ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0xa9ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1423E6E70;
    L_1423E6E62:;
    rax = (u64)(u32)(rdx - 0x41);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) return F_1423E74A7_sub_1423E6D70(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0xc9ULL)));
    zf = ((u8)((((u8)(rdx)) + (0xc9ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0xc9ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1423E6E70:;
    r8 = (u64)(u32)((((u32)(r8)) << (4ULL)));
    zf = ((u32)((((u32)(r8)) << (4ULL))) == 0); sf = ((u32)((((u32)(r8)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423E6E40;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423E787E_sub_1423E6D70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r8 - 0xdc00);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x3ffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_1423E743B_sub_1423E6D70(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((((u32)(r8)) << (0xaULL)));
    zf = ((u32)((((u32)(r8)) << (0xaULL))) == 0); sf = ((u32)((((u32)(r8)) << (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (0x10000ULL)));
    zf = ((u32)((((u32)(r8)) + (0x10000ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0x10000ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1423E6EAB:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1423E6EBC;
    *(u8*)(r11) = (u8)((u8)(r8));
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    goto L_1423E6F2E;
    L_1423E6EBC:;
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((u32)(r8));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) & (0x3fULL)));
    zf = ((u8)((((u8)(r9)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(r9)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | (0x80ULL)));
    zf = ((u8)((((u8)(r9)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(r9)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1423E6EE6;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11) = (u8)((u8)(rax));
    *(u8*)(r11 + 1) = (u8)((u8)(r9));
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1423E6F2E;
    L_1423E6EE6:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3fULL)));
    zf = ((u8)((((u8)(rax)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1423E6F0D;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (0xe0ULL)));
    zf = ((u8)((((u8)(rdx)) | (0xe0ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11) = (u8)((u8)(rdx));
    *(u8*)(r11 + 1) = (u8)((u8)(rax));
    *(u8*)(r11 + 2) = (u8)((u8)(r9));
    r11 = (u64)(((r11) + (3ULL)));
    zf = ((u64)(((r11) + (3ULL))) == 0); sf = ((u64)(((r11) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1423E6F2E;
    L_1423E6F0D:;
    r8 = (u64)(u32)((((u32)(r8)) >> (0x12ULL)));
    zf = ((u32)((((u32)(r8)) >> (0x12ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0x3fULL)));
    zf = ((u8)((((u8)(rdx)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | (0xf0ULL)));
    zf = ((u8)((((u8)(r8)) | (0xf0ULL))) == 0); sf = ((u8)((((u8)(r8)) | (0xf0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (0x80ULL)));
    zf = ((u8)((((u8)(rdx)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11) = (u8)((u8)(r8));
    *(u8*)(r11 + 1) = (u8)((u8)(rdx));
    *(u8*)(r11 + 2) = (u8)((u8)(rax));
    *(u8*)(r11 + 3) = (u8)((u8)(r9));
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1423E6F2E:;
    { u64 _a = (u64)(r10), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1423E6BA0_sub_1423E6D70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423E6F40;
    r10 = (u64)(*(u16*)(rcx + 0x18));
    L_1423E6F40:;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 0x48) = (u16)(1ULL);
    *(u16*)(rcx + 0x50) = (u16)(1ULL);
    return rax;
}

u64 sub_1423E9E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | (0xcULL)));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | (0xcULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | (0xcULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7d) = (u16)((((u16)(*(u16*)(rax - 0x7d)) >> ((0xc1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x7d)) << ((16 - ((0xc1ULL) & 15)) & 15))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rdi*8 - 1) = (u8)(((*(u8*)(rdi + rdi*8 - 1)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi + rdi*8 - 1)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rdi*8 - 1)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423EA090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf79fa5ULL)));
    zf = ((u32)((((u32)(rax)) + (0xf79fa5ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf79fa5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0xc)));
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    rbp = (u64)(rcx);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423EA18E_sub_1423EA090(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rsi = (u64)(r14);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    r15 = (u64)((u64)(&g_rip_1433637D0));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rax + rsi*4));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423EA178_sub_1423EA090(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + rcx*4);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423EA106;
    { u16 _a = (u16)(*(u16*)(rbx + rax*8 + 0x38)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423EA106;
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rdi = (u64)(((rdi) << (6ULL)));
    zf = ((u64)(((rdi) << (6ULL))) == 0); sf = ((u64)(((rdi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rbx + rax*8 + 0x30))));
    zf = ((u64)(((rdi) + (*(u16*)(rbx + rax*8 + 0x30)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rbx + rax*8 + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1423EA11E;
    L_1423EA106:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142969A80));
    rdi = (u64)(r15);
    *(u16*)(&g_rip_1433637D0) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1433637E0) = (u16)(xmm[0]);
    L_1423EA11E:;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1423EA154_sub_1423EA090(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1423EA12D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423EA178_sub_1423EA090(rcx, rdx, r8, r9);
    L_1423EA12D:;
    rcx = (u64)(rbx + 0x80);
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1423E95C0_sub_1423EA090(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x58);
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1423E95C0_sub_1423EA090(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EA4B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x69) = (u16)(((*(u16*)(rbp + 0x69)) << (0x8bULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x69)) << (0x8bULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x69)) << (0x8bULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rcx*4 + 0x6c) = (u16)((((u16)(*(u16*)(rcx + rcx*4 + 0x6c)) >> ((0x24ULL) & 15)) | ((u16)(*(u16*)(rcx + rcx*4 + 0x6c)) << ((16 - ((0x24ULL) & 15)) & 15))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) & ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    r8 = (u64)(r13);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(2ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rax)); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x7f8) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(r9 + 0x10);
    rcx = (u64)(u32)(rcx*4);
    rax = F_1423C5210_sub_1423EA4B1(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rsi + 0x7fc)));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rsi + 0x7f0));
    r15 = (u64)(rax);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423EA4B1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = F_1423C5280_sub_1423EA4B1(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x7fc));
    *(u16*)(rsi + 0x7f0) = (u16)(r15);
    goto L_1423EA526;
    r15 = (u64)(*(u16*)(rsi + 0x7f0));
    L_1423EA526:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(r15 + rcx*4) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x7fc) = (u16)((*(u16*)(rsi + 0x7fc)) + 1); zf = ((u16)(*(u16*)(rsi + 0x7fc)) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + 0x1ac)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbx + 0x1ae) = (u8)(1ULL);
    if (!zf) goto L_1423EA58C;
    xmm[0] = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1423D5850_sub_1423EA4B1(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423EA58C;
    *(u8*)(rbx + 0x1b4) = (u8)(1ULL);
    *(u8*)(rbx + 0x19a) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 0x4f8)));
    rcx = (u64)(*(u16*)(rax + 0x4f0));
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 0x4f8) = (u16)((*(u16*)(rax + 0x4f8)) + 1); zf = ((u16)(*(u16*)(rax + 0x4f8)) == 0);
    L_1423EA58C:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    return rax;
}

u64 sub_1423EA58E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (4ULL)));
    zf = ((u64)(((r14) + (4ULL))) == 0); sf = ((u64)(((r14) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423EA460_sub_1423EA58E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EA790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + rdx + 0x126) = (u16)((u16)(r8));
    rax = (u64)(u32)(*(u16*)(r11 + 0xa0));
    *(u16*)(rsp + rdx + 0x124) = (u16)((u16)(rax));
    *(u16*)(rsp + rdx + 0x12e) = (u16)((u16)(r8));
    *(u16*)(rsp + rdx + 0x128) = (u16)((u32)(r12));
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + rdx + 0x12c) = (u16)((u16)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423EA8AB_sub_1423EA790(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(r14 + 0x30));
    r8 = (u64)(rsp + 0x54);
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(0xffffffffffffffdcULL);
    r11 = (u64)(((r11) - (r13)));
    zf = ((u64)(r11) == (u64)(r13)); cf = ((u64)(r11) < (u64)(r13)); sf = ((u64)(((r11) - (r13))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rbx + r9 + 0x1e8)));
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1423EA9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xa0) = (u16)((u32)(rdx));
    r12 = (u64)(*(u16*)(rax + 0x700));
    xmm[13] = (u64)(*(u16*)(rax + 0x510));
    r13 = (u64)(*(u16*)(rax + 0x5f8));
    *(u16*)(rbp + 0xa8) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rbx + 0xc0)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423EAE48_sub_1423EA9D0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(r14));
    rsi = (u64)(u32)((u32)(r14));
    r12 = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_1423EAD78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(*(u16*)(&g_rip_142969AE0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x8a)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423EAD96_sub_1423EAD78(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x130) = (u16)(xmm[4]);
    return rax;
}

u64 sub_1423EC1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x48) = (u16)(0ULL);
    *(u8*)(rbp - 0x46) = (u8)(0ULL);
    *(u16*)(rbp - 0x40) = (u16)(0ULL);
    *(u16*)(rbp - 0x3c) = (u16)((u16)(r9));
    if (!zf) goto L_1423EC201;
    rcx = (u64)(rsi + rsi*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r12 + 0x688))));
    zf = ((u64)(((rcx) + (*(u16*)(r12 + 0x688)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r12 + 0x688)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423F3E80_sub_1423EC1C0(rcx, rdx, r8, r9);
    goto L_1423EC216;
    L_1423EC201:;
    rcx = (u64)(rsi + rsi*2);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r12 + 0x6a0))));
    zf = ((u64)(((rcx) + (*(u16*)(r12 + 0x6a0)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r12 + 0x6a0)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423F04F0_sub_1423EC1C0(rcx, rdx, r8, r9);
    L_1423EC216:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142969B70));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(*(u16*)(r14 + 0x38));
    r9 = (u64)(*(u16*)(rbp + 0x1150));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb0) = (u16)(xmm[0]);
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rbp + 0xc0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0xd0) = (u16)(0ULL);
    *(u16*)(rbp - 4) = (u16)(0ULL);
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    *(u16*)(rbp) = (u16)(0x10000ULL);
    *(u16*)(rbp + 0x2c) = (u16)(0ULL);
    *(u16*)(rbp + 0x20) = (u16)(rbx);
    *(u16*)(rbp + 0x30) = (u16)(0x10000ULL);
    *(u16*)(rbp + 0x5c) = (u16)(0ULL);
    *(u16*)(rbp + 0x50) = (u16)(rbx);
    *(u16*)(rbp + 0x60) = (u16)(0x10000ULL);
    *(u16*)(rbp + 0x8c) = (u16)(0ULL);
    *(u16*)(rbp + 0x80) = (u16)(rbx);
    *(u16*)(rbp + 0x90) = (u16)(0x10000ULL);
    rax = F_142420D40_sub_1423EC1C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0xd6));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423EC3F5;
    *(u16*)(rbp + 0xd4) = (u16)((u16)(r13));
    rdx = (u64)(u32)((u32)(rbx));
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1423EC2F5;
    r8 = (u64)(u32)(*(u16*)(rbp - 0x40));
    rcx = (u64)(rbp);
    L_1423EC2E0:;
    *(u16*)(rcx) = (u16)((u16)(r8));
    rcx = (u64)(rcx + 0x30);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbp + 0xd6)));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423EC2E0;
    L_1423EC2F5:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10ec));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10e8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423EC36F;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1425E1615));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x10e8) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423EC1C0(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rbp + 0x10ec)));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rbp + 0x10e0));
    rbx = (u64)(rax);
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423EC1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10e0));
    rax = (u64)(rbp + 0xe0);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423EC360;
    rax = F_1423C5280_sub_1423EC1C0(rcx, rdx, r8, r9);
    L_1423EC360:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10ec));
    *(u16*)(rbp + 0x10e0) = (u16)(rbx);
    goto L_1423EC376;
    L_1423EC36F:;
    rbx = (u64)(*(u16*)(rbp + 0x10e0));
    L_1423EC376:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp - 0x20);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_1423EC390:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423EC390;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10ec));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rbp + 0x10ec) = (u16)((u32)(rcx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1423EC3FB;
    L_1423EC3F5:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10ec));
    L_1423EC3FB:;
    rdx = (u64)(u32)(*(u8*)(rbp + 0x1130));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r15 = (u64)(((r15) + (0x20ULL)));
    zf = ((u64)(((r15) + (0x20ULL))) == 0); sf = ((u64)(((r15) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0xffffULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14 + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423EC180_sub_1423EC1C0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x11f0));
    rsi = (u64)(*(u16*)(rsp + 0x1238));
    r13 = (u64)(*(u16*)(rbp + 0x1140));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1423EC582_sub_1423EC1C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x1168));
    r8 = (u64)(r13);
    rbx = (u64)(*(u16*)(rbp + 0x1160));
    rdx = (u64)(r12);
    r9 = (u64)(*(u16*)(rbp + 0x10e0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp - 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    rax = F_1423ED280_sub_1423EC1C0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(r13 + 0x38)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423EC577_sub_1423EC1C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r11));
    xmm[2] = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_1423EC9B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xc0) = (u8)(((*(u8*)(rax + 0xc0)) + ((u8)(rax)) + (cf ? 1 : 0)));
    r10 = (u64)(r8 + 0xf6);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1423ED1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(r9);
    rdx = (u64)(*(u16*)(r8 + 0x30));
    rbx = (u64)(r8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423ED264_sub_1423ED1E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423ED23F_sub_1423ED1E0(rcx, rdx, r8, r9);
    rcx = (u64)(r9);
    rax = F_1404E0910_sub_1423ED1E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1423BDC00_sub_1423ED1E0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_1423ED1E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1423ED3B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x44) = (u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x302) = (u16)((u32)(rsp));
    r12 = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(r11);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423EED16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x24ULL);
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rdx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rdx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x50);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rdx + 0x628));
    r14 = (u64)(r8);
    return rax;
}

u64 sub_1423EED60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rax - 0x58) = (u16)(xmm[7]);
    r15 = (u64)(rcx);
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x14)));
    rdi = (u64)(r9);
    r13 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x20)));
    r8 = (u64)(rdx);
    rsi = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    r13 = (u64)(((r13) + (r10)));
    zf = ((u64)(((r13) + (r10))) == 0); sf = ((u64)(((r13) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    rsi = (u64)(((rsi) + (r10)));
    zf = ((u64)(((rsi) + (r10))) == 0); sf = ((u64)(((rsi) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    rax = (u64)(u32)(*(u8*)(r13 + 0x20));
    r12 = (u64)(u32)(*(u8*)(rsi + 0x20));
    *(u8*)(rbp + 0x98) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r13 + 0x24));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    rax = F_1423CD220_sub_1423EED60(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(rsi);
    rax = F_1423CD220_sub_1423EED60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0xa2));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x98));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(3ULL)); cf = ((u8)((u8)(rax)) < (u8)(3ULL)); sf = ((u8)((((u8)(rax)) - (3ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) return F_1423EF2F9_sub_1423EED60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423EEF0A_sub_1423EED60(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_1423EF460_sub_1423EED60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15 + 0x30)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423EF2B9_sub_1423EED60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EFC0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423EFD7B_sub_1423EFC0C(rcx, rdx, r8, r9);
    rax = (u64)(r12 + r12*4);
    rdi = (u64)(rdi + rax*4);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rbp))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(*(u16*)(rax + rcx*8));
    r14 = (u64)(r8);
    *(u16*)(rsp + 0xa0) = (u16)(r8);
    r14 = (u64)(((r14) >> (0x38ULL)));
    zf = ((u64)(((r14) >> (0x38ULL))) == 0); sf = ((u64)(((r14) >> (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423EFD66_sub_1423EFC0C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EFC9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r14 - 0x77) = (u8)(((*(u8*)(r14 - 0x77)) + ((u8)(rsp)) + (cf ? 1 : 0)));
    *(u8*)(r15) = (u8)((*(u8*)(r15)) - 1); zf = ((u8)(*(u8*)(r15)) == 0);
    rbx = (rbx & ~0xFFULL) | (u8)(0x43ULL);
    *(u8*)(rsi - 0x77) = (u8)(((*(u8*)(rsi - 0x77)) + ((u8)(rax)) + (cf ? 1 : 0)));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + (*(u8*)(r15)) + (cf ? 1 : 0)));
    rbx = (rbx & ~0xFFULL) | (u8)(0x43ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x66ULL)));
    zf = ((u8)((((u8)(rax)) + (0x66ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x66ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)((u16)(rbp));
    rdx = (u64)(u32)((u16)(rax));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)((u16)(rbp));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rsi))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rsi)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rdx))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 2) = (u16)((u16)(rdx));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (rax & ~0xFFFFULL) | (u16)(((u16)(rax)) - 1); zf = ((u16)((u16)(rax)) == 0);
    rdx = (u64)(u32)((u16)(rax));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rcx))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rsi))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rsi)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rdx))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)(((u16)(rdx)) + 1); zf = ((u16)((u16)(rdx)) == 0);
    *(u16*)(rdi + 0x12) = (u16)((u16)(rdx));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423EFCF4;
    rcx = (u64)(u32)((u8)(rbp));
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rsi))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1423EFCFB;
    L_1423EFCF4:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1423EFCFB:;
    rax = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(rsi + 1);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 4))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r15))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 0xc) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423EFD29;
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 4))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rbp));
    goto L_1423EFD37;
    L_1423EFD29:;
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 4))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r15));
    L_1423EFD37:;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 4))));
    r13 = (u64)(u32)((((u32)(r13)) + (2ULL)));
    zf = ((u32)((((u32)(r13)) + (2ULL))) == 0); sf = ((u32)((((u32)(r13)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (2ULL)));
    zf = ((u64)(((r12) + (2ULL))) == 0); sf = ((u64)(((r12) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 4))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423EFD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rbx + 0x43af0fc5) = (u8)(((*(u8*)(rbx + 0x43af0fc5)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x43af0fc5)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x43af0fc5)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (3ULL)));
    zf = ((u8)((((u8)(rax)) + (3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (0x28ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rax = (u64)(u32)(rdx - 1);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423EFC20_sub_1423EFD50(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(u32)(*(u16*)(rbx));
    rbp = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423EFC00_sub_1423EFD50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0xb8));
    r15 = (u64)(*(u16*)(rsp + 0x58));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_1423F04E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x227ff1ea)); *(u8*)(rcx + 0x227ff1ea) = (u8)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rcx = (rcx & ~0xFFULL) | (u8)(0xd9ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbx + rcx*4 - 0x24)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(r11 + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xf8ULL)));
    zf = ((u64)(rsp) == (u64)(0xf8ULL)); cf = ((u64)(rsp) < (u64)(0xf8ULL)); sf = ((u64)(((rsp) - (0xf8ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 4));
    rbp = (u64)(u32)((u32)(r8));
    rsi = (u64)(rcx);
    return rax;
}

u64 sub_1423F0511(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(((i32)((u32)(rbp)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbp)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbp)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    rdi = (u64)(rdx);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)(r9 - 1);
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(*(u16*)(rsi + 0x18));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rax))));
    r15 = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    r14 = (u64)(u32)(rax + 1);
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(r8))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rbp)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(rbp + 1);
    rax = (u64)(u32)(rcx + rbp);
    *(u16*)(rsp + 0x130) = (u16)((u32)(rax));
    rax = (u64)(long long)(i32)rax;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    r12 = (u64)(*(u16*)(rdx + rax*8));
    r12 = (u64)(((r12) >> (0x38ULL)));
    zf = ((u64)(((r12) >> (0x38ULL))) == 0); sf = ((u64)(((r12) >> (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423F0A94_sub_1423F0511(rcx, rdx, r8, r9);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    rdx = (u64)(u32)(r15 - 1);
    *(u16*)(r11 - 0x38) = (u16)(r13);
    rbx = (u64)(u32)(r8 + 1);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x48) = (u16)(xmm[6]);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(r11 - 0x58) = (u16)(xmm[7]);
    *(u16*)(r11 - 0x68) = (u16)(xmm[8]);
    r13 = (u64)(u32)(r14 + 1);
    if (sf) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(r11 - 0x78) = (u16)(xmm[9]);
    *(u16*)(r11 - 0x88) = (u16)(xmm[10]);
    r10 = (u64)(u32)((u32)(r13));
    *(u16*)(r11 - 0x98) = (u16)(xmm[11]);
    *(u16*)(r11 - 0xa8) = (u16)(xmm[12]);
    r11 = (u64)(u32)(rbp - 1);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x70) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[14]);
    if (sf) { r11 = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x50) = (u16)(xmm[15]);
    rax = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { r10 = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(r9 - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rbx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(rcx + r8);
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(r14))));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(r9 + rbp);
    *(u16*)(rsp + 0x148) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(r9 + r8);
    r8 = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    xmm[4] = (u64)(*(u16*)(r8 + rax*8));
    rax = (u64)(u32)(r9 + rbp);
    rax = (u64)(long long)(i32)rax;
    xmm[11] = (u64)(*(u16*)(r8 + rcx*8));
    r8 = (u64)(u32)(*(u16*)(rsi + 4));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rdx))));
    rcx = (u64)(u32)(r8 + rbp);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*8));
    rcx = (u64)(u32)(r8 + 1);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + rdx*8));
    rcx = (u64)(u32)(r8 + r11);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    xmm[3] = (u64)(*(u16*)(rcx + rdx*8));
    rcx = (u64)(u32)(r8 + rbx);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*8));
    rcx = (u64)(u32)(r9 + r11);
    r11 = (u64)(*(u16*)(rsi + 0x18));
    return rax;
}

u64 sub_1423F11C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(((*(u16*)(rbp + 0x30)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbp + 0x30)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbp + 0x30)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbp + 0x30)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r10 + 0x40));
    *(u16*)(rbp + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x50));
    *(u16*)(rsp + 0x210) = (u16)(r12);
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x60));
    *(u16*)(rbp + 0x60) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x70));
    *(u16*)(rbp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x80) = (u16)(xmm[1]);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F1217;
    rcx = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_1423F121B;
    L_1423F1217:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_1423F121B:;
    rbx = (u64)(u32)(0xffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)((u16)(rdx));
    rax = (u64)(u32)(0xffffULL);
    *(u8*)(rbp - 0x16) = (u8)((u8)(rdx));
    *(u16*)(rbp - 0x10) = (u16)((u32)(rdx));
    r8 = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x54) = (u16)((u32)(rdx));
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x5c) = (u16)(rdx);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp - 0x14) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x58) = (u16)((u16)(rbx));
    *(u16*)(rbp - 0xc) = (u16)((u16)(rax));
    *(u16*)(rbp - 0x30) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x28) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x60) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[4]);
    *(u16*)(rbp - 0x20) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(xmm[7]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[4]);
    if (!zf) return F_1423F13C4_sub_1423F11C7(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x70) = (u16)(xmm[6]);
    rax = F_1423FD3D0_sub_1423F11C7(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F12E8;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[2] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x20) = (u16)(xmm[2]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x40) = (u16)(xmm[1]);
    rsi = (u64)(u32)(*(u16*)(r14 + 4));
    rsi = (u64)(u32)(((u32)(rsi)) - 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rbp + 0x30) = (u16)(xmm[2]);
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(r13))));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1423F12E8:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142969BF0));
    r8 = (u64)(rbp + 0x10);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x14) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x10) = (u16)((u32)(rcx));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x54) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rsp + 0x5c) = (u16)(rcx);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rbp - 0x30) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x28) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x20) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(0ULL);
    *(u8*)(rbp - 0x16) = (u8)(0ULL);
    *(u16*)(rbp - 0xc) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x70) = (u16)(xmm[7]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[6]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x58) = (u16)((u16)(rbx));
    rax = F_1423FD3D0_sub_1423F11C7(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F14EA_sub_1423F11C7(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[2] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1423F2580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x82) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    if ((zf || (sf != of))) return F_1423F275D_sub_1423F2580(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    r8 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r8)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423F25A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsi + 0x18));
    { u8 _a = (u8)(*(u8*)(rax + rcx*8 + 7)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_1423F274B_sub_1423F25A8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423F28EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (0xc0ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (0xc0ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x60) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 0x26) = (u16)(((*(u16*)(rbp + 0x26)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbp + 0x26)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbp + 0x26)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbp + 0x26)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return F_1669BB26C_sub_1423F28EB(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x48) = (u8)(((*(u8*)(rsi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423F295C;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423F2940:;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rdi + rcx));
    rax = F_1423C5280_sub_1423F28EB(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(rdi + 0x10);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423F2940;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1423F295C:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1423C5280_sub_1423F28EB(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xee8842772982952b));
    if ((cf || zf)) return F_1423F29C1_sub_1423F28EB(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2998;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423F2998:;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    return rax;
}

u64 sub_1423F2D5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1423F2D60:;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x40ULL)));
    zf = ((u32)((((u32)(rax)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F2D60;
    rcx = (u64)(*(u16*)(r8 + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F2D7F_sub_1423F2D5C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1423F2D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F2D9B_sub_1423F2D80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u64)(long long)(-0x80LL))));
    zf = ((u32)((u32)(rax)) == (u32)((u64)(long long)(-0x80LL))); cf = ((u32)((u32)(rax)) < (u32)((u64)(long long)(-0x80LL))); sf = ((u32)((((u32)(rax)) - ((u64)(long long)(-0x80LL)))) >> (31)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423F2D98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) return F_1423F2D90_sub_1423F2D98(rcx, rdx, r8, r9);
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
    if (zf) return F_1423F2DDD_sub_1423F2D98(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1423F2DD1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0xc0ULL)));
    zf = ((u32)((((u32)(rax)) + (0xc0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423F2DD0_sub_1423F2DD1(rcx, rdx, r8, r9);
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
    if (zf) return F_1423F2E1D_sub_1423F2DD1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1423F2EFF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x40ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rax = F_1423C5280_sub_1423F2EFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1423F2F34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    r15 = (u64)((u64)(&g_rip_1425E1615));
    rbx = (u64)(rcx);
    r14 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x24));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423F2F98_sub_1423F2F34(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423F3300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(((r9) - (rbx)));
    zf = ((u64)(r9) == (u64)(rbx)); cf = ((u64)(r9) < (u64)(rbx)); sf = ((u64)(((r9) - (rbx))) >> (63)) & 1; of = 0;
    r9 = (u64)(((long long)(r9) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r9) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r9) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r9 - 1);
    r10 = (u64)(((long long)(r10) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423F3347_sub_1423F3300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423F34C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(rbx + rcx*8) = (u16)(rax);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78c));
    rbx = (u64)(*(u16*)(rbp + 0x780));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)((long long)(i32)((u32)(rdx)));
    *(u16*)(rbp + 0x78c) = (u16)((u32)(rdx));
    { u64 _a = (u64)(r8), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423F3533_sub_1423F34C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + r8*8 - 8));
    return rax;
}

u64 sub_1423F3540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1423F35F8_sub_1423F3540(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F35F8_sub_1423F3540(rcx, rdx, r8, r9);
    rbx = (u64)((long long)(short)(*(u16*)(rsi + 0x18)));
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x30));
    rdx = (u64)(*(u16*)(r14 + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    rax = (u64)((long long)(short)(*(u16*)(rbx + rcx)));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + rax*8));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = (u64)((long long)(short)(*(u16*)(rbx + rcx + 4)));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + rax*8));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423F35D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_1423F35D9;
    xmm[6] = (u64)(xmm[3]);
    xmm[8] = (u64)(xmm[0]);
    L_1423F35D9:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x1f));
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423F3560_sub_1423F35D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78c));
    rbx = (u64)(*(u16*)(rbp + 0x780));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_1423F32D0_sub_1423F35D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423F3A62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) return F_1423F3A3D_sub_1423F3A62(rcx, rdx, r8, r9);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_140204510_sub_1423F3A62(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_1423F3AAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_142969D30));
    rax = F_140204510_sub_1423F3AAE(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423F3A90_sub_1423F3AAE(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423F3B1B_sub_1423F3AAE(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    return rax;
}

u64 sub_1423F3BB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x7c) = (u8)(((i32)(*(u8*)(rsi + 0x7c)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rsi + 0x7c)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rsi + 0x7c)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x30));
    { u16 _r = (u16)(*(u16*)(r9 + 0x1c)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F3C2B_sub_1423F3BB6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r11 + 0x28));
    rax = (u64)((long long)(short)(*(u16*)(r9 + 4)));
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423F5990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rbp = (u64)(rdx);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) return F_1423F5B5B_sub_1423F5990(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1423F5B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xcbULL);
    rcx = (u64)(rbp);
    r8 = (u64)(r15);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1423F5B22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf == of)) return F_1423F5B34_sub_1423F5B22(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1423F5B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) return F_1423F59B0_sub_1423F5B50(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1423F5D51_sub_1423F5B50(rcx, rdx, r8, r9);
    rbx = (u64)(r14 + 4);
    return rax;
}

u64 sub_1423F5B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x2c74b7c5) = (u8)(((*(u8*)(rbx - 0x2c74b7c5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x2c74b7c5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x2c74b7c5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423F5D27_sub_1423F5B70(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(rbx);
    r8 = (u64)(((r8) - (r14)));
    zf = ((u64)(r8) == (u64)(r14)); cf = ((u64)(r8) < (u64)(r14)); sf = ((u64)(((r8) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423F5B70(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)((u32)(rdi));
    return F_1423F5D44_sub_1423F5B70(rcx, rdx, r8, r9);
    r9 = (u64)(((long long)(r9) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r9) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r9) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423F5BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(r9 - 1);
    r10 = (u64)(((long long)(r10) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(*(u16*)(r14 + r8*4 - 4));
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(r8);
    rcx = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) return F_1423F5BF9_sub_1423F5BB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + rcx*8 + 4));
    rcx = (u64)(rcx*2 + 2);
    { u16 _a = (u16)(*(u16*)(r14 + rcx*4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1423F5BE9;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    L_1423F5BE9:;
    rax = (u64)(u32)(*(u16*)(r14 + rcx*4));
    *(u16*)(r14 + rdx*4) = (u16)((u32)(rax));
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1423F5C3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_1423F5BC0_sub_1423F5C3E(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r9), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423F5D51_sub_1423F5C3E(rcx, rdx, r8, r9);
    rax = (u64)(rbp);
    rbx = (u64)(u32)(4ULL);
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    rbp = (u64)(((rbp) + ((u64)(long long)(-4LL))));
    zf = ((u64)(((rbp) + ((u64)(long long)(-4LL)))) == 0); sf = ((u64)(((rbp) + ((u64)(long long)(-4LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r14)));
    zf = ((u64)(rbx) == (u64)(r14)); cf = ((u64)(rbx) < (u64)(r14)); sf = ((u64)(((rbx) - (r14))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423F5D0F;
    L_1423F5C72:;
    r9 = (u64)(u32)(*(u16*)(rbp));
    r10 = (u64)(rbp);
    rax = (u64)(u32)(*(u16*)(r14));
    r10 = (u64)(((r10) - (r14)));
    zf = ((u64)(r10) == (u64)(r14)); cf = ((u64)(r10) < (u64)(r14)); sf = ((u64)(((r10) - (r14))) >> (63)) & 1; of = 0;
    r10 = (u64)(((long long)(r10) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)((u32)(rax));
    r8 = (u64)(r10 - 1);
    r8 = (u64)(((long long)(r8) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423F5CC6;
    L_1423F5CA0:;
    rax = (u64)(u32)(*(u16*)(r14 + rcx*8 + 4));
    rcx = (u64)(rcx*2 + 2);
    { u16 _a = (u16)(*(u16*)(r14 + rcx*4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1423F5CB6;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    L_1423F5CB6:;
    rax = (u64)(u32)(*(u16*)(r14 + rcx*4));
    *(u16*)(r14 + rdx*4) = (u16)((u32)(rax));
    rdx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423F5CA0;
    L_1423F5CC6:;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423F5CDE;
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F5CDE;
    rax = (u64)(u32)(*(u16*)(r14 + r10*4 - 4));
    *(u16*)(r14 + rdx*4) = (u16)((u32)(rax));
    rdx = (u64)(r10 - 1);
    L_1423F5CDE:;
    rax = (u64)(rdx - 1);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423F5D0B;
    L_1423F5CF0:;
    rcx = (u64)(u32)(*(u16*)(r14 + rax*4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423F5D0B;
    *(u16*)(r14 + rdx*4) = (u16)((u32)(rcx));
    rdx = (u64)(rax);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1423F5CF0;
    L_1423F5D0B:;
    *(u16*)(r14 + rdx*4) = (u16)((u32)(r9));
    L_1423F5D0F:;
    rbp = (u64)(((rbp) - (4ULL)));
    zf = ((u64)(rbp) == (u64)(4ULL)); cf = ((u64)(rbp) < (u64)(4ULL)); sf = ((u64)(((rbp) - (4ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + rbp);
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1423F5C72;
    return F_1423F5D51_sub_1423F5C3E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx - 4));
    rax = (u64)(rbx - 4);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423F5D42_sub_1423F5C3E(rcx, rdx, r8, r9);
    *(u16*)(rdx) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1423F67A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(*(u16*)(rcx + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F67B7_sub_1423F67A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423F67B7_sub_1423F67A0(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x28) = (u16)(r15);
    return rax;
}

u64 sub_1423F6D1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) return F_1423F6CD0_sub_1423F6D1B(rcx, rdx, r8, r9);
    *(u16*)(r9 + 8) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rdx + r15*2 - 0x51) = (u8)(((*(u8*)(rdx + r15*2 - 0x51)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx + r15*2 - 0x51)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx + r15*2 - 0x51)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F6D6C;
    L_1423F6D50:;
    rdi = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rsi);
    rax = F_1423F84B0_sub_1423F6D1B(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1423C5280_sub_1423F6D1B(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F6D50;
    L_1423F6D6C:;
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rdi));
    rax = F_1423C5280_sub_1423F6D1B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969D50));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0xc80) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xc90) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xca0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xc50) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xc60) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x420) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0xc28) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0xc30) = (u16)(rdi);
    *(u16*)(rbx + 0xc38) = (u16)(rdi);
    *(u16*)(rbx + 0xc40) = (u16)(rdi);
    return rax;
}

u64 sub_1423F77D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax - 0x68) = (u16)(((*(u16*)(rax - 0x68)) - ((u32)(rdi))));
    zf = ((u16)(*(u16*)(rax - 0x68)) == (u16)((u32)(rdi))); cf = ((u16)(*(u16*)(rax - 0x68)) < (u16)((u32)(rdi))); sf = ((u16)(((*(u16*)(rax - 0x68)) - ((u32)(rdi)))) >> (15)) & 1; of = 0;
    *(u16*)(rax - 0x78) = (u16)(xmm[8]);
    *(u16*)(rax - 0x88) = (u16)(xmm[9]);
    *(u16*)(rax - 0x98) = (u16)(xmm[10]);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423F8227_sub_1423F77D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rcx));
    r15 = (u64)(u32)(r12 - 1);
    return rax;
}

u64 sub_1423F8EB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r9 + 0x3b)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r9 + 0x3b)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r9 + 0x3b)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    { u8 _a = (u8)(*(u8*)(rax + rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0xb) = (u8)(((*(u8*)(rbp + 0xb)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0xb)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xb)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(r9 + 0xc38) = (u16)(rax);
    *(u16*)(rdx + 0x28) = (u16)(r10);
    *(u16*)(rdx + 0x30) = (u16)(r10);
    *(u16*)(rdx + 0x38) = (u16)(r10);
    return rax;
    return rax;
}

u64 sub_1423F95B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x44) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = F_1423F6820_sub_1423F95B5(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1423C5280_sub_1423F95B5(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0xd20));
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F96B3_sub_1423F95B5(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rbx = (u64)(r14);
    rax = F_1423F5D70_sub_1423F95B5(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rdi + 0x18));
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1423F9622;
    r8 = (u64)(u32)(*(u16*)(rdi + 0xc));
    rcx = (u64)(rsp + 0x50);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(r14);
    if (zf) { r8 = (u64)(u32)((u32)(r15)); }
    rax = F_1423F9700_sub_1423F95B5(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rsp + 0x50);
    if (!zf) { rcx = (u64)(rbx); }
    rbx = (u64)(rcx);
    L_1423F9622:;
    r15 = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r12);
    rdx = (u64)(u32)(r9 + 0x10);
    return rax;
}

u64 sub_1423F9641(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rax));
    r8 = (u64)(r15);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423F9670_sub_1423F9641(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1423FA1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    xmm[4] = (u64)(*(u16*)(&g_rip_142968120));
    rsi = (u64)(u32)(0x10ULL);
    *(u16*)(rax - 0x38) = (u16)(xmm[6]);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    r9 = (u64)(rdx);
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rsi)); }
    *(u16*)(rax - 0x68) = (u16)(xmm[9]);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x78) = (u16)(xmm[10]);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rax - 0x88) = (u16)(xmm[11]);
    r14 = (u64)(u32)((u32)(rbx));
    if ((!zf && (sf == of))) { r8 = (u64)(u32)((u32)(rsi)); }
    *(u16*)(rax - 0x98) = (u16)(xmm[12]);
    *(u16*)(rax - 0xc8) = (u16)(xmm[15]);
    xmm[15] = (u64)(xmm[3]);
    r11 = (u64)((long long)(i32)((u32)(r8)));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423FA856_sub_1423FA1E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 F_1423B6B30_sub_1423C3A50(u64, u64, u64, u64);
u64 F_1423C3B84_sub_1423C3A50(u64, u64, u64, u64);
u64 F_1423C3B8C_sub_1423C3A50(u64, u64, u64, u64);
u64 F_1423C9DD0_sub_1423C3A50(u64, u64, u64, u64);
u64 F_1423CCCA0_sub_1423C3A50(u64, u64, u64, u64);
u64 F_1423C1FF0_sub_1423C5020(u64, u64, u64, u64);
u64 F_1423C5590_sub_1423C5610(u64, u64, u64, u64);
u64 F_1423C5805_sub_1423C5610(u64, u64, u64, u64);
extern u8 g_rip_1427B68E0;
extern u8 g_rip_142967730;
u64 F_1423C7730_sub_1423C5A46(u64, u64, u64, u64);
u64 F_1423F5D70_sub_1423C5A46(u64, u64, u64, u64);
u64 F_1423F6320_sub_1423C5A46(u64, u64, u64, u64);
u64 F_1423F6820_sub_1423C5A46(u64, u64, u64, u64);
extern u8 g_rip_1425E726C;
extern u8 g_rip_1429676C0;
u64 F_1423C6C09_sub_1423C6670(u64, u64, u64, u64);
u64 F_1423FA1E0_sub_1423C6670(u64, u64, u64, u64);
extern u8 g_rip_1429676F0;
u64 F_1423C5210_sub_1423C6730(u64, u64, u64, u64);
u64 F_1423C6ADB_sub_1423C6730(u64, u64, u64, u64);
extern u8 g_rip_1427FCEC0;
u64 F_1404FF610_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423C5340_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423C71DD_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423C7730_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423F6320_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423F9410_sub_1423C6D4B(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423C7730(u64, u64, u64, u64);
u64 F_1423C7982_sub_1423C7730(u64, u64, u64, u64);
extern u8 g_rip_1425E6990;
extern u8 g_rip_1426A9760;
extern u8 g_rip_142781820;
extern u8 g_rip_142967790;
u64 F_1423C7AA3_sub_1423C7990(u64, u64, u64, u64);
u64 F_1423C7AA3_sub_1423C7A20(u64, u64, u64, u64);
u64 F_1423C7EAA_sub_1423C7D90(u64, u64, u64, u64);
u64 F_1423C7EBB_sub_1423C7D90(u64, u64, u64, u64);
u64 F_1423CBDE0_sub_1423C7D90(u64, u64, u64, u64);
u64 F_1423CC6C0_sub_1423C7E67(u64, u64, u64, u64);
u64 F_1423CB52B_sub_1423CAFB0(u64, u64, u64, u64);
u64 F_1423CB867_sub_1423CAFB0(u64, u64, u64, u64);
extern u8 g_rip_142967A80;
u64 F_1423CC382_sub_1423CBE30(u64, u64, u64, u64);
u64 F_1423CC535_sub_1423CBE30(u64, u64, u64, u64);
u64 F_1423CE013_sub_1423CDFC0(u64, u64, u64, u64);
u64 F_1423CE045_sub_1423CDFC0(u64, u64, u64, u64);
u64 F_1423CE073_sub_1423CDFC0(u64, u64, u64, u64);
u64 F_1423CD1D0_sub_1423CFE35(u64, u64, u64, u64);
extern u8 g_rip_1425E6984;
extern u8 g_rip_1425E92CC;
extern u8 g_rip_1425EEEA8;
extern u8 g_rip_142967CC0;
u64 F_1423C3DB0_sub_1423D25A0(u64, u64, u64, u64);
u64 F_1423C3EA0_sub_1423D25A0(u64, u64, u64, u64);
u64 F_1423D9870_sub_1423D25A0(u64, u64, u64, u64);
u64 F_1423D9940_sub_1423D25A0(u64, u64, u64, u64);
u64 F_1423D9B40_sub_1423D2FD0(u64, u64, u64, u64);
u64 F_1423D9BB0_sub_1423D2FD0(u64, u64, u64, u64);
extern u8 g_rip_1427D5EB0;
extern u8 g_rip_142967CF0;
u64 F_1423C4510_sub_1423D3D30(u64, u64, u64, u64);
u64 F_1423D3D22_sub_1423D3D30(u64, u64, u64, u64);
u64 F_1423DEB40_sub_1423D5AE0(u64, u64, u64, u64);
extern u8 g_rip_142967FF0;
u64 F_1423DEB40_sub_1423D5D90(u64, u64, u64, u64);
u64 F_1423D6640_sub_1423D66B3(u64, u64, u64, u64);
u64 F_1423D683E_sub_1423D6740(u64, u64, u64, u64);
extern u8 g_rip_142926A00;
extern u8 g_rip_142967FE0;
u64 F_1423CBA30_sub_1423D678B(u64, u64, u64, u64);
u64 F_1423D6770_sub_1423D678B(u64, u64, u64, u64);
u64 F_1423D6AA4_sub_1423D6960(u64, u64, u64, u64);
u64 F_1423CD6E0_sub_1423D7432(u64, u64, u64, u64);
u64 F_1423D6560_sub_1423D7432(u64, u64, u64, u64);
u64 F_1423D76C0_sub_1423D7432(u64, u64, u64, u64);
extern u8 g_rip_142967FD0;
u64 F_1423D5590_sub_1423D8EBD(u64, u64, u64, u64);
u64 F_EBEBCA86_sub_1423D8EBD(u64, u64, u64, u64);
extern u8 g_rip_1429680D0;
extern u8 g_rip_1427D5E70;
extern u8 g_rip_1429680F0;
u64 F_1423B6450_sub_1423DEF81(u64, u64, u64, u64);
u64 F_1423DEE20_sub_1423DEF81(u64, u64, u64, u64);
u64 F_1423DEE70_sub_1423DEF81(u64, u64, u64, u64);
u64 F_1423DEE91_sub_1423DEF81(u64, u64, u64, u64);
u64 F_1423DEEC0_sub_1423DEF81(u64, u64, u64, u64);
extern u8 g_rip_1427B8D60;
u64 F_1423E053F_sub_1423E0500(u64, u64, u64, u64);
extern u8 g_rip_1429681E0;
u64 F_1423E1363_sub_1423E11D7(u64, u64, u64, u64);
u64 F_1423E1C60_sub_1423E1C8F(u64, u64, u64, u64);
u64 F_1423E2560_sub_1423E2575(u64, u64, u64, u64);
u64 F_1423E2686_sub_1423E2575(u64, u64, u64, u64);
u64 F_1423E2500_sub_1423E25B1(u64, u64, u64, u64);
u64 F_1423E2686_sub_1423E25B1(u64, u64, u64, u64);
extern u8 g_rip_1427BB92C;
extern u8 g_rip_14290CD9C;
extern u8 g_rip_142968540;
extern u8 g_rip_1429685C0;
extern u8 g_rip_1429685C8;
extern u8 g_rip_1429685D0;
extern u8 g_rip_1429685E8;
u64 F_1404FF610_sub_1423E4320(u64, u64, u64, u64);
u64 F_1423E3F20_sub_1423E4320(u64, u64, u64, u64);
u64 F_1423E4630_sub_1423E4320(u64, u64, u64, u64);
u64 F_14241BBC0_sub_1423E4320(u64, u64, u64, u64);
extern u8 g_rip_142969B00;
u64 F_1423EAE21_sub_1423EAA5A(u64, u64, u64, u64);
u64 F_1423EB917_sub_1423EB70E(u64, u64, u64, u64);
extern u8 g_rip_142969B40;
u64 F_1423EB6B2_sub_1423EB859(u64, u64, u64, u64);
u64 F_1423EBA00_sub_1423EB859(u64, u64, u64, u64);
u64 F_14241BDF0_sub_1423EB859(u64, u64, u64, u64);
u64 F_14241D570_sub_1423EB859(u64, u64, u64, u64);
u64 F_14241DB50_sub_1423EB859(u64, u64, u64, u64);
u64 F_1423EC564_sub_1423EC4FC(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423ECD48(u64, u64, u64, u64);
u64 F_1423ECB80_sub_1423ECD48(u64, u64, u64, u64);
u64 F_1423ECF77_sub_1423ECD48(u64, u64, u64, u64);
u64 F_1423ECF82_sub_1423ECD48(u64, u64, u64, u64);
u64 F_1423ED280_sub_1423ECD48(u64, u64, u64, u64);
u64 F_1423ECF64_sub_1423ECEFC(u64, u64, u64, u64);
u64 F_1423ED44E_sub_1423ED3F0(u64, u64, u64, u64);
u64 F_1423ED46E_sub_1423ED3F0(u64, u64, u64, u64);
extern u8 g_rip_142969B90;
extern u8 g_rip_142969BB0;
u64 F_1404FF610_sub_1423ED430(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423ED430(u64, u64, u64, u64);
u64 F_1423ED3F0_sub_1423ED430(u64, u64, u64, u64);
u64 F_1423ED40B_sub_1423ED430(u64, u64, u64, u64);
u64 F_1423ED601_sub_1423ED430(u64, u64, u64, u64);
u64 F_1423ED6C2_sub_1423ED430(u64, u64, u64, u64);
u64 F_1423ED7FC_sub_1423ED430(u64, u64, u64, u64);
u64 F_1423ED560_sub_1423ED680(u64, u64, u64, u64);
u64 F_1423ED733_sub_1423ED680(u64, u64, u64, u64);
u64 F_1423ED736_sub_1423ED680(u64, u64, u64, u64);
u64 F_1423ED725_sub_1423ED6D3(u64, u64, u64, u64);
u64 F_1423CCF30_sub_1423EDD9A(u64, u64, u64, u64);
u64 F_1423EF460_sub_1423EDD9A(u64, u64, u64, u64);
u64 F_1423CD080_sub_1423EE060(u64, u64, u64, u64);
u64 F_1423ECAE0_sub_1423EEE09(u64, u64, u64, u64);
u64 F_1423EF17E_sub_1423EEE09(u64, u64, u64, u64);
u64 F_1423EF2B5_sub_1423EEE09(u64, u64, u64, u64);
u64 F_1423EF2B9_sub_1423EEE09(u64, u64, u64, u64);
u64 F_1423EF460_sub_1423EEE09(u64, u64, u64, u64);
u64 F_1423EC0E0_sub_1423EEF8F(u64, u64, u64, u64);
extern u8 g_rip_1427D5E90;
extern u8 g_rip_1427D5EA0;
u64 F_1404E0910_sub_1423EF130(u64, u64, u64, u64);
u64 F_1404E0940_sub_1423EF130(u64, u64, u64, u64);
u64 F_1423BDC00_sub_1423EF130(u64, u64, u64, u64);
u64 F_1423EC5D0_sub_1423EF130(u64, u64, u64, u64);
u64 F_1423EF44E_sub_1423EF130(u64, u64, u64, u64);
u64 F_1423EF460_sub_1423EF130(u64, u64, u64, u64);
u64 F_1423EF2FF_sub_1423EF33C(u64, u64, u64, u64);
u64 F_1423F02A0_sub_1423EF33C(u64, u64, u64, u64);
u64 F_1423CD220_sub_1423EF460(u64, u64, u64, u64);
u64 F_1423DFB80_sub_1423EF460(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423EFAF0(u64, u64, u64, u64);
u64 F_1423EFDA2_sub_1423EFAF0(u64, u64, u64, u64);
u64 F_1423F094F_sub_1423F06D0(u64, u64, u64, u64);
u64 F_1423F09DC_sub_1423F06D0(u64, u64, u64, u64);
extern u8 g_rip_142967740;
u64 F_1423F02D0_sub_1423F25C1(u64, u64, u64, u64);
u64 F_1423F2742_sub_1423F25C1(u64, u64, u64, u64);
u64 F_1423FD3D0_sub_1423F25C1(u64, u64, u64, u64);
extern u8 g_rip_142969CE0;
u64 F_1423C5210_sub_1423F455C(u64, u64, u64, u64);
u64 F_1423F4781_sub_1423F455C(u64, u64, u64, u64);
extern u8 g_rip_142969CD0;
extern u8 g_rip_142969CF0;
u64 F_1423F4110_sub_1423F5590(u64, u64, u64, u64);
u64 F_1423F56DE_sub_1423F5590(u64, u64, u64, u64);
extern u8 g_rip_1425E79F0;
u64 F_1404E42F0_sub_1423F5773(u64, u64, u64, u64);
u64 F_1404E4380_sub_1423F5773(u64, u64, u64, u64);
u64 F_1423F6A8E_sub_1423F6A19(u64, u64, u64, u64);
u64 F_1423F6EFE_sub_1423F6DF0(u64, u64, u64, u64);
extern u8 g_rip_142969D70;
u64 F_1423F9650_sub_1423F9660(u64, u64, u64, u64);
extern u8 g_rip_142969DE0;
u64 F_1404FEE30_sub_1423F9748(u64, u64, u64, u64);
u64 F_1423C5210_sub_1423F9748(u64, u64, u64, u64);
u64 F_1423C5280_sub_1423F9748(u64, u64, u64, u64);
u64 F_1423F9808_sub_1423F9748(u64, u64, u64, u64);
u64 F_1423F987D_sub_1423F9748(u64, u64, u64, u64);
u64 F_1423FA2BA_sub_1423FA260(u64, u64, u64, u64);
extern u8 g_rip_142969E40;
u64 F_1423FA3B0_sub_1423FA4C7(u64, u64, u64, u64);
u64 F_1423FA3E0_sub_1423FA4C7(u64, u64, u64, u64);
u64 F_1423FA619_sub_1423FA4C7(u64, u64, u64, u64);
u64 F_1423FA856_sub_1423FA4C7(u64, u64, u64, u64);
extern u8 g_rip_1425E72A4;
extern u8 g_rip_1425E92C4;
extern u8 g_rip_1427D1894;
extern u8 g_rip_142969EB0;
u64 F_142403940_sub_1423FDBD0(u64, u64, u64, u64);
u64 F_1423FEC5C_sub_1423FE750(u64, u64, u64, u64);
extern u8 g_rip_142969F90;
u64 F_1423FFE42_sub_1423FFC30(u64, u64, u64, u64);

u64 sub_1423C23D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rbx + 0x12c));
    *(u16*)(rbx + 0x138) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x140));
    return rax;
}

u64 sub_1423C3688(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(((*(u8*)(rsp + 0x30)) - ((u8)(rdx))));
    zf = ((u8)(*(u8*)(rsp + 0x30)) == (u8)((u8)(rdx))); cf = ((u8)(*(u8*)(rsp + 0x30)) < (u8)((u8)(rdx))); sf = ((u8)(((*(u8*)(rsp + 0x30)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    r8 = (u64)(rsp + 0x70);
    r9 = (u64)(u32)(*(u16*)(rsi + 0x24));
    xmm[3] = (u64)(xmm[8]);
    xmm[3] = (u64)(*(u16*)(rsp + 0x20));
    xmm[5] = (u64)(xmm[6]);
    xmm[7] = (u64)(xmm[6]);
    xmm[7] = (u64)(xmm[6]);
    rdx = (u64)(r13);
    xmm[2] = (u64)(xmm[7]);
    xmm[5] = (u64)(xmm[6]);
    return rax;
}

u64 sub_1423C36C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[9]);
    xmm[2] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(xmm[6]);
    xmm[5] = (u64)(xmm[2]);
    return rax;
}

u64 sub_1423C370A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[7] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[6]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[7]);
    return rax;
}

u64 sub_1423C3A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0x400ULL);
    rsi = (u64)(rdx);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_1423C3B8C_sub_1423C3A50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BE0108));
    r8 = (u64)(u32)((u16)(rcx));
    *(u16*)(r11 + 0x18) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rax + r8*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C3B84_sub_1423C3A50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423C3B84_sub_1423C3A50(rcx, rdx, r8, r9);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rcx = (u64)(rdx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    rax = F_1423CCCA0_sub_1423C3A50(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(rsp + 0x70);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x170) = (u16)(rax);
    xmm[2] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x178) = (u16)(0x20ULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(rdi + 0x520);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r9 = (r9 & ~0xFFULL) | (u8)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(xmm[2]);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x2c) = (u16)(4ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1423B6B30_sub_1423C3A50(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0x17c)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423C3B5D;
    L_1423C3B30:;
    rax = (u64)(*(u16*)(rsp + 0x170));
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    rcx = (u64)((long long)(short)(*(u16*)(rax + rbx*8)));
    rcx = (u64)(((long long)(rcx) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0x628))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0x628)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0x628)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423C9DD0_sub_1423C3A50(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423C3B30;
    L_1423C3B5D:;
    rcx = (u64)(*(u16*)(rsp + 0x170));
    rax = (u64)(rsp + 0x70);
    rbp = (u64)(*(u16*)(rsp + 0x198));
    rbx = (u64)(*(u16*)(rsp + 0x190));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1423C3B84_sub_1423C3A50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423C5020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1423C1FF0_sub_1423C5020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rbx + 0x4cc)); *(u16*)(rbx + 0x4cc) = (u16)(_xt); }
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1423C5610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rdi)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rdi)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rdi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(r8 + rcx) = (u16)(xmm[0]);
    *(u16*)(r8 + rcx + 8) = (u16)((u32)(rax));
    r8 = (u64)(((r8) + (0xcULL)));
    zf = ((u64)(((r8) + (0xcULL))) == 0); sf = ((u64)(((r8) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(r9 + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423C5590_sub_1423C5610(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9 + 0x30)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423C5805_sub_1423C5610(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x1080) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1423C5A46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(xmm[4]);
    L_1423C5A50:;
    xmm[2] = (u64)(*(u16*)(rax - 0x20));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rax - 0x10));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    rax = (u64)(((rax) + (0x40ULL)));
    zf = ((u64)(((rax) + (0x40ULL))) == 0); sf = ((u64)(((rax) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423C5A50;
    xmm[0] = (u64)(*(u16*)(&g_rip_142967730));
    rax = (u64)(rsp + 0x40);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427B68E0));
    rcx = (u64)(rsp + 0xc0);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    *(u16*)(rsp + 0x34) = (u16)(0xffULL);
    rax = F_1423F5D70_sub_1423C5A46(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0xc0);
    rax = F_1423F6820_sub_1423C5A46(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423C5BD9;
    rdx = (u64)(rsp + 0xc0);
    rcx = (u64)(rbx);
    rax = F_1423C7730_sub_1423C5A46(rcx, rdx, r8, r9);
    L_1423C5BD9:;
    rcx = (u64)(rsp + 0xc0);
    rax = F_1423F6320_sub_1423C5A46(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xdc0);
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_1423C6670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x180);
    rsp = (u64)(((rsp) - (0x280ULL)));
    zf = ((u64)(rsp) == (u64)(0x280ULL)); cf = ((u64)(rsp) < (u64)(0x280ULL)); sf = ((u64)(((rsp) - (0x280ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1429676C0));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[2] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x260) = (u16)(xmm[7]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[3]);
    { u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_1425E726C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rdi);
    *(u16*)(rcx + 8) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    *(u16*)(rcx + 0x18) = (u16)(rdi);
    *(u16*)(rcx + 0x2c) = (u16)(rdi);
    *(u16*)(rcx + 0x34) = (u16)(rdi);
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rdi));
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    if (cf) return F_1423C6C09_sub_1423C6670(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rbp + 0x1c0));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rbp + 0x150) = (u16)((u32)(rdi));
    rax = F_1423FA1E0_sub_1423C6670(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423C6C09_sub_1423C6670(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x150));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x2a8) = (u16)(r14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x2b0) = (u16)(r15);
    r15 = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rsp + 0x270) = (u16)(xmm[6]);
    return rax;
}

u64 sub_1423C6730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(rcx + 2);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(rcx + rcx);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(rcx + rcx*2);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(rdx + rdx*2);
    xmm[6] = (u64)(0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(xmm[7]);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rdi + 0x10);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    xmm[6] = (u64)(xmm[1]);
    rax = F_1423C5210_sub_1423C6730(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbp + 0x150)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423C680B;
    r8 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(rsp + 0x50);
    L_1423C6780:;
    rcx = (u64)(*(u16*)(rbx));
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(*(u16*)(r9));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(r8 + rcx) = (u16)(xmm[0]);
    *(u16*)(r8 + rcx + 8) = (u16)((u32)(rax));
    r8 = (u64)(((r8) + (0xcULL)));
    zf = ((u64)(((r8) + (0xcULL))) == 0); sf = ((u64)(((r8) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(r9));
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x150));
    xmm[2] = (u64)(xmm[6]);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    rdx = (u64)(rax + rax*2);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + rdx*4) = (u16)(xmm[0]);
    *(u16*)(rcx + rdx*4 + 8) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rbp + 0x150)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423C6780;
    L_1423C680B:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C6730(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(&g_rip_1429676F0));
    rcx = (u64)(rax);
    xmm[6] = (u64)(*(u16*)(rsp + 0x270));
    xmm[2] = (u64)(xmm[3]);
    *(u16*)(rbx + 8) = (u16)(rax);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    r10 = (u64)(u32)((u32)(rdi));
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    *(u16*)(rax) = (u16)(xmm[1]);
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0xc) = (u16)(xmm[7]);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x1c) = (u16)(xmm[7]);
    { u16 _a = (u16)(*(u16*)(rbp + 0x150)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423C693F;
    r9 = (u64)(rdi);
    L_1423C68C0:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(rbp + 0x30);
    r8 = (u64)(rbp + 0x50);
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(*(u16*)(r8));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rdx + rcx) = (u16)(xmm[0]);
    *(u16*)(rdx + rcx + 8) = (u16)((u32)(rax));
    xmm[2] = (u64)(*(u16*)(r8 - 0x100));
    xmm[2] = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(rbx + 8));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(r9 + rax + 0x2c) = (u16)(xmm[1]);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rbp + 0x150)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423C68C0;
    L_1423C693F:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x34));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x2a0) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C6730(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    r10 = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(rbp + 0x150));
    r14 = (u64)(u32)(rax + rax);
    r11 = (u64)(u32)(rax*4);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423C6A17;
    rsi = (u64)(u32)((u32)(rdi));
    L_1423C6990:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)((u8)(r10));
    r9 = (u64)((long long)(i32)((u32)(rsi)));
    rcx = (u64)(u32)(r8 + 2);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r9*4) = (u8)(1ULL);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r11))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r11)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r11)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 4) = (u8)(0xffULL);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 1) = (u8)((u8)(r10));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)(u32)((u32)(r10));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)(*(u16*)(rbp + 0x150)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 5) = (u8)((u8)(rdx));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 2) = (u8)((u8)(rdi));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 6) = (u8)((u8)(rcx));
    rax = (u64)(u32)(rsi + 2);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x150));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (2ULL)));
    zf = ((u32)((((u32)(rsi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 3) = (u8)((u8)(rdx));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 7) = (u8)((u8)(r8));
    rax = (u64)(u32)(*(u16*)(rbp + 0x150));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423C6990;
    L_1423C6A17:;
    r10 = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423C6ADB_sub_1423C6730(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r14));
    rax = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)(r10 + 1);
    r9 = (u64)((long long)(i32)((u32)(rsi)));
    rsi = (u64)(u32)((((u32)(rsi)) + (2ULL)));
    zf = ((u32)((((u32)(rsi)) + (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r9*4) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u8*)(rax + r9*4 + 4) = (u8)(0xffULL);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)(*(u8*)(rbp + 0x150));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(r10))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(r10)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r9*4 + 1) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(r8));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)(r10 + 2);
    { i32 _d = (i32)(*(u16*)(rbp + 0x150)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_1423C6D4B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1423F9410_sub_1423C6D4B(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423C6D62;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1423C6D72;
    L_1423C6D62:;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1423C7730_sub_1423C6D4B(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    L_1423C6D72:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1423F6320_sub_1423C6D4B(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0xcf0));
    rsp = (u64)(((rsp) + (0xce0ULL)));
    zf = ((u64)(((rsp) + (0xce0ULL))) == 0); sf = ((u64)(((rsp) + (0xce0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rax = F_1423C5280_sub_1423C6D4B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_1423C5280_sub_1423C6D4B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_1423C5280_sub_1423C6D4B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_1423C5280_sub_1423C6D4B(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1429676C0));
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rbx + 0x20) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x2c) = (u16)(rax);
    *(u16*)(rbx + 0x34) = (u16)(rax);
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rbx = (u64)(u32)(0x3f45c68eULL);
    rax = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x2444894cULL)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x18);
    rsp = (u64)(((rsp) - (0x118ULL)));
    zf = ((u64)(rsp) == (u64)(0x118ULL)); cf = ((u64)(rsp) < (u64)(0x118ULL)); sf = ((u64)(((rsp) - (0x118ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x2c));
    r14 = (u64)((u64)(&g_rip_1425E1615));
    rsi = (u64)(u32)(*(u16*)(rcx + 0x30));
    r9 = (u64)(u32)((((u32)(r9)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(r9)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(r9)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r15 = (u64)(rcx);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    r8 = (u64)(r14);
    rcx = (u64)(u32)(rsi + rsi);
    *(u16*)(r15 + 0x34) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(rcx*4);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C6D4B(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C6D4B(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(r15 + 0x30)));
    rdx = (u64)(u32)(0xffULL);
    rcx = (u64)(rax);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = F_1404FF610_sub_1423C6D4B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427FCEC0));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1423C5340_sub_1423C6D4B(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x78) = (u16)((u32)(rcx));
    { u16 _a = (u16)(*(u16*)(r15 + 0x30)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423C71DD_sub_1423C6D4B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423C7730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1429676C0));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x2c) = (u16)(rbx);
    rsi = (u64)(rcx);
    xmm[2] = (u64)(xmm[1]);
    *(u16*)(rcx) = (u16)(rbx);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rcx + 8) = (u16)(rbx);
    xmm[0] = (u64)(xmm[1]);
    r14 = (u64)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rbx);
    *(u16*)(rcx + 0x18) = (u16)(rbx);
    *(u16*)(rcx + 0x34) = (u16)(rbx);
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rbx));
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C7982_sub_1423C7730(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C7982_sub_1423C7730(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423C7982_sub_1423C7730(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rcx = (u64)(u32)(rcx + rcx*2);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rdx = (u64)(u32)(rbx + 0x10);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_1423C5210_sub_1423C7730(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsi) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsi + 0x2c)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423C7845;
    rdx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u32)(rbx));
    L_1423C7800:;
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)(r8 + 0x50);
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rdx + 0xc);
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    xmm[2] = (u64)(*(u16*)(r8 + rax - 0x40));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rdx + rcx - 0xc) = (u16)(xmm[0]);
    *(u16*)(rdx + rcx - 4) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rsi + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423C7800;
    L_1423C7845:;
    rax = (u64)(*(u16*)(r14 + 0x10));
    rdi = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423C785C;
    L_1423C7850:;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rax + 0x70))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x70)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rax + 0x70)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423C7850;
    L_1423C785C:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C7730(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    *(u16*)(rsi + 8) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C7730(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(u32)(rdi*4);
    r8 = (u64)(r15);
    rbp = (u64)(rax);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423C7730(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423C78EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(r9 + rcx) = (u16)(xmm[0]);
    *(u16*)(r9 + rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsi + 8));
    xmm[0] = (u64)(*(u16*)(r8 + 0x60));
    *(u16*)(r9 + rax + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x70));
    *(u16*)(r10) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(r8 + 8));
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_1423C7990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[2]);
    rdi = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E6990));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426A9760)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) return F_1423C7AA3_sub_1423C7990(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rcx));
    xmm[5] = (u64)(*(u16*)(&g_rip_142781820));
    xmm[4] = (u64)(xmm[3]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    xmm[4] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967790));
    xmm[2] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[0]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142967790));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1423C7A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[5]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[3]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423C7AA3_sub_1423C7A20(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    rax = (u64)(long long)(i32)rax;
    r8 = (u64)(rsp + 0x20);
    rbx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    return rax;
}

u64 sub_1423C7D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x630) = (u16)((*(u16*)(rbx + 0x630)) + 1); zf = ((u16)(*(u16*)(rbx + 0x630)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rbx + 0x638) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423C7DAF;
    rax = (u64)(u32)((u32)(rdi));
    return F_1423C7EBB_sub_1423C7D90(rcx, rdx, r8, r9);
    L_1423C7DAF:;
    rsi = (u64)(*(u16*)(rbx + 0x628));
    rdx = (u64)(rbx);
    rsi = (u64)(((rsi) + (r8)));
    zf = ((u64)(((rsi) + (r8))) == 0); sf = ((u64)(((rsi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x98) = (u16)((u32)(rdi));
    rax = F_1423CBDE0_sub_1423C7D90(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0xa8) = (u8)(2ULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rsi + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x24));
    *(u16*)(rsi + 0x4c) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbp + 0x36)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbp + 0x24) = (u16)((u32)(rdi));
    if (zf) return F_1423C7EAA_sub_1423C7D90(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rbp));
    r8 = (u64)(rsp + 0x30);
    xmm[5] = (u64)(*(u16*)(&g_rip_142781820));
    xmm[4] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[3]);
    r9 = (u64)(u32)(3ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967790));
    xmm[5] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142967790));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423C7E67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[5]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[3]);
    rax = F_1423CC6C0_sub_1423C7E67(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CAFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(xmm[15]);
    xmm[15] = (u64)(*(u16*)(rcx + 0x7c));
    xmm[14] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[0]);
    xmm[11] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[0]);
    xmm[15] = (u64)(xmm[15]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[11]);
    xmm[14] = (u64)(xmm[14]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[13] = (u64)(xmm[13]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[15]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[9]);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CB867_sub_1423CAFB0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x24)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423CB52B_sub_1423CAFB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CB150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423CB158(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[0] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[12]);
    xmm[8] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423CB180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi + rcx + 0x58) = (u8)((((u8)(*(u8*)(rdi + rcx + 0x58)) << ((0xc2ULL) & 7)) | ((u8)(*(u8*)(rdi + rcx + 0x58)) >> ((8 - ((0xc2ULL) & 7)) & 7))));
    xmm[2] = (u64)(*(u16*)(r12 + rax));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[10] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[10] = (u64)(xmm[1]);
    xmm[10] = (u64)(xmm[12]);
    xmm[10] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[2]);
    rax = (u64)(*(u16*)(rdi + 0x10));
    xmm[0] = (u64)(xmm[15]);
    rcx = (u64)(u32)(*(u8*)(r8 + rdx*4 + 1));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    xmm[2] = (u64)(*(u16*)(rax + rcx*8));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[0] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[12]);
    xmm[9] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[9] = (u64)(xmm[9]);
    xmm[9] = (u64)(xmm[9]);
    xmm[9] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[11]);
    xmm[2] = (u64)(xmm[9]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142967A80));
    xmm[2] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[0] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[12]);
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[13]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    xmm[1] = (u64)(*(u16*)(rsp + 0x80));
    xmm[6] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423CB421(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) ^ (1ULL)));
    zf = ((u16)(((*(u16*)(rax)) ^ (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) ^ (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x130) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[7]);
    xmm[6] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rbx + 0x140));
    *(u16*)(rbx + 0x140) = (u16)(xmm[6]);
    goto L_1423CB461;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[4] = (u64)(*(u16*)(rsp + 0x20));
    L_1423CB461:;
    r8 = (u64)(*(u16*)(rdi + 0x28));
    xmm[8] = (u64)(xmm[9]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(*(u8*)(r8 + rbp*4 + 3));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1423CBE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x28));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x2c));
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x30));
    *(u16*)(rcx + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x34));
    *(u16*)(rcx + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x38));
    *(u16*)(rcx + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x3c));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x56));
    *(u16*)(rcx + 0xa2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x58));
    *(u16*)(rcx + 0xa4) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x5a));
    *(u16*)(rcx + 0xa6) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x40));
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x44));
    *(u16*)(rcx + 0x84) = (u16)((u32)(rax));
    xmm[1] = (u64)(*(u16*)(r8 + 0x48));
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rcx + 0x88) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x4c));
    *(u16*)(rcx + 0x48) = (u16)(0xffffffffffffffffULL);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rcx + 0x9c) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x40) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x44) = (u16)((u32)(r15));
    *(u16*)(rcx + 0x54) = (u16)(r15);
    *(u16*)(rcx + 0x8c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x50));
    *(u16*)(rcx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x54));
    *(u16*)(rcx + 0x94) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 0x5c));
    *(u8*)(rcx + 0xa9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 0x5d));
    *(u8*)(rcx + 0xaa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 0x5e));
    *(u8*)(rcx + 0xab) = (u8)((u8)(rax));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + 0x5f)));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u32)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CC535_sub_1423CBE30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1423CC382_sub_1423CBE30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423CCD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[4] = (u64)(*(u16*)(rsp + 0x20));
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[5] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[6]);
    xmm[5] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[4]);
    xmm[5] = (u64)(*(u16*)(rbx));
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1423CD330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    xmm[0] = (u64)(*(u16*)(rcx + 0x80));
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp));
    xmm[2] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rdx) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(rax + rax*4);
    rax = (u64)(rdx);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r8 + 0x610))));
    zf = ((u64)(((rcx) + (*(u16*)(r8 + 0x610)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r8 + 0x610)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1423CDFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[5] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[4]);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1423CE045_sub_1423CDFC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1423CE013_sub_1423CDFC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423CE073_sub_1423CDFC0(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x24)));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[5]);
    rcx = (u64)(rax + rax*4);
    return rax;
}

u64 sub_1423CFDFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp + 0x5c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(rsi + 0x60));
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(xmm[3]);
    *(u16*)(rcx + 0x44) = (u16)(xmm[2]);
    rcx = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rsi + 0x64));
    return rax;
}

u64 sub_1423CFE35(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x64) = (u8)(((*(u8*)(rsi + 0x64)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp + 0x64)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[0]);
    rax = F_1423CD1D0_sub_1423CFE35(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    xmm[6] = (u64)(xmm[0]);
    rax = F_1423CD1D0_sub_1423CFE35(rcx, rdx, r8, r9);
    xmm[2] = (u64)(0);
    r10 = (u64)((u64)(&g_rip_1425E1615));
    xmm[2] = (u64)(xmm[0]);
    r15 = (u64)(u32)(2ULL);
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[2] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423D2142(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x94));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[3] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423D25A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax*8 + 0x121850f) = (u8)(((*(u8*)(rax + rax*8 + 0x121850f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax*8 + 0x121850f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*8 + 0x121850f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x5c));
    xmm[0] = (u64)(*(u16*)(rbp + 0x70));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x6c) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D262E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D262E;
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D262E;
    xmm[1] = (u64)(*(u16*)(&g_rip_142967CC0));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x50) = (u8)(2ULL);
    *(u16*)(rsp + 0x54) = (u16)(r14);
    *(u16*)(rsp + 0x5c) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x60) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x68) = (u16)(0x10101ULL);
    *(u16*)(rsp + 0x6c) = (u16)((u16)(r14));
    rax = F_1423C3DB0_sub_1423D25A0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x5c) = (u16)(rax);
    rcx = (u64)(rax);
    L_1423D262E:;
    xmm[2] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425EEEA8));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E92CC));
    *(u16*)(rbp + 0x44) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rbp + 0x48) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    *(u16*)(rbp + 0x20) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[2]);
    *(u16*)(rbp - 0xc) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[1]);
    *(u16*)(rbp + 8) = (u16)(r14);
    *(u16*)(rbp + 0x10) = (u16)((u16)(r14));
    *(u8*)(rbp - 0x10) = (u8)(4ULL);
    *(u16*)(rbp - 4) = (u16)(rbx);
    rax = F_1423D9870_sub_1423D25A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)(xmm[0]);
    rax = F_1423D9940_sub_1423D25A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E6984)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(rbp - 0x10);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    rax = F_1423C3EA0_sub_1423D25A0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x64) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1423D26CC;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423D26CC:;
    r11 = (u64)(rsp + 0x190);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    return rax;
}

u64 sub_1423D2FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1423D9B40_sub_1423D2FD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    xmm[6] = (u64)(xmm[0]);
    rax = F_1423D9BB0_sub_1423D2FD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x38));
    xmm[2] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423D30C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(r12 + rax + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1423D3600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[5]);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(r12));
    xmm[6] = (u64)(*(u16*)(rcx + rax));
    rax = (u64)(*(u16*)(r12 + 8));
    xmm[6] = (u64)(*(u16*)(r15 + 0x20));
    xmm[2] = (u64)(*(u16*)(rcx + rax));
    rcx = (u64)(rbx);
    xmm[4] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[5]);
    xmm[4] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    return rax;
}

u64 sub_1423D3660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x28ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x28ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x28ULL)); sf = ((u8)((((u8)(rax)) - (0x28ULL))) >> (7)) & 1; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) + (0x402835ULL) + (cf ? 1 : 0)));
    xmm[4] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[2]);
    return rax;
}

u64 sub_1423D3D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((zf || (sf != of))) return F_1423D3D22_sub_1423D3D30(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0x9bULL);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x58));
    xmm[6] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rax = F_1423C4510_sub_1423D3D30(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[4] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142967CF0));
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1423D5A71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp - 0x60);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rbx = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(r9 + 0x50));
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    *(u16*)(rax - 0x68) = (u16)(xmm[9]);
    rax = (u64)(*(u16*)(r9 + 0x28));
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x40));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r9 + 0x30));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r9 + 0x68));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x54));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x20));
    *(u8*)(rbp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x58));
    r9 = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_1423D5AD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423D5AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x30) = (u16)(((*(u16*)(rbp - 0x30)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rbp - 0x30)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rbp - 0x30)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rbp - 0x30)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u16)(rax));
    rax = F_1423DEB40_sub_1423D5AE0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[8] = (u64)(*(u16*)(rsp + 0x40));
    xmm[7] = (u64)(xmm[6]);
    xmm[9] = (u64)(*(u16*)(&g_rip_142967FB0));
    xmm[8] = (u64)(xmm[6]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x158));
    xmm[9] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    return rax;
}

u64 sub_1423D5BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_142967FB0) = (u8)(((*(u8*)(&g_rip_142967FB0)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(&g_rip_142967FB0)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(&g_rip_142967FB0)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(&g_rip_142967FB0)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[4] = (u64)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[2] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[8]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142967FF0));
    xmm[4] = (u64)(*(u16*)(&g_rip_142967FF0));
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423D5D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    rsi = (u64)(rdx);
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    rdx = (u64)(rbp - 0x60);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rbx = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(r9 + 0x50));
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x68) = (u16)(xmm[9]);
    rax = (u64)(*(u16*)(r9 + 0x28));
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x40));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r9 + 0x30));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r9 + 0x68));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x54));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x20));
    r9 = (u64)(rbp - 0x70);
    *(u8*)(rbp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r15));
    xmm[0] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x20) = (u16)((u16)(rax));
    rax = F_1423DEB40_sub_1423D5D90(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1423D66B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rdx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax));
    xmm[9] = (u64)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r14 + rcx + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423D6640_sub_1423D66B3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D6740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[0]);
    xmm[9] = (u64)(xmm[0]);
    goto L_1423D6759;
    xmm[10] = (u64)(xmm[7]);
    xmm[15] = (u64)(xmm[7]);
    xmm[9] = (u64)(xmm[0]);
    L_1423D6759:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x158));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D683E_sub_1423D6740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D678B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    goto L_1423D6792;
    xmm[3] = (u64)(xmm[11]);
    L_1423D6792:;
    *(u16*)(rbp + 0xa0) = (u16)(xmm[3]);
    rax = (u64)(u32)(*(u16*)(rbp + 0xa0));
    rax = (u64)(u32)((((u32)(rax)) & (0x7f800000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7f800000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D6812;
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1423D6812;
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)(xmm[9]);
    r8 = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(r9);
    rax = F_1423CBA30_sub_1423D678B(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(rsp + 0x40));
    xmm[5] = (u64)(*(u16*)(rsp + 0x50));
    xmm[8] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    xmm[4] = (u64)(*(u16*)(rbp - 0x70));
    xmm[5] = (u64)(*(u16*)(rbp - 0x60));
    xmm[8] = (u64)(*(u16*)(rbp - 0x80));
    xmm[6] = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(*(u16*)(rdi + 0x628));
    *(u16*)(rsp + 0x40) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    L_1423D6812:;
    rax = (u64)(u32)(*(u16*)(rsi + rcx + 0x4c));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1423D6770_sub_1423D678B(rcx, rdx, r8, r9);
    xmm[14] = (u64)(*(u16*)(&g_rip_142926A30));
    xmm[13] = (u64)(*(u16*)(&g_rip_142926A20));
    xmm[12] = (u64)(*(u16*)(&g_rip_142926A10));
    xmm[3] = (u64)(*(u16*)(&g_rip_142926A00));
    rsi = (u64)(*(u16*)(rsp + 0x1a8));
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142967FE0));
    xmm[2] = (u64)(xmm[8]);
    xmm[11] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[11] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[11] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    return rax;
}

u64 sub_1423D6960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x168) = (u16)(xmm[7]);
    *(u8*)(rbx + 0x1b1) = (u8)(0ULL);
    *(u16*)(rbx + 0x180) = (u16)(0x7f7fffffULL);
    *(u16*)(rbx + 0xb0) = (u16)(xmm[11]);
    *(u16*)(rbx + 0xf0) = (u16)(xmm[3]);
    *(u16*)(rbx + 0xc0) = (u16)(xmm[6]);
    *(u16*)(rbx + 0x100) = (u16)(xmm[12]);
    *(u16*)(rbx + 0xd0) = (u16)(xmm[8]);
    *(u16*)(rbx + 0x110) = (u16)(xmm[13]);
    *(u16*)(rbx + 0xe0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x120) = (u16)(xmm[14]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1423D6AA4_sub_1423D6960(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x628));
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    { u8 _a = (u8)(*(u8*)(rcx + rdx + 0xaa)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423D69EA;
    *(u8*)(rbx + 0x1b1) = (u8)(1ULL);
    L_1423D69EA:;
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(0);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[7]);
    xmm[3] = (u64)(*(u16*)(rcx + rdx + 0x54));
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rbx + 0x180) = (u16)(xmm[3]);
    xmm[0] = (u64)(*(u16*)(rcx + rdx + 0x58));
    return rax;
}

u64 sub_1423D6A2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x164) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A00));
    *(u16*)(rbx + 0xb0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A10));
    *(u16*)(rbx + 0xc0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A20));
    *(u16*)(rbx + 0xd0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A30));
    *(u16*)(rbx + 0xe0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A00));
    *(u16*)(rbx + 0xf0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A10));
    *(u16*)(rbx + 0x100) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A20));
    *(u16*)(rbx + 0x110) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A30));
    *(u16*)(rbx + 0x120) = (u16)(xmm[1]);
    xmm[3] = (u64)(*(u16*)(rbx + 0x60));
    r11 = (u64)(rsp + 0x180);
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[2] = (u64)(xmm[3]);
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    xmm[5] = (u64)(xmm[9]);
    xmm[5] = (u64)(*(u16*)(rbx + 0x70));
    xmm[12] = (u64)(*(u16*)(r11 - 0x70));
    xmm[13] = (u64)(*(u16*)(r11 - 0x80));
    xmm[14] = (u64)(*(u16*)(r11 - 0x90));
    xmm[2] = (u64)(xmm[3]);
    *(u16*)(rbx + 0x70) = (u16)(xmm[9]);
    xmm[0] = (u64)(xmm[2]);
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    xmm[4] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[4]);
    xmm[6] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[3]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    xmm[8] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1423D7432(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(r9 + 8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423D74E0;
    rdi = (u64)(r15);
    L_1423D7450:;
    rax = (u64)(*(u16*)(r12));
    r9 = (u64)(r15);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x158));
    rax = (u64)(*(u16*)(rdi + rax));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D74CF;
    r10 = (u64)(*(u16*)(r13 + 0x628));
    L_1423D7470:;
    rcx = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(((long long)(rcx) * (long long)(0xb0ULL)));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x4c));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D7492;
    r9 = (u64)(rcx);
    r8 = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1423D7470;
    goto L_1423D74CF;
    L_1423D7492:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D749D;
    *(u16*)(r9 + 0x4c) = (u16)((u32)(rdx));
    goto L_1423D74A3;
    L_1423D749D:;
    *(u16*)(rbp + 0x158) = (u16)((u32)(rdx));
    L_1423D74A3:;
    *(u16*)(rbp + 0x15c) = (u16)((*(u16*)(rbp + 0x15c)) - 1); zf = ((u16)(*(u16*)(rbp + 0x15c)) == 0);
    rdx = (u64)(r13);
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x158));
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x15c) = (u16)((*(u16*)(rsi + 0x15c)) + 1); zf = ((u16)(*(u16*)(rsi + 0x15c)) == 0);
    *(u16*)(rsi + 0x158) = (u16)((u32)(r8));
    r8 = (u64)(u32)((u32)(r14));
    rax = F_1423CD6E0_sub_1423D7432(rcx, rdx, r8, r9);
    L_1423D74CF:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r12 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423D7450;
    L_1423D74E0:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x1ac)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423D7522;
    rdx = (u64)(r13);
    rcx = (u64)(rbp);
    rax = F_1423D6560_sub_1423D7432(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbp + 0x50));
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rbp + 0x40) = (u16)(xmm[6]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[7]);
    *(u16*)(rbp + 0x30) = (u16)(xmm[2]);
    L_1423D7522:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x1ac)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1423D7561;
    rdx = (u64)(r13);
    rcx = (u64)(rsi);
    rax = F_1423D6560_sub_1423D7432(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x50));
    xmm[0] = (u64)(xmm[8]);
    *(u16*)(rsi + 0x40) = (u16)(xmm[6]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    L_1423D7561:;
    xmm[8] = (u64)(*(u16*)(rsp + 0x20));
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    { u16 _a = (u16)(*(u16*)(r12 + 0x18)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423D76C0_sub_1423D7432(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423D7745(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(i32)(short)rax;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x26c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1423D8067(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x6912994b) = (u8)(((*(u8*)(rcx - 0x6912994b)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x6912994b)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x6912994b)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(rdx - 0x2374b351));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(&g_rip_142967FD0));
    rdi = (u64)(rdx);
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rcx + 0x90));
    *(u16*)(r11 - 0x28) = (u16)(xmm[7]);
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[6]);
    return rax;
}

u64 sub_1423D810F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    cf = 0;
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x80));
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[2]);
    *(u16*)(r11 - 0x58) = (u16)(xmm[0]);
    xmm[4] = (u64)(xmm[2]);
    *(u16*)(r11 - 0x68) = (u16)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[5]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x158));
    xmm[9] = (u64)(xmm[1]);
    xmm[8] = (u64)(*(u16*)(r11 - 0x38));
    xmm[0] = (u64)(xmm[2]);
    xmm[7] = (u64)(*(u16*)(r11 - 0x28));
    xmm[1] = (u64)(xmm[4]);
    xmm[6] = (u64)(*(u16*)(r11 - 0x18));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    return rax;
}

u64 sub_1423D863F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(*(u16*)(rbx + 0x40));
    xmm[2] = (u64)(xmm[3]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[3]);
    { u8 _a = (u8)(*(u8*)(rbx + 0x1b5)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423D8EBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(i32)(short)rax;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x74) = (u8)(((*(u8*)(rbp + 0x74)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x74)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x74)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(r10)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1423D8F37;
    rcx = (u64)(*(u16*)(r8 + rax*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423D8F37;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423D8F37;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1423D8F37;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x634)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423D8F37;
    r10 = (u64)(*(u16*)(rcx + 0x628));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    r8 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    { u16 _a = (u16)(*(u16*)(r10 + r8 + 0x98)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D8F37;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(r8 + r10 + 0xa0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1423D8F37;
    rax = (u64)(u32)(*(u16*)(r9 + 0x4cc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423D8F37;
    rcx = (u64)(*(u16*)(r9 + 0x5f8));
    r8 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (r11)));
    zf = ((u64)(((rcx) + (r11))) == 0); sf = ((u64)(((rcx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r9);
    return F_1423D5590_sub_1423D8EBD(rcx, rdx, r8, r9);
    L_1423D8F37:;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rax));
    return F_EBEBCA86_sub_1423D8EBD(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1423DEA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1429680D0));
    xmm[5] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_1429680D0));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423DEF81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[11] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x190) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[6]);
    xmm[1] = (u64)(xmm[4]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[4]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[14]);
    goto L_1423DEFCD;
    xmm[2] = (u64)(*(u16*)(rsp + 0x190));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    L_1423DEFCD:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(&g_rip_1425EEE9C));
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_1423DEEC0_sub_1423DEF81(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x34));
    xmm[6] = (u64)(*(u16*)(rsp + 0x38));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_1423DEE91_sub_1423DEF81(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(*(u16*)(rsp + 0x1a8));
    xmm[10] = (u64)(*(u16*)(rsp + 0x2c));
    xmm[3] = (u64)(*(u16*)(rsp + 0x3c));
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_1423DEE70_sub_1423DEF81(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rsp + 0x20));
    xmm[4] = (u64)(*(u16*)(rsp + 0x24));
    { u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)(xmm[12]);
    xmm[8] = (u64)(xmm[12]);
    *(u16*)(rsp + 0x2c) = (u16)(xmm[4]);
    xmm[9] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[3]);
    xmm[10] = (u64)(xmm[4]);
    if ((!cf && !zf)) return F_1423DEE20_sub_1423DEF81(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1429680F0));
    rcx = (u64)(rsp + 0x60);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    rax = F_1423B6450_sub_1423DEF81(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(rsp + 0x40));
    r11 = (u64)(rsp + 0x180);
    xmm[4] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(r11 + 0x18));
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1427D5E70));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[2] = (u64)(xmm[3]);
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    return rax;
}

u64 sub_1423E0200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    xmm[4] = (u64)(0);
    xmm[2] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1423E0500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(r8))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(r14);
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    xmm[6] = (u64)(xmm[7]);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_1423E053F_sub_1423E0500(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1427B8D60));
    r8 = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1423E0570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(r14);
    xmm[0] = (u64)(*(u16*)(&g_rip_1429681E0));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423E06E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 0x50);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)(rdx*4);
    { u16 _a = (u16)(*(u16*)(rax - 0x1c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423E0726;
    xmm[3] = (u64)(*(u16*)(rax - 0x40));
    xmm[3] = (u64)(*(u16*)(rax - 0x50));
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1423E0726:;
    { u16 _a = (u16)(*(u16*)(rax + 0x24)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1423E0A0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423E11D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x58) = (u16)(xmm[6]);
    *(u16*)(rax - 0x68) = (u16)(xmm[7]);
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (6ULL)));
    zf = ((u64)(((r8) << (6ULL))) == 0); sf = ((u64)(((r8) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x78) = (u16)(xmm[8]);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[10]);
    rsi = (u64)(u32)(*(u16*)(rdx + 0x34));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423E1363_sub_1423E11D7(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(r8 + 0x30)));
    xmm[5] = (u64)(*(u16*)(r8 + 0x10));
    rsi = (u64)(r14);
    xmm[5] = (u64)(*(u16*)(r8));
    xmm[8] = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_1423E12A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[3]);
    xmm[6] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423E1C8F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1423E1CB5;
    xmm[4] = (u64)(xmm[3]);
    L_1423E1CB5:;
    { u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(rcx);
    if ((cf || zf)) { rax = (u64)(r15); }
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    r15 = (u64)(rax);
    rax = (u64)(r9);
    if ((cf || zf)) { rax = (u64)(r14); }
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r14 = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423E1C60_sub_1423E1C8F(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1423E21D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)((long long)(short)(*(u16*)(rdx + 0x30)));
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    rsi = (u64)(r12);
    *(u16*)(rsp + 0xb8) = (u16)(r14);
    xmm[0] = (u64)(xmm[1]);
    r14 = (u64)((long long)(short)(*(u16*)(r8 + 0x2c)));
    return rax;
}

u64 sub_1423E2575(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!zf) return F_1423E2560_sub_1423E2575(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(&g_rip_1425E726C));
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0xb0) = (u16)(rbx);
    *(u16*)(rsp + 0xb8) = (u16)(rsi);
    *(u16*)(rsp + 0xc0) = (u16)(rdi);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) return F_1423E2686_sub_1423E2575(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) return F_1423E2686_sub_1423E2575(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423E25B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) return F_1423E2686_sub_1423E25B1(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rax = (u64)(u32)((u32)(r12));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r14);
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1423E2500_sub_1423E25B1(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + rbx*2);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r12)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r12)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(((rdx) + (r13)));
    zf = ((u64)(((rdx) + (r13))) == 0); sf = ((u64)(((rdx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r9 = (u64)(rbp);
    return rax;
}

u64 sub_1423E4320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 6) = (u8)(((*(u8*)(rbx + rcx*4 + 6)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 6)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 6)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E3F8C));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    goto L_1423E45CB;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1429685C0));
    goto L_1423E45C3;
    xmm[2] = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1429685C8));
    rcx = (u64)(*(u16*)(rbx));
    xmm[2] = (u64)(xmm[2]);
    r8 = (u64)(xmm[2]);
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    goto L_1423E45CB;
    xmm[2] = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1429685D0));
    rcx = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[5] = (u64)(0);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(0);
    xmm[0] = (u64)(xmm[2]);
    xmm[4] = (u64)(0);
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[5]);
    r9 = (u64)(xmm[3]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    goto L_1423E45CB;
    xmm[2] = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)((u64)(&g_rip_1429685E8));
    rcx = (u64)(*(u16*)(rbx));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[5] = (u64)(0);
    *(u16*)(rsp + 0x80) = (u16)(xmm[6]);
    xmm[3] = (u64)(0);
    xmm[5] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[7]);
    xmm[2] = (u64)(0);
    xmm[4] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsi));
    xmm[6] = (u64)(0);
    xmm[6] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[8]);
    xmm[7] = (u64)(0);
    xmm[7] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[8]);
    *(u16*)(rsp + 0x38) = (u16)(xmm[7]);
    xmm[0] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    r9 = (u64)(xmm[3]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[5]);
    r8 = (u64)(xmm[2]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[4]);
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    xmm[8] = (u64)(*(u16*)(rsp + 0x60));
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    goto L_1423E45CB;
    r8 = (u64)(rsi);
    rdx = (u64)((u64)(&g_rip_1427BB92C));
    goto L_1423E45C3;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1423E4630_sub_1423E4320(rcx, rdx, r8, r9);
    goto L_1423E45CB;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0xc)));
    rcx = (u64)(*(u16*)(rbx));
    r15 = (u64)(u32)(*(u16*)(rax + r14));
    *(u16*)(rsp + 0xe0) = (u16)((u32)(r15));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423E44BB;
    rdx = (u64)((u64)(&g_rip_14290CD9C));
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    goto L_1423E45CB;
    L_1423E44BB:;
    r8 = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_142968534));
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    r12 = (u64)(u32)(0xfULL);
    rax = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) { rax = (u64)(u32)(*(u16*)(rbx + 8)); }
    r14 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E44F1;
    r8 = (u64)(r14);
    rdx = (rdx & ~0xFFULL) | (u8)(9ULL);
    rcx = (u64)(rbp);
    rax = F_1404FF610_sub_1423E4320(rcx, rdx, r8, r9);
    L_1423E44F1:;
    *(u8*)(r14 + rbx + 0xc) = (u8)(0ULL);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x54) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E458F;
    rbp = (u64)(u32)(*(u16*)(rsp + 0xe0));
    r14 = (u64)((u64)(&g_rip_13FFFFC00));
    r13 = (u64)(u32)((u32)(rdi));
    r15 = (u64)((u64)(&g_rip_1425E2300));
    r12 = (u64)(rax);
    L_1423E4540:;
    r8 = (u64)((long long)(short)(*(u16*)(r12 + r14 + 0x3363d60)));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(((long long)(r8) * (long long)(r13)));
    rdx = (u64)(rsi);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (u64)(((r8) + (*(u16*)(rsi))));
    zf = ((u64)(((r8) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1423E3F20_sub_1423E4320(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(rbp - 1);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)((u64)(&g_rip_14296853C));
    if ((sf == of)) { rdx = (u64)(r15); }
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r13 = (u64)((r13) + 1); zf = ((u64)(r13) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423E4540;
    rbp = (u64)(rbx + 0xc);
    r12 = (u64)(u32)(0xfULL);
    L_1423E458F:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(rax - 1);
    if ((zf || (sf != of))) { r12 = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    rdi = (u64)((long long)(i32)((u32)(r12)));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423E45B4;
    r8 = (u64)(rdi);
    rdx = (rdx & ~0xFFULL) | (u8)(9ULL);
    rcx = (u64)(rbp);
    rax = F_1404FF610_sub_1423E4320(rcx, rdx, r8, r9);
    L_1423E45B4:;
    *(u8*)(rdi + rbx + 0xc) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_142968540));
    r8 = (u64)(rbp);
    L_1423E45C3:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14241BBC0_sub_1423E4320(rcx, rdx, r8, r9);
    L_1423E45CB:;
    r15 = (u64)(*(u16*)(rsp + 0xd0));
    r13 = (u64)(*(u16*)(rsp + 0xc8));
    r12 = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3e));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rsi + rax*2 + 0x46c4023e))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rsi + rax*2 + 0x46c4023e)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rsi + rax*2 + 0x46c4023e)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x47))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x47)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x47)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x47))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x47)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x47)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rbx + 0x48))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rbx + 0x48)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rbx + 0x48)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1423E7D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rcx + 0x90));
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1423E7E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[15]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[11]);
    xmm[7] = (u64)(xmm[14]);
    xmm[7] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[13]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[13]);
    xmm[1] = (u64)(xmm[10]);
    return rax;
}

u64 sub_1423E7F74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[14]);
    xmm[4] = (u64)(xmm[13]);
    return rax;
}

u64 sub_1423EA81B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(((rcx) + (r12)));
    zf = ((u64)(((rcx) + (r12))) == 0); sf = ((u64)(((rcx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x54));
    *(u16*)(r8 - 0x24) = (u16)(xmm[0]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x40));
    xmm[4] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423EAA5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_142969AE0) = (u8)(((*(u8*)(&g_rip_142969AE0)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(&g_rip_142969AE0)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(&g_rip_142969AE0)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(&g_rip_142969AE0)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(r15 + rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    xmm[1] = (u64)(*(u16*)(&g_rip_142969AE0));
    *(u16*)(r15 + rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A00));
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rsi + rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A10));
    *(u16*)(rsi + rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A20));
    *(u16*)(rsi + rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A30));
    *(u16*)(rsi + rax + 0x30) = (u16)(xmm[1]);
    return F_1423EAE21_sub_1423EAA5A(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423EAB23;
    rax = (u64)(*(u16*)(rbx + 0xb0));
    xmm[0] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(r15 + rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    xmm[1] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(r15 + rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A00));
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rsi + rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A10));
    *(u16*)(rsi + rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A20));
    *(u16*)(rsi + rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A30));
    *(u16*)(rsi + rax + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdi + 0x80) = (u16)(xmm[2]);
    *(u16*)(rdi + 0x90) = (u16)(xmm[12]);
    return F_1423EAE21_sub_1423EAA5A(rcx, rdx, r8, r9);
    L_1423EAB23:;
    xmm[4] = (u64)(*(u16*)(&g_rip_142781820));
    xmm[3] = (u64)(xmm[12]);
    xmm[3] = (u64)(xmm[12]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969B00));
    xmm[4] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142969B00));
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[12]);
    xmm[4] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rdi + 0x110));
    xmm[3] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[4]);
    xmm[10] = (u64)(xmm[3]);
    xmm[10] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rdi + 0x100));
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[0]);
    xmm[9] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[8]);
    xmm[9] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[9]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(rdi + 0xf0));
    xmm[5] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[4]);
    xmm[6] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[10]);
    xmm[6] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[4]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[5]);
    xmm[6] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[4]);
    xmm[5] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[9]);
    xmm[7] = (u64)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    xmm[3] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[6]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[11]);
    xmm[2] = (u64)(xmm[6]);
    rdx = (u64)(rdi + 0xb0);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[10]);
    r9 = (u64)(rbp - 0x70);
    xmm[0] = (u64)(xmm[6]);
    r8 = (u64)(rbp - 0x60);
    xmm[0] = (u64)(xmm[8]);
    rcx = (u64)(rbp - 0x50);
    xmm[6] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[7]);
    xmm[6] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[12]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[6]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969AE0));
    *(u16*)(rsi + rax) = (u16)(xmm[3]);
    *(u16*)(rsi + rax + 0x10) = (u16)(xmm[2]);
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rsi + rax + 0x20) = (u16)(xmm[1]);
    *(u16*)(rsi + rax + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x140));
    rax = (u64)(*(u16*)(rbx + 0xb8));
    xmm[2] = (u64)(xmm[1]);
    xmm[6] = (u64)(*(u16*)(rdi + 0x16c));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi + 0x164)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdi + 0x168));
    return rax;
}

u64 sub_1423EAD43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + rax));
    return rax;
}

u64 sub_1423EB70E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + rax + 0x10) = (u16)(((*(u16*)(rdx + rax + 0x10)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(&g_rip_142926A20));
    *(u16*)(rdx + rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_142926A30));
    *(u16*)(rdx + rax + 0x30) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(r8 + rax) = (u16)(xmm[11]);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(r8 + rax + 0x10) = (u16)(xmm[11]);
    return F_1423EB917_sub_1423EB70E(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(r9 + 0x20));
    xmm[4] = (u64)(*(u16*)(&g_rip_142781820));
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[4]);
    xmm[2] = (u64)(*(u16*)(r9 + 0x110));
    xmm[9] = (u64)(xmm[4]);
    xmm[10] = (u64)(xmm[3]);
    xmm[10] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(r9 + 0x100));
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[0]);
    xmm[9] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[8]);
    xmm[9] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[9]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(r9 + 0xf0));
    xmm[5] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[4]);
    xmm[6] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[10]);
    xmm[5] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[10]);
    xmm[6] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[4]);
    xmm[6] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[5]);
    return rax;
}

u64 sub_1423EB859(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    xmm[3] = (u64)(xmm[5]);
    xmm[6] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[4]);
    xmm[5] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[9]);
    xmm[7] = (u64)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    xmm[3] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[6]);
    *(u16*)(rdx + rax) = (u16)(xmm[3]);
    xmm[0] = (u64)(xmm[8]);
    xmm[1] = (u64)(xmm[10]);
    xmm[2] = (u64)(xmm[10]);
    xmm[6] = (u64)(xmm[6]);
    xmm[6] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[8]);
    xmm[7] = (u64)(xmm[7]);
    xmm[7] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rdx + rax + 0x10) = (u16)(xmm[2]);
    xmm[1] = (u64)(xmm[7]);
    *(u16*)(rdx + rax + 0x20) = (u16)(xmm[1]);
    *(u16*)(rdx + rax + 0x30) = (u16)(xmm[11]);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    xmm[0] = (u64)(*(u16*)(r9 + 0x30));
    *(u16*)(r8 + rax) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    xmm[1] = (u64)(*(u16*)(r9 + 0x40));
    *(u16*)(r8 + rax + 0x10) = (u16)(xmm[1]);
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x40ULL)));
    zf = ((u64)(((rdx) + (0x40ULL))) == 0); sf = ((u64)(((rdx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0x20ULL)));
    zf = ((u64)(((r8) + (0x20ULL))) == 0); sf = ((u64)(((r8) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rbx + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423EB6B2_sub_1423EB859(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rbx + 0xa8));
    rdx = (u64)(rsp + 0x30);
    xmm[1] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(rbx + 8);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    rax = F_14241BDF0_sub_1423EB859(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x80)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423EB9B8;
    L_1423EB9A0:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx + 8);
    rax = F_14241DB50_sub_1423EB859(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423EB9A0;
    L_1423EB9B8:;
    xmm[6] = (u64)(*(u16*)(&g_rip_142969B40));
    rsi = (u64)(*(u16*)(rsp + 0x118));
    { u16 _a = (u16)(*(u16*)(rbx + 0x84)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423EBA00_sub_1423EB859(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx + 8);
    rax = F_14241D570_sub_1423EB859(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423EBA00_sub_1423EB859(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    return rax;
}

u64 sub_1423EC4FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423EC564_sub_1423EC4FC(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(r8));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    xmm[2] = (u64)(*(u16*)(rbx + 0x10));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rbx));
    *(u16*)(r8) = (u16)(xmm[1]);
    r8 = (u64)(((r8) + (0x30ULL)));
    zf = ((u64)(((r8) + (0x30ULL))) == 0); sf = ((u64)(((r8) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10)));
    return rax;
}

u64 sub_1423ECD48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x10e0));
    rax = (u64)(rbp + 0xe0);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423ECD60;
    rax = F_1423C5280_sub_1423ECD48(rcx, rdx, r8, r9);
    L_1423ECD60:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10ec));
    *(u16*)(rbp + 0x10e0) = (u16)(rbx);
    goto L_1423ECD76;
    rbx = (u64)(*(u16*)(rbp + 0x10e0));
    L_1423ECD76:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp - 0x20);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_1423ECD90:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423ECD90;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10ec));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rbp + 0x10ec) = (u16)((u32)(rcx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1423ECDFB;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x10ec));
    L_1423ECDFB:;
    rdx = (u64)(u32)(*(u8*)(rbp + 0x1130));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r15 = (u64)(((r15) + (0x20ULL)));
    zf = ((u64)(((r15) + (0x20ULL))) == 0); sf = ((u64)(((r15) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0xffffULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(r14 + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423ECB80_sub_1423ECD48(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x11f0));
    rsi = (u64)(*(u16*)(rsp + 0x1238));
    r13 = (u64)(*(u16*)(rbp + 0x1140));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1423ECF82_sub_1423ECD48(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x1168));
    r8 = (u64)(r13);
    rbx = (u64)(*(u16*)(rbp + 0x1160));
    rdx = (u64)(r12);
    r9 = (u64)(*(u16*)(rbp + 0x10e0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp - 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    rax = F_1423ED280_sub_1423ECD48(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(r13 + 0x38)), _b = (u16)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423ECF77_sub_1423ECD48(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r11));
    xmm[2] = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)((u32)(r11));
    r8 = (u64)(*(u16*)(r13 + 0x30));
    xmm[3] = (u64)(xmm[2]);
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(xmm[2]);
    xmm[4] = (u64)(*(u16*)(r8 + 0xc0));
    r10 = (u64)(r8 + 0xf6);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423ECEC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423ECEFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1423ECF64_sub_1423ECEFC(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(r8));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    xmm[2] = (u64)(*(u16*)(rbx + 0x10));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rbx));
    *(u16*)(r8) = (u16)(xmm[1]);
    r8 = (u64)(((r8) + (0x30ULL)));
    zf = ((u64)(((r8) + (0x30ULL))) == 0); sf = ((u64)(((r8) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10)));
    return rax;
}

u64 sub_1423ED3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) return F_1423ED46E_sub_1423ED3F0(rcx, rdx, r8, r9);
    xmm[3] = (u64)(xmm[8]);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423ED44E_sub_1423ED3F0(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(r8));
    rax = (u64)(rsp + 0x60);
    rcx = (u64)(rdx);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_1423ED430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_1423ED40B_sub_1423ED430(rcx, rdx, r8, r9);
    { u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1423ED45F;
    xmm[0] = (u64)(*(u16*)(r8));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(r10) = (u16)(xmm[0]);
    r10 = (u64)(((r10) + (0x10ULL)));
    zf = ((u64)(((r10) + (0x10ULL))) == 0); sf = ((u64)(((r10) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1423ED45F:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (u64)(((r8) + (0x100ULL)));
    zf = ((u64)(((r8) + (0x100ULL))) == 0); sf = ((u64)(((r8) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423ED3F0_sub_1423ED430(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x48) = (u16)(0x20ULL);
    rsi = (u64)(rbp - 0x40);
    *(u16*)(rbp + 0x40) = (u16)(rsi);
    r8 = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(rbp + 0x4c) = (u16)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1423ED4B0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(rdi*4);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423ED430(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    *(u16*)(rbp + 0x40) = (u16)(rax);
    goto L_1423ED4B4;
    L_1423ED4B0:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423ED4D1;
    L_1423ED4B4:;
    r8 = (u64)(r12);
    rdx = (u64)(u32)(0xffffffffULL);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1404FF610_sub_1423ED430(rcx, rdx, r8, r9);
    r11 = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rbp + 0x40));
    L_1423ED4D1:;
    xmm[7] = (u64)(*(u16*)(&g_rip_142969B70));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(&g_rip_142969BB0));
    r15 = (u64)(u32)((u32)(r10));
    xmm[5] = (u64)(*(u16*)(&g_rip_142969B90));
    xmm[6] = (u64)(0);
    r13 = (u64)((long long)(i32)((u32)(rbx)));
    *(u16*)(rsp + 0x50) = (u16)(r13);
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423ED51D;
    rax = (u64)(rbp - 0x70);
    rcx = (u64)(r13);
    L_1423ED510:;
    *(u16*)(rax) = (u16)(xmm[7]);
    rax = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423ED510;
    L_1423ED51D:;
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r10);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423ED7FC_sub_1423ED430(rcx, rdx, r8, r9);
    xmm[4] = (u64)(xmm[8]);
    r9 = (u64)(u32)((u32)(r10));
    r8 = (u64)(r10);
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)(r10);
    { u64 _a = (u64)(r13), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423ED6C2_sub_1423ED430(rcx, rdx, r8, r9);
    rbx = (u64)(r13 - 3);
    rax = (u64)(u32)(2ULL);
    r10 = (u64)(rsp + 0x70);
    xmm[3] = (u64)(*(u16*)(r10 - 0x10));
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1423ED5B0;
    xmm[3] = (u64)(*(u16*)(r11));
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1423ED5B0;
    xmm[4] = (u64)(xmm[1]);
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rcx);
    L_1423ED5B0:;
    xmm[3] = (u64)(*(u16*)(r10));
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) return F_1423ED601_sub_1423ED430(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(r11));
    xmm[1] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1423ED680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1423ED6A4;
    xmm[4] = (u64)(xmm[1]);
    r9 = (u64)(u32)(rax + 1);
    r8 = (u64)(rcx + 3);
    L_1423ED6A4:;
    rdx = (u64)(u32)((((u32)(rdx)) + (4ULL)));
    zf = ((u32)((((u32)(rdx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (4ULL)));
    zf = ((u32)((((u32)(rax)) + (4ULL))) == 0); sf = ((u32)((((u32)(rax)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (0x40ULL)));
    zf = ((u64)(((r10) + (0x40ULL))) == 0); sf = ((u64)(((r10) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423ED560_sub_1423ED680(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rcx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423ED6C7;
    return F_1423ED733_sub_1423ED680(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423ED736_sub_1423ED680(rcx, rdx, r8, r9);
    L_1423ED6C7:;
    rax = (u64)(rcx);
    r10 = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_1423ED6D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(r10));
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) return F_1423ED725_sub_1423ED6D3(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(r11));
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1423EDD9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x3e0ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x3e0ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x3e0ULL)); sf = ((u32)((((u32)(rsp)) - (0x3e0ULL))) >> (31)) & 1; of = 0;
    r10 = (u64)(*(u16*)(r8 + 0x628));
    rbx = (u64)(r9);
    *(u16*)(rax - 0x48) = (u16)(xmm[6]);
    r13 = (u64)(r8);
    *(u16*)(rax - 0x58) = (u16)(xmm[7]);
    r14 = (u64)(rdx);
    *(u16*)(rax - 0x68) = (u16)(xmm[8]);
    r8 = (u64)(rbx);
    *(u16*)(rax - 0x78) = (u16)(xmm[9]);
    rdx = (u64)(r13);
    *(u16*)(rax - 0x88) = (u16)(xmm[10]);
    rsi = (u64)(rcx);
    *(u16*)(rax - 0x98) = (u16)(xmm[11]);
    *(u16*)(rax - 0xa8) = (u16)(xmm[12]);
    *(u16*)(rax - 0xc8) = (u16)(xmm[14]);
    rax = (u64)((long long)(short)(*(u16*)(r9 + 0x14)));
    r11 = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)((long long)(short)(*(u16*)(r9 + 0x20)));
    r9 = (u64)(*(u16*)(rbp + 0x350));
    rdi = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    r15 = (u64)(u32)(*(u8*)(r11 + r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(r11 + r10 + 0x24));
    rdi = (u64)(((rdi) + (r10)));
    zf = ((u64)(((rdi) + (r10))) == 0); sf = ((u64)(((rdi) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x320) = (u8)((u8)(r15));
    *(u16*)(rbp + 0x328) = (u16)((u32)(rax));
    rax = F_1423EF460_sub_1423EDD9A(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969B70));
    rdx = (u64)(rbp + 0x220);
    rbx = (u64)(*(u16*)(rsi + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r13);
    *(u16*)(rbp + 0x120) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x128) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x130) = (u16)(xmm[0]);
    rax = F_1423CCF30_sub_1423EDD9A(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x348));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbp + 0x140) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rbp + 0x340));
    *(u16*)(rbp + 0x150) = (u16)(xmm[1]);
    xmm[14] = (u64)(*(u16*)(rax + 0x40));
    xmm[4] = (u64)(*(u16*)(rax + 0x20));
    xmm[9] = (u64)(xmm[14]);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[3] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    xmm[8] = (u64)(xmm[14]);
    *(u16*)(rbp + 0x160) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rbp + 0x180) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rbp + 0x1a0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rbp + 0x1c0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rbp + 0x170) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rbp + 0x1e0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rbp + 0x190) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rbp + 0x200) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x1b0) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rbp + 0x1d0) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    xmm[3] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[14]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[4]);
    *(u16*)(rbp + 0x1f0) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x50));
    xmm[8] = (u64)(xmm[14]);
    xmm[2] = (u64)(xmm[0]);
    *(u16*)(rbp + 0x210) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[8]);
    xmm[2] = (u64)(xmm[2]);
    xmm[5] = (u64)(*(u16*)(rax + 0x10));
    xmm[11] = (u64)(*(u16*)(rdx + 0x40));
    xmm[10] = (u64)(*(u16*)(rax + 0x30));
    xmm[7] = (u64)(xmm[11]);
    xmm[12] = (u64)(*(u16*)(rdx + 0x30));
    xmm[6] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[5]);
    xmm[7] = (u64)(xmm[11]);
    xmm[2] = (u64)(xmm[0]);
    xmm[6] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[9]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[11]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[14]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[10] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(xmm[5]);
    xmm[5] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rbp + 0x60) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[5]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(rdx + 0x20));
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[11]);
    *(u16*)(rbp + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[11]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[12] = (u64)(xmm[1]);
    *(u16*)(rbp + 0xa0) = (u16)(xmm[12]);
    return rax;
}

u64 sub_1423EE060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    r8 = (u64)(r13);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(rbp + 0x30);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rbp + 0xb0) = (u16)(xmm[0]);
    rax = F_1423CD080_sub_1423EE060(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_1423EE09A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[7]);
    xmm[6] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(r14 + 0x40) = (u16)(1ULL);
    return rax;
}

u64 sub_1423EEE09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0xf000004)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rbp - 0x30) = (u8)(((*(u8*)(rbp - 0x30)) - ((u8)(rdx))));
    zf = ((u8)(*(u8*)(rbp - 0x30)) == (u8)((u8)(rdx))); cf = ((u8)(*(u8*)(rbp - 0x30)) < (u8)((u8)(rdx))); sf = ((u8)(((*(u8*)(rbp - 0x30)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    r9 = (u64)(r13);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x54)));
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    r8 = (u64)(r14);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[3]);
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x640))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x640)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x640)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rcx = (u64)(r15);
    xmm[4] = (u64)(*(u16*)(rax));
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rsp + 0x70));
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[4]);
    xmm[5] = (u64)(*(u16*)(rbp - 0x40));
    xmm[5] = (u64)(*(u16*)(rsp + 0x60));
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rsp + 0x60);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x28) = (u16)((u16)(rax));
    rax = (u64)(rbp - 0x70);
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    *(u16*)(rbp - 0x5c) = (u16)(0xffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    xmm[4] = (u64)(xmm[5]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[4]);
    rax = F_1423ECAE0_sub_1423EEE09(rcx, rdx, r8, r9);
    return F_1423EF2B5_sub_1423EEE09(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r12)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423EF17E_sub_1423EEE09(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_1423EF460_sub_1423EEE09(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15 + 0x30)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1423EF2B9_sub_1423EEE09(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x54)));
    xmm[4] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x120) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x110) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x100) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(rax + rax*2);
    *(u16*)(rsp + 0xf0) = (u16)(xmm[11]);
    xmm[3] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[10]);
    xmm[11] = (u64)(xmm[10]);
    *(u16*)(rsp + 0xe0) = (u16)(xmm[12]);
    xmm[11] = (u64)(xmm[10]);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[11]);
    return rax;
}

u64 sub_1423EEF8F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x658))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x658)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x658)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(xmm[7]);
    xmm[4] = (u64)(xmm[7]);
    xmm[2] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[1]);
    xmm[12] = (u64)(xmm[1]);
    xmm[12] = (u64)(xmm[1]);
    xmm[12] = (u64)(xmm[10]);
    xmm[12] = (u64)(xmm[0]);
    xmm[12] = (u64)(xmm[12]);
    xmm[12] = (u64)(xmm[12]);
    xmm[12] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x10));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[10]);
    xmm[12] = (u64)(*(u16*)(rbp - 0x40));
    xmm[12] = (u64)(*(u16*)(rsp + 0x60));
    xmm[0] = (u64)(xmm[12]);
    xmm[9] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[7]);
    xmm[9] = (u64)(xmm[8]);
    xmm[9] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[9]);
    xmm[9] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[7]);
    xmm[9] = (u64)(xmm[8]);
    xmm[9] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[11]);
    xmm[9] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[11]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(*(u16*)(rbp - 0x40));
    xmm[3] = (u64)(*(u16*)(rsp + 0x60));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    xmm[1] = (u64)(xmm[8]);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(r13);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    xmm[9] = (u64)(xmm[9]);
    *(u16*)(rsp + 0x28) = (u16)((u16)(rax));
    r8 = (u64)(r14);
    rax = (u64)(rbp - 0x70);
    rdx = (u64)(rbx);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[12]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(r15);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[9]);
    *(u16*)(rbp - 0x4c) = (u16)(0xffffffffULL);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(rbp - 0x60) = (u16)(xmm[1]);
    rax = F_1423EC0E0_sub_1423EEF8F(rcx, rdx, r8, r9);
    xmm[12] = (u64)(*(u16*)(rsp + 0xe0));
    xmm[11] = (u64)(*(u16*)(rsp + 0xf0));
    xmm[10] = (u64)(*(u16*)(rsp + 0x100));
    xmm[9] = (u64)(*(u16*)(rsp + 0x110));
    return rax;
}

u64 sub_1423EF130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(rsp + 0x120));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423EF324;
    rdx = (u64)(*(u16*)(r14 + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423EF2F9;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423EF2E9;
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1423EF130(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x38));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(r14 + 0x30));
    rax = F_1423BDC00_sub_1423EF130(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_1423EF130(rcx, rdx, r8, r9);
    goto L_1423EF2F5;
    { u8 _a = (u8)((u8)(r12)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1423EF2F9;
    r9 = (u64)(rdi);
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_1423EF460_sub_1423EF130(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15 + 0x30)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1423EF2B9;
    xmm[3] = (u64)(*(u16*)(rbp - 0x40));
    r9 = (u64)(r13);
    xmm[3] = (u64)(*(u16*)(rsp + 0x60));
    xmm[4] = (u64)(*(u16*)(&g_rip_1427D5E70));
    r8 = (u64)(r14);
    xmm[4] = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x54)));
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    rcx = (u64)(rax + rax*4);
    rax = (u64)(u32)(*(u8*)(rbp + 0xb0));
    xmm[1] = (u64)(xmm[4]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x670))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x670)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x670)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x28) = (u16)((u16)(rax));
    xmm[1] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(r15);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rbp - 0x30));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[2] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[2]);
    *(u16*)(rbp - 0x60) = (u16)(xmm[3]);
    rax = F_1423EC5D0_sub_1423EF130(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423EF324;
    L_1423EF2B9:;
    rdx = (u64)(*(u16*)(r14 + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423EF2F9;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423EF2E9;
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1423EF130(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x38));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(r14 + 0x30));
    rax = F_1423BDC00_sub_1423EF130(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_1423EF130(rcx, rdx, r8, r9);
    goto L_1423EF2F5;
    L_1423EF2E9:;
    r8 = (u64)(u32)(*(u16*)(r14 + 0x38));
    rcx = (u64)(rbx);
    rax = F_1423BDC00_sub_1423EF130(rcx, rdx, r8, r9);
    L_1423EF2F5:;
    *(u16*)(r14 + 0x30) = (u16)(rsi);
    L_1423EF2F9:;
    *(u16*)(r14 + 0x38) = (u16)((u32)(rsi));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x150);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1423EF324:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x98)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1423EF44E_sub_1423EF130(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x818)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423EF44E_sub_1423EF130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EF33C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(0);
    xmm[7] = (u64)(0);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x6a0))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x6a0)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x6a0)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbp + 0x98) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(r14 + 0x38)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423EF44E;
    r12 = (u64)(u32)((u32)(rax));
    L_1423EF380:;
    r13 = (u64)(*(u16*)(r14 + 0x30));
    rdi = (u64)(u32)((u32)(rax));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(r12 + r13 + 0xf6)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1423EF3EC;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(r13 + 0x14);
    rsi = (u64)(((rsi) + (r12)));
    zf = ((u64)(((rsi) + (r12))) == 0); sf = ((u64)(((rsi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    L_1423EF3A0:;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(r14);
    rax = F_1423F02A0_sub_1423EF33C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x818)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1423EF3CA;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rax = (u64)(*(u16*)(rbx + 0x810));
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rax + rcx*8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rax + rcx*8 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1423EF3CA:;
    rax = (u64)(u32)((long long)(short)(*(u16*)(r12 + r13 + 0xf6)));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (0x30ULL)));
    zf = ((u64)(((rsi) + (0x30ULL))) == 0); sf = ((u64)(((rsi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423EF3A0;
    r14 = (u64)(*(u16*)(rbp + 0xa0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x98));
    L_1423EF3EC:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r12 = (u64)(((r12) + (0x100ULL)));
    zf = ((u64)(((r12) + (0x100ULL))) == 0); sf = ((u64)(((r12) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x98) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r14 + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423EF380;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423EF44E;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x80));
    xmm[0] = (u64)(([&](){ float _fr = (float)(i32)((u32)(r15)); return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rax + 0x5c)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(r14 + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x60));
    xmm[1] = (u64)(xmm[3]);
    *(u16*)(r14 + 0x44) = (u16)(xmm[1]);
    L_1423EF44E:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    return F_1423EF2FF_sub_1423EF33C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423EF460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x5c0);
    rsp = (u64)(((rsp) - (0x6c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x6c0ULL)); cf = ((u64)(rsp) < (u64)(0x6c0ULL)); sf = ((u64)(((rsp) - (0x6c0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x14)));
    r13 = (u64)(rdx);
    r10 = (u64)(*(u16*)(rdx + 0x628));
    r14 = (u64)(rcx);
    rdi = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    *(u16*)(rsp + 0x6b0) = (u16)(xmm[6]);
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x20)));
    r12 = (u64)(r9);
    rsi = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rdi = (u64)(((rdi) + (r10)));
    zf = ((u64)(((rdi) + (r10))) == 0); sf = ((u64)(((rdi) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rcx = (u64)(rdi);
    rdx = (u64)(rsp + 0x30);
    rsi = (u64)(((rsi) + (r10)));
    zf = ((u64)(((rsi) + (r10))) == 0); sf = ((u64)(((rsi) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423CD220_sub_1423EF460(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x50);
    xmm[4] = (u64)(*(u16*)(&g_rip_1427D5E70));
    rcx = (u64)(rsp + 0x70);
    xmm[4] = (u64)(*(u16*)(rsp + 0x40));
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    r8 = (u64)(rsi);
    xmm[2] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969B70));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = F_1423DFB80_sub_1423EF460(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)(r14 + 0x10);
    return rax;
}

u64 sub_1423EFAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rbx + 4))));
    rdx = (u64)(u32)(r9 + 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1423C5210_sub_1423EFAF0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xb8) = (u16)(rax);
    rsi = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1423EFBAF;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    L_1423EFB40:;
    xmm[4] = (u64)((u32)(r10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423EFBA7;
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(r10))));
    rcx = (u64)((long long)(i32)((u32)(r8)));
    r9 = (u64)(rcx*8);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    L_1423EFB70:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    r9 = (u64)(r9 + 8);
    xmm[0] = (u64)((u32)(rdx));
    rcx = (u64)(rcx + 0x10);
    xmm[0] = (u64)(xmm[0]);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    xmm[2] = (u64)(*(u16*)(r9 + rax - 8));
    xmm[3] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[2]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[3]);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423EFB70;
    L_1423EFBA7:;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1423EFB40;
    L_1423EFBAF:;
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)(rax + rax*4);
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rax = F_1423C5210_sub_1423EFAF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423EFDA2_sub_1423EFAF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    r9 = (u64)(u32)(0xffffULL);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r15);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    r15 = (u64)(u32)(rbp + 1);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(rdx - 1);
    return rax;
}

u64 sub_1423F06D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(xmm[12]);
    xmm[8] = (u64)((u32)(r15));
    xmm[5] = (u64)(xmm[12]);
    xmm[10] = (u64)((u32)(rbp));
    xmm[14] = (u64)(xmm[12]);
    rcx = (u64)(u32)(r9 + r8);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    xmm[8] = (u64)(xmm[8]);
    xmm[0] = (u64)(*(u16*)(r11 + rdx*8));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x3c) = (u16)(xmm[0]);
    xmm[10] = (u64)(xmm[10]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(xmm[8]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(xmm[10]);
    xmm[15] = (u64)(([&](){ u32 _ua = (u32)(xmm[15]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[14] = (u64)(([&](){ u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F0746;
    rcx = (u64)(u32)((u8)(r15));
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ ((u8)(rbp))));
    zf = ((u8)((((u8)(rcx)) ^ ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(rcx)) ^ ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1423F074D;
    L_1423F0746:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_1423F074D:;
    xmm[2] = (u64)(*(u16*)(r11 + rax*8));
    xmm[6] = (u64)(xmm[9]);
    rax = (u64)(*(u16*)(rsp + 0x48));
    xmm[7] = (u64)(xmm[8]);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x140));
    r9 = (u64)(u32)((u32)(rdx));
    xmm[6] = (u64)(xmm[10]);
    r9 = (u64)(u32)((((u32)(r9)) & (1ULL)));
    zf = ((u32)((((u32)(r9)) & (1ULL))) == 0); sf = ((u32)((((u32)(r9)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(r11 + rax*8));
    xmm[7] = (u64)(xmm[10]);
    xmm[7] = (u64)(xmm[2]);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423F08BD;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x130));
    xmm[3] = (u64)(xmm[9]);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[11]);
    *(u16*)(rdi) = (u16)(xmm[7]);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1423F0833;
    xmm[2] = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)((u32)(r13));
    *(u16*)(rdi + 0x20) = (u16)(xmm[3]);
    xmm[3] = (u64)(xmm[9]);
    xmm[3] = (u64)(xmm[15]);
    xmm[3] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rsp + 0x2c));
    *(u16*)(rdi + 0x10) = (u16)(xmm[6]);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x60) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x148));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x64) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x30) = (u16)(xmm[3]);
    xmm[3] = (u64)(xmm[14]);
    xmm[3] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[2]);
    *(u16*)(rdi + 0x40) = (u16)(xmm[3]);
    xmm[3] = (u64)(xmm[8]);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rcx));
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[4]);
    *(u16*)(rdi + 0x50) = (u16)(xmm[3]);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + 4))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(r13 + 1);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + 4))));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)(*(u16*)(rsi + 4))));
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r14)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1423F09DC_sub_1423F06D0(rcx, rdx, r8, r9);
    L_1423F0833:;
    xmm[2] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(rbp + 1);
    *(u16*)(rdi + 0x10) = (u16)(xmm[3]);
    xmm[3] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[4]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[3]);
    xmm[3] = (u64)(xmm[8]);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x60) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    xmm[3] = (u64)(xmm[12]);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x64) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x24));
    xmm[3] = (u64)(xmm[2]);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi + 4))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi + 4)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(*(u16*)(rsp + 0x34));
    *(u16*)(rdi + 0x40) = (u16)(xmm[3]);
    xmm[3] = (u64)(xmm[13]);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x30) = (u16)(xmm[6]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[2]);
    *(u16*)(rdi + 0x50) = (u16)(xmm[3]);
    r13 = (u64)(u32)(((i32)((u32)(r13)) * (i32)(*(u16*)(rsi + 4))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x6c) = (u16)((u32)(rax));
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)(*(u16*)(rsi + 4))));
    rax = (u64)(u32)(r14 + 2);
    r14 = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    r14 = (u64)(u32)(((i32)((u32)(r14)) * (i32)(*(u16*)(rsi + 4))));
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r14)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1423F09DC_sub_1423F06D0(rcx, rdx, r8, r9);
    L_1423F08BD:;
    xmm[2] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[2]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[4]);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1423F094F_sub_1423F06D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x130));
    rax = (u64)(u32)(r8 + 1);
    xmm[2] = (u64)(xmm[3]);
    *(u16*)(rdi) = (u16)(xmm[7]);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    return rax;
}

u64 sub_1423F0E6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(xmm[8]);
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(r13))));
    rdx = (u64)(u32)(rbx + 1);
    rax = (u64)(u32)(rcx + rdx);
    xmm[3] = (u64)((u32)(rsi));
    xmm[3] = (u64)(xmm[3]);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    xmm[4] = (u64)((u32)(rbx));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(r8 + rbx);
    xmm[4] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[3]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[3]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1423F193A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1423F1940:;
    rax = (u64)(*(u16*)(rbp + 0x6a0));
    xmm[0] = (u64)(*(u16*)(rcx + rax));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rcx + rax) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423F1940;
    rdx = (u64)(*(u16*)(rbp + 0x6a0));
    xmm[9] = (u64)(xmm[3]);
    xmm[9] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[14]);
    xmm[9] = (u64)(*(u16*)(&g_rip_142967740));
    return rax;
}

u64 sub_1423F25C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbp + 0xf000001)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(&g_rip_142969BF0) = (u8)(((*(u8*)(&g_rip_142969BF0)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(&g_rip_142969BF0)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(&g_rip_142969BF0)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(&g_rip_142969BF0)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rdx = (u64)(rbp - 0x80);
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x64) = (u16)(0ULL);
    *(u16*)(rsp + 0x68) = (u16)((u16)(r14));
    *(u16*)(rsp + 0x6c) = (u16)(0ULL);
    *(u16*)(rbp - 4) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x20) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x10) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    *(u8*)(rbp - 6) = (u8)(0ULL);
    *(u16*)(rbp) = (u16)(0ULL);
    *(u16*)(rbp + 4) = (u16)((u16)(r10));
    rax = F_1423F02D0_sub_1423F25C1(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x10);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp - 0x80);
    rax = F_1423FD3D0_sub_1423F25C1(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F2742_sub_1423F25C1(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(r15 + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[4] = (u64)(*(u16*)(rsp + 0x30));
    xmm[3] = (u64)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(rbp + 2));
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(rsp + 0x40));
    xmm[1] = (u64)(*(u16*)(r15));
    *(u16*)(rdi) = (u16)(xmm[1]);
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1423F3600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(*(u16*)(r14));
    rax = (u64)(rbp - 0x80);
    r12 = (u64)(*(u16*)(rsp + 0x8c0));
    return rax;
}

u64 sub_1423F3A42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rbp) = (u8)(((*(u8*)(rax + rbp)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[0]);
    r9 = (u64)(xmm[3]);
    return rax;
}

u64 sub_1423F455C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rdx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[5] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[5] = (u64)(*(u16*)(&g_rip_1427D5EB0));
    xmm[8] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[0]);
    *(u16*)(rsp + 0xc00) = (u16)(xmm[13]);
    xmm[0] = (u64)(xmm[3]);
    *(u16*)(rsp + 0xbf0) = (u16)(xmm[14]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1427D5E90));
    xmm[2] = (u64)(*(u16*)(&g_rip_1427D5EA0));
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[12]);
    xmm[5] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[12]);
    xmm[2] = (u64)(xmm[5]);
    xmm[8] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    xmm[8] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[5]);
    xmm[8] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[8] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[3]);
    xmm[8] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969CE0));
    xmm[4] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142969CE0));
    xmm[8] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[5]);
    xmm[13] = (u64)(xmm[4]);
    xmm[14] = (u64)(xmm[4]);
    xmm[12] = (u64)(xmm[3]);
    xmm[12] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[13] = (u64)(xmm[0]);
    xmm[14] = (u64)(xmm[0]);
    xmm[12] = (u64)(xmm[1]);
    xmm[13] = (u64)(xmm[13]);
    xmm[14] = (u64)(xmm[14]);
    xmm[12] = (u64)(xmm[12]);
    xmm[12] = (u64)(xmm[4]);
    rsi = (u64)(u32)(0x10ULL);
    *(u16*)(rbp + 0x6dc) = (u16)((u32)(r15));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x60ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1423F46DA;
    rcx = (u64)(u32)((u32)(r15));
    *(u16*)(rbp + 0x6d8) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1423C5210_sub_1423F455C(rcx, rdx, r8, r9);
    xmm[15] = (u64)(*(u16*)(r14 + 0x10));
    xmm[6] = (u64)(*(u16*)(&g_rip_142969CC0));
    *(u16*)(rbp + 0x6d0) = (u16)(rax);
    L_1423F46DA:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(r15);
    xmm[1] = (u64)(*(u16*)(rcx));
    xmm[11] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[14]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[12]);
    xmm[11] = (u64)(xmm[0]);
    xmm[11] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[8]);
    xmm[11] = (u64)(xmm[15]);
    *(u16*)(rax) = (u16)(xmm[11]);
    xmm[3] = (u64)(xmm[11]);
    { u64 _a = (u64)(r15), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) return F_1423F4781_sub_1423F455C(rcx, rdx, r8, r9);
    rcx = (u64)(r15 - 1);
    rax = (u64)(*(u16*)(rbx + 0x30));
    xmm[1] = (u64)(*(u16*)(rsi + rax));
    rax = (u64)(*(u16*)(rbp + 0x6d0));
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[14]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[12]);
    xmm[2] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423F47D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x1c) = (u16)(((*(u16*)(rbp - 0x1c)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x1c)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1c)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x6d0));
    xmm[11] = (u64)(xmm[3]);
    xmm[11] = (u64)(xmm[4]);
    xmm[11] = (u64)(xmm[9]);
    xmm[11] = (u64)(*(u16*)(&g_rip_142967740));
    goto L_1423F4800;
    xmm[4] = (u64)(*(u16*)(&g_rip_142969CF0));
    L_1423F4800:;
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    xmm[12] = (u64)(xmm[6]);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x70));
    xmm[8] = (u64)(xmm[7]);
    r13 = (u64)(*(u16*)(rbp + 0xbe0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[15] = (u64)(*(u16*)(rsp + 0xbe0));
    r11 = (u64)(u32)(r10 - 1);
    *(u16*)(rbp + 0x50) = (u16)(xmm[1]);
    r15 = (u64)(u32)(1ULL);
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rbp + 0x90) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rbp + 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969CD0));
    *(u16*)(rbp + 0x40) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423F53A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)((((u32)(rax)) & (0x7f800000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7f800000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1423F53DD;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14276EC58)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1423F53DD;
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    L_1423F53DD:;
    return rax;
    return rax;
}

u64 sub_1423F5590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbp = (u64)(rax - 0x1f8);
    rsp = (u64)(((rsp) - (0x2e8ULL)));
    zf = ((u64)(rsp) == (u64)(0x2e8ULL)); cf = ((u64)(rsp) < (u64)(0x2e8ULL)); sf = ((u64)(((rsp) - (0x2e8ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rdx));
    r9 = (u64)(u32)((u16)(r8));
    xmm[2] = (u64)(*(u16*)(rdx + 0x10));
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rax + 8) = (u16)(rsi);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rsi = (u64)(rcx);
    *(u16*)(rax + 0x18) = (u16)(r14);
    r14 = (u64)(rdx);
    xmm[2] = (u64)(xmm[2]);
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rax - 0x18) = (u16)(r15);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rbp + 0x1d8) = (u16)(0x80ULL);
    r15 = (u64)(u32)((u16)(r8));
    rax = (u64)(rbp - 0x30);
    r8 = (u64)(rbp - 0x50);
    *(u16*)(rbp + 0x1d0) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    rax = F_1423F4110_sub_1423F5590(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x1dc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) return F_1423F56DE_sub_1423F5590(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1423F5773(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1404E4380_sub_1423F5773(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (*(u16*)(rbx))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbx))); cf = ((u64)(rax) < (u64)(*(u16*)(rbx))); sf = ((u64)(((rax) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_1423F5773(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425E79F0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423F6A19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rbp);
    r8 = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(*(u16*)(r8 + 0x10));
    { u16 _a = (u16)(*(u16*)(r9 + 0x74)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1423F6A8E_sub_1423F6A19(rcx, rdx, r8, r9);
    xmm[2] = (u64)(xmm[6]);
    xmm[2] = (u64)(*(u16*)(r9 + 0x30));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbx + 0xca0));
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(r9 + 0x60));
    return rax;
}

u64 sub_1423F6DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    r10 = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    *(u16*)(rsp) = (u16)(xmm[11]);
    xmm[11] = (u64)(*(u16*)(&g_rip_142969D50));
    xmm[7] = (u64)(xmm[11]);
    xmm[9] = (u64)(xmm[7]);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F6EFE_sub_1423F6DF0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[8]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[10]);
    r8 = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(*(u16*)(r8 + 0x20));
    xmm[6] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx + 8));
    xmm[8] = (u64)(xmm[6]);
    r9 = (u64)(*(u16*)(rcx + 0x20));
    xmm[8] = (u64)(xmm[6]);
    xmm[10] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(r9 + 8));
    xmm[1] = (u64)(xmm[10]);
    r9 = (u64)(*(u16*)(r9 + 0x20));
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[10]);
    xmm[3] = (u64)(xmm[6]);
    xmm[5] = (u64)(*(u16*)(rax + 0x10));
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[10]);
    return rax;
}

u64 sub_1423F6E9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[5]);
    xmm[10] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[8]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    return rax;
}

u64 sub_1423F6F88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x8b480057ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x8b480057ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x8b480057ULL)); sf = ((u32)((((u32)(rax)) - (0x8b480057ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + rcx*4 + 0x41) = (u16)((((u16)(*(u16*)(rbx + rcx*4 + 0x41)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rbx + rcx*4 + 0x41)) << ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x40) = (u16)(((*(u16*)(rcx + 0x40)) + ((u32)(rbp)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x30) = (u16)(xmm[5]);
    *(u16*)(rcx + 0x70) = (u16)(0ULL);
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rsp + 0x10) = (u16)(xmm[6]);
    *(u16*)(rsp) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rax + 0x10));
    L_1423F6FC0:;
    rax = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(*(u16*)(r8 + 0x20));
    r8 = (u64)(rcx);
    xmm[6] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx + 8));
    xmm[6] = (u64)(xmm[7]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    xmm[1] = (u64)(xmm[7]);
    xmm[0] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[3]);
    xmm[6] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[6]);
    r9 = (u64)(u32)(*(u16*)(rdx + 0x70));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(rdx + 0x70) = (u16)((u32)(r9));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1423F6FC0;
    xmm[4] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1423F7130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x20)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x20)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x20)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    xmm[14] = (u64)(0);
    *(u16*)(rsp + 0x10) = (u16)(xmm[15]);
    xmm[15] = (u64)(0);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[13]);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(r9);
    *(u16*)(rsp) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xc8) = (u16)(xmm[13]);
    rcx = (u64)(*(u16*)(rax + 0x20));
    xmm[7] = (u64)(0);
    rax = (u64)(*(u16*)(rax + 8));
    xmm[5] = (u64)(0);
    xmm[6] = (u64)(0);
    xmm[3] = (u64)(0);
    xmm[4] = (u64)(0);
    xmm[8] = (u64)(0);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    xmm[9] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx + 8));
    xmm[1] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[9]);
    xmm[7] = (u64)(xmm[0]);
    xmm[10] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rcx);
    *(u16*)(rdx + 0x70) = (u16)((u32)(r8));
    xmm[0] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[10]);
    xmm[2] = (u64)(xmm[7]);
    xmm[4] = (u64)(xmm[0]);
    xmm[5] = (u64)(xmm[10]);
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[6] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rsp));
    xmm[3] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[8] = (u64)(xmm[9]);
    return rax;
}

u64 sub_1423F71F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[8]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[13] = (u64)(([&](){ u64 _ua = (u64)(xmm[13]), _ub = (u64)(xmm[8]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(rsp));
    xmm[14] = (u64)(([&](){ u64 _ua = (u64)(xmm[14]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_1423F7947(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) << ((0x44ULL) & 15)) | ((u16)(*(u16*)(rax)) >> ((16 - ((0x44ULL) & 15)) & 15))));
    xmm[0] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969D70));
    return rax;
}

u64 sub_1423F88B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(xmm[1]);
    xmm[6] = (u64)(*(u16*)(r15 + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rbp + 8));
    xmm[10] = (u64)(*(u16*)(r15 + 0x30));
    xmm[5] = (u64)(xmm[10]);
    return rax;
}

u64 sub_1423F9660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) return F_1423F9650_sub_1423F9660(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rsp + 0x30);
    xmm[1] = (u64)(*(u16*)(rdi + 0x14));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x3c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1423F9748(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x6dULL)));
    zf = ((u8)((((u8)(rax)) | (0x6dULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x6dULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp);
    xmm[6] = (u64)(xmm[3]);
    rax = F_1423C5210_sub_1423F9748(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsi + 0x10));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1423F987D_sub_1423F9748(rcx, rdx, r8, r9);
    rdi = (u64)(rax + 0x2c);
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rdi - 0xc) = (u16)(r12);
    rcx = (u64)(u32)((u32)(rdx));
    *(u16*)(rdi - 4) = (u16)(2ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rbp);
    rax = F_1423C5210_sub_1423F9748(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rdi)));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi - 0xc));
    rbx = (u64)(rax);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1423F9748(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi - 0xc));
    rax = F_1423C5280_sub_1423F9748(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    xmm[3] = (u64)(*(u16*)(&g_rip_142969DE0));
    *(u16*)(rdi - 0xc) = (u16)(rbx);
    *(u16*)(rbx + rcx*8) = (u16)(rsi);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = (u64)(u32)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423F9808_sub_1423F9748(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi - 0xc));
    rdx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x50));
    xmm[0] = (u64)(*(u16*)(rax + 0x30));
    xmm[3] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423FA260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(*(u16*)(r9));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423FA2BA_sub_1423FA260(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_1423FA4C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_1423FA3E0_sub_1423FA4C7(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r13 = (u64)(((r13) + (4ULL)));
    zf = ((u64)(((r13) + (4ULL))) == 0); sf = ((u64)(((r13) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r11));
    rbx = (u64)(r9);
    { u64 _a = (u64)(r9), _b = (u64)(*(u16*)(rsp + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1423FA4F3;
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423FA3B0_sub_1423FA4C7(rcx, rdx, r8, r9);
    L_1423FA4F3:;
    r13 = (u64)(*(u16*)(rsp + 0x258));
    r12 = (u64)(*(u16*)(rsp + 0x250));
    rdi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_1423FA856_sub_1423FA4C7(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x200) = (u16)((u32)(r15));
    rax = (u64)(u32)((u32)(r15));
    r8 = (u64)((long long)(i32)((u32)(r15)));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423FA566;
    rcx = (u64)(r10);
    rdx = (u64)(rbp);
    L_1423FA540:;
    rax = (u64)((long long)(short)(*(u16*)(rsp + rcx*4 + 0x130)));
    rdx = (u64)(rdx + 0x10);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    xmm[0] = (u64)(*(u16*)(rsp + rax*8 + 0x30));
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1423FA540;
    rax = (u64)(u32)(*(u16*)(rbp + 0x200));
    L_1423FA566:;
    xmm[11] = (u64)(*(u16*)(&g_rip_142969E40));
    r9 = (u64)(u32)((u32)(r10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423FA619_sub_1423FA4C7(rcx, rdx, r8, r9);
    xmm[5] = (u64)(*(u16*)(&g_rip_1425E7340));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rcx = (u64)(r10 + 1);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(r10);
    if ((sf == of)) { rcx = (u64)(rbx); }
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + rcx*8));
    xmm[0] = (u64)(*(u16*)(rbp + rax*8));
    rax = (u64)(r10 + 0x10);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[4] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[11]);
    return rax;
}

u64 sub_1423FACF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[0] = (u64)(xmm[14]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[13]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[2] = (u64)(*(u16*)(r8 + 0x10));
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    *(u8*)(rdx + 0x20) = (u8)((u8)(rax));
    xmm[6] = (u64)(*(u16*)(rsp + 0x80));
    xmm[10] = (u64)(*(u16*)(rsp + 0x40));
    xmm[11] = (u64)(*(u16*)(rsp + 0x30));
    xmm[12] = (u64)(*(u16*)(rsp + 0x20));
    xmm[13] = (u64)(*(u16*)(rsp + 0x10));
    xmm[14] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1423FADA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(r9));
    xmm[1] = (u64)(*(u16*)(r8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x10) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[6]);
    return rax;
}

u64 sub_1423FB980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xd8ULL)));
    zf = ((u64)(rsp) == (u64)(0xd8ULL)); cf = ((u64)(rsp) < (u64)(0xd8ULL)); sf = ((u64)(((rsp) - (0xd8ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx));
    xmm[5] = (u64)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[5]);
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    xmm[7] = (u64)(xmm[5]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[0]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[10] = (u64)(0);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[15]);
    xmm[13] = (u64)(*(u16*)(r8 + 0x10));
    xmm[15] = (u64)(*(u16*)(r9));
    xmm[14] = (u64)(xmm[13]);
    xmm[12] = (u64)(*(u16*)(&g_rip_142969EA0));
    xmm[9] = (u64)(xmm[13]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[1]);
    xmm[14] = (u64)(xmm[13]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[14]);
    xmm[3] = (u64)(xmm[2]);
    xmm[9] = (u64)(xmm[13]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[13]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[14]);
    xmm[0] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[1]);
    xmm[11] = (u64)(xmm[13]);
    xmm[11] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rsp + 0x10) = (u16)(xmm[0]);
    xmm[11] = (u64)(xmm[11]);
    xmm[11] = (u64)(xmm[11]);
    xmm[11] = (u64)(xmm[3]);
    xmm[11] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[11]);
    xmm[1] = (u64)(xmm[15]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 0x100)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1423FBB0C;
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[5]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[5]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E92C4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(xmm[3]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_1427D1894)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E72A4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[15]);
    xmm[11] = (u64)(xmm[0]);
    goto L_1423FBB13;
    L_1423FBB0C:;
    xmm[11] = (u64)(xmm[12]);
    xmm[6] = (u64)(0);
    L_1423FBB13:;
    xmm[8] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(xmm[8]);
    xmm[3] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[8]);
    return rax;
}

u64 sub_1423FD85B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(xmm[5]);
    *(u16*)(r11 - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[5]);
    xmm[6] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[6]);
    *(u16*)(r11 - 0x28) = (u16)(xmm[7]);
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[10] = (u64)(xmm[1]);
    xmm[10] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    xmm[10] = (u64)(xmm[5]);
    xmm[10] = (u64)(xmm[1]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[10]);
    xmm[10] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x10));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[5]);
    xmm[10] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[12] = (u64)(xmm[10]);
    xmm[12] = (u64)(xmm[13]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[9] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    xmm[9] = (u64)(xmm[5]);
    xmm[9] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[9]);
    xmm[9] = (u64)(xmm[9]);
    xmm[9] = (u64)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[5]);
    xmm[9] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[0]);
    xmm[8] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[1]);
    xmm[8] = (u64)(xmm[5]);
    xmm[5] = (u64)(xmm[9]);
    xmm[1] = (u64)(xmm[6]);
    xmm[5] = (u64)(xmm[13]);
    xmm[8] = (u64)(xmm[1]);
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(xmm[5]);
    xmm[8] = (u64)(xmm[8]);
    xmm[8] = (u64)(xmm[8]);
    xmm[8] = (u64)(xmm[2]);
    xmm[8] = (u64)(xmm[3]);
    return rax;
}

u64 sub_1423FDBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(r8 + 0x72));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(r8 + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[1]);
    *(u8*)(rbp) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_142969EB0));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_142403940_sub_1423FDBD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1423FDC56;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0xffffffffULL);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x38) = (u16)((u16)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x3c) = (u16)(rdi);
    goto L_1423FDC58;
    L_1423FDC56:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1423FDC58:;
    r11 = (u64)(rsp + 0x190);
    return rax;
}

u64 sub_1423FE750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0xc8ULL)));
    zf = ((u64)(rsp) == (u64)(0xc8ULL)); cf = ((u64)(rsp) < (u64)(0xc8ULL)); sf = ((u64)(((rsp) - (0xc8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    *(u16*)(rax - 0x78) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[13]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[14]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[15]);
    { u16 _r = (u16)(*(u16*)(rcx + 0x84)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_1423FEC5C_sub_1423FE750(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[7] = (u64)(*(u16*)(rcx + 0x10));
    xmm[6] = (u64)(*(u16*)(rcx));
    xmm[8] = (u64)(*(u16*)(rcx + 0x20));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[7] = (u64)(xmm[0]);
    return rax;
}

u64 sub_1423FFC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xa0) = (u16)(xmm[8]);
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rbp + 0x80) = (u16)(xmm[7]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[2]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[10] = (u64)(xmm[4]);
    xmm[2] = (u64)(*(u16*)(rdx + 0x70));
    xmm[11] = (u64)(xmm[4]);
    xmm[9] = (u64)(xmm[3]);
    xmm[9] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[0]);
    xmm[11] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[9] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[5]);
    xmm[1] = (u64)(xmm[5]);
    xmm[9] = (u64)(xmm[4]);
    xmm[6] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[10]);
    xmm[0] = (u64)(xmm[2]);
    xmm[11] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[3]);
    xmm[8] = (u64)(8ULL);
    r8 = (u64)(xmm[7]);
    r15 = (u64)(u32)(xmm[8]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[6]);
    xmm[5] = (u64)(xmm[6]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[0]);
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8));
    xmm[3] = (u64)(xmm[0]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[1]);
    xmm[5] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[5]);
    xmm[7] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[4]);
    xmm[4] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rdx + 0x60));
    xmm[1] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[0]);
    xmm[1] = (u64)(xmm[4]);
    xmm[7] = (u64)(xmm[1]);
    xmm[7] = (u64)(xmm[6]);
    *(u16*)(rbp + 0xc0) = (u16)(xmm[7]);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1423FFDBC;
    rdx = (u64)(*(u16*)(rbp + 0xa0));
    rcx = (u64)(rbp + 0x840);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp + 0x840);
    rcx = (u64)(u32)((u32)(r15));
    L_1423FFD80:;
    xmm[1] = (u64)(*(u16*)(rdx + rax));
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[9]);
    xmm[2] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[12]);
    xmm[2] = (u64)(xmm[7]);
    *(u16*)(rax) = (u16)(xmm[2]);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1423FFD80;
    L_1423FFDBC:;
    xmm[10] = (u64)(*(u16*)(&g_rip_142969F90));
    r14 = (u64)(u32)(*(u16*)(rbp + 0x88));
    xmm[13] = (u64)(xmm[10]);
    *(u16*)(rbp + 0x240) = (u16)(xmm[10]);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_1423FFE42_sub_1423FFC30(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x250);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp + 0x250);
    rdx = (u64)(u32)(r14 - 1);
    xmm[1] = (u64)(*(u16*)(r8 + rcx + 0x10));
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[5]);
    return rax;
}

u64 F_1423F47DC_sub_1423F4790(u64, u64, u64, u64);

u64 sub_1423F4790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rbx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[13] = (u64)(*(u16*)(rsp + 0xc00));
    xmm[2] = (u64)(xmm[3]);
    xmm[2] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[10] = (u64)(xmm[1]);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_1423F47DC_sub_1423F4790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x6d0));
    xmm[0] = (u64)(*(u16*)(rax + rcx));
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

} // namespace wow
