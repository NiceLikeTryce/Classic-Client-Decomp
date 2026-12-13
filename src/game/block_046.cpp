#include "wow/types.h"

namespace wow {

extern void write_a46(void* dst, void* p);
extern void write_u32_46(void* dst, u32 v);
extern void write_u16_46(void* dst, u16 v);

bool sub_140BACB00(u8* self, void* dst) {
    write_a46(dst, self);
    write_a46(dst, self + 0x10);
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x20));
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x24));
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x28));
    write_u16_46(dst, *reinterpret_cast<u16*>(self + 0x2c));
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x30));
    return true;
}

extern void T_sub_140B932B0();
void sub_140B932B0() { T_sub_140B932B0(); }

extern void T_sub_140B92910(void*, void*);
bool sub_140B92910(u8* a, u8* b) { *reinterpret_cast<u32*>(a) = *reinterpret_cast<u32*>(b); T_sub_140B92910(a + 8, b + 8); return true; }

extern void T_sub_140B917B0(void*, void*);
bool sub_140B917B0(u8* a, u8* b) { *reinterpret_cast<u32*>(a) = *reinterpret_cast<u32*>(b); T_sub_140B917B0(a + 8, b + 8); return true; }

bool sub_140BB5820(u8* p) { return (u8)(*reinterpret_cast<u64*>(p + 0x10) >> 0x3a) == 3; }


extern u8 A_sub_140BB4A70(void*); extern u8 B_sub_140BB4A70(void*);
bool sub_140BB4A70(void* p) { return A_sub_140BB4A70(p) && B_sub_140BB4A70(p); }

extern u8 A_sub_140C5FCA0(void*); extern u8 B_sub_140C5FCA0(void*);
bool sub_140C5FCA0(void* p) { return A_sub_140C5FCA0(p) && B_sub_140C5FCA0(p); }

bool sub_140BA0CF0(u8* d, u8* s) { if (d == s) return false; *reinterpret_cast<u32*>(d + 0x10) = *reinterpret_cast<u32*>(s + 0x10); *reinterpret_cast<u64*>(d) = *reinterpret_cast<u64*>(s); *reinterpret_cast<u64*>(d + 8) = *reinterpret_cast<u64*>(s + 8); return true; }

extern void A_sub_140B91760(void*, void*);
bool sub_140B91760(u8* a, u8* b) { *reinterpret_cast<u32*>(a) = *reinterpret_cast<u32*>(b); *reinterpret_cast<u32*>(a + 0x24) = *reinterpret_cast<u32*>(b + 0x24); *reinterpret_cast<u32*>(a + 0x28) = *reinterpret_cast<u32*>(b + 0x28); *reinterpret_cast<u32*>(a + 0x2c) = *reinterpret_cast<u32*>(b + 0x2c); A_sub_140B91760(a + 8, b + 8); *reinterpret_cast<u32*>(a + 0x20) = *reinterpret_cast<u32*>(b + 0x20); a[0x30] = b[0x30]; return true; }

extern void A_sub_140B95FA0(void*, void*); extern void B_sub_140B95FA0(void*, u32*);

u8* sub_140B84580(u8* p, void* b, void* c, u32 d, void* e, u32 f) { *reinterpret_cast<void**>(p + 0x10) = e; *reinterpret_cast<u32*>(p + 0x1c) = f; *reinterpret_cast<void**>(p) = b; *reinterpret_cast<void**>(p + 8) = c; *reinterpret_cast<u32*>(p + 0x18) = d; return p; }

u8* sub_140B84D80(u8* p, u32 b, void* c, void* d) { *reinterpret_cast<void**>(p) = c; *reinterpret_cast<void**>(p + 8) = d; *reinterpret_cast<u32*>(p + 0x10) = b; return p; }





extern void A_sub_140B916F0(u8*, u8*); u8 sub_140B916F0(u8* p, u8* d) { *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(d); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(d + 4); *reinterpret_cast<u32*>(p + 8) = *reinterpret_cast<u32*>(d + 8); p[0xc] = d[0xc]; *reinterpret_cast<u32*>(p + 0x10) = *reinterpret_cast<u32*>(d + 0x10); p[0x14] = d[0x14]; A_sub_140B916F0(p + 0x18, d + 0x18); return 1; }





extern void A_sub_140B9D5F0(void*, u16*); void sub_140B9D5F0(u16* p, void* d) { u16 x = 0; A_sub_140B9D5F0(d, &x); p[0] = x; x = 0; A_sub_140B9D5F0(d, &x); p[1] = x; }



u8 sub_140BB4400(u8* p) { u8 f = 0; u8* q = p + 0x10; for (u32 i = 0; i < 0x400; ++i, ++q) { f |= (*q == 0); if (f) return 1; } return 0; }



u8 sub_140B8D950(u64* a, u64* b) { return a[0] == b[0] && a[1] == b[1]; }


extern void A_sub_140B91730(u8*); u8 sub_140B91730(u8* p) { A_sub_140B91730(p); return 1; }







extern void A_sub_140BA2020(u8*); extern void B_sub_140BA2020(u8*, u64, u32); u8 sub_140BA2020(u8* p, u8* q) { if (p == q) return 0; *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(q); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(q + 4); u8* a = p + 8; u8* b = q + 8; if (b != a) { A_sub_140BA2020(a); u64 v = *reinterpret_cast<u64*>(b); if (v) B_sub_140BA2020(a, v, *reinterpret_cast<u32*>(b + 8)); } return 1; }

extern void A_sub_140BB28D0(u8*, u32); u8 sub_140BB28D0(u8* p, u8* q) { A_sub_140BB28D0(q, *reinterpret_cast<u32*>(p + 8)); long long n = *reinterpret_cast<i32*>(p + 8); for (long long i = 0; i < n; ++i) A_sub_140BB28D0(q, (*reinterpret_cast<u32**>(p))[i]); return 1; }

u8* sub_140B84DA0(u8* p, u8* q, u32 a, u32 b, u32 c) { u8* dst = p; u64 n = 0x200; while (1) { u8 ch = *q++; *dst++ = ch; if (!ch) break; if (--n == 0) { *dst = 0; break; } } *reinterpret_cast<u32*>(p + 0x20c) = c; *reinterpret_cast<u32*>(p + 0x204) = a; *reinterpret_cast<u32*>(p + 0x208) = b; return p; }

extern void A_sub_140B95FA0(u8*, u8*); extern void B_sub_140B95FA0(u8*, u32*); void sub_140B95FA0(u8* p, u8* q) { A_sub_140B95FA0(q, p); A_sub_140B95FA0(q, p + 0x10); u32 x = 0; B_sub_140B95FA0(q, &x); *reinterpret_cast<u32*>(p + 0x20) = x; A_sub_140B95FA0(q, p + 0x28); }

extern void A_sub_140B9BC70(u8*, u8*); extern void B_sub_140B9BC70(u8*, u8*); void sub_140B9BC70(u8* p, u8* q) { u8 x = 0; A_sub_140B9BC70(q, &x); *p = x; B_sub_140B9BC70(q, p + 8); }

u8* sub_140B854C0(u8* p) { *reinterpret_cast<u16*>(p + 0x4a) = 0; p[0x4c] = 0; return p; }

void sub_140B8F1C0(u8* p) { *reinterpret_cast<u64*>(p + 4) = 0x21; *reinterpret_cast<u32*>(p) = 0; }

void F1_sub_140B9ADB0(void*, u8*);
void F2_sub_140B9ADB0(void*, u32*);
void F3_sub_140B9ADB0(void*, u8*);
void sub_140B9ADB0(u8* c, void* d) {
    F1_sub_140B9ADB0(d, c);
    { u32 t = 0; F2_sub_140B9ADB0(d, &t); *(u32*)(c + 0x10) = t; }
    { u8 b = 0; F3_sub_140B9ADB0(d, &b); b >>= 7; c[0x14] = b; }
}

u64 F_1404FEE30_sub_140B84B50(u64, u64, u64, u64);
u64 F_140B62900_sub_140B84B50(u64, u64, u64, u64);
u64 F_140C493E0_sub_140B867A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B87A10(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140B8A57A(u64, u64, u64, u64);
u64 F_140B81230_sub_140B8A57A(u64, u64, u64, u64);
u64 F_140B8A480_sub_140B8A57A(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B8B130(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140B8B29C(u64, u64, u64, u64);
u64 F_140BC9D70_sub_140B8FA60(u64, u64, u64, u64);
u64 F_140AEE9C0_sub_140B90CB0(u64, u64, u64, u64);
u64 F_140AF5520_sub_140B90CB0(u64, u64, u64, u64);
u64 F_1423635C0_sub_140B91000(u64, u64, u64, u64);
u64 F_142363660_sub_140B91000(u64, u64, u64, u64);
u64 F_140B01130_sub_140B91AA0(u64, u64, u64, u64);
u64 F_140BB3AA0_sub_140B91D10(u64, u64, u64, u64);
u64 F_1409A5350_sub_140B932C0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B94530(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B94B03(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B94B03(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B94B03(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B94B55(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B95940(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B97680(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B97860(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B97F50(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9806E(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B98350(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B983AF(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B983AF(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B98E40(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B98E40(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B99CD0(u64, u64, u64, u64);
u64 F_140B992C0_sub_140B99CD0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9A470(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9A470(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9AAC0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9AAC0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9AAC0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9AEC0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9AEC0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9AEC0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9B1B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9B1B0(u64, u64, u64, u64);
u64 F_140B9B360_sub_140B9B1B0(u64, u64, u64, u64);
u64 F_140BCED40_sub_140B9B1B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9B6D0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B9B6D0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9B6D0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9BC60(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9C7DF(u64, u64, u64, u64);
u64 F_140BCF740_sub_140B9C7DF(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9D540(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B9D540(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9D540(u64, u64, u64, u64);
u64 F_140BCFFE0_sub_140B9D540(u64, u64, u64, u64);
u64 F_140A5B540_sub_140BA0B10(u64, u64, u64, u64);
u64 F_140AEE7E0_sub_140BA0CE0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BA7CB5(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BA7CF2(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA82A0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA9220(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BA9220(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BA9220(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BA9220(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140BA9220(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA9330(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140BA9330(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BAA140(u64, u64, u64, u64);
u64 F_140A3E770_sub_140BAA140(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAA695(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAA695(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAAF20(u64, u64, u64, u64);
u64 F_141C48A40_sub_140BAAF20(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BABD10(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BABFAB(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC400(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAC400(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC4C0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAC69C(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BAC69C(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BACA10(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140BACA10(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BACA10(u64, u64, u64, u64);
u64 F_141C457A0_sub_140BACA10(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAD131(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BAD131(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAD3C0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAD3C0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAD3C0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BAD3C0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAD3C0(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BAD3C0(u64, u64, u64, u64);
u64 F_140BAE0F0_sub_140BAD3C0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BADA81(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BADAF0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAE700(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BAE700(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAEAA4(u64, u64, u64, u64);
u64 F_189BA5A65_sub_140BAEAA4(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAED20(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAEE80(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAEE80(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BAEE80(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAEE80(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BAF8A0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAFE60(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB10A0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB10A0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BB12A0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140BB12A0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BB12A0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BB1320(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB1320(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BB1320(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BB1320(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB1320(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140BB1320(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BB14B0(u64, u64, u64, u64);
u64 F_140BB6FC0_sub_140BB5640(u64, u64, u64, u64);
u64 F_140C49C90_sub_140BB5950(u64, u64, u64, u64);
u64 F_140C49C90_sub_140BB6E90(u64, u64, u64, u64);
u64 F_140BB853B_sub_140BB8550(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BB991D(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBDC40(u64, u64, u64, u64);
u64 F_141C48990_sub_140BBDC40(u64, u64, u64, u64);
u64 F_141C48A70_sub_140BBDC40(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBE0D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBE0D0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBE160(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBE160(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBE820(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BBE820(u64, u64, u64, u64);
u64 F_140BCDAE0_sub_140BBE820(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBECD0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBECD0(u64, u64, u64, u64);
u64 F_140C49C90_sub_140BBECD0(u64, u64, u64, u64);
u64 F_140C49E00_sub_140BBECD0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BBF7F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBF850(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBF850(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBFE90(u64, u64, u64, u64);

u64 sub_140B80433(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B80EEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B81050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((long long)(rdx) >> (0xbULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xbULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xbULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    return rax;
}

u64 sub_140B82F27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((rdi) + (0xa0ULL)));
    zf = ((u64)(((rdi) + (0xa0ULL))) == 0); sf = ((u64)(((rdi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B84080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x13));
    *(u8*)(rbx + 0xb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x14));
    *(u8*)(rbx + 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x15));
    *(u8*)(rbx + 0xd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x16));
    *(u8*)(rbx + 0xe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x17));
    *(u8*)(rbx + 0xf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x19));
    *(u8*)(rbx + 0x11) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x1a));
    *(u8*)(rbx + 0x12) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x1b));
    *(u8*)(rbx + 0x13) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x1c));
    *(u8*)(rbx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x1d));
    *(u8*)(rbx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x1e));
    return rax;
}

u64 sub_140B84B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x3458) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = F_140B62900_sub_140B84B50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x3478));
    rdx = (u64)(rdi + 0x347c);
    rcx = (u64)(rbx + 0x347c);
    *(u16*)(rbx + 0x3478) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x1001ULL);
    rax = F_1404FEE30_sub_140B84B50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x447d);
    r8 = (u64)(u32)(0xfa1ULL);
    rdx = (u64)(rdi + 0x447d);
    rax = F_1404FEE30_sub_140B84B50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x5420));
    *(u16*)(rbx + 0x5420) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5424));
    *(u16*)(rbx + 0x5424) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5428));
    *(u8*)(rbx + 0x5428) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B85420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140B85450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B85450:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(r10) = (u8)((u8)(rax));
    r10 = (u64)(r10 + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B85470;
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B85450;
    *(u8*)(r10) = (u8)((u8)(r11));
    L_140B85470:;
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(9ULL);
    L_140B85480:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B854A0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B85480;
    *(u8*)(rcx) = (u8)((u8)(rdx));
    L_140B854A0:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    *(u8*)(rbx + 0x4b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rbx + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    *(u8*)(rbx + 0x4a) = (u8)((u8)(r9));
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_140B85740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    *(u16*)(rcx + 0x60) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x70) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0x88) = (u16)(rax);
    *(u16*)(rcx + 0x3c) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140B85B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140B86480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x88) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x68) = (u16)(r9);
    return rax;
    rsp = (u64)(u32)(*(u16*)(rbx + 0x1f));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x381159f7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)(0x62ULL);
    r8 = (r8 & ~0xFFFFULL) | (u16)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x60) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x70) = (u16)(rax);
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x78) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B86790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B867A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    *(u16*)(rcx + 0x18) = (u16)(rsi);
    *(u16*)(rcx + 0x20) = (u16)(rsi);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C493E0_sub_140B867A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xa8);
    return rax;
}

u64 sub_140B86BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(r10 + 0x238) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(r10 + 0x23c) = (u8)((u8)(rax));
    rax = (u64)(r10);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B86FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 4) = (u16)((u16)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140B87A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140B87A10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    return rax;
}

u64 sub_140B884E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140B88500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rsi + 0x5b)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)(0x4eULL);
    *(u8*)(rdx + 0x6d) = (u8)(((i32)(*(u8*)(rdx + 0x6d)) >> (1ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rdx + 0x6d)) >> (1ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rdx + 0x6d)) >> (1ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B88AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_140B8A57A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B8A57A(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*4);
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B81230_sub_140B8A57A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    return F_140B8A480_sub_140B8A57A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B8AB99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5e) = (u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B8AFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B8AFA0:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8AFA0;
    *(u16*)(rsi + 8) = (u16)(rbp);
    rax = (u64)(rsi);
    return rax;
}

u64 sub_140B8B130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B8B130:;
    rcx = (u64)(rbp);
    rdx = (u64)(rbx);
    r8 = (u64)(u32)(0x610ULL);
    rax = F_1404FEE30_sub_140B8B130(rcx, rdx, r8, r9);
    rbp = (u64)(((rbp) + (0x610ULL)));
    zf = ((u64)(((rbp) + (0x610ULL))) == 0); sf = ((u64)(((rbp) + (0x610ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x610ULL)));
    zf = ((u64)(((rbx) + (0x610ULL))) == 0); sf = ((u64)(((rbx) + (0x610ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8B130;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B8B29C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B8B29C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B8BC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x30));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x32));
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x33));
    *(u8*)(rcx + 0x33) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x34));
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x35));
    *(u8*)(rcx + 0x35) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x36));
    *(u8*)(rcx + 0x36) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x37));
    *(u8*)(rcx + 0x37) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x39));
    *(u8*)(rcx + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3a));
    *(u8*)(rcx + 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3b));
    *(u8*)(rcx + 0x3b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3c));
    *(u8*)(rcx + 0x3c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3d));
    *(u8*)(rcx + 0x3d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3e));
    *(u8*)(rcx + 0x3e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3f));
    *(u8*)(rcx + 0x3f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x40));
    *(u8*)(rcx + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x41));
    *(u8*)(rcx + 0x41) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x42));
    *(u8*)(rcx + 0x42) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x43));
    *(u8*)(rcx + 0x43) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x44));
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x45));
    *(u8*)(rcx + 0x45) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x46));
    *(u8*)(rcx + 0x46) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x47));
    *(u8*)(rcx + 0x47) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x48));
    *(u8*)(rcx + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x49));
    *(u8*)(rcx + 0x49) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140B8F420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    *(u16*)(rcx + 4) = (u16)(0xffffffffULL);
    return rax;
    return rax;
}

u64 sub_140B8FA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x58);
    rax = F_140BC9D70_sub_140B8FA60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x70);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140BC9D70_sub_140B8FA60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B8FE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_140B90180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x868) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x8b8) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x8c8) = (u16)(rdx);
    *(u16*)(rcx + 0x8e0) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B90CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & (0x48000001ULL)));
    zf = ((u16)(((*(u16*)(rax)) & (0x48000001ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) & (0x48000001ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x130ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x130ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x130ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140AF5520_sub_140B90CB0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x148);
    rcx = (u64)(rdi);
    rax = F_140AEE9C0_sub_140B90CB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B91000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r9 = (u64)(rdx + 4);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r8 = (u64)(rcx + 4);
    rax = (u64)(u32)(*(u16*)(rdx + 0x104));
    rdi = (u64)(rdx);
    *(u16*)(rcx + 0x104) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x108));
    *(u8*)(rcx + 0x108) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10c));
    *(u16*)(rcx + 0x10c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x120));
    rdx = (u64)(u32)(0xffULL);
    *(u16*)(rcx + 0x120) = (u16)((u32)(rax));
    L_140B91050:;
    rax = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    *(u8*)(r8) = (u8)((u8)(rax));
    r8 = (u64)(r8 + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B91070;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B91050;
    *(u8*)(r8) = (u8)((u8)(rdx));
    L_140B91070:;
    rbx = (u64)(rcx + 0x110);
    rdi = (u64)(((rdi) + (0x110ULL)));
    zf = ((u64)(((rdi) + (0x110ULL))) == 0); sf = ((u64)(((rdi) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B9109F;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140B91000(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B9109F;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140B91000(rcx, rdx, r8, r9);
    L_140B9109F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B91910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x20));
    return rax;
}

u64 sub_140B919C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    return rax;
}

u64 sub_140B91A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B91AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B01130_sub_140B91AA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3c));
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    return rax;
}

u64 sub_140B91BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B91BD0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B91BF0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B91BD0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140B91BF0:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B91D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BB3AA0_sub_140B91D10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B91E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B92930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    r14 = (u64)(rdx);
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rsi = (u64)(rcx);
    return rax;
}

