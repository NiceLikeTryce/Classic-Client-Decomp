#include "wow/types.h"

namespace wow {

extern void T_sub_141D53560(void*);
void sub_141D53560(u8* p) { T_sub_141D53560(*reinterpret_cast<void**>(p + 0x78)); }

extern u32 A_sub_141D46C50(void*);


extern u32 A_sub_141D40B70(void*);
void sub_141D40B70(u8* p) { if (A_sub_141D40B70(p) == 0x39) p[0x24c] = 1; }

u32 sub_141D6F110(u32 c) { u32 a = 0; while (c) { a++; c >>= 1; } return a; }

extern void T_sub_141D66B80(u32, u32);
void sub_141D66B80() { T_sub_141D66B80(1, 0x70); }

u32 sub_141D67C70(u64 c) { u32 a = 0; while (c >>= 1) a++; return a; }

extern i32 T_sub_141D58C20(void*);
i32 sub_141D58C20(void* p) { if (!p) return -1; return T_sub_141D58C20(p); }

extern i32 T_sub_140A149A0(void*);
i32 sub_140A149A0(void* p) { if (!p) return -1; return T_sub_140A149A0(p); }

u32 sub_141D47D50(u8* p, u32 d, u32 r8, void** r9, void** a5, u32* a6, u32* a7) { u32 r11 = *reinterpret_cast<u32*>(p + 0x40c); u32 rem = d % r11; *r9 = *reinterpret_cast<u8**>(p + 0x3c8) + rem; if (rem + r8 > r11) { *a5 = *reinterpret_cast<void**>(p + 0x3c8); *a6 = *reinterpret_cast<u32*>(p + 0x40c) - rem; *a7 = rem - *reinterpret_cast<u32*>(p + 0x40c) + r8; return 0; } *a5 = nullptr; *a6 = r8; *a7 = 0; return 0; }

extern void A_sub_141D4C130(u8*); extern void B_sub_141D4C130(u8*); void sub_141D4C130(u8* p) { if (*reinterpret_cast<u64*>(p)) A_sub_141D4C130(p); B_sub_141D4C130(p + 0x50); B_sub_141D4C130(p + 0x38); B_sub_141D4C130(p + 0x20); B_sub_141D4C130(p + 8); }








extern u8 g_sub_141D66160; extern void A_sub_141D66160(void*, u16); extern void T_sub_141D66160(u32); void sub_141D66160(u16** p) { for (u32 i = 0; i < *reinterpret_cast<u32*>(p + 1); ++i) A_sub_141D66160(&g_sub_141D66160, (*p)[i]); T_sub_141D66160(0xa); }

u32 sub_141D667E0(u32* p) { return 8 - (p[6] & 7); }

extern u32 T_sub_141D579B0(u8*, u8*); u32 sub_141D579B0(u8* p, u8* q) { if (*reinterpret_cast<u32*>(q + 0x80) != 1) return 0xffffff7d; return T_sub_141D579B0(p, q); }









void sub_141D67860(u8* p, u16 d) { *reinterpret_cast<u32*>(p + 0x1c) = d; *reinterpret_cast<u32*>(p + 0x20) = *reinterpret_cast<u32*>(p + 0x18); }


extern u8* g_sub_141D632A0; u32 sub_141D632A0(void* a, u32* b) { u8* c = g_sub_141D632A0; if (!c) { *b = 0; return 0xfffffc18u; } auto vt = *reinterpret_cast<u32 (*const**)(u8*, void*, u32*)>(c); return vt[0x78 / 8](c, a, b); }

extern u8* g_sub_141D632D0; u32 sub_141D632D0(u32* a, u32* b) { u8* c = g_sub_141D632D0; if (!c) { *b = 0; *a = 0; return 0xfffffc18u; } auto vt = *reinterpret_cast<u32 (*const**)(u8*, u32*, u32*)>(c); return vt[0x50 / 8](c, a, b); }

extern u8* g_sub_141D63300; u32 sub_141D63300(void* a, void* b) { u8* c = g_sub_141D63300; if (!c) return 0xfffffc18u; auto vt = *reinterpret_cast<u32 (*const**)(u8*, void*, void*)>(c); return vt[0x88 / 8](c, a, b); }



extern u8* g_sub_141D648A0; u32 sub_141D648A0(u64, u8* b, void* c, u64, u32 e, u32 f) { u8* p = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(b + 0x70) + 8); auto vt = *reinterpret_cast<void (*const**)(u8*, void*, u32, u32)>(p); vt[0x58 / 8](p, c, e, f); return 0; }


