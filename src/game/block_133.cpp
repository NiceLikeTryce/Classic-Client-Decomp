#include "wow/types.h"

namespace wow {

extern void T_sub_142148F00();
void sub_142148F00() { T_sub_142148F00(); }
extern void T_sub_142170730(void*);
void sub_142170730(u8* p) { T_sub_142170730(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CD0(void*);
void sub_142179CD0(u8* p) { T_sub_142179CD0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CE0(void*);
void sub_142179CE0(u8* p) { T_sub_142179CE0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CF0(void*);
void sub_142179CF0(u8* p) { T_sub_142179CF0(*reinterpret_cast<void**>(p + 0x10)); }

extern void T_sub_142179D40(void*);
void sub_142179D40(u8* p) { T_sub_142179D40(*reinterpret_cast<void**>(p + 0x10)); }

extern void* A_sub_142167B60(void*, u8); extern void* B_sub_142167B60(); extern void T_sub_142167B60(void*, void*, void*);

extern void A_sub_142174690(void*, void*, void*, void*, u32, u64, u64);
void sub_142174690(u8* p) { u8* d = *reinterpret_cast<u8**>(p + 0x10); A_sub_142174690(d + 0x50, p, d + 0x10, d + 0x28, 0, *reinterpret_cast<u64*>(d + 0x40), *reinterpret_cast<u64*>(d + 0x48)); }

extern u32 T_sub_142150AF0(const char*, u8);
u32 sub_142150AF0(const char* s, u8 d) { if (!s || !*s) return 0xc; if (d & 0x10) return 0; return T_sub_142150AF0(s, d); }

extern u8 g_sub_142145340; extern void A_sub_142145340(void*, void*, void*); extern u8 B_sub_142145340(void*, void*);

extern u32 T1_sub_142150B10(void*, const char*, u8); extern u32 T2_sub_142150B10(void*, const char*, u8);
u32 sub_142150B10(void* a, const char* s, u8 c) { if (!s || !*s) return 0xc; if (c & 0x10) return T1_sub_142150B10(a, s, c); return T2_sub_142150B10(a, s, c); }

extern u32 A_sub_142179D00(void*, void*, void*, u32, u32, void*);
u32 sub_142179D00(u8* p, void* b, u64* c) { *c = 0; void* x; u32 r = A_sub_142179D00(*reinterpret_cast<void**>(p + 0x10), &x, c, 0, 0, b); if (r <= 0xd && ((0x2041 >> r) & 1)) return 0; return r; }

extern void* A_sub_142167F60(void*, u8); extern void* B_sub_142167F60(); extern void T_sub_142167F60(void*, void*);


u8* sub_142156970(u8* p) { *reinterpret_cast<u64*>(p) = 0; p[8] = 0; return p; }

extern u8 g_sub_142145320; extern void T_sub_142145320(u8*, void*, u32, u32); void sub_142145320(u8* p) { T_sub_142145320(p + 8, &g_sub_142145320, 0, 1); }

extern u8 g_sub_142145340; extern void A_sub_142145340(u8*, u64, void*); extern u8 B_sub_142145340(u8*, u8*); u8 sub_142145340(u8* p, u64 d) { if (!d || !*reinterpret_cast<u64*>(p + 0x110)) return 0; u8 buf[0x110]; A_sub_142145340(buf, d, &g_sub_142145340); return B_sub_142145340(p, buf); }


void sub_14214B930(u64* p, u64 d) { *p += d * 36; }

extern void A_sub_142156A70(u8*); u8* sub_142156A70(u8* p) { A_sub_142156A70(p); *reinterpret_cast<u64*>(p + 8) = 0; return p; }

u8* sub_142165600(u8* p) { p[0x18] = 0; *reinterpret_cast<u8**>(p) = p + 0x20; *reinterpret_cast<u8**>(p + 8) = p + 0x20; *reinterpret_cast<u8**>(p + 0x10) = p + 0x80; return p; }

void sub_142165810(u8* p) { *reinterpret_cast<u64*>(p + 8) = *reinterpret_cast<u64*>(p); p[0x18] = 0; }




void sub_142170A70(u8* p, u64 v) { *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x10) + 0x820) = v; }

void sub_142170A80(u8* p, u32 v) { *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x10) + 0x818) = v; }

void sub_1421764C0(u8* p, u64 a, u64 b) { u8* q = *reinterpret_cast<u8**>(p + 0x10); *reinterpret_cast<u64*>(q + 0x40) = a; *reinterpret_cast<u64*>(q + 0x48) = b; }

u64 sub_142179D50(u8* p) { return *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x10) + 0x170); }

u64 sub_142179D60(u8* p) { return *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x10) + 0x88); }


extern u64 A_sub_142167B60(u64, u8); extern u64 D_sub_142167B60(); extern void T_sub_142167B60(u64, u64, u64); void sub_142167B60(u64, u64 b, u64 c) { u64 r = A_sub_142167B60(b, 1); T_sub_142167B60(D_sub_142167B60(), r, c); }

extern u64 A_sub_142167F60(u64, u8); extern u64 D_sub_142167F60(); extern void T_sub_142167F60(u64, u64); void sub_142167F60(u64, u64 b) { u64 r = A_sub_142167F60(b, 1); T_sub_142167F60(D_sub_142167F60(), r); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); void sub_14216BE10(long long volatile* p) { _InterlockedExchangeAdd64(p + 1, 1); }

extern void A_sub_1421706F0(u8*); void* sub_1421706F0(u8* p, void* q) { A_sub_1421706F0(*reinterpret_cast<u8**>(p + 0x10)); return q; }

extern u8 a_sub_142166E10; extern void A_sub_142166E10(u8*); extern u64* b_sub_142166E10; extern u64 c_sub_142166E10; extern void B_sub_142166E10(u8*); extern void T_sub_142166E10(u8*); void sub_142166E10() { A_sub_142166E10(&a_sub_142166E10); for (u64* p = b_sub_142166E10; p != &c_sub_142166E10; p = reinterpret_cast<u64*>(*p)) B_sub_142166E10(reinterpret_cast<u8*>(p) - 0x20); T_sub_142166E10(&a_sub_142166E10); }

void sub_14214B920(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x18); (*reinterpret_cast<void (*const**)(u8*)>(q))[6](q); }

bool F1_sub_1421453F0(u64);
u32 sub_1421453F0(u64 c, u64 d) { return F1_sub_1421453F0(d) ? 0 : 0xf; }

struct E_sub_14214B940 { u8 p[36]; };
long long sub_14214B940(E_sub_14214B940* c, E_sub_14214B940* d) { return d - c; }

void F1_sub_142154610(long long*);
long long sub_142154610(long long c) {
    if (!c) F1_sub_142154610(&c);
    return c / 60;
}

void F1_sub_142155B70(u8*, u64, u8);
void sub_142155B70(u8* c, u64 d) { F1_sub_142155B70(c, d, 1); }

extern u8 g_rip_1425F1A58;
u64 F_1401FFF20_sub_142145280(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_142145280(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142145280(u64, u64, u64, u64);
u64 F_1403DF700_sub_142145280(u64, u64, u64, u64);
u64 F_14213BE90_sub_142145280(u64, u64, u64, u64);
u64 F_142144470_sub_142145280(u64, u64, u64, u64);
extern u8 g_rip_14290C910;
extern u8 g_rip_14290C980;
extern u8 g_rip_14290CC48;
extern u8 g_rip_14290CC70;
extern u8 g_rip_14290CCB0;
u64 F_1403DD7C0_sub_1421488BF(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421488BF(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421488BF(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421488BF(u64, u64, u64, u64);
u64 F_142148857_sub_1421488BF(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142149728(u64, u64, u64, u64);
extern u8 g_rip_1426A4070;
extern u8 g_rip_14290D0E8;
u64 F_140209E60_sub_14214BF00(u64, u64, u64, u64);
u64 F_14020A000_sub_14214BF00(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C4E890;
u64 F_14020AD90_sub_14214DAE0(u64, u64, u64, u64);
u64 F_14214FDD0_sub_14214DAE0(u64, u64, u64, u64);
extern u8 g_rip_1426B0078;
extern u8 g_rip_14290D73C;
u64 F_1403DD810_sub_14214DCF0(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14214DCF0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14214DCF0(u64, u64, u64, u64);
u64 F_1403DDC60_sub_14214DCF0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_142150CCE(u64, u64, u64, u64);
extern u8 g_rip_1425F1A48;
u64 F_140209E60_sub_142154F80(u64, u64, u64, u64);
extern u8 g_rip_1425D0298;
extern u8 g_rip_1432A2658;
u64 F_142155F30_sub_142155F80(u64, u64, u64, u64);
u64 F_142156130_sub_142156140(u64, u64, u64, u64);
u64 F_142156197_sub_1421561C0(u64, u64, u64, u64);
extern u8 g_rip_14290E128;
extern u8 g_rip_142BDD6E0;
u64 F_1404E0920_sub_142156980(u64, u64, u64, u64);
u64 F_1404F1340_sub_142156980(u64, u64, u64, u64);
u64 F_142162610_sub_142156980(u64, u64, u64, u64);
u64 F_142162C10_sub_142156980(u64, u64, u64, u64);
u64 F_142290F40_sub_142156980(u64, u64, u64, u64);
u64 F_1401FE120_sub_142156AD0(u64, u64, u64, u64);
u64 F_1404F1360_sub_142156AD0(u64, u64, u64, u64);
u64 F_142162760_sub_142156AD0(u64, u64, u64, u64);
u64 F_142162D70_sub_142156AD0(u64, u64, u64, u64);
u64 F_142290F70_sub_142156AD0(u64, u64, u64, u64);
u64 F_142292B20_sub_142156AD0(u64, u64, u64, u64);
u64 F_1421630D0_sub_142159E8D(u64, u64, u64, u64);
u64 F_14215B140_sub_14215AC9B(u64, u64, u64, u64);
extern u8 g_rip_14215E5A0;
u64 F_1421561D0_sub_14215BC30(u64, u64, u64, u64);
u64 F_142162850_sub_14215BC30(u64, u64, u64, u64);
u64 F_142165AF0_sub_14215BC30(u64, u64, u64, u64);
u64 F_1404E3210_sub_14215C220(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14215CC00(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14215CC00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14215CCA0(u64, u64, u64, u64);
u64 F_14215CC00_sub_14215CDD0(u64, u64, u64, u64);
u64 F_14215CCE0_sub_14215CDD0(u64, u64, u64, u64);
extern u8 g_rip_1427A4C48;
extern u8 g_rip_14290E870;
extern u8 g_rip_14290EDD0;
u64 F_1403DD9A0_sub_142160660(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142160660(u64, u64, u64, u64);
u64 F_1403DF430_sub_142160660(u64, u64, u64, u64);
u64 F_1403DF700_sub_142160660(u64, u64, u64, u64);
u64 F_14053A4F4_sub_142160660(u64, u64, u64, u64);
u64 F_142150A10_sub_142160660(u64, u64, u64, u64);
u64 F_14216108E_sub_142160660(u64, u64, u64, u64);
u64 F_142161360_sub_142160660(u64, u64, u64, u64);
u64 F_142164CC0_sub_1421655CD(u64, u64, u64, u64);
u64 F_142164CC0_sub_1421655E0(u64, u64, u64, u64);
u64 F_14020A000_sub_142166B70(u64, u64, u64, u64);
u64 F_1421668F8_sub_142166B70(u64, u64, u64, u64);
u64 F_14218A740_sub_1421674D5(u64, u64, u64, u64);
u64 F_1404E0940_sub_142167521(u64, u64, u64, u64);
extern u8 g_rip_14290F321;
u64 F_14051B51C_sub_142167B40(u64, u64, u64, u64);
u64 F_140209E60_sub_142168020(u64, u64, u64, u64);
u64 F_142189D80_sub_142168020(u64, u64, u64, u64);
u64 F_140209E60_sub_142168090(u64, u64, u64, u64);
u64 F_14051B51C_sub_142168090(u64, u64, u64, u64);
u64 F_14020A000_sub_142168217(u64, u64, u64, u64);
u64 F_1404FDF10_sub_142168217(u64, u64, u64, u64);
u64 F_142168460_sub_142168217(u64, u64, u64, u64);
u64 F_14218BB70_sub_142168217(u64, u64, u64, u64);
u64 F_14218E3A0_sub_142168217(u64, u64, u64, u64);
extern u8 g_rip_1432A2A00;
extern u8 g_rip_1432A2670;
u64 F_1404E0940_sub_142168420(u64, u64, u64, u64);
u64 F_140209E60_sub_1421686C8(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142169D30(u64, u64, u64, u64);
u64 F_142169EB0_sub_142169D30(u64, u64, u64, u64);
u64 F_142169F70_sub_142169D30(u64, u64, u64, u64);
u64 F_14218CBB0_sub_142169D30(u64, u64, u64, u64);
u64 F_14218E210_sub_142169D30(u64, u64, u64, u64);
u64 F_14218F140_sub_142169D30(u64, u64, u64, u64);
extern u8 g_rip_142C4EA40;
u64 F_14020AD90_sub_14216C540(u64, u64, u64, u64);
extern u8 g_rip_14290F961;
extern u8 g_rip_14290F960;
extern u8 g_rip_14290F9C8;
u64 F_14020A000_sub_14216CB00(u64, u64, u64, u64);
u64 F_14216BE60_sub_14216CB00(u64, u64, u64, u64);
u64 F_14218F6B0_sub_14216F510(u64, u64, u64, u64);
extern u8 g_rip_14290FC38;
extern u8 g_rip_14290FC70;
u64 F_14020A000_sub_14216F940(u64, u64, u64, u64);
u64 F_1403DD810_sub_14216F940(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14216F940(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14216F940(u64, u64, u64, u64);
u64 F_1403DF430_sub_14216F940(u64, u64, u64, u64);
u64 F_1403DF700_sub_14216F940(u64, u64, u64, u64);
u64 F_14216F5F0_sub_14216F940(u64, u64, u64, u64);
u64 F_1421CCE20_sub_14216F940(u64, u64, u64, u64);
u64 F_1421793E0_sub_142170646(u64, u64, u64, u64);
u64 F_142176660_sub_142170AA0(u64, u64, u64, u64);
u64 F_18EF38E66_sub_142171960(u64, u64, u64, u64);
u64 F_142166C90_sub_1421792F9(u64, u64, u64, u64);
extern u8 g_rip_1432A3880;
extern u8 g_rip_1432A3AE8;
extern u8 g_rip_1432A3AF0;
u64 F_140209E60_sub_14217DEC0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14217DEC0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14217DEC0(u64, u64, u64, u64);
extern u8 g_rip_1432A3870;
u64 F_140209E60_sub_14217E45E(u64, u64, u64, u64);
u64 F_1404E0940_sub_14217E45E(u64, u64, u64, u64);
extern u8 g_rip_1432A2A20;
u64 F_1404E0940_sub_14217E490(u64, u64, u64, u64);

u64 sub_14214061A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_142142506(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x88ULL);
    rdx = (u64)(u32)(rax + 0xb);
    return rax;
}

u64 sub_142142520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_142142522;
    L_142142522:;
    rdi = (u64)(rax);
    r9 = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(r13);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_142144460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx);
    return rax;
}

u64 sub_142145280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3774b72d) = (u8)((*(u8*)(rbx - 0x3774b72d)) - 1); zf = ((u8)(*(u8*)(rbx - 0x3774b72d)) == 0);
    rax = F_1403DD7C0_sub_142145280(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_142145280(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_142145280(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1421452E3;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421452CA;
    rcx = (u64)(rbx + 0x58);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421452BF;
    rdi = (u64)(0xffffffffffffffffULL);
    L_1421452B6:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421452B6;
    L_1421452BF:;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1401FFF20_sub_142145280(rcx, rdx, r8, r9);
    L_1421452CA:;
    rcx = (u64)(rbx + 8);
    r8 = (u64)(rbx);
    r9 = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rax = F_142144470_sub_142145280(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_1421452E3:;
    rcx = (u64)(rsp + 0x30);
    rax = F_14213BE90_sub_142145280(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r11 = (u64)(rsp + 0x300);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rax = (u64)((u64)(&g_rip_1425F1A58));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    *(u16*)(rsp + rdx + 0x20) = (u16)(rax);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421488BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rax = (u64)(rbp - 0x68);
    *(u16*)(rsp + 0x78) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    rax = (u64)((u64)(&g_rip_14290C980));
    *(u16*)(rbp - 0x80) = (u16)(0ULL);
    r8 = (u64)(u32)(0x1cfULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421488BF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DD7C0_sub_1421488BF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_1421488BF(rcx, rdx, r8, r9);
    goto L_142148997;
    rax = (u64)((u64)(&g_rip_14290CCB0));
    r8 = (u64)(u32)(0x1c8ULL);
    goto L_14214894C;
    rax = (u64)((u64)(&g_rip_14290CC70));
    r8 = (u64)(u32)(0x1afULL);
    goto L_14214894C;
    rax = (u64)((u64)(&g_rip_14290CC48));
    r8 = (u64)(u32)(0x1a6ULL);
    L_14214894C:;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rax = (u64)(rbp - 0x68);
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    rax = (u64)((u64)(&g_rip_14290C980));
    *(u16*)(rsp + 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(0ULL);
    *(u16*)(rbp - 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421488BF(rcx, rdx, r8, r9);
    L_142148997:;
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DF700_sub_1421488BF(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DDBD0_sub_1421488BF(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x200));
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rax + 0xa0) = (u8)(0ULL);
    return F_142148857_sub_1421488BF(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x2e8ULL)));
    zf = ((u64)(((rsp) + (0x2e8ULL))) == 0); sf = ((u64)(((rsp) + (0x2e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142149728(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403DDBD0_sub_142149728(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14214BA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x60) = (u16)(r9);
    *(u16*)(rcx + 0x68) = (u16)(r9);
    *(u16*)(rcx + 0x70) = (u16)(r9);
    *(u16*)(rcx + 0x78) = (u16)(r9);
    *(u16*)(rcx + 0x80) = (u16)(r9);
    *(u16*)(rcx + 0x88) = (u16)(r9);
    return rax;
    return rax;
}

u64 sub_14214BD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u16*)(rbx + 0x50) = (u16)(((*(u16*)(rbx + 0x50)) + (rdx)));
    zf = ((u16)(((*(u16*)(rbx + 0x50)) + (rdx))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x50)) + (rdx))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14214BE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 3));
    rcx = (u64)(((rcx) << (8ULL)));
    zf = ((u64)(((rcx) << (8ULL))) == 0); sf = ((u64)(((rcx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x38) = (u16)(rcx);
    rax = (u64)(u32)(*(u8*)(rbp + 4));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14214BF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14290D0E8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214BF27;
    rax = F_14020A000_sub_14214BF00(rcx, rdx, r8, r9);
    L_14214BF27:;
    rcx = (u64)(*(u16*)(rbx + 0x68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214BF35;
    rax = F_14020A000_sub_14214BF00(rcx, rdx, r8, r9);
    L_14214BF35:;
    rax = (u64)((u64)(&g_rip_1426A4070));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214BF52;
    rdx = (u64)(u32)(0x98ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14214BF00(rcx, rdx, r8, r9);
    L_14214BF52:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14214C719(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r12 + 0x13));
    return rax;
}

u64 sub_14214DAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214DB51;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_14214DB00:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_14214FDD0_sub_14214DAE0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_14214DB2E;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14214DAE0(rcx, rdx, r8, r9);
    L_14214DB2E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E890));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14214DAE0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214DB00;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14214DB51:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14214DCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x68))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x68))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x68))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x68)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1403DD9A0_sub_14214DCF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax);
    rax = F_1403DD810_sub_14214DCF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14214DCF0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    r14 = (u64)((u64)(&g_rip_1426B0078));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rax = F_1403DDC60_sub_14214DCF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_14290D73C));
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x68))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x68)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x68)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) - (*(u16*)(rsp + 0x68))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rsp + 0x68))); cf = ((u64)(rax) < (u64)(*(u16*)(rsp + 0x68))); sf = ((u64)(((rax) - (*(u16*)(rsp + 0x68)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1403DD9A0_sub_14214DCF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14214EDA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x1809d) = (u8)(((*(u8*)(rbx + 0x1809d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x1809d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1809d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x491e75db) = (u8)(((*(u8*)(rbp + 0x491e75db)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x491e75db)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x491e75db)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rsi + 8) = (u16)(rax);
    return rax;
}

u64 sub_142150BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142150CCE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1401FFF20_sub_142150CCE(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1421513A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x39ULL)));
    zf = ((u8)((((u8)(rax)) + (0x39ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x39ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1425F1A48));
    *(u16*)(rdi + 0x80) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142154F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142154F80:;
    rcx = (u64)(*(u16*)(rdi - 8));
    rdi = (u64)(rdi - 8);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142154F9A;
    rdx = (u64)(u32)(0x18ULL);
    rax = F_140209E60_sub_142154F80(rcx, rdx, r8, r9);
    L_142154F9A:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142154F80;
    rdx = (u64)(u32)(0x4008ULL);
    rcx = (u64)(rsi);
    rax = F_140209E60_sub_142154F80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142155F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142155F30:;
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(u32)((u32)(r10));
    rdx = (u64)(r11);
    rcx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    goto L_142155F89;
    *(u16*)(&g_rip_1432A2658) = (u16)((*(u16*)(&g_rip_1432A2658)) + 1); zf = ((u16)(*(u16*)(&g_rip_1432A2658)) == 0);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_142155F6D;
    rcx = (u64)(u32)(0x1f4ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0298)))(rcx, rdx, r8, r9);
    L_142155F6D:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142155F87;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x78));
    r11 = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    goto L_142155F30;
    L_142155F87:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142155F89:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142155F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    return F_142155F30_sub_142155F80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142156140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1432A2658) = (u16)((*(u16*)(&g_rip_1432A2658)) + 1); zf = ((u16)(*(u16*)(&g_rip_1432A2658)) == 0);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14215615E;
    rcx = (u64)(u32)(0x1f4ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0298)))(rcx, rdx, r8, r9);
    L_14215615E:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142156177;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    r10 = (u64)(*(u16*)(rsp + 0x60));
    r11 = (u64)(*(u16*)(rsp + 0x58));
    return F_142156130_sub_142156140(rcx, rdx, r8, r9);
    L_142156177:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421561C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    return F_142156197_sub_1421561C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142156980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_142162610_sub_142156980(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14290E128));
    *(u16*)(rdi) = (u16)(rax);
    rbx = (u64)(rdi + 0xa0);
    *(u16*)(rdi + 0x90) = (u16)(rbp);
    *(u16*)(rdi + 0x98) = (u16)((u32)(rbp));
    rsi = (u64)(u32)(rbp + 0x10);
    L_1421569C0:;
    rcx = (u64)(rbx);
    rax = F_1404E0920_sub_142156980(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbp);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421569C0;
    rcx = (u64)(rdi + 0x1a0);
    rdx = (u64)((u64)(&g_rip_142BDD6E0));
    rax = F_142290F40_sub_142156980(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1d8) = (u16)(rbp);
    rcx = (u64)(rdi + 0x1f0);
    *(u16*)(rdi + 0x1e0) = (u16)(rbp);
    *(u16*)(rdi + 0x1e8) = (u16)(rbp);
    rax = F_1404E0920_sub_142156980(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x1f8);
    rax = F_1404F1340_sub_142156980(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x200) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x208) = (u16)((u16)(rbp));
    *(u16*)(rdi + 0x20c) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x210) = (u16)(rbp);
    *(u16*)(rdi + 0x218) = (u16)(rbp);
    *(u16*)(rdi + 0x220) = (u16)((u32)(rbp));
    *(u8*)(rdi + 0x224) = (u8)((u8)(rbp));
    *(u16*)(rdi + 0x228) = (u16)((u32)(rbp));
    rax = F_142162C10_sub_142156980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142156AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_142156AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14290E128));
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rax = F_142162D70_sub_142156AD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x1d8);
    rax = F_142292B20_sub_142156AD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x1f8);
    rax = F_1404F1360_sub_142156AD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x1f0);
    rax = F_1401FE120_sub_142156AD0(rcx, rdx, r8, r9);
    rbx = (u64)(rsi + 0x1a0);
    rcx = (u64)(rbx);
    rax = F_142290F70_sub_142156AD0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x10ULL);
    L_142156B20:;
    rbx = (u64)(((rbx) - (0x10ULL)));
    zf = ((u64)(rbx) == (u64)(0x10ULL)); cf = ((u64)(rbx) < (u64)(0x10ULL)); sf = ((u64)(((rbx) - (0x10ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_142156AD0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142156B20;
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142162760_sub_142156AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142158F97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x170) = (u16)(r15);
    return rax;
}

u64 sub_142159E8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    rax = (u64)(u32)(*(u16*)(r10 + 0x12c));
    *(u16*)(rdx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x1c) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x1c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159EA7;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159EA7:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x130));
    *(u16*)(rdx + 0x20) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x20) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159EBE;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159EBE:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x134));
    *(u16*)(rdx + 0x24) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x24) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x24)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159ED5;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159ED5:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x138));
    *(u16*)(rdx + 0x28) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x28) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159EEC;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159EEC:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x13c));
    *(u16*)(rdx + 0x2c) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x2c) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x2c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159F03;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159F03:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x140));
    *(u16*)(rdx + 0x30) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x30) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159F1A;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159F1A:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x144));
    *(u16*)(rdx + 0x34) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x34) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x34)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159F31;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159F31:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x148));
    *(u16*)(rdx + 0x38) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x38) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159F48;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159F48:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x14c));
    *(u16*)(rdx + 0x3c) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x3c) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x3c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159F5F;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159F5F:;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142159F68;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142159F68:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421630D0_sub_142159E8D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14215A0B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5d) = (u8)(((*(u8*)(rcx + 0x5d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_14215AC9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_14215B140_sub_14215AC9B(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rax));
    *(u16*)(rdi + 0x98) = (u16)(((*(u16*)(rdi + 0x98)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rdi + 0x98)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x98)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14215AD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x390);
    return rax;
}

u64 sub_14215B540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14215BC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x138));
    rcx = (u64)(rdi);
    r14 = (u64)(u32)((u8)(r9));
    rsi = (u64)(r8);
    rax = F_142162850_sub_14215BC30(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_142165AF0_sub_14215BC30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + rbx*8 + 8));
    r8 = (u64)(rsp + 0x50);
    r9 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_14215E5A0));
    rax = F_1421561D0_sub_14215BC30(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14215C220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    r14 = (u64)(rcx);
    rbx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215C2E3;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14215C2CD;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_14215C260:;
    rdi = (u64)(*(u16*)(rdx + rbp*8));
    rax = (u64)(rdx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215C2B7;
    L_14215C270:;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)(rdi + 0x30);
    rax = (u64)(*(u16*)(rdx));
    rsi = (u64)(*(u16*)(rdi));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(rdi + 0x20);
    *(u16*)(rdx + 8) = (u16)(rdx);
    *(u16*)(rdx) = (u16)(rdx);
    rax = F_1404E3210_sub_14215C220(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14215C270;
    rdx = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(rdx);
    L_14215C2B7:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14215C260;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_14215C2CD:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14 + 0x10) = (u16)(0ULL);
    L_14215C2E3:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14215C6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_14215CC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(r9);
    rbx = (u64)(r8);
    r13 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14215CC7D;
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14215CC7D;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    L_14215CC40:;
    r14 = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(9ULL);
    r15 = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1404FFC70_sub_14215CC00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14215CC67;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r15);
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    goto L_14215CC71;
    L_14215CC67:;
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r14);
    { u64 _a = (u64)(rsi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    L_14215CC71:;
    r14 = (u64)(rdi + 8);
    if (zf) goto L_14215CC82;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14215CC40;
    L_14215CC7D:;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    L_14215CC82:;
    r13 = (u64)(((r13) - (rsi)));
    zf = ((u64)(r13) == (u64)(rsi)); cf = ((u64)(r13) < (u64)(rsi)); sf = ((u64)(((r13) - (rsi))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi);
    r13 = (u64)(((long long)(r13) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r13) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r13) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rdi = (u64)(r13*8);
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14215CC00(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (rdi)));
    zf = ((u64)(((r14) + (rdi))) == 0); sf = ((u64)(((r14) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rbx)));
    zf = ((u64)(r12) == (u64)(rbx)); cf = ((u64)(r12) < (u64)(rbx)); sf = ((u64)(((r12) - (rbx))) >> (63)) & 1; of = 0;
    r12 = (u64)(((long long)(r12) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rdi = (u64)(r12*8);
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14215CC00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi + r14);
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
    return rax;
}

u64 sub_14215CCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rbx)));
    zf = ((u64)(r12) == (u64)(rbx)); cf = ((u64)(r12) < (u64)(rbx)); sf = ((u64)(((r12) - (rbx))) >> (63)) & 1; of = 0;
    r12 = (u64)(((long long)(r12) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rdi = (u64)(r12*8);
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14215CCA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi + r14);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14215CDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rdx = (u64)(rsi);
    rcx = (u64)(r15);
    rax = F_14215CC00_sub_14215CDD0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsp + 0x60));
    goto L_14215CDF6;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(r8) = (u16)(rax);
    L_14215CDF6:;
    rax = (u64)(r12);
    rax = (u64)(((rax) - (r13)));
    zf = ((u64)(rax) == (u64)(r13)); cf = ((u64)(rax) < (u64)(r13)); sf = ((u64)(((rax) - (r13))) >> (63)) & 1; of = 0;
    r13 = (u64)(r10 + r14);
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_14215CE68;
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10 + r15);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    r9 = (u64)(u32)((u8)(rbx));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    r8 = (u64)(r13);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax*8);
    rsi = (u64)(rdi + r15);
    rdx = (u64)(rsi);
    rax = F_14215CCE0_sub_14215CDD0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + r14);
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(r12);
    rcx = (u64)(rsi);
    rax = F_14215CCE0_sub_14215CDD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(r12);
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rdx = (u64)(rsi);
    rax = F_14215CC00_sub_14215CDD0(rcx, rdx, r8, r9);
    goto L_14215CE74;
    L_14215CE68:;
    rax = (u64)(r10 + r15);
    rax = (u64)(*(u16*)(r10 + r15));
    *(u16*)(r13) = (u16)(rax);
    L_14215CE74:;
    r9 = (u64)(r14 + rbp*8);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rax = F_14215CC00_sub_14215CDD0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14215D294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14215E080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14215E086;
    return rax;
    L_14215E086:;
    rdx = (u64)(u32)(*(u8*)(rax + rcx - 1));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14215E098;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14215E098;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    L_14215E098:;
    rax = (u64)(((rax) + (0xeULL)));
    zf = ((u64)(((rax) + (0xeULL))) == 0); sf = ((u64)(((rax) + (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14215E4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215E4AE;
    rax = (u64)(u32)(*(u8*)(rax + 6));
    return rax;
    L_14215E4AE:;
    return rax;
    return rax;
}

u64 sub_14215F819(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + rcx*2);
    *(u16*)(rsp + 0x50) = (u16)(r8);
    rcx = (u64)(rax + rax*8);
    rdx = (u64)(rdx + rcx*2);
    *(u16*)(rsp + 0x48) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsi + 0x80));
    return rax;
}