u64 sub_140B92AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B92C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B932C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1409A5350_sub_140B932C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x400));
    r10 = (u64)(u32)(0x3ffULL);
    *(u16*)(rcx + 0x400) = (u16)(rax);
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_140B942B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + rsi + 4) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140B94530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B94530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B94B03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rdx));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x107c) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140B94B03(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140B94B03(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x109c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B94B03(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x10a8) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_140B94B55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B81C0_sub_140B94B55(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r15 + 0x30));
    rdx = (u64)(r15 + 0x30);
    rax = (u64)(*(u16*)(rbp + 0x30));
    r8 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_140B95940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B95940(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (4ULL)));
    zf = ((u8)((((u8)(rsi)) << (4ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = (u64)(u32)(rcx*4);
    rcx = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (2ULL)));
    zf = ((u8)((((u8)(rsi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x211) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B95940(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    r14 = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rsi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u8)(rcx));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((((u32)(r14)) >> (2ULL)));
    zf = ((u32)((((u32)(r14)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (6ULL)));
    zf = ((u32)((((u32)(rdi)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) << (5ULL)));
    zf = ((u32)((((u32)(r14)) << (5ULL))) == 0); sf = ((u32)((((u32)(r14)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B95940(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x48));
    rax = (u64)(u32)(rdi*8);
    rcx = (u64)(u32)((u32)(rsi));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (3ULL)));
    zf = ((u8)((((u8)(rsi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(r14))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x412) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B95940(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (3ULL)));
    zf = ((u8)((((u8)(rcx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(r15 + 0x1413) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B95940(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rdi = (u64)(u32)((((u32)(rdi)) << (5ULL)));
    zf = ((u32)((((u32)(rdi)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B95940(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B97680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x9dULL)));
    zf = ((u8)((((u8)(rax)) + (0x9dULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x9dULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x48) = (u16)((u32)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbp);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (7ULL)));
    zf = ((u8)((((u8)(rdx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x54) = (u8)((u8)(rdx));
    rdx = (u64)(r14 + 8);
    *(u8*)(r14 + 0x53) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140B97680(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 8) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x48);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x48));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140B97680(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(r14 + rbx + 0x48) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B97860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B97860(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x24) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B97F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B97F50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B97F50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140B9806E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B9806E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B9806E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B98350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B98350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B98350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B98350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B98350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B983AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B983AF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rcx = (u64)(r15 + 0x30);
    rax = F_1402C8CF0_sub_140B983AF(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B983AF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B983AF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    *(u16*)(r15 + 0x4c) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B983AF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_140B98E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B98E40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r14) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B98E40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B98E40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x4c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B98E40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbx = (u64)(r14 + 0x6c);
    *(u16*)(r14 + 0x50) = (u16)((u32)(rax));
    rsi = (u64)(u32)(rbp + 6);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_140B99CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B99CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx + 8);
    r8 = (u64)(u32)((u8)(rdi));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B992C0_sub_140B99CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B9A470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x48);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B9A470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(r15 + 0x10);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B9A470(rcx, rdx, r8, r9);
    *(u8*)(rdi + r15 + 0x10) = (u8)(0ULL);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B9AAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    r13 = (u64)(rcx);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140B9AAC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rsi = (u64)(r13 + 0x7a);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(5ULL);
    { u8 _a = (u8)(*(u8*)(rbp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)(7ULL);
    r9 = (u64)(u32)((u8)(rax));
    r15 = (u64)(u32)((u32)(r12));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r13) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) << (6ULL)));
    zf = ((u8)((((u8)(r9)) << (6ULL))) == 0); sf = ((u8)((((u8)(r9)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x44) = (u16)((u32)(rax));
    L_140B9AB20:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140B9AB36;
    rax = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) << (7ULL)));
    zf = ((u8)((((u8)(r9)) << (7ULL))) == 0); sf = ((u8)((((u8)(r9)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + (7ULL)));
    zf = ((u8)((((u8)(rdi)) + (7ULL))) == 0); sf = ((u8)((((u8)(rdi)) + (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140B9ABA0;
    L_140B9AB36:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140B9AB60;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140B9AAC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdi = (rdi & ~0xFFULL) | (u8)(7ULL);
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rcx));
    goto L_140B9ABA0;
    L_140B9AB60:;
    rcx = (u64)(u32)((u8)(rdi));
    rbx = (u64)(u32)((u8)(r9));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B9AAC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdi = (rdi & ~0xFFULL) | (u8)(((u8)(rdi)) - 1); zf = ((u8)((u8)(rdi)) == 0);
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(r8));
    L_140B9ABA0:;
    *(u16*)(rsi) = (u16)((u32)(rax));
    rsi = (u64)(((rsi) + (0x41ULL)));
    zf = ((u64)(((rsi) + (0x41ULL))) == 0); sf = ((u64)(((rsi) + (0x41ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9AB20;
    rax = (u64)(r13 + 0x7a);
    rdi = (u64)(r15);
    rsi = (u64)(rax);
    L_140B9ABC0:;
    rbx = (u64)(u32)(*(u16*)(rdi + rax));
    rdx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B87B0_sub_140B9AAC0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + rbx);
    rsi = (u64)(((rsi) + (0x41ULL)));
    zf = ((u64)(((rsi) + (0x41ULL))) == 0); sf = ((u64)(((rsi) + (0x41ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax + r13 + 0x7a) = (u8)((u8)(r15));
    rax = (u64)(r13 + 0x7a);
    rdi = (u64)(rdi + 0x41);
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9ABC0;
    rdx = (u64)(r13 + 8);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140B9AAC0(rcx, rdx, r8, r9);
    rdx = (u64)(r13 + 0x18);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140B9AAC0(rcx, rdx, r8, r9);
    rdx = (u64)(r13 + 0x28);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_140B9AEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B9AEC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((u32)(r8));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (6ULL)));
    zf = ((u8)((((u8)(r8)) << (6ULL))) == 0); sf = ((u8)((((u8)(r8)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B9AEC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((((u32)(rbx)) << (5ULL)));
    zf = ((u32)((((u32)(rbx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u16*)(r14 + 0x44) = (u16)((u32)(rax));
    rax = F_1405B8120_sub_140B9AEC0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(r14);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140B9AEC0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x44);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x44));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140B9AEC0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + r14 + 0x44) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B9B1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B9B1B0:;
    rax = (u64)(*(u16*)(rbp + 0x40));
    rcx = (u64)(r15);
    rbx = (u64)(*(u16*)(rax));
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA370_sub_140B9B1B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)(0ULL);
    rcx = (u64)(r15);
    rax = F_1405B8120_sub_140B9B1B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rsi = (u64)(rbx + 0x10);
    rcx = (u64)(rsi);
    rax = F_140BCED40_sub_140B9B1B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B9B211;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    L_140B9B1F2:;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)((u8)(r12));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = F_140B9B360_sub_140B9B1B0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xb8ULL)));
    zf = ((u64)(((rbx) + (0xb8ULL))) == 0); sf = ((u64)(((rbx) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9B1F2;
    L_140B9B211:;
    r14 = (u64)(((r14) + (0x28ULL)));
    zf = ((u64)(((r14) + (0x28ULL))) == 0); sf = ((u64)(((r14) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) - (1ULL)));
    zf = ((u64)(r13) == (u64)(1ULL)); cf = ((u64)(r13) < (u64)(1ULL)); sf = ((u64)(((r13) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9B1B0;
    rbx = (u64)(*(u16*)(rsp + 0x68));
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
    return rax;
}

u64 sub_140B9B6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B9B6D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B9B6D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B9B6D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B9B6D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B9B6D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B9B6D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x88) = (u16)(rax);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B9B6D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsi + 8);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B9B6D0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 8) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B9BC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B9BC60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B9C7DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u8)(rax));
    rax = F_1405B8080_sub_140B9C7DF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(r14);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140BCF740_sub_140B9C7DF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B9D540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9D540(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rbx + 8);
    rcx = (u64)(r14);
    rax = F_140BCFFE0_sub_140B9D540(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x120);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140B9D540(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x10)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B9D5DB;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r15));
    L_140B9D590:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u16)(r15));
    rbx = (u64)(rax + rdi*4);
    rax = F_1405B80D0_sub_140B9D540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u16)(r15));
    rax = F_1405B80D0_sub_140B9D540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    *(u16*)(rbx + 2) = (u16)((u16)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B9D590;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_140B9D5DB:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B9F9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rdx);
    r11 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B9F9BE;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140B9F9BE:;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(0x3ffULL);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(rdx + 0x404));
    *(u16*)(rcx + 0x404) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x408));
    *(u16*)(rcx + 0x408) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x40c));
    *(u16*)(rcx + 0x40c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x410));
    *(u16*)(rcx + 0x410) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140B9FA10:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B9FA30;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9FA10;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140B9FA30:;
    rcx = (u64)(r11 + 0x414);
    rdx = (u64)(r10 + 0x414);
    L_140B9FA40:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B9FA60;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9FA40;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B9FA60:;
    rcx = (u64)(r11 + 0x814);
    r8 = (u64)(u32)(0x63ULL);
    rdx = (u64)(r10 + 0x814);
    L_140B9FA80:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B9FAA0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9FA80;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B9FAA0:;
    rcx = (u64)(r11 + 0x878);
    r8 = (u64)(u32)(0x1ffULL);
    rdx = (u64)(r10 + 0x878);
    L_140B9FAC0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B9FAE0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9FAC0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B9FAE0:;
    rax = (u64)(u32)(*(u16*)(r10 + 0xa78));
    *(u16*)(r11 + 0xa78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r10 + 0xa7c));
    *(u16*)(r11 + 0xa7c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BA0B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x5448);
    rax = F_140A5B540_sub_140BA0B10(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA0CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140AEE7E0_sub_140BA0CE0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BA1180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA1188;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BA1188:;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_140BA29D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x18) = (u16)(((*(u16*)(rsi + 0x18)) & (r15)));
    zf = ((u16)(((*(u16*)(rsi + 0x18)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x18)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    return rax;
}

u64 sub_140BA51A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA51BD;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BA51BD:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x2a0));
    *(u16*)(rcx + 0x2a0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x2a8));
    *(u16*)(rcx + 0x2a8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c8));
    *(u8*)(rcx + 0x2c8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c9));
    *(u8*)(rcx + 0x2c9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2ca));
    *(u8*)(rcx + 0x2ca) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2d8));
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    { u8 _a = (u8)(*(u8*)(rcx + 0x2d8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA5227;
    *(u8*)(rcx + 0x2d8) = (u8)((u8)(rax));
    L_140BA5227:;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x30ULL);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BA7CB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BA7CB5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x84));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BA7CB5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BA7CB5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x8c));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BA7CB5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x90));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BA7CF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8DB0_sub_140BA7CF2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x94));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BA7CF2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BA82A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x36cdba01) = (u16)(((*(u16*)(rcx - 0x36cdba01)) | ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rcx - 0x36cdba01)) | ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x36cdba01)) | ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BA82EB;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(((u8)(r9)) + 1); zf = ((u8)((u8)(r9)) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(r9));
    *(u8*)(rbp - 8) = (u8)((u8)(r8));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA82EB;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BA82A0(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BA82EB:;
    rcx = (u64)(u32)(*(u8*)(rbx + 0x28));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BA8327;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(((u8)(r9)) + 1); zf = ((u8)((u8)(r9)) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(r9));
    *(u8*)(rbp - 8) = (u8)((u8)(r8));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA8327;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BA82A0(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BA8327:;
    rsi = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_140BA9220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdi = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    L_140BA9250:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA9250;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BA9220(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((((u32)(rdi)) & (3ULL)));
    zf = ((u32)((((u32)(rdi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E5F0_sub_140BA9220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BA9220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x204));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BA9220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x208));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BA9220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x20c));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BA9220(rcx, rdx, r8, r9);
    L_140BA92B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA92B0;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140BA9220(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA9330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(r15 + 0xc));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BA936D;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(((u8)(r9)) + 1); zf = ((u8)((u8)(r9)) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(r9));
    *(u8*)(rbp - 8) = (u8)((u8)(r8));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA936D;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BA9330(rcx, rdx, r8, r9);
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BA936D:;
    rbx = (u64)(0xffffffffffffffffULL);
    L_140BA9374:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r15 + rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA9374;
    r10 = (u64)(u32)((u32)(rbx));
    r13 = (u64)(u32)(8ULL);
    r10 = (u64)(u32)((((u32)(r10)) >> (2ULL)));
    zf = ((u32)((((u32)(r10)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(r13 - 7);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA93BA;
    rdx = (u64)(u32)((u8)(r9));
    rcx = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r12));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r10))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r10)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(r10)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r10)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) | ((u8)(r8))));
    zf = ((u8)((((u8)(r10)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r10)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    L_140BA93BA:;
    rdx = (u64)(u32)((u8)(r10));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140BA9330(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x30));
    rcx = (u64)(rbp - 0x10);
    rbx = (u64)(u32)((((u32)(rbx)) & (3ULL)));
    zf = ((u32)((((u32)(rbx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_140A3E5F0_sub_140BA9330(rcx, rdx, r8, r9);
    rdi = (u64)(0xffffffffffffffffULL);
    L_140BA93E0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r15 + rdi + 0x211)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA93E0;
    r8 = (u64)(u32)(*(u8*)(rbp - 7));
    rsi = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)((((u32)(rsi)) >> (2ULL)));
    zf = ((u32)((((u32)(rsi)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BA940C;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (u64)(u32)((u8)(rsi));
    rax = F_1405B8C70_sub_140BA9330(rcx, rdx, r8, r9);
    goto L_140BA943F;
    L_140BA940C:;
    rdx = (u64)(u32)(*(u8*)(rbp - 8));
    rcx = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BA9330(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((u32)(r12));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    L_140BA943F:;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x30));
    return rax;
}

u64 sub_140BAA140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BAA140(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BAA140(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_140A3E770_sub_140BAA140(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x58));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140BAA695(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1405B8DB0_sub_140BAA695(rcx, rdx, r8, r9);
    rdx = (u64)(r12 + 0x88);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140BAA695(rcx, rdx, r8, r9);
    rdx = (u64)(r12 + 0x98);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140BAA695(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x378));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BAA695(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAAA23(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx);
    L_140BAAA30:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAAA30;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    return rax;
}

u64 sub_140BAAF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp - 0x18);
    rax = F_140A3D480_sub_140BAAF20(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rsi + 8);
    rax = F_141C48A40_sub_140BAAF20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BABD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BABD20:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*4));
    rax = F_1405B8DB0_sub_140BABD10(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BABD20;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BABFAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BABFAB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    return rax;
}

u64 sub_140BABFF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAC0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAC400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC400(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0xc));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAC43C;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BAC43C:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAC400(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BAC462;
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC400(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC400(rcx, rdx, r8, r9);
    L_140BAC462:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAC4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rsi + rbx));
    rax = F_1405B8DB0_sub_140BAC4C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAC69C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140BAC6A0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdx + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAC6A0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BAC69C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAC69C(rcx, rdx, r8, r9);
    L_140BAC6C5:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rbx + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAC6C5;
    r8 = (u64)(rbx);
    rdx = (u64)(r14 + 8);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140BACA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0xc);
    rcx = (u64)(rbx);
    rax = F_141C457A0_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x28);
    rcx = (u64)(rbx);
    rax = F_141C457A0_sub_140BACA10(rcx, rdx, r8, r9);
    rdi = (u64)(r14 + 0x60);
    rsi = (u64)(u32)(4ULL);
    L_140BACA50:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BACA50;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x50));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(short)(*(u16*)(r14 + 0x50)));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BACAE6;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BACA81:;
    rdi = (u64)(*(u16*)(r14 + 0x48));
    rcx = (u64)(rbx);
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1402AA790_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x24));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x2c));
    rcx = (u64)(rbx);
    rax = F_1405B8D10_sub_140BACA10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BACA10(rcx, rdx, r8, r9);
    r15 = (u64)(((r15) + (0x38ULL)));
    zf = ((u64)(((r15) + (0x38ULL))) == 0); sf = ((u64)(((r15) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BACA81;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    L_140BACAE6:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140BAD131(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BAD131(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BAD131(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 0xc));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BAD131(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x10));
    rcx = (u64)(r14);
    rax = F_1405B8F90_sub_140BAD131(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x18));
    rcx = (u64)(r14);
    rax = F_1405B8F90_sub_140BAD131(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 0x20));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BAD131(rcx, rdx, r8, r9);
    rbx = (u64)(r15 + 0x44);
    return rax;
}

u64 sub_140BAD3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3899fe20) = (u8)(((*(u8*)(rbx - 0x3899fe20)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x3899fe20)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3899fe20)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAD3E2;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)((u8)(rbp));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x29) = (u8)((u8)(rcx));
    L_140BAD3E2:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x260));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAD419;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAD419;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BAD3C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BAD419:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAD3C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x1d8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BAD43E;
    rcx = (u64)(rdi + 0x18);
    rdx = (u64)(rsi);
    rax = F_140BAE0F0_sub_140BAD3C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (rbp & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_140BAD43E:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x260)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BAD4EA;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1e0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_1405B8DB0_sub_140BAD3C0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x1e8);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BAD3C0(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BAD483:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x1f8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAD483;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BAD3C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAD3C0(rcx, rdx, r8, r9);
    L_140BAD4B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x1f8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAD4B0;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x1f8);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_140BAD3C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BAD4EA:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAD500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BADA81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405B9730_sub_140BADA81(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    goto L_140BADA95;
    rax = (u64)(u32)((u8)(rbx));
    L_140BADA95:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BADAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BADAF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAE700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140BAE700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x120));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BAE700(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    return rax;
}

u64 sub_140BAEAA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_189BA5A65_sub_140BAEAA4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 0x10);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BAEAA4(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    return rax;
}

u64 sub_140BAED20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAED50;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAED50;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BAED20(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BAED50:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x3f));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAED84;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAED84;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BAED20(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BAED84:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x40));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAEDB8;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAEDB8;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BAED20(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BAEDB8:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x41));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140BAEE64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xa0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_140BAEE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140BAEE80(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140BAEE80(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140BAEE80(rcx, rdx, r8, r9);
    rsi = (u64)(rbx + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rbx = (u64)(0xffffffffffffffffULL);
    rdi = (u64)(rbx);
    L_140BAEED0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAEED0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BAEE80(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rax = F_140A3D480_sub_140BAEE80(rcx, rdx, r8, r9);
    L_140BAEF00:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAEF00;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140BAEE80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAF7F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BAF827;
    rdx = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (u64)(u32)((u32)(r12));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rsi));
    rdi = (rdi & ~0xFFULL) | (u8)(((u8)(rdi)) - 1); zf = ((u8)((u8)(rdi)) == 0);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & ((u8)(r8))));
    zf = ((u8)((((u8)(rdi)) & ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdi)) & ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    L_140BAF827:;
    rdx = (u64)(u32)((u8)(r8));
    return rax;
}