extern u32 A_sub_141D46C50(u8*); u32 sub_141D46C50(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x528); if (q) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[0x90 / 8](q); } if (A_sub_141D46C50(p)) return 0; u8* r = *reinterpret_cast<u8**>(p + 0x528); if (r) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(r); vt[2](r); } *reinterpret_cast<u64*>(p + 0x528) = 0; return 0; }

void sub_141D667A0(u8* p, u16* q) { u32 n = *reinterpret_cast<u32*>(p + 8); for (u32 i = 0; i < n; ++i) *q++ = (*reinterpret_cast<u16**>(p))[i]; }

extern u32 g_sub_141D64C30; void sub_141D64C30(u16** p, u16 d) { u16* a = *p; *a += d; if (*a >= d) return; for (u32 i = 1; i < *reinterpret_cast<u32*>(p + 1); ++i) { if (++(*p)[i] != 0) return; } g_sub_141D64C30 = 0x21; }

extern u8* g_sub_141D630D0; u32 sub_141D630D0() { u8* p = g_sub_141D630D0; if (!p) return 0xfffffc18u; return (*reinterpret_cast<u32 (*const**)(u8*)>(p))[0xa8 / 8](p); }

extern u8* g_sub_141D63330; u32 sub_141D63330(u64 a) { u8* p = g_sub_141D63330; if (!p) return 0xfffffc18u; return (*reinterpret_cast<u32 (*const**)(u8*, u64)>(p))[0x68 / 8](p, a); }

extern u8* g_sub_141D63470; u32 sub_141D63470(u32 a) { u8* p = g_sub_141D63470; if (!p) return 0xfffffc18u; return (*reinterpret_cast<u32 (*const**)(u8*, u32)>(p))[0x80 / 8](p, a); }

u8 sub_141D66B70(u8* p) { return (p[0x18] & 7) == 0; }

void F1_sub_141D42490(u64, u64, u32);
void sub_141D42490(u64 c, u64 d, u64 r8, u32 r9) {
    F1_sub_141D42490(c, r8, r9);
}

