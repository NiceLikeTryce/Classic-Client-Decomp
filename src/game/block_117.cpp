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

extern u8 g_rip_1425D0018;
extern u8 g_rip_1BC8CE20A;
u64 F_141D40040_sub_141D40140(u64, u64, u64, u64);
extern u8 g_rip_1425D1080;
extern u8 g_rip_14287FDD0;
extern u8 g_rip_14287FE00;
extern u8 g_rip_14287FE10;
u64 F_141C90900_sub_141D424A0(u64, u64, u64, u64);
u64 F_141CCF9F0_sub_141D424A0(u64, u64, u64, u64);
u64 F_141D42500_sub_141D424A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141D43750(u64, u64, u64, u64);
u64 F_141C9FDD0_sub_141D43750(u64, u64, u64, u64);
u64 F_141CDCA40_sub_141D43750(u64, u64, u64, u64);
u64 F_141CDCBF0_sub_141D43750(u64, u64, u64, u64);
u64 F_141D401B0_sub_141D43750(u64, u64, u64, u64);
u64 F_141D43230_sub_141D43750(u64, u64, u64, u64);
u64 F_141D419A0_sub_141D44D20(u64, u64, u64, u64);
u64 F_141D44790_sub_141D44D20(u64, u64, u64, u64);
u64 F_141CD1550_sub_141D46CA0(u64, u64, u64, u64);
extern u8 g_rip_1425D0E58;
extern u8 g_rip_142880170;
u64 F_141C97620_sub_141D47100(u64, u64, u64, u64);
extern u8 g_rip_1425D0EC0;
u64 F_1404FEE30_sub_141D49510(u64, u64, u64, u64);
u64 F_141CA0610_sub_141D49510(u64, u64, u64, u64);
extern u8 g_rip_141D4EEE0;
u64 F_14050EF1C_sub_141D4CE90(u64, u64, u64, u64);
extern u8 g_rip_142881514;
extern u8 g_rip_142881518;
extern u8 g_rip_14288151C;
extern u8 g_rip_142881520;
extern u8 g_rip_142881524;
extern u8 g_rip_142881528;
extern u8 g_rip_14288152C;
extern u8 g_rip_142881530;
extern u8 g_rip_142881534;
extern u8 g_rip_142881538;
extern u8 g_rip_14288153C;
extern u8 g_rip_142881540;
extern u8 g_rip_142881544;
extern u8 g_rip_142881548;
extern u8 g_rip_14288154C;
u64 F_1404FF610_sub_141D508D0(u64, u64, u64, u64);
u64 F_14051D370_sub_141D508D0(u64, u64, u64, u64);
u64 F_141D66B90_sub_141D508D0(u64, u64, u64, u64);
u64 F_141D66D00_sub_141D508D0(u64, u64, u64, u64);
u64 F_141D66E80_sub_141D508D0(u64, u64, u64, u64);
u64 F_141D67870_sub_141D508D0(u64, u64, u64, u64);
extern u8 g_rip_1428813CC;
extern u8 g_rip_1428813F4;
u64 F_1404FEE30_sub_141D51980(u64, u64, u64, u64);
u64 F_141D51290_sub_141D51980(u64, u64, u64, u64);
u64 F_141D66CB0_sub_141D51980(u64, u64, u64, u64);
u64 F_141D66D00_sub_141D51980(u64, u64, u64, u64);
u64 F_141D687A0_sub_141D51980(u64, u64, u64, u64);
u64 F_141D73180_sub_141D54B40(u64, u64, u64, u64);
u64 F_141577370_sub_141D58880(u64, u64, u64, u64);
u64 F_141D05270_sub_141D58880(u64, u64, u64, u64);
u64 F_141D05290_sub_141D58880(u64, u64, u64, u64);
u64 F_141D052F0_sub_141D58880(u64, u64, u64, u64);
u64 F_141D53750_sub_141D58880(u64, u64, u64, u64);
u64 F_141D53820_sub_141D58880(u64, u64, u64, u64);
u64 F_141D539F0_sub_141D58880(u64, u64, u64, u64);
u64 F_141D53A30_sub_141D58880(u64, u64, u64, u64);
u64 F_141D53CD0_sub_141D58880(u64, u64, u64, u64);
u64 F_141D58C30_sub_141D58880(u64, u64, u64, u64);
u64 F_141D70580_sub_141D58880(u64, u64, u64, u64);
u64 F_141D70750_sub_141D58880(u64, u64, u64, u64);
u64 F_141D709A0_sub_141D58880(u64, u64, u64, u64);
u64 F_141D70AC0_sub_141D58880(u64, u64, u64, u64);
u64 F_141D70F40_sub_141D58880(u64, u64, u64, u64);
extern u8 g_rip_1425EC808;
extern u8 g_rip_1425EC80C;
extern u8 g_rip_143299650;
extern u8 g_rip_182BBD323;
u64 F_141D634F0_sub_141D63D00(u64, u64, u64, u64);
u64 F_141D63900_sub_141D63D00(u64, u64, u64, u64);
extern u8 g_rip_142881130;
u64 F_141D67A60_sub_141D673B0(u64, u64, u64, u64);
u64 F_141D67BA0_sub_141D673B0(u64, u64, u64, u64);
u64 F_141D66D00_sub_141D67870(u64, u64, u64, u64);
u64 F_141D67A60_sub_141D67870(u64, u64, u64, u64);
u64 F_14051D378_sub_141D6DCF0(u64, u64, u64, u64);
u64 F_14051D38C_sub_141D6DCF0(u64, u64, u64, u64);

u64 sub_141D40140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x488));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D40158;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x488) = (u16)(rdi);
    L_141D40158:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x249)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D4016E;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1068)))(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x249) = (u8)((u8)(rdi));
    L_141D4016E:;
    *(u8*)(rbx + 0x24a) = (u8)((u8)(rdi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0x58) = (u8)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(&g_rip_1BC8CE20A))));
    zf = ((u8)((u8)(rbx)) == (u8)(*(u8*)(&g_rip_1BC8CE20A))); cf = ((u8)((u8)(rbx)) < (u8)(*(u8*)(&g_rip_1BC8CE20A))); sf = ((u8)((((u8)(rbx)) - (*(u8*)(&g_rip_1BC8CE20A)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x4878f119ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x4878f119ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x4878f119ULL)); sf = ((u32)((((u32)(rax)) - (0x4878f119ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x38LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rdx); }
    return F_141D40040_sub_141D40140(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D40F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rsp + 0x38);
    rdx = (u64)(rbp);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdi + rdx*8 + 0x258));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D40FBC;
    rbx = (u64)(u32)(0x3cULL);
    goto L_141D4108C;
    L_141D40FBC:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)((u64)(&g_rip_14287FDD0));
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(r9 + 0x17);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D40FED;
    rbx = (u64)(u32)(0x3cULL);
    goto L_141D4108C;
    L_141D40FED:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x70);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D4100B;
    rbx = (u64)(u32)(0x3cULL);
    goto L_141D4108C;
    L_141D4100B:;
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(*(u16*)(rdx + 2));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D4105C;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D4104C;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D4103C;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D4105C;
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rax) = (u16)(6ULL);
    goto L_141D4106A;
    L_141D4103C:;
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rax) = (u16)(5ULL);
    goto L_141D4106A;
    L_141D4104C:;
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rax) = (u16)(3ULL);
    goto L_141D4106A;
    L_141D4105C:;
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rax) = (u16)(2ULL);
    L_141D4106A:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    *(u16*)(r14) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(0xfcULL);
    *(u16*)(rsi) = (u16)(0xf8ULL);
    { u16 _a = (u16)(*(u16*)(rdx + 2)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u16*)(rsi));
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_141D4108C:;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1080)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D410AC;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    L_141D410AC:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D410C1;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    L_141D410C1:;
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

u64 sub_141D41D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r10));
    goto L_141D41D48;
    rdx = (u64)(u32)(0x10ULL);
    goto L_141D41D48;
    rdx = (u64)(u32)(0x18ULL);
    goto L_141D41D48;
    rdx = (u64)(u32)(0x20ULL);
    L_141D41D48:;
    rcx = (u64)(u32)(*(u16*)(rbp + r13 - 0x30));
    r13 = (u64)(u32)(0xfffeULL);
    rax = (u64)(u32)((u16)(rdx));
    *(u16*)(rsp + 0x4e) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x52) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x42));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rcx = (u64)((u64)(&g_rip_14287FE00));
    *(u16*)(rsi) = (u16)((u32)(r15));
    rsi = (u64)(r8);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14287FE10));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x4c) = (u16)((u16)(rax));
    if (zf) { rcx = (u64)(rdx); }
    return rax;
}

u64 sub_141D424A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x38LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x38LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)((u32)(r9));
    rdi = (u64)(r8);
    if (zf) { rcx = (u64)(rdx); }
    rdx = (u64)(rsp + 0x30);
    rax = F_141C90900_sub_141D424A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rax = F_141CCF9F0_sub_141D424A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 0x3f0cff26) = (u16)(((*(u16*)(rbp + 0x3f0cff26)) - ((u32)(rsp)) - (cf ? 1 : 0)));
    return F_141D42500_sub_141D424A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D43750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x220ULL)));
    zf = ((u64)(rsp) == (u64)(0x220ULL)); cf = ((u64)(rsp) < (u64)(0x220ULL)); sf = ((u64)(((rsp) - (0x220ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)((long long)(i32)((u32)(r9)));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(rcx - 0x38);
    rbp = (u64)(r8);
    if (zf) { rbx = (u64)(r14); }
    { u8 _a = (u8)(*(u8*)(rbx + 0x58)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D4379A;
    rcx = (u64)(rbx);
    rax = F_141D401B0_sub_141D43750(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D4382E;
    L_141D4379A:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D43829;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x784)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D43829;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D43801;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D43801;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x200ULL);
    rax = F_1404FF610_sub_141D43750(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x79);
    r8 = (u64)(u32)(0xffULL);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(*(u16*)(rbx + rdx*8));
    rax = F_141CDCA40_sub_141D43750(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_141CDCBF0_sub_141D43750(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rsi - 1);
    rcx = (u64)(rbp);
    rdx = (u64)(rsp + 0x20);
    rax = F_141C9FDD0_sub_141D43750(rcx, rdx, r8, r9);
    *(u8*)(rsi + rbp - 1) = (u8)((u8)(r14));
    L_141D43801:;
    r8 = (u64)(*(u16*)(rsp + 0x250));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D43824;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + rdx*8 + 0x788));
    rax = F_141D43230_sub_141D43750(rcx, rdx, r8, r9);
    L_141D43824:;
    rax = (u64)(u32)((u32)(r14));
    goto L_141D4382E;
    L_141D43829:;
    rax = (u64)(u32)(0x25ULL);
    L_141D4382E:;
    r11 = (u64)(rsp + 0x220);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D44D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xb0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xb0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xb0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)((((u8)(*(u8*)(rcx + rcx*4 + 0x74)) >> ((0x24ULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 + 0x74)) << ((8 - ((0x24ULL) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rsp + 0xc8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_141D419A0_sub_141D44D20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D44D82;
    { u16 _a = (u16)(*(u16*)(rsp + 0xc8)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D44D82;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D44D82;
    rcx = (u64)(rbx);
    rax = F_141D44790_sub_141D44D20(rcx, rdx, r8, r9);
    goto L_141D44D9E;
    L_141D44D82:;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = (u64)(*(u16*)(rcx + 0x9710));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D44D9E;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141D44D9E:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0x90));
    *(u8*)(rbx + 0x24c) = (u8)((u8)(r14));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D45559(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x37af040) = (u16)((((u16)(*(u16*)(rbp - 0x37af040)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rbp - 0x37af040)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D46CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx - 0x38);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rdi); }
    rcx = (u64)(*(u16*)(rbx + 0x528));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D46CCC;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    L_141D46CCC:;
    rcx = (u64)(rbx);
    rax = F_141CD1550_sub_141D46CA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D46CF3;
    rcx = (u64)(*(u16*)(rbx + 0x528));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D46CF1;
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x528) = (u16)(rdi);
    L_141D46CF1:;
    rax = (u64)(u32)((u32)(rdi));
    L_141D46CF3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D46EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x3b8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D46ED0;
    *(u8*)(rcx + 0x3b8) = (u8)((u8)(rax));
    L_141D46ED0:;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(0xdc38ee7d4266fc36));
    rbx = (u64)(u32)((((u32)(rbx)) | (*(u16*)(rdi - 0x7ab7a203))));
    zf = ((u32)((((u32)(rbx)) | (*(u16*)(rdi - 0x7ab7a203)))) == 0); sf = ((u32)((((u32)(rbx)) | (*(u16*)(rdi - 0x7ab7a203)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(rcx + 0x380);
    rdx = (u64)(u32)(0x3b8ULL);
    if (zf) { rax = (u64)(rdx); }
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D46EFB;
    *(u8*)(rax) = (u8)(0ULL);
    L_141D46EFB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D47100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_142880170));
    r9 = (u64)(u32)(0x20dULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D47100(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rdi) = (u16)(r15);
    rcx = (u64)(rbx + 0x380);
    if (zf) { rcx = (u64)(r13); }
    rcx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E58)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(rbx + 0x378);
    r13 = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0x3b0ULL);
    if (zf) { rdi = (u64)(rax); }
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141D47167;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1068)))(rcx, rdx, r8, r9);
    *(u8*)(rdi) = (u8)(0ULL);
    L_141D47167:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D48F2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3e) = (u8)(((*(u8*)(rbx - 0x3e)) >> (1ULL)));
    zf = ((u8)(((*(u8*)(rbx - 0x3e)) >> (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3e)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(((rax) + (0x19ULL)));
    zf = ((u64)(((rax) + (0x19ULL))) == 0); sf = ((u64)(((rax) + (0x19ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0EC0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D492D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x19ULL)));
    zf = ((u32)((((u32)(rax)) & (0x19ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_141D49510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141D4951E;
    rcx = (u64)(rbp + 0x4f);
    rax = F_141CA0610_sub_141D49510(rcx, rdx, r8, r9);
    L_141D4951E:;
    rax = (u64)(u32)(*(u16*)(rbp - 0x11));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbp - 1));
    *(u16*)(rdi + 0x210) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbp + 0x7f))));
    r8 = (u64)(u32)((u32)(rax));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_141D49510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x7f));
    rdx = (u64)(u32)(0ULL);
    *(u16*)(rdi + 0x21c) = (u16)(((*(u16*)(rdi + 0x21c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x21c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x21c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x21c));
    rcx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_141D4A670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x198);
    rdx = (u64)(u32)(0x1d0ULL);
    if (zf) { rax = (u64)(rdx); }
    *(u16*)(rax) = (u16)(0xffffffffULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141D4CE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = F_14050EF1C_sub_141D4CE90(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 0x70) = (u16)(rdi);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050EF1C_sub_141D4CE90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)((u64)(&g_rip_141D4EEE0));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141D4D190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xc0ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + 0x1ad0b0) = (u8)(((*(u8*)(r9 + 0x1ad0b0)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + 0x1ad0b0)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x1ad0b0)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x5374b33a) = (u8)(((*(u8*)(rbx - 0x5374b33a)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x5374b33a)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x5374b33a)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xb0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xb0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xb0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D508D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(r8);
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    r8 = (u64)(u32)(0xa0ULL);
    rax = F_1404FF610_sub_141D508D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(&g_rip_14288153C));
    rcx = (u64)(rbp);
    r9 = (u64)(u32)((((u32)(r9)) >> (3ULL)));
    zf = ((u32)((((u32)(r9)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66B90_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(r13 + 0x88);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881540));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66E80_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881544));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(r13 + 0x90) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)(*(u16*)(&g_rip_142881548));
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D67870_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(*(u16*)(&g_rip_14288154C));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(r13 + 0x94) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D50C17;
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0x28ULL);
    rax = F_14051D370_sub_141D508D0(rcx, rdx, r8, r9);
    *(u16*)(r13 + 0x98) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D50A03;
    L_141D509E1:;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rax) = (u16)(8ULL);
    L_141D509EA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D509EC:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D50A03:;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r13 + 0x94)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141D50C17;
    L_141D50A20:;
    rax = (u64)(*(u16*)(r13 + 0x98));
    rcx = (u64)(r15 + r15*4);
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881520));
    rdi = (u64)(rax + rcx*8);
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    r8 = (u64)(rdi);
    rax = F_141D66E80_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881524));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    r8 = (u64)(rdi + 9);
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881528));
    r9 = (u64)(u32)((((u32)(r9)) >> (3ULL)));
    zf = ((u32)((((u32)(r9)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66B90_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(*(u16*)(&g_rip_14288152C));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rsp + 0x58);
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdi + 0x18))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 0x18)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(((*(u16*)(rdi + 0x18)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x18)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x18)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881530));
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdi + 0x18))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 0x18)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(((*(u16*)(rdi + 0x18)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0x18)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x18)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)(*(u16*)(&g_rip_142881534));
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D67870_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881538));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D50C07;
    rcx = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)(0x10ULL);
    rax = F_14051D370_sub_141D508D0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509E1;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0x1c)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_141D50C07;
    L_141D50B80:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbp);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881514));
    r14 = (u64)(u32)((u32)(rbx));
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (*(u16*)(rdi + 0x20))));
    zf = ((u64)(((r14) + (*(u16*)(rdi + 0x20)))) == 0); sf = ((u64)(((r14) + (*(u16*)(rdi + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + 0x78));
    r8 = (u64)(r14);
    rax = F_141D66E80_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x58);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142881518));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    rcx = (u64)(rbp);
    *(u8*)(r14 + 8) = (u8)((u8)(rax));
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)(*(u16*)(&g_rip_14288151C));
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D67870_sub_141D508D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D509EA;
    rax = (u64)(u32)(*(u8*)(rdi + 0x1c));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D50B80;
    L_141D50C07:;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(*(u16*)(r13 + 0x94)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D50A20;
    L_141D50C17:;
    rax = (u64)(u32)(1ULL);
    goto L_141D509EC;
    return rax;
}