u64 sub_140BAF8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405B9730_sub_140BAF8A0(rcx, rdx, r8, r9);
    L_140BAF8B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rbp + 0x102)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAF8B0;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 0x102);
    rcx = (u64)(r15);
    rax = F_1405B9730_sub_140BAF8A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140BAF8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAFE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x238));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BAFE60(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdx + 0x1d4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140BB0A76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x7d) = (u16)((*(u16*)(rcx - 0x7d)) - 1); zf = ((u16)(*(u16*)(rcx - 0x7d)) == 0);
    *(u8*)(rcx + rcx*2 - 0x7d) = (u8)(0xedULL);
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbx - 1)) & (u16)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140BB10A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BB10A0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x34));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BB10E3;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rax));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB10E3;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BB10A0(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BB10E3:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140BB10A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB12A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BB12A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BB12A0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xa0);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BB12A0(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB130D;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB12F0:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = F_1405B8D10_sub_140BB12A0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BB12F0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140BB130D:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB1320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rcx = (u64)(u32)(*(u8*)(rcx));
    rbp = (u64)(rdx);
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BB1357;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BB1357:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BB1320(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BB1320(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BB1320(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BB1320(rcx, rdx, r8, r9);
    rbx = (u64)(r14 + 0x40);
    rdi = (u64)(u32)(0x20ULL);
    L_140BB1390:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BB1320(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB1390;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x30));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BB1320(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(short)(*(u16*)(r14 + 0x30)));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB13E7;
    rdi = (u64)(u32)((u32)(r15));
    L_140BB13C0:;
    rbx = (u64)(*(u16*)(r14 + 0x28));
    rcx = (u64)(rbp);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA790_sub_140BB1320(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BB1320(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB13C0;
    L_140BB13E7:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB149B;
    rbx = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u16*)(rsp + 0x68) = (u16)(r12);
    r12 = (u64)(u32)((u32)(rax));
    L_140BB1400:;
    rdi = (u64)(*(u16*)(r14 + 0x10));
    rcx = (u64)(rbp);
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1402AA790_sub_140BB1320(rcx, rdx, r8, r9);
    rsi = (u64)(rdi + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BB1430:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB1430;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BB1320(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) & (3ULL)));
    zf = ((u32)((((u32)(rdi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u8)(rbx));
    rax = F_140A3E5F0_sub_140BB1320(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BB1320(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_140BB1470:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB1470;
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140BB1320(rcx, rdx, r8, r9);
    r15 = (u64)(((r15) + (0x410ULL)));
    zf = ((u64)(((r15) + (0x410ULL))) == 0); sf = ((u64)(((r15) + (0x410ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB1400;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    L_140BB149B:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB14B0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r12 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(r14);
    rsi = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140BB14F0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB14F0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BB14B0(rcx, rdx, r8, r9);
    rbp = (u64)(r14);
    return rax;
}

u64 sub_140BB168D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_140BB16A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x30ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB2B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB2D1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB44F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BB4500:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB451B;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB4500;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BB451B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB4760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x14ULL)));
    zf = ((u64)(((rcx) + (0x14ULL))) == 0); sf = ((u64)(((rcx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BB4770:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xc9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB478B;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB4770;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BB478B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB4A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB4AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB4BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x3b) = (u8)(((*(u8*)(rbp + 0x3b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + 0x3b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rbp*4 - 0x50) = (u16)(((i32)(*(u16*)(rdx + rbp*4 - 0x50)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(rdx + rbp*4 - 0x50)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(rdx + rbp*4 - 0x50)) >> ((u8)(rcx) & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB5640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BB5640:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BB6FC0_sub_140BB5640(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB5677;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BB5640;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140BB565E:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BB5677:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BB565E;
    return rax;
}

u64 sub_140BB57A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BB57A0:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB57DB;
    { u8 _a = (u8)(*(u8*)(r10)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB57A0;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x20);
    L_140BB57C0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB57DB;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB57C0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BB57DB:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB5830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BB5840:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x501ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB585B;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB5840;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BB585B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB5950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(short)(*(u16*)(rcx + 0x10)));
    rbp = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB59AD;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rbx));
    L_140BB5980:;
    rax = (u64)(*(u16*)(rbp + 8));
    { u8 _a = (u8)(*(u8*)(rdi + rax + 0xa8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB599E;
    rcx = (u64)(rax + 0x30);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49C90_sub_140BB5950(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB59C4;
    L_140BB599E:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)(((rdi) + (0xb0ULL)));
    zf = ((u64)(((rdi) + (0xb0ULL))) == 0); sf = ((u64)(((rdi) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BB5980;
    L_140BB59AD:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140BB59AF:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BB59C4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BB59AF;
    return rax;
}

u64 sub_140BB6B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 0xa8)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB6B79;
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rcx + 0xa8);
    rdx = (u64)(u32)((u32)(r8));
    L_140BB6B60:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB6BFC;
    { u8 _a = (u8)(*(u8*)(r10)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB6B60;
    L_140BB6B79:;
    rcx = (u64)(((rcx) + (0xecULL)));
    zf = ((u64)(((rcx) + (0xecULL))) == 0); sf = ((u64)(((rcx) + (0xecULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB6BA8;
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    L_140BB6B90:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB6BFC;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB6B90;
    L_140BB6BA8:;
    { u8 _a = (u8)(*(u8*)(r11 + 4)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r11 + 4);
    if (zf) goto L_140BB6BD0;
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    L_140BB6BB8:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB6BFC;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB6BB8;
    L_140BB6BD0:;
    rcx = (u64)(r11 + 0x16c);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB6BF9;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB6BE0:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB6BFC;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB6BE0;
    L_140BB6BF9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BB6BFC:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB6E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BB6E90:;
    rcx = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x70))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x70)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x70)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49C90_sub_140BB6E90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB6EC1;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BB6E90;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140BB6EAC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BB6EC1:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BB6EAC;
    return rax;
}

u64 sub_140BB8550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140BB853B_sub_140BB8550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BB991D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BB991D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BB991D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x84) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BB991D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x88) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BB991D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x8c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140BBB8F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(r14 + 0x211));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_140BBC400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BBC400:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x1000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBC456;
    { u8 _a = (u8)(*(u8*)(r12)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBC400;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBC420:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBC427:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBC456;
    rcx = (u64)(r9 + r8);
    { u8 _a = (u8)(*(u8*)(rcx + r14 + 0x10cc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBC427;
    r9 = (u64)(((r9) + (0x40ULL)));
    zf = ((u64)(((r9) + (0x40ULL))) == 0); sf = ((u64)(((r9) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(0x280ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BBC420;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBC458;
    L_140BBC456:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBC458:;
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
    return rax;
}

u64 sub_140BBDA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BBDA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140BBDC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BBDC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rsi);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rbx = (u64)(u32)(rax*8);
    rax = F_1405B8080_sub_140BBDC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140BBDCB7;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi + 8);
    r9 = (u64)(u32)((u8)(r14));
    rdx = (u64)(rsi);
    rax = F_141C48990_sub_140BBDC40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBDCB7;
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBDCB7;
    rdx = (u64)(u32)(0x400ULL);
    rcx = (u64)(rdi + 8);
    rax = F_141C48A70_sub_140BBDC40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBDCB7;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBDCB9;
    L_140BBDCB7:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBDCB9:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BBE0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140BBE0D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BBE0D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140BBE0D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BBE0D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 9) = (u8)((u8)(rax));
    *(u8*)(rbx + 0xa) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BBE160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBE160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBE160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBE160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBE160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140BBE160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x14));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBE1FE;
    *(u8*)(rdi + 0x14) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u8)(rax));
    L_140BBE1FE:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBE21A;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BBE160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    L_140BBE21A:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140BBE820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rbp + 0x1c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rbp + 0x1c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rbp + 0x1c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rbp + 0x1c)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx + rdx*2);
    rax = (u64)(((rax) << (2ULL)));
    zf = ((u64)(((rax) << (2ULL))) == 0); sf = ((u64)(((rax) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140BBE8AC;
    r15 = (u64)(rbx + 8);
    rcx = (u64)(r15);
    rax = F_140BCDAE0_sub_140BBE820(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x10)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BBE8A0;
    r14 = (u64)(rax);
    rdi = (u64)(u32)((u32)(r12));
    rsi = (u64)(u32)((u32)(r12));
    L_140BBE850:;
    rbx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    rax = F_1405B81C0_sub_140BBE820(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(rbx + rsi) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140BBE820(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + rsi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBE8AC;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BBE850;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBE8AE;
    L_140BBE8A0:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBE8AC;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBE8AE;
    L_140BBE8AC:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBE8AE:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140BBECD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBECD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBECD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBECD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBECD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBECD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBECD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x20) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140BBECD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x20));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x98));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBED7E;
    *(u8*)(rdi + 0x98) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u8)(rax));
    L_140BBED7E:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBED96;
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rbx);
    rax = F_140C49E00_sub_140BBECD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBEDB8;
    L_140BBED96:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBEDB8;
    { u8 _a = (u8)(*(u8*)(rdi + 0x98)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBEDB4;
    rcx = (u64)(rdi + 0x20);
    rax = F_140C49C90_sub_140BBECD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBEDB8;
    L_140BBEDB4:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBEDBA;
    L_140BBEDB8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBEDBA:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BBF7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rsi + 8);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBF838;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140BBF7F0(rcx, rdx, r8, r9);
    *(u8*)(rdi + r14 + 8) = (u8)((u8)(rbx));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBF838;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBF820:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBF838;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBF820;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBF83A;
    L_140BBF838:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBF83A:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BBF850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BBF850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140BBF850(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140BBF8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rbx) = (u8)((u8)(rbp));
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBF8D8;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBF8C0:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBF8D8;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBF8C0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBF8DA;
    L_140BBF8D8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBF8DA:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BBFE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x2c) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBFE90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_140AEA6C0_sub_140B89DB0(u64, u64, u64, u64);
u64 F_140B83530_sub_140B89DB0(u64, u64, u64, u64);
u64 F_140AEE9C0_sub_140B910E0(u64, u64, u64, u64);
u64 F_140BB3800_sub_140B910E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9425F(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B9425F(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9425F(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B99700(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B99700(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B99700(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B99700(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B99700(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9F250(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9F250(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9F250(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B9F250(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9F250(u64, u64, u64, u64);
u64 F_140BCB380_sub_140B9F250(u64, u64, u64, u64);
u64 F_140BCB5C0_sub_140B9F250(u64, u64, u64, u64);
u64 F_140BCBCD0_sub_140B9F250(u64, u64, u64, u64);
u64 F_140BD03A0_sub_140B9F250(u64, u64, u64, u64);
u64 F_140BD08E0_sub_140B9F250(u64, u64, u64, u64);
u64 F_140AEE7E0_sub_140BA0832(u64, u64, u64, u64);
u64 F_140B88100_sub_140BA0832(u64, u64, u64, u64);
extern u8 g_rip_142C1F7E8;
u64 F_14020AD90_sub_140BA0E80(u64, u64, u64, u64);
u64 F_140B62900_sub_140BA0E80(u64, u64, u64, u64);
extern u8 g_rip_142C1FD30;
u64 F_14020ACA0_sub_140BA1BF0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140BA1BF0(u64, u64, u64, u64);
extern u8 g_rip_142BE6EA8;
extern u8 g_rip_142BE6EA9;
u64 F_140B87610_sub_140BA7040(u64, u64, u64, u64);
u64 F_140B877B0_sub_140BA7040(u64, u64, u64, u64);
u64 F_140B8AFE0_sub_140BA7040(u64, u64, u64, u64);
u64 F_140B8B180_sub_140BA7040(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAB720(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAB720(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140BAB720(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAD340(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAD340(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAD340(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BAD340(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAD340(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BAD340(u64, u64, u64, u64);
u64 F_140BAC9F0_sub_140BAD340(u64, u64, u64, u64);
u64 F_140BAE0F0_sub_140BAD340(u64, u64, u64, u64);
u64 F_140BB6630_sub_140BB4580(u64, u64, u64, u64);
u64 F_140BB7E50_sub_140BB4580(u64, u64, u64, u64);
u64 F_140BB7EC0_sub_140BB4580(u64, u64, u64, u64);
u64 F_140BB6B40_sub_140BB6AA0(u64, u64, u64, u64);
u64 F_140BB6560_sub_140BB7D40(u64, u64, u64, u64);
u64 F_1402AA370_sub_140BBA170(u64, u64, u64, u64);

u64 sub_140B83EF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0xb21642c8590b2165ULL);
    *(u16*)(rcx) = (u16)(r10);
    return rax;
}

u64 sub_140B85EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x49) = (u8)(((*(u8*)(rcx + rcx*4 + 0x49)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x49)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x49)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B86C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x1d081) = (u8)(((*(u8*)(rcx + 0x1d081)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x1d081)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x1d081)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7d) = (u16)((((u16)(*(u16*)(rax - 0x7d)) >> ((0xc4ULL) & 15)) | ((u16)(*(u16*)(rax - 0x7d)) << ((16 - ((0xc4ULL) & 15)) & 15))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_140B87310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48000000ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0xd8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xe0) = (u16)(rax);
    *(u8*)(rcx + 0xec) = (u8)((u8)(rax));
    *(u16*)(rcx + 0xf4) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u8*)(rcx + 0xc) = (u8)(0ULL);
    return rax;
    return rax;
}

u64 sub_140B89630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    return rax;
}

u64 sub_140B89DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (8ULL) + (cf ? 1 : 0)));
    r8 = (u64)(rbx);
    rax = F_140B83530_sub_140B89DB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(((rbx) << (7ULL)));
    zf = ((u64)(((rbx) << (7ULL))) == 0); sf = ((u64)(((rbx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rax);
    rbx = (u64)(((rbx) + (*(u16*)(r14))));
    zf = ((u64)(((rbx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) << (7ULL)));
    zf = ((u64)(((rbp) << (7ULL))) == 0); sf = ((u64)(((rbp) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (*(u16*)(r14))));
    zf = ((u64)(((rbp) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbp) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B89E07;
    L_140B89DE0:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B89DF6;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140AEA6C0_sub_140B89DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    *(u16*)(rdi + 0x78) = (u16)((u32)(rax));
    L_140B89DF6:;
    rdi = (u64)(((rdi) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdi) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdi) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdi) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B89DE0;
    rax = (u64)(*(u16*)(r14 + 8));
    L_140B89E07:;
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B910E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    if (zf) goto L_140B910EC;
    *(u8*)(rcx + 0x5418) = (u8)((u8)(rax));
    L_140B910EC:;
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AEE9C0_sub_140B910E0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return F_140BB3800_sub_140B910E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B92700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x5c8b4801) = (u8)(((*(u8*)(r8 + 0x5c8b4801)) + ((u8)(rsi)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B936C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    return rax;
}

u64 sub_140B9425F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x4917efa3) = (u8)(((*(u8*)(rcx - 0x4917efa3)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x4917efa3)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x4917efa3)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(0x10558d4810458bff) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x98) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140B9425F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x9c) = (u16)((u16)(rax));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B9425F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rsi + 4);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B9425F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B98E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x6771728))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x6771728)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx - 0x6771728)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(0x8b4800183344c6ff));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B99700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140B99700(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B99700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsi + 0x10);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B99700(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x10) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    rbp = (u64)(u32)(0xbb62528dULL);
    rax = (u64)(u32)(*(u16*)(0x89487b6f0d8398e2));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B99700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B99700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140B99700(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140B9F250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r12 + 0x38);
    rax = F_140BCBCD0_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x158) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x19c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rax = (u64)(r12 + 0x2a0);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = F_140BD03A0_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r12 + 0x2b8);
    rax = F_140BCB380_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rax = (u64)(r12 + 0x2d0);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = F_140BCB5C0_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r12 + 0x2e8);
    rax = F_140BD08E0_sub_140B9F250(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(r12 + 0x2f0)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B9F3E8;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r13));
    L_140B9F350:;
    rdi = (u64)(*(u16*)(r12 + 0x2e8));
    rcx = (u64)(rbx);
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1402AA370_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)(r13);
    rcx = (u64)(rbx);
    rax = F_1405B81C0_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(r13);
    rax = F_1405B81C0_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(r13);
    rax = F_1405B81C0_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9F350;
    r13 = (u64)(u32)(*(u8*)(rbp + 0x58));
    r15 = (u64)(r12 + 0x10);
    L_140B9F3E8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x50) = (u16)((u32)(rax));
    rax = F_1405B8120_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x50) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B9F250(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(r12 + 0x54);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B9F250(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u8*)(r12 + rdi + 0x54) = (u8)(0ULL);
    rcx = (u64)(rbx);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B9F250(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(r12 + 0x15c) = (u16)((u32)(rax));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (6ULL)));
    zf = ((u8)((((u8)(rdi)) << (6ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B9F250(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdi));
    return rax;
}

u64 sub_140BA04E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x428b1841) = (u8)(((*(u8*)(rcx + 0x428b1841)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x89ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xb0ULL) - (cf ? 1 : 0)));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BA0832(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7f) = (u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rax)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140B88100_sub_140BA0832(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x148);
    rcx = (u64)(rdi);
    rax = F_140AEE7E0_sub_140BA0832(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA0E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x211);
    rdx = (u64)(rdi + 0x211);
    L_140BA0E90:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA0EB0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA0E90;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA0EB0:;
    rsi = (u64)(u32)(0x1000ULL);
    rcx = (u64)(rbx + 0x412);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi + 0x412);
    L_140BA0ED0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA0EF0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA0ED0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA0EF0:;
    rcx = (u64)(rbx + 0x1413);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi + 0x1413);
    L_140BA0F01:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA0F20;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA0F01;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA0F20:;
    rcx = (u64)(rbx + 0x2414);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi + 0x2414);
    L_140BA0F31:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA0F50;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA0F31;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA0F50:;
    rax = (u64)(*(u16*)(rdi + 0x3418));
    rbp = (u64)(rdi + 0x3438);
    *(u16*)(rbx + 0x3418) = (u16)(rax);
    r14 = (u64)(rbx + 0x3438);
    rax = (u64)(*(u16*)(rdi + 0x3420));
    *(u16*)(rbx + 0x3420) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x3428));
    *(u16*)(rbx + 0x3428) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x3430));
    *(u16*)(rbx + 0x3430) = (u16)(rax);
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA0FCA;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA0FBF;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C1F7E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BA0E80(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(0ULL);
    L_140BA0FBF:;
    rdx = (u64)(rbp);
    rcx = (u64)(r14);
    rax = F_140B62900_sub_140BA0E80(rcx, rdx, r8, r9);
    L_140BA0FCA:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x3454);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdi + 0x3454);
    L_140BA0FF0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA1010;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA0FF0;
    *(u8*)(rcx) = (u8)((u8)(rsi));
    L_140BA1010:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(((rbx) + (0x4455ULL)));
    zf = ((u64)(((rbx) + (0x4455ULL))) == 0); sf = ((u64)(((rbx) + (0x4455ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x4455ULL)));
    zf = ((u64)(((rdi) + (0x4455ULL))) == 0); sf = ((u64)(((rdi) + (0x4455ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfa0ULL);
    L_140BA1030:;
    rax = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)(rdi + 1);
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)(rbx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA1050;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA1030;
    *(u8*)(rbx) = (u8)((u8)(rcx));
    L_140BA1050:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA1BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BA1BF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BA1BF0;
    rcx = (u64)(((long long)(r14) * (long long)(0x1080ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C1FD30));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BA1BF0(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xb8) = (u16)(rax);
    rbp = (u64)(*(u16*)(rbp));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA1C74;
    L_140BA1C50:;
    r8 = (u64)(u32)(0x1080ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_140BA1BF0(rcx, rdx, r8, r9);
    rbp = (u64)(((rbp) + (0x1080ULL)));
    zf = ((u64)(((rbp) + (0x1080ULL))) == 0); sf = ((u64)(((rbp) + (0x1080ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1080ULL)));
    zf = ((u64)(((rbx) + (0x1080ULL))) == 0); sf = ((u64)(((rbx) + (0x1080ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA1C50;
    L_140BA1C74:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi + 0xb0) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA22B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_140BA4200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    r9 = (u64)(r11 + 0x7a);
    r10 = (u64)(((r10) - (r11)));
    zf = ((u64)(r10) == (u64)(r11)); cf = ((u64)(r10) < (u64)(r11)); sf = ((u64)(((r10) - (r11))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(5ULL);
    L_140BA4220:;
    rax = (u64)(r10 + r9);
    rdx = (u64)(r9);
    r8 = (u64)(u32)(0x40ULL);
    L_140BA4230:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA4250;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA4230;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BA4250:;
    r9 = (u64)(((r9) + (0x41ULL)));
    zf = ((u64)(((r9) + (0x41ULL))) == 0); sf = ((u64)(((r9) + (0x41ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA4220;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BA53D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6EA8));
    rcx = (u64)((u64)(&g_rip_142BE6EA9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA5406;
    L_140BA53F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BA53F0;
    L_140BA5406:;
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE6EA8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140BA7040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rdx = (u64)(rdi + 0x2a0);
    rcx = (u64)(rbx + 0x2a0);
    rax = F_140B8AFE0_sub_140BA7040(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x2b8);
    rcx = (u64)(rbx + 0x2b8);
    rax = F_140B87610_sub_140BA7040(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x2d0);
    rcx = (u64)(rbx + 0x2d0);
    rax = F_140B877B0_sub_140BA7040(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x2e8);
    rcx = (u64)(rbx + 0x2e8);
    rax = F_140B8B180_sub_140BA7040(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x300));
    *(u16*)(rbx + 0x300) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x304));
    *(u16*)(rbx + 0x304) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x308));
    *(u16*)(rbx + 0x308) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x30c));
    *(u16*)(rbx + 0x30c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x310));
    *(u16*)(rbx + 0x310) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x314));
    *(u16*)(rbx + 0x314) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x318));
    *(u16*)(rbx + 0x318) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x31c));
    *(u16*)(rbx + 0x31c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140BAAEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x1b030245c8b48ff));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAB720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAB720(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAB720(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x66b76f74ULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(u32)(*(u16*)(0x487750497374e53f));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_140A3E5F0_sub_140BAB720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAB720(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAB720(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BAD340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAD340(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rdx = (u64)(rdi);
    rax = F_140BAC9F0_sub_140BAD340(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(0x550701f1ULL);
    rsi = (u64)(u32)(0x12eb661bULL);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u8*)(rcx));
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BAD340(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BAD340(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x1d8));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAD3E2;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)((u8)(rbp));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x29) = (u8)((u8)(rcx));
    L_140BAD3E2:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x260));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAD419;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAD419;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BAD340(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BAD419:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAD340(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x1d8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BAD43E;
    rcx = (u64)(rdi + 0x18);
    rdx = (u64)(rsi);
    rax = F_140BAE0F0_sub_140BAD340(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (rbp & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_140BAD43E:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x260)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BAD4EA;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1e0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_1405B8DB0_sub_140BAD340(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x1e8);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BAD340(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BAD483:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x1f8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAD483;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BAD340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAD340(rcx, rdx, r8, r9);
    L_140BAD4B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x1f8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAD4B0;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x1f8);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_140BAD340(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BAD4EA:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB0060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x8cULL)));
    zf = ((u8)((((u8)(rax)) | (0x8cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x8cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x480000f845c766ff));
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    return rax;
}

u64 sub_140BB3F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(rsi));
    r9 = (u64)(rdi + 0x7a);
    rbx = (u64)(((rbx) - (rdi)));
    zf = ((u64)(rbx) == (u64)(rdi)); cf = ((u64)(rbx) < (u64)(rdi)); sf = ((u64)(((rbx) - (rdi))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(5ULL);
    L_140BB3F50:;
    rax = (u64)(rbx + r9);
    rdx = (u64)(r9);
    r8 = (u64)(u32)(0x40ULL);
    L_140BB3F60:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB3F80;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB3F60;
    *(u8*)(rax) = (u8)((u8)(rsi));
    L_140BB3F80:;
    r9 = (u64)(((r9) + (0x41ULL)));
    zf = ((u64)(((r9) + (0x41ULL))) == 0); sf = ((u64)(((r9) + (0x41ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB3F50;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB4580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140BB7E50_sub_140BB4580(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(0x2b5999cdULL);
    *(u8*)(0x40dd4fbe8ee30687) = (u8)((u8)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140BB7EC0_sub_140BB4580(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB45C6;
    rcx = (u64)(rbx);
    rax = F_140BB6630_sub_140BB4580(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB45C6;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BB45C6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB4E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfULL) + (cf ? 1 : 0)));
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) >> (0x67ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x67ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x67ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rdi - 0x3f7a9901)) + (cf ? 1 : 0)));
    if ((zf || (sf != of))) goto L_140BB4E85;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BB4E85:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB6AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx + 0xc);
    rdx = (u64)(u32)((u32)(rbx));
    rsi = (u64)(rcx);
    L_140BB6AB0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB6B2D;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB6AB0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi + 0x8c);
    rcx = (u64)(u32)((u32)(rbx));
    L_140BB6AD3:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB6B2D;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB6AD3;
    rdi = (u64)(u32)(*(u16*)(rsi + 0x498));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB6B1B;
    rsi = (u64)(*(u16*)(rsi + 0x490));
    L_140BB6B00:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((long long)(rax) * (long long)(0x3a8ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BB6B40_sub_140BB6AA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB6B2D;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BB6B00;
    L_140BB6B1B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BB6B2D:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BB7D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BB7D40:;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB7D6C;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB7D50:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB7E43;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB7D50;
    L_140BB7D6C:;
    rcx = (u64)(r9 + 0x404);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB7D9C;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB7D80:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB7E43;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB7D80;
    L_140BB7D9C:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (u64)(((r9) + (0x610ULL)));
    zf = ((u64)(((r9) + (0x610ULL))) == 0); sf = ((u64)(((r9) + (0x610ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BB7D40;
    rdi = (u64)(u32)(*(u16*)(rbp + 0x2c0));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB7DDB;
    rsi = (u64)(*(u16*)(rbp + 0x2b8));
    L_140BB7DC0:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((long long)(rax) * (long long)(0xa80ULL)));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BB6560_sub_140BB7D40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB7E43;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140BB7DC0;
    L_140BB7DDB:;
    rbx = (u64)((long long)(short)(*(u16*)(rbp + 0x2d8)));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB7E2C;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB7DF0:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB7DF8:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xc8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB7E43;
    rcx = (u64)(*(u16*)(rbp + 0x2d0));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + r9 + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB7DF8;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    r10 = (u64)(((r10) + (0xccULL)));
    zf = ((u64)(((r10) + (0xccULL))) == 0); sf = ((u64)(((r10) + (0xccULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BB7DF0;
    L_140BB7E2C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140BB7E2E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BB7E43:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140BB7E2E;
    return rax;
}

u64 sub_140BBA170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140BBA170(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140BBA1A4;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BBA1A4:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    r12 = (u64)(0x5c89481a36c203ceULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

extern u8 g_rip_142C20530;
u64 F_14020AD90_sub_140B80E60(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B849E0(u64, u64, u64, u64);
u64 F_140B62900_sub_140B849E0(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140B869D0(u64, u64, u64, u64);
u64 F_140B87E29_sub_140B87E39(u64, u64, u64, u64);
u64 F_140BC96D0_sub_140B87E39(u64, u64, u64, u64);
extern u8 g_rip_142C20500;
extern u8 g_rip_142C20501;
u64 F_14020ACA0_sub_140B89FFC(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B89FFC(u64, u64, u64, u64);
u64 F_140B80EA0_sub_140B89FFC(u64, u64, u64, u64);
u64 F_140B83EE0_sub_140B89FFC(u64, u64, u64, u64);
u64 F_140B8A135_sub_140B89FFC(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140B8CA30(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B8CA30(u64, u64, u64, u64);
u64 F_140B83EE0_sub_140B8CA30(u64, u64, u64, u64);
u64 F_140B8A5D0_sub_140B8CA30(u64, u64, u64, u64);
u64 F_141C455E0_sub_140B8F850(u64, u64, u64, u64);
u64 F_1404FF610_sub_140B8FFD0(u64, u64, u64, u64);
u64 F_1406DA310_sub_140B914B0(u64, u64, u64, u64);
u64 F_15FB197EF_sub_140B914B0(u64, u64, u64, u64);
u64 F_140B01920_sub_140B92000(u64, u64, u64, u64);
u64 F_140B08E90_sub_140B92000(u64, u64, u64, u64);
u64 F_140AF2C90_sub_140B92D30(u64, u64, u64, u64);
u64 F_140B08460_sub_140B92D30(u64, u64, u64, u64);
u64 F_140B08850_sub_140B92D30(u64, u64, u64, u64);
u64 F_140B09A70_sub_140B92D30(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B94360(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_140B94360(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B94360(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B94360(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B94460(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B94460(u64, u64, u64, u64);
extern u8 g_rip_142C1FDF8;
u64 F_14020AD90_sub_140BA4810(u64, u64, u64, u64);
u64 F_140B68F30_sub_140BA4810(u64, u64, u64, u64);
extern u8 g_rip_142C1F450;
u64 F_14020ACA0_sub_140BA58E0(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
u64 F_14020AD90_sub_140BA67A0(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140BA67A0(u64, u64, u64, u64);
u64 F_140B87DA0_sub_140BA6F60(u64, u64, u64, u64);
u64 F_140BC8FC0_sub_140BA6F60(u64, u64, u64, u64);
u64 F_140BC95C0_sub_140BA6F60(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BA7F30(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA7F30(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BA7F30(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BA7F30(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BA7F30(u64, u64, u64, u64);
u64 F_140A3E6B0_sub_140BA7F30(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAA6CC(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BAA6CC(u64, u64, u64, u64);
u64 F_140B87F40_sub_140BB3FA0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBF1D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBF1D0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BBF1D0(u64, u64, u64, u64);
u64 F_140C49C90_sub_140BBF1D0(u64, u64, u64, u64);

u64 sub_140B80E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B80E60:;
    rcx = (u64)(rax - 0x20);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B80E85;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(r8);
    xmm[1] = (u64)(0);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(r8);
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    *(u16*)(rax + 0x18) = (u16)((u32)(r8));
    L_140B80E85:;
    rax = (u64)(((rax) + (0x40ULL)));
    zf = ((u64)(((rax) + (0x40ULL))) == 0); sf = ((u64)(((rax) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 0x20);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B80E60;
    return rax;
    *(u16*)(rsi + rax*8 - 0x76) = (u16)(((*(u16*)(rsi + rax*8 - 0x76)) - (0x841ad65dULL) - (cf ? 1 : 0)));
    *(u16*)(rdx + 0x481e7fd3) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140B80EFB;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rbx = (u64)(rcx + 0x10);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140B80EC0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B80EDF;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C20530));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B80E60(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_140B80EDF:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B80EC0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_140B80EFB:;
    return rax;
    return rax;
}

u64 sub_140B8341B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rbx));
    rcx = (u64)(rbx + 0x10);
    return rax;
}

u64 sub_140B842C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(rcx + 0x10);
    return rax;
}

u64 sub_140B842C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x3ffULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rdx = (u64)(u32)(*(u8*)(r8));
    return rax;
}

u64 sub_140B849E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(rdx + 0x38);
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140B84A03:;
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
    if (!zf) goto L_140B84A03;
    rax = (u64)(u32)(*(u8*)(rax));
    rdx = (u64)(rbx + 0x239);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(rdi + 0x239);
    L_140B84A70:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B84A70;
    rcx = (u64)(u32)(*(u8*)(rax));
    r8 = (u64)(u32)(0x1001ULL);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdi + 0x43a);
    rcx = (u64)(rbx + 0x43a);
    rax = F_1404FEE30_sub_140B849E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x143b);
    r8 = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rbx + 0x143b);
    rax = F_1404FEE30_sub_140B849E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x243c);
    r8 = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rbx + 0x243c);
    rax = F_1404FEE30_sub_140B849E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x3440));
    rcx = (u64)(rbx + 0x3460);
    *(u16*)(rbx + 0x3440) = (u16)(rax);
    rdx = (u64)(rdi + 0x3460);
    rax = (u64)(*(u16*)(rdi + 0x3448));
    *(u16*)(rbx + 0x3448) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x3450));
    *(u16*)(rbx + 0x3450) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x3458));
    *(u16*)(rbx + 0x3458) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = F_140B62900_sub_140B849E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x3478));
    rdx = (u64)(rdi + 0x347c);
    rcx = (u64)(rbx + 0x347c);
    *(u16*)(rbx + 0x3478) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x1001ULL);
    rax = F_1404FEE30_sub_140B849E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x447d);
    r8 = (u64)(u32)(0xfa1ULL);
    rdx = (u64)(rdi + 0x447d);
    rax = F_1404FEE30_sub_140B849E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x5420));
    *(u16*)(rbx + 0x5420) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5424));
    *(u16*)(rbx + 0x5424) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5428));
    *(u8*)(rbx + 0x5428) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B85ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140B862E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140B869D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rax = F_1402A9EC0_sub_140B869D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x1c0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1d0));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 0x1d0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x1d4));
    *(u16*)(rbx + 0x1d4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B87E39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rax + rax*4);
    rax = (u64)(0x6666666666666667ULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rbp = (u64)(rdx);
    rbp = (u64)(((long long)(rbp) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B87E8C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B87EA4;
    L_140B87E8C:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140BC96D0_sub_140B87E39(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140B87EA4:;
    rdx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B87F1E;
    L_140B87EB0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdx + 0xa0);
    *(u16*)(rdx - 0xa0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdx - 0x90) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x90));
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B87EB0;
    L_140B87F1E:;
    *(u16*)(rsi + 8) = (u16)(rbp);
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    return F_140B87E29_sub_140B87E39(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B89FFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL) + (cf ? 1 : 0)));
    rbx = (u64)(r8 + rdx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8A039;
    L_140B8A010:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8A028;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi + 0x10);
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = F_140B83EE0_sub_140B89FFC(rcx, rdx, r8, r9);
    L_140B8A028:;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8A010;
    rax = (u64)(*(u16*)(r14 + 8));
    L_140B8A039:;
    *(u16*)(rsi + 8) = (u16)(rax);
    return F_140B8A135_sub_140B89FFC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(r10 + r9*8);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rax = F_140B80EA0_sub_140B89FFC(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B8A07A;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20500));
    rax = F_14020AD90_sub_140B89FFC(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    L_140B8A07A:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20500));
    rcx = (u64)((u64)(&g_rip_142C20501));
    rdx = (u64)(*(u16*)(r14 + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8A0B6;
    L_140B8A0A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B8A0A0;
    L_140B8A0B6:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20500));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B89FFC(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14));
    r15 = (u64)(rax);
    rdx = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_140B8B70E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    return rax;
}

u64 sub_140B8CA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0xf000000) = (u16)(((*(u16*)(rax + 0xf000000)) + (0x9182b6ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x91) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x92));
    *(u8*)(rcx + 0x92) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x93));
    *(u8*)(rcx + 0x93) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x94));
    *(u8*)(rcx + 0x94) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x95));
    *(u8*)(rcx + 0x95) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x96));
    *(u8*)(rcx + 0x96) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x97));
    *(u8*)(rcx + 0x97) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x98));
    *(u8*)(rcx + 0x98) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x99));
    *(u8*)(rcx + 0x99) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9a));
    *(u8*)(rcx + 0x9a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9b));
    *(u8*)(rcx + 0x9b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9c));
    *(u8*)(rcx + 0x9c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9d));
    *(u8*)(rcx + 0x9d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9e));
    *(u8*)(rcx + 0x9e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9f));
    *(u8*)(rcx + 0x9f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa0));
    *(u8*)(rcx + 0xa0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa1));
    *(u8*)(rcx + 0xa1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa2));
    *(u8*)(rcx + 0xa2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa3));
    *(u8*)(rcx + 0xa3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa4));
    *(u8*)(rcx + 0xa4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa5));
    *(u8*)(rcx + 0xa5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa6));
    *(u8*)(rcx + 0xa6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa7));
    *(u8*)(rcx + 0xa7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa8));
    *(u8*)(rcx + 0xa8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa9));
    *(u8*)(rcx + 0xa9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xaa));
    *(u8*)(rcx + 0xaa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xab));
    *(u8*)(rcx + 0xab) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xac));
    *(u8*)(rcx + 0xac) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xad));
    *(u8*)(rcx + 0xad) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xae));
    *(u8*)(rcx + 0xae) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xaf));
    *(u8*)(rcx + 0xaf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb0));
    *(u8*)(rcx + 0xb0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb1));
    *(u8*)(rcx + 0xb1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb2));
    *(u8*)(rcx + 0xb2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb3));
    *(u8*)(rcx + 0xb3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb4));
    *(u8*)(rcx + 0xb4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb5));
    *(u8*)(rcx + 0xb5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb6));
    *(u8*)(rcx + 0xb6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb7));
    *(u8*)(rcx + 0xb7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb8));
    *(u8*)(rcx + 0xb8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb9));
    *(u8*)(rcx + 0xb9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xba));
    *(u8*)(rcx + 0xba) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbb));
    *(u8*)(rcx + 0xbb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbc));
    *(u8*)(rcx + 0xbc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbd));
    *(u8*)(rcx + 0xbd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbe));
    *(u8*)(rcx + 0xbe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbf));
    *(u8*)(rcx + 0xbf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc0));
    *(u8*)(rcx + 0xc0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc1));
    *(u8*)(rcx + 0xc1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc2));
    *(u8*)(rcx + 0xc2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc3));
    *(u8*)(rcx + 0xc3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc4));
    *(u8*)(rcx + 0xc4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc5));
    *(u8*)(rcx + 0xc5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc6));
    *(u8*)(rcx + 0xc6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc7));
    *(u8*)(rcx + 0xc7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc8));
    *(u8*)(rcx + 0xc8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc9));
    *(u8*)(rcx + 0xc9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xca));
    *(u8*)(rcx + 0xca) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xcb));
    *(u8*)(rcx + 0xcb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xcc));
    *(u8*)(rcx + 0xcc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xcd));
    *(u8*)(rcx + 0xcd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xce));
    *(u8*)(rcx + 0xce) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xcf));
    *(u8*)(rcx + 0xcf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd0));
    *(u8*)(rcx + 0xd0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd1));
    *(u8*)(rcx + 0xd1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd2));
    *(u8*)(rcx + 0xd2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd3));
    *(u8*)(rcx + 0xd3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd4));
    *(u8*)(rcx + 0xd4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd5));
    *(u8*)(rcx + 0xd5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd6));
    *(u8*)(rcx + 0xd6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd7));
    *(u8*)(rcx + 0xd7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd8));
    *(u8*)(rcx + 0xd8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xd9));
    *(u8*)(rcx + 0xd9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xda));
    *(u8*)(rcx + 0xda) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xdb));
    *(u8*)(rcx + 0xdb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xdc));
    *(u8*)(rcx + 0xdc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xdd));
    *(u8*)(rcx + 0xdd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xde));
    *(u8*)(rcx + 0xde) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xdf));
    *(u8*)(rcx + 0xdf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe0));
    *(u8*)(rcx + 0xe0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe1));
    *(u8*)(rcx + 0xe1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe2));
    *(u8*)(rcx + 0xe2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe3));
    *(u8*)(rcx + 0xe3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe4));
    *(u8*)(rcx + 0xe4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe5));
    *(u8*)(rcx + 0xe5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe6));
    *(u8*)(rcx + 0xe6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe7));
    *(u8*)(rcx + 0xe7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe8));
    *(u8*)(rcx + 0xe8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xe9));
    *(u8*)(rcx + 0xe9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xea));
    *(u8*)(rcx + 0xea) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xeb));
    *(u8*)(rcx + 0xeb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xec));
    *(u8*)(rcx + 0xec) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xed));
    *(u8*)(rcx + 0xed) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xee));
    *(u8*)(rcx + 0xee) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xef));
    *(u8*)(rcx + 0xef) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf0));
    *(u8*)(rcx + 0xf0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf1));
    *(u8*)(rcx + 0xf1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf2));
    *(u8*)(rcx + 0xf2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf3));
    *(u8*)(rcx + 0xf3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf4));
    *(u8*)(rcx + 0xf4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf5));
    *(u8*)(rcx + 0xf5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf6));
    *(u8*)(rcx + 0xf6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf7));
    *(u8*)(rcx + 0xf7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf8));
    *(u8*)(rcx + 0xf8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf9));
    *(u8*)(rcx + 0xf9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xfa));
    *(u8*)(rcx + 0xfa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xfb));
    *(u8*)(rcx + 0xfb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xfc));
    *(u8*)(rcx + 0xfc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xfd));
    *(u8*)(rcx + 0xfd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xfe));
    *(u8*)(rcx + 0xfe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xff));
    *(u8*)(rcx + 0xff) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x100));
    *(u8*)(rcx + 0x100) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x101));
    r12 = (u64)(rdx + 0x118);
    *(u8*)(rcx + 0x101) = (u8)((u8)(rax));
    r14 = (u64)(rcx + 0x118);
    rax = (u64)(u32)(*(u8*)(rdx + 0x102));
    *(u8*)(rcx + 0x102) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x103));
    *(u8*)(rcx + 0x103) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x104));
    *(u8*)(rcx + 0x104) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x105));
    *(u8*)(rcx + 0x105) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x106));
    *(u8*)(rcx + 0x106) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x107));
    *(u8*)(rcx + 0x107) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x108));
    *(u8*)(rcx + 0x108) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x109));
    *(u8*)(rcx + 0x109) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10a));
    *(u8*)(rcx + 0x10a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10b));
    *(u8*)(rcx + 0x10b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10c));
    *(u8*)(rcx + 0x10c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10d));
    *(u8*)(rcx + 0x10d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10e));
    *(u8*)(rcx + 0x10e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10f));
    *(u8*)(rcx + 0x10f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x110));
    *(u16*)(rcx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x114));
    *(u16*)(rcx + 0x114) = (u16)((u32)(rax));
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D38F;
    rcx = (u64)(*(u16*)(rdx + 0x120));
    rdx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B8D18C;
    rdi = (u64)(*(u16*)(r12));
    rax = (u64)(rcx + rcx*4);
    rcx = (u64)(rbx);
    rsi = (u64)(rdi + rax*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D138;
    L_140B8D111:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rax = F_140B8A5D0_sub_140B8CA30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8D111;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(r14));
    L_140B8D138:;
    rax = (u64)(rdx + rdx*4);
    rsi = (u64)(rcx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D17C;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140B8D150:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B8D16F;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C20530));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B8CA30(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    L_140B8D16F:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8D150;
    L_140B8D17C:;
    rax = (u64)(*(u16*)(rbp + 0x120));
    *(u16*)(r14 + 8) = (u16)(rax);
    goto L_140B8D380;
    L_140B8D18C:;
    r9 = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)(rdx + rdx*4);
    rax = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    r10 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (r10)));
    zf = ((u64)(((rax) & (r10))) == 0); sf = ((u64)(((rax) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B8D258;
    rdi = (u64)(*(u16*)(r12));
    rsi = (u64)(rdi + r8*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D1F2;
    L_140B8D1C0:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rax = F_140B8A5D0_sub_140B8CA30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8D1C0;
    rcx = (u64)(*(u16*)(rbp + 0x120));
    rdi = (u64)(*(u16*)(r12));
    rdx = (u64)(*(u16*)(r15 + 0x120));
    L_140B8D1F2:;
    rax = (u64)(rcx + rcx*4);
    r12 = (u64)(rdi + rax*8);
    rax = (u64)(rdx + rdx*4);
    rdx = (u64)(rax*8);
    rsi = (u64)(rdx + rdi);
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D24F;
    r13 = (u64)(rdx);
    r13 = (u64)(((r13) - (rbx)));
    zf = ((u64)(r13) == (u64)(rbx)); cf = ((u64)(r13) < (u64)(rbx)); sf = ((u64)(((r13) - (rbx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) - (rdx)));
    zf = ((u64)(rbx) == (u64)(rdx)); cf = ((u64)(rbx) < (u64)(rdx)); sf = ((u64)(((rbx) - (rdx))) >> (63)) & 1; of = 0;
    r13 = (u64)(((r13) + (rdi)));
    zf = ((u64)(((r13) + (rdi))) == 0); sf = ((u64)(((r13) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rdi)));
    zf = ((u64)(rbx) == (u64)(rdi)); cf = ((u64)(rbx) < (u64)(rdi)); sf = ((u64)(((rbx) - (rdi))) >> (63)) & 1; of = 0;
    L_140B8D220:;
    rax = (u64)(rbx + rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8D23F;
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi + 0x10);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    rdx = (u64)(rcx + r13);
    rax = F_140B83EE0_sub_140B8CA30(rcx, rdx, r8, r9);
    L_140B8D23F:;
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8D220;
    rcx = (u64)(*(u16*)(rbp + 0x120));
    L_140B8D24F:;
    *(u16*)(r14 + 8) = (u16)(rcx);
    goto L_140B8D37B;
    L_140B8D258:;
    rsi = (u64)(rbx + r8*8);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D294;
    L_140B8D263:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B8D284;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C20530));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B8CA30(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    L_140B8D284:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8D263;
    r9 = (u64)(*(u16*)(r15 + 0x128));
    L_140B8D294:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B8D2B2;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C20500));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B8CA30(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rdi);
    L_140B8D2B2:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20500));
    rcx = (u64)((u64)(&g_rip_142C20501));
    rdx = (u64)(*(u16*)(rbp + 0x120));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8D2E7;
    L_140B8D2D1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B8D2D1;
    L_140B8D2E7:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20500));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B8CA30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r12));
    r13 = (u64)(rax);
    rdx = (u64)(*(u16*)(rbp + 0x120));
    rdi = (u64)(rax);
    rcx = (u64)(rdx + rdx*4);
    rsi = (u64)(rbx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D35C;
    L_140B8D330:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8D348;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi + 0x10);
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = F_140B83EE0_sub_140B8CA30(rcx, rdx, r8, r9);
    L_140B8D348:;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8D330;
    rdx = (u64)(*(u16*)(rbp + 0x120));
    L_140B8D35C:;
    *(u16*)(r14 + 8) = (u16)(rdx);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rbp + 0x120));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r13);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140B8D37B:;
    r13 = (u64)(*(u16*)(rsp + 0x30));
    L_140B8D380:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    L_140B8D38F:;
    xmm[0] = (u64)(*(u16*)(rbp + 0x130));
    rax = (u64)(r15);
    *(u16*)(r15 + 0x130) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B8F1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL)));
    zf = ((u8)((((u8)(rax)) + (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)((u16)(rax));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B8F580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x54) = (u16)(xmm[8]);
    *(u16*)(rcx + 0x64) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x74) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140B8F5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x3c) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140B8F850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rdi));
    *(u16*)(rcx + 8) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_141C455E0_sub_140B8F850(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x14) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x24) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    rax = F_141C455E0_sub_140B8F850(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x40) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x58) = (u16)(rdi);
    *(u16*)(rbx + 0x68) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B8FE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B8FFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    *(u16*)(rax - 0x18) = (u16)(rdi);
    rbx = (u64)(rcx);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax - 0x18));
    *(u16*)(rax - 0x18) = (u16)(rdi);
    r8 = (u64)(u32)(0x145ULL);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x38) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rax - 0x18));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rdi));
    *(u16*)(rax - 0x18) = (u16)(rdi);
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rax - 0x18));
    *(u16*)(rcx + 0x75) = (u16)((u32)(rdi));
    *(u8*)(rcx + 0x79) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x44) = (u8)((u8)(rdi));
    rcx = (u64)(((rcx) + (0x7aULL)));
    zf = ((u64)(((rcx) + (0x7aULL))) == 0); sf = ((u64)(((rcx) + (0x7aULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_140B8FFD0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1d0) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x238) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_140B90280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x80) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xa0) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xb0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B903D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 4) = (u8)(0ULL);
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u8*)(rcx + 0xc) = (u8)(0ULL);
    *(u8*)(rcx + 0x1c) = (u8)(0ULL);
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x21) = (u8)(0ULL);
    *(u8*)(rcx + 0x28) = (u8)(0ULL);
    *(u8*)(rcx + 0x30) = (u8)(0ULL);
    *(u8*)(rcx + 0x38) = (u8)(0ULL);
    *(u8*)(rcx + 0x50) = (u8)(0ULL);
    *(u8*)(rcx + 0x59) = (u8)(0ULL);
    *(u8*)(rcx + 0x5b) = (u8)(0ULL);
    *(u8*)(rcx + 0x5d) = (u8)(0ULL);
    *(u8*)(rcx + 0x5f) = (u8)(0ULL);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0xa8) = (u16)(rax);
    *(u16*)(rcx + 0xc0) = (u16)(rax);
    *(u16*)(rcx + 0xd8) = (u16)(rax);
    *(u8*)(rcx + 0xec) = (u8)((u8)(rax));
    *(u16*)(rcx + 0xf0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B914B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_15FB197EF_sub_140B914B0(rcx, rdx, r8, r9);
    if (zf) goto L_140B914DB;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B914DB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1406DA310_sub_140B914B0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    L_140B914DB:;
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rdi + 0x28);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0x7fULL);
    rax = (u64)(rbx + 0x28);
    return rax;
}