void F1_sub_141D42470(u8*, u64, u64, u64, u64);
void sub_141D42470(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D42470(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D456B0(u8*, u64, u64, u64, u64);
void sub_141D456B0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D456B0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D464D0(u8*, u64, u64, u64, u64);
void sub_141D464D0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D464D0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D464F0(u8*, u64, u64, u64, u64);
void sub_141D464F0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D464F0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D46510(u8*, u64, u64, u64, u64);
void sub_141D46510(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D46510(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D46EA0(u8*, u64, u64, u64, u64);
void sub_141D46EA0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D46EA0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141D46590(u8*, u64, u64, bool);
void sub_141D46590(u8* c, u64 d, u64 r8, i32 r9) { F1_sub_141D46590(c ? (c - 0x38) : 0, d, r8, r9 != 0); }

void F1_sub_141D48BB0(u8*, u64, u64, bool);
void sub_141D48BB0(u8* c, u64 d, u64 r8, i32 r9) { F1_sub_141D48BB0(c ? (c - 0x38) : 0, d, r8, r9 != 0); }

u32 sub_141D5E5C0(u32 c) { return c * 0x19660d + 0x3c6ef35f; }

i32 sub_141D5A8A0(u64* c, u8* d) {
    if (!c || !*c || !*(u64*)(*c + 0x20)) return -1;
    u8* rdx = *(u8**)(*c + 0x20);
    c[3] = -1; c[6] = -1; c[7] = -1; c[8] = -1;
    *((i32*)c + 9) = 0; *((i32*)c + 8) = *(i32*)(rdx + 4) >> 1;
    return 0;
}

u64 F_141CDCA40_sub_141D438D0(u64, u64, u64, u64);
u64 F_141D43230_sub_141D438D0(u64, u64, u64, u64);
extern u8 g_rip_1425D00D0;
extern u8 g_rip_1425D1068;
extern u8 g_rip_1428800C0;
extern u8 g_rip_142BCD3B0;
u64 F_141C97620_sub_141D44FE0(u64, u64, u64, u64);
u64 F_141D490AF_sub_141D490B0(u64, u64, u64, u64);
extern u8 g_rip_1425D0EB8;
u64 F_141CD1550_sub_141D490E0(u64, u64, u64, u64);
u64 F_14051D378_sub_141D4CA00(u64, u64, u64, u64);
u64 F_141D4CA90_sub_141D4CA00(u64, u64, u64, u64);
u64 F_141D66800_sub_141D4CA00(u64, u64, u64, u64);
u64 F_141D68BD0_sub_141D4CA00(u64, u64, u64, u64);
u64 F_141D53820_sub_141D53C4A(u64, u64, u64, u64);
u64 F_141D6E220_sub_141D53C4A(u64, u64, u64, u64);
u64 F_141D53820_sub_141D5410F(u64, u64, u64, u64);
extern u8 g_rip_141D56AA0;
u64 F_141D543E0_sub_141D56EA0(u64, u64, u64, u64);
u64 F_141D56BA1_sub_141D56EA0(u64, u64, u64, u64);
u64 F_141D59C60_sub_141D59B70(u64, u64, u64, u64);
u64 F_141D59E70_sub_141D59B70(u64, u64, u64, u64);
u64 F_141D75FD0_sub_141D59B70(u64, u64, u64, u64);
u64 F_141D76310_sub_141D59B70(u64, u64, u64, u64);
extern u8 g_rip_1425D1078;
u64 F_141D63660_sub_141D63D50(u64, u64, u64, u64);
u64 F_141D63830_sub_141D63D50(u64, u64, u64, u64);
u64 F_1403A9A90_sub_141D63D92(u64, u64, u64, u64);
u64 F_141D63660_sub_141D63D92(u64, u64, u64, u64);
u64 F_141CDCA40_sub_141D64160(u64, u64, u64, u64);
u64 F_141CDCBF0_sub_141D64160(u64, u64, u64, u64);
extern u8 g_rip_142881040;
u64 F_141C97620_sub_141D64850(u64, u64, u64, u64);
u64 F_141D67237_sub_141D67280(u64, u64, u64, u64);
u64 F_141D66D00_sub_141D676E0(u64, u64, u64, u64);
u64 F_141D66D00_sub_141D677B0(u64, u64, u64, u64);
u64 F_141D68B11_sub_141D68BBD(u64, u64, u64, u64);
u64 F_141D70DF4_sub_141D70EC0(u64, u64, u64, u64);
u64 F_141D714E6_sub_141D71490(u64, u64, u64, u64);
u64 F_141D05290_sub_141D729E0(u64, u64, u64, u64);
u64 F_141D73F66_sub_141D73F79(u64, u64, u64, u64);
u64 F_141D742A5_sub_141D742B0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D75AE7(u64, u64, u64, u64);

u64 sub_141D410B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D410D1;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141D410D1:;
    rax = (u64)(u32)((u32)(rbx));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D438D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0x58)));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D438FA;
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(rbp - 1);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rbx + rdx*8 + 0x788));
    rax = F_141CDCA40_sub_141D438D0(rcx, rdx, r8, r9);
    *(u16*)(rsi + rbp*2 - 2) = (u16)((u16)(r14));
    L_141D438FA:;
    r8 = (u64)(*(u16*)(rsp + 0x60));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4391F;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + rdx*8 + 0x788));
    rax = F_141D43230_sub_141D438D0(rcx, rdx, r8, r9);
    L_141D4391F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D43928;
    rax = (u64)(u32)(0x25ULL);
    L_141D43928:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D44FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BCD3B0) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x3d8));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D45019;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3d8) = (u16)(rbp);
    L_141D45019:;
    rcx = (u64)(*(u16*)(rbx + 0x3c0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D45039;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3c0) = (u16)(rbp);
    *(u8*)(rbx + 0x3b1) = (u8)((u8)(rbp));
    L_141D45039:;
    rsi = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x534)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141D450B6;
    rdi = (u64)(rbx + 0x638);
    L_141D45050:;
    rdx = (u64)(*(u16*)(rdi - 0x100));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D45080;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428800C0));
    r9 = (u64)(u32)(0x3c2ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D44FE0(rcx, rdx, r8, r9);
    *(u16*)(rdi - 0x100) = (u16)(rbp);
    L_141D45080:;
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D450A8;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428800C0));
    r9 = (u64)(u32)(0x3c7ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D44FE0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbp);
    L_141D450A8:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x534)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D45050;
    L_141D450B6:;
    rsi = (u64)(u32)((u32)(rbp));
    *(u8*)(rbx + 0x58) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0x534) = (u16)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rbx + 0x938)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141D45137;
    rdi = (u64)(rbx + 0xa40);
    L_141D450D1:;
    rdx = (u64)(*(u16*)(rdi - 0x100));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D45101;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428800C0));
    r9 = (u64)(u32)(0x3d4ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D44FE0(rcx, rdx, r8, r9);
    *(u16*)(rdi - 0x100) = (u16)(rbp);
    L_141D45101:;
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D45129;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_1428800C0));
    r9 = (u64)(u32)(0x3d9ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D44FE0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbp);
    L_141D45129:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x938)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D450D1;
    L_141D45137:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3b2)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rbx + 0x7c) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0x938) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141D45166;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1068)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x3b2) = (u8)(0ULL);
    L_141D45166:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D46430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x528));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D464C3;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r10))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80070057ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D464C3;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D464B4;
    rcx = (u64)(*(u16*)(rbx + 0x528));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x528));
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    L_141D464AC:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D464B4:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D464AC;
    rax = (u64)(u32)(0x39ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D464C3:;
    rax = (u64)(u32)(0x25ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D4755E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x60);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_141D481D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rdi) = (u16)(r8);
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rax) = (u16)(r8);
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)((u32)(r8));
    rax = (u64)(u32)(r8 + 0x25);
    return rax;
    return rax;
}