u64 sub_142160660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142161360_sub_142160660(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421606E8;
    rax = (u64)((u64)(&g_rip_14290EDD0));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290E870));
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_1427A4C48));
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    r8 = (u64)(u32)(0x426ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_142160660(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_142150A10_sub_142160660(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DD9A0_sub_142160660(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_142160660(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDBD0_sub_142160660(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    return F_14216108E_sub_142160660(rcx, rdx, r8, r9);
    L_1421606E8:;
    rcx = (u64)(r12);
    rax = F_14053A4F4_sub_142160660(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rdi));
    r9 = (u64)(r12);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x58);
    return rax;
}

u64 sub_142162850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 7));
    r8 = (u64)(u32)(*(u8*)(rcx + 8));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 6));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 5));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 4));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 3));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 2));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421655CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4cULL)));
    zf = ((u8)((((u8)(rax)) + (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rax));
    return F_142164CC0_sub_1421655CD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421655E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u8*)(rsp + 8));
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((long long)(r8) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return F_142164CC0_sub_1421655E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142166B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xaULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xaULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xaULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14020A000_sub_142166B70(rcx, rdx, r8, r9);
    rcx = (u64)(r13);
    rax = F_14020A000_sub_142166B70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    return F_1421668F8_sub_142166B70(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142167210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r8);
    return rax;
    return rax;
}

u64 sub_1421674D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_14218A740_sub_1421674D5(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142167509;
    L_1421674F0:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421674F0;
    L_142167509:;
    rcx = (u64)(rdi + 0x20);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142167521(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1404E0940_sub_142167521(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142167530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r15 = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rbx = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rdi = (u64)((u64)(&g_rip_14290F321));
    return rax;
}

u64 sub_142167B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x5e) = (u8)(((*(u8*)(rcx + 0x5e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14051B51C_sub_142167B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142168020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142168049;
    rcx = (u64)(rbx);
    rax = F_142189D80_sub_142168020(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x48ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_142168020(rcx, rdx, r8, r9);
    L_142168049:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142168090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_142168090(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14051B51C_sub_142168090(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142168217(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 0xa8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142168297;
    rdi = (u64)(*(u16*)(rcx - 8));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(rcx - 8);
    rax = (u64)(rdi + rdi*4);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216827E;
    rbx = (u64)(rcx + 0x20);
    rbx = (u64)(rbx + rax*8);
    L_142168250:;
    rdx = (u64)(*(u16*)(rbx - 0x28));
    rbx = (u64)(((rbx) - (0x28ULL)));
    zf = ((u64)(rbx) == (u64)(0x28ULL)); cf = ((u64)(rbx) < (u64)(0x28ULL)); sf = ((u64)(((rbx) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142168268;
    rcx = (u64)(rbx);
    rax = F_142168460_sub_142168217(rcx, rdx, r8, r9);
    L_142168268:;
    rcx = (u64)(*(u16*)(rbx - 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142168276;
    rax = F_14020A000_sub_142168217(rcx, rdx, r8, r9);
    L_142168276:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142168250;
    rdi = (u64)(*(u16*)(r14));
    L_14216827E:;
    rdx = (u64)(rdi + rdi*4);
    rcx = (u64)(r14);
    rdx = (u64)(rdx*8 + 8);
    rax = F_1404FDF10_sub_142168217(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    L_142168297:;
    rcx = (u64)(*(u16*)(rsi + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421682A8;
    rax = F_14020A000_sub_142168217(rcx, rdx, r8, r9);
    L_1421682A8:;
    rcx = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421682B6;
    rax = F_14020A000_sub_142168217(rcx, rdx, r8, r9);
    L_1421682B6:;
    rdx = (u64)(u32)(0x128ULL);
    rcx = (u64)(rsi);
    rax = F_14218BB70_sub_142168217(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14218E3A0_sub_142168217(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14216835A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1432A2A00));
    return rax;
}

u64 sub_142168390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421683AF;
    L_1421683A0:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x380));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421683A0;
    L_1421683AF:;
    r9 = (u64)(*(u16*)(rax + 0x380));
    return rax;
}

u64 sub_142168420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1432A2A00));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142168420(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432A2670));
    rcx = (u64)((u64)(&g_rip_1432A2A00));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432A2670) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142168420(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421686C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r8);
    rax = F_140209E60_sub_1421686C8(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432A2A00));
    return rax;
}

u64 sub_142168888(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x228) = (u16)(r8);
    *(u16*)(r8 + 0x230) = (u16)(rax);
    rax = (u64)(rdx + 0x268);
    *(u16*)(r8 + 0x260) = (u16)(r8);
    *(u16*)(r8 + 0x268) = (u16)(rax);
    rax = (u64)(rdx + 0x2a0);
    *(u16*)(r8 + 0x298) = (u16)(r8);
    *(u16*)(r8 + 0x2a0) = (u16)(rax);
    rax = (u64)(rdx + 0x2d8);
    *(u16*)(r8 + 0x2d0) = (u16)(r8);
    *(u16*)(r8 + 0x2d8) = (u16)(rax);
    rax = (u64)(rdx + 0x310);
    *(u16*)(r8 + 0x308) = (u16)(r8);
    *(u16*)(r8 + 0x310) = (u16)(rax);
    *(u16*)(r8 + 0x340) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r8 + 0x348) = (u16)(rax);
    *(u16*)(r8 + 0x378) = (u16)(r8);
    *(u16*)(rbx) = (u16)(r8);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142169D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = F_14218F140_sub_142169D30(rcx, rdx, r8, r9);
    goto L_142169D57;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_14218E210_sub_142169D30(rcx, rdx, r8, r9);
    goto L_142169D57;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_14218CBB0_sub_142169D30(rcx, rdx, r8, r9);
    goto L_142169D57;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u8*)(rax) = (u8)(0ULL);
    L_142169D57:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142169DC5;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142169D86;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142169DC5;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142169DC5;
    rax = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(*(u16*)(rax + 0x160));
    goto L_142169D91;
    L_142169D86:;
    rax = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(*(u16*)(rax + 0x98));
    L_142169D91:;
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142169DD2;
    L_142169DA1:;
    rax = (u64)(u32)(0xdULL);
    L_142169DA6:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142169DC5:;
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    L_142169DD2:;
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r9 = (u64)(rsi + r14);
    rax = (u64)(rsp + 0x70);
    rdx = (u64)(r15);
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = F_142169F70_sub_142169D30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142169DA6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142169DA1;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142169E5C;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    r9 = (u64)(rsp + 0x90);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_142169F70_sub_142169D30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142169DA6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142169DA1;
    L_142169E5C:;
    rcx = (u64)(rbx);
    rax = F_142169EB0_sub_142169D30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_142169D30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rcx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142169DA6;
    return rax;
}

u64 sub_14216C540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C4EA40));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14216C540(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    return rax;
}

u64 sub_14216C590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_14290F961));
    return rax;
}

u64 sub_14216C630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x50) = (u16)(0x10ULL);
    *(u16*)(rbx + 0x58) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x60) = (u16)(rdi);
    *(u8*)(rbx + 0x68) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rdi));
    *(u16*)(rsi) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi));
    goto L_14216C65B;
    *(u16*)(rsi) = (u16)(rdi);
    L_14216C65B:;
    rax = (u64)(u32)(*(u8*)(r14));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(r14 + 8));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rcx + 0x50) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14216C95F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(r13 + 0x6c));
    if (!zf) goto L_14216C96D;
    *(u16*)(r13 + 0x58) = (u16)((u32)(rcx));
    *(u16*)(r13 + 0x6c) = (u16)((u32)(rcx));
    L_14216C96D:;
    rax = (u64)((u64)(&g_rip_14290F9C8));
    *(u16*)(rbp - 0x68) = (u16)(rcx);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290F960));
    rax = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_14216CB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14216BE60_sub_14216CB00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x78));
    rbx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216CB16;
    rax = F_14020A000_sub_14216CB00(rcx, rdx, r8, r9);
    L_14216CB16:;
    rcx = (u64)(*(u16*)(rbp - 0x80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216CB24;
    rax = F_14020A000_sub_14216CB00(rcx, rdx, r8, r9);
    L_14216CB24:;
    r15 = (u64)(u32)(*(u8*)(rsp + 0x30));
    { u8 _r = (u8)(*(u8*)(r14)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14216D5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rax) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14216D603:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rax) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14216D603;
    return rax;
}

u64 sub_14216EBA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000000ULL);
    *(u16*)(rcx + 0x98) = (u16)(1ULL);
    *(u16*)(rcx + 0xc8) = (u16)(r8);
    *(u16*)(rcx + 0xd0) = (u16)(r8);
    *(u16*)(rcx + 0xd8) = (u16)(r8);
    *(u16*)(rcx + 0xe0) = (u16)(r8);
    *(u16*)(rcx + 0xc0) = (u16)(1ULL);
    return rax;
    return rax;
}

u64 sub_14216F510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F521;
    rcx = (u64)(rsp + 0x30);
    rax = F_14218F6B0_sub_14216F510(rcx, rdx, r8, r9);
    L_14216F521:;
    rbx = (u64)(*(u16*)(rsp + 0x2180));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x2130ULL)));
    zf = ((u64)(((rsp) + (0x2130ULL))) == 0); sf = ((u64)(((rsp) + (0x2130ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_14216F940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x347413fe) = (u8)((*(u8*)(rbx + 0x347413fe)) + 1); zf = ((u8)(*(u8*)(rbx + 0x347413fe)) == 0);
    r13 = (u64)((r13) + 1); zf = ((u64)(r13) == 0);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F956;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_14216F940(rcx, rdx, r8, r9);
    L_14216F956:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    { u64 _a = (u64)(r13), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14216F973;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14216F5F0_sub_14216F940(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F973;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_14216F940(rcx, rdx, r8, r9);
    L_14216F973:;
    rax = (u64)(u32)((u32)(rsi));
    goto L_14216F9FC;
    rdi = (u64)(u32)(0x13ULL);
    goto L_14216F9ED;
    rax = (u64)((u64)(&g_rip_14290FC70));
    *(u16*)(rbp - 0x18) = (u16)(2ULL);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    r8 = (u64)(u32)(0x49ULL);
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14290FC38));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = F_1403DF430_sub_14216F940(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rbp - 0x40);
    rax = F_1421CCE20_sub_14216F940(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x250));
    rcx = (u64)(rax);
    rax = F_1403DD9A0_sub_14216F940(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = F_1403DD810_sub_14216F940(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_14216F940(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_14216F940(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0xffffffffULL);
    L_14216F9ED:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F9FA;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_14216F940(rcx, rdx, r8, r9);
    L_14216F9FA:;
    rax = (u64)(u32)((u32)(rdi));
    L_14216F9FC:;
    r11 = (u64)(rsp + 0x320);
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

u64 sub_142170350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x74b7ef85) = (u8)((*(u8*)(rdi - 0x74b7ef85)) + 1); zf = ((u8)(*(u8*)(rdi - 0x74b7ef85)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142170646(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    *(u16*)(rax + 0x48) = (u16)(rdx);
    rcx = (u64)(u32)(*(u16*)(r14 + 0x50));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142170664;
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rax + 0x818) = (u16)((u32)(rcx));
    L_142170664:;
    rcx = (u64)(*(u16*)(r14 + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142170678;
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rax + 0x5f8) = (u16)(rcx);
    L_142170678:;
    rcx = (u64)(*(u16*)(r14 + 0x68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217068C;
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rax + 0x820) = (u16)(rcx);
    L_14217068C:;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(*(u16*)(rdx + 0x48));
    r9 = (u64)(rdx + 0x28);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(rdx + 0x10);
    rax = (u64)(*(u16*)(rdx + 0x40));
    rcx = (u64)(rdx + 0x50);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_1421793E0_sub_142170646(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142170720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(*(u16*)(rax + 0x50));
    return rax;
}

u64 sub_142170AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(rax - 1);
    rax = F_142176660_sub_142170AA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142171960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_18EF38E66_sub_142171960(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x1a8) = (u16)((u32)(rsi));
    r15 = (u64)(rbp - 0x20);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    return rax;
}

u64 sub_1421790DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x100) = (u16)(rbp);
    *(u16*)(rbx + 0x108) = (u16)(rbp);
    *(u16*)(rbx + 0x110) = (u16)(rbp);
    *(u16*)(rbx + 0x118) = (u16)(rbp);
    *(u16*)(rbx + 0x120) = (u16)(rbp);
    *(u16*)(rbx + 0x128) = (u16)(rbp);
    *(u16*)(rbx + 0x130) = (u16)(rbp);
    *(u16*)(rbx + 0x138) = (u16)(rbp);
    *(u16*)(rbx + 0x140) = (u16)(rbp);
    *(u16*)(rbx + 0x148) = (u16)(rbp);
    *(u16*)(rbx + 0x150) = (u16)(rbp);
    *(u16*)(rbx + 0x158) = (u16)(rbp);
    *(u16*)(rbx + 0x160) = (u16)(rbp);
    *(u16*)(rbx + 0x168) = (u16)(rbp);
    *(u16*)(rbx + 0x170) = (u16)(rbp);
    return rax;
}

u64 sub_1421792F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_142166C90_sub_1421792F9(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x30ULL);
    return rax;
}

u64 sub_14217DEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1432A3AF0));
    rax = F_1404E0910_sub_14217DEC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217DFA4;
    *(u16*)(rax + 0x268) = (u16)(((*(u16*)(rax + 0x268)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0x268)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x268)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14217DFA4;
    r8 = (u64)(*(u16*)(rbx + 0x90));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432A3AE8));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14217DF1F;
    L_14217DF10:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x260));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14217DF10;
    L_14217DF1F:;
    r9 = (u64)(*(u16*)(rax + 0x260));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217DF34;
    *(u16*)(rcx + 0x260) = (u16)(r9);
    goto L_14217DF3B;
    L_14217DF34:;
    *(u16*)(&g_rip_1432A3AE8) = (u16)(r9);
    L_14217DF3B:;
    *(u16*)(rax + 0x260) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432A3880));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217DF86;
    L_14217DF50:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x90)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14217DF7B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217DF6C;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14217DF7E;
    L_14217DF6C:;
    *(u16*)(&g_rip_1432A3880) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14217DF7E;
    L_14217DF7B:;
    rdx = (u64)(rcx);
    L_14217DF7E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14217DF50;
    L_14217DF86:;
    rdx = (u64)(u32)(0x270ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_14217DEC0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432A3AF0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14217DEC0(rcx, rdx, r8, r9);
    L_14217DFA4:;
    rax = (u64)(*(u16*)(&g_rip_1432A3880));
    rcx = (u64)((u64)(&g_rip_1432A3AF0));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432A3880) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14217DEC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14217E45E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140209E60_sub_14217E45E(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432A3870));
    rax = F_1404E0940_sub_14217E45E(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14217E47C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14217E490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432A2A20) = (u16)(rbx);
    rax = F_1404E0940_sub_14217E490(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14217FD1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217FD2C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14217FD2C:;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    return rax;
}

extern u8 g_rip_14290B2C0;
extern u8 g_rip_14290B2C1;
u64 F_140209CE0_sub_142140440(u64, u64, u64, u64);
u64 F_1421404A5_sub_142140440(u64, u64, u64, u64);
extern u8 g_rip_14290C080;
extern u8 g_rip_14290C0E4;
extern u8 g_rip_142C212B0;
u64 F_14020A000_sub_142143F90(u64, u64, u64, u64);
u64 F_14020AD90_sub_142143F90(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142143F90(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142143F90(u64, u64, u64, u64);
u64 F_1403DF430_sub_142143F90(u64, u64, u64, u64);
u64 F_1403DF700_sub_142143F90(u64, u64, u64, u64);
u64 F_142143F63_sub_142143F90(u64, u64, u64, u64);
extern u8 g_rip_14290B168;
extern u8 g_rip_14290B170;
extern u8 g_rip_14290B360;
extern u8 g_rip_14290B3C8;
extern u8 g_rip_14290B3D8;
u64 F_1401FFF20_sub_142145180(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_142145180(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142145180(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142145180(u64, u64, u64, u64);
u64 F_1403DF430_sub_142145180(u64, u64, u64, u64);
u64 F_1403DF700_sub_142145180(u64, u64, u64, u64);
u64 F_1403DFA50_sub_142145180(u64, u64, u64, u64);
u64 F_140536754_sub_142145180(u64, u64, u64, u64);
u64 F_14213B890_sub_142145180(u64, u64, u64, u64);
u64 F_14213BE90_sub_142145180(u64, u64, u64, u64);
u64 F_142140240_sub_142145180(u64, u64, u64, u64);
u64 F_142144470_sub_142145180(u64, u64, u64, u64);
extern u8 g_rip_142C4E790;
extern u8 g_rip_142C4E791;
u64 F_14020ACA0_sub_142145390(u64, u64, u64, u64);
extern u8 g_rip_14290C240;
extern u8 g_rip_14290C2B8;
extern u8 g_rip_14290C308;
extern u8 g_rip_14290C330;
u64 F_140209CE0_sub_142145AC0(u64, u64, u64, u64);
u64 F_14020A000_sub_142145AC0(u64, u64, u64, u64);
u64 F_1403DC760_sub_142145AC0(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142145AC0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142145AC0(u64, u64, u64, u64);
u64 F_1403DF430_sub_142145AC0(u64, u64, u64, u64);
u64 F_1403DF700_sub_142145AC0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142145AC0(u64, u64, u64, u64);
u64 F_142135900_sub_142145AC0(u64, u64, u64, u64);
u64 F_14214B220_sub_142145AC0(u64, u64, u64, u64);
u64 F_142183480_sub_142145AC0(u64, u64, u64, u64);
u64 F_1421CC860_sub_142145AC0(u64, u64, u64, u64);
extern u8 g_rip_14290C241;
u64 F_140209CE0_sub_142145DC0(u64, u64, u64, u64);
u64 F_14020A000_sub_142145DC0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142145DC0(u64, u64, u64, u64);
extern u8 g_rip_14290CA78;
extern u8 g_rip_14290CAD8;
u64 F_1401FE710_sub_14214800E(u64, u64, u64, u64);
u64 F_140209CE0_sub_14214800E(u64, u64, u64, u64);
u64 F_14020AD90_sub_14214800E(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14214800E(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14214800E(u64, u64, u64, u64);
u64 F_1403DF430_sub_14214800E(u64, u64, u64, u64);
u64 F_1403DF700_sub_14214800E(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14214800E(u64, u64, u64, u64);
u64 F_1421477D0_sub_14214800E(u64, u64, u64, u64);
u64 F_142151180_sub_14214800E(u64, u64, u64, u64);
u64 F_142151AD0_sub_14214800E(u64, u64, u64, u64);
u64 F_1421CC860_sub_14214800E(u64, u64, u64, u64);
extern u8 g_rip_14290DAA8;
u64 F_1404E0940_sub_1421519FE(u64, u64, u64, u64);
extern u8 g_rip_14290E1B0;
extern u8 g_rip_14290E418;
extern u8 g_rip_14290E448;
u64 F_1401FE120_sub_142158E50(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_142158E50(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142158E50(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142158E50(u64, u64, u64, u64);
u64 F_1403DF430_sub_142158E50(u64, u64, u64, u64);
u64 F_1403DF700_sub_142158E50(u64, u64, u64, u64);
u64 F_1404F1360_sub_142158E50(u64, u64, u64, u64);
u64 F_142292090_sub_142158E50(u64, u64, u64, u64);
u64 F_142292130_sub_142158E50(u64, u64, u64, u64);
u64 F_142292860_sub_142158E50(u64, u64, u64, u64);
u64 F_142292B20_sub_142158E50(u64, u64, u64, u64);
extern u8 g_rip_14290E8E0;
u64 F_1403DD9A0_sub_142161240(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142161240(u64, u64, u64, u64);
u64 F_1403DF430_sub_142161240(u64, u64, u64, u64);
u64 F_1403DF700_sub_142161240(u64, u64, u64, u64);
u64 F_1404FF610_sub_142161240(u64, u64, u64, u64);
u64 F_140536754_sub_142161240(u64, u64, u64, u64);
u64 F_140539424_sub_142161240(u64, u64, u64, u64);
u64 F_14053AB10_sub_142161240(u64, u64, u64, u64);
u64 F_1404E0910_sub_142166E70(u64, u64, u64, u64);
u64 F_1404E0940_sub_142166E70(u64, u64, u64, u64);
u64 F_142167DC0_sub_142167320(u64, u64, u64, u64);
extern u8 g_rip_14290F400;
u64 F_140209CE0_sub_14216A370(u64, u64, u64, u64);
u64 F_14020A000_sub_14216A370(u64, u64, u64, u64);
extern u8 g_rip_14290F6E0;
extern u8 g_rip_14290F7F0;
u64 F_1403DD810_sub_14216B630(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14216B630(u64, u64, u64, u64);
u64 F_1403DF430_sub_14216B630(u64, u64, u64, u64);
u64 F_1403DF700_sub_14216B630(u64, u64, u64, u64);
u64 F_14216B5E1_sub_14216B630(u64, u64, u64, u64);
u64 F_1421782F0_sub_1421783EA(u64, u64, u64, u64);
u64 F_142179D70_sub_14217D24D(u64, u64, u64, u64);
extern u8 g_rip_1432A3868;

u64 sub_142140440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214049D;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142140495;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_14290B2C1));
    rax = (u64)(u32)(0x44ULL);
    L_142140460:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142140460;
    r8 = (u64)((u64)(&g_rip_14290B2C0));
    *(u16*)(rsp + 0x20) = (u16)(0x166ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_140209CE0_sub_142140440(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    L_142140495:;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return F_1421404A5_sub_142140440(rcx, rdx, r8, r9);
    L_14214049D:;
    rcx = (u64)(rbx + 0x59);
    return rax;
}

u64 sub_1421404B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x48ULL)));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421404CD;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u8*)(rax) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    L_1421404CD:;
    rsi = (u64)(*(u16*)(rbx + 0x28));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142143F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14290C080));
    rax = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x58) = (u16)(r13);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    rax = (u64)((u64)(&g_rip_14290C0E4));
    *(u16*)(rsp + 0x70) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(r13);
    *(u16*)(rbp - 0x80) = (u16)(4ULL);
    rax = F_1403DF430_sub_142143F90(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DD9A0_sub_142143F90(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_142143F90(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_142143F90(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214401D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C212B0));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142143F90(rcx, rdx, r8, r9);
    L_14214401D:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214402A;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_142143F90(rcx, rdx, r8, r9);
    L_14214402A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142143F63_sub_142143F90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142145180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rsp - 0x200);
    rsp = (u64)(((rsp) - (0x300ULL)));
    zf = ((u64)(rsp) == (u64)(0x300ULL)); cf = ((u64)(rsp) < (u64)(0x300ULL)); sf = ((u64)(((rsp) - (0x300ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(rbp - 0x40);
    r8 = (u64)(u32)(0x104ULL);
    rax = F_1403DFA50_sub_142145180(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290B170));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14290B168));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)((u32)(rdi));
    rax = F_14213B890_sub_142145180(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rdi + 0xc);
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(rsp + 0x30);
    rax = F_142140240_sub_142145180(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142145214;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rsp + rcx + 0x30));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + rcx + 0x30) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + rcx + 0x28)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142145214;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + rcx + 0x30) = (u16)((u32)(rax));
    L_142145214:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rsp + rcx + 0x30)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421452A1;
    rax = F_140536754_sub_142145180(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xdeULL);
    *(u16*)(rbp - 0x40) = (u16)(rdi);
    rdx = (u64)((u64)(&g_rip_14290B360));
    *(u16*)(rbp - 0x28) = (u16)(0x200ULL);
    rcx = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    rbx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)((u64)(&g_rip_14290B3D8));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14290B3C8));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)(4ULL);
    rax = F_1403DF430_sub_142145180(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DD9A0_sub_142145180(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142145180(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_142145180(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_142145180(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1421452E3;
    L_1421452A1:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421452CA;
    rcx = (u64)(rbx + 0x58);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421452BF;
    rdi = (u64)(0xffffffffffffffffULL);
    L_1421452B6:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421452B6;
    L_1421452BF:;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1401FFF20_sub_142145180(rcx, rdx, r8, r9);
    L_1421452CA:;
    rcx = (u64)(rbx + 8);
    r8 = (u64)(rbx);
    r9 = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rax = F_142144470_sub_142145180(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_1421452E3:;
    rcx = (u64)(rsp + 0x30);
    rax = F_14213BE90_sub_142145180(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r11 = (u64)(rsp + 0x300);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rax = (u64)((u64)(&g_rip_1425F1A58));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 4)));
    *(u16*)(rsp + rdx + 0x20) = (u16)(rax);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142145390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4E790));
    rcx = (u64)((u64)(&g_rip_142C4E791));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421453C6;
    L_1421453B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421453B0;
    L_1421453C6:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C4E790));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_142145390(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142145500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc4ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc4ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(0x5a1536d01c722645));
    return rax;
}