u64 sub_140B91E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x240) = (u16)(((*(u16*)(rax + 0x240)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(r9 + 0x250));
    *(u16*)(r8 + 0x250) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x260));
    *(u16*)(r8 + 0x260) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140B91F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x12));
    *(u16*)(rcx + 0x12) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x16));
    *(u16*)(rcx + 0x16) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1a));
    *(u16*)(rcx + 0x1a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x380));
    { u8 _a = (u8)(*(u8*)(rcx + 0x380)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B91FEA;
    *(u8*)(rcx + 0x380) = (u8)((u8)(rax));
    L_140B91FEA:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x388));
    *(u16*)(rcx + 0x388) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x4a8));
    return rax;
}

u64 sub_140B92000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x4a8) = (u16)(((*(u16*)(rcx + 0x4a8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(((rcx) + (0x390ULL)));
    zf = ((u64)(((rcx) + (0x390ULL))) == 0); sf = ((u64)(((rcx) + (0x390ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B08E90_sub_140B92000(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x4b8));
    rdx = (u64)(rdi + 0x30);
    *(u16*)(rbx + 0x4b8) = (u16)(xmm[0]);
    rcx = (u64)(rbx + 0x30);
    rax = (u64)(u32)(*(u16*)(rdi + 0x4c0));
    *(u16*)(rbx + 0x4c0) = (u16)((u32)(rax));
    rax = F_140B01920_sub_140B92000(rcx, rdx, r8, r9);
    rsi = (u64)(rbx + 0x188);
    rdx = (u64)(u32)(0x81ULL);
    rbp = (u64)(rdi + 0x188);
    xmm[0] = (u64)(*(u16*)(rbp));
    r8 = (u64)(rbp);
    rax = (u64)(rsi + 0x10);
    r8 = (u64)(((r8) - (rsi)));
    zf = ((u64)(r8) == (u64)(rsi)); cf = ((u64)(r8) < (u64)(rsi)); sf = ((u64)(((r8) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rsi) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u8*)(r8 + rax));
    return rax;
}

u64 sub_140B92D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rax = (u64)(u32)(*(u16*)(r14 + 0x428));
    rdx = (u64)(r14 + 0x450);
    rcx = (u64)(rsi + 0x450);
    *(u16*)(rsi + 0x428) = (u16)((u32)(rax));
    rax = F_140B08460_sub_140B92D30(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x468);
    rcx = (u64)(rsi + 0x468);
    rax = F_140B09A70_sub_140B92D30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r14 + 0x480));
    rdx = (u64)(r14 + 0x490);
    *(u8*)(rsi + 0x480) = (u8)((u8)(rax));
    rcx = (u64)(rsi + 0x490);
    rax = (u64)(u32)(*(u16*)(r14 + 0x484));
    *(u16*)(rsi + 0x484) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x488));
    *(u16*)(rsi + 0x488) = (u16)((u32)(rax));
    rax = F_140AF2C90_sub_140B92D30(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x4a8);
    rcx = (u64)(rsi + 0x4a8);
    rax = F_140B08850_sub_140B92D30(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r14 + 0x4c0));
    rdx = (u64)(r14 + 0x548);
    rcx = (u64)(rsi + 0x548);
    *(u16*)(rsi + 0x4c0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x4d0));
    *(u16*)(rsi + 0x4d0) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140B94360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x49402454) = (u16)((*(u16*)(rbx + 0x49402454)) - 1); zf = ((u16)(*(u16*)(rbx + 0x49402454)) == 0);
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1402C8CF0_sub_140B94360(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B94360(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(r14 + 0x18);
    rax = F_1403EEEE0_sub_140B94360(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B94360(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    xmm[0] = (u64)(0);
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B94360(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x34) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B94360(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    *(u8*)(r14 + 0x38) = (u8)((u8)(rax));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B94413;
    rdi = (u64)(u32)((u32)(rbx));
    L_140B943F0:;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B94360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B943F0;
    L_140B94413:;
    rdi = (u64)((long long)(short)(*(u16*)(r14 + 0x20)));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B94446;
    L_140B94420:;
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B94360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    *(u8*)(rbx + rcx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B94420;
    L_140B94446:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B94460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B94460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140B94460(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x18);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B94460(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B94460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B94460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B94460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B94460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B94460(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x38) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140BA1210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA1218;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BA1218:;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BA1230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rdx);
    r10 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA123E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BA123E:;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(0x7fULL);
    *(u16*)(rcx) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1098));
    *(u16*)(rcx + 0x1098) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x109c));
    *(u16*)(rcx + 0x109c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10a0));
    *(u16*)(rcx + 0x10a0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10a4));
    *(u16*)(rcx + 0x10a4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10a8));
    *(u16*)(rcx + 0x10a8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10ac));
    *(u16*)(rcx + 0x10ac) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10b0));
    *(u16*)(rcx + 0x10b0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10b4));
    *(u16*)(rcx + 0x10b4) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10b8));
    *(u16*)(rcx + 0x10b8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10bc));
    *(u16*)(rcx + 0x10bc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10c0));
    *(u16*)(rcx + 0x10c0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10c4));
    *(u16*)(rcx + 0x10c4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10c8));
    *(u16*)(rcx + 0x10c8) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BA1300:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA1320;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA1300;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA1320:;
    rcx = (u64)(r10 + 0x98);
    r8 = (u64)(u32)(0xfffULL);
    rdx = (u64)(r11 + 0x98);
    L_140BA1340:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA1360;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA1340;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA1360:;
    r9 = (u64)(r11 + 0x10cc);
    r10 = (u64)(((r10) - (r11)));
    zf = ((u64)(r10) == (u64)(r11)); cf = ((u64)(r10) < (u64)(r11)); sf = ((u64)(((r10) - (r11))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(0xaULL);
    L_140BA1370:;
    rax = (u64)(r10 + r9);
    rdx = (u64)(r9);
    r8 = (u64)(u32)(0x3fULL);
    L_140BA1380:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA13A0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA1380;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BA13A0:;
    r9 = (u64)(((r9) + (0x40ULL)));
    zf = ((u64)(((r9) + (0x40ULL))) == 0); sf = ((u64)(((r9) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) - (1ULL)));
    zf = ((u64)(r11) == (u64)(1ULL)); cf = ((u64)(r11) < (u64)(1ULL)); sf = ((u64)(((r11) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA1370;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BA1CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA1CA8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BA1CA8:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x39));
    *(u8*)(rcx + 0x39) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BA3A15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0x1e0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x1f0));
    *(u16*)(r8 + 0x1f0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x200));
    *(u16*)(r8 + 0x200) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x210));
    *(u16*)(r8 + 0x210) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x220));
    *(u16*)(r8 + 0x220) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x230));
    *(u16*)(r8 + 0x230) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x240));
    *(u16*)(r8 + 0x240) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x250));
    *(u16*)(r8 + 0x250) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x260));
    *(u16*)(r8 + 0x260) = (u16)(xmm[0]);
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140BA4810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rbp + 0x60);
    rsi = (u64)(r14 + 0x60);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA4974;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA4847;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FDF8));
    rax = F_14020AD90_sub_140BA4810(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    L_140BA4847:;
    *(u16*)(rsp + 0x58) = (u16)(r12);
    r12 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA4893;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (r12)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    goto L_140BA496A;
    L_140BA4893:;
    *(u16*)(rsi + 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(rax + rax*8);
    rax = (u64)(0xe38e38e38e38e39ULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    r15 = (u64)(rdx);
    r15 = (u64)(((long long)(r15) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140BA48E1;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BA48F9;
    L_140BA48E1:;
    rdx = (u64)(r15);
    rcx = (u64)(rsi);
    rax = F_140B68F30_sub_140BA4810(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140BA48F9:;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA4961;
    L_140BA4901:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x90);
    *(u16*)(rax - 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax - 0x80) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax - 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax - 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rax - 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rax - 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rax - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rax - 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x80));
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA4901;
    L_140BA4961:;
    *(u16*)(rsi + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    L_140BA496A:;
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    L_140BA4974:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x78) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA4C9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rcx + 4);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(r8 + 4);
    rcx = (u64)(u32)(4ULL);
    L_140BA4CB0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA4CB0;
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdx) = (u16)((u16)(rcx));
    return rax;
    return rax;
}

u64 sub_140BA5450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BA5450:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x70));
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA5450;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsi + 0x2b8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    r13 = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(*(u16*)(r14 + 0x2cc));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x2cc) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA5660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA5668;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BA5668:;
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140BA58E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x49ea75c0) = (u16)((*(u16*)(r13 + 0x49ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x49ea75c0)) == 0);
    rcx = (u64)(u32)(((i32)((u32)(rsp)) * (i32)(0x44ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142C1F450));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140BA58E0(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x460) = (u16)(rax);
    rcx = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA5962;
    L_140BA5930:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rcx + 0x44);
    *(u16*)(rcx - 0x44) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx - 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx - 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rcx - 0x14) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    rbx = (u64)(((rbx) + (0x44ULL)));
    zf = ((u64)(((rbx) + (0x44ULL))) == 0); sf = ((u64)(((rbx) + (0x44ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA5930;
    L_140BA5962:;
    *(u16*)(rsi + 0x458) = (u16)(r12);
    rdi = (u64)(0x7fffffffffffffffULL);
    rbx = (u64)(r14 + 0x468);
    r12 = (u64)(rsi + 0x468);
    return rax;
}

u64 sub_140BA67A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    xmm[0] = (u64)(*(u16*)(rdx + 0x90));
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0xec));
    { u8 _a = (u8)(*(u8*)(rcx + 0xec)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA67C4;
    *(u8*)(rcx + 0xec) = (u8)((u8)(rax));
    L_140BA67C4:;
    rax = (u64)(u32)(*(u16*)(rdx + 0xf0));
    rbp = (u64)(rdx + 0x60);
    *(u16*)(rcx + 0xf0) = (u16)((u32)(rax));
    rsi = (u64)(rcx + 0x60);
    rax = (u64)(u32)(*(u8*)(rdx + 0xf4));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0xf4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf5));
    *(u8*)(rcx + 0xf5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf6));
    *(u8*)(rcx + 0xf6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xf7));
    *(u8*)(rcx + 0xf7) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x2c));
    *(u16*)(rcx + 0x2c) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x5a));
    *(u16*)(rcx + 0x5a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x5c));
    *(u16*)(rcx + 0x5c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x5e));
    *(u16*)(rcx + 0x5e) = (u16)((u16)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA68A6;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA689B;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(r14 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    rax = F_14020AD90_sub_140BA67A0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BA689B:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BA67A0(rcx, rdx, r8, r9);
    L_140BA68A6:;
    rbp = (u64)(rdi + 0x78);
    rsi = (u64)(rbx + 0x78);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA68DD;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA68D2;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BA67A0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BA68D2:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BA67A0(rcx, rdx, r8, r9);
    L_140BA68DD:;
    rbp = (u64)(rdi + 0xa0);
    rsi = (u64)(rbx + 0xa0);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA691A;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA690F;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BA67A0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BA690F:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BA67A0(rcx, rdx, r8, r9);
    L_140BA691A:;
    rbp = (u64)(rdi + 0xb8);
    rsi = (u64)(rbx + 0xb8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA6957;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA694C;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BA67A0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BA694C:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BA67A0(rcx, rdx, r8, r9);
    L_140BA6957:;
    rbp = (u64)(rdi + 0xd0);
    rsi = (u64)(rbx + 0xd0);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA6994;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA6989;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BA67A0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140BA6989:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BA67A0(rcx, rdx, r8, r9);
    L_140BA6994:;
    rax = (u64)(*(u16*)(rdi + 0xe8));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0xe8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140BA6F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x134));
    *(u16*)(rcx + 0x134) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x144));
    *(u16*)(rcx + 0x144) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x154));
    *(u16*)(rcx + 0x154) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA6FA8;
    rcx = (u64)(rsi);
    rax = F_140BC95C0_sub_140BA6F60(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140BC8FC0_sub_140BA6F60(rcx, rdx, r8, r9);
    L_140BA6FA8:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rdi + 0x38);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x38);
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = F_140B87DA0_sub_140BA6F60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x158));
    rcx = (u64)(rbx + 0x15c);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(rdi + 0x15c);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(0x3fULL);
    *(u16*)(rbx + 0x158) = (u16)((u32)(rax));
    L_140BA6FF1:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA7010;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA6FF1;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA7010:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x19c));
    rcx = (u64)(rbx + 0x1a0);
    *(u16*)(rbx + 0x19c) = (u16)((u32)(rax));
    rdx = (u64)(rdi + 0x1a0);
    r8 = (u64)(u32)(0xffULL);
    rax = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_140BA7F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(rsp + 0x68) = (u16)(r15);
    r15 = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_140A3E6B0_sub_140BA7F30(rcx, rdx, r8, r9);
    rdi = (u64)(0xffffffffffffffffULL);
    rbp = (u64)(r15 + 0xc);
    rsi = (u64)(rdi);
    L_140BA7F75:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA7F75;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BA7F99;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(rsi));
    rax = F_1405B8C70_sub_140BA7F30(rcx, rdx, r8, r9);
    goto L_140BA7FDD;
    L_140BA7F99:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((u32)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BA7F30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    L_140BA7FDD:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BA7F30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 4));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BA7F30(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)(r14);
    rax = F_1405B8E50_sub_140BA7F30(rcx, rdx, r8, r9);
    rdx = (u64)(r15 + 0x110);
    rcx = (u64)(r14);
    rax = F_1402AA790_sub_140BA7F30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAA6CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(r12 + 0x388));
    rcx = (u64)(rbp);
    rax = F_1405B8E50_sub_140BAA6CC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r12 + 0x38c));
    rcx = (u64)(rbp);
    rax = F_1405B8E50_sub_140BAA6CC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r12 + 0x390));
    rcx = (u64)(rbp);
    rax = F_1405B8E50_sub_140BAA6CC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r12 + 0x394));
    rcx = (u64)(rbp);
    rax = F_1405B8E50_sub_140BAA6CC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r12 + 0x398));
    rcx = (u64)(rbp);
    rax = F_1405B8E50_sub_140BAA6CC(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r12 + 0x39c));
    rcx = (u64)(rbp);
    rax = F_1405B8E50_sub_140BAA6CC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x3a0));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BAA6CC(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(short)(*(u16*)(r12 + 0x378)));
    return rax;
}