u64 sub_141D51980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D51980:;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x88);
    r9 = (u64)(u32)((u32)(r12));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66CB0_sub_141D51980(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D51B53;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D51980;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x90);
    r9 = (u64)(u32)(*(u16*)(&g_rip_1428813F4));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D51980(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D51B53;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(r14 + 0x588) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x90));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D51A43;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D51A43;
    rax = (u64)(*(u16*)(rsi + 8));
    { u16 _a = (u16)(*(u16*)(rax + 0x1010)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D51A2A;
    r8 = (u64)(*(u16*)(rax + 0x68));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rax) = (u16)(2ULL);
    rax = (u64)(u32)(1ULL);
    goto L_141D51B55;
    L_141D51A2A:;
    *(u16*)(rax + 0x1ad0) = (u16)((*(u16*)(rax + 0x1ad0)) + 1); zf = ((u16)(*(u16*)(rax + 0x1ad0)) == 0);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rax) = (u16)(2ULL);
    rax = (u64)(u32)(1ULL);
    goto L_141D51B55;
    L_141D51A43:;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x90);
    r9 = (u64)(u32)(*(u16*)(&g_rip_1428813CC));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rdx + 0x78));
    rax = F_141D66D00_sub_141D51980(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D51B53;
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    rdx = (u64)(u32)(*(u16*)(r14 + 0x588));
    *(u16*)(r14 + 0x590) = (u16)((u32)(rax));
    rax = (u64)(r13*2);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x100ULL)));
    zf = ((u64)(((rcx) + (0x100ULL))) == 0); sf = ((u64)(((rcx) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax*8);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x598) = (u16)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D51AB0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D51AF8;
    L_141D51AB0:;
    rax = (u64)(*(u16*)(rsi + 8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r9 = (u64)(u32)(*(u16*)(r14 + 0x590));
    rdx = (u64)(u32)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    rdx = (u64)(rsi);
    rcx = (u64)(rax + 0x100);
    rax = (u64)(*(u16*)(rax + r13*8 + 0xc0));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r15);
    rax = F_141D51290_sub_141D51980(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D51B53;
    L_141D51AF8:;
    { u16 _a = (u16)(*(u16*)(rsp + 0xa8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D51B4C;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(rbp*4);
    rdx = (u64)(r14 + 0x5a4);
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rcx + r13*8 + 0x80));
    rax = F_1404FEE30_sub_141D51980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)((u32)(rbp));
    r9 = (u64)(*(u16*)(rcx + r13*8 + 0x80));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x558));
    r9 = (u64)(((r9) + (rbx)));
    zf = ((u64)(((r9) + (rbx))) == 0); sf = ((u64)(((r9) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + r13*8 + 0xc0));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rax = F_141D687A0_sub_141D51980(rcx, rdx, r8, r9);
    L_141D51B4C:;
    rax = (u64)(u32)(1ULL);
    goto L_141D51B55;
    L_141D51B53:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D51B55:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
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
    return rax;
}

u64 sub_141D54B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x88)));
    rdx = (u64)(*(u16*)(rbx + 0x68));
    rcx = (u64)(rax + rax*4);
    r15 = (u64)(rdx + rcx*8);
    goto L_141D54B5B;
    r15 = (u64)(*(u16*)(rbx + 0x68));
    rdx = (u64)(r15);
    L_141D54B5B:;
    r14 = (u64)(u32)(0xffffff7dULL);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D54B6B;
    r13 = (u64)(u32)((u32)(r14));
    goto L_141D54B7A;
    L_141D54B6B:;
    rcx = (u64)(r8);
    rax = F_141D73180_sub_141D54B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x68));
    r13 = (u64)(u32)((u32)(rax));
    L_141D54B7A:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D54B8A;
    rcx = (u64)(rdx);
    rax = F_141D73180_sub_141D54B40(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_141D54B8A:;
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 4)));
    rdx = (u64)(0xffffffffffffff0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141D58880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0xe0));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r9);
    r13 = (u64)(r8);
    r14 = (u64)(rdx);
    r15 = (u64)(rcx);
    rbx = (u64)(0xffffffffffffff75ULL);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D588F9;
    r9 = (u64)(u32)(0x2134ULL);
    r8 = (u64)(rsp + 0x20);
    rax = F_141D58C30_sub_141D58880(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-0x80LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141D588DC;
    goto L_141D58B69;
    L_141D588DC:;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141D58B67;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D588F4;
    rax = (u64)(u32)(0xffffff7cULL);
    goto L_141D58B69;
    L_141D588F4:;
    rsi = (u64)(rsp + 0x20);
    L_141D588F9:;
    rdx = (u64)(r13);
    rcx = (u64)(r15);
    rax = F_141D539F0_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D58B67;
    rcx = (u64)(rdi);
    rax = F_141577370_sub_141D58880(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x80) = (u16)(2ULL);
    rax = F_141D70580_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58ABA;
    rbp = (u64)(*(u16*)(rsp + 0xd8));
    r13 = (u64)(*(u16*)(rsp + 0xd0));
    L_141D58940:;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D589CE;
    rdi = (u64)(u32)(*(u16*)(rbp));
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(r13));
    rax = F_141D70750_sub_141D58880(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58974;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58974;
    L_141D58961:;
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D58B17;
    rbp = (u64)(((rbp) + (4ULL)));
    zf = ((u64)(((rbp) + (4ULL))) == 0); sf = ((u64)(((rbp) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D58961;
    L_141D58974:;
    rcx = (u64)(rsi);
    rax = F_141D70750_sub_141D58880(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0xd8));
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(r15);
    r8 = (u64)(u32)(*(u16*)(rbp));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rbp) = (u16)((u32)(r8));
    rdx = (u64)(*(u16*)(r13));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D589AC;
    r8 = (u64)(u32)(r8*4);
    rax = F_141D052F0_sub_141D58880(rcx, rdx, r8, r9);
    goto L_141D589B6;
    L_141D589AC:;
    rdx = (u64)(u32)(4ULL);
    rax = F_141D05290_sub_141D58880(rcx, rdx, r8, r9);
    L_141D589B6:;
    *(u16*)(r13) = (u16)(rax);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58B67;
    rax = (u64)((long long)(short)(*(u16*)(rbp)));
    *(u16*)(rcx + rax*4 - 4) = (u16)((u32)(rdi));
    L_141D589CE:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x80)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141D58A53;
    rcx = (u64)(rsi);
    rax = F_141D70750_sub_141D58880(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r14 + 0x98);
    rax = F_141D70F40_sub_141D58880(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(r14 + 0x98);
    rcx = (u64)(r15);
    rax = F_141D70AC0_sub_141D58880(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(r14 + 0x98);
    rax = F_141D709A0_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D58A53;
    rcx = (u64)(rsp + 0x40);
    rax = F_141D53CD0_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58A53;
    r8 = (u64)(*(u16*)(rsp + 0xc8));
    r9 = (u64)(rsp + 0x40);
    rdx = (u64)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x80) = (u16)(3ULL);
    rax = F_141D53A30_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D58B37;
    L_141D58A53:;
    r9 = (u64)(u32)(0x2134ULL);
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_141D58C30_sub_141D58880(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-0x80LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141D58B9F;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141D58B3C;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D58B98;
    { u16 _a = (u16)(*(u16*)(r14 + 0x80)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D58AA2;
    rcx = (u64)(rsi);
    rax = F_141D70750_sub_141D58880(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x1f8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D58B81;
    L_141D58AA2:;
    rcx = (u64)(rsi);
    rax = F_141D70580_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D58940;
    L_141D58AB2:;
    r13 = (u64)(*(u16*)(rsp + 0xc0));
    L_141D58ABA:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x80)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D58B98;
    rdi = (u64)(u32)((u32)(r12));
    L_141D58AD0:;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(r14 + 0x98);
    rax = F_141D709A0_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58BA6;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D58B37;
    r8 = (u64)(*(u16*)(rsp + 0xc8));
    r9 = (u64)(rsp + 0x40);
    rdx = (u64)(r13);
    rcx = (u64)(r15);
    rax = F_141D53A30_sub_141D58880(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D58B3C;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D58AD0;
    L_141D58B13:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141D58B69;
    L_141D58B17:;
    rdx = (u64)(*(u16*)(r13));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58B28;
    rcx = (u64)(r15);
    rax = F_141D05270_sub_141D58880(rcx, rdx, r8, r9);
    L_141D58B28:;
    rax = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(r13) = (u16)(r12);
    *(u16*)(rax) = (u16)((u32)(r12));
    L_141D58B37:;
    rbx = (u64)(u32)(0xffffff7bULL);
    L_141D58B3C:;
    rdx = (u64)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(r15);
    rax = F_141D53820_sub_141D58880(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0xc8));
    rcx = (u64)(r15);
    rax = F_141D53750_sub_141D58880(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x80) = (u16)(2ULL);
    L_141D58B67:;
    rax = (u64)(u32)((u32)(rbx));
    L_141D58B69:;
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D58B81:;
    rdx = (u64)(r14 + 0x98);
    r8 = (u64)(rsi);
    rcx = (u64)(r15);
    rax = F_141D70AC0_sub_141D58880(rcx, rdx, r8, r9);
    goto L_141D58AB2;
    L_141D58B98:;
    rbx = (u64)(u32)(0xffffff7cULL);
    goto L_141D58B3C;
    L_141D58B9F:;
    rbx = (u64)(u32)(0xffffff80ULL);
    goto L_141D58B3C;
    L_141D58BA6:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D58B13;
    L_141D58BB0:;
    r9 = (u64)(u32)(0x2134ULL);
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_141D58C30_sub_141D58880(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D58B37;
    rcx = (u64)(rsi);
    rax = F_141D70750_sub_141D58880(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x1f8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D58BFB;
    rcx = (u64)(rsi);
    rax = F_141D70580_sub_141D58880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D58BB0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D58B37;
    r12 = (u64)(u32)(1ULL);
    goto L_141D58BB0;
    L_141D58BFB:;
    r8 = (u64)(rsi);
    rdx = (u64)(r14 + 0x98);
    rcx = (u64)(r15);
    rax = F_141D70AC0_sub_141D58880(rcx, rdx, r8, r9);
    goto L_141D58AD0;
    return rax;
}

u64 sub_141D5E420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D5E420:;
    r13 = (u64)(u32)((u32)(r10));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5E4BF;
    r8 = (u64)(rax);
    rcx = (u64)(u32)(r11 + rsi*2);
    rax = (u64)(u32)(rsi*4);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)((long long)(i32)((u32)(rax)));
    r10 = (u64)(rsi);
    rax = (u64)(u32)(r11 + rsi*2);
    r14 = (u64)(((r14) << (2ULL)));
    zf = ((u64)(((r14) << (2ULL))) == 0); sf = ((u64)(((r14) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(rbx - 4);
    r10 = (u64)(((r10) - (rdx)));
    zf = ((u64)(r10) == (u64)(rdx)); cf = ((u64)(r10) < (u64)(rdx)); sf = ((u64)(((r10) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (r12)));
    zf = ((u64)(((r10) + (r12))) == 0); sf = ((u64)(((r10) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rdx)));
    zf = ((u64)(r12) == (u64)(rdx)); cf = ((u64)(r12) < (u64)(rdx)); sf = ((u64)(((r12) - (rdx))) >> (63)) & 1; of = 0;
    r9 = (u64)(r15 + rdx*4);
    r15 = (u64)((long long)(i32)((u32)(rcx)));
    r15 = (u64)(((r15) - (rdx)));
    zf = ((u64)(r15) == (u64)(rdx)); cf = ((u64)(r15) < (u64)(rdx)); sf = ((u64)(((r15) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)((u32)(rax));
    r13 = (u64)(u32)(rax*4);
    rdx = (u64)(rax*4);
    L_141D5E480:;
    rax = (u64)(u32)(*(u16*)(r8 - 8));
    r8 = (u64)(r8 + 0x10);
    *(u16*)(r9 + r12*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 - 0x14));
    *(u16*)(r9 + r10*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 - 0x10));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 - 0xc));
    *(u16*)(r9 + r15*4) = (u16)((u32)(rax));
    r9 = (u64)(((r9) + (r14)));
    zf = ((u64)(((r9) + (r14))) == 0); sf = ((u64)(((r9) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5E480;
    r15 = (u64)(*(u16*)(rbp));
    r14 = (u64)(*(u16*)(rbp + 0x18));
    r12 = (u64)(*(u16*)(rbp + 0x10));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5E4C6;
    goto L_141D5E4FC;
    L_141D5E4BF:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D5E507;
    rdx = (u64)(r10);
    L_141D5E4C6:;
    rax = (u64)(r14 + rdx);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi + rax*4);
    rax = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rsi))));
    r9 = (u64)(rsi*4);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r13))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r13))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(r8)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    rdx = (u64)(r15 + rax*4);
    L_141D5E4EB:;
    rax = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rcx + 4);
    *(u16*)(rdx) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5E4EB;
    L_141D5E4FC:;
    rdx = (u64)(*(u16*)(rbp + 8));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbp + 0x20));
    L_141D5E507:;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    r14 = (u64)(((r14) + (rcx)));
    zf = ((u64)(((r14) + (rcx))) == 0); sf = ((u64)(((r14) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(r12);
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    *(u16*)(rbp + 0x18) = (u16)(r14);
    *(u16*)(rbp + 0x20) = (u16)(rax);
    r10 = (u64)(u32)(0ULL);
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5E420;
    r14 = (u64)(*(u16*)(rbp + 0x28));
    { u64 _a = (u64)(r14), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D5E584;
    rdx = (u64)(r15);
    r8 = (u64)(r14 - 4);
    rdx = (u64)(((rdx) - (rdi)));
    zf = ((u64)(rdx) == (u64)(rdi)); cf = ((u64)(rdx) < (u64)(rdi)); sf = ((u64)(((rdx) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) >> (2ULL)));
    zf = ((u64)(((r8) >> (2ULL))) == 0); sf = ((u64)(((r8) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rcx = (u64)(rdi + 4);
    r10 = (u64)(r8*4);
    L_141D5E560:;
    rax = (u64)(u32)(*(u16*)(rdx + rcx - 4));
    *(u16*)(rcx - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 0x10);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5E560;
    L_141D5E584:;
    { u64 _a = (u64)(r10), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141D5E5A3;
    r15 = (u64)(((r15) - (rdi)));
    zf = ((u64)(r15) == (u64)(rdi)); cf = ((u64)(r15) < (u64)(rdi)); sf = ((u64)(((r15) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi + r10*4);
    r14 = (u64)(((r14) - (r10)));
    zf = ((u64)(r14) == (u64)(r10)); cf = ((u64)(r14) < (u64)(r10)); sf = ((u64)(((r14) - (r10))) >> (63)) & 1; of = 0;
    L_141D5E593:;
    rax = (u64)(u32)(*(u16*)(rcx + r15));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 4);
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5E593;
    L_141D5E5A3:;
    rbx = (u64)(*(u16*)(rbp + 0x60));
    rsi = (u64)(*(u16*)(rbp + 0x68));
    rdi = (u64)(*(u16*)(rbp + 0x70));
    rsp = (u64)(rbp + 0x30);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D631E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(&g_rip_143299650));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63206;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rax));
    *(u16*)(r8) = (u16)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0xfffffc18ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141D63206:;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsi = (u64)(u32)(0xd68a25abULL);
    *(u16*)(rbp + rbp*8 - 0x29639937) = (u16)(((*(u16*)(rbp + rbp*8 - 0x29639937)) - (0x8b4c3536ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x1536419ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1536419ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1536419ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63260;
    *(u16*)(rcx + 0xc) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(&g_rip_1425EC808));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1425EC80C));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    rax = (u64)(u32)(0xfffffc18ULL);
    return rax;
    L_141D63260:;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(rcx);
    rcx = (u64)(r8);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    r9 = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_143299650));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D6328C;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u32)(rax));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0xfffffc18ULL);
    return rax;
    L_141D6328C:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdx);
    rdx = (u64)(r9);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D63D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(r9 + 0x2a0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = F_141D63900_sub_141D63D00(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x2a0) = (u16)(rax);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x6e8ULL)));
    zf = ((u64)(((rsp) + (0x6e8ULL))) == 0); sf = ((u64)(((rsp) + (0x6e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(&g_rip_182BBD323)); *(u16*)(&g_rip_182BBD323) = (u16)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141D634F0_sub_141D63D00(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x14) = (u16)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D64130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) + (0xb4ULL)));
    zf = ((u64)(((rax) + (0xb4ULL))) == 0); sf = ((u64)(((rax) + (0xb4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x200ULL);
    return rax;
}

u64 sub_141D673B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r8);
    *(u16*)(r8) = (u16)((u32)(rbp));
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    L_141D673D2:;
    r11 = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(*(u16*)(rbx + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141D67426;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    L_141D673E0:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(r11));
    r8 = (u64)(u32)(*(u16*)(rax + rdx*4));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D67494;
    rax = (u64)(u32)(0x20ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    rcx = (u64)(rbx);
    rax = F_141D67BA0_sub_141D673B0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(*(u16*)(rbx + 0x14));
    rcx = (u64)(u32)((u32)(rbp));
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x14) = (u16)((u32)(r11));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(*(u16*)(rbx + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D673E0;
    L_141D67426:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6746C;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(r8*8);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x18));
    rcx = (u64)(u32)(0x20ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)((((u32)(rdx)) & (*(u16*)(rax + rcx*4))));
    zf = ((u32)((((u32)(rdx)) & (*(u16*)(rax + rcx*4)))) == 0); sf = ((u32)((((u32)(rdx)) & (*(u16*)(rax + rcx*4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D67513;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    L_141D6746C:;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_141D67A60_sub_141D673B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D673D2;
    L_141D6747F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D67494:;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)((u64)(&g_rip_142881130));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D674C7;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D674BA;
    rax = (u64)(u32)(*(u8*)(r8 + rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x18ULL)));
    zf = ((u32)((((u32)(rax)) + (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D674E5;
    L_141D674BA:;
    rcx = (u64)(((rcx) >> (8ULL)));
    zf = ((u64)(((rcx) >> (8ULL))) == 0); sf = ((u64)(((rcx) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x10ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D674E5;
    L_141D674C7:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D674DD;
    rcx = (u64)(((rcx) >> (0x10ULL)));
    zf = ((u64)(((rcx) >> (0x10ULL))) == 0); sf = ((u64)(((rcx) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rax));
    rax = (u64)(u32)((((u32)(rax)) + (8ULL)));
    zf = ((u32)((((u32)(rax)) + (8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D674E5;
    L_141D674DD:;
    rcx = (u64)(((rcx) >> (0x18ULL)));
    zf = ((u64)(((rcx) >> (0x18ULL))) == 0); sf = ((u64)(((rcx) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rax));
    L_141D674E5:;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_141D67509;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(*(u16*)(rax + rcx*4));
    rcx = (u64)(rbx);
    rax = F_141D67BA0_sub_141D673B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x14) = (u16)((*(u16*)(rbx + 0x14)) + 1); zf = ((u16)(*(u16*)(rbx + 0x14)) == 0);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rbp));
    L_141D67509:;
    rax = (u64)(u32)(1ULL);
    goto L_141D6747F;
    L_141D67513:;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_142881130));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D67560;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D67544;
    rax = (u64)(u32)(*(u8*)(rdx + rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x18ULL)));
    zf = ((u32)((((u32)(rax)) + (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    goto L_141D6747F;
    L_141D67544:;
    rcx = (u64)(((rcx) >> (8ULL)));
    zf = ((u64)(((rcx) >> (8ULL))) == 0); sf = ((u64)(((rcx) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rax));
    rax = (u64)(u32)((((u32)(rax)) + (0x10ULL)));
    zf = ((u32)((((u32)(rax)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    goto L_141D6747F;
    L_141D67560:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D67584;
    rcx = (u64)(((rcx) >> (0x10ULL)));
    zf = ((u64)(((rcx) >> (0x10ULL))) == 0); sf = ((u64)(((rcx) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rax));
    rax = (u64)(u32)((((u32)(rax)) + (8ULL)));
    zf = ((u32)((((u32)(rax)) + (8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    goto L_141D6747F;
    L_141D67584:;
    rcx = (u64)(((rcx) >> (0x18ULL)));
    zf = ((u64)(((rcx) >> (0x18ULL))) == 0); sf = ((u64)(((rcx) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + rax));
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    goto L_141D6747F;
    return rax;
}

u64 sub_141D67870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6797C;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x18));
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141D678C0;
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(8ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbp);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(rsp + 0x58);
    if (cf) { rbx = (u64)(u32)((u32)(rax)); }
    r9 = (u64)(u32)((u32)(rbx));
    rax = F_141D66D00_sub_141D67870(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6796D;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    L_141D678C0:;
    rbx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) >> (3ULL)));
    zf = ((u32)((((u32)(rbx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D67952;
    L_141D678D0:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D678F7;
    r9 = (u64)(u32)(8ULL);
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_141D66D00_sub_141D67870(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6796D;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141D678D0;
    goto L_141D6794F;
    L_141D678F7:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D67930;
    L_141D67900:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x14));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141D67912;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-4LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-4LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-4LL)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D67921;
    L_141D67912:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_141D67A60_sub_141D67870(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6796D;
    L_141D67921:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141D67900;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6794F;
    L_141D67930:;
    r9 = (u64)(u32)(8ULL);
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_141D66D00_sub_141D67870(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6796D;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141D67930;
    L_141D6794F:;
    rsi = (u64)(u32)((((u32)(rsi)) & (7ULL)));
    zf = ((u32)((((u32)(rsi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141D67952:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6797C;
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_141D66D00_sub_141D67870(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D6797C;
    L_141D6796D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D6797C:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D6A800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x50))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x2c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x4c))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x30));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x48))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x34));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x44))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x38));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x40))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x3c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x3c))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x40));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x38))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x44));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x34))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + 0x48));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(u32)(*(u16*)(r9 + 0x4c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x2c))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x50));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x28))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x54));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x24))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x58));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x20))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x5c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x1c))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x60));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x18))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x64));
    return rax;
}