u64 sub_142145AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x248) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x248);
    rcx = (u64)(rbp + 0x258);
    rax = F_14214B220_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12 + 8));
    rsi = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142145B0D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145AFA;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_142145AFA:;
    *(u16*)(r12 + 8) = (u16)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145B0D;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_142145B0D:;
    rcx = (u64)(*(u16*)(rbp + 0x258));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145B1F;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_142145B1F:;
    { u16 _a = (u16)(*(u16*)(r12 + 8)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142145B9F;
    rax = (u64)((u64)(&g_rip_14290C308));
    *(u16*)(rbp - 0x40) = (u16)(r13);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C240));
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x28) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x40);
    rax = (u64)((u64)(&g_rip_14290C2B8));
    *(u16*)(rbp - 0x20) = (u16)(r13);
    r8 = (u64)(u32)(0x58ULL);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)(4ULL);
    rax = F_1403DF430_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x248));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145B95;
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    L_142145B95:;
    rax = (u64)(u32)(1ULL);
    goto L_142145D88;
    L_142145B9F:;
    rcx = (u64)(*(u16*)(rbp + 0x248));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145BC3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    goto L_142145BC3;
    rdx = (u64)(r12);
    rcx = (u64)(r12 + 8);
    rax = F_142135900_sub_142145AC0(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142145BC3:;
    { u16 _a = (u16)(*(u16*)(r12 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142145D86;
    rsi = (u64)(*(u16*)(rbp + 0x250));
    *(u8*)(rbp - 0x48) = (u8)(1ULL);
    *(u16*)(rbp + 0x248) = (u16)((u32)(r13));
    L_142145BE1:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142145BE1;
    rax = (u64)(u32)(0x811c9dc5ULL);
    L_142145BF0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(r15 + 1);
    rax = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(r15 - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142145BF0;
    rcx = (u64)(r14 + 9);
    *(u16*)(rsp + 0x20) = (u16)(0x18ULL);
    r9 = (u64)(u32)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_14290C240));
    rdx = (u64)(u32)(rdi + 0xb);
    rax = F_140209CE0_sub_142145AC0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_142145AC0(rcx, rdx, r8, r9);
    rax = (u64)(r14 + rbx);
    r8 = (u64)(rbx + 1);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142145C5B;
    L_142145C41:;
    rcx = (u64)(u32)(*(u8*)(rax - 1));
    rdx = (u64)(rax - 1);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142145C53;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142145C5B;
    L_142145C53:;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142145C41;
    L_142145C5B:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142145C66;
    *(u8*)(rax) = (u8)(0x2eULL);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    L_142145C66:;
    rcx = (u64)(0x6769666e6f632fULL);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rbx);
    rax = F_1403DC760_sub_142145AC0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x248);
    *(u16*)(rbp - 0x50) = (u16)(rbx);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbp + 0x250);
    rax = F_142183480_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12 + 0x10));
    rdi = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142145CC1;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145CAE;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_142145CAE:;
    *(u16*)(r12 + 0x10) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145CC1;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_142145CC1:;
    rcx = (u64)(*(u16*)(rbp + 0x250));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145CD3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_142145CD3:;
    { u16 _a = (u16)(*(u16*)(r12 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142145D79;
    rax = (u64)((u64)(&g_rip_14290C330));
    *(u16*)(rbp - 0x40) = (u16)(r13);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C240));
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x28) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x40);
    rax = (u64)((u64)(&g_rip_14290C2B8));
    *(u16*)(rbp - 0x20) = (u16)(r13);
    r8 = (u64)(u32)(0x6fULL);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)(4ULL);
    rax = F_1403DF430_sub_142145AC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DD9A0_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x248));
    rdi = (u64)(rax);
    rax = F_1421CC860_sub_142145AC0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1403DD9A0_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_142145AC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_142145AC0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbp + 0x248));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145D75;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_142145AC0(rcx, rdx, r8, r9);
    L_142145D75:;
    rax = (u64)(u32)((u32)(rdi));
    goto L_142145D88;
    L_142145D79:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145D86;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_142145AC0(rcx, rdx, r8, r9);
    L_142145D86:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142145D88:;
    r14 = (u64)(*(u16*)(rsp + 0x308));
    rdi = (u64)(*(u16*)(rsp + 0x310));
    rsi = (u64)(*(u16*)(rsp + 0x318));
    rbx = (u64)(*(u16*)(rsp + 0x340));
    r15 = (u64)(*(u16*)(rsp + 0x300));
    rsp = (u64)(((rsp) + (0x320ULL)));
    zf = ((u64)(((rsp) + (0x320ULL))) == 0); sf = ((u64)(((rsp) + (0x320ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142145DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(0xffffffffffffffffULL);
    rbp = (u64)(r8);
    rbx = (u64)(rdi);
    rsi = (u64)(rdx);
    r15 = (u64)(rcx);
    L_142145DF0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142145DF0;
    L_142145E00:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142145E00;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14290C241));
    rax = (u64)(u32)(0x44ULL);
    L_142145E20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142145E20;
    rcx = (u64)(rbx + 2);
    *(u16*)(rsp + 0x20) = (u16)(0x18ULL);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14290C240));
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_140209CE0_sub_142145DC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    r14 = (u64)(rax);
    *(u16*)(r15) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142145E6A;
    rax = F_14020A000_sub_142145DC0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    L_142145E6A:;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_142145DC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(r14 + rbx);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142145EAA;
    L_142145E90:;
    rdx = (u64)(u32)(*(u8*)(rcx - 1));
    rax = (u64)(rcx - 1);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142145EA2;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142145EAA;
    L_142145EA2:;
    rcx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142145E90;
    L_142145EAA:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142145EB5;
    *(u8*)(rcx) = (u8)(0x2eULL);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    L_142145EB5:;
    r8 = (u64)(rdi + 1);
    rdx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_142145DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142147BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x7c4e88ULL)));
    zf = ((u32)((((u32)(rax)) + (0x7c4e88ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x7c4e88ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xc5ULL);
    return rax;
}

u64 sub_14214800E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x80)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142148085;
    rsi = (u64)(*(u16*)(r13));
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142148067;
    L_142148020:;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r15)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142148020;
    r13 = (u64)(rsi);
    rcx = (u64)(rsp + 0x78);
    r13 = (u64)(((r13) - (*(u16*)(rsp + 0x78))));
    zf = ((u64)(r13) == (u64)(*(u16*)(rsp + 0x78))); cf = ((u64)(r13) < (u64)(*(u16*)(rsp + 0x78))); sf = ((u64)(((r13) - (*(u16*)(rsp + 0x78)))) >> (63)) & 1; of = 0;
    rdx = (u64)(r15);
    rax = F_1401FE710_sub_14214800E(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142148077;
    r8 = (u64)(r15);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    { u64 _a = (u64)(r13), _b = (u64)(*(u16*)(rbp - 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14214805D;
    rdx = (u64)(rcx + r13);
    rax = F_1404FEE30_sub_14214800E(rcx, rdx, r8, r9);
    goto L_142148077;
    L_14214805D:;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_14214800E(rcx, rdx, r8, r9);
    goto L_142148077;
    L_142148067:;
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x78);
    r15 = (u64)(r14);
    rax = F_1401FE710_sub_14214800E(rcx, rdx, r8, r9);
    L_142148077:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u8*)(rax + r15) = (u8)(0ULL);
    *(u16*)(rbp - 0x80) = (u16)(r15);
    L_142148085:;
    rsi = (u64)(rdi + 0xa8);
    rax = (u64)(u32)(0x811c9dc5ULL);
    L_142148091:;
    r12 = (u64)(u32)((((u32)(r12)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r12)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r12)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx + 1);
    rax = (u64)(u32)(((i32)((u32)(r12)) * (i32)(0x1000193ULL)));
    r12 = (u64)(u32)(*(u8*)(rbx - 1));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142148091;
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0x123ULL);
    r8 = (u64)((u64)(&g_rip_14290C910));
    rcx = (u64)(u32)(0xa8ULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rax = F_140209CE0_sub_14214800E(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421480DE;
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rax);
    rax = F_142151180_sub_14214800E(rcx, rdx, r8, r9);
    goto L_1421480E1;
    L_1421480DE:;
    rax = (u64)(r14);
    L_1421480E1:;
    rdx = (u64)(*(u16*)(rsi));
    *(u16*)(rsi) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421480F7;
    rcx = (u64)(rsi);
    rax = F_1421477D0_sub_14214800E(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    L_1421480F7:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_142151AD0_sub_14214800E(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214818E;
    rdx = (u64)(*(u16*)(rsi));
    *(u16*)(rsi) = (u16)(r14);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214811E;
    rcx = (u64)(rsi);
    rax = F_1421477D0_sub_14214800E(rcx, rdx, r8, r9);
    L_14214811E:;
    rax = (u64)((u64)(&g_rip_14290CAD8));
    *(u16*)(rbp - 0x30) = (u16)(r14);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rax = (u64)(rbp + 8);
    *(u16*)(rbp - 0x18) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = (u64)((u64)(&g_rip_14290C980));
    *(u16*)(rbp - 0x10) = (u16)(r14);
    r8 = (u64)(u32)(0x129ULL);
    *(u16*)(rbp) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(3ULL);
    rax = F_1403DF430_sub_14214800E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1421CC860_sub_14214800E(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DD9A0_sub_14214800E(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DF700_sub_14214800E(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DDBD0_sub_14214800E(rcx, rdx, r8, r9);
    L_14214818E:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421481AC;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14214800E(rcx, rdx, r8, r9);
    L_1421481AC:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421481CB;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14214800E(rcx, rdx, r8, r9);
    L_1421481CB:;
    rbx = (u64)(*(u16*)(rbp + 0x260));
    *(u16*)(rbx) = (u16)(rdi);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421481FE;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14214800E(rcx, rdx, r8, r9);
    L_1421481FE:;
    r12 = (u64)(*(u16*)(rsp + 0x318));
    rax = (u64)(rbx);
    L_142148209:;
    rsp = (u64)(((rsp) + (0x320ULL)));
    zf = ((u64)(((rsp) + (0x320ULL))) == 0); sf = ((u64)(((rsp) + (0x320ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_14290CA78));
    r8 = (u64)(u32)(0xccULL);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rax = (u64)(rbp + 8);
    *(u16*)(rbp - 0x18) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = (u64)((u64)(&g_rip_14290C980));
    *(u16*)(rbp - 8) = (u16)(4ULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(rax);
    *(u16*)(rbp - 0x30) = (u16)(r14);
    *(u16*)(rbp - 0x10) = (u16)(r14);
    rax = F_1403DF430_sub_14214800E(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DF700_sub_14214800E(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DDBD0_sub_14214800E(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142148286;
    *(u16*)(rsi) = (u16)(2ULL);
    L_142148286:;
    *(u16*)(rbx) = (u16)(r14);
    rax = (u64)(rbx);
    goto L_142148209;
    return rax;
}

u64 sub_142148DC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x7c3b47ULL) + (cf ? 1 : 0)));
    rax = (u64)(rbp - 0x48);
    return rax;
}

u64 sub_14214BDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x21) = (u16)(((*(u16*)(rsi + 0x21)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r14 + 0x31) = (u16)((u32)(rax));
    *(u16*)(r14 + 0x35) = (u16)((u16)(rax));
    *(u8*)(r14 + 0x37) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14214E540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsi + 0xc8);
    rcx = (u64)(r14);
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(rbp));
    *(u16*)(rax + 0x20) = (u16)(rbp);
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x78));
    goto L_14214E56C;
    r14 = (u64)(rbp);
    L_14214E56C:;
    rax = (u64)(*(u16*)(r15 + 0x28));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214E579;
    *(u16*)(r14 + 0x38) = (u16)(rax);
    L_14214E579:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(0x4000ULL);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(0x1900000ULL);
    rcx = (u64)(r14);
    r8 = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(r15 + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(rax); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    *(u16*)(r12) = (u16)(r14);
    return rax;
}

u64 sub_14214E9B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(*(u16*)(r13 + 0x48));
    rdx = (u64)(r12 + 0x18);
    r9 = (u64)(u32)((((u32)(r9)) & (0x20ULL)));
    zf = ((u32)((((u32)(r9)) & (0x20ULL))) == 0); sf = ((u32)((((u32)(r9)) & (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp + 8);
    cf = ((u32)((u32)(r9)) >> ((0xaULL) & 31)) & 1;
    r9 = (u64)(u32)((((u32)(r9)) | (1ULL << ((0xaULL) & 31))));
    return rax;
}

u64 sub_142150370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax - 0x73)) * (i32)(5ULL)));
    return rax;
}

u64 sub_142150450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rbx = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x49ULL)));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142150A76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x7bd00dULL) + (cf ? 1 : 0)));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14290DAA8));
    rax = (u64)(rdx);
    return rax;
    return rax;
}

u64 sub_14215130D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rbx)); rbx = (u64)(u32)(*(u16*)(rax + 0x48000000)); *(u16*)(rax + 0x48000000) = (u16)(_xt); }
    return rax;
}

u64 sub_1421517C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(r11 + 0x128);
    r10 = (u64)(rcx + rcx);
    L_1421517D1:;
    rdx = (u64)(((rdx) + (*(u16*)(rax - 0xa8))));
    zf = ((u64)(((rdx) + (*(u16*)(rax - 0xa8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rax - 0xa8)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rax))));
    zf = ((u64)(((r8) + (*(u16*)(rax)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rax)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 0x150);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421517D1;
    { u64 _a = (u64)(r10), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142151810;
    rax = (u64)(r8 + rdx);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215181F;
    r11 = (u64)(*(u16*)(rcx + 0x68));
    L_142151810:;
    rax = (u64)(((long long)(r10) * (long long)(0xa8ULL)));
    rbx = (u64)(*(u16*)(rax + r11 + 0x80));
    L_14215181F:;
    rax = (u64)(r8 + rdx);
    return rax;
}

u64 sub_1421519FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (8ULL)));
    zf = ((u32)((((u32)(r10)) << (8ULL))) == 0); sf = ((u32)((((u32)(r10)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 3));
    r10 = (u64)(u32)((((u32)(r10)) << (8ULL)));
    zf = ((u32)((((u32)(r10)) << (8ULL))) == 0); sf = ((u32)((((u32)(r10)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 4));
    r10 = (u64)(u32)((((u32)(r10)) << (8ULL)));
    zf = ((u32)((((u32)(r10)) << (8ULL))) == 0); sf = ((u32)((((u32)(r10)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r11 + r11*2);
    r8 = (u64)(rcx + rax*4);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142151A8B;
    rdi = (u64)(0x2aaaaaaaaaaaaaabULL);
    L_142151A40:;
    rdx = (u64)(r8);
    rax = (u64)(rdi);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*2);
    { u16 _a = (u16)(*(u16*)(rcx + rax*4)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(rcx + rax*4);
    if (cf) goto L_142151A73;
    if (!zf) goto L_142151A6F;
    { u16 _a = (u16)(*(u16*)(r9 + 4)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_142151A73;
    L_142151A6F:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142151A75;
    L_142151A73:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    L_142151A75:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(r9 + 0xc);
    if (zf) { rax = (u64)(rcx); }
    if (zf) { r8 = (u64)(r9); }
    rcx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142151A40;
    L_142151A8B:;
    rax = (u64)(r11 + r11*2);
    rdx = (u64)(rbx + rax*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142151AAB;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142151AAB;
    { u16 _a = (u16)(*(u16*)(rcx + 4)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142151AAB;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rbx = (u64)(((long long)(rax) * (long long)(0x3cULL)));
    goto L_142151AAD;
    L_142151AAB:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142151AAD:;
    rcx = (u64)(rbp);
    rax = F_1404E0940_sub_1421519FE(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142158E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_142292090_sub_142158E50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x1d8);
    rax = F_142292130_sub_142158E50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_142292B20_sub_142158E50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1404F1360_sub_142158E50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    rax = F_1401FE120_sub_142158E50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1d8);
    rax = F_142292860_sub_142158E50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142158F28;
    rax = (u64)((u64)(&g_rip_14290E418));
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290E1B0));
    rax = (u64)(rsp + 0x90);
    *(u16*)(rsp + 0x70) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    rax = (u64)((u64)(&g_rip_14290E448));
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    r8 = (u64)(u32)(0x35fULL);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(4ULL);
    rax = F_1403DF430_sub_142158E50(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DD9A0_sub_142158E50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20c));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142158E50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_142158E50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_142158E50(rcx, rdx, r8, r9);
    L_142158F28:;
    rsi = (u64)(*(u16*)(rsp + 0x2a0));
    rcx = (u64)(rbx + 0x1d8);
    rax = F_142292860_sub_142158E50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r11 = (u64)(rsp + 0x290);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rcx = (u64)(u32)(9ULL);
    if (!zf) { rcx = (u64)(u32)((u32)(rbp)); }
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14215C6CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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

u64 sub_14215CAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215CBDA;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14215CBDA;
    *(u16*)(rsp + 0x48) = (u16)(r12);
    rbp = (u64)(0xff51afd7ed558ccdULL);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    r12 = (u64)(u32)(0x9e3779b9ULL);
    r15 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_14215CB20:;
    r9 = (u64)(*(u16*)(rax + r10*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215CBC3;
    r11 = (u64)(rdi - 1);
    L_14215CB40:;
    rcx = (u64)(*(u16*)(r9 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r9 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r9 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r9 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rbp)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r15)));
    r8 = (u64)(rax);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rax)));
    zf = ((u64)(((r8) ^ (rax))) == 0); sf = ((u64)(((r8) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r9 + 0x10));
    rax = (u64)(((long long)(rax) * (long long)(rbp)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rcx = (u64)(((long long)(rcx) * (long long)(r15)));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (2ULL)));
    zf = ((u64)(((rcx) >> (2ULL))) == 0); sf = ((u64)(((rcx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r12)));
    zf = ((u64)(((rdx) + (r12))) == 0); sf = ((u64)(((rdx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r9));
    rdx = (u64)(((rdx) ^ (r8)));
    zf = ((u64)(((rdx) ^ (r8))) == 0); sf = ((u64)(((rdx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r11)));
    zf = ((u64)(((rdx) & (r11))) == 0); sf = ((u64)(((rdx) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r9) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r9);
    r9 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14215CB40;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rax);
    L_14215CBC3:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14215CB20;
    r15 = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    L_14215CBDA:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi + 0x10) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 8) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14215EF86(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    *(u8*)(rbx + rsi + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x14ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x14ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x14ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(r9)); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    *(u8*)(rbx + rsi + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(r9)); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    *(u8*)(rbx + rsi + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(r9)); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    *(u8*)(rbx + rsi + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(r9)); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    *(u8*)(rbx + rsi + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(r9)); }
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rsi + 8) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r8 = (u64)(u32)((u32)(r9)); }
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(r8)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rsi + 9) = (u8)((u8)(r8));
    *(u8*)(rbx + rsi + 0xa) = (u8)(0x2eULL);
    rbx = (u64)(((rbx) + (0xbULL)));
    zf = ((u64)(((rbx) + (0xbULL))) == 0); sf = ((u64)(((rbx) + (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14215F02B;
    *(u8*)(rbx + rsi) = (u8)(0x5fULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_14215F02B:;
    *(u16*)(rbx + rsi) = (u16)(0x786469ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14215F038;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14215F038:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142161240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x660ULL)));
    zf = ((u64)(rsp) == (u64)(0x660ULL)); cf = ((u64)(rsp) < (u64)(0x660ULL)); sf = ((u64)(((rsp) - (0x660ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rbp = (u64)(u32)(0x400ULL);
    rcx = (u64)(rsp + 0x260);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_142161240(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421612AA;
    L_142161280:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsp + 0x260);
    rdi = (u64)(u32)((u32)(rbx));
    r9 = (u64)(rsi);
    if ((!cf && !zf)) { rdi = (u64)(u32)((u32)(rbp)); }
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((long long)(i32)((u32)(rdi)));
    rax = F_140539424_sub_142161240(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421612C5;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_142161280;
    L_1421612AA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421612AC:;
    r11 = (u64)(rsp + 0x660);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421612C5:;
    rax = F_140536754_sub_142161240(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290E870));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    r8 = (u64)(u32)(0xb5ULL);
    rbx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14290E8E0));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427A4C48));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_142161240(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053AB10_sub_142161240(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_142161240(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142161240(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142161240(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(7ULL);
    rcx = (u64)(u32)(2ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    goto L_1421612AC;
    return rax;
}

u64 sub_1421658BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x48fe0a44ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_142166E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r9));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_1404E0910_sub_142166E70(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142166EC9;
    r8 = (u64)(*(u16*)(rdi));
    rcx = (u64)(r8);
    L_142166EB0:;
    rdx = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142166EBD;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142166EF7;
    L_142166EBD:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142166EB0;
    L_142166EC9:;
    *(u16*)(rbx) = (u16)(0ULL);
    L_142166ED0:;
    rcx = (u64)(rdi + 0x18);
    rax = F_1404E0940_sub_142166E70(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142166EF7:;
    rax = (u64)(*(u16*)(r8 + rax*8));
    rdx = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142166ED0;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rdx + 8)); *(u16*)(rdx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    goto L_142166ED0;
    return rax;
}

u64 sub_142167320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(*(u16*)(rcx));
    rax = F_142167DC0_sub_142167320(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216735A;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14216735A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14216735A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14216A370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    L_14216A380:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14216A380;
    r8 = (u64)((u64)(&g_rip_14290F400));
    *(u16*)(rsp + 0x20) = (u16)(0xc6ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 8);
    rax = F_140209CE0_sub_14216A370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(r14) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216A3C3;
    rax = F_14020A000_sub_14216A370(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    L_14216A3C3:;
    *(u16*)(rax) = (u16)(rbx);
    rcx = (u64)(0xffffffffffffffffULL);
    L_14216A3D0:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14216A3D0;
    rax = (u64)(*(u16*)(r14));
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14216A40A;
    L_14216A3F0:;
    rax = (u64)(u32)(*(u8*)(rbx - 1));
    rcx = (u64)(rbx - 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14216A402;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14216A40A;
    L_14216A402:;
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14216A3F0;
    L_14216A40A:;
    *(u8*)(rbx) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14216A439;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rax));
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14216A439;
    *(u16*)(r15) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(r14) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216A439;
    rax = F_14020A000_sub_14216A370(rcx, rdx, r8, r9);
    L_14216A439:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14216A43B:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14216A43B;
    return rax;
}

u64 sub_14216B630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(r8); r8 = (u64)(_xt); }
    *(u16*)(rbp - 0x50) = (u16)(r12);
    *(u16*)(rbp - 0x48) = (u16)(4ULL);
    *(u16*)(rbp - 0x40) = (u16)(r13);
    rax = F_1403DF430_sub_14216B630(rcx, rdx, r8, r9);
    goto L_14216B698;
    rax = (u64)((u64)(&g_rip_14290F7F0));
    *(u16*)(rbp - 0x70) = (u16)(r12);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290F6E0));
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x58) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0xdcULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rbp - 0x50) = (u16)(r12);
    *(u16*)(rbp - 0x48) = (u16)(4ULL);
    *(u16*)(rbp - 0x40) = (u16)(r13);
    rax = F_1403DF430_sub_14216B630(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DD810_sub_14216B630(rcx, rdx, r8, r9);
    L_14216B698:;
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DF700_sub_14216B630(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDBD0_sub_14216B630(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x10ULL);
    return F_14216B5E1_sub_14216B630(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14216F1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F1E0;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14216F1D8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14216F1D8:;
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    L_14216F1E0:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F1EF;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14216F1EF:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F1FE;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14216F1FE:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F20D;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14216F20D:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F22C;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14216F22C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14216F22C:;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F25F;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14216F25F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14216F25F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14216F25F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142170AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0ULL);
    rdi = (u64)(r9);
    r12 = (u64)(u32)((u32)(rdx));
    r13 = (u64)(r8);
    if (!zf) { r12 = (u64)(*(u16*)(r8 + 0x20)); }
    { u16 _a = (u16)(*(u16*)(r8 + 0x28)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1421783EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + rdx*4);
    rdi = (u64)(r10 + rcx*8);
    rcx = (u64)(r15);
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(r10);
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax + rax*4);
    rax = (u64)(rax + rax*4);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rax*8);
    rdx = (u64)(rsi + r10);
    r8 = (u64)(r14 + r10);
    rax = F_1421782F0_sub_1421783EA(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r8 = (u64)(rsi + rdi);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rdi);
    rbp = (u64)(rax);
    rax = F_1421782F0_sub_1421783EA(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r15);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(r15);
    rdi = (u64)(rax);
    rax = F_1421782F0_sub_1421783EA(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421782F0_sub_1421783EA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14217D24D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142179D70_sub_14217D24D(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (u64)(u32)(((i32)(*(u16*)(rsp + rbp*4 + 0x31)) * (i32)(0x57535540ULL)));
    rbp = (u64)(rsp - 0x1090);
    rax = (u64)(u32)(0x1190ULL);
    return rax;
}

u64 sub_14217E3F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14217E404;
    *(u16*)(rcx + 0xe40) = (u16)(r9);
    goto L_14217E40B;
    L_14217E404:;
    *(u16*)(&g_rip_1432A3868) = (u16)(r9);
    L_14217E40B:;
    *(u16*)(rax + 0xe40) = (u16)(rsi);
    rcx = (u64)(*(u16*)(&g_rip_1432A2A20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217E456;
    L_14217E420:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1c0)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14217E44B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217E43C;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(rsi);
    goto L_14217E44E;
    L_14217E43C:;
    *(u16*)(&g_rip_1432A2A20) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(rsi);
    goto L_14217E44E;
    L_14217E44B:;
    rdx = (u64)(rcx);
    L_14217E44E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14217E420;
    L_14217E456:;
    rdx = (u64)(u32)(0xe50ULL);
    rcx = (u64)(r8);
    return rax;
}

u64 sub_14217E6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbx));
    L_14217E6C0:;
    rax = (u64)(*(u16*)(rbp + 0x1a0));
    rcx = (u64)(*(u16*)(rdi + rax + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217E6E3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x80)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217E6E3;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(u32)((u32)(rax)); }
    L_14217E6E3:;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14217E6C0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

extern u8 g_rip_14290B4B0;
extern u8 g_rip_14290B550;
extern u8 g_rip_14290B770;
extern u8 g_rip_14290B7A8;
extern u8 g_rip_14290B7C0;
extern u8 g_rip_14290B7F8;
extern u8 g_rip_14290B810;
extern u8 g_rip_142BE4700;
extern u8 g_rip_142BEBE20;
u64 F_14020AD90_sub_142140F20(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142140F20(u64, u64, u64, u64);
u64 F_1403DF430_sub_142140F20(u64, u64, u64, u64);
u64 F_1403DF700_sub_142140F20(u64, u64, u64, u64);
u64 F_142143430_sub_142140F20(u64, u64, u64, u64);
u64 F_142143E00_sub_142140F20(u64, u64, u64, u64);
u64 F_1421CCE20_sub_142140F20(u64, u64, u64, u64);
u64 F_14020AD90_sub_142140FC0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142140FC0(u64, u64, u64, u64);
u64 F_1403DF430_sub_142140FC0(u64, u64, u64, u64);
u64 F_1403DF700_sub_142140FC0(u64, u64, u64, u64);
u64 F_1421CCE20_sub_142140FC0(u64, u64, u64, u64);
extern u8 g_rip_14290ABE8;
extern u8 g_rip_14290ACD8;
extern u8 g_rip_14290AD58;
extern u8 g_rip_14290B020;
extern u8 g_rip_14290B880;
extern u8 g_rip_14290BA38;
extern u8 g_rip_14290BA50;
extern u8 g_rip_14290BAA0;
extern u8 g_rip_14290BAB8;
extern u8 g_rip_14290BAF0;
extern u8 g_rip_14290BAF8;
extern u8 g_rip_14290BB10;
extern u8 g_rip_14290BB70;
extern u8 g_rip_14290BBC0;
extern u8 g_rip_14290BC20;
extern u8 g_rip_14290BC70;
extern u8 g_rip_14290BCD8;
extern u8 g_rip_14290BCE8;
extern u8 g_rip_14290BD00;
extern u8 g_rip_14290BD10;
u64 F_14020AD90_sub_142141720(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142141720(u64, u64, u64, u64);
u64 F_1403DF430_sub_142141720(u64, u64, u64, u64);
u64 F_1403DF700_sub_142141720(u64, u64, u64, u64);
u64 F_1421436A0_sub_142141720(u64, u64, u64, u64);
u64 F_142143E00_sub_142141720(u64, u64, u64, u64);
u64 F_1421CCE20_sub_142141720(u64, u64, u64, u64);
extern u8 g_rip_14290CF50;
extern u8 g_rip_14290CFB8;
extern u8 g_rip_14290D000;
u64 F_1403DD9A0_sub_14214AE00(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14214AE00(u64, u64, u64, u64);
u64 F_1403DF430_sub_14214AE00(u64, u64, u64, u64);
u64 F_1403DF700_sub_14214AE00(u64, u64, u64, u64);
u64 F_14214AAC0_sub_14214AE00(u64, u64, u64, u64);
u64 F_14216F290_sub_14214AE00(u64, u64, u64, u64);
u64 F_1421CCE50_sub_14214AE00(u64, u64, u64, u64);
extern u8 g_rip_14214F8D0;
extern u8 g_rip_14290D610;
extern u8 g_rip_14290D611;
u64 F_140209CE0_sub_14214EB30(u64, u64, u64, u64);
u64 F_14214EE25_sub_14214EB30(u64, u64, u64, u64);
u64 F_142187D60_sub_14214EB30(u64, u64, u64, u64);
u64 F_142189FB0_sub_14214EB30(u64, u64, u64, u64);
u64 F_140209E60_sub_14214F990(u64, u64, u64, u64);
u64 F_14020A000_sub_14214F990(u64, u64, u64, u64);
u64 F_14214BA90_sub_14214F990(u64, u64, u64, u64);
u64 F_14214BDA0_sub_14214F990(u64, u64, u64, u64);
u64 F_14214BEC0_sub_14214F990(u64, u64, u64, u64);
u64 F_1421561D0_sub_14215BBD0(u64, u64, u64, u64);
u64 F_142165620_sub_14215BBD0(u64, u64, u64, u64);
extern u8 g_rip_14290B058;
extern u8 g_rip_14290F770;
extern u8 g_rip_14290F7A8;
extern u8 g_rip_142C4E760;
extern u8 g_rip_142C4E761;
u64 F_14020ACA0_sub_14216A4E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14216A4E0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14216A4E0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14216A4E0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14216A4E0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14216A4E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14216CDF7(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14216CDF7(u64, u64, u64, u64);
u64 F_14216CDC9_sub_14216CDF7(u64, u64, u64, u64);
u64 F_14216D23C_sub_14216D1F0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14216D3D0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14216D3D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14216D3D0(u64, u64, u64, u64);
u64 F_14216E770_sub_14216D3D0(u64, u64, u64, u64);
u64 F_142587AE0_sub_14216D3D0(u64, u64, u64, u64);
u64 F_142171E10_sub_142171C56(u64, u64, u64, u64);
u64 F_1421788D0_sub_142178970(u64, u64, u64, u64);
u64 F_142179350_sub_142178970(u64, u64, u64, u64);
extern u8 g_rip_142910910;
extern u8 g_rip_142910911;
u64 F_140209CE0_sub_142179633(u64, u64, u64, u64);
u64 F_140209CE0_sub_14217A170(u64, u64, u64, u64);
u64 F_14020A000_sub_14217A170(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14217A170(u64, u64, u64, u64);
u64 F_14217AEA0_sub_14217A170(u64, u64, u64, u64);

u64 sub_142140F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0xa0) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rbx + 0xa8));
    r9 = (u64)(rbp - 0x40);
    rdx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rbx + 0xb8));
    r8 = (u64)((u64)(&g_rip_14290B7A8));
    rcx = (u64)(rsi);
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rax = F_142143430_sub_142140F20(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142140F6F;
    rax = (u64)((u64)(&g_rip_14290B7C0));
    r8 = (u64)(u32)(0x98ULL);
    goto L_142141001;
    L_142140F6F:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142140F97;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0xa8) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x78));
    *(u16*)(rbx + 0xb8) = (u16)(xmm[0]);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14214105F;
    L_142140F97:;
    r9 = (u64)(rsp + 0x30);
    rdx = (u64)(rdi);
    r8 = (u64)((u64)(&g_rip_14290B7F8));
    rcx = (u64)(rsi);
    rax = F_142143E00_sub_142140F20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142140FE5;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_142140FE5;
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    rax = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbx + 0xa8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xb8) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0xc0) = (u16)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14214105F;
    L_142140FE5:;
    rax = (u64)((u64)(&g_rip_14290B810));
    r8 = (u64)(u32)(0xa1ULL);
    goto L_142141001;
    rax = (u64)((u64)(&g_rip_14290B770));
    r8 = (u64)(u32)(0x88ULL);
    L_142141001:;
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290B4B0));
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rcx = (u64)(rbp - 0x28);
    rax = (u64)((u64)(&g_rip_14290B550));
    *(u16*)(rbp - 0x10) = (u16)(0x200ULL);
    *(u16*)(rbp + 8) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(r14);
    *(u16*)(rbp) = (u16)(4ULL);
    rax = F_1403DF430_sub_142140F20(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x28);
    rax = F_1421CCE20_sub_142140F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x28);
    rax = F_1403DF700_sub_142140F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x28);
    rax = F_1403DDBD0_sub_142140F20(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14214105F:;
    rdi = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214108D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE4700));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142140F20(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    L_14214108D:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421410AC;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BEBE20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142140F20(rcx, rdx, r8, r9);
    L_1421410AC:;
    r11 = (u64)(rsp + 0x310);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    r14 = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142140FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbx + 0xa8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xb8) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0xc0) = (u16)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14214105F;
    rax = (u64)((u64)(&g_rip_14290B810));
    r8 = (u64)(u32)(0xa1ULL);
    goto L_142141001;
    rax = (u64)((u64)(&g_rip_14290B770));
    r8 = (u64)(u32)(0x88ULL);
    L_142141001:;
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290B4B0));
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rcx = (u64)(rbp - 0x28);
    rax = (u64)((u64)(&g_rip_14290B550));
    *(u16*)(rbp - 0x10) = (u16)(0x200ULL);
    *(u16*)(rbp + 8) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(r14);
    *(u16*)(rbp) = (u16)(4ULL);
    rax = F_1403DF430_sub_142140FC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x28);
    rax = F_1421CCE20_sub_142140FC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x28);
    rax = F_1403DF700_sub_142140FC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x28);
    rax = F_1403DDBD0_sub_142140FC0(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14214105F:;
    rdi = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214108D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE4700));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142140FC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    L_14214108D:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421410AC;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BEBE20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142140FC0(rcx, rdx, r8, r9);
    L_1421410AC:;
    r11 = (u64)(rsp + 0x310);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    r14 = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142141720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rsi)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0xb8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142141748;
    xmm[0] = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 0xc0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rbx + 0xd0) = (u16)(xmm[1]);
    L_142141748:;
    r9 = (u64)(rsp + 0x38);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290BA38));
    rcx = (u64)(r15);
    rax = F_142143E00_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141B40;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421417B1;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rbx + 0x1b0) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142141791;
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rbx + 0x1b8) = (u16)(rax);
    L_142141791:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421417B1;
    rax = (u64)((u64)(&g_rip_14290BA50));
    r8 = (u64)(u32)(0x76ULL);
    rsi = (u64)((u64)(&g_rip_14290B020));
    goto L_142141BEB;
    L_1421417B1:;
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290BAA0));
    rcx = (u64)(r15);
    rax = F_1421436A0_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141B40;
    rsi = (u64)((u64)(&g_rip_14290B020));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14214183B;
    rax = (u64)((u64)(&g_rip_14290BAB8));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290B880));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x85ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rdi));
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    rax = F_1403DF430_sub_142141720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142141720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142141720(rcx, rdx, r8, r9);
    goto L_142141857;
    L_14214183B:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0xd8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0xe8) = (u16)(xmm[1]);
    L_142141857:;
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290BAF0));
    rcx = (u64)(r15);
    rax = F_1421436A0_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141B40;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214189C;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0xf0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x100) = (u16)(xmm[1]);
    L_14214189C:;
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1421418BA;
    xmm[0] = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 0x108) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rbx + 0x118) = (u16)(xmm[1]);
    L_1421418BA:;
    r9 = (u64)(rsp + 0x38);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290BAF8));
    rcx = (u64)(r15);
    rax = F_142143E00_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141B40;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214191C;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rbx + 0x1c0) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142141903;
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rbx + 0x1c8) = (u16)(rax);
    L_142141903:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14214191C;
    rax = (u64)((u64)(&g_rip_14290BB10));
    r8 = (u64)(u32)(0x9fULL);
    goto L_142141BEB;
    L_14214191C:;
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290ABE8));
    rcx = (u64)(r15);
    rax = F_1421436A0_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141B40;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141961;
    rax = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x120) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x130) = (u16)(xmm[1]);
    L_142141961:;
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142141984;
    rax = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 0x138) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rbx + 0x148) = (u16)(xmm[1]);
    L_142141984:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x120)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142141BBB;
    rax = (u64)((u64)(&g_rip_14290BB70));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290B880));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0xaeULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(2ULL);
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    rax = F_1403DF430_sub_142141720(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rsp + 0x50);
    rax = F_1421CCE20_sub_142141720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142141720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142141720(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x1e0) = (u8)(1ULL);
    L_142141A04:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x1e0)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142141CF0;
    r9 = (u64)(rsp + 0x38);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290ACD8));
    rcx = (u64)(r15);
    rax = F_142143E00_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141B40;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142141BD7;
    rax = (u64)((u64)(&g_rip_14290AD58));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290B880));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0xc6ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(3ULL);
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    rax = F_1403DF430_sub_142141720(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rsp + 0x50);
    rax = F_1421CCE20_sub_142141720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142141720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142141720(rcx, rdx, r8, r9);
    L_142141AAA:;
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290BCD8));
    rcx = (u64)(r15);
    rax = F_1421436A0_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141CF0;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141CF0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142141C7F;
    rax = (u64)((u64)(&g_rip_14290BCE8));
    r8 = (u64)(u32)(0xe2ULL);
    L_142141AEE:;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290B880));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rax = F_1403DF430_sub_142141720(rcx, rdx, r8, r9);
    L_142141B2C:;
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142141720(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142141720(rcx, rdx, r8, r9);
    L_142141B40:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142141B42:;
    rsi = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142141B70;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE4700));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142141720(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    L_142141B70:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142141B8F;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BEBE20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142141720(rcx, rdx, r8, r9);
    L_142141B8F:;
    rax = (u64)(u32)((u8)(rbx));
    rdi = (u64)(*(u16*)(rsp + 0x2b8));
    r11 = (u64)(rsp + 0x290);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x2b0));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142141BBB:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x138)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142141A04;
    rax = (u64)((u64)(&g_rip_14290BBC0));
    r8 = (u64)(u32)(0xb6ULL);
    goto L_142141BEB;
    L_142141BD7:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rsp + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142141C3B;
    rax = (u64)((u64)(&g_rip_14290BC20));
    r8 = (u64)(u32)(0xcdULL);
    L_142141BEB:;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290B880));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    rax = F_1403DF430_sub_142141720(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rsp + 0x50);
    rax = F_1421CCE20_sub_142141720(rcx, rdx, r8, r9);
    goto L_142141B2C;
    L_142141C3B:;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rbx + 0x180) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142141C5D;
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rbx + 0x188) = (u16)(rax);
    goto L_142141C64;
    L_142141C5D:;
    rax = (u64)(*(u16*)(rbx + 0x188));
    L_142141C64:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142141AAA;
    rax = (u64)((u64)(&g_rip_14290BC70));
    r8 = (u64)(u32)(0xd7ULL);
    goto L_142141BEB;
    L_142141C7F:;
    r9 = (u64)(rsp + 0x38);
    rdx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290BD00));
    rcx = (u64)(r15);
    rax = F_142143E00_sub_142141720(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142141D0B;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_142141D0B;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x150) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x160) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 0x168) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rbx + 0x178) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x1d0) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rbx + 0x1d8) = (u16)(rax);
    L_142141CF0:;
    xmm[0] = (u64)(*(u16*)(r12));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_142141B42;
    L_142141D0B:;
    rax = (u64)((u64)(&g_rip_14290BD10));
    r8 = (u64)(u32)(0xe7ULL);
    goto L_142141AEE;
    return rax;
}