u64 sub_140BB3FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    { u8 _a = (u8)(*(u8*)(rcx + 4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB3FB0;
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    L_140BB3FB0:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB3FBC;
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    L_140BB3FBC:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB3FC8;
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    L_140BB3FC8:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB3FD4;
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    L_140BB3FD4:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    { u8 _a = (u8)(*(u8*)(rcx + 0x31)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB3FE0;
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    L_140BB3FE0:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    { u8 _a = (u8)(*(u8*)(rcx + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB3FEC;
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    L_140BB3FEC:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    { u8 _a = (u8)(*(u8*)(rcx + 0x50)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB3FF8;
    *(u8*)(rcx + 0x50) = (u8)((u8)(rax));
    L_140BB3FF8:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x5c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x5c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB4004;
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    L_140BB4004:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x70));
    { u8 _a = (u8)(*(u8*)(rcx + 0x70)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB4010;
    *(u8*)(rcx + 0x70) = (u8)((u8)(rax));
    L_140BB4010:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x84));
    { u8 _a = (u8)(*(u8*)(rcx + 0x84)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB4025;
    *(u8*)(rcx + 0x84) = (u8)((u8)(rax));
    L_140BB4025:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x8c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x8c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB403A;
    *(u8*)(rcx + 0x8c) = (u8)((u8)(rax));
    L_140BB403A:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x94));
    { u8 _a = (u8)(*(u8*)(rcx + 0x94)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB404F;
    *(u8*)(rcx + 0x94) = (u8)((u8)(rax));
    L_140BB404F:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xa8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xa8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB4064;
    *(u8*)(rcx + 0xa8) = (u8)((u8)(rax));
    L_140BB4064:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xb4));
    { u8 _a = (u8)(*(u8*)(rcx + 0xb4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB4079;
    *(u8*)(rcx + 0xb4) = (u8)((u8)(rax));
    L_140BB4079:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xbc));
    { u8 _a = (u8)(*(u8*)(rcx + 0xbc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB408E;
    *(u8*)(rcx + 0xbc) = (u8)((u8)(rax));
    L_140BB408E:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xc4));
    { u8 _a = (u8)(*(u8*)(rcx + 0xc4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB40A3;
    *(u8*)(rcx + 0xc4) = (u8)((u8)(rax));
    L_140BB40A3:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xcc));
    { u8 _a = (u8)(*(u8*)(rcx + 0xcc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB40B8;
    *(u8*)(rcx + 0xcc) = (u8)((u8)(rax));
    L_140BB40B8:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xd4));
    { u8 _a = (u8)(*(u8*)(rcx + 0xd4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BB40CD;
    *(u8*)(rcx + 0xd4) = (u8)((u8)(rax));
    L_140BB40CD:;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x78));
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x88));
    *(u16*)(rcx + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x90));
    *(u16*)(rcx + 0x90) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x98));
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xa8));
    *(u16*)(rcx + 0xa8) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdx + 0xb0));
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0xb8));
    *(u16*)(rcx + 0xb8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0xc0));
    *(u16*)(rcx + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0xc8));
    *(u16*)(rcx + 0xc8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0xd0));
    rdx = (u64)(((rdx) + (0xd8ULL)));
    zf = ((u64)(((rdx) + (0xd8ULL))) == 0); sf = ((u64)(((rdx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xd0) = (u16)(rax);
    rcx = (u64)(((rcx) + (0xd8ULL)));
    zf = ((u64)(((rcx) + (0xd8ULL))) == 0); sf = ((u64)(((rcx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B87F40_sub_140BB3FA0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140BB5090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BB5090:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB50A8;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB5090;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140BB50A8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    cf = 0;
    return rax;
}

u64 sub_140BBF1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BBF1D0:;
    rax = (u64)(*(u16*)(r12));
    { u8 _a = (u8)(*(u8*)(rbx + rax + 0x98)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBF1EE;
    rcx = (u64)(rax + 0x20);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C49C90_sub_140BBF1D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBF201;
    L_140BBF1EE:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BBF1D0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BBF203;
    L_140BBF201:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBF203:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x485fa4c0) = (u8)(((*(u8*)(rsi + 0x485fa4c0)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi + 0x485fa4c0)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x485fa4c0)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBF1D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBF1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBF1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140BBF1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x14));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBF2A9;
    *(u8*)(rdi + 0x14) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u8)(rax));
    L_140BBF2A9:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BBF2C5;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BBF1D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    L_140BBF2C5:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142C1F2C8;
u64 F_141C455E0_sub_140B80920(u64, u64, u64, u64);
u64 F_140B858C0_sub_140B81DB0(u64, u64, u64, u64);
u64 F_1409DD190_sub_140B820F0(u64, u64, u64, u64);
u64 F_1406DA310_sub_140B8210A(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140B821C0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140B822D9(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B82A00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B82AC0(u64, u64, u64, u64);
u64 F_140AEE7E0_sub_140B8374D(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140B83917(u64, u64, u64, u64);
u64 F_1402240A0_sub_140B83FEB(u64, u64, u64, u64);
u64 F_1406DA310_sub_140B83FEB(u64, u64, u64, u64);
u64 F_1409DD190_sub_140B83FEB(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140B840F5(u64, u64, u64, u64);
u64 F_15DB0C43C_sub_140B840F5(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B84A00(u64, u64, u64, u64);
u64 F_141C455E0_sub_140B85D60(u64, u64, u64, u64);
extern u8 g_rip_142C1F7B1;
extern u8 g_rip_142C1F3C0;
extern u8 g_rip_142C1F3C1;
u64 F_14020ACA0_sub_140B88399(u64, u64, u64, u64);
u64 F_165350CF0_sub_140B88399(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B88B88(u64, u64, u64, u64);
u64 F_140AB53C0_sub_140B88B88(u64, u64, u64, u64);
u64 F_140B88C9F_sub_140B88B88(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B892B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B8964D(u64, u64, u64, u64);
extern u8 g_rip_142C1F6D0;
extern u8 g_rip_142C1F6D1;
u64 F_14020ACA0_sub_140B8987D(u64, u64, u64, u64);
u64 F_140BC8BD0_sub_140B8987D(u64, u64, u64, u64);
u64 F_140B83590_sub_140B89F69(u64, u64, u64, u64);
u64 F_140BC8D40_sub_140B8A340(u64, u64, u64, u64);
extern u8 g_rip_142C204C8;
extern u8 g_rip_142C204C9;
u64 F_14020AD90_sub_140B8A44F(u64, u64, u64, u64);
u64 F_140B80F00_sub_140B8A44F(u64, u64, u64, u64);
u64 F_140B81230_sub_140B8A44F(u64, u64, u64, u64);
u64 F_140B835F0_sub_140B8A44F(u64, u64, u64, u64);
u64 F_140BC9530_sub_140B8A44F(u64, u64, u64, u64);
u64 F_140B87DA0_sub_140B8D3B0(u64, u64, u64, u64);
u64 F_140BC8FC0_sub_140B8D3B0(u64, u64, u64, u64);
u64 F_140BC95C0_sub_140B8D3B0(u64, u64, u64, u64);
extern u8 g_rip_1425E17B0;
u64 F_14020AD90_sub_140B8EEE0(u64, u64, u64, u64);
u64 F_1404FF610_sub_140B8EEE0(u64, u64, u64, u64);
u64 F_141C455E0_sub_140B8EEE0(u64, u64, u64, u64);
u64 F_1423635C0_sub_140B8F1D0(u64, u64, u64, u64);
extern u8 g_rip_142C1FD90;
u64 F_14020AD90_sub_140B90500(u64, u64, u64, u64);
u64 F_1409A5350_sub_140B906F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B91110(u64, u64, u64, u64);
u64 F_140B888D0_sub_140B91360(u64, u64, u64, u64);
u64 F_140AFCC60_sub_140B915D0(u64, u64, u64, u64);
u64 F_1423635C0_sub_140B915D0(u64, u64, u64, u64);
u64 F_142363660_sub_140B915D0(u64, u64, u64, u64);
u64 F_1409A5350_sub_140B91820(u64, u64, u64, u64);
u64 F_140B00F80_sub_140B91B30(u64, u64, u64, u64);
u64 F_140B01510_sub_140B91B30(u64, u64, u64, u64);
u64 F_140B8ABA0_sub_140B92BD0(u64, u64, u64, u64);
u64 F_140B0A710_sub_140B93460(u64, u64, u64, u64);
u64 F_140AF31D0_sub_140B935D0(u64, u64, u64, u64);
u64 F_140B0A550_sub_140B935D0(u64, u64, u64, u64);
u64 F_140AEF0F0_sub_140B936D0(u64, u64, u64, u64);
u64 F_140AEF2D0_sub_140B936D0(u64, u64, u64, u64);
u64 F_140B09C10_sub_140B936D0(u64, u64, u64, u64);
u64 F_140B0A930_sub_140B936D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B937A0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B93860(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B93860(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B93A90(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B93A90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B93A90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B94200(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B94560(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B94830(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B95210(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B95210(u64, u64, u64, u64);
u64 F_140B70820_sub_140B95210(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B95540(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B95540(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B95540(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B957F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B957F0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B957F0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B96240(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B96240(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B96240(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B963A0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B963A0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B96400(u64, u64, u64, u64);
u64 F_140B964FE_sub_140B96400(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B965A0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B96CF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B96CF0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B97500(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B97500(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B975B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B97700(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B979C0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B97DC0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B97DC0(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B980B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B980B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B98405(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B98420(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B98420(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B98420(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B98420(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B98687(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B98DC0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B98DC0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B98DC0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B99070(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B991C0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B991C0(u64, u64, u64, u64);
u64 F_140BCE0F0_sub_140B991C0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B994F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B99A78(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B99A78(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B99B00(u64, u64, u64, u64);
u64 F_140BCE310_sub_140B99B00(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B9A130(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9A130(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9B380(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9B380(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B9BA20(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9BD70(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9BD70(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9CAB0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9CAB0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B9CAB0(u64, u64, u64, u64);
u64 F_140B9D7A0_sub_140B9CAB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9CC04(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9CD00(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9CD00(u64, u64, u64, u64);
u64 F_140BCC7F0_sub_140B9CD00(u64, u64, u64, u64);
u64 F_140BCCAC0_sub_140B9CD00(u64, u64, u64, u64);
u64 F_140BCF9A0_sub_140B9CD00(u64, u64, u64, u64);
u64 F_140BD01B0_sub_140B9CD00(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9CE80(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B9D4C0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9D4C0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9D97E(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9DA50(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9DA50(u64, u64, u64, u64);
u64 F_140B968F0_sub_140B9DA50(u64, u64, u64, u64);
u64 F_140BCC7F0_sub_140B9DA50(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B9DBA0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9DBA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9DBA0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9DBA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9EE5D(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B9EEB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B9EEB0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B9EEB0(u64, u64, u64, u64);
u64 F_140BD06D0_sub_140B9EEB0(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
u64 F_14020ACA0_sub_140BA01EF(u64, u64, u64, u64);
extern u8 g_rip_142C1F398;
u64 F_14020AD90_sub_140BA17B0(u64, u64, u64, u64);
u64 F_140BC8660_sub_140BA17B0(u64, u64, u64, u64);
u64 F_140BA1C85_sub_140BA1B47(u64, u64, u64, u64);
u64 F_140BA233C_sub_140BA22C1(u64, u64, u64, u64);
u64 F_14020AD90_sub_140BA265F(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140BA265F(u64, u64, u64, u64);
u64 F_140B89070_sub_140BA2860(u64, u64, u64, u64);
u64 F_140B89400_sub_140BA2860(u64, u64, u64, u64);
extern u8 g_rip_142C1F668;
extern u8 g_rip_142C1F669;
u64 F_14020ACA0_sub_140BA3300(u64, u64, u64, u64);
u64 F_140B89B80_sub_140BA3FB0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BA7D90(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BA7D90(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA8460(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA84DC(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA9520(u64, u64, u64, u64);
u64 F_140A3E830_sub_140BA9520(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA95E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BA9F90(u64, u64, u64, u64);
u64 F_140BA9FE8_sub_140BA9F90(u64, u64, u64, u64);
u64 F_140BA9FED_sub_140BA9F90(u64, u64, u64, u64);
u64 F_140BAA670_sub_140BAA5E0(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140BAA8A0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAAA40(u64, u64, u64, u64);
u64 F_140BAAAA0_sub_140BAAA40(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAAA70(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAAA70(u64, u64, u64, u64);
u64 F_140A3E770_sub_140BAAA70(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAADD0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAAEB0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAAEF0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BABC80(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BABC80(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC000(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC031(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC0C0(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BAC0C0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC150(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC1D0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC4CF(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC65B(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAC970(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140BAC970(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAC970(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BACB90(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140BACB90(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BACB90(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BACC70(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BACDD8(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BACE20(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BACE20(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140BACE20(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BACEE6(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAD740(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140BAD740(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAD740(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAD96F(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BADE56(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BAE50B(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAE50B(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAE50B(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BAE50B(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAE50B(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140BAE50B(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BAE50B(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BAE730(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAE7B0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BAE7B0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAE7B0(u64, u64, u64, u64);
u64 F_140BAE6C0_sub_140BAEA20(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAEDD0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAF6B0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAF6B0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BAF6F0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAF7AD(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BAF830(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BAF830(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB0A40(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BB0A60(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB100C(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB1510(u64, u64, u64, u64);
u64 F_140BB1576_sub_140BB1510(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB1550(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB1550(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140BB1550(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BB17C0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BB17F8(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BB17F8(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BB17F8(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB2610(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB2610(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140BB2610(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB2B40(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BB2B40(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BB2B40(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB2B40(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140BB2B40(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BB2B40(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BB2C70(u64, u64, u64, u64);
u64 F_140BAA3B0_sub_140BB2C70(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BB2FF0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140BB2FF0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB2FF0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140BB3130(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140BB3130(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140BB3130(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140BB3130(u64, u64, u64, u64);
u64 F_1405B9730_sub_140BB3130(u64, u64, u64, u64);
u64 F_140A3D480_sub_140BB3130(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140BB3130(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140BB3130(u64, u64, u64, u64);
u64 F_140BB2D30_sub_140BB3130(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BB8C90(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BB8E80(u64, u64, u64, u64);
u64 F_140BB6560_sub_140BB8E80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BB9341(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BB9989(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BB99B4(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BB9D00(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BB9D00(u64, u64, u64, u64);
u64 F_140BB7E50_sub_140BB9D00(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BBA058(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBA1D0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BBA500(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BBA500(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBB60F(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBB85B(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BBB85B(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBC111(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140BBC150(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBC150(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBC1F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBC1F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBDA40(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBDA40(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BBDA40(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBE8D0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BBE8D0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140BBEA80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBEA80(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BBEA80(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140BBEA80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140BBEDF7(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140BBEDF7(u64, u64, u64, u64);

u64 sub_140B801C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F2C8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B801E6;
    L_140B801D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B801D0;
    L_140B801E6:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1F2C8));
    return rax;
}

u64 sub_140B8048C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax - 0x414);
    return rax;
}

u64 sub_140B80580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx + 0x3470);
    rcx = (u64)(rbx - 0x3470);
    return rax;
}

u64 sub_140B80920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140B80922:;
    rdi = (u64)(rbx - 0x58);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8094E;
    rcx = (u64)(rbx - 0x4c);
    rax = F_141C455E0_sub_140B80920(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 0x30);
    rax = F_141C455E0_sub_140B80920(rcx, rdx, r8, r9);
    *(u16*)(rbx - 0x10) = (u16)(rbp);
    *(u16*)(rbx - 8) = (u16)(rbp);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rdi) = (u16)((u32)(rbp));
    *(u16*)(rbx - 0x54) = (u16)(rbp);
    L_140B8094E:;
    rbx = (u64)(((rbx) + (0x70ULL)));
    zf = ((u64)(((rbx) + (0x70ULL))) == 0); sf = ((u64)(((rbx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x58);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B80922;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140B809D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0xd0ULL)));
    zf = ((u64)(((rax) + (0xd0ULL))) == 0); sf = ((u64)(((rax) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 0x24);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140B80C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbx = (u64)(rcx + 0x10);
    return rax;
}

u64 sub_140B80DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rdi = (u64)(rdx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140B81300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 0x80) = (u16)(((*(u16*)(rsi - 0x80)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rbp + 0xa0));
    *(u16*)(rsi - 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xb0));
    *(u16*)(rsi - 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xc0));
    *(u16*)(rsi - 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xd0));
    *(u16*)(rsi - 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xe0));
    *(u16*)(rsi - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xf0));
    return rax;
}

u64 sub_140B81630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x60) = (u8)(((*(u8*)(rsp + 0x60)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3c));
    *(u8*)(rbx + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    return rax;
}

u64 sub_140B81890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x4a894048) = (u8)(((*(u8*)(rbx + 0x4a894048)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x4a894048)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4a894048)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax + 0x44));
    *(u8*)(rdx + 0x44) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_140B81ACB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(rcx + 0x88);
    return rax;
}

u64 sub_140B81DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp - 0x2e) = (u8)((0 - (*(u8*)(rbp - 0x2e))));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B81E03;
    L_140B81DE0:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B81DF6;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rsi + 8);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_140B858C0_sub_140B81DB0(rcx, rdx, r8, r9);
    L_140B81DF6:;
    rsi = (u64)(((rsi) + (0x78ULL)));
    zf = ((u64)(((rsi) + (0x78ULL))) == 0); sf = ((u64)(((rsi) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x78ULL)));
    zf = ((u64)(((rbx) + (0x78ULL))) == 0); sf = ((u64)(((rbx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B81DE0;
    L_140B81E03:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140B820F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1409DD190_sub_140B820F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi - 0x18) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rdi - 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B8210A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi - 8) = (u16)(((*(u16*)(rdi - 8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140B8213D;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8213D;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1406DA310_sub_140B8210A(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi - 8) = (u16)(xmm[0]);
    L_140B8213D:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x10));
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x11));
    *(u8*)(rdi + 9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x12));
    *(u8*)(rdi + 0xa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x13));
    *(u8*)(rdi + 0xb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x14));
    *(u8*)(rdi + 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x15));
    *(u8*)(rdi + 0xd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x16));
    *(u8*)(rdi + 0xe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x17));
    *(u8*)(rdi + 0xf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x18));
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x19));
    *(u8*)(rdi + 0x11) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x1a));
    *(u8*)(rdi + 0x12) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x1b));
    *(u8*)(rdi + 0x13) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x1c));
    *(u8*)(rdi + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x1d));
    *(u8*)(rdi + 0x15) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x1e));
    *(u8*)(rdi + 0x16) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x1f));
    *(u8*)(rdi + 0x17) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140B821C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xfULL) - (cf ? 1 : 0)));
    *(u8*)(rsi + 0x28) = (u8)(((*(u8*)(rsi + 0x28)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140B821FA;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B821FA;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402A9EC0_sub_140B821C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    L_140B821FA:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x38));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    *(u8*)(rdi + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x44));
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x48));
    return rax;
}

u64 sub_140B82220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x54));
    *(u16*)(rdi + 0x4c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x5c));
    *(u16*)(rdi + 0x54) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rdi + 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x70));
    *(u16*)(rdi + 0x68) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x80));
    *(u16*)(rdi + 0x78) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rsi + 0x90));
    *(u8*)(rdi + 0x88) = (u8)((u8)(rax));
    rsi = (u64)(((rsi) + (0xb8ULL)));
    zf = ((u64)(((rsi) + (0xb8ULL))) == 0); sf = ((u64)(((rsi) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0xb8ULL)));
    zf = ((u64)(((rbp) + (0xb8ULL))) == 0); sf = ((u64)(((rbp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0xb8ULL)));
    zf = ((u64)(((rdi) + (0xb8ULL))) == 0); sf = ((u64)(((rdi) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x20);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140B822D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((0x54ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((0x54ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140B822D9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B822F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    *(u16*)(rsi + 0x14) = (u16)((u32)(rax));
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B8244C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi + 0x55) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x5e));
    *(u8*)(rdi + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x5f));
    return rax;
}

u64 sub_140B82730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    return rax;
}

u64 sub_140B829EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax - 0x20) = (u8)(((*(u8*)(rax - 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B82A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x53) = (u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax));
    rdx = (u64)(rbx + 0x402);
    *(u8*)(rcx) = (u8)((u8)(rax));
    r8 = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rdi - 0x3036);
    rax = F_1404FEE30_sub_140B82A00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x1403);
    r8 = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rdi - 0x2035);
    rax = F_1404FEE30_sub_140B82A00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x2404);
    r8 = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rdi - 0x1034);
    rax = F_1404FEE30_sub_140B82A00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x3408));
    return rax;
}

u64 sub_140B82AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xfa1ULL);
    rdx = (u64)(rbx + 0x4445);
    rax = F_1404FEE30_sub_140B82AC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x53e8));
    *(u16*)(rdi + 0x1fb0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B82C78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0xd0) = (u8)(((*(u8*)(rdi + 0xd0)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe0));
    return rax;
}

u64 sub_140B83160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B83230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi - 0x78) = (u16)(((*(u16*)(rdi - 0x78)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rdi - 0x68) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi - 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    return rax;
}

u64 sub_140B832B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140B8374D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x74b7e7bd) = (u8)(((*(u8*)(r8 - 0x74b7e7bd)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rax = F_140AEE7E0_sub_140B8374D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B83917(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x33894cffULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1409BFFD0_sub_140B83917(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B83B7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140B83BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) - (r8)));
    zf = ((u64)(rsi) == (u64)(r8)); cf = ((u64)(rsi) < (u64)(r8)); sf = ((u64)(((rsi) - (r8))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) - (0x10ULL)));
    zf = ((u64)(rsi) == (u64)(0x10ULL)); cf = ((u64)(rsi) < (u64)(0x10ULL)); sf = ((u64)(((rsi) - (0x10ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rbx = (u64)(r8 + 0x10);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140B83D6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (u64)(u32)((((u32)(rax)) ^ (0xf1013fbdULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xf1013fbdULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xf1013fbdULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B83D95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    rsi = (u64)(rcx + 0x195);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r14 + rbx));
    rdx = (u64)(r14 + rbx);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + 4);
    r8 = (u64)(u32)(0xc8ULL);
    L_140B83DD0:;
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdx + rax + 1));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rax = (u64)(rax + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B83DD0;
    rax = (u64)(u32)(*(u8*)(rsi - 1));
    rcx = (u64)(rbx + 0x1a4);
    *(u8*)(rbx + 0x194) = (u8)((u8)(rax));
    r8 = (u64)(u32)(0xc8ULL);
    return rax;
}

u64 sub_140B83E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi + 2));
    *(u8*)(rbx + 0x197) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 3));
    *(u8*)(rbx + 0x198) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 7));
    *(u16*)(rbx + 0x19c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B83FEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402240A0_sub_140B83FEB(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi - 0x10));
    *(u16*)(rbx - 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx - 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140B84034;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B84034;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1409DD190_sub_140B83FEB(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx - 0x18) = (u16)(xmm[0]);
    L_140B84034:;
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rbx - 8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140B8406B;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8406B;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1406DA310_sub_140B83FEB(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx - 8) = (u16)(xmm[0]);
    L_140B8406B:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x10));
    return rax;
}

u64 sub_140B8406D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x49f0f7bd) = (u8)(((*(u8*)(r8 - 0x49f0f7bd)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u16*)(r8 - 0x49f0f6bd) = (u16)(((*(u16*)(r8 - 0x49f0f6bd)) + ((u32)(r9)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140B840F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x3f) = (u8)(((*(u8*)(r8 - 0x3f)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x3f)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x3f)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x3f)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = F_15DB0C43C_sub_140B840F5(rcx, rdx, r8, r9);
    if (zf) goto L_140B84128;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B84128;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402A9EC0_sub_140B840F5(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    L_140B84128:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3c));
    *(u8*)(rbx + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x44));
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x54));
    *(u16*)(rbx + 0x4c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B84158(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x4c) = (u16)(((*(u16*)(rbx + 0x4c)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5c));
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x58) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B84170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x7f78eff1LL));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x78) = (u16)(((*(u16*)(rbx + 0x78)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u8*)(rdi + 0x90));
    *(u8*)(rbx + 0x88) = (u8)((u8)(rax));
    rdi = (u64)(((rdi) + (0xb8ULL)));
    zf = ((u64)(((rdi) + (0xb8ULL))) == 0); sf = ((u64)(((rdi) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B845A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp));
    return rax;
}

u64 sub_140B84860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u8*)(rsp + 0xb8));
    *(u8*)(r10 + 0x1068) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    *(u16*)(r10 + 0x106c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xc8));
    *(u8*)(r10 + 0x1070) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xd0));
    *(u16*)(r10 + 0x1074) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0xd8));
    return rax;
}

u64 sub_140B84940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B84940:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B84960;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B84940;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140B84960:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x128));
    *(u8*)(r10 + 0x110a) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x130));
    *(u16*)(r10 + 0x1110) = (u16)(rax);
    return rax;
}

u64 sub_140B849A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(4ULL);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rdx);
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    rbx = (u64)(rcx);
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    return rax;
}

u64 sub_140B84A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x38ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x38ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x38ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_140B84A03:;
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
    if (!zf) goto L_140B84A03;
    rax = (u64)(u32)(*(u8*)(rax));
    rdx = (u64)(rbx + 0x239);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(rdi + 0x239);
    L_140B84A70:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B84A70;
    rcx = (u64)(u32)(*(u8*)(rax));
    r8 = (u64)(u32)(0x1001ULL);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdi + 0x43a);
    rcx = (u64)(rbx + 0x43a);
    rax = F_1404FEE30_sub_140B84A00(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x143b);
    r8 = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rbx + 0x143b);
    rax = F_1404FEE30_sub_140B84A00(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x243c);
    r8 = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rbx + 0x243c);
    rax = F_1404FEE30_sub_140B84A00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x3440));
    rcx = (u64)(rbx + 0x3460);
    *(u16*)(rbx + 0x3440) = (u16)(rax);
    rdx = (u64)(rdi + 0x3460);
    rax = (u64)(*(u16*)(rdi + 0x3448));
    *(u16*)(rbx + 0x3448) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x3450));
    *(u16*)(rbx + 0x3450) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x3458));
    return rax;
}

u64 sub_140B84D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_140B856A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140B857D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx + 0x18);
    return rax;
}

u64 sub_140B85D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x14ULL)));
    zf = ((u64)(((rcx) + (0x14ULL))) == 0); sf = ((u64)(((rcx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C455E0_sub_140B85D60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_141C455E0_sub_140B85D60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B85EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B85F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u8*)(rcx) = (u8)((u8)(rdx));
    *(u8*)(rcx + 1) = (u8)((u8)(r8));
    *(u8*)(rcx + 2) = (u8)((u8)(r9));
    return rax;
}

u64 sub_140B860F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x64) = (u16)(rax);
    *(u16*)(rcx + 0x6c) = (u16)(0x21ULL);
    *(u16*)(rcx + 0x74) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x78) = (u16)(0x21ULL);
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    return rax;
}

u64 sub_140B86160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x33) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    *(u8*)(rcx + 0x35) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    *(u8*)(rcx + 0x36) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    *(u8*)(rcx + 0x37) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x80));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x88));
    *(u8*)(rcx + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x90));
    return rax;
}

u64 sub_140B86240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x68) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x108));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x74) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B86330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8));
    r8 = (u64)(u32)(0x131ULL);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9));
    return rax;
}

u64 sub_140B86BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x1c0) = (u16)(rax);
    *(u16*)(rcx + 0x1c8) = (u16)(rax);
    return rax;
}

u64 sub_140B8823E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x209756dULL)));
    zf = ((u32)((((u32)(rax)) + (0x209756dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x209756dULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1F7B1));
    return rax;
}

u64 sub_140B88340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_140B88388;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rbx) = (u16)(r15);
    *(u16*)(rbx + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140B88388:;
    *(u16*)(rsi + 8) = (u16)(r15);
    rax = (u64)(0x4924924924924925ULL);
    rcx = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0x1c0ULL)));
    return rax;
}

u64 sub_140B88399(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rax - 9)) - (cf ? 1 : 0)));
    return F_165350CF0_sub_140B88399(rcx, rdx, r8, r9);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(rdx);
    r14 = (u64)(((long long)(r14) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B883D7;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B88438;
    L_140B883D7:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F3C0));
    rcx = (u64)((u64)(&g_rip_142C1F3C1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B88406;
    L_140B883F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B883F0;
    L_140B88406:;
    rcx = (u64)(((long long)(r14) * (long long)(0x1c0ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142C1F3C0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B88399(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140B88438:;
    r8 = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B884D8;
    L_140B88444:;
    rcx = (u64)(r8);
    rax = (u64)(rbx);
    rdx = (u64)(u32)(3ULL);
    L_140B88450:;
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
    if (!zf) goto L_140B88450;
    xmm[0] = (u64)(*(u16*)(rax));
    r8 = (u64)(((r8) + (0x1c0ULL)));
    zf = ((u64)(((r8) + (0x1c0ULL))) == 0); sf = ((u64)(((r8) + (0x1c0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1c0ULL)));
    zf = ((u64)(((rbx) + (0x1c0ULL))) == 0); sf = ((u64)(((rbx) + (0x1c0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B88444;
    L_140B884D8:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140B886E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 8) = (u16)(r14);
    return rax;
}

u64 sub_140B888FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx + rdx*2);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    return rax;
}

u64 sub_140B88910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx + rdx*2);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B88B88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0xf83e0f83e0f83e1ULL);
    rcx = (u64)(((long long)(r8) * (long long)(0x1080ULL)));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((long long)(rdx) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x1080ULL)));
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140B88B88(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x1080ULL)));
    rcx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x1080ULL)));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    r8 = (u64)(rbx + rdi);
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB53C0_sub_140B88B88(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    return F_140B88C9F_sub_140B88B88(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B890A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (rsi)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    return rax;
}

u64 sub_140B892B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((r14) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((r14) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rax = F_1404FEE30_sub_140B892B0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(r14 + rbx);
    rax = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(r9);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rsi))));
    zf = ((u64)(((r8) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rsi))));
    zf = ((u64)(((rax) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B89308;
    L_140B892F0:;
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B892F0;
    r9 = (u64)(*(u16*)(rsi + 8));
    L_140B89308:;
    *(u16*)(rdi + 8) = (u16)(r9);
    return rax;
}

u64 sub_140B89454(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_140B89624(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)(*(u16*)(rsi + 0x48000000)); *(u16*)(rsi + 0x48000000) = (u16)(_xt); }
    rdi = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(r8 + r8*4);
    return rax;
}

u64 sub_140B8964D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*4);
    rdx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax*4);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140B8964D(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(r10 + r10*4);
    r9 = (u64)(rdx + rax*4);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140B8987D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (sf) goto L_140B898E4;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F6D0));
    rcx = (u64)((u64)(&g_rip_142C1F6D1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B898B6;
    L_140B898A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B898A0;
    L_140B898B6:;
    rcx = (u64)(((long long)(r12) * (long long)(0x70ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C1F6D0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B8987D(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    L_140B898E4:;
    r14 = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B89972;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r14 + 0x58);
    L_140B898F8:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8995D;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rcx = (u64)(rsi - 0x10);
    *(u16*)(r14) = (u16)((u32)(rax));
    rdx = (u64)(rdi + 0x40);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rsi - 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsi - 0x50) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 4));
    *(u16*)(rsi - 0x4c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x14));
    *(u16*)(rsi - 0x3c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rsi - 0x34) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rsi - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsi - 0x20) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    *(u16*)(rsi - 0x18) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rsi - 8) = (u16)(rbp);
    *(u16*)(rsi) = (u16)(rbp);
    rax = F_140BC8BD0_sub_140B8987D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rsi + 8) = (u16)(xmm[0]);
    L_140B8995D:;
    rdi = (u64)(((rdi) + (0x70ULL)));
    zf = ((u64)(((rdi) + (0x70ULL))) == 0); sf = ((u64)(((rdi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x70ULL)));
    zf = ((u64)(((r14) + (0x70ULL))) == 0); sf = ((u64)(((r14) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x70ULL)));
    zf = ((u64)(((rsi) + (0x70ULL))) == 0); sf = ((u64)(((rsi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B898F8;
    L_140B89972:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140B89F69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x92ULL)));
    zf = ((u8)((((u8)(rax)) + (0x92ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x92ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rcx + rax*8);
    rax = F_140B83590_sub_140B89F69(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_140B8A22A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140B8A340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r14 - 0x98) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(r14 - 0x88) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(r14 - 0x78) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(r14 - 0x68) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(r14 - 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(r14 - 0x48) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(r14 - 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x70));
    *(u16*)(r14 - 0x28) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x80));
    *(u16*)(r14 - 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x84));
    *(u16*)(r14 - 0x14) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(r12);
    *(u16*)(r14 - 8) = (u16)(r12);
    *(u16*)(r14) = (u16)(r12);
    rax = F_140BC8D40_sub_140B8A340(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0xa0));
    return rax;
}

u64 sub_140B8A44F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) << (6ULL)));
    zf = ((u32)((((u32)(rsi)) << (6ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (*(u16*)(rdi))));
    zf = ((u64)(((rsi) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8A478;
    L_140B8A460:;
    rcx = (u64)(rbx + 0x118);
    rax = F_140BC9530_sub_140B8A44F(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x140ULL)));
    zf = ((u64)(((rbx) + (0x140ULL))) == 0); sf = ((u64)(((rbx) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B8A460;
    L_140B8A478:;
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(*(u16*)(rcx));
    r9 = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (6ULL)));
    zf = ((u64)(((r9) << (6ULL))) == 0); sf = ((u64)(((r9) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B8A4F7;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(r10);
    rdx = (u64)(rcx + r9);
    rax = F_140B835F0_sub_140B8A44F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rcx + rcx*4);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B81230_sub_140B8A44F(rcx, rdx, r8, r9);
    goto L_140B8A478;
    L_140B8A4F7:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(r10 + r9);
    rcx = (u64)(r10);
    rax = F_140B80F00_sub_140B8A44F(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B8A52A;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C204C8));
    rax = F_14020AD90_sub_140B8A44F(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    L_140B8A52A:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C204C8));
    rcx = (u64)((u64)(&g_rip_142C204C9));
    return rax;
}

u64 sub_140B8A560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C204C8));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_140B8A88A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0x4d2e8ba2e8ba2e8b) = (u16)((u32)(rax));
    *(u16*)(rsi + 8) = (u16)((u32)(rdi));
    rcx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0xb0ULL)));
    return rax;
}

u64 sub_140B8ABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_140B8ADAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    return rax;
}

u64 sub_140B8B11B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140B8B580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x57));
    *(u8*)(rcx + 0x57) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x58));
    *(u8*)(rcx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x59));
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140B8B596(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u8*)(rdx + 0x5a));
    *(u8*)(rcx + 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5b));
    *(u8*)(rcx + 0x5b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5c));
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5d));
    *(u8*)(rcx + 0x5d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5e));
    *(u8*)(rcx + 0x5e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5f));
    *(u8*)(rcx + 0x5f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x60));
    *(u8*)(rcx + 0x60) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x61));
    *(u8*)(rcx + 0x61) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x62));
    *(u8*)(rcx + 0x62) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x63));
    *(u8*)(rcx + 0x63) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x64));
    *(u8*)(rcx + 0x64) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x65));
    *(u8*)(rcx + 0x65) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x66));
    *(u8*)(rcx + 0x66) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x67));
    *(u8*)(rcx + 0x67) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x68));
    *(u8*)(rcx + 0x68) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x69));
    *(u8*)(rcx + 0x69) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6a));
    *(u8*)(rcx + 0x6a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6b));
    *(u8*)(rcx + 0x6b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6c));
    return rax;
}