u64 sub_141D6AABE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 4)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 8)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x18)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0xc)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x14)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x10)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x10)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x14)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0xc)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x18)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 8)));
    return rax;
}

u64 sub_141D6AB12(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x1c)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 4)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x28)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 - 8)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r11 - 4)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r8 + 0x24)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r11)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D6BD41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL)));
    zf = ((u8)((((u8)(rax)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 8))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 + 0xc));
    return rax;
}

u64 sub_141D6C31F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x63) = (u8)(((*(u8*)(rcx + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x63) = (u8)(((*(u8*)(rcx + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rcx + 0x63) = (u8)(((*(u8*)(rcx + 0x63)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + 0x63)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + 0x63)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + 0x63)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x4dULL)));
    zf = ((u8)((((u8)(rax)) & (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rbx + 4)));
    r11 = (u64)(r11 + 4);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 4)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 8)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x1c)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0xc)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x18)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x10)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x14)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x14)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x10)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x18)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0xc)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x1c)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 8)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x20)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 4)));
    return rax;
}

u64 sub_141D6C6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rbx + 4);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 4)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    return rax;
}

u64 sub_141D6D2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 3) = (u16)((((u16)(*(u16*)(rcx + 3)) << ((0xc5ULL) & 15)) | ((u16)(*(u16*)(rcx + 3)) >> ((16 - ((0xc5ULL) & 15)) & 15))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(r8 - 0x76a32842);
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((7ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((7ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rcx - 0x74bb0851);
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx - 0xa44f);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rdx));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0xcULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0xcULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((0xfULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((0xfULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x6b901122);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rcx - 0x5986bc72);
    r11 = (u64)(u32)((((u32)((u32)(r11)) >> ((0xaULL) & 31)) | ((u32)((u32)(r11)) << ((32 - ((0xaULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((7ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((7ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (0xfd987193ULL)));
    zf = ((u32)((((u32)(r8)) + (0xfd987193ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xfd987193ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r15))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0xcULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0xcULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) >> ((0xfULL) & 31)) | ((u32)((u32)(r9)) << ((32 - ((0xfULL) & 31)) & 31))));
    rbx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x49b40821ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x49b40821ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x49b40821ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((0xaULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((0xaULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf61e2562ULL)));
    zf = ((u32)((((u32)(rax)) + (0xf61e2562ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xf61e2562ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rcx - 0x16493856);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x88))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x88)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x88)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((5ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc040b340ULL)));
    zf = ((u32)((((u32)(rax)) + (0xc040b340ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc040b340ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((9ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((9ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx - 0x29d0efa3);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x265e5a51ULL)));
    zf = ((u32)((((u32)(rax)) + (0x265e5a51ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x265e5a51ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0xeULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0xeULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 0x2441453);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x78))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x78)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x78)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    r10 = (u64)(u32)((((u32)((u32)(r10)) >> ((0xcULL) & 31)) | ((u32)((u32)(r10)) << ((32 - ((0xcULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 0x275e197f);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((5ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r10 - 0x182c0438);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D6DCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rsi = (u64)(r8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    r9 = (u64)(rax*8);
    rcx = (u64)(r9 + 1);
    if (!zf) { rcx = (u64)(r9); }
    rax = F_14051D38C_sub_141D6DCF0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D6DD37;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D6DD37:;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6DD44;
    rax = F_14051D378_sub_141D6DCF0(rcx, rdx, r8, r9);
    L_141D6DD44:;
    *(u16*)(rdi) = (u16)(rbx);
    rax = (u64)(u32)(1ULL);
    *(u16*)(rsi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D71540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    r10 = (u64)((long long)(short)(*(u16*)(rcx + 0x34)));
    rsi = (u64)(u32)((u32)(r8));
    r11 = (u64)(rdx);
    r9 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141D71559;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D71559:;
    rax = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rbx = (u64)(rax + r10*4);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(rbx));
    cf = ((u32)((u32)(rdi)) >> ((0xaULL) & 31)) & 1;
    if (!cf) goto L_141D71592;
    *(u16*)(rcx + 0x168) = (u16)((*(u16*)(rcx + 0x168)) + 1); zf = ((u16)(*(u16*)(rcx + 0x168)) == 0);
    rax = (u64)(u32)(r10 + 1);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(0xffffffffULL);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D71592:;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D7159F;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D7162E;
    L_141D7159F:;
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u8)(rdi));
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rdi = (u64)(u32)((((u32)(rdi)) & (0x100ULL)));
    zf = ((u32)((((u32)(rdi)) & (0x100ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(0x200ULL);
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rbp))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D715DD;
    L_141D715C0:;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rbx = (u64)(rbx + 4);
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rcx = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(rbp)); }
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D715C0;
    L_141D715DD:;
    rbp = (u64)(*(u16*)(rsp + 0x18));
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D71617;
    *(u16*)(r11 + 0x10) = (u16)((u32)(rdx));
    *(u16*)(r11 + 0xc) = (u16)((u32)(rdi));
    rax = (u64)((long long)(short)(*(u16*)(r9 + 0x10)));
    rax = (u64)(((rax) + (*(u16*)(r9))));
    zf = ((u64)(((rax) + (*(u16*)(r9)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r9)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0x168));
    *(u16*)(r11 + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r9 + 0x20));
    rcx = (u64)((long long)(i32)((u32)(r10)));
    rcx = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(r11 + 0x18) = (u16)(rcx);
    *(u16*)(r11 + 8) = (u16)((u32)(r8));
    L_141D71617:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D7162E;
    *(u16*)(r9 + 0x10) = (u16)(((*(u16*)(r9 + 0x10)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(r9 + 0x10)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(r9 + 0x10)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r10 + 1);
    *(u16*)(r9 + 0x168) = (u16)((*(u16*)(r9 + 0x168)) + 1); zf = ((u16)(*(u16*)(r9 + 0x168)) == 0);
    *(u16*)(r9 + 0x34) = (u16)((u32)(rax));
    L_141D7162E:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D71AA9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rax + 1))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax + 1)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax + 1)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x7c)));
    *(u16*)(rbx + 0x58) = (u16)(((*(u16*)(rbx + 0x58)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x58)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x58)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x80)));
    *(u16*)(rbx + 0x60) = (u16)(((*(u16*)(rbx + 0x60)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x60)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x60)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x84)));
    *(u16*)(rbx + 0x68) = (u16)(((*(u16*)(rbx + 0x68)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x68)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x68)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    r14 = (u64)(u32)(((i32)((u32)(r14)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r14)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r14)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x78) = (u16)(r15);
    if (zf) { rax = (u64)(u32)((u32)(r8)); }
    r15 = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    return rax;
}

extern u8 g_rip_14285EF00;
u64 F_141D574C0_sub_141D54EA0(u64, u64, u64, u64);
extern u8 g_rip_142880AE0;
u64 F_141D05270_sub_141D6E840(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
u64 F_1404FD1B0_sub_141D740D0(u64, u64, u64, u64);
u64 F_141D73BA0_sub_141D740D0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D75DB0(u64, u64, u64, u64);
u64 F_141D73E70_sub_141D75DB0(u64, u64, u64, u64);
u64 F_141D741B0_sub_141D75DB0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D7B7B0(u64, u64, u64, u64);
u64 F_141D6F350_sub_141D7B7B0(u64, u64, u64, u64);
u64 F_141D729E0_sub_141D7B7B0(u64, u64, u64, u64);
u64 F_141D7D710_sub_141D7D400(u64, u64, u64, u64);

u64 sub_141D45F48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x10ULL);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x18ULL);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x20ULL);
    { u64 _d = (u64)(rcx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rdx + r9*4 + 0x1d4652c));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)(*(u16*)(rsp + 0x40)) * (i32)(0xeULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141D46DD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D46E6D;
    rax = (u64)(r11);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D46E58;
    xmm[2] = (u64)(*(u16*)(&g_rip_14285EF00));
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffffffc0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffffffc0ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141D46E00:;
    xmm[0] = (u64)(*(u16*)(rax));
    r8 = (u64)(u32)((((u32)(r8)) + (0x40ULL)));
    zf = ((u32)((((u32)(r8)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rax) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x30));
    xmm[1] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    rax = (u64)(((rax) + (0x40ULL)));
    zf = ((u64)(((rax) + (0x40ULL))) == 0); sf = ((u64)(((rax) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D46E00;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141D46E6D;
    L_141D46E58:;
    rdx = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    L_141D46E60:;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ (0x80ULL)));
    zf = ((u8)(((*(u8*)(rax)) ^ (0x80ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D46E60;
    L_141D46E6D:;
    rcx = (u64)(*(u16*)(rdi + 0x528));
    r8 = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rdx = (u64)(rbx);
    r9 = (u64)(r11);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x98)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x39ULL)));
    zf = ((u32)((((u32)(rax)) & (0x39ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x39ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D47DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)(u32)((u32)(rdx));
    r11 = (u64)(rcx + 0x3d4);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rcx + 0x390);
    rdx = (u64)(u32)(0x40cULL);
    rbx = (u64)(u32)((u32)(r8));
    if (zf) { r11 = (u64)(rdx); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(r11));
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(0x3c8ULL);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rdi = (u64)(rax); }
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) + (*(u16*)(rdi))));
    zf = ((u64)(((rax) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141D47E4D;
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r11));
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(r11))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(r11))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(r11))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(r11)))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rdx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    L_141D47E4D:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_141D4A160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) { rax = (u64)(u32)(*(u16*)(rbp - 0x28)); }
    goto L_141D4A1C7;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4A178;
    { u16 _a = (u16)(*(u16*)(rax + 0x5c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D4A178;
    rcx = (u64)(u32)(*(u16*)(rax + 0x64));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax + 0x60))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax + 0x60)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax + 0x60)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141D4A182;
    L_141D4A178:;
    rax = (u64)(*(u16*)(rdi + 0x1f0));
    rcx = (u64)(u32)(*(u16*)(rax + 0x3c));
    L_141D4A182:;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141D4A1A7;
    rax = (u64)(((rax) << (0x20ULL)));
    zf = ((u64)(((rax) << (0x20ULL))) == 0); sf = ((u64)(((rax) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141D4A1AF;
    L_141D4A1A7:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    L_141D4A1AF:;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141D4A1C7;
    rax = (u64)(u32)((u32)(r12));
    r10 = (r10 & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x20));
    L_141D4A1C7:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _d = (u64)(rbx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbp - 0x20) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4A1DD;
    rcx = (u64)(rax + 1);
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    L_141D4A1DD:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rax + 1);
    if (zf) { rcx = (u64)(rax); }
    rax = (u64)(u32)((u32)(r11));
    return rax;
}

u64 sub_141D54EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + rcx*4 - 0x31) = (u8)(((*(u8*)(r11 + rcx*4 - 0x31)) | ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r11 + rcx*4 - 0x31)) | ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r11 + rcx*4 - 0x31)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141D574C0_sub_141D54EA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbp + 0x60));
    rsi = (u64)(*(u16*)(rbp + 0x70));
    rdi = (u64)(*(u16*)(rbp + 0x78));
    xmm[6] = (u64)(*(u16*)(rbp + 0x20));
    rsp = (u64)(rbp + 0x30);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D57DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142880AE0));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D5AF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r8 + 4);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    xmm[1] = (u64)(*(u16*)(r11 + rax*4));
    rax = (u64)(u32)(r10 + 2);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[4] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(long long)(i32)rax;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(*(u16*)(r11 + rax*4));
    rax = (u64)(u32)(r15 - 1);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(long long)(i32)rax;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx) = (u16)(xmm[4]);
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(rdx + 8);
    xmm[1] = (u64)(*(u16*)(r11 + rax*4));
    rax = (u64)(u32)(r10 + 1);
    xmm[4] = (u64)(xmm[1]);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(long long)(i32)rax;
    return rax;
}

u64 sub_141D5B4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r9));
    r12 = (u64)(u32)((((u32)(r12)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r12)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r12)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    L_141D5B4A6:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11) = (u16)((u32)(rax));
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5B4A6;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D5B5C5;
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r12))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rax)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5B586;
    rax = (u64)(u32)(r14 - 3);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r12))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rax)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)((u32)(rax));
    r12 = (u64)(u32)(r12 + rax*4);
    L_141D5B4F0:;
    xmm[1] = (u64)(*(u16*)(rbx));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r11) = (u16)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(rbx + 4));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx - 4) = (u16)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r8 - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r11 + 4) = (u16)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx - 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 - 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r11 + 8) = (u16)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(rbx + 0xc));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0xc) = (u16)(xmm[0]);
    rdx = (u64)(((rdx) - (0x10ULL)));
    zf = ((u64)(rdx) == (u64)(0x10ULL)); cf = ((u64)(rdx) < (u64)(0x10ULL)); sf = ((u64)(((rdx) - (0x10ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r8 - 0xc)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    r8 = (u64)(((r8) - (0x10ULL)));
    zf = ((u64)(r8) == (u64)(0x10ULL)); cf = ((u64)(r8) < (u64)(0x10ULL)); sf = ((u64)(((r8) - (0x10ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 + 0xc) = (u16)(xmm[2]);
    r11 = (u64)(((r11) + (0x10ULL)));
    zf = ((u64)(((r11) + (0x10ULL))) == 0); sf = ((u64)(((r11) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5B4F0;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D5B5C5;
    L_141D5B586:;
    rbx = (u64)(((rbx) - (r11)));
    zf = ((u64)(rbx) == (u64)(r11)); cf = ((u64)(rbx) < (u64)(r11)); sf = ((u64)(((rbx) - (r11))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (r11)));
    zf = ((u64)(rsi) == (u64)(r11)); cf = ((u64)(rsi) < (u64)(r11)); sf = ((u64)(((rsi) - (r11))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(r12))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(r12))); cf = ((u32)((u32)(r14)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(r14)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(r14)));
    L_141D5B595:;
    xmm[1] = (u64)(*(u16*)(rbx + r11));
    r11 = (u64)(r11 + 4);
    rdx = (u64)(rdx - 4);
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + r11 - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(r8 + rdx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r11 - 4) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5B595;
    L_141D5B5C5:;
    xmm[6] = (u64)(*(u16*)(rbp + 0x20));
    xmm[7] = (u64)(*(u16*)(rbp + 0x10));
    rsp = (u64)(rbp + 0x38);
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

u64 sub_141D6138B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r10 + rax - 4) = (u16)(xmm[0]);
    *(u16*)(rax - 4) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax));
    xmm[2] = (u64)(*(u16*)(r10 + rax));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D630B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_143299650));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D630C2;
    rax = (u64)(u32)(0xfffffc18ULL);
    return rax;
    L_141D630C2:;
    rax = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(xmm[0]);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D66B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x28) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x38) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x48) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x58) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x68) = (u16)(xmm[1]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D69E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(rbx - 3);
    xmm[1] = (u64)(*(u16*)(rsp + r9*8));
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    xmm[0] = (u64)(xmm[3]);
    rdx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) + (4ULL)));
    zf = ((u32)((((u32)(r8)) + (4ULL))) == 0); sf = ((u32)((((u32)(r8)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rsp + rax*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rsp + r9*8) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(*(u16*)(rsp + rax*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    *(u16*)(rsp + rax*8) = (u16)(xmm[1]);
    rax = (u64)(u32)(rdx - 2);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rsp + rax*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsp + r9*8 + 8));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_141D6E840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6EAAF;
    *(u16*)(rbx + 0x44) = (u16)((u32)(rdi));
    r15 = (u64)((long long)(i32)((u32)(r14)));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D6E95C;
    r9 = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(rdi);
    r11 = (u64)(u32)(1ULL);
    L_141D6E864:;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r9 + r8)));
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_141D6E871;
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    L_141D6E871:;
    r12 = (u64)(u32)(*(u16*)(rbx + 0x40));
    r10 = (u64)(u32)((u32)(r12));
    r13 = (u64)(u32)((long long)(signed char)(*(u8*)(r9 + r8)));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141D6E94B;
    rax = (u64)(*(u16*)(rbx + 0x20));
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(r13))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(r13))); cf = ((u32)((u32)(r12)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(r12)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r8*4));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0x10ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xff00ffULL)));
    zf = ((u32)((((u32)(rdx)) & (0xff00ffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xff00ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xf0f0f0fULL)));
    zf = ((u32)((((u32)(rcx)) & (0xf0f0f0fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xf0f0f0fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx*4);
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx*4);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x33333333ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x33333333ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x33333333ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r12));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(u32)((((u32)(rsi)) >> (1ULL)));
    zf = ((u32)((((u32)(rsi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rsi = (u64)(u32)((((u32)(rsi)) & (0x55555555ULL)));
    zf = ((u32)((((u32)(rsi)) & (0x55555555ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x55555555ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D6E94B;
    L_141D6E910:;
    rax = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(u32)(*(u8*)(r8 + rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rax + rcx*4) = (u16)((u32)(r11));
    r9 = (u64)(*(u16*)(rbx + 0x30));
    r10 = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + r9)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D6E910;
    L_141D6E94B:;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D6E864;
    goto L_141D6E960;
    L_141D6E95C:;
    r10 = (u64)(u32)(*(u16*)(rbx + 0x40));
    L_141D6E960:;
    rcx = (u64)(u32)(0x1fULL);
    r12 = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    r13 = (u64)(u32)((u32)(rdi));
    r12 = (u64)(u32)((((u32)(r12)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r12)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r12)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbp + 0x48)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141D6EA9A;
    r11 = (u64)(rdi);
    r9 = (u64)(rdi);
    L_141D6E990:;
    rcx = (u64)(u32)(0x20ULL);
    rsi = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rbx + 0x40))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rbx + 0x40))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rbx + 0x40))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rbx + 0x40)))) >> (31)) & 1; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0x10ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0x10ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (8ULL)));
    zf = ((u32)((((u32)(r8)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0xff00ffULL)));
    zf = ((u32)((((u32)(r8)) & (0xff00ffULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xff00ffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (4ULL)));
    zf = ((u32)((((u32)(r8)) << (4ULL))) == 0); sf = ((u32)((((u32)(r8)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0xf0f0f0fULL)));
    zf = ((u32)((((u32)(rdx)) & (0xf0f0f0fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xf0f0f0fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx*4);
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx*4);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x33333333ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x33333333ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x33333333ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + rcx);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x55555555ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x55555555ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x55555555ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + rdx*4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(rax + rdx*4);
    if (!zf) goto L_141D6EA8D;
    rcx = (u64)(u32)(rdi + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D6EA44;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + r11*4);
    L_141D6EA30:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141D6EA44;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D6EA30;
    L_141D6EA44:;
    { u64 _a = (u64)(r9), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141D6EA69;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rax + r9*4);
    L_141D6EA51:;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D6EA69;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D6EA51;
    L_141D6EA69:;
    rdx = (u64)(u32)(0x7fffULL);
    rcx = (u64)(u32)((u32)(r14));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r10))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rcx)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(rdx)); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((((u32)(rax)) | (0xffff0000ULL)));
    zf = ((u32)((((u32)(rax)) | (0xffff0000ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffff0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0xfULL)));
    zf = ((u32)((((u32)(rax)) << (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    L_141D6EA8D:;
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(*(u16*)(rbp + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D6E990;
    L_141D6EA9A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D6EA9C:;
    rbx = (u64)(*(u16*)(rbp + 0x40));
    rsp = (u64)(rbp);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D6EAAF:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6EAC0;
    rcx = (u64)(r13);
    rax = F_141D05270_sub_141D6E840(rcx, rdx, r8, r9);
    L_141D6EAC0:;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6EAD1;
    rcx = (u64)(r13);
    rax = F_141D05270_sub_141D6E840(rcx, rdx, r8, r9);
    L_141D6EAD1:;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6EAE2;
    rcx = (u64)(r13);
    rax = F_141D05270_sub_141D6E840(rcx, rdx, r8, r9);
    L_141D6EAE2:;
    rdx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6EAF3;
    rcx = (u64)(r13);
    rax = F_141D05270_sub_141D6E840(rcx, rdx, r8, r9);
    L_141D6EAF3:;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6EB04;
    rcx = (u64)(r13);
    rax = F_141D05270_sub_141D6E840(rcx, rdx, r8, r9);
    L_141D6EB04:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(u32)(0xffffffffULL);
    goto L_141D6EA9C;
    return rax;
}

u64 sub_141D6EF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x78));
    r15 = (u64)(*(u16*)(rsp + 0x80));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rsi);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x53405e53) = (u16)(((*(u16*)(rax + 0x53405e53)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + 0x53405e53)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x53405e53)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[7] = (u64)(0);
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[0]);
    if (!cf) goto L_141D6EFEC;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7340));
    L_141D6EFEC:;
    xmm[0] = (u64)(xmm[6]);
    return rax;
}