u64 sub_14214ADD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x20));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x45) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rbp - 0x80) = (u16)(rdi);
    *(u16*)(rbp - 0x78) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14214AE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x54) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214AF2C;
    rax = (u64)(*(u16*)(r15 + 0x28));
    r8 = (u64)(rbp - 0x20);
    rcx = (u64)(*(u16*)(rbp + 0x80));
    rdx = (u64)(rbp + 0x90);
    xmm[1] = (u64)(*(u16*)(r15 + 0x20));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x1b) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rbp + 0x18) = (u16)(rdi);
    *(u16*)(rbp + 0x20) = (u16)(rdi);
    *(u16*)(rbp - 0x1c) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rbp + 0x30) = (u16)(rdi);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0xc) = (u16)(xmm[1]);
    *(u16*)(rbp) = (u16)(rdi);
    *(u16*)(rbp + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x90)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14214AF2C;
    rax = (u64)((u64)(&g_rip_14290D000));
    *(u16*)(rbp + 0xd0) = (u16)(rdi);
    *(u16*)(rbp + 0xd8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290CF50));
    rax = (u64)(rbp + 0x108);
    *(u16*)(rbp + 0xe8) = (u16)(0x200ULL);
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rcx = (u64)(rbp + 0xd0);
    rax = (u64)((u64)(&g_rip_14290CFB8));
    *(u16*)(rbp + 0xf0) = (u16)(rdi);
    r8 = (u64)(u32)(0xedULL);
    *(u16*)(rbp + 0x100) = (u16)(rax);
    *(u16*)(rbp + 0xf8) = (u16)(3ULL);
    rax = F_1403DF430_sub_14214AE00(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DD9A0_sub_14214AE00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x90));
    rcx = (u64)(rax);
    rax = F_1421CCE50_sub_14214AE00(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DF700_sub_14214AE00(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DDBD0_sub_14214AE00(rcx, rdx, r8, r9);
    L_14214AF2C:;
    rbx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp + 0x58);
    rax = F_14216F290_sub_14214AE00(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x470));
    rax = (u64)(u32)((u32)(rbx));
    return F_14214AAC0_sub_14214AE00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14214E491(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x18) = (u16)((u32)(rsi));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x20) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214E4AF;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14214E4AF:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(r14 + 0xc0);
    *(u16*)(r14 + 0x28) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(r14 + 0x30) = (u16)(r13);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 0x38) = (u16)(rbp);
    *(u8*)(r14 + 0x40) = (u8)((u8)(rbp));
    *(u16*)(r14 + 0x41) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x51) = (u16)((u32)(rax));
    *(u16*)(r14 + 0x55) = (u16)((u16)(rax));
    *(u8*)(r14 + 0x57) = (u8)((u8)(rax));
    *(u8*)(r14 + 0x60) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14214EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x70));
    rcx = (u64)((u64)(&g_rip_14290D611));
    *(u16*)(rbp - 0x40) = (u16)(rax);
    r14 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    *(u16*)(rbp + 0x848) = (u16)(rdi);
    L_14214EB60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r14 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214EB60;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x9cULL);
    r8 = (u64)((u64)(&g_rip_14290D610));
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_14214EB30(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214EBCF;
    *(u16*)(rax) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214EBAC;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    L_14214EBAC:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 8) = (u16)((u32)(r13));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(r14 + 0x18) = (u16)(r15);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214EBD2;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(r15 + 0xc)); *(u16*)(r15 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    goto L_14214EBD2;
    L_14214EBCF:;
    r14 = (u64)(rdi);
    L_14214EBD2:;
    rax = (u64)((u64)(&g_rip_14214F8D0));
    r9 = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x848);
    rax = F_142187D60_sub_14214EB30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)(rbp + 0x848);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142189FB0_sub_14214EB30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x848));
    r12 = (u64)(0xffffffffffffffffULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214EC34;
    rax = (u64)(u32)((u32)(r12));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14214EC34;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214EC34;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(r12 + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14214EC34:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x60));
    xmm[1] = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214EC5F;
    rax = (u64)(u32)((u32)(r12));
    { u64 _xt = (u64)(*(u16*)(r15 + 0xc)); *(u16*)(r15 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14214EC5F;
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14214EC5F:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214EC6D;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14214EC6D:;
    rbx = (u64)(*(u16*)(rbp - 0x68));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214ECA4;
    rax = (u64)(u32)((u32)(r12));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14214ECA4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(r12)))); r12 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r12 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214ECA4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14214ECA4:;
    rcx = (u64)(*(u16*)(rbp + 0x840));
    return F_14214EE25_sub_14214EB30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14214F990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x8dULL)));
    zf = ((u8)((((u8)(rax)) | (0x8dULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x480675c0) = (u16)((*(u16*)(rbp + 0x480675c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x480675c0)) == 0);
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214F9AC;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14214F9AC:;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14214F990(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    cf = ((u32)((u32)(rbx)) >> (((u32)(rcx)) & 31)) & 1;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rsp = (u64)(u32)(((i32)(*(u16*)(rcx - 0x3b74b70c)) * (i32)(0x10708948ULL)));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214FAFA;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rcx = (u64)(rbp - 0x69);
    rax = F_14214BA90_sub_14214F990(rcx, rdx, r8, r9);
    L_14214FA10:;
    rdx = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rbp - 9);
    r8 = (u64)(*(u16*)(rdx + 0x78));
    rax = F_14214BA90_sub_14214F990(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 9));
    rdx = (u64)(*(u16*)(rbp - 0x21));
    r9 = (u64)(*(u16*)(rbp - 0x61));
    r8 = (u64)(*(u16*)(rbp - 1));
    { u16 _a = (u16)(*(u16*)(rbp - 0x69)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14214FA4D;
    rcx = (u64)(*(u16*)(rbp + 0x3f));
    rax = (u64)(rdx);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) - (r9)));
    zf = ((u64)(rax) == (u64)(r9)); cf = ((u64)(rax) < (u64)(r9)); sf = ((u64)(((rax) - (r9))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14214FA4D;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14214FA4F;
    L_14214FA4D:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_14214FA4F:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214FA64;
    rcx = (u64)(r8);
    rax = F_14020A000_sub_14214F990(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x21));
    r9 = (u64)(*(u16*)(rbp - 0x61));
    L_14214FA64:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214FAE5;
    rax = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x79) = (u16)(rax);
    *(u16*)(rbp - 0x71) = (u16)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rbp - 0x19)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14214FACC;
    L_14214FA80:;
    rdx = (u64)(rbp - 9);
    rcx = (u64)(rbp - 0x79);
    rax = F_14214BDA0_sub_14214F990(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbp - 9);
    r9 = (u64)(u32)(*(u16*)(rbp + 0x37));
    rdx = (u64)(rbp - 0x49);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214FADA;
    rax = (u64)(*(u16*)(rbp - 0x79));
    rcx = (u64)(u32)(*(u16*)(rax + 0x84));
    rax = (u64)(u32)(*(u16*)(rax + 0x80));
    rcx = (u64)(u32)((((u32)(rcx)) + (0xaULL)));
    zf = ((u32)((((u32)(rcx)) + (0xaULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x71));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x71) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbp - 0x19)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14214FA80;
    L_14214FACC:;
    rcx = (u64)(rbp - 0x69);
    rax = F_14214BEC0_sub_14214F990(rcx, rdx, r8, r9);
    goto L_14214FA10;
    L_14214FADA:;
    rcx = (u64)(*(u16*)(rbp - 0x61));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214FAF2;
    goto L_14214FAED;
    L_14214FAE5:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214FAF2;
    rcx = (u64)(r9);
    L_14214FAED:;
    rax = F_14020A000_sub_14214F990(rcx, rdx, r8, r9);
    L_14214FAF2:;
    rbx = (u64)(*(u16*)(rsp + 0x100));
    L_14214FAFA:;
    r11 = (u64)(rsp + 0xf0);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14215BBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x60e71728) = (u8)(((*(u8*)(rbx - 0x60e71728)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x60e71728)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x60e71728)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + rbx*8 + 8));
    r8 = (u64)(rsp + 0x20);
    r9 = (u64)(rdi);
    rdx = (u64)((u64)(&g_rip_14215E5A0));
    rax = F_1421561D0_sub_14215BBD0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14215BBFC;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14215BC07;
    L_14215BBFC:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp) = (u16)(xmm[0]);
    L_14215BC07:;
    rcx = (u64)(rsp + 0x38);
    rax = F_142165620_sub_14215BBD0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xc0);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421654F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(r11 - 0x10));
    r11 = (u64)(((r11) - (0x10ULL)));
    zf = ((u64)(r11) == (u64)(0x10ULL)); cf = ((u64)(r11) < (u64)(0x10ULL)); sf = ((u64)(((r11) - (0x10ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9));
    r10 = (u64)(r11);
    rax = (u64)(u32)(2ULL);
    r10 = (u64)(((r10) - (r9)));
    zf = ((u64)(r10) == (u64)(r9)); cf = ((u64)(r10) < (u64)(r9)); sf = ((u64)(((r10) - (r9))) >> (63)) & 1; of = 0;
    r10 = (u64)(((long long)(r10) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r10) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r10) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(xmm[1]);
    *(u16*)(r11) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_142165557;
    L_142165520:;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r9 + rdx*8 - 0x10));
    { u16 _a = (u16)(*(u16*)(r9 + rdx*8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_142165534;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    L_142165534:;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + rcx*8));
    *(u16*)(r9 + r8*8) = (u16)(xmm[0]);
    r8 = (u64)(rax);
    rax = (u64)(rax*2 + 2);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142165520;
    L_142165557:;
    if (!zf) goto L_142165571;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + rcx*8 - 0x10));
    *(u16*)(r9 + r8*8) = (u16)(xmm[0]);
    r8 = (u64)(rax - 1);
    L_142165571:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1421655A8;
    rdx = (u64)(*(u16*)(rsp));
    L_142165580:;
    rcx = (u64)(r8 - 1);
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9 + rax*8)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1421655A8;
    xmm[0] = (u64)(*(u16*)(r9 + rax*8));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + r8*8) = (u16)(xmm[0]);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_142165580;
    L_1421655A8:;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + r8*8) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14216A4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    rsi = (u64)(rax + rax*2);
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14216A52D;
    *(u16*)(r11 + 8) = (u16)(rbp);
    rbp = (u64)(u32)(*(u8*)(rdx));
    L_14216A500:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14216A51C;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(r14 + 1);
    rcx = (u64)(rbx + 1);
    rax = F_1404FFC70_sub_14216A4E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216A525;
    L_14216A51C:;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14216A500;
    L_14216A525:;
    rbp = (u64)(*(u16*)(rsp + 0x280));
    L_14216A52D:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + rcx*2);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14216A64B;
    rax = (u64)(u32)(*(u8*)(rbx + 0x18));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(r14 + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14216A5DA;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(r14 + 0x19);
    rcx = (u64)(rbx + 0x19);
    rax = F_1404FFC70_sub_14216A4E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14216A5DA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_14290F7A8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290F6E0));
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290B058));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x58) = (u16)(3ULL);
    r8 = (u64)(u32)(0x77ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14216A4E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14216A4E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14216A4E0(rcx, rdx, r8, r9);
    goto L_14216A7C2;
    L_14216A5DA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_14290F770));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290F6E0));
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290B058));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x58) = (u16)(3ULL);
    r8 = (u64)(u32)(0x73ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14216A4E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14216A4E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14216A4E0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14216A7C4;
    L_14216A64B:;
    r9 = (u64)(*(u16*)(rdi + 0x18));
    rbx = (u64)(0x7fffffffffffffffULL);
    r8 = (u64)(r9);
    r8 = (u64)(((r8) & (rbx)));
    zf = ((u64)(((r8) & (rbx))) == 0); sf = ((u64)(((r8) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14216A78C;
    r10 = (u64)(r8 + 1);
    { u64 _a = (u64)(r10), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14216A78C;
    rdx = (u64)(r9);
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142C4E761));
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C4E760));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216A6E6;
    L_14216A6D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14216A6D0;
    L_14216A6E6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142C4E760));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_14020ACA0_sub_14216A4E0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(rax);
    rax = (u64)(rcx + rcx*2);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14216A75E;
    L_14216A730:;
    xmm[0] = (u64)(*(u16*)(r10));
    r9 = (u64)(r9 + 0x30);
    *(u16*)(r9 - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    *(u16*)(r9 - 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x20));
    r10 = (u64)(((r10) + (0x30ULL)));
    zf = ((u64)(((r10) + (0x30ULL))) == 0); sf = ((u64)(((r10) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14216A730;
    r10 = (u64)(*(u16*)(rdi + 8));
    L_14216A75E:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14216A781;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E760));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14216A4E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    L_14216A781:;
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rsi);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    L_14216A78C:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(rcx + rcx*2);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14216A7BA;
    xmm[0] = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    L_14216A7BA:;
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_14216A7C2:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14216A7C4:;
    r11 = (u64)(rsp + 0x270);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14216CDF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = F_1404FEE30_sub_14216CDF7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    rcx = (u64)(r13 + 0x40);
    rax = F_1404E0940_sub_14216CDF7(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x2d0));
    rbx = (u64)(*(u16*)(rsp + 0x318));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x2d8ULL)));
    zf = ((u64)(((rsp) + (0x2d8ULL))) == 0); sf = ((u64)(((rsp) + (0x2d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(5ULL);
    return F_14216CDC9_sub_14216CDF7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14216D1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x50));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx));
    xmm[0] = (u64)(0);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14216D216;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return F_14216D23C_sub_14216D1F0(rcx, rdx, r8, r9);
    L_14216D216:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(r8));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rsp + 0x31) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x21);
    return rax;
}

u64 sub_14216D3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    goto L_14216D3FC;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(r8));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rsp + 0x31) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x21);
    *(u16*)(rsp + 0x35) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x21) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x37) = (u8)((u8)(rax));
    rax = F_1404FEE30_sub_14216D3D0(rcx, rdx, r8, r9);
    L_14216D3FC:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14216D40B;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14216D40B:;
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rcx = (u64)(rdi + 0x40);
    rbx = (u64)(rdi + 0x18);
    rax = F_1404E0910_sub_14216D3D0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x50);
    rax = F_14216E770_sub_14216D3D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14216D43D;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14216D456;
    L_14216D43D:;
    r8 = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216D454;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142587AE0_sub_14216D3D0(rcx, rdx, r8, r9);
    L_14216D454:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_14216D456:;
    rcx = (u64)(rdi + 0x40);
    rax = F_1404E0940_sub_14216D3D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14216FA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 1) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x11) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x15) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x17) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_142171B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + 0x1a)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    *(u16*)(rdi) = (u16)(6ULL);
    *(u16*)(rdi + 8) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_142171C56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    rax = F_142171E10_sub_142171C56(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    return rax;
}