u64 sub_140B8BD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x4b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4c));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4d));
    *(u8*)(rcx + 0x4d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4e));
    *(u8*)(rcx + 0x4e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4f));
    *(u8*)(rcx + 0x4f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    *(u8*)(rcx + 0x50) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x51));
    *(u8*)(rcx + 0x51) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x52));
    *(u8*)(rcx + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x53));
    *(u8*)(rcx + 0x53) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x54));
    *(u8*)(rcx + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x55));
    *(u8*)(rcx + 0x55) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x56));
    *(u8*)(rcx + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x57));
    *(u8*)(rcx + 0x57) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x58));
    *(u8*)(rcx + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x59));
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5a));
    *(u8*)(rcx + 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5b));
    *(u8*)(rcx + 0x5b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5c));
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5d));
    return rax;
}

u64 sub_140B8BD7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rcx + 0x5d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5e));
    *(u8*)(rcx + 0x5e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5f));
    *(u8*)(rcx + 0x5f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x60));
    *(u8*)(rcx + 0x60) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x61));
    *(u8*)(rcx + 0x61) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x62));
    *(u8*)(rcx + 0x62) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x63));
    *(u8*)(rcx + 0x63) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x64));
    *(u8*)(rcx + 0x64) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x65));
    *(u8*)(rcx + 0x65) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x66));
    *(u8*)(rcx + 0x66) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x67));
    *(u8*)(rcx + 0x67) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x68));
    *(u8*)(rcx + 0x68) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x69));
    *(u8*)(rcx + 0x69) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6a));
    *(u8*)(rcx + 0x6a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6b));
    *(u8*)(rcx + 0x6b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6c));
    *(u8*)(rcx + 0x6c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6d));
    *(u8*)(rcx + 0x6d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x6e));
    return rax;
}

u64 sub_140B8BF2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x8e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x8f));
    return rax;
}

u64 sub_140B8BF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x90));
    *(u8*)(rcx + 0x90) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x91));
    *(u8*)(rcx + 0x91) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x92));
    *(u8*)(rcx + 0x92) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x93));
    *(u8*)(rcx + 0x93) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x94));
    *(u8*)(rcx + 0x94) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x95));
    *(u8*)(rcx + 0x95) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x96));
    *(u8*)(rcx + 0x96) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x97));
    *(u8*)(rcx + 0x97) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x98));
    *(u8*)(rcx + 0x98) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x99));
    *(u8*)(rcx + 0x99) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9a));
    *(u8*)(rcx + 0x9a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9b));
    *(u8*)(rcx + 0x9b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9c));
    *(u8*)(rcx + 0x9c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9d));
    *(u8*)(rcx + 0x9d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9e));
    *(u8*)(rcx + 0x9e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9f));
    *(u8*)(rcx + 0x9f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa0));
    *(u8*)(rcx + 0xa0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa1));
    *(u8*)(rcx + 0xa1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa2));
    *(u8*)(rcx + 0xa2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa3));
    *(u8*)(rcx + 0xa3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa4));
    *(u8*)(rcx + 0xa4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa5));
    *(u8*)(rcx + 0xa5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa6));
    *(u8*)(rcx + 0xa6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa7));
    *(u8*)(rcx + 0xa7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa8));
    *(u8*)(rcx + 0xa8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa9));
    *(u8*)(rcx + 0xa9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xaa));
    *(u8*)(rcx + 0xaa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xab));
    *(u8*)(rcx + 0xab) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xac));
    *(u8*)(rcx + 0xac) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xad));
    *(u8*)(rcx + 0xad) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xae));
    *(u8*)(rcx + 0xae) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xaf));
    *(u8*)(rcx + 0xaf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb0));
    *(u8*)(rcx + 0xb0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb1));
    *(u8*)(rcx + 0xb1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb2));
    *(u8*)(rcx + 0xb2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb3));
    *(u8*)(rcx + 0xb3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb4));
    *(u8*)(rcx + 0xb4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb5));
    *(u8*)(rcx + 0xb5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb6));
    *(u8*)(rcx + 0xb6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb7));
    *(u8*)(rcx + 0xb7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb8));
    *(u8*)(rcx + 0xb8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb9));
    *(u8*)(rcx + 0xb9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xba));
    *(u8*)(rcx + 0xba) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbb));
    *(u8*)(rcx + 0xbb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbc));
    *(u8*)(rcx + 0xbc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbd));
    *(u8*)(rcx + 0xbd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbe));
    *(u8*)(rcx + 0xbe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbf));
    *(u8*)(rcx + 0xbf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc0));
    *(u8*)(rcx + 0xc0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc1));
    *(u8*)(rcx + 0xc1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc2));
    *(u8*)(rcx + 0xc2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc3));
    *(u8*)(rcx + 0xc3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc4));
    *(u8*)(rcx + 0xc4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc5));
    *(u8*)(rcx + 0xc5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc6));
    *(u8*)(rcx + 0xc6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc7));
    *(u8*)(rcx + 0xc7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc8));
    *(u8*)(rcx + 0xc8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc9));
    *(u8*)(rcx + 0xc9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xca));
    *(u8*)(rcx + 0xca) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xcb));
    *(u8*)(rcx + 0xcb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xcc));
    return rax;
}

u64 sub_140B8D3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbp = (u64)(rdx + 0x10);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rsi = (u64)(rcx + 0x10);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdi = (u64)(rdx);
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B8D400;
    rcx = (u64)(rsi);
    rax = F_140BC95C0_sub_140B8D3B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140BC8FC0_sub_140B8D3B0(rcx, rdx, r8, r9);
    L_140B8D400:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rdi + 0x38);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x38);
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = F_140B87DA0_sub_140B8D3B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x70));
    *(u16*)(rbx + 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rbx + 0x80) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x90));
    *(u16*)(rbx + 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xa0));
    *(u16*)(rbx + 0xa0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rbx + 0xb0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xc0));
    *(u16*)(rbx + 0xc0) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0xd0));
    *(u16*)(rbx + 0xd0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0xd4));
    *(u16*)(rbx + 0xd4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0xe4));
    *(u16*)(rbx + 0xe4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0xf4));
    *(u16*)(rbx + 0xf4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x104));
    *(u16*)(rbx + 0x104) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x114));
    *(u16*)(rbx + 0x114) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x124));
    *(u16*)(rbx + 0x124) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x134));
    return rax;
}

u64 sub_140B8D4E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x134) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x144));
    *(u16*)(rbx + 0x144) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x154));
    *(u16*)(rbx + 0x154) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x158));
    *(u16*)(rbx + 0x158) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x15c));
    *(u8*)(rbx + 0x15c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x15d));
    *(u8*)(rbx + 0x15d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x15e));
    *(u8*)(rbx + 0x15e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x15f));
    *(u8*)(rbx + 0x15f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x160));
    *(u8*)(rbx + 0x160) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x161));
    *(u8*)(rbx + 0x161) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x162));
    *(u8*)(rbx + 0x162) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x163));
    *(u8*)(rbx + 0x163) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x164));
    *(u8*)(rbx + 0x164) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x165));
    *(u8*)(rbx + 0x165) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x166));
    return rax;
}

u64 sub_140B8ED50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp) = (u8)(((*(u8*)(rsp)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rcx + 0xb8) = (u16)(xmm[0]);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_140B8EEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_140B8EF0A;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B8EF0A;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_140B8EEE0(rcx, rdx, r8, r9);
    L_140B8EF0A:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x1a);
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    r8 = (u64)(u32)(0x100ULL);
    *(u16*)(rbx + 0x18) = (u16)((u16)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FF610_sub_140B8EEE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx) = (u16)((u32)(rdi));
    *(u16*)(rcx + 8) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_141C455E0_sub_140B8EEE0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_140B8F1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(0ULL);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1423635C0_sub_140B8F1D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_140B8F5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 4) = (u16)(0x21ULL);
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140B8F940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u16)(rdi));
    *(u8*)(rcx + 2) = (u8)((u8)(rdi));
    *(u16*)(rcx + 4) = (u16)((u16)(rdi));
    *(u16*)(rcx + 8) = (u16)(rdi);
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    return rax;
}

u64 sub_140B8FA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0x145ULL);
    return rax;
}

u64 sub_140B8FAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x75) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x79) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x7aULL)));
    zf = ((u64)(((rcx) + (0x7aULL))) == 0); sf = ((u64)(((rcx) + (0x7aULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B8FD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp) = (u8)(((*(u8*)(rsp)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x40) = (u16)((u16)(rax));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x60) = (u16)(rax);
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B901A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140B90500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x7994d73cULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x7994d73cULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x7994d73cULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rbp);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rbp);
    rsi = (u64)(((i32)(*(u16*)(rcx + 0x18)) * (i32)(0x350ULL)));
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B9057A;
    L_140B90544:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x348)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B9056E;
    rcx = (u64)(*(u16*)(rdi + 0x338));
    rdx = (u64)((u64)(&g_rip_142C1FD90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B90500(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x338) = (u16)(rbp);
    L_140B9056E:;
    rdi = (u64)(((rdi) + (0x350ULL)));
    zf = ((u64)(((rdi) + (0x350ULL))) == 0); sf = ((u64)(((rdi) + (0x350ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B90544;
    L_140B9057A:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rbp));
    *(u8*)(rbx + 0x54) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0xd4) = (u16)((u32)(rbp));
    *(u8*)(rbx + 0xd8) = (u8)((u8)(rbp));
    return rax;
}

u64 sub_140B90600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    return rax;
}

u64 sub_140B906F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1409A5350_sub_140B906F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx + 0x30);
    rax = F_1409A5350_sub_140B906F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x48);
    rcx = (u64)(rbx + 0x48);
    rax = F_1409A5350_sub_140B906F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x60);
    rcx = (u64)(rbx + 0x60);
    rax = F_1409A5350_sub_140B906F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x78);
    rcx = (u64)(rbx + 0x78);
    rax = F_1409A5350_sub_140B906F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x90);
    rcx = (u64)(rbx + 0x90);
    rax = F_1409A5350_sub_140B906F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xa8));
    *(u16*)(rbx + 0xa8) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rdi + 0xac));
    *(u16*)(rbx + 0xac) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xb4));
    *(u16*)(rbx + 0xb4) = (u16)(rax);
    return rax;
}

u64 sub_140B90A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL)));
    zf = ((u8)((((u8)(rax)) + (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8bULL)));
    zf = ((u8)((((u8)(rax)) + (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x89ULL)));
    zf = ((u8)((((u8)(rax)) | (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x2c));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_140B90F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    return rax;
}

u64 sub_140B910B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x14));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x5418));
    return rax;
}

u64 sub_140B91110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    if (!zf) goto L_140B91141;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B91141;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_140B91110(rcx, rdx, r8, r9);
    L_140B91141:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140B91360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B91360:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B91380;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B91360;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B91380:;
    xmm[0] = (u64)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi + 0x16c);
    r8 = (u64)(u32)(0x1ffULL);
    rdx = (u64)(rbx + 0x16c);
    *(u16*)(rdi + 0x88) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x98));
    *(u16*)(rdi + 0x98) = (u16)(xmm[0]);
    L_140B913B0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B913D0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B913B0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B913D0:;
    rdx = (u64)(rbx + 0x370);
    rcx = (u64)(rdi + 0x370);
    rax = F_140B888D0_sub_140B91360(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x388));
    *(u16*)(rdi + 0x388) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x38c));
    *(u16*)(rdi + 0x38c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3a0));
    return rax;
}

u64 sub_140B915D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rcx + 8);
    r14 = (u64)(rdx + 8);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(rdx);
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B9161E;
    rcx = (u64)(rsi);
    rax = F_1423635C0_sub_140B915D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B9161E;
    r8 = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rsi);
    rax = F_142363660_sub_140B915D0(rcx, rdx, r8, r9);
    L_140B9161E:;
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi + 0x18);
    rax = F_140AFCC60_sub_140B915D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x2eULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x2eULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x2eULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi - 0x6c) = (u8)(((*(u8*)(rsi - 0x6c)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi - 0x6c)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x6c)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rdx - 0x55) = (u16)(((*(u16*)(rdx - 0x55)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx - 0x55)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x55)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x5c89488fULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x5c89488fULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x5c89488fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rcx + 8);
    rdi = (u64)(rdx + 8);
    *(u16*)(rcx) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B91687;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140B915D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B91687;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140B915D0(rcx, rdx, r8, r9);
    L_140B91687:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140B917D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B91820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x4c));
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xb4));
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xb4) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1409A5350_sub_140B91820(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x50);
    r8 = (u64)(u32)(0x60ULL);
    rdx = (u64)(rbx + 0x50);
    L_140B91850:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B91870;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B91850;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140B91870:;
    rax = (u64)(u32)(*(u8*)(rbx + 0xb8));
    return rax;
}

u64 sub_140B91B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_140B91B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140B00F80_sub_140B91B30(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi + 0x18);
    rax = F_140B01510_sub_140B91B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B91D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)(rdx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    r8 = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x1d8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x1d8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B91D58;
    *(u8*)(rcx + 0x1d8) = (u8)((u8)(rax));
    L_140B91D58:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x260));
    { u8 _a = (u8)(*(u8*)(rcx + 0x260)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B91D6D;
    *(u8*)(rcx + 0x260) = (u8)((u8)(rax));
    L_140B91D6D:;
    rdx = (u64)(rcx + 0x18);
    rcx = (u64)(u32)(3ULL);
    rax = (u64)(r9 + 0x18);
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140B91DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xb048100fa042110f));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140B92110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B92290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B92290:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B922B0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B92290;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_140B922B0:;
    rcx = (u64)(r11 + 0x90);
    rdx = (u64)(r10 + 0x90);
    return rax;
}

u64 sub_140B92620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rax) = (u8)((u8)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B92710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc));
    return rax;
}

u64 sub_140B92BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x19b);
    rdx = (u64)(rdi + 0x19b);
    L_140B92BE0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B92C00;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B92BE0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B92C00:;
    rdx = (u64)(rdi + 0x2b0);
    rcx = (u64)(rbx + 0x2b0);
    rax = F_140B8ABA0_sub_140B92BD0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x2cc));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 0x2cc) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B92D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax*2) = (u16)(((*(u16*)(rcx + rax*2)) << (0xb8ULL)));
    zf = ((u16)(((*(u16*)(rcx + rax*2)) << (0xb8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rax*2)) << (0xb8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x24ULL)));
    zf = ((u64)(((rdx) + (0x24ULL))) == 0); sf = ((u64)(((rdx) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_140B93030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xa0));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B93410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rdx = (u64)(rbx + 0x460);
    rcx = (u64)(rdi + 0x460);
    return rax;
}

u64 sub_140B93460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r11 = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x18fULL);
    rax = (u64)(u32)(*(u8*)(rdx + 0x194));
    r10 = (u64)(rdx);
    *(u8*)(rcx + 0x194) = (u8)((u8)(rax));
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u8*)(rdx + 0x195));
    *(u8*)(rcx + 0x195) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x196));
    *(u8*)(rcx + 0x196) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x197));
    *(u8*)(rcx + 0x197) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x198));
    *(u8*)(rcx + 0x198) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x19c));
    *(u16*)(rcx + 0x19c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1a0));
    *(u16*)(rcx + 0x1a0) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140B934E0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B93500;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B934E0;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140B93500:;
    rax = (u64)(r11 + 0x1a4);
    rdx = (u64)(r10 + 0x1a4);
    L_140B93510:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B93530;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B93510;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140B93530:;
    rdx = (u64)(r10 + 0x338);
    rcx = (u64)(r11 + 0x338);
    rax = F_140B0A710_sub_140B93460(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(0x77ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x80));
    *(u16*)(rcx + 0x80) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x90));
    *(u16*)(rcx + 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xa0));
    *(u16*)(rcx + 0xa0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xb0));
    *(u16*)(rcx + 0xb0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xc0));
    *(u16*)(rcx + 0xc0) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140B935D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xd0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xd4));
    *(u16*)(rcx + 0xd4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xe4));
    *(u16*)(rcx + 0xe4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xf4));
    *(u16*)(rcx + 0xf4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x104));
    *(u16*)(rcx + 0x104) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x114));
    *(u16*)(rcx + 0x114) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x124));
    *(u16*)(rcx + 0x124) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x134));
    *(u16*)(rcx + 0x134) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x144));
    *(u16*)(rcx + 0x144) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x154));
    *(u16*)(rcx + 0x154) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B0A550_sub_140B935D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdx = (u64)(rbx + 0x38);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x38);
    rax = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = F_140AF31D0_sub_140B935D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x158));
    rcx = (u64)(rdi + 0x15c);
    return rax;
}

u64 sub_140B936D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x19c));
    rdx = (u64)(rbx + 0x1a0);
    *(u16*)(rdi + 0x19c) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0xffULL);
    rax = (u64)(rdi + 0x1a0);
    L_140B936F0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B93710;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B936F0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140B93710:;
    rdx = (u64)(rbx + 0x2a0);
    rcx = (u64)(rdi + 0x2a0);
    rax = F_140B09C10_sub_140B936D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x2b8);
    rcx = (u64)(rdi + 0x2b8);
    rax = F_140AEF0F0_sub_140B936D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x2d0);
    rcx = (u64)(rdi + 0x2d0);
    rax = F_140AEF2D0_sub_140B936D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x2e8);
    rcx = (u64)(rdi + 0x2e8);
    rax = F_140B0A930_sub_140B936D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x300));
    *(u16*)(rdi + 0x300) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x304));
    *(u16*)(rdi + 0x304) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x308));
    *(u16*)(rdi + 0x308) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x30c));
    *(u16*)(rdi + 0x30c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x310));
    *(u16*)(rdi + 0x310) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B937A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (3ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x318));
    *(u16*)(rdi + 0x318) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x31c));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x31c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x5c8948a5c4d263c4) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    r13 = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B937A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B937A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x404) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B937A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x408) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B937A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140B93850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x40c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B93860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(r13 + 0xa78);
    *(u16*)(r13 + 0x410) = (u16)((u32)(rax));
    rdi = (u64)(u32)(rsi + 2);
    L_140B93880:;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rcx = (u64)(r12);
    rax = F_1405B8120_sub_140B93860(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B93880;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rsi));
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140B93860(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r12);
    *(u8*)(rbp + 0x48) = (u8)((u8)(rsi));
    rbx = (u64)(u32)(rax*4);
    rax = F_1405B8080_sub_140B93860(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rsi));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 4) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B93860(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)((u8)(rsi));
    rax = (u64)(u32)(rcx*4);
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(r13 + 0x414) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    rbx = (u64)(u32)((((u32)(rbx)) >> (4ULL)));
    zf = ((u32)((((u32)(rbx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B93860(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x40));
    rax = (u64)(u32)(rbx*8);
    rcx = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (3ULL)));
    zf = ((u8)((((u8)(rdi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B93A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B93A90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x10)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B93AD2;
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    L_140B93AD2:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xa9)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B93AEA;
    *(u8*)(rdi + 0xa9) = (u8)((u8)(rax));
    L_140B93AEA:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xb0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B93B02;
    *(u8*)(rdi + 0xb0) = (u8)((u8)(rax));
    L_140B93B02:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xb8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B93B1A;
    *(u8*)(rdi + 0xb8) = (u8)((u8)(rax));
    L_140B93B1A:;
    rax = (u64)(u32)((u8)(rcx));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 0xbc) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 0xbd) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdi + 0xbe) = (u8)((u8)(rax));
    rcx = (u64)(rbx);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 0xbf) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140B93A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0xc0) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B93A90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rdi + 0x18);
    rax = F_1402C8CF0_sub_140B93A90(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B93A90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rdi + 0x30);
    rax = F_1402C8CF0_sub_140B93A90(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B93A90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rdi + 0x48);
    rax = F_1402C8CF0_sub_140B93A90(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    return rax;
}

u64 sub_140B94200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B94200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x88) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B94200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x8c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B94200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x90) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B94200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x94) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B94560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B94560(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(r14) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B94830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    r15 = (u64)(rcx);
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140B94830(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    return rax;
}

u64 sub_140B95210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    r13 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B95210(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B95210(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rcx = (u64)(r14 + 0x18);
    rax = F_140B70820_sub_140B95210(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x34) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rcx = (u64)(r14 + 0x5448);
    rax = F_140B70820_sub_140B95210(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 0x20)));
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(r14 + 0x5460) = (u16)((u32)(rax));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B95337;
    L_140B95310:;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B95310;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140B95337:;
    rsi = (u64)((long long)(short)(*(u16*)(r14 + 0x5450)));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B95378;
    L_140B95350:;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B95210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x5448));
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B95350;
    L_140B95378:;
    rdx = (u64)(rbp + 0x30);
    return rax;
}

u64 sub_140B95540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x10) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B95540(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B95540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B95540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B95540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B95540(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xe0) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B95540(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xe8) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B95540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xf0) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B95540(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B957F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B957F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rbx = (u64)(u32)(rax*4);
    rax = F_1405B8080_sub_140B957F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1405B8120_sub_140B957F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x204) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B957F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x208) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B957F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsi);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20c) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140B957F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx));
    rbp = (u64)(u32)(0xffada452ULL);
    rax = (u64)(u32)(0x245c8948ULL);
    *(u8*)(rbp + 0x56) = (u8)(((*(u8*)(rbp + 0x56)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    r15 = (u64)(rcx);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B957F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x40));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + ((u8)(rsi))));
    zf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(r15 + 4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B958F5;
    *(u8*)(r15 + 4) = (u8)((u8)(rax));
    L_140B958F5:;
    rax = (u64)(u32)((u8)(rsi));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + ((u8)(rsi))));
    zf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(r15 + 0xc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B95910;
    *(u8*)(r15 + 0xc) = (u8)((u8)(rax));
    L_140B95910:;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B957F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B96240(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r12 = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(r12 + 8);
    rcx = (u64)(r15);
    *(u16*)(r12) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140B96240(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rcx = (u64)(r15);
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x1098) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x109c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10a0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10a4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10a8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10ac) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10b0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u16)(r14));
    rax = F_1405B80D0_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10b4) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10b8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B96240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10bc) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B963A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x75) = (u8)(((*(u8*)(rcx + rcx*4 + 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140B963A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    *(u16*)(r12 + 0x10c0) = (u16)((u32)(rax));
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B963A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10c4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B963A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10c8) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x48) = (u8)((u8)(r14));
    rax = F_1405B8080_sub_140B963A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B96400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x48);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x48) = (u8)((u8)(r14));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x18) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B96400(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x58);
    rdi = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r15);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (4ULL)));
    zf = ((u32)((((u32)(rdi)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x58) = (u8)((u8)(r14));
    rax = F_1405B8080_sub_140B96400(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x58));
    rax = (u64)(u32)(rbx*8);
    rcx = (u64)(u32)((u32)(r8));
    r13 = (u64)(u32)(0xaULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(3ULL);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (3ULL)));
    zf = ((u8)((((u8)(r8)) << (3ULL))) == 0); sf = ((u8)((((u8)(r8)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(r12 + 0x10cc);
    *(u16*)(r12 + 0x98) = (u16)((u32)(rcx));
    r12 = (u64)(u32)((u32)(r13));
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140B96497;
    rax = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (6ULL)));
    zf = ((u8)((((u8)(r8)) << (6ULL))) == 0); sf = ((u8)((((u8)(r8)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + (6ULL)));
    zf = ((u8)((((u8)(rsi)) + (6ULL))) == 0); sf = ((u8)((((u8)(rsi)) + (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_140B964FE_sub_140B96400(rcx, rdx, r8, r9);
    L_140B96497:;
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140B964C1;
    rdx = (u64)(rbp + 0x48);
    *(u8*)(rbp + 0x48) = (u8)((u8)(r14));
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_140B96400(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rsi = (rsi & ~0xFFULL) | (u8)(6ULL);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (6ULL)));
    zf = ((u8)((((u8)(r8)) << (6ULL))) == 0); sf = ((u8)((((u8)(r8)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_140B964FE_sub_140B96400(rcx, rdx, r8, r9);
    L_140B964C1:;
    rbx = (u64)(u32)((u8)(r8));
    return rax;
}

u64 sub_140B965A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(u32)((u32)(rbp));
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B965A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rsi + rbx + 0x1a) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140B96CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B96CF0:;
    rbx = (u64)(*(u16*)(r13 + 0x370));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B96CF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(rdi + rbx) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B96CF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(rdi + rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B96CF0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rdi + rbx + 8) = (u16)(xmm[0]);
    rdi = (u64)(rdi + 0xc);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B96CF0;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140B96CF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(r13 + 4) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B96CF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rsi = (u64)(r13 + 0xa8);
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x16c) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B96CF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B96CF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B97280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B97500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B97500(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((u32)(r8));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (6ULL)));
    zf = ((u8)((((u8)(r8)) << (6ULL))) == 0); sf = ((u8)((((u8)(r8)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B97500(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rax = (u64)(u32)(rbx*4);
    rbx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(u32)((u32)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (2ULL)));
    zf = ((u8)((((u8)(r8)) << (2ULL))) == 0); sf = ((u8)((((u8)(r8)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x40) = (u16)((u32)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x4a) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (7ULL)));
    zf = ((u8)((((u8)(r8)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x4c) = (u8)((u8)(r8));
    r8 = (u64)(u32)((u32)(rbx));
    *(u8*)(r14 + 0x4b) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140B97500(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14) = (u8)(0ULL);
    return rax;
}

u64 sub_140B975B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x40);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140B975B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + r14 + 0x40) = (u8)(0ULL);
    return rax;
}

u64 sub_140B97700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B97700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B97700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B97849(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x1c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    return rax;
}

u64 sub_140B979C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B979C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    return rax;
}

u64 sub_140B97DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140B97DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140B97DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140B97DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x38) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B97DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u8*)(rbx + 0xc) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_140B980B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B980B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B980B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x20));
    rsi = (u64)(rbx + 8);
    rcx = (u64)(rsi);
    rax = F_1402C8CF0_sub_140B980B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B980B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B980B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    return rax;
}

u64 sub_140B98343(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0x30558d4830458bff));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140B98405(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0xb4) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    rax = F_1405B8080_sub_140B98405(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B98420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(r15 + 0xb8) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x30) = (u16)(r12);
    rax = F_1405B81C0_sub_140B98420(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(r15 + 0x38)));
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(r15 + 0xc0) = (u16)(rax);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B98472;
    rbx = (u64)(u32)((u32)(r12));
    L_140B98450:;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B98420(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x30));
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B98450;
    L_140B98472:;
    rdx = (u64)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)((u8)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B98420(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(r15 + 0x50);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B98420(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rbx + r15 + 0x50) = (u8)((u8)(r12));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B98687(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0x20558d4820458bff));
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B98687(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B98DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B98DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rdi);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140B98DC0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B98DC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    return rax;
}

u64 sub_140B99070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140B99070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B99070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B99070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B99070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_140B991C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B991C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140B991C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 0x10) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B991C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B991C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rcx = (u64)(r13 + 0x20);
    rax = F_140BCE0F0_sub_140B991C0(rcx, rdx, r8, r9);
    rdi = (u64)(r13 + 0x3c);
    r14 = (u64)(u32)(rbx + 4);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B991C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B994F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x38) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B994F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(r14 + 0x38);
    return rax;
}