u64 sub_141D71710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x50) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x60) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D740D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp + 0x30) = (u16)(rdi);
    *(u16*)(rbp + 0x38) = (u16)(r12);
    r12 = (u64)(r8);
    if ((zf || (sf != of))) goto L_141D7418A;
    r11 = (u64)((long long)(signed char)(*(u8*)(rcx + 0x34)));
    rax = (u64)(u32)((u32)(r9));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    r9 = (u64)(r11);
    { i32 _d = (i32)((u32)(r11)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    r9 = (u64)(((r9) << (2ULL)));
    zf = ((u64)(((r9) << (2ULL))) == 0); sf = ((u64)(((r9) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(r9 + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141D7410C;
    rax = (u64)(0xffffffffffffff0ULL);
    L_141D7410C:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D740D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r15 = (u64)(rsp + 0x20);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D7418A;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D74130:;
    r8 = (u64)(r15);
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_141D73BA0_sub_141D740D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D741A5;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((zf || (sf != of))) goto L_141D7417E;
    r9 = (u64)(r14*4);
    rcx = (u64)(rsi);
    r8 = (u64)(r15);
    L_141D74160:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + 0x34)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D74160;
    L_141D7417E:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (4ULL)));
    zf = ((u64)(((rsi) + (4ULL))) == 0); sf = ((u64)(((rsi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D74130;
    L_141D7418A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D7418C:;
    rbx = (u64)(*(u16*)(rbp + 0x20));
    rsi = (u64)(*(u16*)(rbp + 0x28));
    rdi = (u64)(*(u16*)(rbp + 0x30));
    r12 = (u64)(*(u16*)(rbp + 0x38));
    rsp = (u64)(rbp);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D741A5:;
    rax = (u64)(u32)(0xffffffffULL);
    goto L_141D7418C;
    return rax;
}

u64 sub_141D75DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = F_1404FD1B0_sub_141D75DB0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(*(u16*)(rbp + 0xb8));
    rax = (u64)(u32)((u32)(rbx));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rsp = (u64)(((rsp) - (r8)));
    zf = ((u64)(rsp) == (u64)(r8)); cf = ((u64)(rsp) < (u64)(r8)); sf = ((u64)(((rsp) - (r8))) >> (63)) & 1; of = 0;
    { i32 _d = (i32)((u32)(r11)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(rsp + 0x30);
    *(u16*)(rbp + 8) = (u16)((u32)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D75DFD;
    r8 = (u64)(*(u16*)(rbp + 0xb0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D75DE3:;
    { u16 _a = (u16)(*(u16*)(r8 + rcx*4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D75DF4;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D75DE3;
    L_141D75DF4:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D75FBB;
    L_141D75DFD:;
    r10 = (u64)(*(u16*)(rbp + 0xa0));
    rax = (u64)(u32)((u32)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u16*)(rbp + 0x10) = (u16)(rdi);
    { i32 _d = (i32)((u32)(r11)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rdi);
    r12 = (u64)(u32)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(r10 + 0x26)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((zf || (sf != of))) goto L_141D75FBB;
    L_141D75E21:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D75FA3;
    rax = (u64)(u32)(*(u16*)(rbp + 0x90));
    L_141D75E35:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D75EEC;
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(rdi + rbx);
    *(u8*)(rax + r13 - 1) = (u8)(1ULL);
    rax = (u64)(rdi - 2);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D75E79;
    rdx = (u64)(rbx + rax);
    rdx = (u64)(((rdx) + (r13)));
    zf = ((u64)(((rdx) + (r13))) == 0); sf = ((u64)(((rdx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi - 1);
    L_141D75E60:;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r10 + 0x24)));
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rdx + 1)));
    rdx = (u64)(rdx - 1);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    *(u8*)(rdx + 1) = (u8)((u8)(rcx));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D75E60;
    L_141D75E79:;
    rdx = (u64)(*(u16*)(rbp + 0x98));
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rax = F_141D73E70_sub_141D75DB0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D75FBB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D75ED4;
    r9 = (u64)(rbx + r13);
    r11 = (u64)(rdi);
    L_141D75EB0:;
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(r9)));
    r9 = (u64)(r9 + 1);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r8))));
    *(u8*)(r9 - 1) = (u8)((u8)(rax));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r10)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D75EB0;
    L_141D75ED4:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x90));
    r11 = (u64)(u32)(*(u16*)(rbp + 0xb8));
    r10 = (u64)(*(u16*)(rbp + 0xa0));
    r9 = (u64)(*(u16*)(rbp + 0x10));
    L_141D75EEC:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D75F93;
    rdi = (u64)(u32)((u32)(r14));
    rdi = (u64)(u32)(((i32)((u32)(rdi)) * (i32)((u32)(r12))));
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rbp + 8))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rbp + 8)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rbp + 8)))) >> (31)) & 1; cf = 0; of = 0;
    L_141D75F00:;
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141D75FA3;
    rax = (u64)(*(u16*)(r10 + 8));
    rcx = (u64)(u32)((u32)(r15));
    r8 = (u64)((long long)(signed char)(*(u8*)(rbx + r13)));
    rdx = (u64)(u32)(*(u8*)(r8 + rax));
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D75F73;
    rax = (u64)(*(u16*)(r10 + 0x10));
    rcx = (u64)(u32)(r15 + r8*8);
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    r9 = (u64)(u32)((u32)(r11));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    rax = (u64)(*(u16*)(rbp + 0x28));
    rdx = (u64)(*(u16*)(rbp + 0xa8));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rax + 0x48))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 0x48)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 0x48)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x98));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141D741B0_sub_141D75DB0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D75FBB;
    r9 = (u64)(*(u16*)(rbp + 0x10));
    r10 = (u64)(*(u16*)(rbp + 0xa0));
    L_141D75F73:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x90));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r11 = (u64)(u32)(*(u16*)(rbp + 0xb8));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D75F00;
    L_141D75F93:;
    r11 = (u64)(u32)(*(u16*)(rbp + 0xb8));
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D75E35;
    L_141D75FA3:;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r10 + 0x26)));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r11 = (u64)(u32)(*(u16*)(rbp + 0xb8));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D75E21;
    L_141D75FBB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(rbp + 0x48);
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

u64 sub_141D77316(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (3ULL)));
    zf = ((u32)((((u32)(rbx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    r11 = (u64)(((r11) << (5ULL)));
    zf = ((u64)(((r11) << (5ULL))) == 0); sf = ((u64)(((r11) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9*4);
    rcx = (u64)(r8);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(r9 + r9);
    rax = (u64)(long long)(i32)rax;
    r15 = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r12 = (u64)(r10);
    rax = (u64)(u32)((u32)(r9));
    r13 = (u64)(r10);
    *(u16*)(rsp + 0x10) = (u16)(rax);
    rax = (u64)(r10);
    r10 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(*(u16*)(rcx + rdx*8 - 4));
    xmm[8] = (u64)(*(u16*)(rcx + rsi*8 - 4));
    xmm[4] = (u64)(xmm[5]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r15)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[8]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r15 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + rsi*8));
    xmm[7] = (u64)(*(u16*)(r12 + 4));
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(r12));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(rcx + r10*8 - 4));
    xmm[6] = (u64)(xmm[3]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbp)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + r10*8));
    xmm[13] = (u64)(xmm[12]);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(r13 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r13 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r13)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(r13)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(*(u16*)(rcx));
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(r14 + rcx));
    xmm[14] = (u64)(*(u16*)(rcx - 4));
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(rbp)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + rdx*8));
    xmm[0] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r15)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r15 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rsp + 0x150));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(xmm[5]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[4]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[11]);
    xmm[4] = (u64)(xmm[11]);
    *(u16*)(rsp + 0x160) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[6]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 8) = (u16)(xmm[9]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[7]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx - 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rsp + 0x160)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[1]);
    rax = (u64)(((rax) + (*(u16*)(rsp + 0x40))));
    zf = ((u64)(((rax) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsp + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (rdi)));
    zf = ((u64)(((r13) + (rdi))) == 0); sf = ((u64)(((r13) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    r12 = (u64)(((r12) + (rbx)));
    zf = ((u64)(((r12) + (rbx))) == 0); sf = ((u64)(((r12) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (r11)));
    zf = ((u64)(((r15) + (r11))) == 0); sf = ((u64)(((r15) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x140));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0x140));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rsi*8 - 4) = (u16)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rsp));
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(rsp + 0x140));
    *(u16*)(rcx + rsi*8) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x150));
    *(u16*)(rcx + rdx*8 - 4) = (u16)(xmm[3]);
    xmm[5] = (u64)(xmm[1]);
    *(u16*)(rcx + rdx*8) = (u16)(xmm[2]);
    xmm[2] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D79349(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    { i32 _d = (i32)((u32)(rdi)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D79370:;
    rcx = (u64)((long long)(i32)((u32)(r11)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r14 + rcx*4);
    L_141D79380:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rdx + 4);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D79380;
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D79370;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141D793EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    xmm[1] = (u64)(*(u16*)(r8 + 4));
    xmm[2] = (u64)(*(u16*)(r8 + 8));
    return rax;
}

u64 sub_141D7B7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL)));
    zf = ((u8)((((u8)(rax)) + (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp + 0x70) = (u16)(rbx);
    if ((sf == of)) { rax = (u64)(u32)((u32)(r10)); }
    *(u16*)(rbp + 0x28) = (u16)(r11);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r11))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r11))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r11))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r11)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp + 0xc) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D7BA1B;
    r13 = (u64)((long long)(short)(*(u16*)(rbp + 0x90)));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(rcx)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(r13*8);
    *(u16*)(rbp) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    { i32 _d = (i32)((u32)(r15)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141D7B802;
    rax = (u64)(0xffffffffffffff0ULL);
    L_141D7B802:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D7B7B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D7B860;
    r12 = (u64)(*(u16*)(rbp + 0x78));
    rsi = (u64)(u32)(rsi*8);
    rdi = (u64)(rax);
    L_141D7B830:;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(r12);
    rcx = (u64)(r14);
    rax = F_141D729E0_sub_141D7B7B0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D7BA31;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D7B830;
    r8 = (u64)(*(u16*)(rbp + 0x80));
    rdi = (u64)(*(u16*)(rbp + 0x78));
    L_141D7B860:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(r15);
    *(u16*)(rbp + 8) = (u16)((u32)(r9));
    { u16 _a = (u16)(*(u16*)(r8 + 0xc)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141D7BA1B;
    rcx = (u64)(u32)(*(u16*)(rbp));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(r10);
    L_141D7B880:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 4) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D7B9FE;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D7B890:;
    r14 = (u64)(*(u16*)(rbp + 0x18));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D7B8F5;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D7B8F5;
    L_141D7B8A0:;
    rcx = (u64)(*(u16*)(r8 + 0x18));
    rdx = (u64)(rdi + 8);
    rax = F_141D6F350_sub_141D7B7B0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D7BA1B;
    r8 = (u64)(*(u16*)(rbp + 0x80));
    rcx = (u64)(*(u16*)(r14 + rbx*8));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(r8 + 0x30));
    rax = (u64)(*(u16*)(rax + rdx*8));
    *(u16*)(r12 + rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + rbx*8));
    { u16 _a = (u16)(*(u16*)(r12 + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D7BA1B;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D7B8A0;
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    r9 = (u64)(u32)(*(u16*)(rbp + 8));
    r10 = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(u32)(*(u16*)(rbp));
    L_141D7B8F5:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D7B9E3;
    r11 = (u64)(u32)(*(u16*)(rbp + 0xc));
    r15 = (u64)(u32)((u32)(rax));
    rdx = (u64)(*(u16*)(rbp + 0x20));
    r15 = (u64)(u32)(((i32)((u32)(r15)) * (i32)((u32)(r11))));
    L_141D7B910:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D7B9DF;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D7B9BC;
    rbx = (u64)(*(u16*)(rbp + 0x88));
    rdx = (u64)(*(u16*)(rbp + 0x28));
    r14 = (u64)(((r14) - (rbx)));
    zf = ((u64)(r14) == (u64)(rbx)); cf = ((u64)(r14) < (u64)(rbx)); sf = ((u64)(((r14) - (rbx))) >> (63)) & 1; of = 0;
    L_141D7B940:;
    rax = (u64)(*(u16*)(r14 + rbx));
    rcx = (u64)(*(u16*)(rax + r12));
    rcx = (u64)((long long)(short)(*(u16*)(rcx + rsi*4)));
    rax = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x14));
    cf = ((u32)((u32)(rax)) >> (((u32)(r9)) & 31)) & 1;
    if (!cf) goto L_141D7B99C;
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(*(u16*)(r10 + rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D7B99C;
    rdx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rbp + 0x78));
    r9 = (u64)((long long)(i32)((u32)(rdx)));
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r9*4);
    r9 = (u64)(u32)((u32)(r11));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x98)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D7BA1B;
    rdx = (u64)(*(u16*)(rbp + 0x28));
    r9 = (u64)(u32)(*(u16*)(rbp + 8));
    r11 = (u64)(u32)(*(u16*)(rbp + 0xc));
    L_141D7B99C:;
    r8 = (u64)(*(u16*)(rbp + 0x80));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    r10 = (u64)(*(u16*)(rbp + 0x10));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D7B940;
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(u32)(*(u16*)(rbp));
    rdx = (u64)(*(u16*)(rbp + 0x20));
    L_141D7B9BC:;
    r8 = (u64)(*(u16*)(rbp + 0x80));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r10 = (u64)(*(u16*)(rbp + 0x10));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    r14 = (u64)(*(u16*)(rbp + 0x18));
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r11))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141D7B910;
    L_141D7B9DF:;
    r15 = (u64)(*(u16*)(rbp + 0x20));
    L_141D7B9E3:;
    r8 = (u64)(*(u16*)(rbp + 0x80));
    r12 = (u64)(((r12) + (8ULL)));
    zf = ((u64)(((r12) + (8ULL))) == 0); sf = ((u64)(((r12) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(*(u16*)(rbp + 0x78));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D7B890;
    L_141D7B9FE:;
    rdi = (u64)(*(u16*)(rbp + 0x78));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 8) = (u16)((u32)(r9));
    *(u16*)(rbp + 0x10) = (u16)(r10);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(r8 + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D7B880;
    L_141D7BA1B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D7BA1D:;
    rbx = (u64)(*(u16*)(rbp + 0x70));
    rsp = (u64)(rbp + 0x30);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D7BA31:;
    rax = (u64)(u32)(0xffffff75ULL);
    goto L_141D7BA1D;
    return rax;
}

u64 sub_141D7D400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141D7D710_sub_141D7D400(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_14287FEB0;
u64 F_141C97620_sub_141D400D0(u64, u64, u64, u64);
extern u8 g_rip_1425D1098;
extern u8 g_rip_14287FE20;
extern u8 g_rip_14287FE30;
u64 F_141D41277_sub_141D41151(u64, u64, u64, u64);
u64 F_141C974C0_sub_141D43D09(u64, u64, u64, u64);
u64 F_141D44148_sub_141D440DA(u64, u64, u64, u64);
extern u8 g_rip_1425D0190;
extern u8 g_rip_14287FF20;
extern u8 g_rip_14287FF30;
extern u8 g_rip_14287FF50;
extern u8 g_rip_14287FF5C;
u64 F_141CA0320_sub_141D44490(u64, u64, u64, u64);
u64 F_141CA0350_sub_141D44490(u64, u64, u64, u64);
u64 F_141CA0390_sub_141D44490(u64, u64, u64, u64);
u64 F_141CDCA40_sub_141D44F9A(u64, u64, u64, u64);
extern u8 g_rip_141D45170;
extern u8 g_rip_141D456B0;
extern u8 g_rip_141D457B0;
extern u8 g_rip_141D45980;
extern u8 g_rip_141D45A90;
extern u8 g_rip_141D46170;
extern u8 g_rip_141D464D0;
extern u8 g_rip_141D46C30;
extern u8 g_rip_141D46CA0;
extern u8 g_rip_141D46EA0;
extern u8 g_rip_141D46EE0;
extern u8 g_rip_142BD6810;
extern u8 g_rip_142BD6818;
extern u8 g_rip_142BD6820;
extern u8 g_rip_142BD6828;
extern u8 g_rip_142BD6830;
extern u8 g_rip_142BD6838;
extern u8 g_rip_142BD6878;
extern u8 g_rip_142BD6880;
extern u8 g_rip_142BD68A0;
extern u8 g_rip_142BD68A8;
extern u8 g_rip_142880130;
extern u8 g_rip_1425D0E60;
u64 F_141D47C49_sub_141D47A90(u64, u64, u64, u64);
extern u8 g_rip_141D47E70;
u64 F_141D49802_sub_141D4941F(u64, u64, u64, u64);
u64 F_141C9F720_sub_141D49463(u64, u64, u64, u64);
u64 F_141CA0610_sub_141D49463(u64, u64, u64, u64);
u64 F_141D4A9A0_sub_141D4B194(u64, u64, u64, u64);
u64 F_141D4B34F_sub_141D4B194(u64, u64, u64, u64);
u64 F_141D65540_sub_141D4C680(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141D4C900(u64, u64, u64, u64);
u64 F_1404FF610_sub_141D4CBF0(u64, u64, u64, u64);
extern u8 g_rip_141D4EEC0;
u64 F_141D4D271_sub_141D4D5F0(u64, u64, u64, u64);
u64 F_14051D378_sub_141D4DAE0(u64, u64, u64, u64);
extern u8 g_rip_142858CF0;
extern u8 g_rip_1425E4458;
u64 F_141C943F0_sub_141D533C6(u64, u64, u64, u64);
u64 F_141D6E220_sub_141D53C20(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D54BA3(u64, u64, u64, u64);
u64 F_141D53800_sub_141D54BA3(u64, u64, u64, u64);
u64 F_141D54FC0_sub_141D54BA3(u64, u64, u64, u64);
u64 F_141D729B0_sub_141D54BA3(u64, u64, u64, u64);
u64 F_141D73180_sub_141D54D63(u64, u64, u64, u64);
u64 F_141D53800_sub_141D54D6E(u64, u64, u64, u64);
u64 F_141D729B0_sub_141D54D6E(u64, u64, u64, u64);
u64 F_141D555FF_sub_141D555B2(u64, u64, u64, u64);
extern u8 g_rip_140538DDC;
extern u8 g_rip_14053952C;
extern u8 g_rip_14053A4F4;
extern u8 g_rip_141D58C20;
u64 F_141D55AE0_sub_141D55A70(u64, u64, u64, u64);
u64 F_141D55D40_sub_141D55A70(u64, u64, u64, u64);
u64 F_141D56BE8_sub_141D56DCD(u64, u64, u64, u64);
u64 F_141D70670_sub_141D56DCD(u64, u64, u64, u64);
u64 F_141D56FD0_sub_141D56F5A(u64, u64, u64, u64);
extern u8 g_rip_14285A1A8;
extern u8 g_rip_1425EA234;
extern u8 g_rip_143291750;
extern u8 g_rip_143291850;
extern u8 g_rip_143291A50;
u64 F_1404FD1B0_sub_141D5AC50(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D5C5D0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_141D5C630(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425E72D4;
u64 F_141D5C0F0_sub_141D5EFC0(u64, u64, u64, u64);
u64 F_141D5D930_sub_141D5EFC0(u64, u64, u64, u64);
u64 F_141D5DDE0_sub_141D5EFC0(u64, u64, u64, u64);
u64 F_141D5F3C3_sub_141D5EFC0(u64, u64, u64, u64);
u64 F_141D5F3E6_sub_141D5EFC0(u64, u64, u64, u64);
u64 F_141D60A37_sub_141D5EFC0(u64, u64, u64, u64);
extern u8 g_rip_142880F60;
extern u8 g_rip_142880F68;
extern u8 g_rip_142880F6C;
extern u8 g_rip_142880F6E;
extern u8 g_rip_142880F70;
extern u8 g_rip_142880F80;
extern u8 g_rip_142880F84;
extern u8 g_rip_1425CFC00;
extern u8 g_rip_1425D02A0;
u64 F_1403A9A90_sub_141D63E90(u64, u64, u64, u64);
u64 F_141D635D0_sub_141D63E90(u64, u64, u64, u64);
u64 F_141D63660_sub_141D63E90(u64, u64, u64, u64);
u64 F_141D63790_sub_141D63E90(u64, u64, u64, u64);
u64 F_141D63E90_sub_141D63E90(u64, u64, u64, u64);
u64 F_1404FF610_sub_141D64150(u64, u64, u64, u64);
u64 F_189D64675_sub_141D64669(u64, u64, u64, u64);
extern u8 g_rip_142881020;
extern u8 g_rip_142881030;
extern u8 g_rip_143299660;
u64 F_141C97620_sub_141D6524E(u64, u64, u64, u64);
u64 F_141D65479_sub_141D6524E(u64, u64, u64, u64);
extern u8 g_rip_1428810C0;
extern u8 g_rip_1425E3CFC;
extern u8 g_rip_1428812A0;
u64 F_140204510_sub_141D66976(u64, u64, u64, u64);
u64 F_141D66EFF_sub_141D66ECB(u64, u64, u64, u64);
u64 F_1404FF610_sub_141D6D0C1(u64, u64, u64, u64);
u64 F_141D6D180_sub_141D6D0C1(u64, u64, u64, u64);
u64 F_1404FF610_sub_141D70DC0(u64, u64, u64, u64);
u64 F_141D05270_sub_141D70DC0(u64, u64, u64, u64);
u64 F_14625A8E6_sub_141D71B94(u64, u64, u64, u64);
u64 F_141D78FC1_sub_141D78F6E(u64, u64, u64, u64);
u64 F_141D79010_sub_141D78F6E(u64, u64, u64, u64);
u64 F_141D05270_sub_141D7AA0C(u64, u64, u64, u64);
extern u8 g_rip_1425E6990;
u64 F_1404FF610_sub_141D7BE40(u64, u64, u64, u64);
extern u8 g_rip_1425D0510;

u64 sub_141D400D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D400D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x778) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0x768));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4010F;
    rcx = (u64)(*(u16*)(&g_rip_142BCD3B0));
    r8 = (u64)((u64)(&g_rip_14287FEB0));
    r9 = (u64)(u32)(0x457ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D400D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x768) = (u16)(rdi);
    L_141D4010F:;
    rdx = (u64)(*(u16*)(rbx + 0x740));
    return rax;
}

u64 sub_141D40F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((long long)(i32)((u32)(rdx)));
    rbx = (u64)(u32)((u32)(r15));
    *(u16*)(rax - 0x28) = (u16)(r15);
    r14 = (u64)(r9);
    rsi = (u64)(r8);
    return rax;
}

u64 sub_141D41151(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_14287FE30));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_14287FE20));
    r8 = (u64)(u32)(rdx + 0x17);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1098)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D4117B;
    rbx = (u64)(u32)(0x3cULL);
    return F_141D41277_sub_141D41151(rcx, rdx, r8, r9);
    L_141D4117B:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141D414D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(r8);
    rsi = (u64)((long long)(i32)((u32)(r9)));
    return rax;
}