u64 sub_141D48F46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x410));
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0x30ULL);
    return rax;
}

u64 sub_141D490B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x3c0) = (u8)((u8)(rbp));
    rax = (u64)(u32)(0x39ULL);
    return F_141D490AF_sub_141D490B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D490E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141CD1550_sub_141D490E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D49107;
    rcx = (u64)(*(u16*)(rbx + 0x3b8));
    *(u8*)(rbx + 0x3c0) = (u8)((u8)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0EB8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D49107:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D4CA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rax = F_141D4CA90_sub_141D4CA00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rcx + 0x540));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4CA33;
    rcx = (u64)(rax);
    rax = F_14051D378_sub_141D4CA00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    L_141D4CA33:;
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_141D66800_sub_141D4CA00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(rbx + 8);
    L_141D4CA41:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(((rcx) + (0x100ULL)));
    zf = ((u64)(((rcx) + (0x100ULL))) == 0); sf = ((u64)(((rcx) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141D68BD0_sub_141D4CA00(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D4CA41;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = F_14051D378_sub_141D4CA00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = F_14051D378_sub_141D4CA00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14051D378_sub_141D4CA00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D4E630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r15)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r15)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 3) = (u8)(((*(u8*)(rax + 3)) & (0ULL)));
    zf = ((u8)(((*(u8*)(rax + 3)) & (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 3)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r15)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r15)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rax) = (u8)(((*(u8*)(rbx + rax)) & (0ULL)));
    zf = ((u8)(((*(u8*)(rbx + rax)) & (0ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x368) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x36c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x370) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x374) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x378) = (u16)(1ULL);
    return rax;
}

u64 sub_141D4E690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x37c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x380) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x384) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x388) = (u16)(1ULL);
    return rax;
}

u64 sub_141D4E744(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3b0) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3b4) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3b8) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3bc) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_141D4E782(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x3c0) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3c4) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3c8) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_141D4F420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D5334C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc0ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xc0ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xc0ULL)); sf = ((u8)((((u8)(rax)) - (0xc0ULL))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_141D53C4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141D53C93;
    { u16 _a = (u16)(*(u16*)(rsi + 4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141D53C93;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D53C93;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D53C93;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x2000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141D53C93;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141D6E220_sub_141D53C4A(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D53C93;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D53C93:;
    rdx = (u64)(rsi);
    rcx = (u64)(r15);
    rax = F_141D53820_sub_141D53C4A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffff7bULL);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)(0xffffff7cULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D5410F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D54132;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D54141;
    *(u16*)(rsp + 0x58) = (u16)(0xffffff7aULL);
    goto L_141D54132;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    goto L_141D54132;
    *(u16*)(rsp + 0x58) = (u16)(0xffffff75ULL);
    L_141D54132:;
    rdx = (u64)(r13);
    rcx = (u64)(rbp);
    rax = F_141D53820_sub_141D5410F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    L_141D54141:;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D56EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x8c) = (u16)(0ULL);
    return F_141D56BA1_sub_141D56EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffff7dULL);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)((u64)(&g_rip_141D56AA0));
    return F_141D543E0_sub_141D56EA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D57E1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x1f8));
    rdi = (u64)(r8);
    *(u16*)(rbp + 0x5f) = (u16)(rcx);
    r12 = (u64)(rdx);
    return rax;
}