u64 sub_140B99A78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B99A78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B99A78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B99A78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)(r14);
    rax = F_1405B81C0_sub_140B99A78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(r14);
    rax = F_1405B81C0_sub_140B99A78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B99A78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rbx = (u64)(rsi + 0x44);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    rdi = (u64)(u32)(r14 + 4);
    return rax;
}

u64 sub_140B99B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B99B00:;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r14));
    rcx = (u64)(r15);
    rax = F_1405B8120_sub_140B99B00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B99B00;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B99B00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rsi + 0x28);
    rax = F_140BCE310_sub_140B99B00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B99B00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rsi + 0x40) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    return rax;
}

u64 sub_140B9A130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x38) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x10) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x12) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x14) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x16) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x18) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x1a) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    *(u16*)(r15 + 0x20) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x22) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x24) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B9A130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B9A130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B9B380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140B9B380(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x10);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140B9B380(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140B9B380(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x10);
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B9B380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0x30) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B9B380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0x31) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B9B380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0x32) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B9B380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0x33) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    return rax;
}

u64 sub_140B9BA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9BA20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9BA20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140B9BD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140B9BD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0x548d485024448bff));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    r14 = (u64)(rbx + 4);
    rax = F_1405B8080_sub_140B9BD70(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(r14) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 1) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140B9BD70(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(u32)((u8)(rbx));
    rbx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (2ULL)));
    zf = ((u8)((((u8)(rbx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 2) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140B9BD70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(r14 + 2);
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(u32)(*(u16*)(r14 + 2));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x102) = (u16)((u32)(rcx));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B87B0_sub_140B9BD70(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 2) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x102);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x102));
    return rax;
}

u64 sub_140B9C790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x7817cf83) = (u8)(((*(u8*)(rcx - 0x7817cf83)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x7817cf83)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x7817cf83)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x458bffa1ULL);
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    r12 = (u64)(u32)((u8)(r8));
    return rax;
}

u64 sub_140B9CAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    r12 = (u64)(rcx);
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    r13 = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140B9CAB0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    { u8 _a = (u8)(*(u8*)(rbp + 0x50)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140B9CAB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x50));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx*4);
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    *(u16*)(r12 + 0x24) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u8*)(r12 + 0x540));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B9CB51;
    *(u8*)(r12 + 0x540) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u8)(rax));
    L_140B9CB51:;
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(r12 + 0x868)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B9CB6D;
    *(u8*)(r12 + 0x868) = (u8)((u8)(rax));
    L_140B9CB6D:;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (7ULL)));
    zf = ((u8)((((u8)(rdx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r12 + 0x8b8)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B9CB82;
    *(u8*)(r12 + 0x8b8) = (u8)((u8)(rdx));
    L_140B9CB82:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B9CB9A;
    r8 = (u64)(u32)((u8)(r13));
    rcx = (u64)(r12 + 0x480);
    rdx = (u64)(r14);
    rax = F_140B9D7A0_sub_140B9CAB0(rcx, rdx, r8, r9);
    L_140B9CB9A:;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x50) = (u16)(r15);
    rax = F_1405B81C0_sub_140B9CAB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(r12 + 0x10);
    rcx = (u64)(r14);
    *(u16*)(r12 + 8) = (u16)(rax);
    rax = F_1402AA370_sub_140B9CAB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B9CC04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0x50558d4850458bff));
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x428) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CC04(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x42c) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CC04(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x430) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CC04(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x434) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CC04(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x438) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CC04(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x43c) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CC04(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x440) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CC04(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_140B9CD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x448) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CD00(rcx, rdx, r8, r9);
    rcx = (u64)(r12 + 0x450);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    *(u16*)(rbp + 0x60) = (u16)(rcx);
    rax = F_140BCF9A0_sub_140B9CD00(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140B9CD00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r12 + 0x468);
    *(u16*)(rbp - 0x18) = (u16)(rcx);
    rax = F_140BD01B0_sub_140B9CD00(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140B9CD00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r12 + 0x8c0);
    rax = F_140BCCAC0_sub_140B9CD00(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140B9CD00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rax = (u64)(r12 + 0x8d8);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = F_140BCC7F0_sub_140B9CD00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r12 + 0x24));
    rdx = (u64)(r12 + 0x24);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B87B0_sub_140B9CD00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B9CE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x8a8) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CE80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(r12 + 0x8ac) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B9CE80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B9D4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_140B9D4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B9D4C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140B9D4C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 4) = (u16)((u16)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xb4a67457ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xb4a67457ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xb4a67457ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    cf = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140B9D97E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u8)(rax));
    rax = F_1405B8080_sub_140B9D97E(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(r12) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B9D97E(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rbp + 0x58);
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rdi = (u64)(u32)(rcx*4);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140B9D97E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x58));
    rax = (u64)(u32)(rbx + rbx);
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B9DA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140B9DA50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x48));
    rcx = (u64)(r12 + 0x480);
    rax = F_140BCC7F0_sub_140B9DA50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rcx = (u64)(r14);
    rdx = (u64)(rax);
    rdi = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1405B87B0_sub_140B9DA50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(r12 + 0x68);
    rcx = (u64)(r14);
    *(u8*)(rdi + rax) = (u8)((u8)(rbx));
    rdi = (u64)(u32)(*(u16*)(r12 + 0x68));
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1405B87B0_sub_140B9DA50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u8*)(rdi + rax + 0x68) = (u8)((u8)(rbx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x470));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B9DAE8;
    rdi = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)((u32)(rcx));
    L_140B9DAC0:;
    rcx = (u64)(*(u16*)(r12 + 0x468));
    r8 = (u64)(u32)((u8)(r15));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_140B968F0_sub_140B9DA50(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x108ULL)));
    zf = ((u64)(((rdi) + (0x108ULL))) == 0); sf = ((u64)(((rdi) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9DAC0;
    rax = (u64)(*(u16*)(rbp + 0x40));
    L_140B9DAE8:;
    rax = (u64)(u32)(*(u16*)(rax + 0x488));
    return rax;
}

u64 sub_140B9DBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp) = (u16)((u32)(rax));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r13 + 0x101) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x118) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B9DBA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x170) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B9DBA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((((u32)(rbx)) << (6ULL)));
    zf = ((u32)((((u32)(rbx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r12);
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x1f0) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B9DBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(r13 + 0x108);
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rbx = (u64)(u32)((((u32)(rbx)) << (5ULL)));
    zf = ((u32)((((u32)(rbx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x270) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140B9DBA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x14c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x150) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(r13 + 0x154) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x158) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x15c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x160) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x164) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x168) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9DBA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r13));
    rdx = (u64)(r13);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x16c) = (u16)(xmm[0]);
    rax = F_1405B87B0_sub_140B9DBA0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r13) = (u8)(0ULL);
    rdx = (u64)(r13 + 0x118);
    rbx = (u64)(u32)(*(u16*)(r13 + 0x118));
    return rax;
}

u64 sub_140B9EE5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r12 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9EE5D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r12) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9EE5D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    return rax;
}

u64 sub_140B9EE99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rcx = (u64)(rsi);
    *(u16*)(r12 + 0x19c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140B9EEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r12 + 0x1a0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B9EEB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(r12 + 0x338);
    rax = F_140BD06D0_sub_140B9EEB0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B9EEB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140B9EEB0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(r12 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x194) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x195) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x196) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x197) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x198) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140B9EEB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(r12 + 0x1a4);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (6ULL)));
    zf = ((u8)((((u8)(rdx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)((long long)(short)(*(u16*)(r12 + 0x340)));
    rax = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B9F02C;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140B9EFC0:;
    rbx = (u64)(*(u16*)(r12 + 0x338));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B9EEB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + rbx) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B9EEB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    L_140B9EFFD:;
    rcx = (u64)(rsi);
    *(u16*)(rdi + rbx + 8) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B9EEB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdi = (u64)(rdi + 0xc);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rbx - 8) = (u8)((u8)(rax));
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B9EFC0;
    rdi = (u64)(r12 + 0x1a4);
    L_140B9F02C:;
    rbx = (u64)(u32)(*(u16*)(r12 + 4));
    rdx = (u64)(r12 + 4);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B87B0_sub_140B9EEB0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 4) = (u8)(0ULL);
    rdx = (u64)(rdi);
    rbx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140B9EEB0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 0x1a4) = (u8)(0ULL);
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
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    if ((cf || zf)) goto L_140B9EFFD;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc1ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xc1ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xc1ULL)); sf = ((u8)((((u8)(rax)) - (0xc1ULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x245c89486ee4d9fe));
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_140BA01EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA0216;
    L_140BA0200:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BA0200;
    L_140BA0216:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142BE8028));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(r12);
    rax = F_14020ACA0_sub_140BA01EF(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x28) = (u16)(rax);
    rcx = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA0261;
    L_140BA0250:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA0250;
    L_140BA0261:;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_140BA02CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + 0x41893442) = (u8)(((*(u8*)(r11 + 0x41893442)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + 0x41893442)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x41893442)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x8bULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x428b3841)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140BA02D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x428b3841)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x89ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x8bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140BA066F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x77)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx) = (u16)(((*(u16*)(rax + rdx)) - (0x808b4100ULL)));
    zf = ((u16)(*(u16*)(rax + rdx)) == (u16)(0x808b4100ULL)); cf = ((u16)(*(u16*)(rax + rdx)) < (u16)(0x808b4100ULL)); sf = ((u16)(((*(u16*)(rax + rdx)) - (0x808b4100ULL))) >> (15)) & 1; of = 0;
    return rax;
}

u64 sub_140BA0674(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rdx) = (u8)(((*(u8*)(rax + rdx)) ^ (0ULL)));
    zf = ((u8)(((*(u8*)(rax + rdx)) ^ (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rdx)) ^ (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x1074) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x107c));
    *(u16*)(r9 + 0x107c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r8 + 0x1088));
    *(u16*)(r9 + 0x1088) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BA07BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x5550));
    r8 = (u64)(rbx + 4);
    *(u16*)(rcx + 0x5550) = (u16)((u32)(rax));
    r9 = (u64)(u32)(0xffULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x5554));
    *(u16*)(rcx + 0x5554) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x5558));
    *(u16*)(rcx + 0x5558) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x555c));
    rdx = (u64)(rcx + 4);
    *(u16*)(rcx + 0x555c) = (u16)((u32)(rax));
    L_140BA0800:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA0820;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA0800;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_140BA0820:;
    rax = (u64)(*(u16*)(rbx + 0x120));
    rdx = (u64)(rbx + 0x130);
    *(u16*)(rcx + 0x120) = (u16)(rax);
    return rax;
}

u64 sub_140BA0860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA0870;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BA0870:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    return rax;
}

u64 sub_140BA089C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + rax - 0x78) = (u8)(((*(u8*)(r11 + rax - 0x78)) & ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(r11 + rax - 0x78)) & ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(r11 + rax - 0x78)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BA1090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BA1090:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA10B0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA1090;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140BA10B0:;
    rax = (u64)(u32)(*(u16*)(r9 + 0x8c));
    *(u16*)(r10 + 0x8c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x90));
    *(u16*)(r10 + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r9 + 0x94));
    *(u8*)(r10 + 0x94) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x98));
    *(u16*)(r10 + 0x98) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r9 + 0xa0));
    return rax;
}

u64 sub_140BA17B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA17CF;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C1F398));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BA17B0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(r14);
    L_140BA17CF:;
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_140BC8660_sub_140BA17B0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA1812;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BA1812:;
    rax = (u64)(rdx + 0xa8);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(rax));
    rcx = (u64)(((rcx) + (0xa8ULL)));
    zf = ((u64)(((rcx) + (0xa8ULL))) == 0); sf = ((u64)(((rcx) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    r8 = (u64)(u32)(0x7fULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x70));
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xb0));
    return rax;
}

u64 sub_140BA1B47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xb8) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    return F_140BA1C85_sub_140BA1B47(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xb0) = (u16)(r12);
    rax = (u64)(0xf83e0f83e0f83e1ULL);
    rcx = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0x1080ULL)));
    rbx = (u64)(*(u16*)(rbx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0xb8));
    *(u16*)(rsp + 0x68) = (u16)(r14);
    r14 = (u64)(rdx);
    r14 = (u64)(((long long)(r14) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    return rax;
}

u64 sub_140BA2085(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_140BA208F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xff21041) = (u8)(((*(u8*)(rcx + 0xff21041)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rdx + 0x14) = (u8)(((*(u8*)(rdx + 0x14)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140BA22C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    return F_140BA233C_sub_140BA22C1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    return rax;
}

u64 sub_140BA2610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    return rax;
}

u64 sub_140BA2630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(rdx + 0x30);
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x4c));
    return rax;
}

u64 sub_140BA265F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(rcx + 0x30);
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xb4));
    *(u16*)(rcx + 0xb4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA26AC;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140BA26A1;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140BA265F(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140BA26A1:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1409BFFD0_sub_140BA265F(rcx, rdx, r8, r9);
    L_140BA26AC:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rdi + 0x50);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x50);
    r8 = (u64)(u32)(0x60ULL);
    rcx = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_140BA273C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x18));
    return rax;
}

u64 sub_140BA2746(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_140BA2860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0x41893842) = (u8)(((*(u8*)(r11 + 0x41893842)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + 0x41893842)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x41893842)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x41893c42)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x8bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(((rdx) + (0x48ULL)));
    zf = ((u64)(((rdx) + (0x48ULL))) == 0); sf = ((u64)(((rdx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B89070_sub_140BA2860(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x60);
    rcx = (u64)(rdi + 0x60);
    rax = F_140B89400_sub_140BA2860(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x78);
    return rax;
}

u64 sub_140BA29DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_140BA2B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x4c) = (u16)(r8);
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(rcx + 8);
    L_140BA2BA0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA2BC0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA2BA0;
    *(u8*)(rax) = (u8)((u8)(r10));
    L_140BA2BC0:;
    rax = (u64)(u32)(*(u16*)(r8 + 0x54));
    *(u16*)(r9 + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x6c));
    *(u16*)(r9 + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x58));
    *(u16*)(r9 + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x70));
    *(u16*)(r9 + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x5c));
    *(u16*)(r9 + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x74));
    *(u16*)(r9 + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x60));
    *(u16*)(r9 + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x78));
    *(u16*)(r9 + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x64));
    return rax;
}

u64 sub_140BA31D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_140BA3300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140BA3311;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140BA3382;
    L_140BA3311:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F668));
    rcx = (u64)((u64)(&g_rip_142C1F669));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA3346;
    L_140BA3330:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r14 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BA3330;
    L_140BA3346:;
    rcx = (u64)(((long long)(r15) * (long long)(0x44ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C1F668));
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140BA3300(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)(rax);
    L_140BA3382:;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140BA33C2;
    L_140BA3390:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x44);
    *(u16*)(rax - 0x44) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax - 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax - 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax - 0x14) = (u16)(xmm[1]);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rbx = (u64)(((rbx) + (0x44ULL)));
    zf = ((u64)(((rbx) + (0x44ULL))) == 0); sf = ((u64)(((rbx) + (0x44ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 4) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA3390;
    L_140BA33C2:;
    *(u16*)(rbp + 0x38) = (u16)(r15);
    rax = (u64)(u32)(*(u16*)(r13 + 0x48));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_140BA3C06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x16));
    *(u16*)(rcx + 0x16) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1a));
    *(u16*)(rcx + 0x1a) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x380));
    return rax;
}

u64 sub_140BA3EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x7400000c) = (u16)(((*(u16*)(rax + 0x7400000c)) | (0x88818806ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x7400000c)) | (0x88818806ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x7400000c)) | (0x88818806ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((((u16)(*(u16*)(rsi)) << ((0x41ULL) & 15)) | ((u16)(*(u16*)(rsi)) >> ((16 - ((0x41ULL) & 15)) & 15))));
    rax = (u64)(u32)(0x18fULL);
    rdx = (u64)(((rdx) + (6ULL)));
    zf = ((u64)(((rdx) + (6ULL))) == 0); sf = ((u64)(((rdx) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    L_140BA3EC0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA3EE0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA3EC0;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140BA3EE0:;
    rcx = (u64)(rbx + 0x196);
    r9 = (u64)(r8);
    rdx = (u64)(rdi + 0x196);
    L_140BA3EF1:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA3F10;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA3EF1;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140BA3F10:;
    rcx = (u64)(rbx + 0x326);
    r9 = (u64)(u32)(0x63ULL);
    return rax;
}

u64 sub_140BA3FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rcx = (u64)(rbx + 0xb5a);
    r8 = (u64)(u32)(0x7fULL);
    rdx = (u64)(rdi + 0xb5a);
    L_140BA3FE0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA4000;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA3FE0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA4000:;
    rax = (u64)(*(u16*)(rdi + 0xbe4));
    rdx = (u64)(rdi + 0xc28);
    *(u16*)(rbx + 0xbe4) = (u16)(rax);
    rcx = (u64)(rbx + 0xc28);
    rax = (u64)(u32)(*(u16*)(rdi + 0xc00));
    *(u16*)(rbx + 0xc00) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc04));
    *(u16*)(rbx + 0xc04) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc08));
    *(u16*)(rbx + 0xc08) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc0c));
    *(u16*)(rbx + 0xc0c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc10));
    *(u16*)(rbx + 0xc10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc14));
    *(u16*)(rbx + 0xc14) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0xc18));
    *(u16*)(rbx + 0xc18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0xc20));
    *(u16*)(rbx + 0xc20) = (u16)((u32)(rax));
    rax = F_140B89B80_sub_140BA3FB0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xc40);
    rcx = (u64)(rbx + 0xc40);
    rax = F_140B89B80_sub_140BA3FB0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xc58);
    rcx = (u64)(rbx + 0xc58);
    rax = F_140B89B80_sub_140BA3FB0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xc70);
    rcx = (u64)(rbx + 0xc70);
    rax = F_140B89B80_sub_140BA3FB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BA4D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rdx);
    r11 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA4D1E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BA4D1E:;
    rax = (u64)(u32)(*(u8*)(rdx));
    r8 = (u64)(u32)(0xffULL);
    *(u8*)(rcx) = (u8)((u8)(rax));
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140BA4D40:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA4D60;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA4D40;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140BA4D60:;
    rcx = (u64)(r11 + 0x102);
    rdx = (u64)(r10 + 0x102);
    return rax;
}

u64 sub_140BA4D6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    return rax;
}

u64 sub_140BA4FE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xa8978d49000000));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0xa8);
    return rax;
}

u64 sub_140BA5240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BA5240:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BA5260;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BA5240;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140BA5260:;
    r8 = (u64)(u32)(0x100ULL);
    rcx = (u64)(rsi + 0x39);
    return rax;
}

u64 sub_140BA5717(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x43c));
    *(u16*)(rcx + 0x43c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x444));
    *(u16*)(rcx + 0x444) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x448));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rcx + 0x448) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x540));
    *(u16*)(rsp + 0x40) = (u16)(r12);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    { u8 _a = (u8)(*(u8*)(rcx + 0x540)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA5767;
    *(u8*)(rcx + 0x540) = (u8)((u8)(rax));
    L_140BA5767:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x868));
    { u8 _a = (u8)(*(u8*)(rcx + 0x868)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA577C;
    *(u8*)(rcx + 0x868) = (u8)((u8)(rax));
    L_140BA577C:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x8b8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x8b8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA5791;
    *(u8*)(rcx + 0x8b8) = (u8)((u8)(rax));
    L_140BA5791:;
    rcx = (u64)(((rcx) + (0x24ULL)));
    zf = ((u64)(((rcx) + (0x24ULL))) == 0); sf = ((u64)(((rcx) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x3ffULL);
    rdx = (u64)(((rdx) + (0x24ULL)));
    zf = ((u64)(((rdx) + (0x24ULL))) == 0); sf = ((u64)(((rdx) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BA5A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    r15 = (u64)(((r15) << (0xbULL)));
    zf = ((u64)(((r15) << (0xbULL))) == 0); sf = ((u64)(((r15) << (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + r15);
    r15 = (u64)(((long long)(r15) >> (0xbULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (0xbULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (0xbULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140BA620D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x108));
    *(u16*)(rcx + 0x108) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x14c));
    *(u16*)(rcx + 0x14c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x150));
    *(u16*)(rcx + 0x150) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x154));
    *(u16*)(rcx + 0x154) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x158));
    *(u16*)(rcx + 0x158) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x15c));
    *(u16*)(rcx + 0x15c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x160));
    *(u16*)(rcx + 0x160) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x168));
    *(u16*)(rcx + 0x168) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x16c));
    *(u16*)(rcx + 0x16c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BA62EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x7fULL);
    return rax;
}

u64 sub_140BA62F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r11 + 0x170);
    r9 = (u64)(u32)((u32)(r8));
    rdx = (u64)(r10 + 0x170);
    return rax;
}

u64 sub_140BA63A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA63B0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140BA63B0:;
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    { u8 _a = (u8)(*(u8*)(rcx + 4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA63C6;
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    L_140BA63C6:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA63D2;
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    L_140BA63D2:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA63DE;
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    L_140BA63DE:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA63EA;
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    L_140BA63EA:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    { u8 _a = (u8)(*(u8*)(rcx + 0x31)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA63F6;
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    L_140BA63F6:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    { u8 _a = (u8)(*(u8*)(rcx + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA6402;
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    L_140BA6402:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    { u8 _a = (u8)(*(u8*)(rcx + 0x50)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA640E;
    *(u8*)(rcx + 0x50) = (u8)((u8)(rax));
    L_140BA640E:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x5c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x5c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA641A;
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rax));
    L_140BA641A:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x70));
    { u8 _a = (u8)(*(u8*)(rcx + 0x70)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA6426;
    *(u8*)(rcx + 0x70) = (u8)((u8)(rax));
    L_140BA6426:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x84));
    { u8 _a = (u8)(*(u8*)(rcx + 0x84)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA643B;
    *(u8*)(rcx + 0x84) = (u8)((u8)(rax));
    L_140BA643B:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x8c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x8c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA6450;
    *(u8*)(rcx + 0x8c) = (u8)((u8)(rax));
    L_140BA6450:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x94));
    { u8 _a = (u8)(*(u8*)(rcx + 0x94)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA6465;
    *(u8*)(rcx + 0x94) = (u8)((u8)(rax));
    L_140BA6465:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xa8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xa8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA647A;
    *(u8*)(rcx + 0xa8) = (u8)((u8)(rax));
    L_140BA647A:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xb4));
    { u8 _a = (u8)(*(u8*)(rcx + 0xb4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA648F;
    *(u8*)(rcx + 0xb4) = (u8)((u8)(rax));
    L_140BA648F:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xbc));
    { u8 _a = (u8)(*(u8*)(rcx + 0xbc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA64A4;
    *(u8*)(rcx + 0xbc) = (u8)((u8)(rax));
    L_140BA64A4:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xc4));
    { u8 _a = (u8)(*(u8*)(rcx + 0xc4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA64B9;
    *(u8*)(rcx + 0xc4) = (u8)((u8)(rax));
    L_140BA64B9:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xcc));
    { u8 _a = (u8)(*(u8*)(rcx + 0xcc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA64CE;
    *(u8*)(rcx + 0xcc) = (u8)((u8)(rax));
    L_140BA64CE:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xd4));
    { u8 _a = (u8)(*(u8*)(rcx + 0xd4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BA64E3;
    *(u8*)(rcx + 0xd4) = (u8)((u8)(rax));
    L_140BA64E3:;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx + 0xd8);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx + 0xd8);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u16)(rax));
    return rax;
}

u64 sub_140BA69C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rdx);
    r11 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140BA69CE;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140BA69CE:;
    r8 = (u64)(u32)(0x3ffULL);
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_140BA6ABD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r9 + 0x408);
    return rax;
}

u64 sub_140BA6F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0xd0));
    *(u16*)(rcx + 0xd0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xd4));
    *(u16*)(rcx + 0xd4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xe4));
    *(u16*)(rcx + 0xe4) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xf4));
    *(u16*)(rcx + 0xf4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x104));
    *(u16*)(rcx + 0x104) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x114));
    *(u16*)(rcx + 0x114) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x124));
    *(u16*)(rcx + 0x124) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140BA7D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BA7D90(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140BA7D90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BA8460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    cf = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA8479;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BA8460(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BA8479:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x1070));
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_140BA84DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x1080));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BA851E;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA851E;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BA84DC(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BA851E:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x1098));
    return rax;
}

u64 sub_140BA9520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BA9520(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((u32)(r12));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    r8 = (u64)(u32)(*(u8*)(rbp + 0x30));
    rcx = (u64)(rbp - 0x10);
    rdi = (u64)(u32)((((u32)(rdi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E830_sub_140BA9520(rcx, rdx, r8, r9);
    rdi = (u64)(0xffffffffffffffffULL);
    L_140BA9560:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r15 + rdi + 0x2414)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA9560;
    r8 = (u64)(u32)(*(u8*)(rbp - 7));
    rsi = (u64)(u32)((u32)(rdi));
    rsi = (u64)(u32)((((u32)(rsi)) >> (5ULL)));
    zf = ((u32)((((u32)(rsi)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BA958C;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (u64)(u32)((u8)(rsi));
    rax = F_1405B8C70_sub_140BA9520(rcx, rdx, r8, r9);
    goto L_140BA95BF;
    L_140BA958C:;
    rdx = (u64)(u32)(*(u8*)(rbp - 8));
    rcx = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BA9520(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((u32)(r12));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)((u8)(rax));
    L_140BA95BF:;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x30));
    rcx = (u64)(rbp - 0x10);
    rdi = (u64)(u32)((((u32)(rdi)) & (0x1fULL)));
    zf = ((u32)((((u32)(rdi)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E830_sub_140BA9520(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(r15 + 0x341c));
    return rax;
}

u64 sub_140BA95E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rbp - 8));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rbp - 7));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BA9616;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(((u8)(r8)) + 1); zf = ((u8)((u8)(r8)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(r8));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BA9616;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BA95E0(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BA9616:;
    rcx = (u64)(u32)(*(u8*)(r15 + 0x3424));
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_140BA9F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BA9F90(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u16)(r14));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140BA9FE8_sub_140BA9F90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140BA9FBC;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (6ULL)));
    zf = ((u8)((((u8)(rdx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rbx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (6ULL)));
    zf = ((u8)((((u8)(rcx)) + (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x29) = (u8)((u8)(rcx));
    return F_140BA9FED_sub_140BA9F90(rcx, rdx, r8, r9);
    L_140BA9FBC:;
    rcx = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BA9F90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BAA5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r12 + 0x490));
    rdx = (u64)(r13);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BAA670_sub_140BAA5E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAA8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E8F0_sub_140BAA8A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAAA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(u32)((((u32)(r15)) >> (4ULL)));
    zf = ((u32)((((u32)(r15)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BAAA5C;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(r15));
    rax = F_1405B8C70_sub_140BAAA40(rcx, rdx, r8, r9);
    return F_140BAAAA0_sub_140BAAA40(rcx, rdx, r8, r9);
    L_140BAAA5C:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_140BAAA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(r15));
    rcx = (u64)(u32)((u8)(r8));
    rdi = (u64)(u32)((u32)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BAAA70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r15))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140A3E770_sub_140BAAA70(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAAA70(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    L_140BAAAD0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAAAD0;
    rdx = (u64)(rbp);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BAADD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xcb8b4810578d48ff));
    rax = F_1402AA790_sub_140BAADD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAAEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BAAEB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAAEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140BAAEF9;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x10));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    goto L_140BAAF00;
    L_140BAAEF9:;
    rbx = (u64)(u32)((u32)(r13));
    L_140BAAF00:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r12);
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BAAEF0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x38));
    rcx = (u64)(rbp - 0x18);
    return rax;
}

u64 sub_140BABC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xe8cf8b4814538bff));
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x1b030245c8b48ff));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    cf = 0;
    *(u8*)(rdx + 0x48a73721) = (u8)(((*(u8*)(rdx + 0x48a73721)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BABC80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BABC80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BABC80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x24));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BABC80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BABC80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x2c));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BABC80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x30));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140BABC80(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rdi + 0x10)));
    return rax;
}