u64 sub_141D41B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)((u32)(rcx));
    *(u16*)(rbp + 0x140) = (u16)((u32)(rcx));
    rdx = (u64)(*(u16*)(rbp + 0x150));
    return rax;
}

u64 sub_141D41B8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdx));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D41BE6;
    rax = (u64)(u32)(r11 - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D41BE6;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdi + rax*4 + 0x1d4280c));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    *(u16*)(rdx) = (u16)(1ULL);
    goto L_141D41BE6;
    rax = (u64)(u32)(r9 - 7);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141D41BE6;
    *(u16*)(rdx) = (u16)(2ULL);
    goto L_141D41BE6;
    *(u16*)(rdx) = (u16)(3ULL);
    goto L_141D41BE6;
    *(u16*)(rdx) = (u16)(4ULL);
    goto L_141D41BE6;
    *(u16*)(rdx) = (u16)(5ULL);
    goto L_141D41BE6;
    *(u16*)(rdx) = (u16)(6ULL);
    L_141D41BE6:;
    rcx = (u64)(u32)((u16)(r8));
    r9 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0xfffeULL);
    *(u16*)(rsp + 0x40) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 2));
    *(u16*)(rsp + 0x42) = (u16)((u16)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    return rax;
}

u64 sub_141D41C05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) << ((0x4dULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) >> ((16 - ((0x4dULL) & 15)) & 15))));
    *(u8*)(rcx + 0x6644244c) = (u8)(((*(u8*)(rcx + 0x6644244c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x6644244c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x6644244c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x4e) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x52) = (u16)((u16)(r8));
    r8 = (u64)(rsp + 0x40);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x4c) = (u16)((u16)(rax));
    rax = (u64)(u32)((u16)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rcx = (u64)((u64)(&g_rip_14287FE10));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x16ULL);
    *(u16*)(rsp + 0x50) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0x14));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14287FE00));
    return rax;
}

u64 sub_141D43D09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rax + rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xe8969cULL)));
    zf = ((u32)((((u32)(rax)) + (0xe8969cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xe8969cULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14287FEB0));
    r9 = (u64)(u32)(0x843ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_141C974C0_sub_141D43D09(rcx, rdx, r8, r9);
    *(u16*)(r13 + 0x70) = (u16)(rax);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D440DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rax + 0x3c);
    return F_141D44148_sub_141D440DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D44490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbp = (u64)(rsp - 0x4f);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x84)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_141D444B7;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D444B7:;
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x990)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141D4452D;
    rdx = (u64)(rbp + 0x6f);
    *(u16*)(rbp + 0x6f) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_14287FF20));
    rax = F_141CA0390_sub_141D44490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D44526;
    rcx = (u64)(*(u16*)(rbp + 0x6f));
    r8 = (u64)(rbp + 0x77);
    rdx = (u64)((u64)(&g_rip_14287FF30));
    rax = F_141CA0350_sub_141D44490(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D4451D;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24b)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((u64)(&g_rip_14287FF50));
    rcx = (u64)((u64)(&g_rip_14287FF5C));
    *(u16*)(rbp + 0x67) = (u16)((u32)(rsi));
    if (!zf) { rcx = (u64)(rax); }
    rdx = (u64)(rbp + 0x67);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x77)))(rcx, rdx, r8, r9);
    L_141D4451D:;
    rcx = (u64)(*(u16*)(rbp + 0x6f));
    rax = F_141CA0320_sub_141D44490(rcx, rdx, r8, r9);
    L_141D44526:;
    *(u8*)(rbx + 0x990) = (u8)(1ULL);
    L_141D4452D:;
    rcx = (u64)(*(u16*)(rbx + 0x988));
    rdx = (u64)(u32)(0x7d0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0190)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4455A;
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(u32)(0x39ULL);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D4455A:;
    rax = (u64)(*(u16*)(rbx + 0x88));
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x70) = (u16)(r12);
    *(u16*)(rsp + 0x68) = (u16)(r13);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    return rax;
}

u64 sub_141D44C87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x24) = (u8)(((*(u8*)(rbp + 0x24)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x24)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x24)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx + 0x5f0);
    *(u8*)(rbx + 0x490) = (u8)((u8)(r14));
    return rax;
}

u64 sub_141D44F9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_141CDCA40_sub_141D44F9A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D45349(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_141D457B0));
    *(u16*)(&g_rip_142BD6878) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D45980));
    *(u16*)(&g_rip_142BD6880) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D45170));
    *(u16*)(&g_rip_142BD6810) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D46C30));
    *(u16*)(&g_rip_142BD68A0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D46CA0));
    *(u16*)(&g_rip_142BD68A8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D45A90));
    *(u16*)(&g_rip_142BD6820) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D46170));
    *(u16*)(&g_rip_142BD6828) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D464D0));
    *(u16*)(&g_rip_142BD6830) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D46EA0));
    *(u16*)(&g_rip_142BD6838) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D46EE0));
    *(u16*)(&g_rip_142BD6818) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141D456B0));
    return rax;
}

u64 sub_141D456D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x220ULL)));
    zf = ((u64)(rsp) == (u64)(0x220ULL)); cf = ((u64)(rsp) < (u64)(0x220ULL)); sf = ((u64)(((rsp) - (0x220ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141D45F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141D45FE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0x38e38e39ULL);
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(((i32)(*(u16*)(rsp + 0x40)) * (i32)(0x1cULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r10)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(0x19ULL);
    rax = (u64)(u32)((u32)(r8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D4731A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141D4732C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x60ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x60ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x60ULL)); sf = ((u32)((((u32)(rsp)) - (0x60ULL))) >> (31)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_142880130));
    return rax;
}

u64 sub_141D4737F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    rcx = (u64)(*(u16*)(rbp + 0x48));
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E58)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D473F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(r14);
    return rax;
}

u64 sub_141D473F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x10) = (u16)((u32)(rsi));
    r8 = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(0x20001ULL);
    return rax;
}

u64 sub_141D47403(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x23ba382a) = (u8)(((*(u8*)(rbx - 0x23ba382a)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x23ba382a)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x23ba382a)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(rbp + 0x48);
    *(u16*)(rbp - 0x2c) = (u16)(0xac44ULL);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x28) = (u16)(0x2b110ULL);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E60)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x48));
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E58)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D47444;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D47444:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142880130));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)(rbp - 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(0x2fffeULL);
    return rax;
}

u64 sub_141D47466(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x2c) = (u16)(0xac44ULL);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x28) = (u16)(0x40998ULL);
    *(u16*)(rbp - 0x20) = (u16)(0x180016ULL);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E60)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x48));
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E58)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D474A3;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141D474A3:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142880130));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)(rbp - 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(0x2fffeULL);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp - 0x24) = (u16)(0x200008ULL);
    rcx = (u64)(rbp + 0x48);
    *(u16*)(rbp - 0x2c) = (u16)(0xac44ULL);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x28) = (u16)(0x56220ULL);
    return rax;
}

u64 sub_141D47A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xb8ULL)));
    zf = ((u8)((((u8)(rax)) + (0xb8ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xb8ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x37ULL);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    return F_141D47C49_sub_141D47A90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x60));
    r8 = (u64)(rbp + 0x30);
    return rax;
}

u64 sub_141D48300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x5cULL)));
    zf = ((u8)((((u8)(rax)) & (0x5cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r11))));
    { u16 _a = (u16)(*(u16*)(r9 + 0x28)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)((u64)(&g_rip_141D47E70));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x16ULL);
    *(u16*)(rsp + 0x60) = (u16)((u16)(rax));
    rax = (u64)((u64)(&g_rip_142880130));
    if (zf) { rax = (u64)(rdx); }
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x1b64) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x1b60) = (u16)(5ULL);
    rax = (u64)(u32)(*(u16*)(r10 + 0x50));
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    rcx = (u64)(u32)(rax + rax*4);
    rax = (u64)(u32)(0x10624dd3ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(rbx + 0x410);
    return rax;
}

u64 sub_141D48480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + 0x40) = (u16)(rcx);
    *(u16*)(r9 + 0x4c) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x98) = (u16)(rdx);
    *(u16*)(r9 + 0x80) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x68) = (u16)(rdx);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x74) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r10)));
    *(u16*)(r9 + 0x78) = (u16)(rax);
    *(u16*)(r9 + 0x84) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0xd0) = (u16)(rdx);
    *(u16*)(r9 + 0xb8) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0xa0) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0xac) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 2);
    *(u16*)(r9 + 0xb0) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0xbc) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D48530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + 0x108) = (u16)(rdx);
    *(u16*)(r9 + 0xf0) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0xd8) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0xe0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0xe4) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 3);
    *(u16*)(r9 + 0xe8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0xf4) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x140) = (u16)(rdx);
    *(u16*)(r9 + 0x128) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x110) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x118) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x11c) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(r9 + 0x120) = (u16)(rax);
    r8 = (u64)(u32)(r10 + 4);
    *(u16*)(r9 + 0x12c) = (u16)((u32)(rbp));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x178) = (u16)(rdx);
    *(u16*)(r9 + 0x160) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x148) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x150) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    return rax;
}

u64 sub_141D48600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x154) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 5);
    *(u16*)(r9 + 0x158) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0x164) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x1b0) = (u16)(rdx);
    *(u16*)(r9 + 0x198) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x180) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    return rax;
}

u64 sub_141D48648(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x188) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x18c) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 6);
    *(u16*)(r9 + 0x190) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0x19c) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x1e8) = (u16)(rdx);
    *(u16*)(r9 + 0x1d0) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x1b8) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x1c0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x1c4) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 7);
    *(u16*)(r9 + 0x1c8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0x1d4) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x220) = (u16)(rdx);
    *(u16*)(r9 + 0x208) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x1f0) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x1f8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x1fc) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 8);
    *(u16*)(r9 + 0x200) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0x20c) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x258) = (u16)(rdx);
    *(u16*)(r9 + 0x240) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x228) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x230) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x234) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 9);
    *(u16*)(r9 + 0x238) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0x244) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x1b58))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x1b58)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x290) = (u16)(rdx);
    *(u16*)(r9 + 0x278) = (u16)((u32)(rbp));
    *(u16*)(r9 + 0x260) = (u16)(rdx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x268) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b60));
    *(u16*)(r9 + 0x26c) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(r8)));
    r8 = (u64)(u32)(r10 + 0xa);
    *(u16*)(r9 + 0x270) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r9 + 0x27c) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x1b60))));
    return rax;
}

u64 sub_141D491D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    *(u16*)(rbp - 8) = (u16)(r8);
    r9 = (u64)(u32)((u16)(rdi));
    return rax;
}

u64 sub_141D492B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(rbp - 0x28);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E60)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D493B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0x1c0) = (u16)(((*(u16*)(rcx + 0x1c0)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x1c0)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1c0)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1b0));
    return rax;
}