u64 sub_142178970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + rbx*4);
    xmm[0] = (u64)(*(u16*)(r14 + rcx*8 - 0x28));
    rdi = (u64)(rbx - 1);
    *(u16*)(r14 + rax*8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + rcx*8 - 0x18));
    *(u16*)(r14 + rax*8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r14 + rcx*8 - 8));
    *(u16*)(r14 + rax*8 + 0x20) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1421789FA;
    L_1421789B0:;
    rbx = (u64)(rdi - 1);
    rbx = (u64)(((long long)(rbx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(rbx + rbx*4);
    rsi = (u64)(r14 + rax*8);
    rcx = (u64)(rsi);
    rax = F_142179350_sub_142178970(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421789FA;
    rax = (u64)(rdi + rdi*4);
    rdi = (u64)(rbx);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(r14 + rax*8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(r14 + rax*8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(r14 + rax*8 + 0x20) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1421789B0;
    L_1421789FA:;
    rax = (u64)(rdi + rdi*4);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14 + rax*8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(r14 + rax*8 + 0x10) = (u16)(xmm[1]);
    *(u16*)(r14 + rax*8 + 0x20) = (u16)(xmm[0]);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142178A38;
    r15 = (u64)((r15) - 1); zf = ((u64)(r15) == 0);
    rbp = (u64)(((rbp) - (0x28ULL)));
    zf = ((u64)(rbp) == (u64)(0x28ULL)); cf = ((u64)(rbp) < (u64)(0x28ULL)); sf = ((u64)(((rbp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(((r13) - (2ULL)));
    zf = ((u64)(r13) == (u64)(2ULL)); cf = ((u64)(r13) < (u64)(2ULL)); sf = ((u64)(((r13) - (2ULL))) >> (63)) & 1; of = 0;
    return F_1421788D0_sub_142178970(rcx, rdx, r8, r9);
    L_142178A38:;
    r13 = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xb8));
    rbp = (u64)(*(u16*)(rsp + 0xb0));
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142179633(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0x140ULL);
    *(u16*)(rsi + 0x148) = (u16)(rdi);
    *(u16*)(rsi + 0x150) = (u16)(rdi);
    *(u16*)(rsi + 0x158) = (u16)(rdi);
    *(u16*)(rsi + 0x160) = (u16)(rdi);
    *(u16*)(rsi + 0x168) = (u16)(rdi);
    *(u16*)(rsi + 0x170) = (u16)(rdi);
    L_142179670:;
    *(u8*)(rax) = (u8)((u8)(rdi));
    rax = (u64)(rax + 0x48);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rax - 0x47) = (u16)(xmm[0]);
    *(u16*)(rax - 0x37) = (u16)(rdx);
    *(u16*)(rax - 0x2f) = (u16)(xmm[0]);
    *(u16*)(rax - 0x1f) = (u16)((u32)(rdx));
    *(u16*)(rax - 0x1b) = (u16)((u16)(rdx));
    *(u8*)(rax - 0x19) = (u8)((u8)(rdx));
    *(u16*)(rax - 0x18) = (u16)(rdi);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    *(u16*)(rax - 8) = (u16)(rdi);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142179670;
    *(u16*)(rsi + 0x208) = (u16)(rdi);
    r14 = (u64)((u64)(&g_rip_142910911));
    r13 = (u64)(u32)(0x811c9dc5ULL);
    goto L_1421796C0;
    rsi = (u64)(rdi);
    L_1421796C0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14 + 1);
    r13 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(r14 - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421796C0;
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(0x7f1ULL);
    r8 = (u64)((u64)(&g_rip_142910910));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x18);
    rax = F_140209CE0_sub_142179633(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217971A;
    rax = (u64)(*(u16*)(rsi + 0x98));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0xa0));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    *(u16*)(rsi) = (u16)(rbx);
    goto L_14217971D;
    L_14217971A:;
    rbx = (u64)(rdi);
    L_14217971D:;
    rax = (u64)(*(u16*)(rbp + 0x1c0));
    rdx = (u64)(*(u16*)(rbp + 0x1d0));
    *(u16*)(rax) = (u16)(rbx);
    return rax;
}

u64 sub_14217A170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rax + 1)); *(u16*)(rax + 1) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rbp);
    rbp = (u64)(*(u16*)(r15 + 0x148));
    *(u16*)(rsp + 0x58) = (u16)(r13);
    r13 = (u64)(rax + rax*2);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (rbp)));
    zf = ((u64)(((r13) + (rbp))) == 0); sf = ((u64)(((r13) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14217A386;
    L_14217A1A2:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x20)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14217A379;
    L_14217A1B0:;
    r8 = (u64)(*(u16*)(r15 + 0xa0));
    rcx = (u64)(rsp + 0x31);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)((u8)(r8));
    rdx = (u64)(r8);
    *(u16*)(rsp + 0x41) = (u16)((u32)(rax));
    rdx = (u64)(((long long)(rdx) * (long long)(r14)));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x31) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x45) = (u16)((u16)(rax));
    rdx = (u64)(((rdx) + (*(u16*)(rbp + 0x28))));
    zf = ((u64)(((rdx) + (*(u16*)(rbp + 0x28)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbp + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x47) = (u8)((u8)(rax));
    rax = F_1404FEE30_sub_14217A170(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142910911));
    *(u16*)(rsp + 0xa8) = (u16)(rdi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14217A210:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14217A210;
    r8 = (u64)((u64)(&g_rip_142910910));
    *(u16*)(rsp + 0x20) = (u16)(0x3f3ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x1000ULL);
    rax = F_140209CE0_sub_14217A170(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rsp + 0xa0)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14217A33C;
    rax = (u64)(rsp + 0xa8);
    *(u16*)(rsp + 0x90) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x90);
    r9 = (u64)(u32)(0x1000ULL);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(r15);
    rax = F_14217AEA0_sub_14217A170(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14217A3BC;
    rax = (u64)(*(u16*)(rsp + 0x90));
    { u64 _a = (u64)(rax), _b = (u64)(0x1000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14217A331;
    rsi = (u64)(rax + 0x80);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)((u64)(&g_rip_142910911));
    rcx = (u64)(u32)(0x44ULL);
    L_14217A2C2:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14217A2C2;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x3feULL);
    rcx = (u64)(rsi);
    r8 = (u64)((u64)(&g_rip_142910910));
    rdi = (u64)(rbx);
    rax = F_140209CE0_sub_14217A170(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217A304;
    rcx = (u64)(rdi);
    rax = F_14020A000_sub_14217A170(rcx, rdx, r8, r9);
    L_14217A304:;
    rax = (u64)(rsp + 0xa8);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x90);
    r8 = (u64)(rbx);
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14217AEA0_sub_14217A170(rcx, rdx, r8, r9);
    L_14217A331:;
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    rsi = (u64)(rbx);
    L_14217A33C:;
    rax = (u64)(*(u16*)(r12));
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(*(u16*)(rbp + 0x18));
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217A3B7;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217A36C;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_14217A170(rcx, rdx, r8, r9);
    L_14217A36C:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rbp + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14217A1B0;
    L_14217A379:;
    rbp = (u64)(((rbp) + (0x30ULL)));
    zf = ((u64)(((rbp) + (0x30ULL))) == 0); sf = ((u64)(((rbp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14217A1A2;
    L_14217A386:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14217A388:;
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x98));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14217A3B7:;
    rdi = (u64)(u32)(0xffffffffULL);
    L_14217A3BC:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217A3C9;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_14217A170(rcx, rdx, r8, r9);
    L_14217A3C9:;
    rax = (u64)(u32)((u32)(rdi));
    goto L_14217A388;
    return rax;
}

u64 sub_14217D320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((9ULL) & 31))));
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbp - 8) = (u16)(r14);
    *(u16*)(rbp - 0x3c) = (u16)(xmm[0]);
    return rax;
}

u64 F_14213BF10_sub_142140161(u64, u64, u64, u64);
extern u8 g_rip_14290B580;
u64 F_142141001_sub_142140C70(u64, u64, u64, u64);
u64 F_14212D780_sub_142144470(u64, u64, u64, u64);
extern u8 g_rip_14290B178;
u64 F_142144A00_sub_142144DE0(u64, u64, u64, u64);
u64 F_14214513F_sub_142145129(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14214513E(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421457F0(u64, u64, u64, u64);
u64 F_142147B70_sub_142145910(u64, u64, u64, u64);
u64 F_142147A45_sub_1421479D3(u64, u64, u64, u64);
u64 F_142150B10_sub_142147D90(u64, u64, u64, u64);
extern u8 g_rip_14290C911;
u64 F_1421481D5_sub_142147E50(u64, u64, u64, u64);
u64 F_1401FE710_sub_142148410(u64, u64, u64, u64);
u64 F_14020AD90_sub_142148410(u64, u64, u64, u64);
u64 F_140364F20_sub_142148410(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142148410(u64, u64, u64, u64);
u64 F_142149A00_sub_142148410(u64, u64, u64, u64);
u64 F_14214A120_sub_142148410(u64, u64, u64, u64);
u64 F_14214A700_sub_142148410(u64, u64, u64, u64);
u64 F_1403DF430_sub_142148A87(u64, u64, u64, u64);
extern u8 g_rip_14290CBB0;
extern u8 g_rip_14290C998;
extern u8 g_rip_14290C9B0;
u64 F_1403DDBD0_sub_1421495D0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421495D0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421495D0(u64, u64, u64, u64);
extern u8 g_rip_14290C9D0;
extern u8 g_rip_14290C9F0;
u64 F_1403DD7C0_sub_142149744(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142149744(u64, u64, u64, u64);
u64 F_1403DF430_sub_142149744(u64, u64, u64, u64);
u64 F_1403DF700_sub_142149744(u64, u64, u64, u64);
extern u8 g_rip_14290CDE0;
u64 F_1403DDBD0_sub_142149E00(u64, u64, u64, u64);
u64 F_1403DF430_sub_142149E00(u64, u64, u64, u64);
u64 F_1403DF700_sub_142149E00(u64, u64, u64, u64);
u64 F_14214A700_sub_142149E00(u64, u64, u64, u64);
u64 F_1421CCE20_sub_142149E00(u64, u64, u64, u64);
u64 F_1421CCE50_sub_142149E00(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_14214A410(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14214A410(u64, u64, u64, u64);
u64 F_1403DF700_sub_14214A410(u64, u64, u64, u64);
u64 F_142147A90_sub_14214A410(u64, u64, u64, u64);
u64 F_142150570_sub_14214A410(u64, u64, u64, u64);
u64 F_142154660_sub_14214A410(u64, u64, u64, u64);
extern u8 g_rip_14290A864;
extern u8 g_rip_14290CFC8;
u64 F_1403DD9A0_sub_14214AB54(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14214AB54(u64, u64, u64, u64);
u64 F_1403DF430_sub_14214AB54(u64, u64, u64, u64);
u64 F_1403DF700_sub_14214AB54(u64, u64, u64, u64);
u64 F_142131C00_sub_14214AB54(u64, u64, u64, u64);
u64 F_14214AE23_sub_14214AB54(u64, u64, u64, u64);
u64 F_14214AF2E_sub_14214AB54(u64, u64, u64, u64);
u64 F_14214E2E0_sub_14214AB54(u64, u64, u64, u64);
u64 F_14216F310_sub_14214AB54(u64, u64, u64, u64);
u64 F_142170750_sub_14214AB54(u64, u64, u64, u64);
u64 F_1421793D0_sub_14214AB54(u64, u64, u64, u64);
u64 F_142182B30_sub_14214AB54(u64, u64, u64, u64);
u64 F_1421CCE20_sub_14214AB54(u64, u64, u64, u64);
u64 F_1421CCE50_sub_14214AB54(u64, u64, u64, u64);
u64 F_14214D5A0_sub_14214BEC0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14214C2C0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14214C2C0(u64, u64, u64, u64);
u64 F_1421CCE20_sub_14214C2C0(u64, u64, u64, u64);
extern u8 g_rip_14290D120;
extern u8 g_rip_14290D198;
extern u8 g_rip_14290D440;
u64 F_1403DD810_sub_14214CE13(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14214CE13(u64, u64, u64, u64);
u64 F_1403DF430_sub_14214CE13(u64, u64, u64, u64);
u64 F_1403DF700_sub_14214CE13(u64, u64, u64, u64);
u64 F_14214D320_sub_14214CE13(u64, u64, u64, u64);
u64 F_1421CCE20_sub_14214CE13(u64, u64, u64, u64);
u64 F_1421CCE50_sub_14214CE13(u64, u64, u64, u64);
extern u8 g_rip_14290D6C0;
extern u8 g_rip_14290D768;
u64 F_1403DF350_sub_14214DBF0(u64, u64, u64, u64);
extern u8 g_rip_142909E00;
u64 F_1401FE120_sub_14214DEF5(u64, u64, u64, u64);
u64 F_14214FD20_sub_14214DEF5(u64, u64, u64, u64);
u64 F_1421895B0_sub_14214E9CE(u64, u64, u64, u64);
u64 F_142189A20_sub_14214E9CE(u64, u64, u64, u64);
u64 F_142188040_sub_14214ED9D(u64, u64, u64, u64);
extern u8 g_rip_14290D820;
extern u8 g_rip_14290D890;
u64 F_1403DF430_sub_1421502DE(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421502DE(u64, u64, u64, u64);
u64 F_1404E0940_sub_14215042D(u64, u64, u64, u64);
u64 F_1404E0910_sub_142150580(u64, u64, u64, u64);
u64 F_1404E0940_sub_142150580(u64, u64, u64, u64);
u64 F_1404FF610_sub_142150580(u64, u64, u64, u64);
u64 F_142150280_sub_142150580(u64, u64, u64, u64);
u64 F_142150676_sub_142150580(u64, u64, u64, u64);
u64 F_142155BC0_sub_142150580(u64, u64, u64, u64);
u64 F_142155D40_sub_142150580(u64, u64, u64, u64);
extern u8 g_rip_14290D968;
extern u8 g_rip_14290D988;
extern u8 g_rip_14290D9A0;
extern u8 g_rip_14290D9C0;
extern u8 g_rip_14290D9D8;
extern u8 g_rip_14290D9F8;
extern u8 g_rip_14290DA08;
extern u8 g_rip_14F320BDF;
extern u8 g_rip_1425F1A50;
u64 F_14213B890_sub_142151110(u64, u64, u64, u64);
u64 F_142154C00_sub_142151110(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142151650(u64, u64, u64, u64);
u64 F_1403DF700_sub_142151650(u64, u64, u64, u64);
extern u8 g_rip_14290DB28;
u64 F_142151509_sub_142151739(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142151D8B(u64, u64, u64, u64);
u64 F_1403DF430_sub_142151D8B(u64, u64, u64, u64);
u64 F_1403DF700_sub_142151D8B(u64, u64, u64, u64);
extern u8 g_rip_14290DBD0;
extern u8 g_rip_14290DD80;
u64 F_1404E0920_sub_142154A10(u64, u64, u64, u64);
extern u8 g_rip_14290DFC1;
extern u8 g_rip_14290E108;
extern u8 g_rip_14290E118;
u64 F_140366370_sub_142155C30(u64, u64, u64, u64);
u64 F_142155C53_sub_142155C30(u64, u64, u64, u64);
u64 F_1421561C9_sub_142156180(u64, u64, u64, u64);
u64 F_1421566D0_sub_142156390(u64, u64, u64, u64);
u64 F_1404FFC70_sub_142156400(u64, u64, u64, u64);
u64 F_1421566D0_sub_142156400(u64, u64, u64, u64);
u64 F_142162D70_sub_142156B50(u64, u64, u64, u64);
extern u8 g_rip_14290E228;
u64 F_1403DD7C0_sub_142157B50(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142157B50(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142157B50(u64, u64, u64, u64);
u64 F_1403DF430_sub_142157B50(u64, u64, u64, u64);
u64 F_1403DF700_sub_142157B50(u64, u64, u64, u64);
u64 F_1404FF610_sub_142157B50(u64, u64, u64, u64);
u64 F_140536754_sub_142157B50(u64, u64, u64, u64);
u64 F_14053AB10_sub_142157B50(u64, u64, u64, u64);
u64 F_1404E0920_sub_142158CBC(u64, u64, u64, u64);
u64 F_1404F1340_sub_142158CBC(u64, u64, u64, u64);
u64 F_142290F40_sub_142158CBC(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142159A15(u64, u64, u64, u64);
u64 F_1403DF430_sub_142159A15(u64, u64, u64, u64);
u64 F_1403DF700_sub_142159A15(u64, u64, u64, u64);
extern u8 g_rip_14215EA00;
extern u8 g_rip_14215B660;
extern u8 g_rip_14215DD70;
extern u8 g_rip_14215E8F0;
extern u8 g_rip_14215E9F0;
extern u8 g_rip_14215EA10;
extern u8 g_rip_14290E530;
u64 F_142155E30_sub_142159B06(u64, u64, u64, u64);
u64 F_142156000_sub_142159B06(u64, u64, u64, u64);
u64 F_142159940_sub_142159B06(u64, u64, u64, u64);
u64 F_142159C60_sub_142159B06(u64, u64, u64, u64);
u64 F_142164460_sub_142159B06(u64, u64, u64, u64);
u64 F_1403DD810_sub_142159C21(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_142159C21(u64, u64, u64, u64);
u64 F_1403DF430_sub_142159C21(u64, u64, u64, u64);
u64 F_1403DD810_sub_14215A090(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14215A090(u64, u64, u64, u64);
u64 F_1403DF700_sub_14215A090(u64, u64, u64, u64);
u64 F_14215B9D1_sub_14215B9C0(u64, u64, u64, u64);
u64 F_14215B9E6_sub_14215B9C0(u64, u64, u64, u64);
extern u8 g_rip_14215B6C0;
u64 F_142156000_sub_14215B9CD(u64, u64, u64, u64);
u64 F_142155E30_sub_14215BB50(u64, u64, u64, u64);
u64 F_14215C6BA_sub_14215C620(u64, u64, u64, u64);
u64 F_1404E3210_sub_14215C64F(u64, u64, u64, u64);
u64 F_1404E3240_sub_14215C64F(u64, u64, u64, u64);
u64 F_1404E3930_sub_14215C64F(u64, u64, u64, u64);
u64 F_14215BEF0_sub_14215C64F(u64, u64, u64, u64);
extern u8 g_rip_14290E871;
extern u8 g_rip_14290E910;
extern u8 g_rip_14290E918;
extern u8 g_rip_14290E91C;
u64 F_140209CE0_sub_14215D000(u64, u64, u64, u64);
u64 F_142290F70_sub_14215D2B0(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14215D392(u64, u64, u64, u64);
u64 F_14053AB10_sub_14215D392(u64, u64, u64, u64);
extern u8 g_rip_14290E9F8;
extern u8 g_rip_14290ED90;
extern u8 g_rip_14290EAD8;
extern u8 g_rip_14290EB10;
u64 F_14215FE32_sub_14215FFE0(u64, u64, u64, u64);
extern u8 g_rip_14290EAA0;
extern u8 g_rip_14290EAE8;
u64 F_1403DD7C0_sub_142160014(u64, u64, u64, u64);
u64 F_1403DD810_sub_142160014(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142160014(u64, u64, u64, u64);
u64 F_1403DF430_sub_142160014(u64, u64, u64, u64);
u64 F_1403DF700_sub_142160014(u64, u64, u64, u64);
u64 F_14215FE6C_sub_142160014(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14216053E(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14216053E(u64, u64, u64, u64);
u64 F_1403DF430_sub_14216053E(u64, u64, u64, u64);
u64 F_1403DF700_sub_14216053E(u64, u64, u64, u64);
u64 F_14053AB10_sub_14216053E(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142160710(u64, u64, u64, u64);
u64 F_1403DF430_sub_142160710(u64, u64, u64, u64);
u64 F_1403DF700_sub_142160710(u64, u64, u64, u64);
u64 F_14053AB10_sub_142160710(u64, u64, u64, u64);
extern u8 g_rip_14290EF00;
extern u8 g_rip_14290EF88;
u64 F_140209E60_sub_142162760(u64, u64, u64, u64);
u64 F_14020A000_sub_142162760(u64, u64, u64, u64);
extern u8 g_rip_14290F010;
extern u8 g_rip_14290F011;
extern u8 g_rip_14290F121;
u64 F_142165800_sub_142165E10(u64, u64, u64, u64);
u64 F_142165810_sub_142165E10(u64, u64, u64, u64);
u64 F_142165F0E_sub_142165E10(u64, u64, u64, u64);
u64 F_142165800_sub_142166190(u64, u64, u64, u64);
u64 F_142165810_sub_142166190(u64, u64, u64, u64);
u64 F_1404E0940_sub_142167B10(u64, u64, u64, u64);
u64 F_14020A000_sub_14216855E(u64, u64, u64, u64);
u64 F_1404FDF10_sub_14216855E(u64, u64, u64, u64);
u64 F_1421680F0_sub_14216855E(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421686D7(u64, u64, u64, u64);
extern u8 g_rip_14290F650;
u64 F_140209CE0_sub_142168750(u64, u64, u64, u64);
extern u8 g_rip_14290F401;
extern u8 g_rip_14290F480;
u64 F_1403DDBD0_sub_142169524(u64, u64, u64, u64);
u64 F_14216999B_sub_14216996B(u64, u64, u64, u64);
u64 F_14218F140_sub_14216996B(u64, u64, u64, u64);
u64 F_1403DF430_sub_14216A8C0(u64, u64, u64, u64);
u64 F_14216A4C0_sub_14216B00C(u64, u64, u64, u64);
u64 F_14216B0DF_sub_14216B00C(u64, u64, u64, u64);
extern u8 g_rip_14290F6B8;
u64 F_14216B0E6_sub_14216B04A(u64, u64, u64, u64);
extern u8 g_rip_14290F818;
u64 F_1403DF430_sub_14216B110(u64, u64, u64, u64);
u64 F_14216B1C8_sub_14216B110(u64, u64, u64, u64);
extern u8 g_rip_14290F928;
u64 F_1401FE120_sub_14216C1F0(u64, u64, u64, u64);
u64 F_140209CE0_sub_14216C5C0(u64, u64, u64, u64);
u64 F_14216CE31_sub_14216C8C7(u64, u64, u64, u64);
extern u8 g_rip_142C4EAA0;
u64 F_14020AD90_sub_14216DBC0(u64, u64, u64, u64);
u64 F_142179D50_sub_1421707B0(u64, u64, u64, u64);
u64 F_142179D60_sub_1421707B0(u64, u64, u64, u64);
u64 F_1404FDF10_sub_142171883(u64, u64, u64, u64);
u64 F_142171D64_sub_142171B24(u64, u64, u64, u64);
u64 F_142171BBF_sub_142171CB4(u64, u64, u64, u64);
u64 F_1421702D0_sub_142174A90(u64, u64, u64, u64);
u64 F_142174B0D_sub_142174A90(u64, u64, u64, u64);
u64 F_1421702D0_sub_142174AD0(u64, u64, u64, u64);
u64 F_1421764E0_sub_142174AD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142174C70(u64, u64, u64, u64);
u64 F_1421702D0_sub_142174C70(u64, u64, u64, u64);
u64 F_142172080_sub_142174C70(u64, u64, u64, u64);
u64 F_1421764E0_sub_142174C70(u64, u64, u64, u64);
u64 F_142190D30_sub_142174C70(u64, u64, u64, u64);
u64 F_142191070_sub_142174C70(u64, u64, u64, u64);
u64 F_142191640_sub_142174C70(u64, u64, u64, u64);
extern u8 g_rip_14290FE88;
u64 F_1404FD1B0_sub_142176660(u64, u64, u64, u64);
u64 F_142179D00_sub_142176660(u64, u64, u64, u64);
u64 F_14218F2F0_sub_142176660(u64, u64, u64, u64);
u64 F_14218F530_sub_142176660(u64, u64, u64, u64);
u64 F_14218F6B0_sub_142176660(u64, u64, u64, u64);
u64 F_142190170_sub_142176660(u64, u64, u64, u64);
u64 F_142177BD0_sub_142177F30(u64, u64, u64, u64);
extern u8 g_rip_18F040CB6;
u64 F_140209E60_sub_1421791FD(u64, u64, u64, u64);
u64 F_142166C90_sub_1421791FD(u64, u64, u64, u64);
u64 F_14217A970_sub_14217D290(u64, u64, u64, u64);
u64 F_142290020_sub_14217D290(u64, u64, u64, u64);
extern u8 g_rip_1426A11C0;
extern u8 g_rip_1426A1208;
extern u8 g_rip_142910978;
extern u8 g_rip_142910E58;
extern u8 g_rip_142910E80;
extern u8 g_rip_142910E88;
extern u8 g_rip_142910E90;
u64 F_1403DDBD0_sub_14217D334(u64, u64, u64, u64);
u64 F_1403DF350_sub_14217D334(u64, u64, u64, u64);
u64 F_1403DF430_sub_14217D334(u64, u64, u64, u64);
u64 F_1403DF700_sub_14217D334(u64, u64, u64, u64);
u64 F_1421876A0_sub_14217D334(u64, u64, u64, u64);
u64 F_1421CCE50_sub_14217D334(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14217D498(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14217D498(u64, u64, u64, u64);
u64 F_1403DDC60_sub_14217D498(u64, u64, u64, u64);
u64 F_142177B30_sub_14217D498(u64, u64, u64, u64);
u64 F_1421876A0_sub_14217D498(u64, u64, u64, u64);
u64 F_1421CCE20_sub_14217D498(u64, u64, u64, u64);
u64 F_140209E60_sub_14217E5B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14217E5B0(u64, u64, u64, u64);
extern u8 g_rip_142911240;
u64 F_1404E0940_sub_14217EC10(u64, u64, u64, u64);
u64 F_14020A000_sub_14217F820(u64, u64, u64, u64);
u64 F_14217F914_sub_14217F820(u64, u64, u64, u64);
extern u8 g_rip_142911988;
u64 F_1403DDAB0_sub_14217FA80(u64, u64, u64, u64);
u64 F_1403DF430_sub_14217FA80(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14217FEDD(u64, u64, u64, u64);
u64 F_1404FF610_sub_14217FEDD(u64, u64, u64, u64);
u64 F_142197990_sub_14217FEDD(u64, u64, u64, u64);

u64 sub_142140161(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(rsi + 0x10);
    rax = F_14213BF10_sub_142140161(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142140525(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_142140590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x18ULL);
    r8 = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1421405C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r13 + 0xb) = (u8)(((*(u8*)(r13 + 0xb)) - ((u8)(rsi)) - (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    goto L_1421405E4;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)((u32)(rcx));
    L_1421405E4:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421405FC;
    rax = (u64)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421405FC;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    L_1421405FC:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rax = (u64)(rbx + 0x5b);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(rdi));
    *(u8*)(rsi) = (u8)((u8)(rdi));
    *(u16*)(rbx + 8) = (u16)(rsi);
    return rax;
}

u64 sub_142140919(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_142140BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x210);
    return rax;
}

u64 sub_142140C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_142140C89;
    { u64 _a = (u64)(r9), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142140C89;
    rax = (u64)((u64)(&g_rip_14290B580));
    r8 = (u64)(u32)(0x40ULL);
    return F_142141001_sub_142140C70(rcx, rdx, r8, r9);
    L_142140C89:;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_142142248(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142142538(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_1421425B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rax + 0x10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi + 0x10) = (u8)((u8)(r12));
    xmm[0] = (u64)(0);
    *(u16*)(rsi + 0x11) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x21) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x25) = (u16)((u16)(rax));
    *(u8*)(rsi + 0x27) = (u8)((u8)(rax));
    *(u8*)(rsi + 0x30) = (u8)((u8)(rax));
    *(u16*)(rsi + 0x31) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x41) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x45) = (u16)((u16)(rax));
    *(u8*)(rsi + 0x47) = (u8)((u8)(rax));
    rax = (u64)(rbp + 0x1e0);
    *(u16*)(rsi + 0x50) = (u16)(r12);
    *(u16*)(rsi + 0x58) = (u16)(r12);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142143B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx + rdx);
    return rax;
}

u64 sub_142144470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1b0);
    rsp = (u64)(((rsp) - (0x2b0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2b0ULL)); cf = ((u64)(rsp) < (u64)(0x2b0ULL)); sf = ((u64)(((rsp) - (0x2b0ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    r14 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r14);
    rbx = (u64)(r9);
    rdi = (u64)(r8);
    r12 = (u64)(rdx);
    rax = F_14212D780_sub_142144470(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    rsi = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_142144DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_142144A00_sub_142144DE0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290B178));
    return rax;
}

u64 sub_142145129(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142145130:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142145130;
    return F_14214513F_sub_142145129(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14214513E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0xd0ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0xd0ULL) & 7)) & 7))));
    rax = F_1401FFF20_sub_14214513E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    return rax;
}

u64 sub_1421457F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x3a) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3a)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3a)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3a)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_1421457F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + rbx);
    r8 = (u64)(rbx + 1);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142145910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp + 0x258);
    rax = F_142147B70_sub_142145910(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rsi = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14214594C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214593A;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14214593A:;
    *(u16*)(r12) = (u16)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214594C;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14214594C:;
    rcx = (u64)(*(u16*)(rbp + 0x258));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214595E;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14214595E:;
    { u16 _a = (u16)(*(u16*)(r12)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1421479D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_142147A45_sub_1421479D3(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_142147D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) | (2ULL)));
    zf = ((u32)((((u32)(r8)) | (2ULL))) == 0); sf = ((u32)((((u32)(r8)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x1eULL);
    r9 = (u64)(r12);
    rax = F_142150B10_sub_142147D90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142147E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rcx)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rcx)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)((*(u8*)(rax - 0x7b)) - 1); zf = ((u8)(*(u8*)(rax - 0x7b)) == 0);
    { u8 _d = (u8)(*(u8*)(rdx + rdx - 0x7d)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) - 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(0x1bULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rsi) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rbp + 0x260));
    *(u16*)(rbx) = (u16)(r14);
    return F_1421481D5_sub_142147E50(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_14290C911));
    r12 = (u64)(u32)(0x44ULL);
    rcx = (u64)(rbx);
    rax = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_142148410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    { u8 _a = (u8)(*(u8*)(r8 + 4)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rcx);
    *(u16*)(rbp - 0x21) = (u16)(rbx);
    *(u16*)(rbp - 0x19) = (u16)(rbx);
    *(u16*)(rbp - 0x11) = (u16)((u32)(rbx));
    *(u8*)(rbp - 0xd) = (u8)((u8)(rbx));
    if (!cf) goto L_14214845D;
    xmm[1] = (u64)(*(u16*)(rbp - 0x19));
    *(u16*)(rbp - 0x29) = (u16)(4ULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rdx) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    goto L_142148608;
    L_14214845D:;
    rax = (u64)(u32)(*(u16*)(r8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214846F;
    rdx = (u64)(rbp - 9);
    rax = F_142149A00_sub_142148410(rcx, rdx, r8, r9);
    goto L_14214849F;
    L_14214846F:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214847E;
    rdx = (u64)(rbp - 9);
    rax = F_14214A700_sub_142148410(rcx, rdx, r8, r9);
    goto L_14214849F;
    L_14214847E:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xcULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142148496;
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    *(u16*)(rbp - 0x29) = (u16)(3ULL);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    goto L_1421485F7;
    L_142148496:;
    rdx = (u64)(rbp - 9);
    rax = F_14214A120_sub_142148410(rcx, rdx, r8, r9);
    L_14214849F:;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(xmm[0]);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    *(u16*)(rbp - 9) = (u16)(xmm[1]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421485FB;
    rsi = (u64)(*(u16*)(rsi + 0x28));
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142148537;
    rdi = (u64)(0xffffffffffffffffULL);
    L_1421484D2:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421484D2;
    rax = (u64)(rbp + 0x2f);
    *(u16*)(rbp + 0x1f) = (u16)(rbx);
    *(u16*)(rbp + 0x17) = (u16)(rax);
    rcx = (u64)(rbp + 0x17);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rbp + 0x2f) = (u8)((u8)(rbx));
    rdx = (u64)(rdi);
    *(u16*)(rbp + 0x27) = (u16)(rax);
    rax = F_1401FE710_sub_142148410(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214851A;
    rcx = (u64)(*(u16*)(rbp + 0x17));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_142148410(rcx, rdx, r8, r9);
    L_14214851A:;
    rax = (u64)(*(u16*)(rbp + 0x17));
    rdx = (u64)(0xffffffffffffffffULL);
    rcx = (u64)(rbx);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rbp + 0x1f) = (u16)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142148572;
    goto L_14214856F;
    L_142148537:;
    rax = (u64)(rbp + 0x2f);
    *(u16*)(rbp + 0x1f) = (u16)(rbx);
    *(u16*)(rbp + 0x17) = (u16)(rax);
    rcx = (u64)(rbp + 0x17);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rbp + 0x2f) = (u8)((u8)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x27) = (u16)(rax);
    rax = F_1401FE710_sub_142148410(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x17));
    rdi = (u64)(rbx);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)((u8)(rbx));
    *(u16*)(rbp + 0x1f) = (u16)(rbx);
    L_14214856F:;
    rdx = (u64)(rbx);
    L_142148572:;
    r8 = (u64)(*(u16*)(rbp + 0x17));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142148583;
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    goto L_1421485AE;
    L_142148583:;
    rax = (u64)(rbx - 1);
    rcx = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rax); }
    L_142148591:;
    { u8 _a = (u8)(*(u8*)(rcx + r8)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421485A9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421485A2;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    goto L_142148591;
    L_1421485A2:;
    rcx = (u64)(0xffffffffffffffffULL);
    L_1421485A9:;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421485BB;
    L_1421485AE:;
    *(u8*)(rcx + r8) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rbp + 0x1f) = (u16)(rcx);
    L_1421485BB:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r8);
    rax = F_140364F20_sub_142148410(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp + 0x27)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421485F7;
    rcx = (u64)(*(u16*)(rbp + 0x17));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142148410(rcx, rdx, r8, r9);
    L_1421485F7:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    L_1421485FB:;
    xmm[1] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(r14) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x10) = (u16)(xmm[1]);
    L_142148608:;
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    return rax;
}

u64 sub_1421489D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x230);
    return rax;
}

u64 sub_142148A87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x58) = (u16)(4ULL);
    rax = F_1403DF430_sub_142148A87(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142148C91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14290CBB0));
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x68) = (u16)(0x200ULL);
    return rax;
}