u64 sub_140BAC000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC000(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC000(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC000(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    return rax;
}

u64 sub_140BAC031(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405B8DB0_sub_140BAC031(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC031(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAC0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rdx = (u64)(*(u16*)(rcx));
    r12 = (u64)(rcx);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(r13);
    rax = F_1405B8F90_sub_140BAC0C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 8));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BAC0C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12 + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8F90_sub_140BAC0C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12 + 0x18));
    rcx = (u64)(rsi);
    rax = F_1405B8F90_sub_140BAC0C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAC150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) + 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BAC150(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x50));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BAC150(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x68));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BAC150(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x80));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BAC150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAC1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BAC1D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + rbp + 0x24));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BAC1D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAC4CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC4CF(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + rbx + 8));
    return rax;
}

u64 sub_140BAC65B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsi + 0x6c);
    rsi = (u64)(u32)(6ULL);
    L_140BAC663:;
    rdx = (u64)(u32)(*(u16*)(rbx - 0x18));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC65B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC65B(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BAC663;
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)((u16)(rsi));
    return rax;
}

u64 sub_140BAC970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BAC973:;
    rbx = (u64)(*(u16*)(r14 + 0x20));
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA790_sub_140BAC970(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BAC970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x24));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x2c));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_140BAC970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAC970(rcx, rdx, r8, r9);
    r15 = (u64)(((r15) + (0x38ULL)));
    zf = ((u64)(((r15) + (0x38ULL))) == 0); sf = ((u64)(((r15) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BAC973;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_140BACB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402AA790_sub_140BACB90(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140BACB90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BACB90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x24));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BACB90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BACB90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x2c));
    rcx = (u64)(rbp);
    rax = F_1405B8D10_sub_140BACB90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BACB90(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140BACC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax - 0x75)) * (i32)(0xcab7e8cdULL)));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x1b048245c8b48ff));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r12 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 8));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BACC70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x20));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140BACC70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BACDD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BACDE7;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BACDE7:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BACDD8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BACE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx + 0x10);
    rdx = (u64)(rcx);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140BACE20(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BACE57:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BACE57;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E8F0_sub_140BACE20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BACE20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BACEE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1405B8F90_sub_140BACEE6(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    rax = F_1405B8F90_sub_140BACEE6(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x18));
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_140BAD740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BAD740(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_140BAD740(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAD740(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BAD740(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 0x10));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_140BAD740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAD96F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r13 = (u64)(r15 + 0x188);
    rdx = (u64)(r13);
    rax = F_1402AA790_sub_140BAD96F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAD990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x98958b41ff));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140BADE56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140BADE56(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(r12 + 0x51a);
    L_140BADE70:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BADE70;
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140BADE56(rcx, rdx, r8, r9);
    L_140BADE82:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(r12 + rsi + 0xb5a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BADE82;
    r8 = (u64)(rsi);
    rdx = (u64)(r12 + 0xb5a);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140BADE56(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r12 + 0xbe8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140BAE507(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x29ULL)));
    zf = ((u8)((((u8)(rax)) & (0x29ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x29ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_140BAE50B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE523;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BAE50B(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BAE523:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAE50B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BAE50B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
    rdx = (u64)(u32)((u32)(rbp));
    rsp = (u64)(u32)(0x88dc4c69ULL);
    rax = (rax & ~0xFFULL) | (u8)(0x5aULL);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(rbx);
    rdi = (u64)(rcx);
    L_140BAE580:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE580;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E8F0_sub_140BAE50B(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    L_140BAE5A0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x44)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE5A0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BAE50B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAE50B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140BAE50B(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    L_140BAE5D2:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE5D2;
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140BAE50B(rcx, rdx, r8, r9);
    L_140BAE5F0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x44)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE5F0;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x44);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140BAE50B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(r14);
    rax = F_1402AA790_sub_140BAE50B(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x18));
    rcx = (u64)(r14);
    rax = F_1405B8DB0_sub_140BAE50B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    return rax;
}

u64 sub_140BAE730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BAE730:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE730;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BAE730(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    L_140BAE750:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE750;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BAE730(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_140BAE7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAE7DF;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAE7DF;
    rcx = (u64)(r15);
    rax = F_1405B8C70_sub_140BAE7B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140BAE7DF:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAE7B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x134));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BAE7B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x138));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BAE7B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x13c));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140BAE7B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAEA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BAE6C0_sub_140BAEA20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BAEA4B;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BAEA4B;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_140BAEA4D;
    L_140BAEA4B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BAEA4D:;
    rdi = (u64)(((rdi) + (0x140ULL)));
    zf = ((u64)(((rdi) + (0x140ULL))) == 0); sf = ((u64)(((rdi) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140BAEDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAEDEC;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BAEDD0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BAEDEC:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x5c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BAEE1D;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rax));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAEE1D;
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140BAEDD0(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140BAEE1D:;
    rsi = (u64)(rbx + 0x80);
    return rax;
}

u64 sub_140BAF6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r12)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r12)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rsi));
    r12 = (r12 & ~0xFFULL) | (u8)(((u8)(r12)) - 1); zf = ((u8)((u8)(r12)) == 0);
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) & ((u8)(rdx))));
    zf = ((u8)((((u8)(r12)) & ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r12)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rdi))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(r12));
    rcx = (u64)(r15);
    rax = F_1405B8C70_sub_140BAF6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAF6B0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    L_140BAF6E0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + r8 + 6)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAF6E0;
    rdx = (u64)(rbp + 6);
    rcx = (u64)(r15);
    return rax;
}

u64 sub_140BAF6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405B9730_sub_140BAF6F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BAF7AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAF7CE;
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(r15);
    rax = F_1405B8C70_sub_140BAF7AD(rcx, rdx, r8, r9);
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BAF7CE:;
    rbx = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_140BAF830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x1f0f6666d38b48ff));
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140BAF840:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbp + 0x102)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BAF840;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BAF879;
    rax = (u64)(u32)((u8)(rsi));
    r13 = (u64)(u32)((((u32)(r13)) - ((u32)(rax))));
    zf = ((u32)((u32)(r13)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r13)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r13)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u8)(r13));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r12)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r12)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rsi));
    r12 = (r12 & ~0xFFULL) | (u8)(((u8)(r12)) - 1); zf = ((u8)((u8)(r12)) == 0);
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) & ((u8)(rdx))));
    zf = ((u8)((((u8)(r12)) & ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r12)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rdi))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(r12));
    L_140BAF879:;
    rcx = (u64)(r15);
    rax = F_1405B8C70_sub_140BAF830(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BAF830(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + r8 + 2)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140BB0A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (1ULL)));
    zf = ((u8)((((u8)(r8)) >> (1ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x48ffe8deULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(rbp - 0x30);
    rax = F_140A3D480_sub_140BB0A40(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_140BB0A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BB0A60:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r8 + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB0A60;
    rdx = (u64)(rdi + 4);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140BB0A60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BB100C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x31));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BB104A;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB104A;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140BB100C(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB104A:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x32));
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_140BB1510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140BB1510:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB1510;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    r13 = (u64)(u32)((u32)(rbp));
    r13 = (u64)(u32)((((u32)(r13)) >> (2ULL)));
    zf = ((u32)((((u32)(r13)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r13)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BB153C;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(r13));
    rax = F_1405B8C70_sub_140BB1510(rcx, rdx, r8, r9);
    return F_140BB1576_sub_140BB1510(rcx, rdx, r8, r9);
    L_140BB153C:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_140BB1550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BB1550(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r13))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r13)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rbp = (u64)(u32)((((u32)(rbp)) & (3ULL)));
    zf = ((u32)((((u32)(rbp)) & (3ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_140A3E5F0_sub_140BB1550(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BB1550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BB15D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x841f0f66c68b4dff));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 1) = (u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 1)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 0x80) = (u8)((((u8)(*(u8*)(rdx - 0x80)) << ((0x3cULL) & 7)) | ((u8)(*(u8*)(rdx - 0x80)) >> ((8 - ((0x3cULL) & 7)) & 7))));
    return rax;
}

u64 sub_140BB16B0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rbx = (u64)(rdi);
    r12 = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return rax;
}

u64 sub_140BB170D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BB171E;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)(2ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rbx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    L_140BB171E:;
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_140BB17C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8DB0_sub_140BB17C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x150));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BB17C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x154));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BB17C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x158));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BB17C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BB17F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8DB0_sub_140BB17F8(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x160));
    rcx = (u64)(r12);
    rax = F_1405B8E50_sub_140BB17F8(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x164));
    rcx = (u64)(r12);
    rax = F_1405B8E50_sub_140BB17F8(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x168));
    rcx = (u64)(r12);
    rax = F_1405B8E50_sub_140BB17F8(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x16c));
    rcx = (u64)(r12);
    rax = F_1405B8E50_sub_140BB17F8(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    L_140BB1840:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB1840;
    rdx = (u64)(rsi);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140BB17F8(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    L_140BB1860:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rsi + 0x118)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB1860;
    rdx = (u64)(rsi + 0x118);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140BB17F8(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    L_140BB1880:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r8 + 0x170)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB1880;
    rdx = (u64)(rsi + 0x170);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140BB17F8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BB2610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BB2610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(u32)((((u32)(rbx)) & (3ULL)));
    zf = ((u32)((((u32)(rbx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_140A3E5F0_sub_140BB2610(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    L_140BB2630:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rsi + 0x400)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB2630;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    r15 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(u32)((((u32)(r15)) >> (2ULL)));
    zf = ((u32)((((u32)(r15)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BB265F;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(r15));
    rax = F_1405B8C70_sub_140BB2610(rcx, rdx, r8, r9);
    goto L_140BB2699;
    L_140BB265F:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BB2610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r15))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    L_140BB2699:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)((((u32)(rsi)) & (3ULL)));
    zf = ((u32)((((u32)(rsi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140A3E5F0_sub_140BB2610(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BB2610(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    L_140BB26C0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbp)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB26C0;
    rdx = (u64)(rbp);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BB2B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r12 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(r14);
    rsi = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140BB2B80:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB2B80;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140BB2B40(rcx, rdx, r8, r9);
    rbp = (u64)(r14);
    L_140BB2BA0:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB2BA0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    r13 = (u64)(u32)((u32)(rbp));
    r13 = (u64)(u32)((((u32)(r13)) >> (2ULL)));
    zf = ((u32)((((u32)(r13)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r13)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BB2BCC;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(r13));
    rax = F_1405B8C70_sub_140BB2B40(rcx, rdx, r8, r9);
    goto L_140BB2C06;
    L_140BB2BCC:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r13));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BB2B40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r13))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r13)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    L_140BB2C06:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rbp = (u64)(u32)((((u32)(rbp)) & (3ULL)));
    zf = ((u32)((((u32)(rbp)) & (3ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_140A3E5F0_sub_140BB2B40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BB2B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x50));
    rcx = (u64)(r12);
    rax = F_1405B8F90_sub_140BB2B40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x58));
    rcx = (u64)(r12);
    rax = F_1405B8F90_sub_140BB2B40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x468));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BB2B40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x480));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140BB2B40(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    L_140BB2C60:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB2C60;
    rdx = (u64)(rsi);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140BB2C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B9730_sub_140BB2C70(rcx, rdx, r8, r9);
    L_140BB2C75:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r14 + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB2C75;
    r8 = (u64)(r14);
    rdx = (u64)(rsi + 0x60);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140BB2C70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x468));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB2CCD;
    r14 = (u64)(u32)((u32)(rdi));
    rbp = (u64)(u32)((u32)(rax));
    L_140BB2CA0:;
    rcx = (u64)(*(u16*)(rsi + 0x460));
    rdx = (u64)(r12);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BAA3B0_sub_140BB2C70(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB2CBE;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB2CBE;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_140BB2CC0;
    L_140BB2CBE:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB2CC0:;
    r14 = (u64)(((r14) + (0x108ULL)));
    zf = ((u64)(((r14) + (0x108ULL))) == 0); sf = ((u64)(((r14) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB2CA0;
    L_140BB2CCD:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x480));
    return rax;
}

u64 sub_140BB2FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_1405B8E50_sub_140BB2FF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 4));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140BB3039;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140BB3039:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140BB2FF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rbx = (u64)(r14 + 0x300);
    rsi = (u64)(u32)(3ULL);
    L_140BB30B0:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB30B0;
    rbx = (u64)(r14 + 0x30c);
    rsi = (u64)(u32)(5ULL);
    L_140BB30D0:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB30D0;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x28));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x2c));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x158));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB2FF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140BB3130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x19c));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x2a8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x2c0));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x2d8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x2f0));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 0x2f0)));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB31EA;
    rsi = (u64)(u32)((u32)(r13));
    L_140BB3190:;
    rbx = (u64)(*(u16*)(r14 + 0x2e8));
    rcx = (u64)(rdi);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA790_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB3190;
    L_140BB31EA:;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x50));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(rdi);
    *(u16*)(rbp - 0x10) = (u16)((u16)(r13));
    L_140BB3206:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdx + 0x54)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3206;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(rbp - 0x18);
    rax = F_140A3E9B0_sub_140BB3130(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x18);
    rax = F_140A3D480_sub_140BB3130(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_140BB3230:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0x54)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3230;
    rdx = (u64)(r14 + 0x54);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(rdi);
    *(u16*)(rbp - 0x10) = (u16)((u16)(r13));
    L_140BB3260:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdx + 0x15c)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3260;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(rbp - 0x18);
    rax = F_140A3E8F0_sub_140BB3130(rcx, rdx, r8, r9);
    rsi = (u64)(0xffffffffffffffffULL);
    L_140BB3282:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rsi + 0x1a0)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3282;
    r8 = (u64)(u32)(*(u8*)(rbp - 0xf));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140BB32A8;
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rdx = (u64)(u32)((u8)(rsi));
    rax = F_1405B8C70_sub_140BB3130(rcx, rdx, r8, r9);
    goto L_140BB32DF;
    L_140BB32A8:;
    rdx = (u64)(u32)(*(u8*)(rbp - 0x10));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140BB3130(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x10) = (u8)((u8)(rax));
    L_140BB32DF:;
    rcx = (u64)(rbp - 0x18);
    rax = F_140A3D480_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xd4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140BB3130(rcx, rdx, r8, r9);
    rdx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(rdi);
    *(u16*)(rbp - 0x10) = (u16)((u16)(r13));
    L_140BB3310:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdx + 0xd8)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3310;
    r8 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(rbp - 0x18);
    rax = F_140A3E9B0_sub_140BB3130(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x18);
    rax = F_140A3D480_sub_140BB3130(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_140BB3340:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0xd8)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3340;
    rdx = (u64)(r14 + 0xd8);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140BB3130(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_140BB3363:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0x15c)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3363;
    rdx = (u64)(r14 + 0x15c);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140BB3130(rcx, rdx, r8, r9);
    r8 = (u64)(0xffffffffffffffffULL);
    L_140BB3390:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 0x1a0)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140BB3390;
    rdx = (u64)(r14 + 0x1a0);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140BB3130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    r15 = (r15 & ~0xFFULL) | (u8)(1ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB33ED;
    rbx = (u64)(r13);
    rsi = (u64)(u32)((u32)(rax));
    L_140BB33C0:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)(rdi);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BB2D30_sub_140BB3130(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB33DD;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB33DD;
    r15 = (r15 & ~0xFFULL) | (u8)(1ULL);
    goto L_140BB33E0;
    L_140BB33DD:;
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB33E0:;
    rbx = (u64)(((rbx) + (0x350ULL)));
    zf = ((u64)(((rbx) + (0x350ULL))) == 0); sf = ((u64)(((rbx) + (0x350ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140BB33C0;
    L_140BB33ED:;
    r13 = (u64)((long long)(short)(*(u16*)(r14 + 0x40)));
    return rax;
}

u64 sub_140BB4AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140BB4AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rcx);
    r8 = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140BB4C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140BB58C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rcx + 2);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rcx);
    r8 = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140BB6C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140BB7000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x90);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB7010:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB70A8;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB7010;
    rax = (u64)((long long)(short)(*(u16*)(r11 + 0x120)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB70A4;
    r11 = (u64)(*(u16*)(r11 + 0x118));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(((r11) + (0x10ULL)));
    zf = ((u64)(((r11) + (0x10ULL))) == 0); sf = ((u64)(((r11) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rax);
    L_140BB7050:;
    rdi = (u64)((long long)(short)(*(u16*)(r11 + 8)));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BB7098;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB7060:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB7068:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BB70A8;
    rcx = (u64)(*(u16*)(r11));
    rdx = (u64)(r10 + r9);
    { u8 _a = (u8)(*(u8*)(rdx + rcx + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BB7068;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r10 = (u64)(((r10) + (0xb8ULL)));
    zf = ((u64)(((r10) + (0xb8ULL))) == 0); sf = ((u64)(((r10) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BB7060;
    L_140BB7098:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    r11 = (u64)(((r11) + (0x28ULL)));
    zf = ((u64)(((r11) + (0x28ULL))) == 0); sf = ((u64)(((r11) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BB7050;
    L_140BB70A4:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BB70AA;
    L_140BB70A8:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB70AA:;
    rdi = (u64)(*(u16*)(rsp));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140BB8C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_140BB8C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BB8C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BB8C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x404) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BB8C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x408) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140BB8C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x40c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    return rax;
}

u64 sub_140BB8E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140BB8E80(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 0x814) = (u8)((u8)(r15));
    rdx = (u64)(r14 + 0x878);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x878));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140BB8E80(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 0x878) = (u8)((u8)(r15));
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BB8ECE;
    rcx = (u64)(r14);
    rax = F_140BB6560_sub_140BB8E80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB8ECE;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BB8ED0;
    L_140BB8ECE:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB8ED0:;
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
    *(u16*)(rsi + 0x2af0e9a3) = (u16)(((*(u16*)(rsi + 0x2af0e9a3)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_140BB9341(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140BB9341(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rcx + rsi*4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BB9989(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140BB9989(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x90) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BB9989(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x94) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140BB99B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BB99B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    return rax;
}

u64 sub_140BB9D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    xmm[0] = (u64)(0);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x38) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BB9DB4;
    rcx = (u64)(rbx);
    rax = F_140BB7E50_sub_140BB9D00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140BB9DB4;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140BB9DB6;
    L_140BB9DB4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BB9DB6:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xdbULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)(0x89482307ULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140BB9D00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (3ULL)));
    zf = ((u8)((((u8)(rbx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140BB9D00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BB9D00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rdi + 0x110);
    return rax;
}

u64 sub_140BBA058(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBA058(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    return rax;
}

u64 sub_140BBA1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rdx);
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    rax = F_1405B8080_sub_140BBA1D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    { u8 _a = (u8)(*(u8*)(rbp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 9) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x28) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140BBA1D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x38);
    rdi = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r13);
    rdi = (u64)(u32)((((u32)(rdi)) >> (2ULL)));
    zf = ((u32)((((u32)(rdi)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (4ULL)));
    zf = ((u32)((((u32)(rdi)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x38) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BBA1D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x38));
    rax = (u64)(u32)(rbx*4);
    rcx = (u64)(u32)((u32)(rdx));
    rsi = (u64)(r14 + 0x30);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsi) = (u16)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x1030) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x1040) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x1050) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x1068) = (u8)((u8)(rax));
    rcx = (u64)(r13);
    rax = (u64)(u32)((u8)(rdx));
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(r14 + 0x1070) = (u8)((u8)(rax));
    rdx = (u64)(rbp + 0x30);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x1078) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140BBA1D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    { u8 _a = (u8)(*(u8*)(rbp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x1080) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 0x1098) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140BBA500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r13);
    *(u16*)(r14 + 0x109c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BBA500(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r14 + 0x10a8) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BBA500(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rbp + 0x30));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r13);
    *(u16*)(r14 + 0x1110) = (u16)(rax);
    rax = F_1405B87B0_sub_140BBA500(rcx, rdx, r8, r9);
    *(u8*)(rdi + r14 + 0x30) = (u8)((u8)(rbx));
    rdx = (u64)(r15);
    rdi = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(r13);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1405B87B0_sub_140BBA500(rcx, rdx, r8, r9);
    *(u8*)(rdi + r14 + 0x10b1) = (u8)((u8)(rbx));
    rax = (u64)(u32)(*(u16*)(r13 + 0x18));
    { u16 _a = (u16)(*(u16*)(r13 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140BBB60F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x38);
    rdi = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((((u32)(rdi)) >> (2ULL)));
    zf = ((u32)((((u32)(rdi)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (5ULL)));
    zf = ((u32)((((u32)(rdi)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x38) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BBB60F(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(*(u8*)(rbp + 0x38));
    rax = (u64)(u32)(rbx*8);
    return rax;
}

u64 sub_140BBB85B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BBB85B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x3450) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBB85B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x53f8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBB85B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(r14 + 0x53fc) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(r14 + 4)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBB8BD;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BBB85B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(r14) = (u16)((u32)(rax));
    L_140BBB8BD:;
    { u8 _a = (u8)(*(u8*)(r14 + 0xc)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBB8D9;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140BBB85B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    L_140BBB8D9:;
    rbx = (u64)(u32)(*(u16*)(r14 + 0x10));
    rdx = (u64)(r14 + 0x10);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B87B0_sub_140BBB85B(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 0x10) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x211);
    return rax;
}

u64 sub_140BBC111(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10a0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC111(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10a4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC111(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_140BBC150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10ac) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10b0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140BBC150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10b4) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10b8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10bc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    return rax;
}

u64 sub_140BBC1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140BBC1F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x10c4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBC1F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(r14 + 0x10c8) = (u16)((u32)(rax));
    rcx = (u64)(r15);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BBC1F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x18) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140BBC1F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rdi = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r15);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (4ULL)));
    zf = ((u32)((((u32)(rdi)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140BBC1F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rbp + 0x48));
    rax = (u64)(u32)(rbx*8);
    rcx = (u64)(u32)((u32)(r9));
    rsi = (rsi & ~0xFFULL) | (u8)(3ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) << (3ULL)));
    zf = ((u8)((((u8)(r9)) << (3ULL))) == 0); sf = ((u8)((((u8)(r9)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(r14 + 0x10cc);
    return rax;
}

u64 sub_140BBC470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_140BBDA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    r15 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBDA40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u16*)(r15) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBDA40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 4) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140BBDA40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u8)(rcx));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) >> (6ULL)));
    zf = ((u32)((((u32)(rdi)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140BBDA40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = (u64)(u32)(rdi*4);
    rcx = (u64)(u32)((u32)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (2ULL)));
    zf = ((u8)((((u8)(r8)) << (2ULL))) == 0); sf = ((u8)((((u8)(r8)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x48) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBDBD7;
    rdi = (u64)(u32)(*(u16*)(r15 + 8));
    rdx = (u64)(r15 + 8);
    rax = (u64)(u32)((u8)(r8));
    rcx = (u64)(rbp);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r15 + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (7ULL)));
    zf = ((u8)((((u8)(r8)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15 + 0x54) = (u8)((u8)(r8));
    r8 = (u64)(u32)((u32)(rdi));
    *(u8*)(r15 + 0x53) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140BBDA40(rcx, rdx, r8, r9);
    *(u8*)(rdi + r15 + 8) = (u8)((u8)(rbx));
    rdx = (u64)(r15 + 0x48);
    rdi = (u64)(u32)(*(u16*)(r15 + 0x48));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1405B87B0_sub_140BBDA40(rcx, rdx, r8, r9);
    *(u8*)(rdi + r15 + 0x48) = (u8)((u8)(rbx));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBDBD7;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r15 + 8);
    rcx = (u64)(u32)((u32)(rbx));
    L_140BBDB50:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBDBD7;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBDB50;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r15 + 0x48);
    rcx = (u64)(u32)((u32)(rbx));
    L_140BBDB70:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBDBD7;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBDB70;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r15 + 8);
    rcx = (u64)(u32)((u32)(rbx));
    L_140BBDB90:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBDBD7;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBDB90;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r15 + 0x48);
    L_140BBDBB0:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBDBD7;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBDBB0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BBDBD7:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(((i32)(*(u16*)(rbx + rbp*8 + 0x48c1edd9)) * (i32)((u64)(long long)(-0x77LL))));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    r14 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140BBDA40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBDA40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140BBE420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140BBE8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    r15 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140BBE8D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14 + 0x18));
    return rax;
}

u64 sub_140BBEA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rsp)) & (u32)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140BBEAB1;
    rdi = (u64)(u32)((u32)(rbx));
    L_140BBEA90:;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140BBEA80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x30));
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140BBEA90;
    L_140BBEAB1:;
    rdx = (u64)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)((u8)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140BBEA80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rsi = (u64)(r15 + 0x50);
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBEB27;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140BBEA80(rcx, rdx, r8, r9);
    *(u8*)(rdi + r15 + 0x50) = (u8)((u8)(rbx));
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u16 _a = (u16)(*(u16*)(r14 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140BBEB27;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140BBEB14;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140BBEB00:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140BBEB27;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140BBEB00;
    L_140BBEB14:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140BBEB27:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx - 0x30282e8b) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rbx = (u64)(rcx);
    rdx = (u64)(rbp + 0x10);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x10) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEA80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEA80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEA80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEA80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_140BBECA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140BBEDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    r15 = (u64)(rcx);
    return rax;
}

u64 sub_140BBEDF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rdx = (u64)(rbp + 0x50);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x28) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_1405B81C0_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x30) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140BBEDF7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(rsi));
    xmm[6] = (u64)(0);
    rax = F_1405B8120_sub_140BBEDF7(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x3c) = (u16)(xmm[0]);
    return rax;
}

} // namespace wow