u64 sub_141D49419(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 9) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D4941F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) goto L_141D4942A;
    rax = (u64)(u32)(rcx + 0x21);
    return F_141D49802_sub_141D4941F(rcx, rdx, r8, r9);
    L_141D4942A:;
    r10 = (u64)(u32)(*(u16*)(rdi + 0x1fc));
    r11 = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0xc8) = (u16)(rbx);
    return rax;
}

u64 sub_141D49463(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x21cb7) = (u8)(((*(u8*)(rbx + 0x21cb7)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x21cb7)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x21cb7)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7050f032) = (u8)(((*(u8*)(rbx - 0x7050f032)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x7050f032)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7050f032)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x7f) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x208));
    *(u16*)(rbp - 1) = (u16)(rdx);
    rdx = (u64)(u32)(r13 - 1);
    rbx = (u64)(rax + rcx*4);
    rcx = (u64)(rdi);
    rax = F_141C9F720_sub_141D49463(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x28));
    { u8 _r = (u8)(*(u8*)(rax + 0x30)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D494B5;
    rcx = (u64)(rbp - 0x21);
    rax = F_141CA0610_sub_141D49463(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x21));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - (*(u16*)(rbp + 0x4f))));
    zf = ((u16)((u16)(rax)) == (u16)(*(u16*)(rbp + 0x4f))); cf = ((u16)((u16)(rax)) < (u16)(*(u16*)(rbp + 0x4f))); sf = ((u16)((((u16)(rax)) - (*(u16*)(rbp + 0x4f)))) >> (15)) & 1; of = 0;
    *(u16*)(rdi + 0xa8) = (u16)(((*(u16*)(rdi + 0xa8)) + ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 0xa8)) + ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xa8)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141D494B5:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x6f));
    r9 = (u64)(rbp + 0x7f);
    return rax;
}

u64 sub_141D494B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x7f);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    r8 = (u64)(rbp - 0x11);
    return rax;
}

u64 sub_141D4AFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4AFB9;
    r9 = (u64)(u32)((u32)(r10));
    L_141D4AFB9:;
    r11 = (u64)(u32)(*(u16*)(rdx + 0x24));
    r10 = (u64)(u32)((u32)(r15));
    r11 = (u64)(u32)((((u32)(r11)) ^ (*(u16*)(r8 + 0x24))));
    zf = ((u32)((((u32)(r11)) ^ (*(u16*)(r8 + 0x24)))) == 0); sf = ((u32)((((u32)(r11)) ^ (*(u16*)(r8 + 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(r11)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(r11)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D4B194(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0x18) = (u16)(((*(u16*)(r8 + 0x18)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x18)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x18)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x30) = (u16)(r9);
    rax = F_141D4A9A0_sub_141D4B194(rcx, rdx, r8, r9);
    return F_141D4B34F_sub_141D4B194(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r9 + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D4B1B5;
    *(u16*)(r14) = (u16)(r8);
    goto L_141D4B1E6;
    L_141D4B1B5:;
    { u16 _a = (u16)(*(u16*)(rax + 0x48)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D4B1D6;
    *(u16*)(rax + 0x48) = (u16)(r8);
    rax = (u64)(*(u16*)(r9 + 0x30));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rcx = (u64)(u32)((((u32)(rcx)) & (*(u16*)(r9 + 0x18))));
    zf = ((u32)((((u32)(rcx)) & (*(u16*)(r9 + 0x18)))) == 0); sf = ((u32)((((u32)(rcx)) & (*(u16*)(r9 + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D4B1E6;
    *(u16*)(r8 + 0x18) = (u16)(((*(u16*)(r8 + 0x18)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x18)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x18)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141D4B1E6;
    L_141D4B1D6:;
    { u16 _a = (u16)(*(u16*)(rax + 0x38)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D4B1E2;
    *(u16*)(rax + 0x38) = (u16)(r8);
    goto L_141D4B1E6;
    L_141D4B1E2:;
    *(u16*)(rax + 0x40) = (u16)(r8);
    L_141D4B1E6:;
    rax = (u64)(*(u16*)(r9 + 0x30));
    rcx = (u64)(r14);
    *(u16*)(r8 + 0x30) = (u16)(rax);
    *(u16*)(r8 + 0x48) = (u16)(r9);
    *(u16*)(r9 + 0x18) = (u16)(((*(u16*)(r9 + 0x18)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(r9 + 0x18)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(r9 + 0x18)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x30) = (u16)(r8);
    rax = F_141D4A9A0_sub_141D4B194(rcx, rdx, r8, r9);
    return F_141D4B34F_sub_141D4B194(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(r14 + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_141D4C170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141D4C680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)(rbx + 0x58);
    rcx = (u64)(u32)(0x3fffULL);
    *(u16*)(rax + 6) = (u16)(((*(u16*)(rax + 6)) & ((u16)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 6)) & ((u16)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 6)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x70);
    rax = F_141D65540_sub_141D4C680(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D4C890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141D4C900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D4C912;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r15 = (u64)(u32)((u32)(rax));
    if ((!cf && !zf)) { rbx = (u64)(u32)((u32)(rax)); }
    goto L_141D4C919;
    L_141D4C912:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(r15)); }
    L_141D4C919:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x74));
    rcx = (u64)(r14 + 0x69);
    rdi = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_141D4C900(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x74) = (u16)(((*(u16*)(r14 + 0x74)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(r14 + 0x74)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x74)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rdi)));
    zf = ((u64)(((r12) + (rdi))) == 0); sf = ((u64)(((r12) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D4CBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) { rdi = (u64)(u32)((u32)(rbp)); }
    *(u16*)(rax + 0x1010) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(0x200ULL);
    *(u16*)(rax) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 8) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x18) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x20) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x28) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x30) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x38) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x68) = (u16)(rbp);
    rcx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) + (0x340ULL)));
    zf = ((u64)(((rcx) + (0x340ULL))) == 0); sf = ((u64)(((rcx) + (0x340ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_141D4CBF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x340) = (u16)(1ULL);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 0x548) = (u16)(rbp);
    return rax;
}

u64 sub_141D4CFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1f72ULL)));
    zf = ((u32)((((u32)(rax)) | (0x1f72ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1f72ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_141D4EEC0));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 8) = (u16)(rbp);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x20) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x28) = (u16)(r15);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x38) = (u16)(r14);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rsp + 0xd0));
    *(u16*)(rcx + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x1cc) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x1c8) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x1d0) = (u16)(rsi);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x1d8) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0xf88) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rcx + 0x1008) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x1010) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x100c) = (u16)(1ULL);
    return rax;
}

u64 sub_141D4D5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0xa8));
    rbp = (u64)(*(u16*)(rsp + 0xa0));
    return F_141D4D271_sub_141D4D5F0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)(2ULL);
    *(u16*)(rdx) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141D4DA07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0xf88b0) = (u8)(((*(u8*)(r9 + 0xf88b0)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + 0xf88b0)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0xf88b0)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r11 - 0x7e76e7c0) = (u8)(((*(u8*)(r11 - 0x7e76e7c0)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 - 0x7e76e7c0)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x7e76e7c0)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_141D4DAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14051D378_sub_141D4DAE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x2a8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0x1dc) = (u16)((u32)(rsi));
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rdx + 0x1008) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 0x1cc) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_141D4DB4B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0xb8));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(*(u16*)(rsp + 0xa8));
    return rax;
}

u64 sub_141D4E5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141D4E5BE;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141D4E5BE:;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x340) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x344) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x348) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x34c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x350) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x354) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x358) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x35c) = (u16)(1ULL);
    return rax;
}

u64 sub_141D4E6C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x38c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x390) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x394) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x398) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x39c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3a0) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3a4) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3a8) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x3ac) = (u16)(1ULL);
    return rax;
}

u64 sub_141D4E860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r15)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r15)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (4ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (4ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x404) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x408) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x40c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x410) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x414) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x418) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x41c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x420) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x424) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x428) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x42c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x430) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x434) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x438) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x43c) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x440) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x444) = (u16)(1ULL);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x448) = (u16)(1ULL);
    return rax;
}

u64 sub_141D4F290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(u32)(1ULL);
    { u16 _a = (u16)(*(u16*)(rcx + 0x1d8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141D5196D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x494174ed85000005));
    return rax;
}

u64 sub_141D52A86(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xf) = (u8)(((*(u8*)(rax + 0xf)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0xf)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0xf)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x63) = (u16)((((u16)(*(u16*)(rax + 0x63)) >> ((8ULL) & 15)) | ((u16)(*(u16*)(rax + 0x63)) << ((16 - ((8ULL) & 15)) & 15))));
    rax = (u64)(r9 - 0x38);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rcx); }
    return rax;
}

u64 sub_141D52D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D52D8D;
    *(u16*)(rdi + 0x76c) = (u16)((u32)(rbx));
    L_141D52D8D:;
    rax = (u64)(rdi + 0x640);
    *(u16*)(rdi + 0x6b8) = (u16)(0x3f800000ULL);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_142858CF0));
    *(u16*)(rdi + 0x638) = (u16)(rax);
    rax = (u64)(rdi + 0x690);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rax = (u64)(*(u16*)(rdi + 0x2f8));
    *(u16*)(rdi + 0x6bc) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x6d4) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x6d0) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x6c0) = (u16)(rsi);
    *(u16*)(rdi + 0x6cc) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x6c8) = (u16)(0x3f800000ULL);
    rcx = (u64)(*(u16*)(rdi + 0x300));
    *(u16*)(rdi + 0x670) = (u16)(rax);
    *(u16*)(rdi + 0x678) = (u16)(rax);
    *(u16*)(rdi + 0x6b8) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141D53230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D53263;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x408)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D53263;
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141D53263;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) goto L_141D53263;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(*(u16*)(rcx + rax*8 + 0x410));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x380) = (u16)(xmm[2]);
    return rax;
    L_141D53263:;
    rax = (u64)(u32)(0x25ULL);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x8c6db98ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8c6db98ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8c6db98ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x4c) = (u16)((u32)(rsp));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(rcx + 0xaac);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0xae4ULL);
    if (zf) { rax = (u64)(rcx); }
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(r8 + 0xacc);
    *(u16*)(rax) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141D533C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbp));
    rax = F_141C943F0_sub_141D533C6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D53BB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141D53C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x4bac8) = (u8)(((*(u8*)(rbx + 0x4bac8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x4bac8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4bac8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_141D6E220_sub_141D53C20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_141D54BA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) goto L_141D54BA8;
    rax = (u64)(rdx);
    L_141D54BA8:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D54BA3(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rbp + 0x70) = (u16)(rax);
    rax = F_141D53800_sub_141D54BA3(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(r13 + 1);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(rax));
    r13 = (u64)(u32)(((i32)((u32)(r13)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r13)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r13)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = F_141D53800_sub_141D54BA3(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(r14 + 1);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x210);
    *(u16*)(rbp + 0x68) = (u16)((u32)(rax));
    rax = F_141D729B0_sub_141D54BA3(rcx, rdx, r8, r9);
    *(u16*)(rbp + 8) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbx + 0x210);
    rcx = (u64)(rax);
    *(u16*)(rbp + 0x78) = (u16)(rax);
    rax = F_141D729B0_sub_141D54BA3(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x70));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsi + 4)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141D54C5D;
    r9 = (u64)((long long)(i32)((u32)(r13)));
    rdx = (u64)(rbx);
    r9 = (u64)(((r9) << (2ULL)));
    zf = ((u64)(((r9) << (2ULL))) == 0); sf = ((u64)(((r9) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xffffffffffffff0ULL);
    L_141D54C30:;
    rax = (u64)(r9 + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141D54C3C;
    rax = (u64)(rcx);
    L_141D54C3C:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D54BA3(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rsi + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D54C30;
    L_141D54C5D:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r9 = (u64)(rdi + 0x210);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(r12);
    rax = F_141D54FC0_sub_141D54BA3(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x78));
    rdx = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_141D54D63(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141D54D6D;
    rcx = (u64)(rdx);
    rax = F_141D73180_sub_141D54D63(rcx, rdx, r8, r9);
    L_141D54D6D:;
    r14 = (u64)((long long)(short)(*(u16*)(rdi + 4)));
    return rax;
}

u64 sub_141D54D6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rdi + 4)));
    r12 = (u64)(u32)(rax + 1);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x68) = (u16)((u32)(r12));
    rax = F_141D53800_sub_141D54D6E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r12));
    r15 = (u64)(u32)((u32)(rax));
    r15 = (u64)(u32)(((i32)((u32)(r15)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r15)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r15)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(rbx + 0x210);
    rcx = (u64)(r12);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141D729B0_sub_141D54D6E(rcx, rdx, r8, r9);
    rcx = (u64)(r14*8);
    *(u16*)(rbp + 8) = (u16)(rax);
    rax = (u64)(rcx + 0xf);
    r8 = (u64)(r14);
    r9 = (u64)(0xffffffffffffff0ULL);
    return rax;
}

u64 sub_141D555B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x80) = (u16)(3ULL);
    return F_141D555FF_sub_141D555B2(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0x70));
    return rax;
}

u64 sub_141D55A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_140538DDC));
    rbx = (u64)(r8);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_141D58C20));
    *(u16*)(r11 - 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14053952C));
    *(u16*)(r11 - 0x18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14053A4F4));
    *(u16*)(r11 - 0x10) = (u16)(rax);
    rax = (u64)(r11 - 0x28);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141D55AE0_sub_141D55A70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D55AD5;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141D55D40_sub_141D55A70(rcx, rdx, r8, r9);
    L_141D55AD5:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_141D56DCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141D70670_sub_141D56DCD(rcx, rdx, r8, r9);
    r13 = (u64)(u32)((u32)(rax));
    return F_141D56BE8_sub_141D56DCD(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0x88)));
    return rax;
}

u64 sub_141D56E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x12ULL)));
    zf = ((u8)((((u8)(rax)) | (0x12ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x12ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141D56E30:;
    r8 = (u64)(((r8) + (*(u16*)(rax - 0x10))));
    zf = ((u64)(((r8) + (*(u16*)(rax - 0x10)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rax - 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rax))));
    zf = ((u64)(((rcx) + (*(u16*)(rax)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 0x20);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D56E30;
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141D56F5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(0xffffffffffffff7dULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx - 0x32) = (u16)(0xc8f53367ULL);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (0x48cfeed3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x48cfeed3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x48cfeed3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x58ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x58ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x58ULL)); sf = ((u32)((((u32)(rsp)) - (0x58ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141D56FD0_sub_141D56F5A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D572AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x38));
    r9 = (u64)(r13);
    xmm[2] = (u64)(*(u16*)(&g_rip_14285A1A8));
    r8 = (u64)(u32)(0xffff8000ULL);
    return rax;
}

u64 sub_141D574C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_141D578C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x28) = (u8)(((i32)(*(u8*)(rbp + 0x28)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rbp + 0x28)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rbp + 0x28)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(r11 + r9*4);
    rcx = (u64)(((rcx) - (r11)));
    zf = ((u64)(rcx) == (u64)(r11)); cf = ((u64)(rcx) < (u64)(r11)); sf = ((u64)(((rcx) - (r11))) >> (63)) & 1; of = 0;
    L_141D578CD:;
    xmm[0] = (u64)(*(u16*)(rcx + rax));
    rax = (u64)(rax + 4);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 4) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D578CD;
    return rax;
}

u64 sub_141D57DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 7);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(*(u16*)(rbp + 0x67));
    rsi = (u64)(rcx);
    r10 = (u64)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(r13);
    r15 = (u64)(u32)(*(u16*)(rbp + 0x87));
    rbx = (u64)(r9);
    r9 = (u64)(u32)(*(u16*)(rdx + 0x1f8));
    return rax;
}

u64 sub_141D57E61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x87) = (u16)(0ULL);
    return rax;
}

u64 sub_141D57F71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0xfc08548ULL);
    { u8 _r = (u8)(*(u8*)(rdx + 0x45000000)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D58140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx);
    r13 = (u64)(rbx);
    rcx = (u64)(*(u16*)(r12));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) + ((u64)(long long)(-0x2134LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x2134LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x2134LL)))) >> (63)) & 1; cf = 0; of = 0;
    if (!sf) { rdx = (u64)(rax); }
    *(u16*)(rsp + 0x60) = (u16)(rdx);
    return rax;
}

u64 sub_141D59540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x38) = (u16)(xmm[6]);
    r15 = (u64)((u64)(&g_rip_143291A50));
    *(u16*)(rax - 0x48) = (u16)(xmm[7]);
    r12 = (u64)((u64)(&g_rip_143291850));
    xmm[7] = (u64)(*(u16*)(&g_rip_1425EA234));
    r13 = (u64)((u64)(&g_rip_143291750));
    *(u16*)(rax - 0x58) = (u16)(xmm[8]);
    rbx = (u64)(u32)(0x20ULL);
    *(u16*)(rax - 0x68) = (u16)(xmm[9]);
    *(u16*)(rax - 0x78) = (u16)(xmm[10]);
    return rax;
}

u64 sub_141D5AC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141D5AC5A;
    rax = (u64)(r9);
    L_141D5AC5A:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D5AC50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D5AD7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    *(u16*)(rdx + 0xc) = (u16)(xmm[4]);
    xmm[5] = (u64)(*(u16*)(r11 + rax*4));
    rax = (u64)(u32)((u32)(rsi));
    xmm[1] = (u64)(*(u16*)(r10 - 0x10));
    xmm[4] = (u64)(xmm[5]);
    xmm[3] = (u64)(*(u16*)(r15 + 0x10));
    xmm[0] = (u64)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r11 + rax*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(r11 + rax*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[6]);
    rax = (u64)(u32)(r9 - 1);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[5]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x14) = (u16)(xmm[4]);
    return rax;
}

u64 sub_141D5C543(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x20);
    rax = (u64)(u32)(*(u16*)(rbp + 0x110));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rbp + 0x138));
    return rax;
}

u64 sub_141D5C5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) goto L_141D5C5D7;
    *(u16*)(rbp + 0x14) = (u16)((u32)(rdi));
    goto L_141D5C5F2;
    L_141D5C5D7:;
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(r8))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r12)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r12)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { r9 = (u64)(u32)((u32)(r10)); }
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(r9))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r12)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r12)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp + 0x50) = (u16)((u32)(r9));
    *(u16*)(rbp + 0x110) = (u16)((u32)(r12));
    L_141D5C5F2:;
    r8 = (u64)(*(u16*)(rbp + 0xd0));
    rcx = (u64)(rdx);
    rdx = (u64)(0xffffffffffffff0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141D5C616;
    rax = (u64)(rdx);
    L_141D5C616:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D5C5D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_141D5C630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D5C637;
    rax = (u64)(rdx);
    L_141D5C637:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_141D5C630(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(rcx + 0xf);
    return rax;
}

u64 sub_141D5C6D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x66) = (u16)(((*(u16*)(rsi + 0x66)) + ((u32)(rsp)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141D5C6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rbp + 0xd0));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rax + r10 + 2)));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rax + r10)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(rcx + rcx*2);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(*(u16*)(rbp + 0xd0));
    *(u16*)(r14 + r9) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    return rax;
}