u64 sub_1421495D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x7c330bULL)));
    zf = ((u32)((((u32)(rax)) | (0x7c330bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x7c330bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290C980));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x7dULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1421495D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421495D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421495D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xdULL);
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_14290C998));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290C980));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x81ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1421495D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421495D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421495D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xeULL);
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_14290C9B0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290C980));
    return rax;
}

u64 sub_14214972D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(6ULL);
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_142149744(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)((((u8)(*(u8*)(rax - 0x39)) >> ((0x44ULL) & 7)) | ((u8)(*(u8*)(rax - 0x39)) << ((8 - ((0x44ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14290C9D0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290C980));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x89ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_142149744(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142149744(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142149744(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xfULL);
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x270) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_14290C9F0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290C980));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x8dULL);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_142149744(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD7C0_sub_142149744(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421498A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_142149E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2bULL)));
    zf = ((u8)((((u8)(rax)) | (0x2bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2bULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_142149E04;
    L_142149E04:;
    rax = (u64)(rbp + 8);
    *(u16*)(rbp - 0x18) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = (u64)((u64)(&g_rip_14290C980));
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    r8 = (u64)(u32)(0x383ULL);
    *(u16*)(rbp) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(4ULL);
    rax = F_1403DF430_sub_142149E00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rbp - 0x30);
    rax = F_1421CCE50_sub_142149E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DF700_sub_142149E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DDBD0_sub_142149E00(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(r12));
    goto L_142149F04;
    rax = (u64)(u32)(*(u16*)(rbp - 0x70));
    *(u16*)(rbx) = (u16)((u32)(rax));
    goto L_142149F04;
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)((u32)(r13));
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142149F4F;
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(r14);
    rax = F_14214A700_sub_142149E00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142149F3C;
    rax = (u64)((u64)(&g_rip_14290CDE0));
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290C910));
    rax = (u64)(rbp + 8);
    *(u16*)(rbp - 0x18) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    rax = (u64)((u64)(&g_rip_14290C980));
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    r8 = (u64)(u32)(0x3a5ULL);
    *(u16*)(rbp) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(3ULL);
    rax = F_1403DF430_sub_142149E00(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 4);
    rcx = (u64)(rbp - 0x30);
    rax = F_1421CCE20_sub_142149E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DF700_sub_142149E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_1403DDBD0_sub_142149E00(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rdi));
    L_142149F04:;
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rdi));
    *(u8*)(rbx + 0x1c) = (u8)((u8)(rdi));
    L_142149F13:;
    r15 = (u64)(*(u16*)(rsp + 0x358));
    r12 = (u64)(*(u16*)(rsp + 0x340));
    r13 = (u64)(*(u16*)(rsp + 0x348));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x310ULL)));
    zf = ((u64)(((rsp) + (0x310ULL))) == 0); sf = ((u64)(((rsp) + (0x310ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142149F3C:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    xmm[1] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    goto L_142149F13;
    L_142149F4F:;
    { u8 _r = (u8)(*(u8*)(rsi + 0x48)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142149F5D;
    *(u16*)(rbx) = (u16)(7ULL);
    goto L_142149F04;
    L_142149F5D:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)(rsp + 0x50);
    rax = (u64)(rsi + 5);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r9 = (u64)(rbp + 0x250);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rbp + 0x250) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x50) = (u16)(1ULL);
    return rax;
}

u64 sub_14214A410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_14214A410(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_14214A410(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x60);
    rax = F_1403DF700_sub_14214A410(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x60);
    rax = F_1403DDBD0_sub_14214A410(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbp + 0x210);
    *(u16*)(rbp + 0x210) = (u16)((u32)(r13));
    r9 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(r10);
    rcx = (u64)(rsi + 0x20);
    r8 = (u64)(r14);
    rax = F_142150570_sub_14214A410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_142147A90_sub_14214A410(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214A494;
    rcx = (u64)(*(u16*)(rsi + 0xa8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214A494;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rdi + 4);
    rax = F_142154660_sub_14214A410(rcx, rdx, r8, r9);
    L_14214A494:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    xmm[1] = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    r15 = (u64)(*(u16*)(rsp + 0x318));
    r11 = (u64)(rsp + 0x2e0);
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x488ca596) = (u16)((((u16)(*(u16*)(rax + 0x488ca596)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax + 0x488ca596)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0xd));
    rsi = (u64)(r9 + 8);
    xmm[0] = (u64)(*(u16*)(r8 + 5));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r9);
    *(u8*)(rbp - 0x39) = (u8)((u8)(rax));
    rdi = (u64)(r8);
    rax = (u64)(*(u16*)(r9));
    rbx = (u64)(rdx);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    r14 = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp - 0x19) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14214AB54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14290CF50));
    rax = (u64)(rbp + 0x108);
    *(u16*)(rbp + 0xe8) = (u16)(0x200ULL);
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rcx = (u64)(rbp + 0xd0);
    rax = (u64)((u64)(&g_rip_14290CFB8));
    *(u16*)(rbp + 0xf0) = (u16)(r12);
    r8 = (u64)(u32)(0x95ULL);
    *(u16*)(rbp + 0x100) = (u16)(rax);
    *(u16*)(rbp + 0xf8) = (u16)(4ULL);
    rax = F_1403DF430_sub_14214AB54(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DD9A0_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1421CCE50_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DF700_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DDBD0_sub_14214AB54(rcx, rdx, r8, r9);
    return F_14214AF2E_sub_14214AB54(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rbp + 0x318));
    r9 = (u64)(rbp + 0x378);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x378) = (u16)(r12);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    r8 = (u64)(rbp + 0x40);
    rax = (u64)(*(u16*)(r14 + 0x20));
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rdx = (u64)(r13);
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14216F310_sub_14214AB54(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214ACC5;
    rax = (u64)((u64)(&g_rip_14290CFC8));
    *(u16*)(rbp + 0xd0) = (u16)(r12);
    *(u16*)(rbp + 0xd8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290CF50));
    rax = (u64)(rbp + 0x108);
    *(u16*)(rbp + 0xe8) = (u16)(0x200ULL);
    *(u16*)(rbp + 0xe0) = (u16)(rax);
    rcx = (u64)(rbp + 0xd0);
    rax = (u64)((u64)(&g_rip_14290CFB8));
    *(u16*)(rbp + 0xf0) = (u16)(r12);
    r8 = (u64)(u32)(0xa8ULL);
    *(u16*)(rbp + 0x100) = (u16)(rax);
    *(u16*)(rbp + 0xf8) = (u16)(3ULL);
    rax = F_1403DF430_sub_14214AB54(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1421CCE20_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1421CCE50_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DF700_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xd0);
    rax = F_1403DDBD0_sub_14214AB54(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(r12));
    return F_14214AF2E_sub_14214AB54(rcx, rdx, r8, r9);
    L_14214ACC5:;
    rcx = (u64)(*(u16*)(rbp + 0x68));
    rax = F_142170750_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x50));
    r8 = (u64)(r15 + 0x30);
    r9 = (u64)(*(u16*)(r15 + 0x28));
    rdx = (u64)(r15 + 0x10);
    rdi = (u64)(*(u16*)(rbp + 0x70));
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r15 + 0x48));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1421793D0_sub_14214AB54(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x378));
    rdx = (u64)(rbp + 0x40);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rax = F_1421793D0_sub_14214AB54(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x38));
    rbx = (u64)(rsi + 0x20);
    r8 = (u64)(*(u16*)(r15 + 0x28));
    rdx = (u64)(r15 + 0x10);
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rbp + 0x378));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14214E2E0_sub_14214AB54(rcx, rdx, r8, r9);
    rax = F_142182B30_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_142131C00_sub_14214AB54(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214ADBF;
    rax = F_142182B30_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_142131C00_sub_14214AB54(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214ADBF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_14290A864));
    r9 = (u64)(*(u16*)(rsi + 0x38));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rdx = (u64)(*(u16*)(r14 + 0x28));
    r11 = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(r14 + 0x20));
    r10 = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(r14 + 0x30));
    *(u16*)(rsp + 0x30) = (u16)(r10);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x380));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r11))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14214AE23_sub_14214AB54(rcx, rdx, r8, r9);
    L_14214ADBF:;
    rax = (u64)(*(u16*)(rsi + 0x38));
    r8 = (u64)(rsp + 0x40);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rbp + 0xb0);
    return rax;
}

u64 sub_14214B350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14214BEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = F_14214D5A0_sub_14214BEC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14214BEED;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rdx);
    L_14214BEED:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xbcULL)));
    zf = ((u8)((((u8)(rax)) & (0xbcULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xbcULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xcULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) - (0x96dfb4c3ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14214C2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(r8)); r8 = (u64)(u32)(_xt); }
    rcx = (u64)(rbp - 0x80);
    *(u16*)(rbp - 0x60) = (u16)(r13);
    *(u16*)(rbp - 0x58) = (u16)(4ULL);
    *(u16*)(rbp - 0x50) = (u16)(r14);
    rax = F_1403DF430_sub_14214C2C0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp - 0x80);
    rax = F_1421CCE20_sub_14214C2C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DF700_sub_14214C2C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14214CE13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x28) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x20) = (u16)(r12);
    *(u16*)(rbp - 0x6c) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x50) = (u16)(rdi);
    *(u16*)(rbp - 0x5c) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    *(u16*)(rbp - 0x38) = (u16)(r15);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x228)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14214CED2;
    rax = (u64)((u64)(&g_rip_14290D440));
    *(u16*)(rbp - 0x10) = (u16)(r12);
    *(u16*)(rbp - 8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290D120));
    rax = (u64)(rbp + 0x28);
    *(u16*)(rbp + 8) = (u16)(0x200ULL);
    *(u16*)(rbp) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = (u64)((u64)(&g_rip_14290D198));
    *(u16*)(rbp + 0x10) = (u16)(r12);
    r8 = (u64)(u32)(0x118ULL);
    *(u16*)(rbp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x18) = (u16)(4ULL);
    rax = F_1403DF430_sub_14214CE13(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp - 0x10);
    rax = F_1403DD810_sub_14214CE13(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_1421CCE20_sub_14214CE13(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x228));
    rcx = (u64)(rax);
    rax = F_1421CCE50_sub_14214CE13(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x10);
    rax = F_1403DF700_sub_14214CE13(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x10);
    rax = F_1403DDBD0_sub_14214CE13(rcx, rdx, r8, r9);
    return F_14214D320_sub_14214CE13(rcx, rdx, r8, r9);
    L_14214CED2:;
    rcx = (u64)(*(u16*)(rbp + 0x230));
    rbx = (u64)(r15);
    rax = (u64)(u32)(*(u16*)(rsi + 0x84));
    return rax;
}

u64 sub_14214D990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14214DBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x63) = (u8)(((*(u8*)(rbx + rcx*4 + 0x63)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x63)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x63)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x74ULL)));
    zf = ((u8)((((u8)(rax)) & (0x74ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x74ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)((u64)(&g_rip_14290D6C0));
    r14 = (u64)(u32)(*(u16*)(rbx + 0x28));
    r9 = (u64)(u32)(0x66ULL);
    rsi = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    rdx = (u64)((u64)(&g_rip_14290D768));
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(0x1000ULL);
    *(u16*)(rsp + 0x70) = (u16)(2ULL);
    rax = F_1403DF350_sub_14214DBF0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x48);
    rax = (u64)((u64)(&g_rip_1426B0078));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_14214DEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 - 0x4c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x88ULL)));
    zf = ((u8)((((u8)(rax)) & (0x88ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 - 0x54) = (u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x54)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x90ULL)));
    zf = ((u8)((((u8)(rax)) & (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 - 0x5c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14214DEF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x1098));
    rsi = (u64)(*(u16*)(rsp + 0x10d0));
    rdx = (u64)(*(u16*)(r8));
    rcx = (u64)(r8);
    rax = F_14214FD20_sub_14214DEF5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xc0);
    rax = F_1401FE120_sub_14214DEF5(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x10a0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214DF32;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14214DF32:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214DF41;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14214DF41:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14214DF50;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14214DF50:;
    rax = (u64)((u64)(&g_rip_142909E00));
    return rax;
}

u64 sub_14214DF51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142909E00));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x10a8ULL)));
    zf = ((u64)(((rsp) + (0x10a8ULL))) == 0); sf = ((u64)(((rsp) + (0x10a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14214E304(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(r11) * (long long)(0x68ULL)));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x58) = (u16)(r8);
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    return rax;
}

u64 sub_14214E4E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 0x58) = (u16)(rbp);
    *(u16*)(r14 + 0x61) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x71) = (u16)((u32)(rax));
    *(u16*)(r14 + 0x75) = (u16)((u16)(rax));
    *(u8*)(r14 + 0x77) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14214E9CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp - 0x28);
    rax = F_1421895B0_sub_14214E9CE(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x140);
    rcx = (u64)(rbp - 0x28);
    rax = F_142189A20_sub_14214E9CE(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x140));
    return rax;
}

u64 sub_14214ED9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x28);
    rax = F_142188040_sub_14214ED9D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421500B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x17) = (u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x17)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xccfffffeULL);
    return rax;
}

u64 sub_142150280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u8*)(rcx + 0x10));
    r10 = (u64)(rdx);
    r10 = (u64)(((r10) >> ((u8)(rcx))));
    zf = ((u64)(((r10) >> ((u8)(rcx)))) == 0); sf = ((u64)(((r10) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421502A4;
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1421502A7;
    L_1421502A4:;
    rdx = (u64)(u32)((u32)(r10));
    L_1421502A7:;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(0x3ffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1421502DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_14290D820));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_14290D890));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x103ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1421502DE(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421502DE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142150355(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(u32)(*(u8*)(rcx + 0x10));
    rbx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x3ffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14215039C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x48);
    rax = (u64)((u64)(&g_rip_14290D890));
    return rax;
}

u64 sub_14215042D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x182cb703) = (u8)(((*(u8*)(rbx - 0x182cb703)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rdi = (u64)(((rdi) + (*(u16*)(rsp + 0x28))));
    zf = ((u64)(((rdi) + (*(u16*)(rsp + 0x28)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rsp + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x70);
    rax = F_1404E0940_sub_14215042D(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x590);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_142150460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_142150580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x80));
    r15 = (u64)(r8);
    rsi = (u64)(u32)((u32)(r9));
    rbp = (u64)(rdx);
    r9 = (u64)(rax + 0x28);
    *(u16*)(rax + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(r15);
    *(u16*)(r14) = (u16)(0ULL);
    rdi = (u64)(rcx);
    rax = F_142150280_sub_142150580(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421505C3;
    rax = (u64)(u32)(0xaULL);
    return F_142150676_sub_142150580(rcx, rdx, r8, r9);
    L_1421505C3:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421505CE;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142150676_sub_142150580(rcx, rdx, r8, r9);
    L_1421505CE:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rbx = (u64)(rdi + 0x70);
    rcx = (u64)(rbx);
    rax = F_1404E0910_sub_142150580(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x80));
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    { u8 _a = (u8)(*(u8*)(rdi + 0x20)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (r9 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = F_142155BC0_sub_142150580(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142150629;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142150667;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp);
    goto L_14215065B;
    L_142150629:;
    r9 = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rax + 8);
    r9 = (u64)(((r9) & (r15)));
    zf = ((u64)(((r9) & (r15))) == 0); sf = ((u64)(((r9) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    rax = F_142155D40_sub_142150580(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215064F;
    rdi = (u64)(u32)(8ULL);
    goto L_142150667;
    L_14215064F:;
    rcx = (u64)(u32)(*(u16*)(r14));
    r8 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_14215065B:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_142150580(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rsi));
    L_142150667:;
    rcx = (u64)(rbx);
    rax = F_1404E0940_sub_142150580(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_142150970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)((u64)(&g_rip_14290D968));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14290D988));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14290D9A0));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14290D9C0));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14290D9D8));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14290D9F8));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14290DA08));
    rax = (u64)(rdx);
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(&g_rip_14F320BDF)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x150d2802ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_142150BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rdx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_142150F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp) = (u16)(rbx);
    rbx = (u64)(0x2aaaaaaaaaaaaaabULL);
    rcx = (u64)(r10);
    rax = (u64)(rbx);
    rcx = (u64)(((rcx) - (r9)));
    zf = ((u64)(rcx) == (u64)(r9)); cf = ((u64)(rcx) < (u64)(r9)); sf = ((u64)(((rcx) - (r9))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142150FB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(u32)(*(u8*)(r8));
    *(u16*)(rsp + 0x50) = (u16)(r12);
    r12 = (u64)(0x2aaaaaaaaaaaaaabULL);
    return rax;
}

u64 sub_14215103C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x85fe3aecULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x85fe3aecULL)); cf = ((u32)((u32)(rax)) < (u32)(0x85fe3aecULL)); sf = ((u32)((((u32)(rax)) - (0x85fe3aecULL))) >> (31)) & 1; of = 0;
    *(u8*)(rcx + 4) = (u8)(((i32)(*(u8*)(rcx + 4)) >> (0xb0ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rcx + 4)) >> (0xb0ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rcx + 4)) >> (0xb0ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142151090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421510DB;
    rax = (u64)((u64)(&g_rip_14290B170));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1A50));
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0x88) = (u16)(r10);
    *(u16*)(rcx + 0x90) = (u16)((u32)(r10));
    L_1421510DB:;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx + 0x10);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1425F1A58));
    *(u16*)(rcx + rdi) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdi + 8) = (u16)(r10);
    r10 = (r10 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rdx + rdi + 8) = (u16)(rbx);
    return rax;
}

u64 sub_142151110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_14290B168));
    *(u16*)(rdx + rdi) = (u16)(rax);
    rax = F_14213B890_sub_142151110(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | (8ULL)));
    zf = ((u32)((((u32)(rsi)) | (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_142154C00_sub_142151110(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14215115D;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    if (!zf) goto L_14215115D;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    L_14215115D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142151393(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1425F1A58));
    return rax;
}

u64 sub_142151486(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rdx = (u64)(*(u16*)(rcx));
    rsi = (u64)(r14 - 1);
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_142151650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DD9A0_sub_142151650(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DF700_sub_142151650(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142151739(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142151509_sub_142151739(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14290DB28));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_142151D8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0x1c0ULL);
    *(u16*)(rbp + 0x1e0) = (u16)(rdi);
    rax = F_1403DF430_sub_142151D8B(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rbp + 0x1c0);
    rax = F_1403DD9A0_sub_142151D8B(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x1c0);
    rax = F_1403DF700_sub_142151D8B(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x1c0);
    return rax;
}

u64 sub_142151ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x7bbc8bULL) + (cf ? 1 : 0)));
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x68) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rcx = (u64)(rbp - 0x80);
    rax = (u64)((u64)(&g_rip_14290DBD0));
    *(u16*)(rbp - 0x60) = (u16)(rdi);
    return rax;
}

u64 sub_1421520D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x32ULL)));
    zf = ((u8)((((u8)(rax)) + (0x32ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x32ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0x16ULL)));
    zf = ((u8)((((u8)(rbx)) >> (0x16ULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0x16ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    rsi = (u64)(u32)((0 - ((u32)(rsi))));
    return rax;
}

u64 sub_1421536F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x40ULL)));
    zf = ((u8)((((u8)(rax)) + (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r9);
    r13 = (u64)(r15 + r8*8);
    r12 = (u64)(*(u16*)(rdi + 0x78));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x49) = (u16)((u32)(rax));
    r12 = (u64)(((r12) + (r9)));
    zf = ((u64)(((r12) + (r9))) == 0); sf = ((u64)(((r12) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x4d) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x4f) = (u8)((u8)(rax));
    rbp = (u64)(r13);
    *(u16*)(rsp + 0x39) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(r12 + 4));
    rbx = (u64)(r15);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x38) = (u8)(4ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142153A65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)((*(u16*)(rax - 0x7b)) - 1); zf = ((u16)(*(u16*)(rax - 0x7b)) == 0);
    *(u8*)(rbp + 0x72) = (u8)(((*(u8*)(rbp + 0x72)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x72)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x72)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14290DD80));
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    *(u16*)(rbp - 8) = (u16)(rax);
    return rax;
}

u64 sub_142154A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rbx - 0x10) = (u16)(rbp);
    *(u16*)(rbx - 0x18) = (u16)(rbx);
    *(u16*)(rbx - 8) = (u16)(r15);
    *(u8*)(rbx) = (u8)(0ULL);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    *(u16*)(rbx + 0x30) = (u16)(1ULL);
    *(u16*)(rbx + 0x38) = (u16)(rbp);
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x50) = (u16)(rbp);
    *(u16*)(rbx + 0x58) = (u16)(rbp);
    rax = F_1404E0920_sub_142154A10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142155350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    rdx = (u64)((u64)(&g_rip_14290DFC1));
    rcx = (u64)(u32)((u32)(r13));
    return rax;
}