u64 sub_141D59530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141D59B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D59B97;
    L_141D59B75:;
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_141D75FD0_sub_141D59B70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D59C55;
    rdi = (u64)(u32)((((u32)(rdi)) + (3ULL)));
    zf = ((u32)((((u32)(rdi)) + (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D59B75;
    L_141D59B97:;
    rdx = (u64)(u32)(6ULL);
    rcx = (u64)(rbx);
    rax = F_141D59E70_sub_141D59B70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)(rax + rax*4);
    rdi = (u64)(u32)(rdi + rcx*8);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D59BD8;
    rsi = (u64)(u32)((u32)(rax));
    L_141D59BB2:;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rbx);
    rax = F_141D59C60_sub_141D59B70(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(r15);
    rax = F_141D76310_sub_141D59B70(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (3ULL)));
    zf = ((u32)((((u32)(rax)) + (3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D59BB2;
    L_141D59BD8:;
    rdx = (u64)(u32)(6ULL);
    rcx = (u64)(rbx);
    rax = F_141D59E70_sub_141D59B70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rsi = (u64)(u32)(rax*2 + 3);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D59C3A;
    rdi = (u64)(u32)((u32)(rax));
    L_141D59C00:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141D59C60_sub_141D59B70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rbx);
    rax = F_141D59C60_sub_141D59B70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rbx);
    rax = F_141D59C60_sub_141D59B70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rbx);
    rax = F_141D59C60_sub_141D59B70(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D59C00;
    L_141D59C3A:;
    rax = (u64)(u32)((u32)(rsi));
    L_141D59C3C:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D59C55:;
    rax = (u64)(u32)(0xffffffffULL);
    goto L_141D59C3C;
    return rax;
}

u64 sub_141D5A891(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xffffff7dULL);
    return rax;
    *(u16*)(rcx + 0x18) = (u16)(((*(u16*)(rcx + 0x18)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rcx + 0x18)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x18)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D635E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D635E0:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D635F8;
    rbx = (u64)(*(u16*)(rbx + 0x2a0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D635E0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D635F8:;
    rcx = (u64)(*(u16*)(rbx + 0x298));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D63615;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x298) = (u16)(0ULL);
    L_141D63615:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D63C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1078)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D63D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141D63830_sub_141D63D50(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x14));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D63D85;
    r8 = (u64)(rdx);
    r9 = (u64)(u32)(0x20ULL);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141D63660_sub_141D63D50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141D63D85:;
    *(u8*)(rdx) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D63D92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1403A9A90_sub_141D63D92(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D63DE9;
    L_141D63DC0:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D63DE9;
    r8 = (u64)(*(u16*)(r14));
    r9 = (u64)(u32)(0x20ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_141D63660_sub_141D63D92(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403A9A90_sub_141D63D92(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D63DC0;
    L_141D63DE9:;
    rcx = (u64)(rsi);
    rax = F_1403A9A90_sub_141D63D92(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141D64160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_141CDCA40_sub_141D64160(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141CDCBF0_sub_141D64160(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x938) = (u16)((*(u16*)(rdi + 0x938)) + 1); zf = ((u16)(*(u16*)(rdi + 0x938)) == 0);
    r11 = (u64)(rsp + 0x230);
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    return rax;
}

u64 sub_141D64850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D64867;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_141D64867:;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142881040));
    rdx = (u64)(*(u16*)(rdi + 0x70));
    r9 = (u64)(u32)(0x1b2ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D64850(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x70) = (u16)(0ULL);
    return rax;
}

u64 sub_141D649C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D649C0:;
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rdx + r8*2) = (u16)((u16)(r9));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D649C0;
    return rax;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x3eULL)));
    zf = ((u8)((((u8)(rax)) | (0x3eULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x3eULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x7e)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(u32)((((u32)(rbp)) ^ (*(u16*)(rcx + 0x4464aa9f))));
    zf = ((u32)((((u32)(rbp)) ^ (*(u16*)(rcx + 0x4464aa9f)))) == 0); sf = ((u32)((((u32)(rbp)) ^ (*(u16*)(rcx + 0x4464aa9f)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    r10 = (u64)(rdx);
    r9 = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141D64A11;
    rax = (u64)(u32)(r8 - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D64A3F;
    r8 = (u64)(*(u16*)(rcx));
    L_141D64A00:;
    { u16 _a = (u16)(*(u16*)(r8 + rax*2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D64A6D;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141D64A00;
    goto L_141D64A3F;
    L_141D64A11:;
    if (!cf) goto L_141D64A3B;
    rax = (u64)(u32)(r9 - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D64A3F;
    rdx = (u64)(*(u16*)(rdx));
    L_141D64A20:;
    { u16 _a = (u16)(*(u16*)(rdx + rax*2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D64A30;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141D64A20;
    goto L_141D64A3F;
    L_141D64A30:;
    rax = (u64)(u32)(0xffffffffULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((zf || (sf != of)) ? 1 : 0));
    return rax;
    L_141D64A3B:;
    rax = (u64)(u32)(r8 - 1);
    L_141D64A3F:;
    r9 = (u64)(*(u16*)(r10));
    r10 = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(*(u16*)(r9 + rax*2));
    rdx = (u64)(u32)(*(u16*)(r10 + rax*2));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141D64A6D;
    L_141D64A55:;
    if (cf) goto L_141D64A30;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D64A78;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)(*(u16*)(r10 + rax*2));
    r8 = (u64)(u32)(*(u16*)(r9 + rax*2));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141D64A55;
    L_141D64A6D:;
    rax = (u64)(u32)(1ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((zf || (sf != of)) ? 1 : 0));
    return rax;
    L_141D64A78:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(((zf || (sf != of)) ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_141D66960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xcd04) = (u16)(((*(u16*)(rbp + 0xcd04)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + 0xcd04)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0xcd04)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbp);
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    r9 = (u64)(u32)((u8)(rax));
    return rax;
}

u64 sub_141D66F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rcx));
    goto L_141D66F99;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D66F99:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D67280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D672A0;
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rdx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    rdi = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return F_141D67237_sub_141D67280(rcx, rdx, r8, r9);
    L_141D672A0:;
    rcx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((((u32)(r8)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return F_141D67237_sub_141D67280(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rdi));
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0x14) = (u16)((u32)(r11));
    goto L_141D672BD;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D672BD:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D676E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r9);
    r14 = (u64)(r8);
    r9 = (u64)(u32)(8ULL);
    r8 = (u64)(rsp + 0x20);
    r15 = (u64)(rdx);
    r12 = (u64)(rcx);
    rax = F_141D66D00_sub_141D676E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6783E;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D67739;
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u8*)(rax + rbp) = (u8)((u8)(r8));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    L_141D67739:;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D6774E;
    rbx = (u64)(r8);
    rax = (u64)(u32)(1ULL);
    *(u16*)(r14) = (u16)(rbx);
    goto L_141D67840;
    L_141D6774E:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6776A;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D6776A;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rbx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D677E0;
    L_141D6776A:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xe0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D67783;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D67783;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(2ULL);
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D677E0;
    L_141D67783:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xf0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6779C;
    { u8 _r = (u8)((u8)(r8)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D6779C;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(3ULL);
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D677E0;
    L_141D6779C:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xf8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D677B5;
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D677B5;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(4ULL);
    rbx = (u64)(u32)((((u32)(rbx)) & (3ULL)));
    zf = ((u32)((((u32)(rbx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D677E0;
    L_141D677B5:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xfcULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D677CE;
    { u8 _r = (u8)((u8)(r8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D677CE;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(5ULL);
    rbx = (u64)(u32)((((u32)(rbx)) & (1ULL)));
    zf = ((u32)((((u32)(rbx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D677E0;
    L_141D677CE:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xfeULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D67830;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D67830;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(rbx + 6);
    L_141D677E0:;
    r9 = (u64)(u32)(8ULL);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(r15);
    rcx = (u64)(r12);
    rax = F_141D66D00_sub_141D676E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6783E;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6780A;
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u8*)(rax + rbp) = (u8)((u8)(rcx));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    L_141D6780A:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D67830;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(((rbx) | (rcx)));
    zf = ((u64)(((rbx) | (rcx))) == 0); sf = ((u64)(((rbx) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141D677E0;
    *(u16*)(r14) = (u16)(rbx);
    rax = (u64)(u32)(rsi + 1);
    goto L_141D67840;
    L_141D67830:;
    *(u16*)(r14) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(u32)(1ULL);
    goto L_141D67840;
    L_141D6783E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D67840:;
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
    return rax;
}

u64 sub_141D677B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) & (3ULL)));
    zf = ((u32)((((u32)(rbx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D677E0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xfcULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D677CE;
    { u8 _r = (u8)((u8)(r8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D677CE;
    rbx = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)(5ULL);
    rbx = (u64)(u32)((((u32)(rbx)) & (1ULL)));
    zf = ((u32)((((u32)(rbx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D677E0;
    L_141D677CE:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0xfeULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D67830;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D67830;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(rbx + 6);
    L_141D677E0:;
    r9 = (u64)(u32)(8ULL);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(r15);
    rcx = (u64)(r12);
    rax = F_141D66D00_sub_141D677B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6783E;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6780A;
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u8*)(rax + rbp) = (u8)((u8)(rcx));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    L_141D6780A:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D67830;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(((rbx) | (rcx)));
    zf = ((u64)(((rbx) | (rcx))) == 0); sf = ((u64)(((rbx) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141D677E0;
    *(u16*)(r14) = (u16)(rbx);
    rax = (u64)(u32)(rsi + 1);
    goto L_141D67840;
    L_141D67830:;
    *(u16*)(r14) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(u32)(1ULL);
    goto L_141D67840;
    L_141D6783E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D67840:;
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
    return rax;
}

u64 sub_141D68BBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xb18ebeULL)));
    zf = ((u32)((((u32)(rax)) + (0xb18ebeULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xb18ebeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141D68B11_sub_141D68BBD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D6D090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    rsi = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rdx + rax) = (u8)(0x80ULL);
    rcx = (u64)(rdx + rax);
    rax = (u64)(u32)(0x37ULL);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141D6DD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 4));
    return rax;
}

u64 sub_141D70EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D70ED3;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rax + rcx*4 - 4) = (u16)(((*(u16*)(rax + rcx*4 - 4)) | (0x200ULL)));
    zf = ((u16)(((*(u16*)(rax + rcx*4 - 4)) | (0x200ULL))) == 0); sf = ((u16)(((*(u16*)(rax + rcx*4 - 4)) | (0x200ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D70ED3:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x164) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141D70DF4_sub_141D70EC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D71490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(rdi));
    return F_141D714E6_sub_141D71490(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0x10)));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D714CE;
    *(u16*)(r14) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x18)));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    *(u16*)(r14 + 0x18) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    L_141D714CE:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + 0x18))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x18)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D729E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(u32)(r8 + 7);
    rdx = (u64)(u32)(*(u16*)(rdx + 0x60));
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffff8ULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffff8ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffff8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = (u64)(u32)(rdx + rdi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x64)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141D72A60;
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D72A36;
    rdx = (u64)(u32)(0x10ULL);
    rax = F_141D05290_sub_141D729E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D72A4C;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x60));
    *(u16*)(rbx + 0x68) = (u16)(((*(u16*)(rbx + 0x68)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + 0x68)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x68)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rbx + 0x70) = (u16)(rax);
    L_141D72A36:;
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_141D05290_sub_141D729E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D72A5E;
    L_141D72A4C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D72A5E:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D72A60:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(rdx + rdi);
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x58))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x58)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x58)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D73F79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    return F_141D73F66_sub_141D73F79(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D742B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    return F_141D742A5_sub_141D742B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D75AE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) goto L_141D75AEC;
    rax = (u64)(r8);
    L_141D75AEC:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D75AE7(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141D793DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r10 = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)(rax*4);
    return rax;
}

} // namespace wow