u64 sub_141D5C7ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(r14 - 0x73) = (u8)(((*(u8*)(r14 - 0x73)) + ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r14 - 0x73)) + ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r14 - 0x73)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x96ULL)));
    zf = ((u8)((((u8)(rax)) + (0x96ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x96ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rbp + 0x60));
    r13 = (u64)(*(u16*)(rbp + 0x40));
    r12 = (u64)(((r12) - (rsi)));
    zf = ((u64)(r12) == (u64)(rsi)); cf = ((u64)(r12) < (u64)(rsi)); sf = ((u64)(((r12) - (rsi))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(*(u16*)(rbp + 0x140));
    r13 = (u64)(((r13) - (rsi)));
    zf = ((u64)(r13) == (u64)(rsi)); cf = ((u64)(r13) < (u64)(rsi)); sf = ((u64)(((r13) - (rsi))) >> (63)) & 1; of = 0;
    r11 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbp + 0xd0));
    r11 = (u64)(((r11) + (r10)));
    zf = ((u64)(((r11) + (r10))) == 0); sf = ((u64)(((r11) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(rcx + r10*2);
    r11 = (u64)(((r11) + (*(u16*)(rax + 0x30))));
    zf = ((u64)(((r11) + (*(u16*)(rax + 0x30)))) == 0); sf = ((u64)(((r11) + (*(u16*)(rax + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0xe0));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    r15 = (u64)(*(u16*)(rbp + 0x28));
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)((long long)(short)(*(u16*)(r10 - 2)));
    r10 = (u64)(r10 - 2);
    rax = (u64)(u32)((long long)(short)(*(u16*)(r10 + 2)));
    r11 = (u64)(r11 - 1);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(r8 - 4);
    rcx = (u64)(u32)(*(u8*)(r11));
    return rax;
}

u64 sub_141D5EFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(r9);
    *(u16*)(rax + 0x18) = (u16)((u32)(r8));
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x158ULL)));
    zf = ((u64)(rsp) == (u64)(0x158ULL)); cf = ((u64)(rsp) < (u64)(0x158ULL)); sf = ((u64)(((rsp) - (0x158ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x1c8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(u32)(*(u16*)(rsp + 0x1e0));
    r14 = (u64)(r9);
    r8 = (u64)(*(u16*)(rsp + 0x1c0));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rax - 0x58) = (u16)(xmm[6]);
    r9 = (u64)(rdx);
    *(u16*)(rax - 0x68) = (u16)(xmm[7]);
    rdi = (u64)(u32)((u32)(rsi));
    *(u16*)(rax - 0x78) = (u16)(xmm[8]);
    xmm[8] = (u64)(0);
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0xf0) = (u16)(rbp);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rsp + 0xfc) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rbp));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    *(u16*)(rsp + 0xe0) = (u16)(r8);
    { i32 _d = (i32)((u32)(r13)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x114) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0xd0) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x1c8) = (u16)((u32)(r13));
    *(u16*)(rsp + 0xd8) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0xcc) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0xc4) = (u16)((u32)(rsi));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141D5F116;
    r12 = (u64)(u32)(*(u16*)(rsp + 0x200));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E72D4));
    r15 = (u64)(u32)((u32)(rsi));
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E4458));
    r15 = (r15 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x210));
    rbp = (u64)(r14);
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r14 = (u64)(u32)(rsi + 1);
    L_141D5F0B0:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u32)(rsi));
    if ((sf != of)) goto L_141D5F0D2;
    rcx = (u64)(*(u16*)(rsp + 0x208));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_141D5C0F0_sub_141D5EFC0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u64)(long long)(-8LL))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u64)(long long)(-8LL)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u64)(long long)(-8LL)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x1c0));
    L_141D5F0D2:;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F0E8;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F0E0;
    xmm[0] = (u64)(xmm[6]);
    goto L_141D5F0E3;
    L_141D5F0E0:;
    xmm[0] = (u64)(xmm[7]);
    L_141D5F0E3:;
    *(u16*)(rbp) = (u16)(xmm[0]);
    L_141D5F0E8:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbp = (u64)(r8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5F0B0;
    rcx = (u64)(*(u16*)(rsp + 0x220));
    r14 = (u64)(*(u16*)(rsp + 0x1b8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F10C;
    rax = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_141D5F10C:;
    rax = (u64)(u32)(1ULL);
    return F_141D60A37_sub_141D5EFC0(rcx, rdx, r8, r9);
    L_141D5F116:;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(1ULL);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D5F393;
    { u16 _a = (u16)(*(u16*)(rsp + 0x230)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141D5F393;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x1f0));
    r10 = (u64)(u32)((u32)(r9));
    r12 = (u64)(*(u16*)(rsp + 0x1f8));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0xc8) = (u16)((u32)(r9));
    if ((zf || (sf != of))) { r10 = (u64)(u32)((u32)(rsi)); }
    *(u16*)(rsp + 0xc0) = (u16)((u32)(r10));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F22A;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D5F182;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D5F179;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D5F182;
    L_141D5F179:;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141D5F22A;
    L_141D5F182:;
    r11 = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5F1EB;
    rax = (u64)(*(u16*)(rsp + 0x248));
    rdx = (u64)(r12);
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax + 4);
    rax = (u64)(u32)(rbp - 4);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)(rax*4);
    r15 = (u64)(rax*4);
    L_141D5F1C0:;
    rax = (u64)(u32)(*(u16*)(rdx + rcx - 4));
    *(u16*)(rcx - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 0x10);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5F1C0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5F1F2;
    goto L_141D5F216;
    L_141D5F1EB:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D5F222;
    r15 = (u64)(rsi);
    L_141D5F1F2:;
    rax = (u64)(*(u16*)(rsp + 0x248));
    rdx = (u64)(u32)((u32)(rbp));
    r12 = (u64)(((r12) - (rax)));
    zf = ((u64)(r12) == (u64)(rax)); cf = ((u64)(r12) < (u64)(rax)); sf = ((u64)(((r12) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r11))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r11))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(rdx)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rax + r15*4);
    L_141D5F206:;
    rax = (u64)(u32)(*(u16*)(rcx + r12));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rcx + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D5F206;
    L_141D5F216:;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(1ULL);
    L_141D5F222:;
    r12 = (u64)(*(u16*)(rsp + 0x248));
    L_141D5F22A:;
    r15 = (u64)(u32)(*(u16*)(rsp + 0x250));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D5F2AC;
    rbx = (u64)(u32)((u32)(rax));
    r13 = (u64)(u32)((u32)(rsi));
    L_141D5F240:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F266;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((u32)(r13));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r12);
    rax = F_141D5DDE0_sub_141D5EFC0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    L_141D5F266:;
    rcx = (u64)((long long)(i32)((u32)(r15)));
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    rax = (u64)(rcx);
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((1ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)(((long long)(rax) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u8*)(rax + rdx + 0x2880fa8));
    rax = (u64)(u32)(*(u8*)(rcx + rdx + 0x2880fa8));
    r15 = (u64)(u32)((((u32)(r15)) << (2ULL)));
    zf = ((u32)((((u32)(r15)) << (2ULL))) == 0); sf = ((u32)((((u32)(r15)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D5F240;
    r13 = (u64)(u32)(*(u16*)(rsp + 0x1e0));
    rbx = (u64)(u32)(*(u16*)(rsp + 0xd0));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x1f0));
    L_141D5F2AC:;
    rcx = (u64)(u32)((u32)(r10));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(((i32)((u32)(r13)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(r13)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r13)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)((u32)(rbx));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D5F315;
    L_141D5F2C0:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141D5F306;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F2DF;
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r12);
    rax = F_141D5DDE0_sub_141D5EFC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0xc8));
    L_141D5F2DF:;
    *(u16*)(rsp + 0xd8) = (u16)((*(u16*)(rsp + 0xd8)) + 1); zf = ((u16)(*(u16*)(rsp + 0xd8)) == 0);
    rcx = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)((u32)(r15));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    r15 = (u64)(u32)((((u32)(r15)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r15)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r15)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc8) = (u16)((u32)(r9));
    r13 = (u64)(u32)((((u32)(r13)) + ((u32)(r13))));
    zf = ((u32)((((u32)(r13)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(r13)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F2C0;
    L_141D5F306:;
    r10 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0xd0) = (u16)((u32)(rbx));
    L_141D5F315:;
    *(u16*)(rsp + 0x1c8) = (u16)((u32)(r13));
    *(u16*)(rsp + 0xcc) = (u16)((u32)(r10));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141D5F3B3;
    *(u16*)(rsp + 0xcc) = (u16)((u32)(r10));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D5F3B3;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x110));
    rcx = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = F_141D5D930_sub_141D5EFC0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x1a8));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    r8 = (u64)(*(u16*)(rsp + 0x1c0));
    *(u16*)(rsp + 0xcc) = (u16)((u32)(rax));
    r11 = (u64)(*(u16*)(r9 + 0x98));
    rdx = (u64)(u32)(*(u16*)(r9 + 8));
    r10 = (u64)(*(u16*)(r9 + 0x90));
    *(u16*)(rsp + 0xe8) = (u16)(r11);
    return F_141D5F3E6_sub_141D5EFC0(rcx, rdx, r8, r9);
    L_141D5F393:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x1f0));
    r15 = (u64)(u32)(*(u16*)(rsp + 0x250));
    r12 = (u64)(*(u16*)(rsp + 0x1f8));
    *(u16*)(rsp + 0xc8) = (u16)((u32)(rax));
    return F_141D5F3C3_sub_141D5EFC0(rcx, rdx, r8, r9);
    L_141D5F3B3:;
    r9 = (u64)(*(u16*)(rsp + 0x1a8));
    return rax;
}

u64 sub_141D62012(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[12]);
    *(u16*)(rbp + 0x730) = (u16)(xmm[10]);
    return rax;
}

u64 sub_141D63350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 4) = (u16)(0ULL);
    rdi = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(&g_rip_142880F60));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_142880F68));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142880F6C));
    *(u16*)(rcx + 0x14) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142880F6E));
    *(u8*)(rcx + 0x16) = (u8)((u8)(rax));
    rcx = (u64)(*(u16*)(&g_rip_143299650));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D63437;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdi + 0xa4));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D633E6;
    rcx = (u64)(*(u16*)(&g_rip_143299650));
    rdx = (u64)(rdi + 0x28);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0xfffffc18ULL);
    *(u16*)(&g_rip_143299650) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D633E6:;
    xmm[0] = (u64)(*(u16*)(&g_rip_142880F70));
    rdx = (u64)(rdi + 8);
    *(u16*)(rdi + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_142880F80));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142880F84));
    *(u8*)(rdi + 0x3c) = (u8)((u8)(rax));
    rcx = (u64)(*(u16*)(&g_rip_143299650));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_143299650));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141D63437:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0xfffffc18ULL);
    return rax;
}

u64 sub_141D63490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_143299650));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D634A2;
    rax = (u64)(u32)(0xfffffc18ULL);
    return rax;
    L_141D634A2:;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141D63620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141D63B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC00)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x6d0));
    rdi = (u64)(*(u16*)(rbp + 0x618));
    return rax;
}

u64 sub_141D63C13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp);
    *(u16*)(rsi) = (u16)((u32)(r13));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D63CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141D63CA0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    *(u8*)(rdx + rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63CA0;
    goto L_141D63CD2;
    rcx = (u64)(rsi);
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    L_141D63CC0:;
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rcx + rdi + 0x214) = (u8)((u8)(rax));
    rdi = (u64)(rdi + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63CC0;
    L_141D63CD2:;
    r12 = (u64)(*(u16*)(rsp + 0x6e0));
    rbx = (u64)(*(u16*)(rsp + 0x710));
    r14 = (u64)(*(u16*)(rsp + 0x6d8));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC00)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D63D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141D63E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1403A9A90_sub_141D63E90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D63FA4;
    L_141D63EC0:;
    r9 = (u64)(u32)(0x20ULL);
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_141D63660_sub_141D63E90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63EFB;
    r8 = (u64)(rsp + 0x60);
    rax = (u64)(rsi);
    r8 = (u64)(((r8) - (rsi)));
    zf = ((u64)(r8) == (u64)(rsi)); cf = ((u64)(r8) < (u64)(rsi)); sf = ((u64)(((r8) - (rsi))) >> (63)) & 1; of = 0;
    L_141D63EE4:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141D63EF7;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63EE4;
    L_141D63EF7:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D63F0E;
    L_141D63EFB:;
    rcx = (u64)(rdi);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = F_1403A9A90_sub_141D63E90(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D63EC0;
    goto L_141D63FA4;
    L_141D63F0E:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141D63F30;
    r9 = (u64)(u32)(0x20ULL);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_141D63660_sub_141D63E90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x14));
    L_141D63F30:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141D63F3D;
    rcx = (u64)(rdi);
    rax = F_141D635D0_sub_141D63E90(rcx, rdx, r8, r9);
    L_141D63F3D:;
    r8 = (u64)((u64)(&g_rip_143299650));
    *(u16*)(rdi + 0x14) = (u16)(0xffffffffULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_141D63790_sub_141D63E90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63F60;
    *(u16*)(rdi + 0x14) = (u16)((u32)(rbx));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141D63FA6;
    L_141D63F60:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(&g_rip_143299650) = (u16)(0ULL);
    if (zf) goto L_141D63FA4;
    rax = (u64)(rsp + 0x60);
    r8 = (u64)(rsp + 0x20);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    L_141D63F80:;
    rdx = (u64)(u32)(*(u8*)(rax));
    rcx = (u64)(u32)(*(u8*)(rax + r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141D63F93;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141D63F80;
    L_141D63F93:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D63FA4;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_141D63E90_sub_141D63E90(rcx, rdx, r8, r9);
    L_141D63FA4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141D63FA6:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    return rax;
}

u64 sub_141D64150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc7ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc7ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_141D64150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141D645C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)((u8)(r9));
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_141D64669(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x85ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x85ULL) & 7)) & 7))));
    rax = F_189D64675_sub_141D64669(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) + (0xb4ULL)));
    zf = ((u32)((((u32)(rcx)) + (0xb4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xb4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D64690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rsi + 0x60));
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    *(u16*)(rdi + 0x44) = (u16)((u32)(rax));
    r9 = (u64)(u32)(([&](){ u32 _ub = (u32)(*(u16*)(rsi + 0x68)); return (long long)(*(float*)&_ub); })());
    *(u16*)(rdi + 0x50) = (u16)((u32)(r9));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141D646DB;
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(rdx + rcx*4 + 0x1d64be0));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(8ULL);
    goto L_141D646E2;
    rbx = (u64)(u32)(0x18ULL);
    goto L_141D646E2;
    rbx = (u64)(u32)(0x20ULL);
    goto L_141D646E2;
    rbx = (u64)(u32)((u32)(r12));
    goto L_141D646E2;
    L_141D646DB:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0xc0));
    L_141D646E2:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x54));
    rax = (u64)(u32)(0xfffeULL);
    *(u16*)(rsp + 0x30) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x32) = (u16)((u16)(rcx));
    r8 = (u64)(u32)((u16)(rbx));
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    *(u16*)(rsp + 0x34) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x42) = (u16)((u16)(r8));
    r8 = (u64)(r14 + 8);
    *(u16*)(rsp + 0x44) = (u16)((u32)(r12));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142881030));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(rax));
    *(u16*)(rsp + 0x3c) = (u16)((u16)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r9))));
    { u16 _a = (u16)(*(u16*)(rsi + 0x28)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x16ULL);
    *(u16*)(rsp + 0x40) = (u16)((u16)(rax));
    rax = (u64)((u64)(&g_rip_142881020));
    if (zf) { rax = (u64)(rdx); }
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rdi + 0x44))));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x58);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x58) = (u16)(0x28ULL);
    return rax;
}

u64 sub_141D64F62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    if (!zf) { rax = (u64)(u32)((u32)(rbp)); }
    *(u16*)(&g_rip_143299660) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D65160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141D6524E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & (0x58d4c00ULL)));
    zf = ((u32)((((u32)(rsi)) & (0x58d4c00ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0x58d4c00ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4800b1beULL);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x80));
    r9 = (u64)(u32)(0x15ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_141C97620_sub_141D6524E(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    return F_141D65479_sub_141D6524E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rax) = (u16)((u16)(r10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141D652A1;
    L_141D65290:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rax + rcx*2) = (u16)((u16)(r10));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141D65290;
    L_141D652A1:;
    *(u16*)(r12) = (u16)((u16)(r10));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141D654D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx));
    rbx = (u64)(rbx - 2);
    r10 = (u64)(u32)((((u32)(r10)) << (0x10ULL)));
    zf = ((u32)((((u32)(r10)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(r10)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + rbx));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rdi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(r8 + rbx) = (u16)((u16)(rax));
    r10 = (u64)(u32)((u32)(rdx));
    r11 = (u64)(u32)((((u32)(r11)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r11)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r11)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D65559(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xf) = (u8)((((u8)(*(u8*)(rbx + 0xf)) << ((0xb7ULL) & 7)) | ((u8)(*(u8*)(rbx + 0xf)) >> ((8 - ((0xb7ULL) & 7)) & 7))));
    return rax;
}

u64 sub_141D65CDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (0xe676c9ULL)));
    zf = ((u32)((((u32)(rax)) | (0xe676c9ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xe676c9ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1428810C0));
    return rax;
}

u64 sub_141D66560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D665A9;
    r10 = (u64)(u32)((u32)(r9));
    *(u16*)(rsp) = (u16)(rbx);
    r10 = (u64)(((r10) + (r10)));
    zf = ((u64)(((r10) + (r10))) == 0); sf = ((u64)(((r10) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u16)(rdx));
    L_141D66580:;
    rcx = (u64)(*(u16*)(r11));
    r10 = (u64)(r10 - 2);
    r8 = (u64)(u32)((((u32)(r8)) << (0x10ULL)));
    zf = ((u32)((((u32)(r8)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(r8)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + r10));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rbx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rcx + r10) = (u16)((u16)(rax));
    r8 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(r9)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(r9)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141D66580;
    rbx = (u64)(*(u16*)(rsp));
    L_141D665A9:;
    rax = (u64)(u32)((u16)(r8));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D66976(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(*(u16*)(rax + rsi*4));
    cf = ((u32)((u32)(rdx)) >> (((u32)(r9)) & 31)) & 1;
    rdx = (u64)((u64)(&g_rip_1428812A0));
    r8 = (r8 & ~0xFFULL) | (u8)((cf ? 1 : 0));
    rax = F_140204510_sub_141D66976(rcx, rdx, r8, r9);
    goto L_141D669A1;
    rdx = (u64)((u64)(&g_rip_1425E3CFC));
    rcx = (u64)(rbp);
    rax = F_140204510_sub_141D66976(rcx, rdx, r8, r9);
    L_141D669A1:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)(rcx*8);
    return rax;
}

u64 sub_141D66B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_141D66E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    goto L_141D66E54;
    rcx = (u64)(u32)(0x20ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rdx));
    L_141D66E54:;
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141D66ECB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_141D66EFF_sub_141D66ECB(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x58);
    return rax;
}

u64 sub_141D67990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141D68C28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r10));
    rsi = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141D69F7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc4ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc4ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_141D6A530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(r11 + 0xc));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 4))));
    rax = (u64)(u32)(*(u16*)(r11 + 8));
    r11 = (u64)(r11 + 4);
    return rax;
}