u64 sub_1421553C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax + rcx*8) = (u16)(xmm[0]);
    *(u16*)(rax + rcx*8 + 0x10) = (u16)(xmm[1]);
    *(u16*)(r15) = (u16)((*(u16*)(r15)) + 1); zf = ((u16)(*(u16*)(r15)) == 0);
    r15 = (u64)(*(u16*)(rbp + 0x67));
    rdx = (u64)(r14 + 0xf);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rbp - 9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142155C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_14290E108));
    rax = F_140366370_sub_142155C30(rcx, rdx, r8, r9);
    return F_142155C53_sub_142155C30(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_14290E118));
    return rax;
}

u64 sub_142156180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rcx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    return F_1421561C9_sub_142156180(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432A2658) = (u16)((*(u16*)(&g_rip_1432A2658)) + 1); zf = ((u16)(*(u16*)(&g_rip_1432A2658)) == 0);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1421561B9;
    rcx = (u64)(u32)(0x1f4ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0298)))(rcx, rdx, r8, r9);
    L_1421561B9:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142156390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(((rax) - (r13)));
    zf = ((u64)(rax) == (u64)(r13)); cf = ((u64)(rax) < (u64)(r13)); sf = ((u64)(((rax) - (r13))) >> (63)) & 1; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx*8);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (r13)));
    zf = ((u64)(((rsi) + (r13))) == 0); sf = ((u64)(((rsi) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax);
    r15 = (u64)(((r15) << (4ULL)));
    zf = ((u64)(((r15) << (4ULL))) == 0); sf = ((u64)(((r15) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax*8);
    rdx = (u64)(r14 + r13);
    r8 = (u64)(r15 + r13);
    rax = F_1421566D0_sub_142156390(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    r8 = (u64)(r14 + rsi);
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    rbp = (u64)(rax);
    rax = F_1421566D0_sub_142156390(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    return rax;
}

u64 sub_142156400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rdx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rcx = (u64)(((rcx) - (r15)));
    zf = ((u64)(rcx) == (u64)(r15)); cf = ((u64)(rcx) < (u64)(r15)); sf = ((u64)(((rcx) - (r15))) >> (63)) & 1; of = 0;
    r8 = (u64)(rax);
    rax = F_1421566D0_sub_142156400(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1421566D0_sub_142156400(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rbp = (u64)(u32)((u32)(rbx));
    rbx = (u64)(rdx);
    r14 = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rdx));
    rsi = (u64)(r14);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rdx) = (u16)(r14);
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rax = F_1404FFC70_sub_142156400(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_142156470;
    L_142156452:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rax = F_1404FFC70_sub_142156400(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_142156452;
    r14 = (u64)(rsi);
    L_142156470:;
    rsi = (u64)(*(u16*)(r12 - 8));
    r12 = (u64)(((r12) - (8ULL)));
    zf = ((u64)(r12) == (u64)(8ULL)); cf = ((u64)(r12) < (u64)(8ULL)); sf = ((u64)(((r12) - (8ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi);
    r8 = (u64)(rbp);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_142156580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x47) = (u8)(((*(u8*)(rbp + rcx*4 + 0x47)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x47)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x47)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    r11 = (u64)(*(u16*)(rsp + 0x28));
    r9 = (u64)(r13 + 8);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(r13);
    rbx = (u64)(u32)(*(u16*)(rsp + 0xa8));
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rdi) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(r15);
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421565CD;
    L_1421565B1:;
    rax = (u64)(*(u16*)(r8));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(r9);
    *(u16*)(r8) = (u16)(rcx);
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (8ULL)));
    zf = ((u64)(r8) == (u64)(8ULL)); cf = ((u64)(r8) < (u64)(8ULL)); sf = ((u64)(((r8) - (8ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421565B1;
    L_1421565CD:;
    r9 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_142156B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14290E128));
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rax = F_142162D70_sub_142156B50(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x1d8);
    return rax;
}

u64 sub_142156E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x28) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp + 0x10);
    rax = (u64)((u64)(&g_rip_14290E448));
    *(u16*)(rbp + 0x30) = (u16)(rsi);
    r8 = (u64)(u32)(0x5f2ULL);
    return rax;
}

u64 sub_142157B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x550);
    rax = (u64)((u64)(&g_rip_1427A4C48));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x23cULL);
    *(u16*)(rbp + 0x580) = (u16)(rax);
    *(u16*)(rbp + 0x550) = (u16)(r13);
    *(u16*)(rbp + 0x570) = (u16)(r13);
    rax = F_1403DF430_sub_142157B50(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x200);
    rcx = (u64)(rbp + 0x550);
    rax = F_1403DD9A0_sub_142157B50(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = F_140536754_sub_142157B50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = F_14053AB10_sub_142157B50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1403DD9A0_sub_142157B50(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x550);
    rax = F_1403DF700_sub_142157B50(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x550);
    rax = F_1403DDBD0_sub_142157B50(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290E228));
    *(u16*)(rbp - 0x40) = (u16)(r13);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rdi = (u64)((u64)(&g_rip_1427A4C48));
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x28) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x1c8ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290E1B0));
    *(u16*)(rbp - 0x20) = (u16)(r13);
    rcx = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x18) = (u16)(3ULL);
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    rax = F_1403DF430_sub_142157B50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + r12 + 0x40));
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DD7C0_sub_142157B50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142157B50(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DF700_sub_142157B50(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_1403DDBD0_sub_142157B50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x550);
    r8 = (u64)(u32)(0x104ULL);
    rax = F_1404FF610_sub_142157B50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x790);
    r8 = (u64)(u32)(0x104ULL);
    rax = F_1404FF610_sub_142157B50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + r12 - 0x80));
    rcx = (u64)(rbp + 0x550);
    r8 = (u64)(*(u16*)(rbx + 0x88));
    return rax;
}

u64 sub_142158CBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x1a) = (u16)(((*(u16*)(rbp - 0x1a)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x1a)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x1a)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x1a0);
    rdx = (u64)((u64)(&g_rip_142BDD6E0));
    rax = F_142290F40_sub_142158CBC(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1d8) = (u16)(rsi);
    rcx = (u64)(rbx + 0x1f0);
    *(u16*)(rbx + 0x1e0) = (u16)(rsi);
    *(u16*)(rbx + 0x1e8) = (u16)(rsi);
    rax = F_1404E0920_sub_142158CBC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1f8);
    rax = F_1404F1340_sub_142158CBC(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x200) = (u16)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_142158D16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x210) = (u16)(rsi);
    *(u16*)(rbx + 0x218) = (u16)(rsi);
    *(u16*)(rbx + 0x220) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0x224) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_142158F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp - 0x88);
    rsp = (u64)(((rsp) - (0x188ULL)));
    zf = ((u64)(rsp) == (u64)(0x188ULL)); cf = ((u64)(rsp) < (u64)(0x188ULL)); sf = ((u64)(((rsp) - (0x188ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142159330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + rdx));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rbx = (u64)(r14 + rax*8);
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(rbx);
    *(u16*)(rbp + 8) = (u16)(rbx);
    rdx = (u64)(rbx);
    rax = (u64)(r14 + rax*8);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rbp) = (u16)(rax);
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_142159A15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x40dULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_142159A15(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142159A15(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142159A15(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142159AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x75) = (u8)(((*(u8*)(r9 - 0x75)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r9 - 0x75)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x75)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(r13))));
    zf = ((u8)((((u8)(rax)) | ((u8)(r13)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x41ffffc3ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x41ffffc3ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x41ffffc3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14215EA00));
    rcx = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_142159B06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    rax = F_142155E30_sub_142159B06(rcx, rdx, r8, r9);
    *(u16*)(r15 + 4) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14215EA10));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = F_142155E30_sub_142159B06(rcx, rdx, r8, r9);
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14215E9F0));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = F_142155E30_sub_142159B06(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    rdi = (u64)(r14 + 8);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    rbp = (u64)(rsi);
    L_142159B50:;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_14215B660));
    *(u8*)(rsp + 0x20) = (u8)((u8)(r13));
    rdx = (u64)((u64)(&g_rip_14215DD70));
    rax = F_142156000_sub_142159B06(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 8);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142159B50;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_14215E8F0));
    *(u16*)(r15 + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = F_142155E30_sub_142159B06(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x28) = (u16)(rax);
    rax = F_142159940_sub_142159B06(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x288));
    rbp = (u64)(*(u16*)(rsp + 0x2b8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142159BD4;
    r8 = (u64)(r15 + 0x14);
    rcx = (u64)(rax);
    rdx = (u64)(r15 + 0x20);
    rax = F_142164460_sub_142159B06(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r13));
    return F_142159C60_sub_142159B06(rcx, rdx, r8, r9);
    L_142159BD4:;
    rax = (u64)((u64)(&g_rip_14290E530));
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290E1B0));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x58) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    rax = (u64)((u64)(&g_rip_14290E448));
    *(u16*)(rsp + 0x60) = (u16)(r13);
    r8 = (u64)(u32)(0x4dbULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(4ULL);
    return rax;
}

u64 sub_142159C21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DF430_sub_142159C21(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x20));
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DDAB0_sub_142159C21(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + 0x14));
    rcx = (u64)(rax);
    rax = F_1403DD810_sub_142159C21(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142159E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r10 + 0x124));
    *(u16*)(rdx + 0x14) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x14) = (u16)((u32)(r11));
    { u16 _a = (u16)(*(u16*)(rdx + 0x14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142159E79;
    *(u8*)(rcx) = (u8)(0ULL);
    L_142159E79:;
    rax = (u64)(u32)(*(u16*)(r10 + 0x128));
    return rax;
}

u64 sub_14215A090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403DD810_sub_14215A090(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DF700_sub_14215A090(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DDBD0_sub_14215A090(rcx, rdx, r8, r9);
    rax = (u64)(u32)(6ULL);
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14215A360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1c0);
    rsp = (u64)(((rsp) - (0x2c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2c0ULL)); cf = ((u64)(rsp) < (u64)(0x2c0ULL)); sf = ((u64)(((rsp) - (0x2c0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14215AFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x170) = (u16)(rbx);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x180) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x188) = (u16)(rdi);
    rdi = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x148) = (u16)(r14);
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x140) = (u16)(r15);
    L_14215B000:;
    *(u16*)(rax) = (u16)(rdx);
    *(u8*)(rax + 8) = (u8)((u8)(rdx));
    rax = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14215B000;
    r14 = (u64)(rsp + 0x48);
    rsi = (u64)(rdi);
    r14 = (u64)(((r14) - (rbp)));
    zf = ((u64)(r14) == (u64)(rbp)); cf = ((u64)(r14) < (u64)(rbp)); sf = ((u64)(((r14) - (rbp))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14215B670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rdx = (u64)(rax + rax*8);
    rdx = (u64)(((rdx) + (*(u16*)(rcx))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u8*)(rdx + 4) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 3) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 2) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 1) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x10));
    *(u8*)(rdx + 5) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 6) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 7) = (u8)((u8)(rax));
    rax = (u64)(((rax) >> (8ULL)));
    zf = ((u64)(((rax) >> (8ULL))) == 0); sf = ((u64)(((rax) >> (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 8) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    r9 = (u64)(rcx);
    r10 = (u64)(rdx);
    rcx = (u64)(u32)(*(u16*)(rcx + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14215B6D1;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14215B6D1:;
    rax = (u64)(*(u16*)(r9 + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215B6F1;
    xmm[0] = (u64)(*(u16*)(r10));
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rdx + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(r10 + 8));
    *(u8*)(rdx + rcx + 8) = (u8)((u8)(rax));
    L_14215B6F1:;
    rcx = (u64)(*(u16*)(r9 + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14215B9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r15) = (u16)(rsi);
    return F_14215B9E6_sub_14215B9C0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(6ULL);
    return F_14215B9D1_sub_14215B9C0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14215B9CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215B9E4;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_14215B9E4:;
    rax = (u64)(u32)((u32)(rdi));
    r14 = (u64)(*(u16*)(rsp + 0xc0));
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x482b1ca69a8b2c4f) = (u16)((u32)(rax));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r9));
    rdi = (u64)(rcx + 8);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x34) = (u16)((u32)(rbx));
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)((u64)(&g_rip_14215B6C0));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)((u64)(&g_rip_14215DD70));
    rax = F_142156000_sub_14215B9CD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14215BB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2d9bULL) + (cf ? 1 : 0)));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rcx = (u64)(*(u16*)(r14));
    rax = F_142155E30_sub_14215BB50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_14215C620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(r13) = (u16)((u32)(rax));
    return F_14215C6BA_sub_14215C620(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x20);
    *(u16*)(r13) = (u16)((u32)(r15));
    r9 = (u64)(rbp + 0x11e8);
    return rax;
}

u64 sub_14215C63E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx + rcx*4 + 0x64) = (u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_14215C64F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14215BEF0_sub_14215C64F(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbp + 0x1208);
    r15 = (u64)(((r15) + (0x18ULL)));
    zf = ((u64)(((r15) + (0x18ULL))) == 0); sf = ((u64)(((r15) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E3930_sub_14215C64F(rcx, rdx, r8, r9);
    rcx = (u64)(r15 + 8);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    rdx = (u64)(rbp + 0x1208);
    rax = F_1404E3240_sub_14215C64F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x20));
    r9 = (u64)(r15 + 0x18);
    rax = (u64)(*(u16*)(r9));
    *(u8*)(r15 + 0x28) = (u8)((u8)(rdi));
    r8 = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(r9 + 8));
    rdx = (u64)(*(u16*)(r9));
    *(u16*)(rdx + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r8 + 8));
    *(u16*)(r9 + 8) = (u16)(rcx);
    *(u16*)(r9) = (u16)(r8);
    *(u16*)(r8 + 8) = (u16)(r9);
    rcx = (u64)(*(u16*)(r9 + 8));
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(rbp + 0x1208);
    rax = F_1404E3210_sub_14215C64F(rcx, rdx, r8, r9);
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x1298ULL)));
    zf = ((u64)(((rsp) + (0x1298ULL))) == 0); sf = ((u64)(((rsp) + (0x1298ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14215C6E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14215CBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14215D000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14290E871));
    rax = (u64)(u32)(0x44ULL);
    L_14215D010:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14215D010;
    rcx = (u64)(((rcx) + (0x11ULL)));
    zf = ((u64)(((rcx) + (0x11ULL))) == 0); sf = ((u64)(((rcx) + (0x11ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xeaULL);
    r8 = (u64)((u64)(&g_rip_14290E870));
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_140209CE0_sub_14215D000(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi));
    r9 = (u64)(rax);
    r8 = (u64)(rax);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14215D078;
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0x2fULL);
    L_14215D060:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u8)(rcx));
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u8*)(r8) = (u8)((u8)(rax));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rcx = (u64)(u32)(*(u8*)(rdi + r8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14215D060;
    L_14215D078:;
    { u8 _a = (u8)(*(u8*)(r8 - 1)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14215D086;
    *(u8*)(r8) = (u8)(0x2fULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    L_14215D086:;
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0x57ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(r10)); }
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rdx = (u64)(u32)((u32)(r10)); }
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rsi))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 1) = (u8)((u8)(rdx));
    xmm[0] = (u64)(*(u16*)(&g_rip_14290E910));
    *(u16*)(r8 + 2) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_14290E918));
    *(u16*)(r8 + 0xa) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_14290E91C));
    *(u8*)(r8 + 0xe) = (u8)((u8)(rax));
    *(u16*)(rbx + 8) = (u16)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14215D2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1b8);
    rsp = (u64)(((rsp) - (0x2b8ULL)));
    zf = ((u64)(rsp) == (u64)(0x2b8ULL)); cf = ((u64)(rsp) < (u64)(0x2b8ULL)); sf = ((u64)(((rsp) - (0x2b8ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142290F70_sub_14215D2B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(r14 + 0x54) = (u16)((u32)(rsi));
    *(u16*)(r14 + 0x58) = (u16)(rsi);
    *(u16*)(r14 + 0x60) = (u16)(rsi);
    *(u16*)(r14 + 0x68) = (u16)(rsi);
    *(u16*)(r14 + 0x70) = (u16)(rsi);
    return rax;
}

u64 sub_14215D392(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DD9A0_sub_14215D392(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(rax);
    rax = F_14053AB10_sub_14215D392(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14215D560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rdx = (u64)((u64)(&g_rip_14290E870));
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rdi = (u64)(u32)(*(u16*)(rax));
    rax = (u64)((u64)(&g_rip_14290E9F8));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_14215E19D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x7b06ceULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14215E455(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x2375fff8) = (u8)((*(u8*)(rbx + 0x2375fff8)) + 1); zf = ((u8)(*(u8*)(rbx + 0x2375fff8)) == 0);
    rax = (u64)((u64)(&g_rip_14290ED90));
    r8 = (u64)(u32)(0x3d0ULL);
    return rax;
}

u64 sub_14215ECDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1427A4C48));
    *(u16*)(rsp + 0x60) = (u16)(r13);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    return rax;
}

u64 sub_14215EDDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(0x200ULL);
    return rax;
}

u64 sub_14215F25F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x7af60cULL) + (cf ? 1 : 0)));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x58) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x33cULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    return rax;
}

u64 sub_14215FFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14290EAD8));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    return F_14215FE32_sub_14215FFE0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290EB10));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    return rax;
}

u64 sub_142160014(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14290E870));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_14290EAD8));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r8 = (u64)(u32)(0x2a5ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    rax = F_1403DF430_sub_142160014(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x70));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1403DD7C0_sub_142160014(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x70));
    rdx = (u64)(u32)(*(u8*)(rcx + 2));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142160014(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x70));
    rdx = (u64)(u32)(*(u8*)(rcx + 3));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142160014(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x70));
    rdx = (u64)(u32)(*(u8*)(rcx + 4));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142160014(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x70));
    rdx = (u64)(u32)(*(u8*)(rcx + 5));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142160014(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x70));
    rdx = (u64)(u32)(*(u8*)(rcx + 6));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142160014(rcx, rdx, r8, r9);
    goto L_142160120;
    rax = (u64)((u64)(&g_rip_14290EAE8));
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290E870));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_14290EAD8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x286ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rax = F_1403DF430_sub_142160014(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DD810_sub_142160014(rcx, rdx, r8, r9);
    L_142160120:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_142160014(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_142160014(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return F_14215FE6C_sub_142160014(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290EAA0));
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290E870));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_14290EAD8));
    return rax;
}

u64 sub_14216053E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427A4C48));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14216053E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053AB10_sub_14216053E(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DD9A0_sub_14216053E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_14216053E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDBD0_sub_14216053E(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(7ULL);
    rsi = (u64)(u32)(2ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rsi)); }
    rsp = (u64)(((rsp) + (0x388ULL)));
    zf = ((u64)(((rsp) + (0x388ULL))) == 0); sf = ((u64)(((rsp) + (0x388ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rsi + 0x70));
    r9 = (u64)(rsp + 0x64);
    *(u16*)(rsp + 0x3b0) = (u16)(rdi);
    r8 = (u64)(rsp + 0x60);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x378) = (u16)(r14);
    r14 = (u64)(u32)(7ULL);
    rcx = (u64)(rbp + 0x1b8);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_142160710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xf88348feULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx - 0x18000000)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp = (u64)(u32)((((u32)(rsp)) ^ (*(u16*)(rax + 0x3d))));
    zf = ((u32)((((u32)(rsp)) ^ (*(u16*)(rax + 0x3d)))) == 0); sf = ((u32)((((u32)(rsp)) ^ (*(u16*)(rax + 0x3d)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)((*(u8*)(rcx - 0x48)) + 1); zf = ((u8)(*(u8*)(rcx - 0x48)) == 0);
    rax = (u64)(u32)((((u32)(rax)) ^ (0x8b000004ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x8b000004ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x8b000004ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x7ae140ULL) + (cf ? 1 : 0)));
    rax = (u64)((u64)(&g_rip_14290E8E0));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1427A4C48));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_142160710(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053AB10_sub_142160710(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DD9A0_sub_142160710(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_142160710(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_142161840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_142161BDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r13 + 0x10));
    return rax;
}

u64 sub_142162760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14290EF88));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x88));
    rax = F_14020A000_sub_142162760(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290EF00));
    *(u16*)(rbx + 0x88) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfdf0a6d2ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)((u64)(&g_rip_14290EF00));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
    *(u16*)(rax + 0x7d) = (u16)(((*(u16*)(rax + 0x7d)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x7d)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x7d)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14290EF88));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x88));
    rax = F_14020A000_sub_142162760(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x88) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_14290EF00));
    *(u16*)(rdi) = (u16)(rax);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421627FC;
    rdx = (u64)(u32)(0x90ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_142162760(rcx, rdx, r8, r9);
    L_1421627FC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x4853409db549d3ba));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14290EF00));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142162832;
    rdx = (u64)(u32)(8ULL);
    rax = F_140209E60_sub_142162760(rcx, rdx, r8, r9);
    L_142162832:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x3c2b60f98ffe65b) = (u8)((u8)(rax));
    *(u16*)(rbx - 0x553cf020) = (u16)((((u16)(*(u16*)(rbx - 0x553cf020)) << ((0x66ULL) & 15)) | ((u16)(*(u16*)(rbx - 0x553cf020)) >> ((16 - ((0x66ULL) & 15)) & 15))));
    return rax;
}

u64 sub_142162B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142162B60:;
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rbx + 1);
    if (!zf) goto L_142162B60;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14290F011));
    rax = (u64)(u32)(0x44ULL);
    L_142162B80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142162B80;
    r8 = (u64)((u64)(&g_rip_14290F010));
    return rax;
}

u64 sub_142162C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx + 8);
    r14 = (u64)((u64)(&g_rip_14290F011));
    return rax;
}

u64 sub_1421655C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142165A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (*(u16*)(rcx))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rcx))); cf = ((u64)(rsi) < (u64)(*(u16*)(rcx))); sf = ((u64)(((rsi) - (*(u16*)(rcx)))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14290F121));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_142165E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) | (rax)));
    zf = ((u64)(((rbx) | (rax))) == 0); sf = ((u64)(((rbx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u8*)(rbp + 0xd));
    rbp = (u64)(((rbp) + (0x12ULL)));
    zf = ((u64)(((rbp) + (0x12ULL))) == 0); sf = ((u64)(((rbp) + (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (8ULL)));
    zf = ((u64)(((rbx) << (8ULL))) == 0); sf = ((u64)(((rbx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) | (rax)));
    zf = ((u64)(((rbx) | (rax))) == 0); sf = ((u64)(((rbx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x18);
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u8*)(rdi) = (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    rax = F_142165810_sub_142165E10(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142165E98;
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    rcx = (u64)(rdi + 0x18);
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(rbx);
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (r13)));
    zf = ((u64)(((r8) | (r13))) == 0); sf = ((u64)(((r8) | (r13))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x80));
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rbx)));
    zf = ((u64)(((r8) + (rbx))) == 0); sf = ((u64)(((r8) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_142165800_sub_142165E10(rcx, rdx, r8, r9);
    return F_142165F0E_sub_142165E10(rcx, rdx, r8, r9);
    L_142165E98:;
    rbx = (u64)(rbp + 0xb);
    rax = (u64)(u32)(*(u8*)(rbx - 1));
    rcx = (u64)(rdi + 0x18);
    r8 = (u64)(u32)(*(u8*)(rbx + 6));
    rdx = (u64)(u32)(*(u8*)(rbx - 2));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (8ULL)));
    zf = ((u32)((((u32)(r8)) << (8ULL))) == 0); sf = ((u32)((((u32)(r8)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 2));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 5));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 4));
    return rax;
}

u64 sub_142165F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) << (8ULL)));
    zf = ((u64)(((rax) << (8ULL))) == 0); sf = ((u64)(((rax) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0xb));
    return rax;
}

u64 sub_142166190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = F_142165810_sub_142166190(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rdi + 0x18);
    r8 = (u64)(u32)(*(u16*)(rsi + 8));
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142165800_sub_142166190(rcx, rdx, r8, r9);
    *(u8*)(rdi) = (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    rcx = (u64)(rdi + 0x18);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142165810_sub_142166190(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(0ULL);
    rcx = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1421665BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rax*2 + 0x48) = (u8)(((*(u8*)(rbx + rax*2 + 0x48)) << (0xc7ULL)));
    zf = ((u8)(((*(u8*)(rbx + rax*2 + 0x48)) << (0xc7ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rax*2 + 0x48)) << (0xc7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x470);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_142166651(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_142166BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142167930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0xc8));
    r14 = (u64)(r13 + 0x28);
    return rax;
}

u64 sub_142167938(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rbp + 0x28);
    r9 = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(r12 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_142167B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)((u32)(rdx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142167B31;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142167B2E;
    L_142167B20:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_142167B31;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142167B20;
    L_142167B2E:;
    *(u16*)(rsi) = (u16)(rbx);
    L_142167B31:;
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_142167B10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142168550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx - 8));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(rcx - 8);
    rax = (u64)(rbx + rbx*4);
    return rax;
}

u64 sub_14216855E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x9bULL)));
    zf = ((u8)((((u8)(rax)) + (0x9bULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x9bULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142168595;
    rsi = (u64)(rcx + 0x18);
    rsi = (u64)(rsi + rax*8);
    L_142168570:;
    rsi = (u64)(rsi - 0x28);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rsi + 8);
    rax = F_1421680F0_sub_14216855E(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216858D;
    rax = F_14020A000_sub_14216855E(rcx, rdx, r8, r9);
    L_14216858D:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142168570;
    rbx = (u64)(*(u16*)(r14));
    L_142168595:;
    rdx = (u64)(rbx + rbx*4);
    rcx = (u64)(r14);
    rdx = (u64)(rdx*8 + 8);
    rax = F_1404FDF10_sub_14216855E(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rbp + 0x90));
    return rax;
}

u64 sub_1421686D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404E0940_sub_1421686D7(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_1432A2670));
    return rax;
}

u64 sub_142168750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142168750:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142168750;
    r8 = (u64)((u64)(&g_rip_14290F650));
    *(u16*)(rsp + 0x20) = (u16)(0x89ULL);
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(0x390ULL);
    rax = F_140209CE0_sub_142168750(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421687BD;
    rdx = (u64)(rax + 0x30);
    rcx = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421687A0:;
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(rdx + 0x38);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421687A0;
    *(u16*)(r8 + 0x380) = (u16)(rax);
    *(u16*)(r8 + 0x388) = (u16)((u32)(rax));
    goto L_1421687C0;
    L_1421687BD:;
    r8 = (u64)(rax);
    L_1421687C0:;
    rax = (u64)(*(u16*)(rbx + 0x388));
    rdx = (u64)(r8 + 0x38);
    *(u16*)(r8 + 0x380) = (u16)(rax);
    rcx = (u64)(rdx + 0x38);
    *(u16*)(rbx + 0x388) = (u16)(r8);
    rax = (u64)(rdx + 0x70);
    *(u16*)(rdx - 0x38) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(r8);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0x30) = (u16)(r8);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0xa8);
    *(u16*)(rcx + 0x30) = (u16)(r8);
    *(u16*)(r8 + 0xa8) = (u16)(rax);
    rax = (u64)(rdx + 0xe0);
    *(u16*)(r8 + 0xd8) = (u16)(r8);
    *(u16*)(r8 + 0xe0) = (u16)(rax);
    rax = (u64)(rdx + 0x118);
    *(u16*)(r8 + 0x110) = (u16)(r8);
    *(u16*)(r8 + 0x118) = (u16)(rax);
    rax = (u64)(rdx + 0x150);
    *(u16*)(r8 + 0x148) = (u16)(r8);
    *(u16*)(r8 + 0x150) = (u16)(rax);
    rax = (u64)(rdx + 0x188);
    *(u16*)(r8 + 0x180) = (u16)(r8);
    *(u16*)(r8 + 0x188) = (u16)(rax);
    return rax;
}