u64 sub_141D6A6CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    L_141D6A6E0:;
    rdx = (u64)(u32)(*(u16*)(r11 - 4));
    r11 = (u64)(r11 + 4);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 4))));
    rax = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r11 - 4))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + r11) = (u16)((u32)(rax));
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D6A6E0;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r11 = (u64)(*(u16*)(rsp + 0x38));
    r11 = (u64)(((r11) - (rcx)));
    zf = ((u64)(r11) == (u64)(rcx)); cf = ((u64)(r11) < (u64)(rcx)); sf = ((u64)(((r11) - (rcx))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    L_141D6A721:;
    rdx = (u64)(u32)(*(u16*)(r10 - 4));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8))));
    rax = (u64)(u32)(*(u16*)(r10));
    r10 = (u64)(r10 + 4);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(r10 + r11 - 4) = (u16)((u32)(rax));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D6A721;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    r11 = (u64)(u32)(r9 - 0xd);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    r9 = (u64)(rcx - 0x7c);
    *(u16*)(rsp) = (u16)(rdi);
    rsi = (u64)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141D6B1DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x58)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x24)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x54)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x28)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x50)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x2c)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x4c)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x30)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x48)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x34)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x44)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x38)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x40)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x3c)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x3c)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x40)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x38)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x44)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x34)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x30)));
    rdx = (u64)((long long)(short)(*(u16*)(r11 + 0x48)));
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x4c)));
    return rax;
}

u64 sub_141D6B27C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x2c)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x28)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x50)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x24)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x54)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x20)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x58)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x1c)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x5c)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x18)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x60)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x14)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x64)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0x10)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x68)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 0xc)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x6c)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r8 + 8)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0x70)));
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    return rax;
}

u64 sub_141D6BDCC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rax))));
    rax = (u64)(u32)(*(u16*)(r11 + 0x10));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 4))));
    return rax;
}

u64 sub_141D6BDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 8))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 + 8));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0xc))));
    return rax;
}

u64 sub_141D6BFA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(rax - 8);
    rax = (u64)(u32)(*(u16*)(rax - 8));
    L_141D6BFB0:;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 4))));
    r9 = (u64)(r11 + 4);
    rdx = (u64)(u32)(*(u16*)(r11 - 4));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 8))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(r10 + r11 + 8))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(r10 + r11 + 8)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(r10 + r11 + 8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 8) = (u16)((u32)(rdx));
    r11 = (u64)(r9);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D6BFB0;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    if (!zf) goto L_141D6C04B;
    rax = (u64)(*(u16*)(rsp + 0x38));
    r10 = (u64)(((r10) - (rax)));
    zf = ((u64)(r10) == (u64)(rax)); cf = ((u64)(r10) < (u64)(rax)); sf = ((u64)(((r10) - (rax))) >> (63)) & 1; of = 0;
    r9 = (u64)(rax - 4);
    rax = (u64)(u32)(*(u16*)(rax - 4));
    r11 = (u64)(r10 + 4);
    r10 = (u64)(u32)((u32)(rdx));
    L_141D6C013:;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8))));
    rdx = (u64)(u32)(*(u16*)(r9 - 4));
    r9 = (u64)(r9 + 4);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 4))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 + r9 - 4));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rax));
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141D6C013;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141D6C04B:;
    r11 = (u64)(*(u16*)(rsp + 0x38));
    r11 = (u64)(((r11) - (r10)));
    zf = ((u64)(r11) == (u64)(r10)); cf = ((u64)(r11) < (u64)(r10)); sf = ((u64)(((r11) - (r10))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141D6C1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x28))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x54));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x24))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x58));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x20))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x5c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x1c))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x60));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x18))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x64));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x14))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x68));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0x10))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x6c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 0xc))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x70));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 8))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x74));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8 + 4))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x78));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(r8))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(r9 + rbx))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(r9 + rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(r9 + rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x7c) = (u16)((u32)(rdx));
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D6D0C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_141D6D0E4;
    rax = (u64)(u32)((((u32)(rax)) + (8ULL)));
    zf = ((u32)((((u32)(rax)) + (8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1404FF610_sub_141D6D0C1(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbx + 0x40);
    rax = F_141D6D180_sub_141D6D0C1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = (u64)(u32)(0x38ULL);
    L_141D6D0E4:;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_141D6D0C1(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x50));
    rdx = (u64)(rbx);
    rax = (u64)(u32)(rcx*8);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1dULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1dULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x54));
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x40);
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    rax = F_141D6D180_sub_141D6D0C1(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    return rax;
}

u64 sub_141D6D1F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc) = (u16)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x242070db);
    return rax;
}

u64 sub_141D6D20D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x80) = (u16)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) >> ((0xfULL) & 31)) | ((u32)((u32)(r8)) << ((32 - ((0xfULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r10 - 0x3e423112);
    r10 = (u64)(u32)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 4) = (u16)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) >> ((0xaULL) & 31)) | ((u32)((u32)(r9)) << ((32 - ((0xaULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rcx - 0xa83f051);
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0x4787c62a);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)((u32)(rdx));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((7ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((7ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xcULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xcULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 - 0x57cfb9ed);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) >> ((0xfULL) & 31)) | ((u32)((u32)(rdx)) << ((32 - ((0xfULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x1c));
    return rax;
}

u64 sub_141D6D2A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x45ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)(rcx - 0x2b96aff);
    r13 = (u64)(u32)(*(u16*)(rbx + 0x20));
    r9 = (u64)(u32)(r10 + 0x698098d8);
    r14 = (u64)(u32)(*(u16*)(rbx + 0x28));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rbx + 0x34));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rbx + 0x38));
    r10 = (u64)(u32)(*(u16*)(rbx + 0x24));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D6D2DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x54) = (u8)((((u8)(*(u8*)(rcx + rcx*4 + 0x54)) << ((0x24ULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 + 0x54)) >> ((8 - ((0x24ULL) & 7)) & 7))));
    *(u8*)(rcx - 0x3f) = (u8)(((*(u8*)(rcx - 0x3f)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141D6D490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0xeULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0xeULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 4))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 4)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 4)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rcx + 0x21e1cde6);
    r9 = (u64)(u32)((((u32)((u32)(r9)) >> ((0xcULL) & 31)) | ((u32)((u32)(r9)) << ((32 - ((0xcULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx - 0x3cc8f82a);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 - 0xb2af279);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(r9 + 0x455a14ed);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((5ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((5ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(r10 - 0x561c16fb);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((9ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((9ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rcx - 0x3105c08);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsp + 0x80))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x80)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsp + 0x80)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((0xeULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((0xeULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rdx + 0x676f02d9);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r11 = (u64)(u32)((((u32)((u32)(r11)) >> ((0xcULL) & 31)) | ((u32)((u32)(r11)) << ((32 - ((0xcULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D6E020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D6E045;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0xffffffffULL);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    *(u16*)(rcx + 4) = (u16)(1ULL);
    return rax;
    L_141D6E045:;
    r10 = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_141D6E7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rsi + 4)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141D6E7EC;
    rdx = (u64)(rdi);
    L_141D6E7C0:;
    rax = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(*(u16*)(rdx + rax));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141D6E7DF;
    rcx = (u64)((long long)(short)(*(u16*)(r15)));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rax = (u64)(*(u16*)(rbx + 0x30));
    r15 = (u64)(((r15) + (4ULL)));
    zf = ((u64)(((r15) + (4ULL))) == 0); sf = ((u64)(((r15) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rax) = (u8)((u8)(r9));
    L_141D6E7DF:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rsi + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141D6E7C0;
    L_141D6E7EC:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D6E7FB;
    L_141D6E7F5:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141D6E7F5;
    L_141D6E7FB:;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-4LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-4LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-4LL)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141D6E810;
    rcx = (u64)(u32)(5ULL);
    *(u16*)(rbx + 0x40) = (u16)((u32)(rcx));
    goto L_141D6E821;
    L_141D6E810:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141D6E821;
    *(u16*)(rbx + 0x40) = (u16)(8ULL);
    rcx = (u64)(u32)(8ULL);
    L_141D6E821:;
    rax = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(4ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141D6F390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_141D6F750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rax)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (u64)((long long)(i32)((u32)(r15)));
    rax = (u64)(r9 + r8);
    xmm[0] = (u64)(*(u16*)(r10 + rax*4));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r13 + rcx*4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(r13 + rcx*4) = (u16)(xmm[0]);
    rcx = (u64)((long long)(i32)((u32)(r15)));
    rax = (u64)(r9 + r8);
    xmm[0] = (u64)(*(u16*)(r10 + rax*4));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    return rax;
}

u64 sub_141D70A55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdx + 4);
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    return rax;
}

u64 sub_141D70DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax + rcx + 0x48) = (u8)(((*(u8*)(rax + rcx + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rcx + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_141D05270_sub_141D70DC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141D70DDF;
    rcx = (u64)(rsi);
    rax = F_141D05270_sub_141D70DC0(rcx, rdx, r8, r9);
    L_141D70DDF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x178ULL);
    rcx = (u64)(rbx);
    rax = F_1404FF610_sub_141D70DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_141D70E1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(r15);
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rbp)));
    return rax;
}

u64 sub_141D70EB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc7ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xc7ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xc7ULL)); sf = ((u8)((((u8)(rax)) - (0xc7ULL))) >> (7)) & 1; of = 0;
    *(u16*)(rax + 1) = (u16)(((*(u16*)(rax + 1)) - (0ULL) - (cf ? 1 : 0)));
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D71A9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x88) = (u16)(r13);
    *(u16*)(rsp + 0x80) = (u16)(r14);
    return rax;
}

u64 sub_141D71B94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rcx + 0x2b) = (u8)((*(u8*)(rcx + 0x2b)) - 1); zf = ((u8)(*(u8*)(rcx + 0x2b)) == 0);
    return F_14625A8E6_sub_141D71B94(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D71B9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x49ULL)));
    zf = ((u8)((((u8)(rax)) + (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdi)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(r9 + rdx*4);
    r8 = (u64)(((r8) - (r14)));
    zf = ((u64)(r8) == (u64)(r14)); cf = ((u64)(r8) < (u64)(r14)); sf = ((u64)(((r8) - (r14))) >> (63)) & 1; of = 0;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    rsi = (u64)(r11*4);
    xmm[1] = (u64)(*(u16*)(rcx + r8 - 4));
    rax = (u64)(r8 + rcx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + rdi - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx - 4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rax + rbp));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(rdx - 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rcx + r8 + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(rcx + r8 + 8));
    xmm[0] = (u64)(*(u16*)(rdx - 8));
    rdx = (u64)(((rdx) - (0x10ULL)));
    zf = ((u64)(rdx) == (u64)(0x10ULL)); cf = ((u64)(rdx) < (u64)(0x10ULL)); sf = ((u64)(((rdx) - (0x10ULL))) >> (63)) & 1; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rcx + rdi + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 8) = (u16)(xmm[2]);
    return rax;
}

u64 sub_141D71D1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r11*4);
    xmm[1] = (u64)(*(u16*)(r8 + rcx - 4));
    rax = (u64)(r8 + rcx);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + rcx - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx - 4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rax + rbp));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(rdx - 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(r8 + rcx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rdi + rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + 4) = (u16)(xmm[1]);
    xmm[2] = (u64)(*(u16*)(r8 + rcx + 8));
    xmm[0] = (u64)(*(u16*)(rdx - 8));
    return rax;
}

u64 sub_141D72E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    r9 = (u64)(*(u16*)(r14 + rax*8 + 0x2882198));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12 + 0x20));
    return rax;
}

u64 sub_141D73F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141D75300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_141D772B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rax);
    rax = (u64)(u32)(r9 + r9*2);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rsp + 0x18));
    return rax;
}

u64 sub_141D775B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[4] = (u64)(*(u16*)(rsp + 4));
    return rax;
}

u64 sub_141D77CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdx - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[6]);
    r8 = (u64)(((r8) + (*(u16*)(rsp + 0x10))));
    zf = ((u64)(((r8) + (*(u16*)(rsp + 0x10)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rsp + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[9] = (u64)(*(u16*)(rbp));
    xmm[11] = (u64)(*(u16*)(rdx));
    xmm[7] = (u64)(xmm[9]);
    return rax;
}

u64 sub_141D77FF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rbx = (u64)(rdx + rdx*2);
    r11 = (u64)(rdx);
    rbx = (u64)(((rbx) << (3ULL)));
    zf = ((u64)(((rbx) << (3ULL))) == 0); sf = ((u64)(((rbx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    r11 = (u64)(((r11) << (5ULL)));
    zf = ((u64)(((r11) << (5ULL))) == 0); sf = ((u64)(((r11) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9*4);
    rcx = (u64)(r8);
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(r9 + r9);
    rax = (u64)(long long)(i32)rax;
    r15 = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r12 = (u64)(r10);
    rax = (u64)(u32)((u32)(r9));
    r13 = (u64)(r10);
    *(u16*)(rsp + 0x10) = (u16)(rax);
    rax = (u64)(r10);
    r10 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(*(u16*)(rcx + rdx*8));
    xmm[8] = (u64)(*(u16*)(rcx + rsi*8));
    xmm[2] = (u64)(*(u16*)(rcx + rsi*8 - 4));
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rax + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(*(u16*)(r14 + rcx));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + r10*8 - 4));
    xmm[1] = (u64)(*(u16*)(r12));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(r12 + 4));
    xmm[6] = (u64)(xmm[1]);
    xmm[12] = (u64)(*(u16*)(rcx + r10*8));
    xmm[13] = (u64)(xmm[2]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r13 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[12]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r13 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(*(u16*)(r13)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(*(u16*)(r13)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rbp)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[15] = (u64)(*(u16*)(rcx));
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rcx + rdx*8 - 4));
    xmm[0] = (u64)(xmm[7]);
    xmm[14] = (u64)(*(u16*)(rcx - 4));
    xmm[4] = (u64)(xmm[2]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r15)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(r15 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbp)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(*(u16*)(r15)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r15 + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rsp + 0x150));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(xmm[5]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(xmm[4]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[11]);
    xmm[4] = (u64)(xmm[11]);
    *(u16*)(rsp + 0x160) = (u16)(xmm[8]);
    xmm[8] = (u64)(xmm[6]);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 8) = (u16)(xmm[9]);
    xmm[13] = (u64)(([&](){ u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[7]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx - 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp));
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 4));
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[1]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[14]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rsp + 0x160)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[1]);
    rax = (u64)(((rax) + (*(u16*)(rsp + 0x40))));
    zf = ((u64)(((rax) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsp + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (rdi)));
    zf = ((u64)(((r13) + (rdi))) == 0); sf = ((u64)(((r13) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rsp + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[4]);
    r12 = (u64)(((r12) + (rbx)));
    zf = ((u64)(((r12) + (rbx))) == 0); sf = ((u64)(((r12) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (r11)));
    zf = ((u64)(((r15) + (r11))) == 0); sf = ((u64)(((r15) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x140));
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rsp + 0x140));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + rsi*8 - 4) = (u16)(xmm[0]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(rsp));
    xmm[0] = (u64)(xmm[4]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[8] = (u64)(*(u16*)(rsp + 0x140));
    *(u16*)(rcx + rsi*8) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x150));
    *(u16*)(rcx + rdx*8 - 4) = (u16)(xmm[3]);
    xmm[5] = (u64)(xmm[1]);
    *(u16*)(rcx + rdx*8) = (u16)(xmm[2]);
    xmm[3] = (u64)(xmm[8]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rsp + 0x160)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[15]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D788E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    return rax;
}

u64 sub_141D78A81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(r9 + rax - 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D78F6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_141D79010_sub_141D78F6E(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[3] = (u64)(xmm[8]);
    r8 = (u64)(u32)(1ULL);
    return F_141D78FC1_sub_141D78F6E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[8]);
    xmm[0] = (u64)(xmm[7]);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rdi);
    rax = F_141D79010_sub_141D78F6E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141D79240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(rcx + rcx*4 - 4));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rcx + r9*4 - 4) = (u16)(xmm[1]);
    xmm[3] = (u64)(*(u16*)(rcx - 8));
    *(u16*)(rcx - 4) = (u16)(xmm[4]);
    xmm[0] = (u64)(xmm[3]);
    xmm[2] = (u64)(*(u16*)(rcx + r9*4 - 8));
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D79574(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(r9 - 4);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)(u32)((u32)(rax));
    r11 = (u64)(u32)(rax*4);
    rax = (u64)(rax*4);
    xmm[0] = (u64)(*(u16*)(rcx - 4));
    xmm[2] = (u64)(*(u16*)(rdx + rcx - 4));
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(*(u16*)(rdx + rcx));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(rdx + rcx + 4));
    return rax;
}

u64 sub_141D7AA0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(r14);
    rdx = (u64)(*(u16*)(rdx + rdi));
    rax = F_141D05270_sub_141D7AA0C(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141D7ADA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(rax);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rbp + rcx*4 + 4) = (u8)(((*(u8*)(rbp + rcx*4 + 4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(r9 - 0x75) = (u8)(((*(u8*)(r9 - 0x75)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r9 - 0x75)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x75)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xeULL) + (cf ? 1 : 0)));
    *(u16*)(r9 + rdx) = (u16)(r8);
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141D7B2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 6) = (u8)(((*(u8*)(rbx + rcx*4 - 6)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rbp = (u64)((long long)(short)(*(u16*)(rsp + 0x140)));
    rdi = (u64)(r9);
    *(u16*)(rsp + 0x60) = (u16)(xmm[13]);
    r12 = (u64)(rcx);
    return rax;
}

u64 sub_141D7B3B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)(xmm[7]);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)(xmm[8]);
    xmm[8] = (u64)(0);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[9]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E6990));
    return rax;
}

u64 sub_141D7BE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    r8 = (u64)(*(u16*)(r8 + rcx*8));
    rcx = (u64)(*(u16*)(rbp + 0x90));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    r8 = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rdi + rcx) = (u16)(rax);
    rcx = (u64)(u32)((u32)(r13));
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + r14) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r15));
    rcx = (u64)(*(u16*)(rdi + rcx));
    rax = F_1404FF610_sub_141D7BE40(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp));
    return rax;
}

u64 sub_141D7D6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 4));
    xmm[4] = (u64)(xmm[0]);
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141D7F880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0510)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