u64 sub_142168953(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(r9));
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rbp = (u64)(rax - 0x1d8);
    rsp = (u64)(((rsp) - (0x2c8ULL)));
    zf = ((u64)(rsp) == (u64)(0x2c8ULL)); cf = ((u64)(rsp) < (u64)(0x2c8ULL)); sf = ((u64)(((rsp) - (0x2c8ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rbx);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rax - 0x18) = (u16)(rdi);
    rdi = (u64)(r8);
    *(u16*)(rax - 0x20) = (u16)(r12);
    r12 = (u64)(rcx);
    *(u16*)(rax - 0x28) = (u16)(r13);
    r13 = (u64)(rdx);
    *(u16*)(rax - 0x30) = (u16)(r14);
    L_142168993:;
    { u8 _a = (u8)(*(u8*)(r8 + rbx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rbx + 1);
    if (!zf) goto L_142168993;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14290F401));
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_1421694CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_14290F400));
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    return rax;
}

u64 sub_1421694DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_14290F480));
    *(u16*)(rbp - 0x70) = (u16)(r13);
    r8 = (u64)(u32)(0x2d1ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    return rax;
}

u64 sub_142169524(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DDBD0_sub_142169524(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14216996B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rdx - 0x7d) = (u16)(((*(u16*)(rax + rdx - 0x7d)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax + rdx - 0x7d)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax + rdx - 0x7d)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rbp + 0x28) = (u16)(((*(u16*)(rbp + 0x28)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x28)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x28)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_14218F140_sub_14216996B(rcx, rdx, r8, r9);
    return F_14216999B_sub_14216996B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_14216A460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)(u32)(*(u8*)(rcx));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_14216A8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14290F6E0));
    rcx = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_14290B058));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    r8 = (u64)(u32)(0x5dULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = F_1403DF430_sub_14216A8C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14216AD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 1);
    *(u8*)(rdx) = (u8)(0ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r10 = (u64)(r9);
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14216B00C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14216B0DF_sub_14216B00C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r12);
    xmm[1] = (u64)(*(u16*)(rbp - 0x78));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(xmm[1]);
    rax = F_14216A4C0_sub_14216B00C(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_14290B058));
    return rax;
}

u64 sub_14216B04A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u64)(&g_rip_14290B058));
    return F_14216B0E6_sub_14216B04A(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290F6B8));
    *(u16*)(rbp + 0x1f0) = (u16)(rsi);
    return rax;
}

u64 sub_14216B060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x79ffe7ULL) - (cf ? 1 : 0)));
    rax = (u64)(rbp + 0x228);
    *(u16*)(rbp + 0x208) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x5dULL);
    *(u16*)(rbp + 0x200) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290F6E0));
    return rax;
}

u64 sub_14216B110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14290B058));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14290F6E0));
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    rcx = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    *(u16*)(rbp - 0x30) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x48) = (u16)(rsi);
    rax = F_1403DF430_sub_14216B110(rcx, rdx, r8, r9);
    return F_14216B1C8_sub_14216B110(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14290F818));
    *(u16*)(rbp - 0x18) = (u16)(rbx);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    r8 = (u64)(u32)(0x11cULL);
    rax = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_14216C020(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rdi = (u64)((u64)(&g_rip_14290F961));
    rbx = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    L_14216C060:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14216C060;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)(0x1c8ULL);
    r15 = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_14290F960));
    rcx = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_14216C1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14290F928));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1401FE120_sub_14216C1F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x18);
    return rax;
}

u64 sub_14216C5AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_14216C5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14216C5C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14216C5C0;
    r8 = (u64)((u64)(&g_rip_14290F960));
    *(u16*)(rsp + 0x20) = (u16)(0x11ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x70);
    rax = F_140209CE0_sub_14216C5C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14216C8C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14216CE31_sub_14216C8C7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r13 + 0x58));
    *(u16*)(rsp + 0x318) = (u16)(rbx);
    return rax;
}

u64 sub_14216D229(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x35) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x21) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14216D246(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    rcx = (u64)(rdi + 0x40);
    return rax;
}

u64 sub_14216D470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x50));
    return rax;
}

u64 sub_14216DBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4EAA0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14216DBC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    goto L_14216DBE8;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)(rbx);
    *(u16*)(r15 + 0x10) = (u16)((u32)(rbx));
    L_14216DBE8:;
    r12 = (u64)(*(u16*)(rsp + 0xb0));
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    return rax;
}

u64 sub_14216E040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(r8);
    rbx = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x50));
    xmm[0] = (u64)(0);
    rcx = (u64)(rdx + 1);
    rax = (u64)(u32)(*(u8*)(r9));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14216E07B;
    *(u8*)(rdx) = (u8)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x14) = (u16)((u16)(rax));
    *(u8*)(rcx + 0x16) = (u8)((u8)(rax));
    rax = (u64)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14216E07B:;
    *(u8*)(rdx) = (u8)((u8)(r8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14216EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x38);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    *(u16*)(rcx + 0x28) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x68) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x6c) = (u8)((u8)(r8));
    return rax;
}

u64 sub_14216ECF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_14216F12C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14216F137;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14216F137:;
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14216F540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 8) = (u16)(rcx);
    return rax;
}

u64 sub_1421703B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142170760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    rdi = (u64)(rcx);
    rsi = (u64)(rdx);
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rax + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x69) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x6d) = (u16)((u16)(rax));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x51) = (u16)(rax);
    return rax;
}

u64 sub_1421707B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x41) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x59) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = F_142179D60_sub_1421707B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = F_142179D50_sub_1421707B0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x18) = (u16)(rax);
    r11 = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_142170AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x858);
    rsp = (u64)(((rsp) - (0x958ULL)));
    zf = ((u64)(rsp) == (u64)(0x958ULL)); cf = ((u64)(rsp) < (u64)(0x958ULL)); sf = ((u64)(((rsp) - (0x958ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(r8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142171883(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FDF10_sub_142171883(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x68));
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_142171975(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rsi);
    *(u16*)(rbp + 0xf8) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    return rax;
}

u64 sub_142171AA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x30);
    rax = (u64)(*(u16*)(rbp + 0xf8));
    rdx = (u64)(r12 + 4);
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_142171B24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rsi));
    return F_142171D64_sub_142171B24(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r14), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142171CB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_142171BBF_sub_142171CB4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0xf0));
    return rax;
}

u64 sub_142173EAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(2ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rdx = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    return rax;
}

u64 sub_142174A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1421702D0_sub_142174A90(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)((u32)(r12));
    L_142174A9A:;
    *(u16*)(r14 + 8) = (u16)(0ULL);
    *(u16*)(r14 + 0x10) = (u16)(0ULL);
    *(u16*)(r14 + 0x18) = (u16)(0ULL);
    *(u8*)(r14 + 0x1c) = (u8)(0ULL);
    return F_142174B0D_sub_142174A90(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_1421702D0_sub_142174A90(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)((u32)(rbx));
    goto L_142174A9A;
    rcx = (u64)(*(u16*)(rbp + 0x47));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_142174AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1421764E0_sub_142174AD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r13));
    *(u16*)(rbp - 0x49) = (u16)(0x12ULL);
    goto L_142174AF8;
    rcx = (u64)(rdi);
    rax = F_1421702D0_sub_142174AD0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    goto L_142174B04;
    rax = (u64)(*(u16*)(rbp - 0x71));
    L_142174AF8:;
    xmm[1] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x41) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    L_142174B04:;
    *(u16*)(r14) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142174C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    rdx = (u64)(rsp + 0x40);
    r13 = (u64)(*(u16*)(rbx + 0x98));
    *(u16*)(rbx + 0xa0) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)((u32)(rdi));
    *(u16*)(rbp - 0x78) = (u16)(rdi);
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    *(u16*)(rbp - 0x68) = (u16)((u32)(rdi));
    *(u8*)(rbp - 0x64) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rbp - 0x58) = (u16)(rdi);
    *(u16*)(rbx + 0xb0) = (u16)(r15);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rax = F_142191640_sub_142174C70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78));
    rax = (u64)(u32)(2ULL);
    r12 = (u64)(u32)((u32)(rdx));
    r12 = (u64)(u32)((((u32)(r12)) & (0x40080ULL)));
    zf = ((u32)((((u32)(r12)) & (0x40080ULL))) == 0); sf = ((u32)((((u32)(r12)) & (0x40080ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x60) = (u16)((u32)(r12));
    if (!zf) { rax = (u64)(u32)((u32)(rdi)); }
    *(u16*)(rbp - 0x5c) = (u16)((u32)(rax));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142174F0E;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_142174CF0:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142174CFE;
    rsi = (u64)(r15);
    rsi = (u64)(((rsi) >> (1ULL)));
    zf = ((u64)(((rsi) >> (1ULL))) == 0); sf = ((u64)(((rsi) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    L_142174CFE:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x50)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rbp - 0x28);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rbp + 0x60));
    rdx = (u64)(rbp - 8);
    rax = (u64)(rsi);
    *(u16*)(rbp - 0x28) = (u16)(0ULL);
    if (cf) { rax = (u64)(*(u16*)(rbp - 0x50)); }
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x80));
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142172080_sub_142174C70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142174EFC;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(rbp - 0x20);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    rax = (u64)(rsi);
    *(u16*)(rbp - 0x18) = (u16)(r15);
    if (cf) { rax = (u64)(rcx); }
    r9 = (u64)(r13);
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x40))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0x78)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x18);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142190D30_sub_142174C70(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142174DB1;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142174E7C;
    L_142174DB1:;
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r15 = (u64)(((r15) - (rcx)));
    zf = ((u64)(r15) == (u64)(rcx)); cf = ((u64)(r15) < (u64)(rcx)); sf = ((u64)(((r15) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rbp - 0x20));
    r13 = (u64)(((r13) + (rcx)));
    zf = ((u64)(((r13) + (rcx))) == 0); sf = ((u64)(((r13) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) + (rcx)));
    zf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x58) = (u16)(((*(u16*)(rbp - 0x58)) + (rcx)));
    zf = ((u16)(((*(u16*)(rbp - 0x58)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x58)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142174EE0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142174DED;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142174F0E;
    L_142174DED:;
    r12 = (u64)(u32)(*(u16*)(rbp - 0x60));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142174E1C;
    r9 = (u64)(u32)(*(u16*)(rbp - 0x5c));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rax = F_142191070_sub_142174C70(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142174EB4;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_142174E1C:;
    rcx = (u64)(*(u16*)(rbx + 0x88));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142174E6B;
    if (!cf) goto L_142174E5C;
    r8 = (u64)(*(u16*)(rbx + 0x58));
    rax = (u64)(r8 + rcx);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142174E5C;
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx + rdi);
    rax = F_1404FEE30_sub_142174C70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x88) = (u16)(((*(u16*)(rbx + 0x88)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x88)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x88)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(((*(u16*)(rbx + 0x58)) - (rdi)));
    zf = ((u16)(*(u16*)(rbx + 0x58)) == (u16)(rdi)); cf = ((u16)(*(u16*)(rbx + 0x58)) < (u16)(rdi)); sf = ((u16)(((*(u16*)(rbx + 0x58)) - (rdi))) >> (15)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    goto L_142174E6B;
    L_142174E5C:;
    *(u16*)(rbx + 0x88) = (u16)(rdi);
    *(u16*)(rbx + 0x58) = (u16)(0ULL);
    L_142174E6B:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142174F0E;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78));
    goto L_142174CF0;
    L_142174E7C:;
    rcx = (u64)(rbx);
    rax = F_1421702D0_sub_142174C70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x68) = (u16)(0ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    *(u8*)(rsp + 0x7c) = (u8)(0ULL);
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    goto L_142174F24;
    L_142174EB4:;
    rcx = (u64)(rbx);
    rax = F_1421702D0_sub_142174C70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x7c) = (u8)((u8)(rax));
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    goto L_142174F24;
    L_142174EE0:;
    rcx = (u64)(*(u16*)(rbp + 0x60));
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1421764E0_sub_142174C70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x58));
    *(u16*)(rbp - 0x80) = (u16)(0x12ULL);
    goto L_142174F13;
    L_142174EFC:;
    rcx = (u64)(rbx);
    rax = F_1421702D0_sub_142174C70(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 8));
    xmm[1] = (u64)(*(u16*)(rbp + 8));
    goto L_142174F1F;
    L_142174F0E:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    L_142174F13:;
    xmm[1] = (u64)(*(u16*)(rbp - 0x70));
    *(u16*)(rbp - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x80));
    L_142174F1F:;
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    L_142174F24:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142176660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x21b0);
    rax = (u64)(u32)(0x22b0ULL);
    rax = F_1404FD1B0_sub_142176660(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x108ULL);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    r15 = (u64)(r9);
    rsi = (u64)(r8);
    rax = F_14218F530_sub_142176660(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421766C2;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14218F2F0_sub_142176660(rcx, rdx, r8, r9);
    goto L_1421766C5;
    L_1421766C2:;
    rax = (u64)(rbx);
    L_1421766C5:;
    rdx = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421766E3;
    rcx = (u64)(rsp + 0x48);
    rax = F_14218F6B0_sub_142176660(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    L_1421766E3:;
    rcx = (u64)(u32)(*(u16*)(r14 + 0x818));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421766FA;
    *(u16*)(rax + 0x100) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x48));
    L_1421766FA:;
    { u8 _a = (u8)(*(u8*)(r14 + 0x61)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142176708;
    rcx = (u64)(rax);
    rax = F_142190170_sub_142176660(rcx, rdx, r8, r9);
    L_142176708:;
    r12 = (u64)(u32)(*(u16*)(rbp + 0x2210));
    r8 = (u64)(rbp - 0x28);
    rcx = (u64)(*(u16*)(r14 + 0x50));
    r12 = (u64)(u32)((((u32)(r12)) & (0xffffffdfULL)));
    zf = ((u32)((((u32)(r12)) & (0xffffffdfULL))) == 0); sf = ((u32)((((u32)(r12)) & (0xffffffdfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    r12 = (u64)(u32)((((u32)(r12)) | (1ULL)));
    zf = ((u32)((((u32)(r12)) | (1ULL))) == 0); sf = ((u32)((((u32)(r12)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)(rbx);
    rdi = (u64)(rbx);
    *(u16*)(rbp + 0x50) = (u16)(rbx);
    r13 = (r13 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x38) = (u16)(rbx);
    *(u16*)(rbp + 0x48) = (u16)(rbx);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rax = F_142179D00_sub_142176660(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x2210) = (u16)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_14290FE88));
    return rax;
}

u64 sub_142177F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    r13 = (u64)(((r13) + ((u64)(long long)(-0x28LL))));
    zf = ((u64)(((r13) + ((u64)(long long)(-0x28LL)))) == 0); sf = ((u64)(((r13) + ((u64)(long long)(-0x28LL)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r13), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142177F85;
    L_142177F40:;
    xmm[0] = (u64)(*(u16*)(r13));
    xmm[3] = (u64)(*(u16*)(rdi));
    xmm[4] = (u64)(*(u16*)(rdi + 0x10));
    xmm[2] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r13 + 0x10));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r13 + 0x20));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r13) = (u16)(xmm[3]);
    *(u16*)(r13 + 0x10) = (u16)(xmm[4]);
    *(u16*)(r13 + 0x20) = (u16)(xmm[2]);
    r13 = (u64)(((r13) - (0x28ULL)));
    zf = ((u64)(r13) == (u64)(0x28ULL)); cf = ((u64)(r13) < (u64)(0x28ULL)); sf = ((u64)(((r13) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r13), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142177F40;
    L_142177F85:;
    r15 = (u64)(*(u16*)(rsp + 0xe0));
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((long long)(r15) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0xe0) = (u16)(r15);
    rcx = (u64)(rsi);
    rax = F_142177BD0_sub_142177F30(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xd8));
    rbp = (u64)(rdi);
    return rax;
}

u64 sub_142178610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rcx + 0xf) = (u16)((*(u16*)(rcx + 0xf)) + 1); zf = ((u16)(*(u16*)(rcx + 0xf)) == 0);
    *(u16*)(rsi + rax*8) = (u16)(((*(u16*)(rsi + rax*8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(r14 + rcx*8 - 0x18));
    *(u16*)(r14 + rax*8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r14 + rcx*8 - 8));
    *(u16*)(r14 + rax*8 + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1421788B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 - 0x28) = (u16)(r15);
    r15 = (u64)(r12);
    r15 = (u64)(((long long)(r15) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)((r15) - 1); zf = ((u64)(r15) == 0);
    rax = (u64)(r15 + r15*4);
    rbp = (u64)(rcx + rax*8);
    r13 = (u64)(r15*2 + 2);
    return rax;
}

u64 sub_142178932(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx + rdx*4);
    xmm[0] = (u64)(*(u16*)(r14 + rcx*8));
    rbx = (u64)(rdx*2 + 2);
    *(u16*)(r14 + rax*8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + rcx*8 + 0x10));
    *(u16*)(r14 + rax*8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r14 + rcx*8 + 0x20));
    *(u16*)(r14 + rax*8 + 0x20) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142178C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(&g_rip_18F040CB6)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(u32)((u32)(rdx));
    r10 = (u64)(rdx);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    r9 = (u64)(u32)((u8)(r8));
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142178E62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14217906F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 0x178);
    *(u16*)(rbx + 0x90) = (u16)(rbp);
    return rax;
}

u64 sub_142179150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rax + 0x48);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rax - 0x47) = (u16)(xmm[0]);
    *(u16*)(rax - 0x37) = (u16)(rdx);
    return rax;
}

u64 sub_1421791FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_142166C90_sub_1421791FD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1421791FD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142179620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0x130ULL);
    *(u16*)(rsi + 0x138) = (u16)(rdi);
    *(u16*)(rsi + 0x140) = (u16)(rdi);
    return rax;
}

u64 sub_14217A3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rbp = (u64)(rsp - 0x1d8);
    return rax;
}

u64 sub_14217A7B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(r15);
    rdx = (u64)(((rdx) + (r12)));
    zf = ((u64)(((rdx) + (r12))) == 0); sf = ((u64)(((rdx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_14217D290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x60);
    rax = F_142290020_sub_14217D290(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14217D2BB;
    rax = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14217D2BB;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1190ULL)));
    zf = ((u64)(((rsp) + (0x1190ULL))) == 0); sf = ((u64)(((rsp) + (0x1190ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14217D2BB:;
    *(u16*)(rsp + 0x11b0) = (u16)(rsi);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x11b8) = (u16)(r14);
    rdx = (u64)(rsp + 0x20);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x11c0) = (u16)(r15);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u8*)(rsp + 0x58) = (u8)((u8)(r14));
    rax = F_14217A970_sub_14217D290(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(rbp - 0x40);
    rsi = (u64)(*(u16*)(rbp + 0x10d0));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x10) = (u16)(r14);
    return rax;
}

u64 sub_14217D334(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp) = (u16)(r14);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rbp - 0x40) = (u16)(2ULL);
    *(u16*)(rbp - 0x2c) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    r15 = (u64)((u64)(&g_rip_142910978));
    { u16 _a = (u16)(*(u16*)(rbp + 0x40)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14217D3DA;
    rax = (u64)((u64)(&g_rip_142910E58));
    *(u16*)(rbp + 0x60) = (u16)(r14);
    *(u16*)(rbp + 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142910910));
    rax = (u64)(rbp + 0x98);
    *(u16*)(rbp + 0x78) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x744ULL);
    *(u16*)(rbp + 0x70) = (u16)(rax);
    rcx = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x80) = (u16)(r14);
    *(u16*)(rbp + 0x88) = (u16)(4ULL);
    *(u16*)(rbp + 0x90) = (u16)(r15);
    rax = F_1403DF430_sub_14217D334(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp + 0x60);
    rax = F_1421876A0_sub_14217D334(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rax);
    rax = F_1421CCE50_sub_14217D334(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x60);
    rax = F_1403DF700_sub_14217D334(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x60);
    rax = F_1403DDBD0_sub_14217D334(rcx, rdx, r8, r9);
    L_14217D3DA:;
    xmm[0] = (u64)(*(u16*)(rsi));
    rax = (u64)((u64)(&g_rip_142910E80));
    r9 = (u64)(u32)(0x746ULL);
    xmm[1] = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)((u64)(&g_rip_142910910));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(rbp + 0x60);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rbp - 0x50) = (u16)(0x10ULL);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rdx = (u64)(r15);
    rax = (u64)((u64)(&g_rip_142910E88));
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426A11C0));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426A1208));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142910E90));
    *(u16*)(rsp + 0x78) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x68) = (u16)(rax);
    rax = (u64)(rbp + 0x8c);
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbp + 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(0x10ULL);
    *(u16*)(rbp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x60) = (u16)(r14);
    *(u16*)(rbp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x78) = (u16)(0x1000ULL);
    *(u16*)(rbp + 0x80) = (u16)(r14);
    *(u16*)(rbp + 0x88) = (u16)(2ULL);
    rax = F_1403DF350_sub_14217D334(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x60);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rbx = (u64)((u64)(&g_rip_1426B0078));
    return rax;
}

u64 sub_14217D498(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1403DDC60_sub_14217D498(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x70));
    rcx = (u64)(((rcx) + (*(u16*)(rbp + 0x80))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp + 0x80)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp + 0x80)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x78));
    rax = (u64)(((rax) - (*(u16*)(rbp + 0x80))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp + 0x80))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp + 0x80))); sf = ((u64)(((rax) - (*(u16*)(rbp + 0x80)))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1403DD9A0_sub_14217D498(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x28);
    rax = F_1421CCE20_sub_14217D498(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x28);
    rax = F_1403DDBD0_sub_14217D498(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(rbp + 0x60);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rax = F_1403DDC60_sub_14217D498(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x70));
    rcx = (u64)(((rcx) + (*(u16*)(rbp + 0x80))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp + 0x80)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp + 0x80)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x78));
    rax = (u64)(((rax) - (*(u16*)(rbp + 0x80))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp + 0x80))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp + 0x80))); sf = ((u64)(((rax) - (*(u16*)(rbp + 0x80)))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1403DD9A0_sub_14217D498(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x78);
    rax = F_1421876A0_sub_14217D498(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x28);
    rax = F_1403DDBD0_sub_14217D498(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x78);
    rcx = (u64)(rbp + 0x60);
    rax = F_142177B30_sub_14217D498(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x60);
    rcx = (u64)(rax);
    rax = F_142177B30_sub_14217D498(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14217DD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x260) = (u16)(rdx);
    *(u16*)(rbx + 0x268) = (u16)((u32)(rdx));
    goto L_14217DD12;
    rbx = (u64)(rdx);
    L_14217DD12:;
    rax = (u64)(*(u16*)(&g_rip_1432A3AE8));
    *(u16*)(rbx + 0x260) = (u16)(rax);
    rax = (u64)(rbx + 0x98);
    *(u16*)(&g_rip_1432A3AE8) = (u16)(rbx);
    rcx = (u64)(rax + 0x98);
    *(u16*)(rax - 0x98) = (u16)(rax);
    *(u16*)(rax - 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x90) = (u16)(rbx);
    rax = (u64)(((rax) + (0x130ULL)));
    zf = ((u64)(((rax) + (0x130ULL))) == 0); sf = ((u64)(((rax) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x90) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432A3880));
    *(u16*)(rbx + 0x1c8) = (u16)(rax);
    *(u16*)(rbx + 0x258) = (u16)(rbx);
    *(u16*)(&g_rip_1432A3880) = (u16)(rbx);
    return rax;
}

u64 sub_14217E5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x260));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217E5C4;
    *(u16*)(rcx + 0x260) = (u16)(r9);
    goto L_14217E5CB;
    L_14217E5C4:;
    *(u16*)(&g_rip_1432A3AE8) = (u16)(r9);
    L_14217E5CB:;
    *(u16*)(rax + 0x260) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432A3880));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217E616;
    L_14217E5E0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x90)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14217E60B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217E5FC;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14217E60E;
    L_14217E5FC:;
    *(u16*)(&g_rip_1432A3880) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14217E60E;
    L_14217E60B:;
    rdx = (u64)(rcx);
    L_14217E60E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14217E5E0;
    L_14217E616:;
    rdx = (u64)(u32)(0x270ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_14217E5B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432A3AF0));
    rax = F_1404E0940_sub_14217E5B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_1432A3880));
    rcx = (u64)((u64)(&g_rip_1432A3AF0));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432A3880) = (u16)(rbx);
    rax = F_1404E0940_sub_14217E5B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14217EAF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_14217EC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdi + 0x1c8) = (u16)(rax);
    *(u16*)(rdi + 0x258) = (u16)(rdi);
    *(u16*)(&g_rip_1432A3880) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(&g_rip_1432A3880) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x90));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217EC43;
    *(u16*)(rax + 0x268) = (u16)((*(u16*)(rax + 0x268)) + 1); zf = ((u16)(*(u16*)(rax + 0x268)) == 0);
    L_14217EC43:;
    rcx = (u64)((u64)(&g_rip_1432A3AF0));
    rax = F_1404E0940_sub_14217EC10(rcx, rdx, r8, r9);
    r14 = (u64)(rdi + 0x10);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_142911240));
    *(u16*)(rdi) = (u16)(rax);
    r15 = (u64)(rdi + 0x80);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(r12) = (u16)(rdx);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 0x10));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 0x18));
    *(u16*)(r12 + 0x10) = (u16)(rdx);
    *(u16*)(r14 + 0x18) = (u16)(rax);
    *(u16*)(r12 + 0x18) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(r12 + 0x20));
    *(u16*)(r14 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r12 + 0x30));
    *(u16*)(r14 + 0x30) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(r12 + 0x38));
    *(u16*)(r14 + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 0x40));
    *(u16*)(r14 + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 0x48));
    *(u16*)(r14 + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 0x50));
    *(u16*)(r14 + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 0x58));
    *(u16*)(r14 + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(r12 + 0x60));
    *(u16*)(r14 + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(r12 + 0x68));
    return rax;
}

u64 sub_14217F820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14217F828;
    rax = F_14020A000_sub_14217F820(rcx, rdx, r8, r9);
    L_14217F828:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217F837;
    rax = F_14020A000_sub_14217F820(rcx, rdx, r8, r9);
    L_14217F837:;
    rax = (u64)(u32)((u32)(rsi));
    return F_14217F914_sub_14217F820(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r14 + 0x80));
    return rax;
}

u64 sub_14217FA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_142911988));
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    r8 = (u64)(u32)(0x39eULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_14217FA80(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDAB0_sub_14217FA80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14217FD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x80));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsi + 0x130));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x60));
    return rax;
}

u64 sub_14217FEDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x447f0f66ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x17ULL);
    rax = F_1404FF610_sub_14217FEDD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x68) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsi + 0x20));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14217FF2A;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217FF17;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14217FF17:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217FF2A;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14217FF2A:;
    rbx = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14217FF56;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217FF43;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14217FF43:;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217FF56;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14217FF56:;
    rcx = (u64)(*(u16*)(r13 + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x80));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r13 + 0x28));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r13 + 0x130));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rbp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x68));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x70));
    rcx = (u64)(u32)(0x178ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(rsi + 0xb);
    *(u16*)(rbp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14217FEDD(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217FFEB;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax);
    rax = F_142197990_sub_14217FEDD(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14217FFEE;
    rcx = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rax + 8)); *(u16*)(rax + 8) = (u16)((_xt + ((u32)(rcx)))); rcx = (u64)(u32)(_xt); }
    goto L_14217FFEE;
    L_14217FFEB:;
    rbx = (u64)(rsi);
    L_14217FFEE:;
    rdx = (u64)(*(u16*)(rdi + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14217FFF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180023;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142180023;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdx - 8);
    if (zf) { rcx = (u64)(rsi); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180023;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142180023:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x20) = (u16)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218003B;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x20));
    L_14218003B:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218004F;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x20));
    L_14218004F:;
    rsi = (u64)(*(u16*)(rbp + 0xc0));
    return rax;
}

} // namespace wow
