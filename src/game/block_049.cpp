#include "wow/types.h"

namespace wow {

extern u8 check49();

bool sub_140C5FFF0() {
    return check49() != 0;
}

extern void T_sub_140C4A730();
void sub_140C4A730() { T_sub_140C4A730(); }
extern void T_sub_140C5B580();
void sub_140C5B580() { T_sub_140C5B580(); }

extern void T_sub_140C5B2E0();
void sub_140C5B2E0() { T_sub_140C5B2E0(); }


extern short T_sub_140C49C70(double);
bool sub_140C49C70(float* p) { return T_sub_140C49C70((double)p[1]) <= 0; }

extern u8 vt_sub_140C7D940;
u8* sub_140C7D940(u8* p) { u64 z = 0; *reinterpret_cast<void**>(p) = &vt_sub_140C7D940; *reinterpret_cast<u32*>(p + 0x18) = (u32)z; *reinterpret_cast<u64*>(p + 0x20) = z; *reinterpret_cast<u64*>(p + 0x28) = z; *reinterpret_cast<u64*>(p + 0x30) = z; return p; }

u8* sub_140C4DE50(u8* p) { u64 z = 0; p[0x38] = 0xff; *reinterpret_cast<u64*>(p + 0x20) = z; *reinterpret_cast<u64*>(p + 0x28) = z; *reinterpret_cast<u64*>(p + 0x30) = z; *reinterpret_cast<u32*>(p + 0x14) = (u32)z; *reinterpret_cast<u16*>(p + 0x18) = (u16)z; return p; }

bool sub_140C760A0(u8* p) { return *reinterpret_cast<u64*>(p + 0x10) <= 0xffff; }

bool sub_140C50D10(u8* d, u8* s) { if (d == s) return false; *reinterpret_cast<u32*>(d) = *reinterpret_cast<u32*>(s); *reinterpret_cast<u16*>(d + 4) = *reinterpret_cast<u16*>(s + 4); *reinterpret_cast<u16*>(d + 6) = *reinterpret_cast<u16*>(s + 6); d[8] = s[8]; d[9] = s[9]; return true; }

extern void A_sub_140C72F20(void*, void*);
u8 sub_140C72F20(void* a, void* b) { if (a == b) return 0; A_sub_140C72F20(a, b); return 1; }

extern void A_sub_140C499B0(void*, void*);
u8 sub_140C499B0(void* a, void* b) { if (a == b) return 0; A_sub_140C499B0(a, b); return 1; }

struct S_sub_140C4E1C0 { u32 a; u16 b, c; u8 d, e; };
u8 sub_140C4E1C0(S_sub_140C4E1C0* a, S_sub_140C4E1C0* b) { return a->a == b->a && a->b == b->b && a->c == b->c && a->d == b->d && a->e == b->e; }

extern void A_sub_140C417D0(void*, u32); extern void B_sub_140C417D0(void*, u8); u8 sub_140C417D0(u8* p, void* d) { A_sub_140C417D0(d, *reinterpret_cast<u32*>(p)); for (long long i = 0; i < 0x12c; ++i) B_sub_140C417D0(d, p[i + 4]); return 1; }

u8* sub_140C4D960(u8* p) { *reinterpret_cast<u32*>(p + 8) = 0x9000000; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p) = 0; p[0xc] = 0; return p; }

u8* sub_140C4DC50(u8* p, u8 b, u8 c, u8 d, u8 e, u8 f, u32 g, u32 h) { p[3] = e; p[4] = f; *reinterpret_cast<u32*>(p + 8) = g; *reinterpret_cast<u32*>(p + 0xc) = h; p[0] = b; p[1] = c; p[2] = d; return p; }

u8* sub_140C4DC80(u8* p) { *reinterpret_cast<u32*>(p) = 0xff06; p[4] = 0; *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<u32*>(p + 0xc) = (u32)-1; return p; }


extern u8 g_sub_140C552D0; extern void A_sub_140C552D0(u8*); extern void B_sub_140C552D0(void*, void*, i32, u32); void sub_140C552D0(u8* p) { u8* b = *reinterpret_cast<u8**>(p); u8* e = b + *reinterpret_cast<u64*>(p + 8) * 0x28; for (; b != e; b += 0x28) A_sub_140C552D0(b + 0x10); if (*reinterpret_cast<long long*>(p + 0x10) >= 0) { B_sub_140C552D0(*reinterpret_cast<void**>(p), &g_sub_140C552D0, -6, 0); *reinterpret_cast<u64*>(p) = 0; } }

void sub_140C6FF60(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; }

extern void A_sub_140C726D0(u8*, u8*); u8 sub_140C726D0(u8* p, u8* d) { if (p == d) return 0; *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(d); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(d + 4); A_sub_140C726D0(p + 8, d + 8); return 1; }

u8 sub_140C72700(u8* p, u8* d) { if (p == d) return 0; u8 al = d[4]; if (p[4] != al) p[4] = al; *reinterpret_cast<u64*>(p) = *reinterpret_cast<u64*>(d); return 1; }




u8 sub_140C42460(u8* p) { u8 f = 0; for (u32 i = 0; i < 0x31 && !f; ++i) f |= p[0x24 + i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x81 && !f; ++i) f |= p[0x5c + i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x81 && !f; ++i) f |= p[0xdd + i] == 0; return f ? 1 : 0; }

u8 sub_140C4BEF0(u8* p) { u8 f = 0; for (u32 i = 0; i < 0x61 && !f; ++i) f |= p[i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x801 && !f; ++i) f |= p[0x90 + i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x31 && !f; ++i) f |= p[0x891 + i] == 0; return f ? 1 : 0; }

u8* sub_140C7A0C0(u8* p, u8* q, u64 a, u64 b, u32 c, u32 d, u32 e, u8 f) { *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u32*>(p + 0x28) = 0; p[0x2c] = 0; *reinterpret_cast<u32*>(p + 0x30) = 0; u8* dst = p; u64 n = 3; while (1) { u8 ch = *q++; *dst++ = ch; if (!ch) break; if (--n == 0) { *dst = 0; break; } } *reinterpret_cast<u32*>(p + 0x18) = c; *reinterpret_cast<u32*>(p + 0x1c) = d; *reinterpret_cast<u32*>(p + 0x30) = e; p[0x34] = f; *reinterpret_cast<u64*>(p + 8) = a; *reinterpret_cast<u64*>(p + 0x10) = b; return p; }

u8 sub_140C423C0(u8* p) { u8 f = 0; for (u32 i = 0; i < 0x61 && !f; ++i) f |= p[i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x400 && !f; ++i) f |= p[0xa8 + i] == 0; return f ? 1 : 0; }

u8* sub_140C4DCA0(u8* p) { *reinterpret_cast<u64*>(p + 4) = 0; *reinterpret_cast<u32*>(p + 0xc) = 0; u8* q = p + 0x14; for (u64 i = 2; i; --i, q += 0xc) { *reinterpret_cast<u64*>(q) = 0; *reinterpret_cast<u32*>(q + 8) = 0; } *reinterpret_cast<u32*>(p) = 0xffffffffu; *reinterpret_cast<u32*>(p + 0x10) = 0; return p; }

struct E_sub_140C7B9D0 { u8 p[616]; };
long long sub_140C7B9D0(E_sub_140C7B9D0* c, E_sub_140C7B9D0* d) { return d - c; }

u64 F_140A41CC0_sub_140C40560(u64, u64, u64, u64);
u64 F_140B64310_sub_140C40560(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
u64 F_14020AD90_sub_140C40810(u64, u64, u64, u64);
u64 F_140443350_sub_140C40810(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140C40FA0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C40FA0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C41250(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140C41250(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C41590(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C419FC(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C41A09(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C41A09(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140C41A09(u64, u64, u64, u64);
u64 F_140C41B03_sub_140C41A09(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C41B30(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C41B60(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140C41B60(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C430B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C430B0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C43520(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C43A60(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C43CD0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C43CD0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C43F1D(u64, u64, u64, u64);
extern u8 g_rip_142C20F40;
u64 F_14020AD90_sub_140C45460(u64, u64, u64, u64);
extern u8 g_rip_142C20E60;
u64 F_14020AD90_sub_140C463B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C467AC(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C497A0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C49AC0(u64, u64, u64, u64);
u64 F_140A3E770_sub_140C49B30(u64, u64, u64, u64);
u64 F_140A3E830_sub_140C49B30(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140C49B30(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140C49B30(u64, u64, u64, u64);
u64 F_140C49BC9_sub_140C49B30(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C49D80(u64, u64, u64, u64);
u64 F_140C4BDA0_sub_140C4A720(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C4A820(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C4A820(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C4A8A0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C4A8A0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C4AC10(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C4AC10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C4AC10(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C4AC10(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C4BD30(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C4BD30(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C4BD30(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140C4BD30(u64, u64, u64, u64);
u64 F_140A3E770_sub_140C4BD30(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C4C3B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C4C3B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C4C7D0(u64, u64, u64, u64);
u64 F_140C4C890_sub_140C4C7D0(u64, u64, u64, u64);
u64 F_140AED480_sub_140C50D40(u64, u64, u64, u64);
u64 F_140C54E90_sub_140C50D40(u64, u64, u64, u64);
u64 F_140C52F90_sub_140C53150(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140C53330(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C53330(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C55EA7(u64, u64, u64, u64);
u64 F_140C56710_sub_140C56830(u64, u64, u64, u64);
extern u8 g_rip_142F30430;
extern u8 g_rip_142F30438;
extern u8 g_rip_142F30440;
u64 F_1404FD934_sub_140C56AA0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_140C56AA0(u64, u64, u64, u64);
u64 F_140C568F0_sub_140C56AA0(u64, u64, u64, u64);
u64 F_140C56CB7_sub_140C56CF0(u64, u64, u64, u64);
u64 F_1404FF610_sub_140C58ED0(u64, u64, u64, u64);
u64 F_140B70820_sub_140C58ED0(u64, u64, u64, u64);
u64 F_140C59060_sub_140C58ED0(u64, u64, u64, u64);
u64 F_140B70820_sub_140C59066(u64, u64, u64, u64);
u64 F_140C5CBB0_sub_140C5CBA0(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140C5CE9E(u64, u64, u64, u64);
u64 F_140C60730_sub_140C600A0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C63DF0(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140C63DF0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C68C80(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140C68C80(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C69630(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C69A20(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C69A20(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140C69A20(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C69A20(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C69EA0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C71510(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C74E80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C76B20(u64, u64, u64, u64);
extern u8 g_rip_14284E8F8;
u64 F_1404FF610_sub_140C79160(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C79160(u64, u64, u64, u64);
extern u8 g_rip_14284E940;
u64 F_1405B8DB0_sub_140C79220(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C79543(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C79543(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C7A850(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C7A850(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C7AE90(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C7AE90(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140C7AE90(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C7AE90(u64, u64, u64, u64);
u64 F_140C2BB50_sub_140C7B781(u64, u64, u64, u64);
u64 F_1423635C0_sub_140C7BAE0(u64, u64, u64, u64);
u64 F_142363660_sub_140C7BAE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C7DA20(u64, u64, u64, u64);
extern u8 g_rip_142790408;
extern u8 g_rip_142BE6998;
extern u8 g_rip_142C20C78;
u64 F_14020AD90_sub_140C7E7A0(u64, u64, u64, u64);

u64 sub_140C40560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb0));
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0xb0) = (u16)((u32)(rax));
    rdi = (u64)(((rdi) + (0x90ULL)));
    zf = ((u64)(((rdi) + (0x90ULL))) == 0); sf = ((u64)(((rdi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C40592;
    rcx = (u64)(rdi);
    rax = F_140A41CC0_sub_140C40560(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140B64310_sub_140C40560(rcx, rdx, r8, r9);
    L_140C40592:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C40810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C40820;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140C40820:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x2c));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx + 8);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(rdx + 8);
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C4088C;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C40881;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C40810(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_140C40881:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140443350_sub_140C40810(rcx, rdx, r8, r9);
    L_140C4088C:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C40FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rcx = (u64)(rbp);
    rax = F_1405B8F90_sub_140C40FA0(rcx, rdx, r8, r9);
    L_140C40FB0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C40FB0;
    r8 = (u64)(rbx);
    rdx = (u64)(r14 + 0x20);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140C40FA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C41250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140C41252:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41252;
    r8 = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E8F0_sub_140C41250(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C41250(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    return rax;
}

u64 sub_140C41590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C41590(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C419FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(r12);
    rax = F_1402AA790_sub_140C419FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C41A09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x10));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41A09(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41A09(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x7c));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41A09(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x80));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41A09(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x84));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41A09(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x88));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41A09(rcx, rdx, r8, r9);
    rsi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C41A70:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 0x14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41A70;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140C41A09(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    L_140C41A90:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbp + 0x8c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41A90;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    r15 = (u64)(u32)((u32)(rdi));
    r15 = (u64)(u32)((((u32)(r15)) >> (2ULL)));
    zf = ((u32)((((u32)(r15)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C41ABF;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(r15));
    rax = F_1405B8C70_sub_140C41A09(rcx, rdx, r8, r9);
    return F_140C41B03_sub_140C41A09(rcx, rdx, r8, r9);
    L_140C41ABF:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r15));
    rcx = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((u32)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_140C41B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C41B30:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + r8 + 0x14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41B30;
    rdx = (u64)(rbp + 0x14);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140C41B30(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    return rax;
}

u64 sub_140C41B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x8c);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140C41B60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rsi - 0x2560f240)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    r12 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C41BB5:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41BB5;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140C41B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C42320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C42320:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x101ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C4233B;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C42320;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140C4233B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C42370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rcx + 0x14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rcx);
    r8 = (u64)(u32)((u32)(rdx));
    L_140C42380:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C423BB;
    { u8 _a = (u8)(*(u8*)(r10)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r9)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r9)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C42380;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x8c);
    L_140C423A0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C423BB;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C423A0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140C423BB:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C430B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C430B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C430B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x21) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C430B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140C43520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C43520(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0x45) = (u8)((u8)(rdi));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C43571;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    L_140C43540:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C43571;
    { u8 _a = (u8)(*(u8*)(r14)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C43540;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C43556:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x101ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C43571;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C43556;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C43573;
    L_140C43571:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C43573:;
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

u64 sub_140C436F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140C43A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x38) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43A60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(r12);
    *(u16*)(r13 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43A60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    return rax;
}

u64 sub_140C43CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x84) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x88) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x8c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x90) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x94) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x98) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0x9c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx + 0xa4) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C43CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    *(u8*)(rbx + 0x4a8) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_140C43CD0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_140C43F1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43F1D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x44c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43F1D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x450) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43F1D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x454) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43F1D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x458) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43F1D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x45c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43F1D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x460) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43F1D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C45460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C45460:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C45481;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C45460(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbp);
    L_140C45481:;
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C45460;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C454A9;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C20F40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C45460(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140C454A9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C45930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C463B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C463D9;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C20E60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C463B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_140C463D9:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C467AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C467AC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r15);
    return rax;
}

u64 sub_140C477C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
}

u64 sub_140C48295(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(rdi + rdi*8 + 0x48))));
    zf = ((u8)((u8)(rbx)) == (u8)(*(u8*)(rdi + rdi*8 + 0x48))); cf = ((u8)((u8)(rbx)) < (u8)(*(u8*)(rdi + rdi*8 + 0x48))); sf = ((u8)((((u8)(rbx)) - (*(u8*)(rdi + rdi*8 + 0x48)))) >> (7)) & 1; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rbp));
    rbx = (u64)(((rbx) + (0xd8ULL)));
    zf = ((u64)(((rbx) + (0xd8ULL))) == 0); sf = ((u64)(((rbx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C497A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C497A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    return rax;
}

u64 sub_140C49AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C49AC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C49B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*4 + 0xc4a050));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E9B0_sub_140C49B30(rcx, rdx, r8, r9);
    return F_140C49BC9_sub_140C49B30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E8F0_sub_140C49B30(rcx, rdx, r8, r9);
    return F_140C49BC9_sub_140C49B30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E830_sub_140C49B30(rcx, rdx, r8, r9);
    return F_140C49BC9_sub_140C49B30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140A3E770_sub_140C49B30(rcx, rdx, r8, r9);
    return F_140C49BC9_sub_140C49B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C49D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C49D80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140C4A15D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x8c4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C4A720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140C4BDA0_sub_140C4A720(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C4A7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x230));
    *(u16*)(rbx + 0x230) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x238));
    *(u16*)(rbx + 0x238) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x240));
    *(u16*)(rbx + 0x240) = (u16)(rax);
    rax = (u64)(rbx + 0x28);
    L_140C4A7E0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C4A800;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C4A7E0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C4A800:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C4A820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140C4A820(rcx, rdx, r8, r9);
    rdx = (u64)(r15 + 0x10);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140C4A820(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C4A820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C4A8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x264) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C4A8A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x268) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140C4A8A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x270) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140C4A8A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C4AC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C4AC10(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C4AC10(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C4AC10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_140C4AC10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C4AC10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C4BD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C4BD30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((((u32)(rdi)) & (3ULL)));
    zf = ((u32)((((u32)(rdi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E5F0_sub_140C4BD30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x22c));
    rax = F_140A3E770_sub_140C4BD30(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C4BD30(rcx, rdx, r8, r9);
    L_140C4BD70:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rbx + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C4BD70;
    r8 = (u64)(rbx);
    rdx = (u64)(r14 + 0x28);
    rcx = (u64)(rbp);
    rax = F_1405B9730_sub_140C4BD30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C4C3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C4C3B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140C4C40F;
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C4C3B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C4C40F;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C4C3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C4C40F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C4C410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C4C7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140C4C7D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(rsi + 8);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rdi);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_140C4C890_sub_140C4C7D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140C4CC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C4CC90:;
    rcx = (u64)(rax - 0xc);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C4CCA1;
    *(u16*)(rax - 4) = (u16)(r8);
    *(u8*)(rax + 4) = (u8)(9ULL);
    L_140C4CCA1:;
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 0xc);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C4CC90;
    return rax;
    return rax;
}

u64 sub_140C4D3C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x28) = (u16)(r14);
    rdx = (u64)(rbx + 0x9c);
    *(u16*)(rcx) = (u16)(r14);
    return rax;
}

u64 sub_140C4D3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (0xc8ULL)));
    zf = ((u64)(((rbx) + (0xc8ULL))) == 0); sf = ((u64)(((rbx) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xc8ULL)));
    zf = ((u64)(((rsi) + (0xc8ULL))) == 0); sf = ((u64)(((rsi) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0xc8ULL)));
    zf = ((u64)(((rdi) + (0xc8ULL))) == 0); sf = ((u64)(((rdi) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x14);
    return rax;
}

u64 sub_140C4D920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rcx + 9) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rdx));
    *(u16*)(rcx + 4) = (u16)((u16)(r8));
    *(u16*)(rcx + 6) = (u16)((u16)(r9));
    return rax;
    *(u8*)(rcx + 9) = (u8)(9ULL);
    rax = (u64)(rcx);
    return rax;
    *(u8*)(r8 + 0x1b424488) = (u8)((u8)(r15));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x10) = (u8)(9ULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140C4DFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rbp = (u64)(rdx + 0x80);
    rax = (u64)(u32)(*(u8*)(rdx + 0x53));
    rdi = (u64)(rcx + 0x80);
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
    return rax;
}

u64 sub_140C4E990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rdx);
    r11 = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C4EAAF;
    if ((!cf && !zf)) goto L_140C4EAA2;
    r8 = (u64)(*(u16*)(rcx + 0x20));
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rdx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C4EAAF;
    if ((!cf && !zf)) goto L_140C4EAA2;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C4EA61;
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(r10));
    r9 = (u64)(*(u16*)(rdx));
    rdi = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 4);
    L_140C4E9F0:;
    rcx = (u64)(u32)(*(u16*)(rax - 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + rax - 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C4EAAF;
    if ((!zf && (sf == of))) goto L_140C4EAA2;
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140C4EAAF;
    if ((!cf && !zf)) goto L_140C4EAA2;
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(r9 + rax + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C4EAAF;
    if ((!zf && (sf == of))) goto L_140C4EAA2;
    rdx = (u64)(u32)(*(u16*)(r9 + rax + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C4EAAF;
    if ((!zf && (sf == of))) goto L_140C4EAA2;
    rcx = (u64)(u32)(*(u8*)(rax + 0xc));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(r9 + rax + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140C4EAAF;
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C4EA51;
    rcx = (u64)(u32)(*(u8*)(rax + 0xc));
    { u8 _a = (u8)(*(u8*)(r9 + rax + 0xc)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140C4EAA2;
    L_140C4EA51:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C4E9F0;
    r8 = (u64)(u32)(*(u16*)(r11 + 0x20));
    L_140C4EA61:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C4EAA2;
    rax = (u64)(*(u16*)(r11 + 0x18));
    r9 = (u64)(*(u16*)(rbx + 0x18));
    r11 = (u64)((long long)(i32)((u32)(r8)));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax + 4);
    L_140C4EA80:;
    rax = (u64)(u32)(*(u16*)(rcx - 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r9 + rcx - 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140C4EAAF;
    if ((!cf && !zf)) goto L_140C4EAA2;
    rax = (u64)(u32)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r9 + rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C4EAAF;
    if ((!zf && (sf == of))) goto L_140C4EAA2;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C4EA80;
    L_140C4EAA2:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    L_140C4EAAF:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_140C4F350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x48ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x88) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    *(u16*)(rcx + 0xb8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C50110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140C50A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r13 = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140C50D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C50D50;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140C50D50:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 6));
    *(u16*)(rcx + 6) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa));
    *(u8*)(rcx + 0xa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(rdx + 0x10);
    *(u8*)(rcx + 0xb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc));
    *(u8*)(rcx + 0xc) = (u8)((u8)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C50DAB;
    rcx = (u64)(rbx);
    rax = F_140AED480_sub_140C50D40(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C54E90_sub_140C50D40(rcx, rdx, r8, r9);
    L_140C50DAB:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C52054(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    *(u8*)(rbp - 7) = (u8)((u8)(r8));
    rcx = (u64)(u32)(*(u8*)(rcx + 1));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140C53150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C531AC;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x10));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C5319A;
    rsi = (u64)(*(u16*)(rcx + 8));
    L_140C53180:;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(rsi + rcx*8);
    rax = F_140C52F90_sub_140C53150(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C531AC;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C53180;
    L_140C5319A:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C531AC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C53310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    return rax;
}

u64 sub_140C53330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r15 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    r12 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140C53330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140C53330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 4) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u16)(rbx));
    return rax;
}

u64 sub_140C55EA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C55EA7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C55EC3;
    rsi = (u64)(*(u16*)(rdi));
    L_140C55EC3:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx + rbx*4);
    rdx = (u64)(rsi + rax*4);
    return rax;
}

u64 sub_140C55ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C55EF7;
    L_140C55EE1:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C55EEE;
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u8*)(rax + 0x10) = (u8)(9ULL);
    L_140C55EEE:;
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C55EE1;
    L_140C55EF7:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C56310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C56830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rax = F_140C56710_sub_140C56830(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rbx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(rbx + rdx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C56889;
    L_140C56860:;
    rdx = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rdx + 0x20));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C56875;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C5689B;
    L_140C56875:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C56860;
    L_140C56889:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C5689B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C56AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x22d9983ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x22d9983ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x22d9983ULL)); sf = ((u32)((((u32)(rax)) - (0x22d9983ULL))) >> (31)) & 1; of = 0;
    *(u16*)(&g_rip_142F30430) = (u16)(rbp);
    *(u16*)(&g_rip_142F30438) = (u16)(rbp);
    rax = F_1404FD934_sub_140C56AA0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142F30440));
    rax = F_1404FDBDC_sub_140C56AA0(rcx, rdx, r8, r9);
    return F_140C568F0_sub_140C56AA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C56CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsi + 0x28)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_140C56CB7_sub_140C56CF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C58BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x85ULL)));
    zf = ((u8)((((u8)(rax)) | (0x85ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x85ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    L_140C58BF0:;
    rax = (u64)(*(u16*)(r15 + 0x18));
    rdx = (u64)(rax + r14);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14 + 4);
    rcx = (u64)(u32)(*(u16*)(rax + r14 - 4));
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C58BF0;
    *(u16*)(r15 + 0x38) = (u16)(((*(u16*)(r15 + 0x38)) | ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(r15 + 0x38)) | ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x38)) | ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r15 + 0x38) = (u16)(((*(u16*)(r15 + 0x38)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r15 + 0x38)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x38)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C58ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C58EF2;
    *(u16*)(rcx + 0x20) = (u16)(0ULL);
    *(u16*)(rcx + 0x38) = (u16)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C58EF2:;
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x1fULL)));
    zf = ((u64)(((rdx) + (0x1fULL))) == 0); sf = ((u64)(((rdx) + (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(((rdx) >> (5ULL)));
    zf = ((u64)(((rdx) >> (5ULL))) == 0); sf = ((u64)(((rdx) >> (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B70820_sub_140C58ED0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x20));
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C58F32;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_140C58ED0(rcx, rdx, r8, r9);
    L_140C58F32:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi);
    rax = F_140C59060_sub_140C58ED0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C59066(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rbx = (u64)(rdx + 0x1f);
    rbx = (u64)(((rbx) >> (5ULL)));
    zf = ((u64)(((rbx) >> (5ULL))) == 0); sf = ((u64)(((rbx) >> (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C590B8;
    if (!cf) goto L_140C59098;
    rdx = (u64)(rbx + rbx);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B70820_sub_140C59066(rcx, rdx, r8, r9);
    L_140C59098:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(0x1fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((cf || zf)) goto L_140C590B8;
    rax = (u64)(*(u16*)(rsi + 0x18));
    rcx = (u64)(u32)((u8)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x1fULL)));
    zf = ((u8)((((u8)(rcx)) & (0x1fULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x1fULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rbx*4 - 4) = (u16)(((*(u16*)(rax + rbx*4 - 4)) | ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rax + rbx*4 - 4)) | ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rax + rbx*4 - 4)) | ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax + rbx*4);
    L_140C590B8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rax + 0x36) = (u8)(((*(u8*)(rax + 0x36)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x36)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x36)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x5d2df86cULL);
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_140C59C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5A5CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C5CBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C5CBB0_sub_140C5CBA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C5CE9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B80D0_sub_140C5CE9E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rbx + rdi*4) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u16)(r13));
    rax = F_1405B80D0_sub_140C5CE9E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx + rdi*4 + 2) = (u16)((u16)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    return rax;
}

u64 sub_140C5DF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5F150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_140C600A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C600E8;
    rbp = (u64)(*(u16*)(rcx));
    L_140C600D0:;
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C60730_sub_140C600A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C60135;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C600D0;
    L_140C600E8:;
    rdi = (u64)(u32)(*(u16*)(r14 + 0x20));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C60118;
    rsi = (u64)(*(u16*)(r14 + 0x18));
    L_140C60100:;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C60730_sub_140C600A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C60135;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C60100;
    L_140C60118:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140C6011A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C60135:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140C6011A;
    return rax;
}

u64 sub_140C60600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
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

u64 sub_140C63DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C63DF0:;
    r8 = (u64)(u32)(*(u8*)(rsi + 9));
    rdi = (u64)(u32)((u32)(rbp));
    r9 = (u64)(*(u16*)(rsi));
    rcx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)((((u32)(rdi)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C63E11;
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(r9);
    rax = F_1405B8C70_sub_140C63DF0(rcx, rdx, r8, r9);
    goto L_140C63E46;
    L_140C63E11:;
    rdx = (u64)(u32)(*(u8*)(rsi + 8));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rdi));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C63DF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsi + 9));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(rdi))));
    zf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 8) = (u8)((u8)(rax));
    L_140C63E46:;
    rbx = (u64)(u32)((((u32)(rbx)) - (8ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(8ULL)); cf = ((u32)((u32)(rbx)) < (u32)(8ULL)); sf = ((u32)((((u32)(rbx)) - (8ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-6LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140C63DF0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rbp = (u64)(u32)((((u32)(rbp)) & (3ULL)));
    zf = ((u32)((((u32)(rbp)) & (3ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A3E5F0_sub_140C63DF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C68C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140C68C80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x10));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_140C68C80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x12));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_140C68C80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x14));
    return rax;
}

u64 sub_140C69220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C69630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C69630(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C69630(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x278));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C69630(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    return rax;
}

u64 sub_140C69A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(rbx);
    rax = F_1405B8F90_sub_140C69A20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C69A20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C69A20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x10));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C69A20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(r14 + 0x20));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C69A20(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rax = F_140A3D480_sub_140C69A20(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r14 + 0x20)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C69AE6;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C69AB0:;
    rdi = (u64)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u16*)(rdi + rsi));
    rax = F_1405B8DB0_sub_140C69A20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + rsi + 4));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C69A20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + rsi + 8));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C69A20(rcx, rdx, r8, r9);
    rsi = (u64)(rsi + 0xc);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C69AB0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_140C69AE6:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C69EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 8) = (u16)(0xd2320000ULL);
    goto L_140C69EAD;
    rcx = (u64)(u32)(*(u8*)(rbp - 7));
    L_140C69EAD:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x70));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C69EE1;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C69EE1;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C69EA0(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C69EE1:;
    r8 = (u64)(u32)(*(u8*)(rsi + 0x7c));
    return rax;
}

u64 sub_140C6AAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x88ULL)));
    zf = ((u64)(((rcx) + (0x88ULL))) == 0); sf = ((u64)(((rcx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C6AB19;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C6AB01:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C6AB1C;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C6AB01;
    L_140C6AB19:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140C6AB1C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C6E4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C6E4B3;
    rsi = (u64)(*(u16*)(rdi));
    L_140C6E4B3:;
    rax = (u64)(rbx + rbx*4);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6E4E5;
    L_140C6E4D0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6E4DC;
    *(u16*)(rax + 0xc) = (u16)(0x3f800000ULL);
    L_140C6E4DC:;
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6E4D0;
    L_140C6E4E5:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C6E4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C6E4D0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6E4DC;
    *(u16*)(rax + 0xc) = (u16)(0x3f800000ULL);
    L_140C6E4DC:;
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6E4D0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C70010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    *(u8*)(rcx + 0x40) = (u8)(0ULL);
    *(u8*)(rcx + 0x258) = (u8)(0ULL);
    return rax;
    *(u8*)(rcx + 0x80) = (u8)(0ULL);
    *(u8*)(rcx + 0x1c8) = (u8)(0ULL);
    return rax;
    return rax;
}

u64 sub_140C71510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x3a0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C71523;
    *(u8*)(rdi + 0x3a0) = (u8)((u8)(rax));
    L_140C71523:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x3b8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7153B;
    *(u8*)(rdi + 0x3b8) = (u8)((u8)(rax));
    L_140C7153B:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x3d0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C71553;
    *(u8*)(rdi + 0x3d0) = (u8)((u8)(rax));
    L_140C71553:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x3dc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C71567;
    *(u8*)(rdi + 0x3dc) = (u8)((u8)(rax));
    L_140C71567:;
    rdx = (u64)(rbp + 0x28);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140C71510(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x28));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x28)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x3e8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C71592;
    *(u8*)(rdi + 0x3e8) = (u8)((u8)(rax));
    L_140C71592:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x3f2)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C715AA;
    *(u8*)(rdi + 0x3f2) = (u8)((u8)(rax));
    L_140C715AA:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x400)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C715C2;
    *(u8*)(rdi + 0x400) = (u8)((u8)(rax));
    L_140C715C2:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x6e0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C715DA;
    *(u8*)(rdi + 0x6e0) = (u8)((u8)(rax));
    L_140C715DA:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x6f4)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C715F2;
    *(u8*)(rdi + 0x6f4) = (u8)((u8)(rax));
    L_140C715F2:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x718)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7160A;
    *(u8*)(rdi + 0x718) = (u8)((u8)(rax));
    L_140C7160A:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rdi + 0x720) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x8f8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7162E;
    *(u8*)(rdi + 0x8f8) = (u8)((u8)(rax));
    L_140C7162E:;
    rdx = (u64)(rbp + 0x28);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140C71510(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x28));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x28)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xb60)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C71659;
    *(u8*)(rdi + 0xb60) = (u8)((u8)(rax));
    L_140C71659:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0xb70)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C721F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140C72264(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_140C72274;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C72274:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 5));
    *(u8*)(rcx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 6));
    *(u8*)(rcx + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 7));
    *(u8*)(rcx + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 9));
    return rax;
}

u64 sub_140C725E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C725E8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C725E8:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C725F4;
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    L_140C725F4:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x24));
    { u8 _a = (u8)(*(u8*)(rcx + 0x24)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C72600;
    *(u8*)(rcx + 0x24) = (u8)((u8)(rax));
    L_140C72600:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x2c));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    return rax;
}

u64 sub_140C72A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x440) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14 + 0x448));
    *(u16*)(rsi + 0x448) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x450));
    *(u16*)(rsi + 0x450) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x458));
    *(u16*)(rsi + 0x458) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r14 + 0x460));
    *(u16*)(rsi + 0x460) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(r14 + 0x464));
    *(u16*)(rsi + 0x464) = (u16)(rax);
    return rax;
}

u64 sub_140C735D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_140C73610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C74E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) goto L_140C74EB2;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140C74E90:;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbp);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_140C74E80(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C74E90;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140C74EB2:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C76B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)((u8)(r15));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140C76B20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x88)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C76B4A;
    *(u8*)(rdi + 0x88) = (u8)((u8)(rax));
    L_140C76B4A:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xc8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C76B62;
    *(u8*)(rdi + 0xc8) = (u8)((u8)(rax));
    L_140C76B62:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xe8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C76B7A;
    *(u8*)(rdi + 0xe8) = (u8)((u8)(rax));
    L_140C76B7A:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x10c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C76B92;
    *(u8*)(rdi + 0x10c) = (u8)((u8)(rax));
    L_140C76B92:;
    rdx = (u64)(u32)(*(u8*)(rdi + 0x268));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C76BB0;
    *(u8*)(rdi + 0x268) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_140C76BB0:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C77F1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x718)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C77F37;
    *(u8*)(rbx + 0x718) = (u8)((u8)(rax));
    L_140C77F37:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    return rax;
}

u64 sub_140C79160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140C79160(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x78));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C791C1;
    r14 = (u64)(u32)(*(u8*)(rsp + 0x88));
    r15 = (u64)(*(u16*)(rsp + 0x80));
    L_140C79187:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C79198;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C79198;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_140C79198:;
    rax = (u64)(*(u16*)(&g_rip_14284E8F8));
    r9 = (u64)(u32)(2ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(r14));
    r8 = (u64)(rbp);
    rdx = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C791FF;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140C79187;
    L_140C791C1:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C791E0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C791E0;
    r8 = (u64)(u32)(0x20ULL);
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r8)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140C79160(rcx, rdx, r8, r9);
    L_140C791E0:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140C791E2:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C791FF:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140C791E2;
    return rax;
}

u64 sub_140C79210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_140C79220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r8);
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140C79242;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C79242:;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rax = F_1405B8DB0_sub_140C79220(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7926C;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_140C7926C:;
    rax = (u64)(*(u16*)(&g_rip_14284E940));
    r9 = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(r14);
    return rax;
}

u64 sub_140C79543(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140C79543(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (4ULL)));
    zf = ((u8)((((u8)(rcx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)((u8)(rdi));
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r15);
    rbx = (u64)(u32)((((u32)(rbx)) >> (4ULL)));
    zf = ((u32)((((u32)(rbx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x70) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140C79543(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rax = (u64)(u32)(rbx*4);
    rbx = (u64)(u32)(*(u16*)(r12 + 8));
    rdx = (u64)(r12 + 8);
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0xbc) = (u16)((u32)(rcx));
    rcx = (u64)(r15);
    rax = F_1405B87B0_sub_140C79543(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 8) = (u8)((u8)(rdi));
    rdx = (u64)(r12 + 0x70);
    rbx = (u64)(u32)(*(u16*)(r12 + 0x70));
    rcx = (u64)(r15);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C79543(rcx, rdx, r8, r9);
    *(u8*)(rbx + r12 + 0x70) = (u8)((u8)(rdi));
    rdx = (u64)(r12 + 0xbc);
    rbx = (u64)(u32)(*(u16*)(r12 + 0xbc));
    rcx = (u64)(r15);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C79543(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rbx + r12 + 0xbc) = (u8)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C79610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1b1686bULL)));
    zf = ((u32)((((u32)(rax)) + (0x1b1686bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1b1686bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    return rax;
}

u64 sub_140C7A850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    rax = F_1405B8120_sub_140C7A850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C7A850(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x10)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x15) = (u8)((u8)(rcx));
    *(u8*)(rdi + 0x14) = (u8)((u8)(rax));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C7AE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(u32)(*(u16*)(r14 + 0x28));
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    goto L_140C7AE9C;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C7AE9C:;
    r13 = (u64)(u32)(*(u8*)(rsp + 0x29));
    rsi = (u64)(u32)(0x10ULL);
    r8 = (u64)(*(u16*)(rsp + 0x20));
    r15 = (u64)(u32)(*(u8*)(rsp + 0x28));
    L_140C7AEB2:;
    rbp = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)((u32)(rsi));
    rbp = (u64)(u32)((((u32)(rbp)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbp)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbp)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbp));
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C7AECC;
    rcx = (u64)(r8);
    rax = F_1405B8C70_sub_140C7AE90(rcx, rdx, r8, r9);
    goto L_140C7AEFF;
    L_140C7AECC:;
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r13))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r13))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r13))); sf = ((u32)((((u32)(rcx)) - ((u32)(r13)))) >> (31)) & 1; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r15)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r15)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r13));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r15))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C7AE90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r13));
    r15 = (u64)(u32)(1ULL);
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r15)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r15)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)(((u8)(r15)) - 1); zf = ((u8)((u8)(r15)) == 0);
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) & ((u8)(rbp))));
    zf = ((u8)((((u8)(r15)) & ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(r15)) & ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(r15));
    L_140C7AEFF:;
    r8 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(u32)((((u32)(rsi)) - (8ULL)));
    zf = ((u32)((u32)(rsi)) == (u32)(8ULL)); cf = ((u32)((u32)(rsi)) < (u32)(8ULL)); sf = ((u32)((((u32)(rsi)) - (8ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-8LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140C7AEB2;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C7AE90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rbx);
    rax = F_1405B8F90_sub_140C7AE90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x10));
    rcx = (u64)(rbx);
    rax = F_1405B8F90_sub_140C7AE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C7AE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x1c));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C7AE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C7AE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r14 + 0x34));
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C7AE90(rcx, rdx, r8, r9);
    L_140C7AF64:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C7AF64;
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_140C7B781(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return F_140C2BB50_sub_140C7B781(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C7BAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    L_140C7BAE5:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7BB2B;
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    r14 = (u64)(rdi + 0xc);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rbx - 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx - 8) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)(r15);
    *(u16*)(rbx + 8) = (u16)((u32)(r15));
    *(u8*)(rbx + 0xc) = (u8)((u8)(r15));
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C7BB2B;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140C7BAE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7BB2B;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x14));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140C7BAE0(rcx, rdx, r8, r9);
    L_140C7BB2B:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 4);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C7BAE5;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C7CD16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140C7D610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((u8)(r14));
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C7DA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x31) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C7DA20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rdi + 0x32) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C7DE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142790408));
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_140C7E7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x78)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C7E7D0;
    rcx = (u64)(*(u16*)(rcx + 0x68));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20C78));
    rax = F_14020AD90_sub_140C7E7A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x68) = (u16)(rdi);
    L_140C7E7D0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C7E7F1;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C7E7A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rdi);
    L_140C7E7F1:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C7E812;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)((u64)(&g_rip_142C20C78));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C7E7A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    L_140C7E812:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C7E833;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C7E7A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    L_140C7E833:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C7E854;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C7E7A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rdi);
    L_140C7E854:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1402AA370_sub_140C42DE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C42DE0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C42DE0(u64, u64, u64, u64);
u64 F_140C46A10_sub_140C42DE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C43180(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C43180(u64, u64, u64, u64);
u64 F_140B7AB70_sub_140C43180(u64, u64, u64, u64);
u64 F_140BFECA0_sub_140C43180(u64, u64, u64, u64);
u64 F_140C07330_sub_140C43180(u64, u64, u64, u64);
u64 F_140C49C90_sub_140C43180(u64, u64, u64, u64);
u64 F_140C49E00_sub_140C43180(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C48558(u64, u64, u64, u64);
extern u8 g_rip_142C1F0E8;
u64 F_14020AD90_sub_140C55340(u64, u64, u64, u64);
u64 F_140A44AC0_sub_140C55340(u64, u64, u64, u64);
u64 F_140C5A260_sub_140C5B220(u64, u64, u64, u64);
u64 F_140C5A720_sub_140C5B220(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C6492D(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140C67614(u64, u64, u64, u64);
u64 F_1B2FC13A6_sub_140C6D760(u64, u64, u64, u64);
u64 F_140C6F620_sub_140C72650(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C7A530(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C7A530(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C7A530(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C7A530(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C7A530(u64, u64, u64, u64);
u64 F_141C48990_sub_140C7A530(u64, u64, u64, u64);
u64 F_140C72050_sub_140C7DDA0(u64, u64, u64, u64);
u64 F_140C721E0_sub_140C7DDA0(u64, u64, u64, u64);

u64 sub_140C42DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rax*2 + 7);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rdx*2);
    rax = (u64)(u32)(*(u16*)(r15 + 0x18));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r15 + 0x1c))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r15 + 0x1c))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r15 + 0x1c))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r15 + 0x1c)))) >> (31)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C42F96;
    r14 = (u64)(rdi + 0x78);
    rcx = (u64)(r14);
    rax = F_140C46A10_sub_140C42DE0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x88);
    *(u8*)(rsp + 0x88) = (u8)(0ULL);
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_140C42DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x88));
    rsi = (u64)(rdi + 0x10);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C42F96;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x80)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C42F11;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C42E60:;
    rbp = (u64)(*(u16*)(r14));
    rcx = (u64)(r15);
    rbp = (u64)(((rbp) + (r13)));
    zf = ((u64)(((rbp) + (r13))) == 0); sf = ((u64)(((rbp) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_1402AA370_sub_140C42DE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C42F96;
    rdx = (u64)(rsp + 0x88);
    *(u8*)(rsp + 0x88) = (u8)(0ULL);
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_140C42DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x88));
    rdi = (u64)(rbp + 0x10);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C42F96;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi);
    rcx = (u64)(r15);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C42DE0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rbp + 0x10) = (u8)(0ULL);
    rax = (u64)(u32)(*(u16*)(r15 + 0x18));
    { u16 _a = (u16)(*(u16*)(r15 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C42F96;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C42EE0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C42F96;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C42EE0;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    r13 = (u64)(((r13) + (0x48ULL)));
    zf = ((u64)(((r13) + (0x48ULL))) == 0); sf = ((u64)(((r13) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(rsp + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C42E60;
    rax = (u64)(u32)(*(u16*)(rsi));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    L_140C42F11:;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsi);
    rcx = (u64)(r15);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C42DE0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rdi + 0x10) = (u8)(0ULL);
    rax = (u64)(u32)(*(u16*)(r15 + 0x18));
    { u16 _a = (u16)(*(u16*)(r15 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C42F96;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C42F34:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C42F96;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C42F34;
    rbx = (u64)((long long)(short)(*(u16*)(rdi + 0x80)));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C42F92;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C42F60:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C42F68:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C42F96;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(r9 + r10);
    { u8 _a = (u8)(*(u8*)(rdx + rcx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C42F68;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    r10 = (u64)(((r10) + (0x48ULL)));
    zf = ((u64)(((r10) + (0x48ULL))) == 0); sf = ((u64)(((r10) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C42F60;
    L_140C42F92:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C42F98;
    L_140C42F96:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C42F98:;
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

u64 sub_140C43180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x17afdba4) = (u8)(((*(u8*)(rcx - 0x17afdba4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x17afdba4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x17afdba4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    { u64 _xt = (u64)(rax); rax = (u64)(r15); r15 = (u64)(_xt); }
    *(u16*)(rbx + 0x48502444) = (u16)((*(u16*)(rbx + 0x48502444)) - 1); zf = ((u16)(*(u16*)(rbx + 0x48502444)) == 0);
    rdx = (u64)(u32)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0x84) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43180(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0x88) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43180(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r15 + 0xa8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43180(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r15 + 8);
    r8 = (u64)(u32)((u8)(r12));
    *(u16*)(r15 + 0xb0) = (u16)((u32)(rax));
    rdx = (u64)(rbp);
    rax = F_140C49E00_sub_140C43180(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C432D0;
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140C43180(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbp + 0x1c))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbp + 0x1c))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbp + 0x1c))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbp + 0x1c)))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(u32)((u32)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (2ULL)));
    zf = ((u8)((((u8)(rdi)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax*8 + 2);
    rax = (u64)(((long long)(rdx) * (long long)(0x6fULL)));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C432D0;
    rcx = (u64)(r15 + 0x90);
    rax = F_140B7AB70_sub_140C43180(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(r15 + 0x98));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) >> (7ULL)));
    zf = ((u8)((((u8)(rdi)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdi)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15 + 0xac) = (u8)((u8)(rdi));
    rdi = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C43286;
    L_140C43262:;
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u8)(r12));
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (*(u16*)(r15 + 0x90))));
    zf = ((u64)(((rcx) + (*(u16*)(r15 + 0x90)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r15 + 0x90)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C07330_sub_140C43180(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C432D0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C43262;
    L_140C43286:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C432D0;
    rcx = (u64)(r15 + 8);
    rax = F_140C49C90_sub_140C43180(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C432D0;
    rdi = (u64)(*(u16*)(r15 + 0x98));
    { u64 _a = (u64)(rdi), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C432D0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C432CC;
    L_140C432B0:;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r15 + 0x90))));
    zf = ((u64)(((rcx) + (*(u16*)(r15 + 0x90)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r15 + 0x90)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFECA0_sub_140C43180(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C432D0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C432B0;
    L_140C432CC:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C432D2;
    L_140C432D0:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C432D2:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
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

u64 sub_140C48558(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C48558(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x2060ULL)));
    zf = ((u64)(((rsp) + (0x2060ULL))) == 0); sf = ((u64)(((rsp) + (0x2060ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x1f90));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    return rax;
}

u64 sub_140C4A5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rax = (u64)(rdi + 0x59);
    r8 = (u64)(u32)(0x200ULL);
    rdx = (u64)(rbx + 0x59);
    L_140C4A5F0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C4A610;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C4A5F0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C4A610:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C4D530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x89ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x8bULL)));
    zf = ((u8)((((u8)(rax)) & (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + 0x478b2843) = (u8)(((*(u8*)(r9 + 0x478b2843)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r9 + 0x478b2843)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x478b2843)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x89ULL)));
    zf = ((u8)((((u8)(rax)) & (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x8bULL)); cf = ((u8)((u8)(rax)) < (u8)(0x8bULL)); sf = ((u8)((((u8)(rax)) - (0x8bULL))) >> (7)) & 1; of = 0;
    *(u8*)(r9 + 0x478b3043) = (u8)(((*(u8*)(r9 + 0x478b3043)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r9 + 0x478b3043)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r9 + 0x478b3043)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r9 + 0x478b3043)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_140C55340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0xc8ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C55379;
    L_140C55365:;
    rcx = (u64)(rbx);
    rax = F_140A44AC0_sub_140C55340(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xc8ULL)));
    zf = ((u64)(((rbx) + (0xc8ULL))) == 0); sf = ((u64)(((rbx) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C55365;
    L_140C55379:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C5539D;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1F0E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C55340(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140C5539D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C55890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140C558B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    if (cf) { r8 = (u64)(rdx); }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C5B220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x20086) = (u8)(((*(u8*)(rcx + 0x20086)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x20086)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x20086)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsi + 0x18) = (u16)((u32)(rax));
    rax = F_140C5A720_sub_140C5B220(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x170);
    rcx = (u64)(rsi + 0x170);
    rax = F_140C5A260_sub_140C5B220(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x188));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140C6492D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x3b) = (u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2c) = (u16)(((*(u16*)(rdi + 0x2c)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x2c)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x2c)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rdx + rdx);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((long long)(r8) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140C6492D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_140C64ADC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x3b) = (u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2e) = (u16)(((*(u16*)(rdi + 0x2e)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x2e)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x2e)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_140C65AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x41891442) = (u8)(((*(u8*)(rbx + 0x41891442)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8bULL) + (cf ? 1 : 0)));
    *(u8*)(rcx + 0x428b1841) = (u8)(((*(u8*)(rcx + 0x428b1841)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x89ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL) - (cf ? 1 : 0)));
    *(u8*)(rcx + 0x428b2041) = (u8)(((*(u8*)(rcx + 0x428b2041)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x428b2041)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x428b2041)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x89ULL)));
    zf = ((u8)((((u8)(rax)) & (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x8bULL)));
    zf = ((u8)((((u8)(rax)) & (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x428b2841) = (u8)(((*(u8*)(rcx + 0x428b2841)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + 0x428b2841)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + 0x428b2841)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + 0x428b2841)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x89ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x89ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x89ULL)); sf = ((u8)((((u8)(rax)) - (0x89ULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x8bULL)); cf = ((u8)((u8)(rax)) < (u8)(0x8bULL)); sf = ((u8)((((u8)(rax)) - (0x8bULL))) >> (7)) & 1; of = 0;
    *(u8*)(rcx + 0x428b3041) = (u8)(((*(u8*)(rcx + 0x428b3041)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x428b3041)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x428b3041)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x89ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x8bULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x428b3841)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)((((u32)(rdx)) + (0x40ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C67614(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0xc) = (u16)(((*(u16*)(rdi + 0xc)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x30) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140C67614(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C6D760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(r8 - 0x3f) = (u8)(((*(u8*)(r8 - 0x3f)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = F_1B2FC13A6_sub_140C6D760(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0x8b48c032ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8b48c032ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8b48c032ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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

u64 sub_140C6FABE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C72650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) - ((u8)(rax)) - (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xa1ff994cULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) - (0x5a2228f9ULL) - (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)(0xe9ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C72682;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C72682:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = F_140C6F620_sub_140C72650(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi + 0x18);
    rax = F_140C6F620_sub_140C72650(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C735F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rdi + 0xe8));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140C7A530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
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
    r15 = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x40) = (u16)(rsi);
    rax = F_1405B81C0_sub_140C7A530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(r15 + 0x18);
    rcx = (u64)(r14);
    *(u16*)(r15) = (u16)(rax);
    rax = F_1402AA370_sub_140C7A530(rcx, rdx, r8, r9);
    rdx = (u64)(r15 + 0x28);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140C7A530(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)(rsi);
    rcx = (u64)(r14);
    rax = F_1405B81C0_sub_140C7A530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(rsi);
    rax = F_1405B81C0_sub_140C7A530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x50) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(rsi);
    rax = F_1405B81C0_sub_140C7A530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x58) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x60) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x64) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C7A530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x68) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C7A530(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdi = (u64)(u32)(rsi + 0x10);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (2ULL)));
    zf = ((u8)((((u8)(rbx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (2ULL)));
    zf = ((u8)((((u8)(rbx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r15 + 0x10) = (u8)((u8)(rax));
    L_140C7A650:;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140C7A530(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rax = (u64)(u32)((u8)(rbx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) >> (3ULL)));
    zf = ((u32)((((u32)(r8)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (5ULL)));
    zf = ((u8)((((u8)(rbx)) << (5ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rdi = (u64)(u32)((((u32)(rdi)) - (8ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(8ULL)); cf = ((u32)((u32)(rdi)) < (u32)(8ULL)); sf = ((u32)((((u32)(rdi)) - (8ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u64)(long long)(-8LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140C7A650;
    *(u16*)(r15 + 0x40) = (u16)((u32)(rsi));
    rdx = (u64)(r15 + 8);
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(r14);
    rbx = (u64)(u32)(*(u16*)(r15 + 8));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(r15 + 0x6c) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140C7A530(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 8) = (u8)(0ULL);
    rdx = (u64)(r15 + 0xc);
    rbx = (u64)(u32)(*(u16*)(r15 + 0xc));
    rcx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C7A530(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rbp + 0x50));
    rcx = (u64)(r15 + 0x38);
    *(u8*)(rbx + r15 + 0xc) = (u8)(0ULL);
    rdx = (u64)(r14);
    r8 = (u64)(u32)(*(u16*)(r15 + 0x40));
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
    return F_141C48990_sub_140C7A530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C7A930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    rdi = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C7DCF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rsi - 0x242a4ba6) = (u16)((u32)(rsp));
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C7DDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rdx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rdx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rcx - 0x50) = (u8)((((u8)(*(u8*)(rcx - 0x50)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx - 0x50)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u16*)(rax - 0x7fafdb84) = (u16)(((*(u16*)(rax - 0x7fafdb84)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax - 0x7fafdb84)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7fafdb84)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> (7ULL)));
    zf = ((u8)((((u8)(rdx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x21) = (u8)((u8)(rdx));
    rdx = (u64)(rbp);
    *(u8*)(r14 + 0x20) = (u8)((u8)(rax));
    rax = F_140C721E0_sub_140C7DDA0(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(r14 + 0x40);
    rdx = (u64)(rbp);
    rax = F_140C72050_sub_140C7DDA0(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(r14 + 0x70);
    rdx = (u64)(rbp);
    rax = F_140C72050_sub_140C7DDA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142C20F18;
extern u8 g_rip_142C20F19;
u64 F_14020ACA0_sub_140C449D0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C449D0(u64, u64, u64, u64);
u64 F_140AEA600_sub_140C449D0(u64, u64, u64, u64);
u64 F_140C0D280_sub_140C449D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C49DB0(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140C49EC0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C49EC0(u64, u64, u64, u64);
u64 F_140C58F50_sub_140C49EC0(u64, u64, u64, u64);
u64 F_1423635C0_sub_140C4A200(u64, u64, u64, u64);
u64 F_142363660_sub_140C4A200(u64, u64, u64, u64);
u64 F_140C5F920_sub_140C5B540(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5BCA0(u64, u64, u64, u64);
u64 F_140BE99B0_sub_140C5BCA0(u64, u64, u64, u64);
u64 F_140C5C960_sub_140C5BCA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5CB1B(u64, u64, u64, u64);
u64 F_140C599C0_sub_140C5D920(u64, u64, u64, u64);
u64 F_140C59D90_sub_140C5D920(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C5EF40(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C5EF40(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C61640(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C61640(u64, u64, u64, u64);
u64 F_140C60730_sub_140C61640(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C632D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C632D0(u64, u64, u64, u64);
u64 F_140C295B0_sub_140C632D0(u64, u64, u64, u64);
u64 F_140C60FD0_sub_140C632D0(u64, u64, u64, u64);
u64 F_140C62A00_sub_140C632D0(u64, u64, u64, u64);
u64 F_140C62AC0_sub_140C632D0(u64, u64, u64, u64);
extern u8 g_rip_142C20608;
u64 F_14020AD90_sub_140C67E80(u64, u64, u64, u64);
u64 F_140BC9740_sub_140C67E80(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C69080(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C69080(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C69080(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C69080(u64, u64, u64, u64);
u64 F_140BB1900_sub_140C69080(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C698B0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C698B0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C698B0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C698B0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C69930(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C69930(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C69930(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C69930(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C69FC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140C69FC0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C69FC0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C69FC0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C69FC0(u64, u64, u64, u64);
extern u8 g_rip_142C211C0;
extern u8 g_rip_142C211C1;
u64 F_14020ACA0_sub_140C6DB90(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C6DB90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C6DB90(u64, u64, u64, u64);
extern u8 g_rip_142C21110;
extern u8 g_rip_142C21111;
u64 F_14020ACA0_sub_140C6E300(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C6E300(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C6E300(u64, u64, u64, u64);
extern u8 g_rip_142C210E8;
extern u8 g_rip_142C210E9;
u64 F_14020ACA0_sub_140C6E500(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C6E500(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C6E500(u64, u64, u64, u64);
u64 F_140C63630_sub_140C6FBA9(u64, u64, u64, u64);
extern u8 g_rip_142C21058;
extern u8 g_rip_142C21059;
u64 F_14020ACA0_sub_140C6FD20(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C6FD20(u64, u64, u64, u64);
u64 F_140A5B280_sub_140C70100(u64, u64, u64, u64);
u64 F_140A5B660_sub_140C70100(u64, u64, u64, u64);
u64 F_140C6EAD0_sub_140C72F60(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C77580(u64, u64, u64, u64);
u64 F_140C76430_sub_140C77580(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C78623(u64, u64, u64, u64);
u64 F_140C76880_sub_140C78623(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C78BAA(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140C7BD40(u64, u64, u64, u64);
extern u8 g_rip_142C20BB8;
u64 F_14020ACA0_sub_140C7EBA0(u64, u64, u64, u64);

u64 sub_140C405A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C405A8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C405A8:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x14));
    *(u8*)(rcx + 0x14) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C405C7;
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    L_140C405C7:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C405D3;
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    L_140C405D3:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x34));
    { u8 _a = (u8)(*(u8*)(rcx + 0x34)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C405DF;
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    L_140C405DF:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x39));
    { u8 _a = (u8)(*(u8*)(rcx + 0x39)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C405EB;
    *(u8*)(rcx + 0x39) = (u8)((u8)(rax));
    L_140C405EB:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u16)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140C40691(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C40698;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C40698:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140C449D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142C20F19));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C449F6;
    L_140C449E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C449E0;
    L_140C449F6:;
    rcx = (u64)(((long long)(r12) * (long long)(0xd8ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C20F18));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C449D0(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    r14 = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C44B07;
    rsi = (u64)(rdi + 4);
    rdi = (u64)(r14 + 0x40);
    L_140C44A40:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C44AE5;
    rax = (u64)(u32)(*(u16*)(rsi - 4));
    *(u16*)(r14) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rdi - 0x3c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rdi - 0x2c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    *(u16*)(rdi - 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1c));
    *(u16*)(rdi - 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rdi - 0x1c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x24));
    *(u16*)(rdi - 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi - 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C44AA6;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140C449D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi - 0x18) = (u16)(xmm[0]);
    L_140C44AA6:;
    rcx = (u64)(rdi - 8);
    *(u16*)(rdi) = (u16)(rbp);
    rdx = (u64)(rsi + 0x34);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rdi + 8) = (u16)(rbp);
    rax = F_140C0D280_sub_140C449D0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x4c);
    rcx = (u64)(rdi + 0x10);
    rax = F_140AEA600_sub_140C449D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0xc4));
    *(u8*)(rdi + 0x88) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsi + 0xcc));
    *(u16*)(rdi + 0x90) = (u16)(rax);
    L_140C44AE5:;
    rsi = (u64)(((rsi) + (0xd8ULL)));
    zf = ((u64)(((rsi) + (0xd8ULL))) == 0); sf = ((u64)(((rsi) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0xd8ULL)));
    zf = ((u64)(((r14) + (0xd8ULL))) == 0); sf = ((u64)(((r14) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0xd8ULL)));
    zf = ((u64)(((rdi) + (0xd8ULL))) == 0); sf = ((u64)(((rdi) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 4);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C44A40;
    L_140C44B07:;
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r15 + 8) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C49DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x3074b7fd) = (u8)((((u8)(*(u8*)(rcx - 0x3074b7fd)) >> ((0xf3ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x3074b7fd)) << ((8 - ((0xf3ULL) & 7)) & 7))));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C49DB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C49EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C49F43;
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)((u32)(r15));
    rcx = (u64)(rbx);
    rsi = (u64)(rdi + 0x10);
    rax = F_1405B8120_sub_140C49EC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rbx + 0x1c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rbx + 0x1c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rbx + 0x1c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rbx + 0x1c)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C49F43;
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rax = F_1402C8CF0_sub_140C49EC0(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rsi + 8)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C49F36;
    rdi = (u64)(r15);
    L_140C49F12:;
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x68) = (u16)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C49EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C49F12;
    L_140C49F36:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140C49F59;
    L_140C49F43:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C49F43;
    L_140C49F59:;
    rcx = (u64)(r14);
    rax = F_140C58F50_sub_140C49EC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C49F43;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rax - 0x7219ebef)), _b = (u16)((u32)(rsp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
    { u8 _d = (u8)(*(u8*)(rax + 0x3344505b)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    *(u8*)(rbx + rcx*4 - 0x2f) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x2f)) >> ((0x48ULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x2f)) << ((8 - ((0x48ULL) & 7)) & 7))));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    rdx = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(u32)(rax + 0x30);
    L_140C49FB0:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C49FD0;
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C49FB0;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    L_140C49FD0:;
    rax = (u64)(r10 + 0x59);
    rdx = (u64)(u32)(0x200ULL);
    rcx = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    return rax;
}

u64 sub_140C4A200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x50) = (u8)((u8)(r8));
    *(u8*)(rcx + 0x38) = (u8)(0ULL);
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + 4));
    *(u16*)(rcx + 0xc) = (u16)(rax);
    rax = (u64)(*(u16*)(r8 + 0xc));
    *(u16*)(rcx + 0x14) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(r8 + 0x18));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x28));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C4A254;
    rcx = (u64)(rsi);
    rax = F_1423635C0_sub_140C4A200(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C4A254;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rax = F_142363660_sub_140C4A200(rcx, rdx, r8, r9);
    L_140C4A254:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x10));
    *(u8*)(rsi + 0x10) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C597A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x278) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x268));
    *(u16*)(r15 + 0x280) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x278));
    *(u16*)(r15 + 0x290) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x288));
    *(u16*)(r15 + 0x2a0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x28c));
    *(u16*)(r15 + 0x2a4) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x290));
    *(u16*)(r15 + 0x2a8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x2a0));
    *(u16*)(r15 + 0x2b8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x2a8));
    *(u16*)(r15 + 0x2c0) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5A31E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C5A8D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C5A911;
    L_140C5A8F0:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5A8F0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140C5A911:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5B270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x190) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(r14 + 0x198));
    *(u16*)(rsi + 0x198) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x1a8));
    *(u16*)(rsi + 0x1a8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x1b8));
    *(u16*)(rsi + 0x1b8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x1c0));
    *(u16*)(rsi + 0x1c0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x1d0));
    *(u16*)(rsi + 0x1d0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14 + 0x1e0));
    *(u16*)(rsi + 0x1e0) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5B540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    cf = 1;
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C5F920_sub_140C5B540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x11));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x11) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5BCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C5BCA0:;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C5BCA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    *(u16*)(rbx + rax) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C5BCA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    *(u16*)(rbx + rax + 4) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C5BCA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x20));
    rbx = (u64)(rbx + 0xc);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx + rax - 4) = (u16)(xmm[0]);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C5BCA0;
    { u8 _a = (u8)(*(u8*)(rsi + 0x1b8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5BD2B;
    rcx = (u64)(rsi + 0x198);
    r8 = (u64)(u32)((u8)(r13));
    rdx = (u64)(r14);
    rax = F_140C5C960_sub_140C5BCA0(rcx, rdx, r8, r9);
    L_140C5BD2B:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x1cc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5BD86;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C5BCA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x1c0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140C5BCA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x1c4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140C5BCA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rsi + 0x1c8) = (u16)((u32)(rax));
    L_140C5BD86:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x1e0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5BDA2;
    rcx = (u64)(rsi + 0x1d0);
    r8 = (u64)(u32)((u8)(r13));
    rdx = (u64)(r14);
    rax = F_140BE99B0_sub_140C5BCA0(rcx, rdx, r8, r9);
    L_140C5BDA2:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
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
    rsi = (u64)(u32)(((i32)(*(u16*)(rbx)) * (i32)(0xa521554fULL)));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx - 0x5b)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C5CB1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x30) = (u8)(((*(u8*)(rsp + 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C5CB1B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C5CB1B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0xc) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    return rax;
}

u64 sub_140C5D760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C5D760:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 0x10);
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5D760;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 0x98) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rbp + 0xa8));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0xa8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbp + 0xb0));
    *(u16*)(rsi + 0xb0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0xc0));
    *(u16*)(rsi + 0xc0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0xd0));
    *(u16*)(rsi + 0xd0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0xd8));
    *(u16*)(rsi + 0xd8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0xdc));
    *(u16*)(rsi + 0xdc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0xe0));
    *(u16*)(rsi + 0xe0) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5D800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5D808;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C5D808:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D83D;
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    L_140C5D83D:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x34));
    { u8 _a = (u8)(*(u8*)(rcx + 0x34)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D849;
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    L_140C5D849:;
    rax = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140C5D920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi + 0x114));
    *(u16*)(rbx + 0x114) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x11c));
    *(u16*)(rbx + 0x11c) = (u16)((u32)(rax));
    rax = F_140C599C0_sub_140C5D920(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x330));
    rdx = (u64)(rdi + 0x338);
    rcx = (u64)(rbx + 0x338);
    *(u8*)(rbx + 0x330) = (u8)((u8)(rax));
    rax = F_140C59D90_sub_140C5D920(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x350));
    *(u16*)(rbx + 0x350) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C5EF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    rcx = (u64)(rdx);
    rdi = (u64)(rdx);
    rax = F_1405B8E50_sub_140C5EF40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C5EF40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C5EF40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C61640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x18) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C61640(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x1c) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C61640(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C61640(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C61640(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C61640(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C61640(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rcx = (u64)(u32)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (6ULL)));
    zf = ((u8)((((u8)(rax)) >> (6ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (2ULL)));
    zf = ((u8)((((u8)(rcx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x38));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C61708;
    *(u8*)(rbx + 0x38) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u8)(rcx));
    L_140C61708:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C61725;
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C61640(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    L_140C61725:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C6174B;
    rcx = (u64)(rbx);
    rax = F_140C60730_sub_140C61640(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6174B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C6174B:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C632D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(r15 + 0x28c) = (u16)(xmm[0]);
    if (!zf) goto L_140C63302;
    rdx = (u64)(r15 + 0x290);
    rcx = (u64)(r14);
    rax = F_1402AA370_sub_140C632D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x298));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140C634B9;
    L_140C63302:;
    { u8 _a = (u8)(*(u8*)(r15 + 4)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C6336C;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)(0ULL);
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C632D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x2a0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x48) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C632D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x2a4) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x48) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C632D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(r15 + 0x2a8) = (u16)(xmm[0]);
    L_140C6336C:;
    rdi = (u64)((long long)(short)(*(u16*)(r15 + 0x20)));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C633E6;
    rbx = (u64)(u32)((u32)(r13));
    L_140C63380:;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C632D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rax = (u64)(*(u16*)(r15 + 0x18));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    *(u16*)(rbx + rax) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C632D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rax = (u64)(*(u16*)(r15 + 0x18));
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    *(u16*)(rax + rbx + 4) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C632D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rbx + 0xc);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(rax + rbx - 4) = (u16)(xmm[0]);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C63380;
    L_140C633E6:;
    rdi = (u64)((long long)(short)(*(u16*)(r15 + 0x190)));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C63421;
    rbx = (u64)(r13);
    L_140C63400:;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C632D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C63400;
    L_140C63421:;
    { u8 _a = (u8)(*(u8*)(r15 + 0x260)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(u32)(*(u8*)(rbp + 0x58));
    if (zf) goto L_140C63446;
    rcx = (u64)(r15 + 0x240);
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(r14);
    rax = F_140C62AC0_sub_140C632D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C634B9;
    L_140C63446:;
    { u8 _a = (u8)(*(u8*)(r15 + 0x274)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C63467;
    rcx = (u64)(r15 + 0x268);
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(r14);
    rax = F_140C62A00_sub_140C632D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C634B9;
    L_140C63467:;
    { u8 _a = (u8)(*(u8*)(r15 + 0x288)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C63488;
    rcx = (u64)(r15 + 0x278);
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(r14);
    rax = F_140C295B0_sub_140C632D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C634B9;
    L_140C63488:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    { u16 _a = (u16)(*(u16*)(r14 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C634B9;
    rcx = (u64)(r15);
    rax = F_140C60FD0_sub_140C632D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C634B9;
    { u16 _a = (u16)(*(u16*)(r15 + 0x20)), _b = (u16)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C634B9;
    { u16 _a = (u16)(*(u16*)(r15 + 0x190)), _b = (u16)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C634B9;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C634BB;
    L_140C634B9:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C634BB:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140C641D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x278) = (u16)(r8);
    *(u16*)(rcx + 0x280) = (u16)(rdx);
    *(u16*)(rcx + 0x490) = (u16)(r8);
    *(u16*)(rcx + 0x498) = (u16)(rdx);
    *(u16*)(rcx + 0x518) = (u16)(r8);
    *(u16*)(rcx + 0x520) = (u16)((u32)(r8));
    *(u8*)(rcx + 0x528) = (u8)((u8)(r8));
    *(u16*)(rcx + 0x540) = (u16)(r8);
    *(u16*)(rcx + 0x548) = (u16)((u32)(r8));
    *(u8*)(rcx + 0x550) = (u8)((u8)(r8));
    *(u8*)(rcx + 0x55c) = (u8)((u8)(r8));
    *(u8*)(rcx + 0x564) = (u8)((u8)(r8));
    *(u16*)(rcx + 0x4e0) = (u16)((u32)(r8));
    *(u16*)(rsp) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(r8);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(r8);
    *(u16*)(rcx + 0x4e8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(r8);
    *(u16*)(rcx + 0x4f8) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x568) = (u8)((u8)(r8));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x5e8) = (u16)(r8);
    *(u16*)(rcx + 0x5f0) = (u16)(r8);
    return rax;
}

u64 sub_140C65064(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (*(u16*)(rsi + 0x66))));
    zf = ((u32)((u32)(rsp)) == (u32)(*(u16*)(rsi + 0x66))); cf = ((u32)((u32)(rsp)) < (u32)(*(u16*)(rsi + 0x66))); sf = ((u32)((((u32)(rsp)) - (*(u16*)(rsi + 0x66)))) >> (31)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_140C67E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x48000001)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rsi + 0x1b0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x1b8));
    *(u16*)(rsi + 0x1b8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x1bc));
    *(u16*)(rsi + 0x1bc) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp + 0x1c8));
    *(u16*)(rsi + 0x1c8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbp + 0x1d8));
    *(u16*)(rsi + 0x1d8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x1e0));
    *(u16*)(rsi + 0x1e0) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp + 0x1e4));
    *(u16*)(rsi + 0x1e4) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp + 0x1f0));
    *(u16*)(rsi + 0x1f0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x200));
    *(u16*)(rsi + 0x200) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbp + 0x208));
    *(u16*)(rsi + 0x208) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp + 0x210));
    *(u16*)(rsi + 0x210) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x220));
    *(u16*)(rsi + 0x220) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x228));
    *(u16*)(rsi + 0x228) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbp + 0x238));
    *(u16*)(rsi + 0x238) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x240));
    *(u16*)(rsi + 0x240) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp + 0x248));
    *(u16*)(rsi + 0x248) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x258));
    *(u16*)(rsi + 0x258) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbp + 0x260));
    *(u16*)(rsi + 0x260) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x268));
    *(u16*)(rsi + 0x268) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x270));
    *(u16*)(rsi + 0x270) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x278));
    *(u16*)(rsi + 0x278) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x280));
    *(u16*)(rsi + 0x280) = (u16)(rax);
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C68087;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C67FE3;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C20608));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C67E80(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r12);
    L_140C67FE3:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C6801D;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (r13)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    goto L_140C68087;
    L_140C6801D:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r14 + 8) = (u16)(r12);
    rax = (u64)(rcx);
    r15 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    r15 = (u64)(((r15) << (3ULL)));
    zf = ((u64)(((r15) << (3ULL))) == 0); sf = ((u64)(((r15) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r15 + rbx);
    r15 = (u64)(((long long)(r15) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C68048;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C68060;
    L_140C68048:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140BC9740_sub_140C67E80(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140C68060:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C68083;
    L_140C68070:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C68070;
    L_140C68083:;
    *(u16*)(r14 + 8) = (u16)(r15);
    L_140C68087:;
    rax = (u64)(u32)(*(u8*)(rbp + 0x2a0));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    r13 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsi + 0x2a0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x2a8));
    *(u16*)(rsi + 0x2a8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x2ac));
    *(u16*)(rsi + 0x2ac) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x2b0));
    *(u16*)(rsi + 0x2b0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x2b8));
    *(u16*)(rsi + 0x2b8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C69080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rsi + 0x2a8);
    rbp = (u64)(u32)((u32)(r14));
    L_140C69090:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C69090;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x150));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x154));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C69080(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x158));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C69080(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x160);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140C69080(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x170));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C69080(rcx, rdx, r8, r9);
    rbx = (u64)(rsi + 0x2b0);
    L_140C69100:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 8);
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C69100;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x180));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x198));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x1a8));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C69080(rcx, rdx, r8, r9);
    r15 = (u64)((long long)(short)(*(u16*)(rsi + 0x180)));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C69188;
    r14 = (u64)(u32)((u32)(rbp));
    L_140C69160:;
    rbx = (u64)(*(u16*)(rsi + 0x178));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rbx + r14*8));
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + r14*8 + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C69160;
    L_140C69188:;
    r14 = (u64)((long long)(short)(*(u16*)(rsi + 0x198)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C691C6;
    L_140C691A0:;
    rbx = (u64)(*(u16*)(rsi + 0x190));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rbx + rbp*8));
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + rbp*8 + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69080(rcx, rdx, r8, r9);
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C691A0;
    L_140C691C6:;
    rcx = (u64)(u32)(*(u8*)(rsi + 0x2a0));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C691EB;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140C691EB:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C69080(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x2a0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C69214;
    rcx = (u64)(rsi + 0x1b0);
    rdx = (u64)(rdi);
    rax = F_140BB1900_sub_140C69080(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    goto L_140C69216;
    L_140C69214:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140C69216:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C698B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C698B0:;
    rdx = (u64)(*(u16*)(rbp + 0x270));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_140C698B0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C698B0;
    r12 = (u64)((long long)(short)(*(u16*)(rbp + 0x5f0)));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C69909;
    r14 = (u64)(r15);
    L_140C698E0:;
    rbx = (u64)(*(u16*)(rbp + 0x5e8));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rbx + r14*8));
    rax = F_1405B8DB0_sub_140C698B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + r14*8 + 4));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C698B0(rcx, rdx, r8, r9);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C698E0;
    L_140C69909:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x620)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C69972;
    rdx = (u64)(u32)(*(u8*)(rbp + 0x600));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C698B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x601));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C698B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x610));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C698B0(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(rbp + 0x610)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C6996B;
    rbx = (u64)(r15);
    L_140C69950:;
    rax = (u64)(*(u16*)(rbp + 0x608));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u8*)(rax + rbx));
    rax = F_1405B8C70_sub_140C698B0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C69950;
    L_140C6996B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_140C69972:;
    r14 = (u64)((long long)(short)(*(u16*)(rbp + 0x640)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C699CD;
    L_140C69980:;
    rbx = (u64)(*(u16*)(rbp + 0x638));
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA790_sub_140C698B0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C698B0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x14));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C698B0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C698B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r15 = (u64)(((r15) + (0x20ULL)));
    zf = ((u64)(((r15) + (0x20ULL))) == 0); sf = ((u64)(((r15) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C69980;
    L_140C699CD:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x674)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C699E4;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x670));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C698B0(rcx, rdx, r8, r9);
    L_140C699E4:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x67c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C699FB;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x678));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C698B0(rcx, rdx, r8, r9);
    L_140C699FB:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((u8)(rdi));
    rbp = (u64)(*(u16*)(rsp + 0x70));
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

u64 sub_140C69930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x610));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C69930(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(rbp + 0x610)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C6996B;
    rbx = (u64)(r15);
    L_140C69950:;
    rax = (u64)(*(u16*)(rbp + 0x608));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u8*)(rax + rbx));
    rax = F_1405B8C70_sub_140C69930(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C69950;
    L_140C6996B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r14 = (u64)((long long)(short)(*(u16*)(rbp + 0x640)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C699CD;
    L_140C69980:;
    rbx = (u64)(*(u16*)(rbp + 0x638));
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA790_sub_140C69930(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C69930(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x14));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C69930(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C69930(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r15 = (u64)(((r15) + (0x20ULL)));
    zf = ((u64)(((r15) + (0x20ULL))) == 0); sf = ((u64)(((r15) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C69980;
    L_140C699CD:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x674)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C699E4;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x670));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C69930(rcx, rdx, r8, r9);
    L_140C699E4:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x67c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C699FB;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x678));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C69930(rcx, rdx, r8, r9);
    L_140C699FB:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((u8)(rdi));
    rbp = (u64)(*(u16*)(rsp + 0x70));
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

u64 sub_140C69FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405B8E50_sub_140C69FC0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C6A000;
    rdx = (u64)(rsi + 0x50);
    rcx = (u64)(r15);
    rax = F_1402AA790_sub_140C69FC0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x60));
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140C69FC0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x64));
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140C69FC0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140C69FC0(rcx, rdx, r8, r9);
    L_140C6A000:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x7c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C6A013;
    xmm[1] = (u64)(*(u16*)(rsi + 0x78));
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140C69FC0(rcx, rdx, r8, r9);
    L_140C6A013:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x84)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C6A030;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x80));
    rcx = (u64)(r15);
    rax = F_1405B8DB0_sub_140C69FC0(rcx, rdx, r8, r9);
    L_140C6A030:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi + 0x88)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C6A030;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi + 0x88);
    rcx = (u64)(r15);
    rax = F_1405B9730_sub_140C69FC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x5c89489ced1d2935) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69FC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69FC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    L_140C6A098:;
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C69FC0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C69FC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_140C69FC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!cf) goto L_140C6A098;
    return rax;
}

u64 sub_140C6DB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(rdx + rdx*2);
    rdx = (u64)(r9);
    rbx = (u64)(((rbx) << (2ULL)));
    zf = ((u64)(((rbx) << (2ULL))) == 0); sf = ((u64)(((rbx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140C6DB90(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rdx);
    goto L_140C6DD2A;
    if ((cf || zf)) goto L_140C6DD2A;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140C6DCF1;
    rdx = (u64)(rcx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C211C1));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C211C0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6DC56;
    L_140C6DC40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C6DC40;
    L_140C6DC56:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C211C0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C6DB90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6DCC2;
    L_140C6DCA0:;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (0xcULL)));
    zf = ((u64)(((r10) + (0xcULL))) == 0); sf = ((u64)(((r10) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6DCA0;
    r10 = (u64)(*(u16*)(rdi));
    L_140C6DCC2:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C6DCE5;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C211C0));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C6DB90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C6DCE5:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C6DCF4;
    L_140C6DCF1:;
    rsi = (u64)(*(u16*)(rdi));
    L_140C6DCF4:;
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6DD26;
    L_140C6DD10:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6DD1D;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    L_140C6DD1D:;
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6DD10;
    L_140C6DD26:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_140C6DD2A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C6E300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C6E398;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rax + rax*4);
    r8 = (u64)(rax*4);
    rax = (u64)(rdx + rdx*4);
    r9 = (u64)(r8 + rcx);
    rsi = (u64)(rcx + rax*4);
    { u64 _a = (u64)(rsi), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6E4E9;
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    rbp = (u64)(0x6666666666666667ULL);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(rdx + rdx*4);
    rdx = (u64)(r9);
    rbx = (u64)(((rbx) << (2ULL)));
    zf = ((u64)(((rbx) << (2ULL))) == 0); sf = ((u64)(((rbx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140C6E300(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rdx);
    goto L_140C6E4E9;
    L_140C6E398:;
    if ((cf || zf)) goto L_140C6E4E9;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140C6E4B0;
    rdx = (u64)(rcx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C21111));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21110));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6E416;
    L_140C6E400:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C6E400;
    L_140C6E416:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C21110));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C6E300(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*4);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6E481;
    L_140C6E460:;
    xmm[0] = (u64)(*(u16*)(r10));
    r9 = (u64)(r9 + 0x14);
    *(u16*)(r9 - 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r10 + 0x10));
    r10 = (u64)(((r10) + (0x14ULL)));
    zf = ((u64)(((r10) + (0x14ULL))) == 0); sf = ((u64)(((r10) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6E460;
    r10 = (u64)(*(u16*)(rdi));
    L_140C6E481:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C6E4A4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C21110));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C6E300(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C6E4A4:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C6E4B3;
    L_140C6E4B0:;
    rsi = (u64)(*(u16*)(rdi));
    L_140C6E4B3:;
    rax = (u64)(rbx + rbx*4);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6E4E5;
    L_140C6E4D0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6E4DC;
    *(u16*)(rax + 0xc) = (u16)(0x3f800000ULL);
    L_140C6E4DC:;
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6E4D0;
    L_140C6E4E5:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_140C6E4E9:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C6E500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C6E56C;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx + rax);
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6E6BF;
    rbx = (u64)(((rbx) - (rdx)));
    zf = ((u64)(rbx) == (u64)(rdx)); cf = ((u64)(rbx) < (u64)(rdx)); sf = ((u64)(((rbx) - (rdx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140C6E500(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C6E56C:;
    if ((cf || zf)) goto L_140C6E6BF;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = (u64)(rdx);
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140C6E684;
    rcx = (u64)(rdx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rcx = (u64)(rsi); }
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C210E9));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C210E8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6E5F6;
    L_140C6E5E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C6E5E0;
    L_140C6E5F6:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C210E8));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C6E500(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6E658;
    L_140C6E640:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 0x10);
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6E640;
    rcx = (u64)(*(u16*)(rdi));
    L_140C6E658:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C6E678;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C210E8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C6E500(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C6E678:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C6E687;
    L_140C6E684:;
    rbx = (u64)(*(u16*)(rcx));
    L_140C6E687:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6E6BB;
    L_140C6E6A6:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6E6B2;
    *(u16*)(rax + 8) = (u16)(0x3f800000ULL);
    L_140C6E6B2:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6E6A6;
    L_140C6E6BB:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_140C6E6BF:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C6FBA9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (rdi)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (rdi))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(r13);
    *(u16*)(r15 + 8) = (u16)(r13);
    goto L_140C6FC4D;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(r13);
    rax = (u64)(rcx);
    r12 = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r15));
    r12 = (u64)(((r12) << (3ULL)));
    zf = ((u64)(((r12) << (3ULL))) == 0); sf = ((u64)(((r12) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + r12);
    r12 = (u64)(((long long)(r12) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C6FBF5;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C6FC17;
    L_140C6FBF5:;
    rdx = (u64)(r12);
    rcx = (u64)(r14);
    rax = F_140C63630_sub_140C6FBA9(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140C6FC17:;
    rax = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6FC35;
    L_140C6FC20:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(rax + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6FC20;
    L_140C6FC35:;
    *(u16*)(r14 + 8) = (u16)(r12);
    rdi = (u64)(0x8000000000000000ULL);
    r12 = (u64)(0x7fffffffffffffffULL);
    L_140C6FC4D:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rbp + 0x338);
    *(u16*)(r14 + 0x18) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(r15 + 0x20));
    r15 = (u64)(rsi + 0x338);
    *(u8*)(r14 + 0x20) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rbp + 0x2b8));
    *(u16*)(rsi + 0x2b8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbp + 0x2c8));
    *(u16*)(rsi + 0x2c8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x2d8));
    *(u16*)(rsi + 0x2d8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x2e0));
    *(u16*)(rsi + 0x2e0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x2f0));
    *(u16*)(rsi + 0x2f0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x300));
    *(u16*)(rsi + 0x300) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x304));
    *(u16*)(rsi + 0x304) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbp + 0x308));
    *(u16*)(rsi + 0x308) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x318));
    *(u16*)(rsi + 0x318) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x320));
    *(u16*)(rsi + 0x320) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x328));
    *(u8*)(rsi + 0x328) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C6FD20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) goto L_140C6FD3D;
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142C21058));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C6FD20(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(r13);
    L_140C6FD3D:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C6FD79;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x348) = (u16)(((*(u16*)(rsi + 0x348)) & (r12)));
    zf = ((u16)(((*(u16*)(rsi + 0x348)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x348)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x340) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x348) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(rbx + 8) = (u16)(r13);
    goto L_140C6FE53;
    L_140C6FD79:;
    rcx = (u64)(*(u16*)(rsi + 0x348));
    *(u16*)(rsi + 0x340) = (u16)(r13);
    rax = (u64)(rcx);
    r14 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    r14 = (u64)(((r14) << (6ULL)));
    zf = ((u64)(((r14) << (6ULL))) == 0); sf = ((u64)(((r14) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + r14);
    r14 = (u64)(((long long)(r14) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C6FDAA;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C6FE0D;
    L_140C6FDAA:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21058));
    rcx = (u64)((u64)(&g_rip_142C21059));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C6FDD8;
    L_140C6FDC2:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C6FDC2;
    L_140C6FDD8:;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C21058));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C6FD20(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x348) = (u16)(rax);
    L_140C6FE0D:;
    rax = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6FE4C;
    L_140C6FE20:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x40);
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6FE20;
    L_140C6FE4C:;
    *(u16*)(rsi + 0x340) = (u16)(r14);
    L_140C6FE53:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x350));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 0x350) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x70));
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

u64 sub_140C70100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x18));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 0x18)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7011C;
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    L_140C7011C:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x40));
    { u8 _a = (u8)(*(u8*)(rcx + 0x40)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C70128;
    *(u8*)(rcx + 0x40) = (u8)((u8)(rax));
    L_140C70128:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x258));
    { u8 _a = (u8)(*(u8*)(rcx + 0x258)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7013D;
    *(u8*)(rcx + 0x258) = (u8)((u8)(rax));
    L_140C7013D:;
    rax = F_140A5B660_sub_140C70100(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    rdx = (u64)(rdi + 0x28);
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    rcx = (u64)(rbx + 0x28);
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x21));
    *(u8*)(rbx + 0x21) = (u8)((u8)(rax));
    rax = F_140A5B280_sub_140C70100(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x40));
    rdx = (u64)(rbx + 0x48);
    *(u8*)(rbx + 0x40) = (u8)((u8)(rax));
    rcx = (u64)(u32)(4ULL);
    rax = (u64)(rdi + 0x48);
    L_140C70180:;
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
    if (!zf) goto L_140C70180;
    xmm[0] = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdx + 0x10) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C705F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rax = (u64)(*(u16*)(rdi + 0x118));
    return rax;
}

u64 sub_140C726B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C726B8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C726B8:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140C72F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C72F48;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C72F48:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140C72F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C72F70;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140C72F70:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x80));
    { u8 _a = (u8)(*(u8*)(rcx + 0x80)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C72F85;
    *(u8*)(rcx + 0x80) = (u8)((u8)(rax));
    L_140C72F85:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x1c8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x1c8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C72F9A;
    *(u8*)(rcx + 0x1c8) = (u8)((u8)(rax));
    L_140C72F9A:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x80));
    rdx = (u64)(((rdx) + (0x88ULL)));
    zf = ((u64)(((rdx) + (0x88ULL))) == 0); sf = ((u64)(((rdx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x80) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x88ULL)));
    zf = ((u64)(((rcx) + (0x88ULL))) == 0); sf = ((u64)(((rcx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C6EAD0_sub_140C72F60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C77580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C77580(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C77580(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C77580(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C77580(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C77580(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C77580(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C77670;
    rcx = (u64)(rdi);
    rax = F_140C76430_sub_140C77580(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C77670;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C77670:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C78623(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(r14);
    L_140C78630:;
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C78623(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C78630;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C78623(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C78623(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C78623(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C78623(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C78720;
    rcx = (u64)(rdi);
    rax = F_140C76880_sub_140C78623(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C78720;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C78720:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C78BAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbx + rsi) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140C78BAA(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(r14);
    *(u16*)(rbx + rsi + 4) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x50) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140C78BAA(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rsi + 0x10);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rsi + 8) = (u16)(xmm[0]);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_140C7BD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x1a883) = (u8)(((*(u8*)(rcx + 0x1a883)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x1a883)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x1a883)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x1b8) = (u8)(((*(u8*)(rdi + 0x1b8)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x1b0) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x1b8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140C7BD8C;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7BD8C;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402A9EC0_sub_140C7BD40(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x1b0) = (u16)(xmm[0]);
    L_140C7BD8C:;
    xmm[0] = (u64)(*(u16*)(rdi + 0x1c8));
    *(u16*)(rbx + 0x1c0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x1d8));
    *(u16*)(rbx + 0x1d0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x1e8));
    return rax;
}

u64 sub_140C7EBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C7EBA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C7EBA0;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20BB8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C7EBA0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C7EC24;
    L_140C7EC00:;
    xmm[0] = (u64)(*(u16*)(rdx));
    r8 = (u64)(r8 + 0x18);
    *(u16*)(r8 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C7EC00;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140C7EC24:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1402240A0_sub_140C40020(u64, u64, u64, u64);
extern u8 g_rip_142BED7B8;
u64 F_1405B8C70_sub_140C40C10(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C40C10(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C40F98(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C41612(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C41612(u64, u64, u64, u64);
u64 F_140A3E9B0_sub_140C41612(u64, u64, u64, u64);
u64 F_140C416C2_sub_140C41612(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C416F0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C416F0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C41AE5(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C41C20(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C41C20(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C41C20(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C41C20(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140C41C20(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C41CE0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C41CE0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C41DCC(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C41DEC(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C41DEC(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140C41DEC(u64, u64, u64, u64);
u64 F_140C41EF0_sub_140C41DEC(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C41F30(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140C41F96(u64, u64, u64, u64);
u64 F_140C34910_sub_140C42019(u64, u64, u64, u64);
u64 F_185AD952A_sub_140C42019(u64, u64, u64, u64);
u64 F_C40C7394_sub_140C42019(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C425B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C43141(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C432F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C432F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C432F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C43401(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C438D0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C438D0(u64, u64, u64, u64);
u64 F_140B70820_sub_140C438D0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C442B0(u64, u64, u64, u64);
u64 F_140C45610_sub_140C442B0(u64, u64, u64, u64);
extern u8 g_rip_142C20D08;
extern u8 g_rip_142C20D09;
u64 F_14020ACA0_sub_140C459A0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C45E1A(u64, u64, u64, u64);
u64 F_140AEA600_sub_140C45E1A(u64, u64, u64, u64);
u64 F_140C0D280_sub_140C45E1A(u64, u64, u64, u64);
u64 F_140C2D680_sub_140C45EEA(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C469D0(u64, u64, u64, u64);
extern u8 g_rip_142C20EE8;
extern u8 g_rip_142C20E88;
extern u8 g_rip_142C20E89;
u64 F_140C325C0_sub_140C48513(u64, u64, u64, u64);
u64 F_140C37FB0_sub_140C48539(u64, u64, u64, u64);
extern u8 g_rip_142C1F2C8;
u64 F_140AC8E70_sub_140C4857F(u64, u64, u64, u64);
u64 F_140C328E0_sub_140C4857F(u64, u64, u64, u64);
u64 F_140C32C70_sub_140C4857F(u64, u64, u64, u64);
u64 F_140C37FF0_sub_140C4857F(u64, u64, u64, u64);
u64 F_140C38000_sub_140C4857F(u64, u64, u64, u64);
u64 F_140C38060_sub_140C4857F(u64, u64, u64, u64);
u64 F_140C45430_sub_140C4857F(u64, u64, u64, u64);
u64 F_140C48240_sub_140C4857F(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C4864B(u64, u64, u64, u64);
u64 F_140C30BD0_sub_140C4866D(u64, u64, u64, u64);
u64 F_140C37D70_sub_140C4866D(u64, u64, u64, u64);
u64 F_140C30BD0_sub_140C486AD(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C49EAC(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C4A780(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C4AA20(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C4AB10(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C4B780(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C4B780(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C4B780(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C4B780(u64, u64, u64, u64);
u64 F_140A3E770_sub_140C4B780(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140C4B780(u64, u64, u64, u64);
u64 F_140C4C0B0_sub_140C4C010(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C4C1A0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C4C1A0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C4C1A0(u64, u64, u64, u64);
u64 F_140C54D90_sub_140C4D8D0(u64, u64, u64, u64);
u64 F_140AED480_sub_140C4F3F0(u64, u64, u64, u64);
u64 F_140B02490_sub_140C4F640(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140C4FA10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C4FA10(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C501AA(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C50830(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C50830(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C50830(u64, u64, u64, u64);
u64 F_140C4F940_sub_140C50830(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C50910(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C50910(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140C50910(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C50910(u64, u64, u64, u64);
u64 F_140C50640_sub_140C50910(u64, u64, u64, u64);
u64 F_140C56560_sub_140C50910(u64, u64, u64, u64);
u64 F_140C55080_sub_140C5129A(u64, u64, u64, u64);
u64 F_140C55340_sub_140C5129A(u64, u64, u64, u64);
extern u8 g_rip_142C1F148;
u64 F_14020AD90_sub_140C5140C(u64, u64, u64, u64);
u64 F_140C54C70_sub_140C5140C(u64, u64, u64, u64);
extern u8 g_rip_142C1F0A0;
extern u8 g_rip_142C1F0A1;
extern u8 g_rip_142C1F178;
u64 F_14020ACA0_sub_140C51955(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C51955(u64, u64, u64, u64);
u64 F_140C54B50_sub_140C51955(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C51EC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140C51EC0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C51EC0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C51F80(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C51F80(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C52270(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C525E0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C525E0(u64, u64, u64, u64);
u64 F_140C52F90_sub_140C53170(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C531C0(u64, u64, u64, u64);
u64 F_140C54B50_sub_140C55A00(u64, u64, u64, u64);
u64 F_140C54C70_sub_140C55A00(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C55C88(u64, u64, u64, u64);
u64 F_140C55CA4_sub_140C55C88(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
u64 F_140C56710_sub_140C56AD0(u64, u64, u64, u64);
extern u8 g_rip_142C21018;
u64 F_14020ACA0_sub_140C56B80(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C56B80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C589A0(u64, u64, u64, u64);
u64 F_140B70820_sub_140C589A0(u64, u64, u64, u64);
u64 F_140C58AAD_sub_140C589A0(u64, u64, u64, u64);
u64 F_140C59060_sub_140C589A0(u64, u64, u64, u64);
u64 F_140C590D0_sub_140C589A0(u64, u64, u64, u64);
u64 F_140C59860_sub_140C59679(u64, u64, u64, u64);
u64 F_140C59860_sub_140C59830(u64, u64, u64, u64);
u64 F_140C5A260_sub_140C59B00(u64, u64, u64, u64);
u64 F_140C5A720_sub_140C59B00(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140C59DC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C59DC0(u64, u64, u64, u64);
extern u8 g_rip_142C21088;
u64 F_14020AD90_sub_140C5A646(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140C5A660(u64, u64, u64, u64);
u64 F_140C5F7C0_sub_140C5B2F0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C5B800(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5B800(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5B830(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5B900(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C5B930(u64, u64, u64, u64);
u64 F_140C5B990_sub_140C5B930(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C5B990(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5B990(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5C99C(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5CAE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C5CB71(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C5CBB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5CBB0(u64, u64, u64, u64);
u64 F_140238680_sub_140C5CCE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C5CCE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C5CE00(u64, u64, u64, u64);
u64 F_140C63B50_sub_140C5CE00(u64, u64, u64, u64);
u64 F_140C59C40_sub_140C5D360(u64, u64, u64, u64);
u64 F_140C5A130_sub_140C5D360(u64, u64, u64, u64);
u64 F_140C5D520_sub_140C5D860(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C5E1EF(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140C5E1EF(u64, u64, u64, u64);
u64 F_140C5E2D5_sub_140C5E1EF(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C5E610(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C5E610(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C5E610(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C5E610(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C5E610(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C5F220(u64, u64, u64, u64);
u64 F_140C5F27A_sub_140C5F220(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C5F2FE(u64, u64, u64, u64);
u64 F_140C5F381_sub_140C5F2FE(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C5F340(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140C5F4B0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C5F4B0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C5F4B0(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140C5F4B0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C5F561(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C61890(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C62AE0(u64, u64, u64, u64);
extern u8 g_rip_142C210B8;
extern u8 g_rip_142C210B9;
u64 F_14020AD90_sub_140C63AA0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C63D6F(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C64EC0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C65B20(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C65E60(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C65E60(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C65E90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C65E90(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C65F10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C65F10(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C667E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C667E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C66810(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140C67990(u64, u64, u64, u64);
extern u8 g_rip_142C20218;
extern u8 g_rip_142C20248;
u64 F_14020AD90_sub_140C67AA0(u64, u64, u64, u64);
u64 F_140A97170_sub_140C67AA0(u64, u64, u64, u64);
u64 F_140A971E0_sub_140C67AA0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C68CC4(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C68E9D(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C68E9D(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C69D50(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140C69D50(u64, u64, u64, u64);
u64 F_140A3E770_sub_140C69D50(u64, u64, u64, u64);
u64 F_140A86AC0_sub_140C6A230(u64, u64, u64, u64);
u64 F_140A86C80_sub_140C6A230(u64, u64, u64, u64);
u64 F_140B87F40_sub_140C6A470(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_140C6C200(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C6C200(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C6C200(u64, u64, u64, u64);
extern u8 g_rip_142BE4C10;
extern u8 g_rip_142BE4C11;
u64 F_14020AD90_sub_140C6F7F0(u64, u64, u64, u64);
u64 F_140C6F8FB_sub_140C6F7F0(u64, u64, u64, u64);
u64 F_140A5B660_sub_140C701F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C702D0(u64, u64, u64, u64);
u64 F_140A3CDE0_sub_140C702D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C70310(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C71490(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C71810(u64, u64, u64, u64);
u64 F_140C5C240_sub_140C71810(u64, u64, u64, u64);
u64 F_140C702E0_sub_140C71810(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C71F8D(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C71F8D(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C720FD(u64, u64, u64, u64);
u64 F_140C6F620_sub_140C72AD0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C73230(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C73535(u64, u64, u64, u64);
u64 F_1402AA790_sub_140C74DD7(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C74DD7(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C74DD7(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C77E1A(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C78936(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C78936(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C789C0(u64, u64, u64, u64);
extern u8 g_rip_14284E550;
extern u8 g_rip_14284E870;
u64 F_1405B8080_sub_140C79493(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C7A630(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C7AC50(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C7AC50(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140C7AC50(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C7B510(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C7B510(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C7B510(u64, u64, u64, u64);
extern u8 g_rip_14278D230;
u64 F_1402AA370_sub_140C7D540(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C7D540(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C7D540(u64, u64, u64, u64);
u64 F_140B85E60_sub_140C7D540(u64, u64, u64, u64);
u64 F_140B9AAC0_sub_140C7D5A8(u64, u64, u64, u64);
extern u8 g_rip_1427903C8;
u64 F_1402AA370_sub_140C7D9E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C7D9E0(u64, u64, u64, u64);
extern u8 g_rip_14278D410;
u64 F_140A3CDE0_sub_140C7DE90(u64, u64, u64, u64);
u64 F_140C6F3F0_sub_140C7DE90(u64, u64, u64, u64);
u64 F_1406DA310_sub_140C7E000(u64, u64, u64, u64);
extern u8 g_rip_142C20C18;
extern u8 g_rip_142C20C19;
u64 F_14020ACA0_sub_140C7ECD6(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C7ECD6(u64, u64, u64, u64);
u64 F_140C2B7A0_sub_140C7ECD6(u64, u64, u64, u64);
u64 F_140C7C6D0_sub_140C7ECD6(u64, u64, u64, u64);
u64 F_140C7EEAB_sub_140C7ECD6(u64, u64, u64, u64);
u64 F_1423635C0_sub_140C7ECD6(u64, u64, u64, u64);
u64 F_142363660_sub_140C7ECD6(u64, u64, u64, u64);
u64 F_1423635C0_sub_140C7EE30(u64, u64, u64, u64);
u64 F_142363660_sub_140C7EE30(u64, u64, u64, u64);

u64 sub_140C40020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi - 0x80));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C4004C;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140C40020(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp) = (u16)(xmm[0]);
    L_140C4004C:;
    xmm[0] = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rbx + 0x78);
    rcx = (u64)(rsi - 0x10);
    *(u16*)(rsi - 0x78) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x58));
    *(u16*)(rsi - 0x68) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x48));
    *(u16*)(rsi - 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x38));
    *(u16*)(rsi - 0x48) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x28));
    *(u16*)(rsi - 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x18));
    *(u16*)(rsi - 0x28) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rdx - 8));
    return rax;
}

u64 sub_140C40300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C40300:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C40300;
    rcx = (u64)(((long long)(rbp) * (long long)(0x4cULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142BED7B8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140C404CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C40C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C40C10:;
    rdx = (u64)(u32)(*(u16*)(rbx - 8));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C40C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx - 4));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C40C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C40C10(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 0xc);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C40C10;
    rdx = (u64)(u32)(*(u16*)(r13 + 0x58));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C40C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r13 + 0x15e));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140C40C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r13 + 0x15f));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140C40C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r13 + 0x160));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140C40C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r13 + 0x161));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140C40C10(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u16)(rsi));
    rax = (u64)(r13 + 0x24);
    rsi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_140C40F98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1405B8DB0_sub_140C40F98(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x18));
    return rax;
}

u64 sub_140C41555(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x39));
    return rax;
}

u64 sub_140C41612(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rax = F_1405B8DB0_sub_140C41612(rcx, rdx, r8, r9);
    rsi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C41636:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41636;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x68));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E9B0_sub_140C41612(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    L_140C41653:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rbp + 0x45)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41653;
    r15 = (u64)(u32)(*(u8*)(rsp + 0x29));
    r12 = (u64)(u32)((u32)(rbx));
    r12 = (u64)(u32)((((u32)(r12)) >> (1ULL)));
    zf = ((u32)((((u32)(r12)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r12)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(r13);
    r13 = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C4168B;
    rdx = (u64)(u32)((u8)(r12));
    rcx = (u64)(r13);
    rax = F_1405B8C70_sub_140C41612(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    return F_140C416C2_sub_140C41612(rcx, rdx, r8, r9);
    L_140C4168B:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r15));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C41612(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_140C416F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C416F0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    L_140C41710:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + r8 + 4)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41710;
    rdx = (u64)(rbp + 4);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140C416F0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_140C41730:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp + 0x45)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41730;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp + 0x45);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140C416F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C41820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    return rax;
}

u64 sub_140C419E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    return rax;
}

u64 sub_140C41AE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C41AE5(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r15))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((((u32)(rdi)) & (3ULL)));
    zf = ((u32)((((u32)(rdi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C41C20(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_1405B8C70_sub_140C41C20(rcx, rdx, r8, r9);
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
    rsi = (u64)(u32)((((u32)(rsi)) & (3ULL)));
    zf = ((u32)((((u32)(rsi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140A3E5F0_sub_140C41C20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x68);
    rcx = (u64)(r12);
    rax = F_1402AA790_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x7c));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x80));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x84));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x88));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x8c));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x90));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41C20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x94));
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140C41CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8DB0_sub_140C41CE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x98));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41CE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x9c));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41CE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0xa0));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41CE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0xa4));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41CE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x4a8));
    rcx = (u64)(r12);
    rax = F_1405B8C70_sub_140C41CE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C41DCC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DCC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x448));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DCC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C41DEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x69) = (u8)(((*(u8*)(rdi - 0x69)) >> (0xffULL)));
    zf = ((u8)(((*(u8*)(rdi - 0x69)) >> (0xffULL))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x69)) >> (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x450));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DEC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x454));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DEC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x458));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DEC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x45c));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DEC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x460));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DEC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x464));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C41DEC(rcx, rdx, r8, r9);
    rsi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C41E60:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41E60;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E8F0_sub_140C41DEC(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    L_140C41E80:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rbp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41E80;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    r15 = (u64)(u32)((u32)(rbx));
    r15 = (u64)(u32)((((u32)(r15)) >> (2ULL)));
    zf = ((u32)((((u32)(r15)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C41EAC;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(r15));
    rax = F_1405B8C70_sub_140C41DEC(rcx, rdx, r8, r9);
    return F_140C41EF0_sub_140C41DEC(rcx, rdx, r8, r9);
    L_140C41EAC:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r15));
    rcx = (u64)(u32)((u8)(r8));
    rdi = (u64)(u32)((u32)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C41F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    rax = F_1405B9730_sub_140C41F30(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_140C41F40:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C41F40;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp + 0x48);
    return rax;
}

u64 sub_140C41F96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x74ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x85ULL)));
    zf = ((u8)((((u8)(rax)) & (0x85ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x85ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0 + 0x33) = (u8)(((*(u8*)(rax + 0 + 0x33)) << (0xc0ULL)));
    zf = ((u8)(((*(u8*)(rax + 0 + 0x33)) << (0xc0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0 + 0x33)) << (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402A9EC0_sub_140C41F96(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi + 0x14);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0x14);
    rax = (u64)(u32)(*(u16*)(rbx + 0x90));
    r8 = (u64)(u32)(0x60ULL);
    *(u16*)(rdi + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x94));
    *(u16*)(rdi + 0x94) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x98));
    *(u16*)(rdi + 0x98) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x9c));
    *(u16*)(rdi + 0x9c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xa0));
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C42019(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + rax*8 - 0x7cb6f18c) = (u16)(((*(u16*)(r8 + rax*8 - 0x7cb6f18c)) + (rax)));
    zf = ((u16)(((*(u16*)(r8 + rax*8 - 0x7cb6f18c)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r8 + rax*8 - 0x7cb6f18c)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_185AD952A_sub_140C42019(rcx, rdx, r8, r9);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdx = (u64)(rbx + 0x78);
    rcx = (u64)(rdi + 0x78);
    rax = F_140C34910_sub_140C42019(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xd484c3e2ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd484c3e2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd484c3e2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_C40C7394_sub_140C42019(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C425B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140C425B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r13 + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140C425B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    xmm[0] = (u64)(0);
    *(u16*)(r13 + 0x1c) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C425B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rbx = (u64)(r13 + 0x16c);
    *(u16*)(r13 + 0x20) = (u16)(xmm[0]);
    r14 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C425B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(rsi);
    *(u16*)(rbx - 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x58) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140C425B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    return rax;
}

u64 sub_140C4311A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    r15 = (u64)(rcx);
    return rax;
}

u64 sub_140C43141(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    r12 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140C43141(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r15) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C43141(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140C432F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C432F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C43324;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C43324:;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rdx = (u64)(rsp + 0x30);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C432F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C432F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x14) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C432F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    r8 = (u64)(u32)(*(u8*)(rbx + 0x20));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C4338F;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    r8 = (u64)(u32)((u8)(rax));
    L_140C4338F:;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x2c));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C433A7;
    *(u8*)(rbx + 0x2c) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_140C433A7:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C43401(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C43422;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C43401(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    L_140C43422:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x39)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140C438D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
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
    rax = F_1405B8120_sub_140C438D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140C438D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140C438D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x20));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x1c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdi + 0x1c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdi + 0x1c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x1c)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C4394A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C4394A:;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rsi = (u64)(rbx + 8);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rax = F_140B70820_sub_140C438D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)(r15);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140C438D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140C438D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    return rax;
}

u64 sub_140C442B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rdx));
    rcx = (u64)(rax + rax*4);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rcx = (u64)(rcx*8);
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rbx = (u64)(rcx + rdi);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r15 = (u64)(rdx);
    r15 = (u64)(((long long)(r15) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C4430E;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C44326;
    L_140C4430E:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140C45610_sub_140C442B0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140C44326:;
    rbp = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C443D7;
    rsi = (u64)(rdi + 0x20);
    rdi = (u64)(rbp + 0x10);
    L_140C44340:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C443BE;
    xmm[0] = (u64)(*(u16*)(rsi - 0x20));
    *(u16*)(rbp) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi - 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C44379;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140C442B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp) = (u16)(xmm[0]);
    L_140C44379:;
    xmm[0] = (u64)(*(u16*)(rsi - 0x10));
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C443AB;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140C442B0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(xmm[0]);
    L_140C443AB:;
    rax = (u64)(u32)(*(u8*)(rsi));
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    *(u8*)(rdi + 0x11) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    L_140C443BE:;
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0x28ULL)));
    zf = ((u64)(((rbp) + (0x28ULL))) == 0); sf = ((u64)(((rbp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x20);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C44340;
    L_140C443D7:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C459A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20D09));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20D08));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C459D6;
    L_140C459C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C459C0;
    L_140C459D6:;
    rcx = (u64)(r8 + r8*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20D08));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C459A0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14));
    r15 = (u64)(rax);
    return rax;
}

u64 sub_140C45B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    r12 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140C45D33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_140C45E1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rsi + 4);
    rcx = (u64)(rbx - 0x40);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C45EC7;
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rcx) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rbx - 0x3c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx - 0x2c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx - 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rbx - 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx - 0x1c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x24));
    *(u16*)(rbx - 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx - 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C45E88;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140C45E1A(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx - 0x18) = (u16)(xmm[0]);
    L_140C45E88:;
    rcx = (u64)(rbx - 8);
    *(u16*)(rbx) = (u16)(r12);
    rdx = (u64)(rdi + 0x34);
    *(u16*)(rcx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    rax = F_140C0D280_sub_140C45E1A(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x4c);
    rcx = (u64)(rbx + 0x10);
    rax = F_140AEA600_sub_140C45E1A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0xc4));
    *(u8*)(rbx + 0x88) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0xcc));
    *(u16*)(rbx + 0x90) = (u16)(rax);
    L_140C45EC7:;
    rbx = (u64)(((rbx) + (0xd8ULL)));
    zf = ((u64)(((rbx) + (0xd8ULL))) == 0); sf = ((u64)(((rbx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0xd8ULL)));
    zf = ((u64)(((rsi) + (0xd8ULL))) == 0); sf = ((u64)(((rsi) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C45EEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsi));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x88));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x80));
    rdx = (u64)(((long long)(rcx) * (long long)(0xd8ULL)));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C2D680_sub_140C45EEA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C45F13(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) - 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    *(u8*)(rbx + r9*4 + 0x64) = (u8)(((*(u8*)(rbx + r9*4 + 0x64)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C45F48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140C46332(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x80) = (u16)(((*(u16*)(rcx - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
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
    return rax;
}

u64 sub_140C4635B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)((((u8)(*(u8*)(r15)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(r15)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax - 0x20) = (u8)(((*(u8*)(rax - 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C46370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x53) = (u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x4a8));
    *(u8*)(rdi + 0x440) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x4a9));
    *(u8*)(rdi + 0x441) = (u8)((u8)(rax));
    rdi = (u64)(((rdi) + (0x4b0ULL)));
    zf = ((u64)(((rdi) + (0x4b0ULL))) == 0); sf = ((u64)(((rdi) + (0x4b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x4b0ULL)));
    zf = ((u64)(((rbx) + (0x4b0ULL))) == 0); sf = ((u64)(((rbx) + (0x4b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C46530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140C467BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    goto L_140C467C8;
    r15 = (u64)(*(u16*)(rsi));
    L_140C467C8:;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(r14 + r14*2);
    r13 = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + rax*2);
    rax = (u64)(((rax) << (7ULL)));
    zf = ((u64)(((rax) << (7ULL))) == 0); sf = ((u64)(((rax) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_140C4697B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    r9 = (u64)(r9 + 0x4c);
    *(u16*)(r9 - 0x4c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r9 - 0x3c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r9 - 0x2c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(r9 - 0x1c) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140C469D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1fa6de3ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C469D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140C46A9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C47276(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20EE8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    return rax;
}

u64 sub_140C47736(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbp); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20E89));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20E88));
    return rax;
}

u64 sub_140C47764(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1fd971fULL)));
    zf = ((u32)((((u32)(rax)) + (0x1fd971fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1fd971fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C47786;
    L_140C47770:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C47770;
    L_140C47786:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x84ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_140C47C88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfULL)));
    zf = ((u8)((((u8)(rax)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x30) = (u8)(((*(u8*)(rsi + 0x30)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x40));
    *(u16*)(rbx + 0x44) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rbx + 0x54) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rsi + 0x60));
    *(u8*)(rbx + 0x64) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x64));
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x68));
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C48513(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x2060ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x2060ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x2060ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x1f90));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C325C0_sub_140C48513(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140C48539(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140C37FB0_sub_140C48539(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140C48550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F2C8));
    return rax;
}

u64 sub_140C4857F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C32C70_sub_140C4857F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C38060_sub_140C4857F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_140C45430_sub_140C4857F(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x2060ULL)));
    zf = ((u64)(((rsp) + (0x2060ULL))) == 0); sf = ((u64)(((rsp) + (0x2060ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x1f90));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C328E0_sub_140C4857F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C37FF0_sub_140C4857F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_140C48240_sub_140C4857F(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x2060ULL)));
    zf = ((u64)(((rsp) + (0x2060ULL))) == 0); sf = ((u64)(((rsp) + (0x2060ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x1f90));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_140C4857F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C38000_sub_140C4857F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C4864B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20EE8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C4864B(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x2060ULL)));
    zf = ((u64)(((rsp) + (0x2060ULL))) == 0); sf = ((u64)(((rsp) + (0x2060ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x1f90));
    return rax;
}

u64 sub_140C4866D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x1f90));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C30BD0_sub_140C4866D(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C37D70_sub_140C4866D(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x2060ULL)));
    zf = ((u64)(((rsp) + (0x2060ULL))) == 0); sf = ((u64)(((rsp) + (0x2060ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0x1f90));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_140C486AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C30BD0_sub_140C486AD(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140C49D6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C49EAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x50) = (u8)((u8)(r15));
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140C49EAC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    return rax;
}

u64 sub_140C4A02C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r10 + 0x270) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(r10 + 0x278) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C4A060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140C4A070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x20) = (u16)((u32)(r9));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rbx = (u64)(rcx);
    r10 = (u64)(rcx);
    r11 = (u64)(u32)(0x60ULL);
    return rax;
}

u64 sub_140C4A118(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rbx + 0x891);
    return rax;
}

u64 sub_140C4A16A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x8d8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_140C4A1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rcx + 0x10) = (u8)(0ULL);
    rdi = (u64)(r8 + 0x38);
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rsi = (u64)(rcx + 0x40);
    *(u8*)(rcx + 0x28) = (u8)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140C4A343(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp) = (u8)(((*(u8*)(rsp)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x25c) = (u16)(rax);
    *(u16*)(rcx + 0x264) = (u16)(rax);
    *(u16*)(rcx + 0x270) = (u16)(rax);
    *(u16*)(rcx + 0x278) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x27c) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x280) = (u16)(rax);
    return rax;
}

u64 sub_140C4A780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1402240A0_sub_140C4A780(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rdi + 0x28);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x200ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0x22c));
    *(u16*)(rbx + 0x22c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C4AA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    r14 = (u64)(rdx);
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    r15 = (u64)(rcx);
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140C4AA20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(r15) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140C4AA20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x38);
    rdi = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r14);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (4ULL)));
    zf = ((u32)((((u32)(rdi)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x38) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C4AA20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x38));
    rax = (u64)(u32)(rbx*8);
    return rax;
}

u64 sub_140C4AB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140C4AB10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x88) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C4AB10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C4B0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x280));
    *(u16*)(rcx + 0x280) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140C4B0C0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C4B0E0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C4B0C0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C4B0E0:;
    rax = (u64)(r10 + 0x59);
    r8 = (u64)(u32)(0x200ULL);
    rdx = (u64)(r9 + 0x59);
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    return rax;
}

u64 sub_140C4B100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rax) = (u8)((u8)(r8));
    return rax;
}

u64 sub_140C4B780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C4B780:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rsi + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C4B780;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x29));
    r15 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(u32)((((u32)(r15)) >> (4ULL)));
    zf = ((u32)((((u32)(r15)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r15)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C4B7AF;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((u8)(r15));
    rax = F_1405B8C70_sub_140C4B780(rcx, rdx, r8, r9);
    goto L_140C4B7E9;
    L_140C4B7AF:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C4B780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r15))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r15)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    L_140C4B7E9:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140A3E770_sub_140C4B780(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    L_140C4B801:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 0x891)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C4B801;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E8F0_sub_140C4B780(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C4B780(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x68);
    rcx = (u64)(r12);
    rax = F_1402AA790_sub_140C4B780(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x78));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140C4B780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C4B8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + r8 + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C4BDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140C4C010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140C4C0B0_sub_140C4C010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C4C1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(r13);
    rax = F_1405B8120_sub_140C4C1A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x25c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C4C1A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x260) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C4C1A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x264) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C4C1A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x268) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140C4C1A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x270) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140C4C1A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r13);
    *(u16*)(r15 + 0x280) = (u16)(rax);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C4C1A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C4C420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_140C4CD2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rax));
    *(u16*)(rax + 0x10) = (u16)(r8);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x20) = (u16)(r8);
    *(u16*)(rax + 0x28) = (u16)(r8);
    *(u16*)(rax + 0x30) = (u16)(r8);
    *(u16*)(rax - 0x5a) = (u16)((u16)(r8));
    *(u8*)(rax - 0x58) = (u8)(0xffULL);
    *(u8*)(rax - 0xcc) = (u8)(9ULL);
    *(u16*)(rax - 0xc8) = (u16)(r8);
    *(u16*)(rax - 0xc0) = (u16)(r8);
    *(u16*)(rax - 0xb8) = (u16)(r8);
    *(u16*)(rax - 0xb0) = (u16)(r8);
    *(u16*)(rax - 0xa8) = (u16)(r8);
    *(u16*)(rax - 0xa0) = (u16)(r8);
    *(u16*)(rax - 0x98) = (u16)((u32)(r8));
    return rax;
}

u64 sub_140C4D240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    return rax;
}

u64 sub_140C4D2E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx + 0x14);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    return rax;
}

u64 sub_140C4D522(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x43891447) = (u8)(((*(u8*)(rbx + 0x43891447)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL) - (cf ? 1 : 0)));
    *(u8*)(r9 + 0x478b2043) = (u8)(((*(u8*)(r9 + 0x478b2043)) - ((u8)(r9)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_140C4D5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + r15));
    *(u16*)(rbp) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx - 0x98) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx - 0x94) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C4D6E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x38));
    *(u8*)(rbx - 0x5c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x39));
    *(u8*)(rbx - 0x5b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3a));
    *(u8*)(rbx - 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3b));
    *(u8*)(rbx - 0x59) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3c));
    *(u8*)(rbx - 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3d));
    *(u8*)(rbx - 0x57) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3e));
    *(u8*)(rbx - 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3f));
    *(u8*)(rbx - 0x55) = (u8)((u8)(rax));
    rsi = (u64)(rbx - 0x28);
    rax = (u64)(u32)(*(u8*)(rdi + 0x40));
    r14 = (u64)(rdi + 0x6c);
    *(u8*)(rbx - 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x41));
    *(u8*)(rbx - 0x53) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x42));
    *(u8*)(rbx - 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x43));
    *(u8*)(rbx - 0x51) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x44));
    *(u8*)(rbx - 0x50) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x45));
    *(u8*)(rbx - 0x4f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x46));
    *(u8*)(rbx - 0x4e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x47));
    *(u8*)(rbx - 0x4d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x48));
    *(u8*)(rbx - 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x49));
    *(u8*)(rbx - 0x4b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x4a));
    *(u8*)(rbx - 0x4a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x4b));
    *(u8*)(rbx - 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x4c));
    *(u8*)(rbx - 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x4d));
    *(u8*)(rbx - 0x47) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x4e));
    *(u8*)(rbx - 0x46) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x4f));
    *(u8*)(rbx - 0x45) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x50));
    *(u8*)(rbx - 0x44) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x51));
    *(u8*)(rbx - 0x43) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x52));
    *(u8*)(rbx - 0x42) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x53));
    *(u8*)(rbx - 0x41) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x54));
    *(u8*)(rbx - 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x55));
    *(u8*)(rbx - 0x3f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x56));
    *(u8*)(rbx - 0x3e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x57));
    *(u8*)(rbx - 0x3d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x58));
    *(u8*)(rbx - 0x3c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x59));
    *(u8*)(rbx - 0x3b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5a));
    *(u8*)(rbx - 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5b));
    *(u8*)(rbx - 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5c));
    *(u8*)(rbx - 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5d));
    *(u8*)(rbx - 0x37) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5e));
    *(u8*)(rbx - 0x36) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5f));
    *(u8*)(rbx - 0x35) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x60));
    *(u8*)(rbx - 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x61));
    return rax;
}

u64 sub_140C4D8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140C54D90_sub_140C4D8D0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xc8ULL)));
    zf = ((u64)(((rbx) + (0xc8ULL))) == 0); sf = ((u64)(((rbx) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0xc8ULL)));
    zf = ((u64)(((rbp) + (0xc8ULL))) == 0); sf = ((u64)(((rbp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0xc8ULL)));
    zf = ((u64)(((rdi) + (0xc8ULL))) == 0); sf = ((u64)(((rdi) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C4D980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0xa8));
    return rax;
}

u64 sub_140C4D9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48000000ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0xd8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xe0) = (u16)(rax);
    *(u16*)(rcx + 0xe8) = (u16)(rax);
    return rax;
}

u64 sub_140C4DD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C4DE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140C4F070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x10) = (u8)(9ULL);
    return rax;
}

u64 sub_140C4F3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rbp));
    rdi = (u64)(rcx);
    *(u8*)(rcx + 4) = (u8)((u8)(rbp));
    rax = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(rax + rax*4);
    rsi = (u64)(rbx + rdx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C4F436;
    L_140C4F424:;
    rcx = (u64)(rbx + 0x10);
    rax = F_140AED480_sub_140C4F3F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C4F424;
    L_140C4F436:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x10) = (u16)(rbp);
    *(u16*)(rdi + 0x28) = (u16)(rbp);
    *(u16*)(rdi + 0x40) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140C4F640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)(rdx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B02490_sub_140C4F640(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x20));
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x21));
    *(u8*)(rdi + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(rcx + 0x40);
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rdi = (u64)(rdx);
    rax = (u64)(u32)(*(u8*)(rdx + 0x28));
    r14 = (u64)(rcx);
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140C4FA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = F_1405B8120_sub_140C4FA10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140C4FA10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 4) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140C4FA10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C501AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(r12 + 4) = (u16)((u16)(rax));
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C501AA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u8*)(r12 + 0x24) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C501AA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u8*)(r12 + 0x25) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C501AA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(r12 + 0xc);
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C50830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r15 + 0xa0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C50860;
    rsi = (u64)(u32)((u32)(rax));
    L_140C50840:;
    rcx = (u64)(*(u16*)(r15 + 0x98));
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_140C4F940_sub_140C50830(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x14ULL)));
    zf = ((u64)(((rdi) + (0x14ULL))) == 0); sf = ((u64)(((rdi) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C50840;
    L_140C50860:;
    r14 = (u64)((long long)(short)(*(u16*)(r15 + 0xb8)));
    r13 = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C508BE;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r12));
    L_140C50880:;
    rax = (u64)(*(u16*)(r15 + 0xb0));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rdi = (u64)(rax + rsi*8);
    rax = F_1405B8120_sub_140C50830(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C50830(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C50880;
    L_140C508BE:;
    rdx = (u64)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140C50830(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(r15 + 0x39);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C50830(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    *(u8*)(rdi + r15 + 0x39) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rsi + rsi*4 + 0x4fcf8cd4))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rsi + rsi*4 + 0x4fcf8cd4)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rsi + rsi*4 + 0x4fcf8cd4)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C50910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rbp = (u64)(u32)((u8)(r8));
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140C50910(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C50910(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C50910(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140C50910(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x18) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C50910(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C50910(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u8*)(rdi + 0x39) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C50910(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_140C56560_sub_140C50910(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C50A0F;
    rdi = (u64)(u32)((u32)(rax));
    L_140C509F0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140C50640_sub_140C50910(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xc8ULL)));
    zf = ((u64)(((rbx) + (0xc8ULL))) == 0); sf = ((u64)(((rbx) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C509F0;
    L_140C50A0F:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) - (0xc9720bccULL) - (cf ? 1 : 0)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u64*)(rdx + 0x583dd2e7)))(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0xcdULL);
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    return rax;
}

u64 sub_140C5129A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    r12 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(*(u8*)(r14 + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(r15 + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x24));
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r14 + 0x21));
    *(u8*)(r15 + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) - (*(u16*)(rcx - 0x7d)) - (cf ? 1 : 0)));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rbx)); *(u8*)(rbx) = (u8)(_xt); }
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x5641a1f7ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5130E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C5130E:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x28));
    *(u8*)(rcx + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x29));
    *(u8*)(rcx + 0x29) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 2));
    *(u16*)(rcx + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(rcx + 0x40);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbp = (u64)(u32)(2ULL);
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x11));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u8*)(rcx + 0x11) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    r12 = (u64)(r15);
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    r12 = (u64)(((r12) - (r14)));
    zf = ((u64)(r12) == (u64)(r14)); cf = ((u64)(r12) < (u64)(r14)); sf = ((u64)(((r12) - (r14))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r12 + rbx - 0x10));
    rsi = (u64)(r12 + 0x10);
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + 0x10);
    *(u16*)(rbx - 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r12 + rbx));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r12 + rbx + 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r12 + rbx + 8));
    *(u16*)(rbx + 8) = (u16)((u16)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C513C6;
    rcx = (u64)(rdi);
    rax = F_140C55340_sub_140C5129A(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_140C55080_sub_140C5129A(rcx, rdx, r8, r9);
    L_140C513C6:;
    rax = (u64)(u32)(*(u8*)(r12 + rbx + 0x28));
    *(u8*)(rbx + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r12 + rbx + 0x29));
    return rax;
}

u64 sub_140C5140C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    if ((sf != of)) goto L_140C51428;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1F148));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C5140C(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r14);
    L_140C51428:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140C54C70_sub_140C5140C(rcx, rdx, r8, r9);
    rsi = (u64)(rdi + 0x18);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140C51540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C51552;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C51552:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    r8 = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1e));
    return rax;
}

u64 sub_140C51955(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x30) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(rbx + 8) = (u16)(r13);
    goto L_140C51A25;
    rcx = (u64)(*(u16*)(r14 + 0x30));
    r12 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(r14 + 0x28) = (u16)(r13);
    rax = (u64)(rcx);
    r15 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    rdi = (u64)(r15 + rbx);
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C519A7;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C51A04;
    L_140C519A7:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F0A0));
    rcx = (u64)((u64)(&g_rip_142C1F0A1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C519D6;
    L_140C519C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C519C0;
    L_140C519D6:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)((u64)(&g_rip_142C1F0A0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(r15);
    rax = F_14020ACA0_sub_140C51955(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x30) = (u16)(rax);
    L_140C51A04:;
    rcx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C51A21;
    L_140C51A10:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C51A10;
    L_140C51A21:;
    *(u16*)(r14 + 0x28) = (u16)(r15);
    L_140C51A25:;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(rbp + 0x38);
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(r14 + 0x38);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C51A70;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C51A61;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1F178));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C51955(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r13);
    L_140C51A61:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C54B50_sub_140C51955(rcx, rdx, r8, r9);
    L_140C51A70:;
    rax = (u64)(u32)(*(u8*)(rbp + 0x50));
    r13 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(r14 + 0x50) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x52));
    *(u8*)(r14 + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x54));
    return rax;
}

u64 sub_140C51EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140C51EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x14));
    rcx = (u64)(rbx);
    rax = F_1405B8D10_sub_140C51EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x16));
    rcx = (u64)(rbx);
    rax = F_1405B8D10_sub_140C51EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C51EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1c));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140C51EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    rax = F_1405B8D10_sub_140C51EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x22));
    return rax;
}

u64 sub_140C51F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x12));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C51FBD;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C51FBD;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C51F80(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C51FBD:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x13));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C51FF1;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C51FF1;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C51F80(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C51FF1:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C51F80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C52270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u8*)(rsp + 0x60));
    r15 = (u64)(rcx + 0x44);
    rdi = (u64)(rdx);
    r12 = (r12 & ~0xFFULL) | (u8)(1ULL);
    r13 = (u64)(u32)(2ULL);
    rdx = (u64)(r15 - 0x14);
    rcx = (u64)(rdi);
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    rax = F_1402AA790_sub_140C52270(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C525E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C525E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C525E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C525E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C525E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C525E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(2ULL);
    xmm[1] = (u64)(*(u16*)(rbx - 4));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C525E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C525E0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C525E0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 0xc);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140C53170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 8));
    L_140C53180:;
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(rsi + rcx*8);
    rax = F_140C52F90_sub_140C53170(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C531AC;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C53180;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C531AC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140C531C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C531C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140C55A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdi));
    *(u16*)(rdi - 8) = (u16)(r15);
    *(u16*)(rdi) = (u16)(r15);
    rax = F_140C54B50_sub_140C55A00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 0x10) = (u16)(r15);
    rdx = (u64)(rbx + 0x98);
    *(u16*)(rcx) = (u16)(r15);
    *(u16*)(rdi + 0x18) = (u16)(r15);
    rax = F_140C54C70_sub_140C55A00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C55C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1F178));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140C55C51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C55C88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C55C88(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return F_140C55CA4_sub_140C55C88(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C56710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    return rax;
}

u64 sub_140C56AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rax = F_140C56710_sub_140C56AD0(rcx, rdx, r8, r9);
    rsi = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r14 = (u64)(0x7fffffffffffffffULL);
    rbx = (u64)(rax);
    rdi = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_140C56B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C56B80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C56B80;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C21018));
    rax = F_14020ACA0_sub_140C56B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(rax);
    rax = (u64)(rcx + rdx*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C56BF6;
    L_140C56BE0:;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rdx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C56BE0;
    rcx = (u64)(*(u16*)(rbx));
    L_140C56BF6:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C56C16;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C21018));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C56B80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_140C56C16:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi + rax*8);
    return rax;
}

u64 sub_140C589A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x38);
    *(u8*)(rbp + 0x38) = (u8)(0ULL);
    rcx = (u64)(rax);
    rax = F_1405B8080_sub_140C589A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    r13 = (r13 & ~0xFFULL) | (u8)(6ULL);
    r12 = (u64)(u32)((u32)(rax));
    r12 = (u64)(u32)((((u32)(r12)) >> (2ULL)));
    zf = ((u32)((((u32)(r12)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r12)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (6ULL)));
    zf = ((u8)((((u8)(rax)) << (6ULL))) == 0); sf = ((u8)((((u8)(rax)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x28) = (u8)((u8)(rax));
    goto L_140C58A09;
    rdi = (u64)(u32)(*(u8*)(rbp - 0x28));
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(u32)((u8)(r13));
    *(u8*)(rbp - 0x40) = (u8)(0ULL);
    rdi = (u64)(u32)((((u32)(rdi)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1405B8080_sub_140C589A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp - 0x40));
    r13 = (r13 & ~0xFFULL) | (u8)((((u8)(r13)) - (2ULL)));
    zf = ((u8)((u8)(r13)) == (u8)(2ULL)); cf = ((u8)((u8)(r13)) < (u8)(2ULL)); sf = ((u8)((((u8)(r13)) - (2ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)((u8)(r13));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(r13))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(r13))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(r13))); sf = ((u8)((((u8)(rcx)) - ((u8)(r13)))) >> (7)) & 1; of = 0;
    r12 = (u64)(u32)((u32)(r8));
    r12 = (u64)(u32)((((u32)(r12)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r12)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r12)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((((u32)(r12)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(r12)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r12)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x28) = (u8)((u8)(r8));
    L_140C58A09:;
    rdi = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)(r15);
    rdx = (u64)(u32)((u32)(r12));
    *(u8*)(rbp - 0x27) = (u8)((u8)(r13));
    rsi = (u64)(u32)((u32)(r12));
    rax = F_140C590D0_sub_140C589A0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(r15);
    rax = F_140C59060_sub_140C589A0(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x1fULL)));
    zf = ((u64)(((rsi) + (0x1fULL))) == 0); sf = ((u64)(((rsi) + (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(((rsi) >> (5ULL)));
    zf = ((u64)(((rsi) >> (5ULL))) == 0); sf = ((u64)(((rsi) >> (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C58A40;
    *(u16*)(r15 + 0x20) = (u16)(r14);
    return F_140C58AAD_sub_140C589A0(rcx, rdx, r8, r9);
    L_140C58A40:;
    rax = (u64)(*(u16*)(r15 + 0x20));
    rdx = (u64)(rsi + rsi);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15 + 0x18);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = F_140B70820_sub_140C589A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x38));
    return rax;
}

u64 sub_140C58D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C58D43;
    L_140C58D30:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C58D30;
    L_140C58D43:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x20) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_140C59050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_140C59450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x158);
    *(u16*)(rcx + 0x14) = (u16)(rdx);
    return rax;
}

u64 sub_140C59460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    *(u16*)(rcx + 0x40) = (u16)((u32)(rdx));
    *(u8*)(rcx + 0x54) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x5c) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x60) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x74) = (u16)(rdx);
    *(u8*)(rcx + 0x80) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x84) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x90) = (u16)(rdx);
    *(u16*)(rcx + 0x98) = (u16)(rdx);
    *(u16*)(rcx + 0xa0) = (u16)(rdx);
    *(u16*)(rcx + 0xc0) = (u16)(rdx);
    *(u16*)(rcx + 0xc8) = (u16)(rdx);
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    *(u16*)(rcx + 0xb0) = (u16)(xmm[0]);
    *(u8*)(rcx + 0xd0) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_140C59540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x2a8918966000002));
    return rax;
}

u64 sub_140C59650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    return rax;
}

u64 sub_140C59660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    *(u16*)(rcx + 4) = (u16)(rax);
    rsi = (u64)(u32)((u8)(r9));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C59679(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x49ULL)));
    zf = ((u8)((((u8)(rax)) | (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_140C59860_sub_140C59679(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)((u32)(rbx));
    rcx = (u64)(r15 + 0x30);
    return rax;
}

u64 sub_140C59830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 4) = (u16)(rax);
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C59860_sub_140C59830(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_140C59B00(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsi = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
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
    rax = (u64)(*(u16*)(rdx + 0x18));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C5A720_sub_140C59B00(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x170);
    rcx = (u64)(r14 + 0x170);
    rax = F_140C5A260_sub_140C59B00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x188));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x188) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x190));
    *(u8*)(r14 + 0x190) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x198));
    *(u16*)(r14 + 0x198) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x1a8));
    *(u16*)(r14 + 0x1a8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x1b8));
    *(u16*)(r14 + 0x1b8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x1c0));
    *(u16*)(r14 + 0x1c0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x1d0));
    *(u16*)(r14 + 0x1d0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1e0));
    *(u16*)(r14 + 0x1e0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1e4));
    *(u16*)(r14 + 0x1e4) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x1e8));
    *(u16*)(r14 + 0x1e8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x1f8));
    *(u16*)(r14 + 0x1f8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x200));
    *(u16*)(r14 + 0x200) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x208));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(r14 + 0x208) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C59DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1fc7293ULL) + (cf ? 1 : 0)));
    rax = F_14020AD90_sub_140C59DC0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(r15);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C59E28;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (r14)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x60));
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
    L_140C59E28:;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rax = (u64)(rcx);
    *(u16*)(rsi + 8) = (u16)(r15);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    rbp = (u64)(((rbp) << (6ULL)));
    zf = ((u64)(((rbp) << (6ULL))) == 0); sf = ((u64)(((rbp) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C59E5D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C59EC8;
    L_140C59E5D:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21058));
    rcx = (u64)((u64)(&g_rip_142C21059));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C59E96;
    L_140C59E80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C59E80;
    L_140C59E96:;
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C21058));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C59DC0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140C59EC8:;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C59EFC;
    L_140C59ED0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x40);
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C59ED0;
    L_140C59EFC:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_140C5A0DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdx - 0x30) = (u16)(((*(u16*)(rdx - 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C5A646(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_140C5A646(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21088));
    return rax;
}

u64 sub_140C5A660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C5A686;
    L_140C5A670:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C5A670;
    L_140C5A686:;
    rcx = (u64)(rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C21088));
    rax = F_14020ACA0_sub_140C5A660(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r10 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    r9 = (u64)(rdx + rcx*4);
    return rax;
}

u64 sub_140C5A8CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_140C5A940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    return rax;
}

u64 sub_140C5B2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_140C5F7C0_sub_140C5B2F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    *(u16*)(rbx + 0xe8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xec));
    *(u16*)(rbx + 0xec) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xf0));
    return rax;
}

u64 sub_140C5B800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C5B800(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C5B800(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140C5B830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C5B830(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x14) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C5B830(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    return rax;
}

u64 sub_140C5B900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc7ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc7ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140C5B900(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C5B900(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C5B930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x30) = (u8)(((*(u8*)(rsp + 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C5B930(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(u32)(*(u8*)(rbx + 0x218));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5B967;
    *(u8*)(rbx + 0x218) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_140C5B967:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C5B97B;
    r8 = (u64)(u32)((u8)(rsi));
    rcx = (u64)(rbx + 0x10);
    rdx = (u64)(rdi);
    rax = F_140C5B990_sub_140C5B930(rcx, rdx, r8, r9);
    L_140C5B97B:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140C5B990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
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
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    r13 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140C5B990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5B990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5B990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5B990(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5B990(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(rsi + 0x14) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C5B990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(u32)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (6ULL)));
    zf = ((u8)((((u8)(rax)) >> (6ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (2ULL)));
    zf = ((u8)((((u8)(rcx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 4) = (u8)((u8)(rax));
    r15 = (u64)(u32)((u8)(rcx));
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) + ((u8)(r15))));
    zf = ((u8)((((u8)(r15)) + ((u8)(r15)))) == 0); sf = ((u8)((((u8)(r15)) + ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rsi + 0x1c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5BA5C;
    *(u8*)(rsi + 0x1c) = (u8)((u8)(rax));
    L_140C5BA5C:;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140C5B990(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    return rax;
}

u64 sub_140C5C7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140C5C99C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C5C99C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C5CAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140C5CAE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C5CAE0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C5CB71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8080_sub_140C5CB71(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    r8 = (u64)(u32)((u8)(rdi));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (4ULL)));
    zf = ((u8)((((u8)(rcx)) >> (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (7ULL)));
    zf = ((u8)((((u8)(rcx)) & (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    *(u8*)(rbx + 0x11) = (u8)((u8)(rcx));
    rcx = (u64)(rbx + 0x18);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140C5CBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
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
    r15 = (u64)(rdx);
    r12 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5CBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r12) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5CBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r12 + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5CBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C5CBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r12 + 0x10) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C5CBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(r12 + 0x170);
    return rax;
}

u64 sub_140C5CCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3274b62a) = (u8)(((*(u8*)(rbx - 0x3274b62a)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3274b62a)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3274b62a)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) << (2ULL)));
    zf = ((u8)((((u8)(r14)) << (2ULL))) == 0); sf = ((u8)((((u8)(r14)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140238680_sub_140C5CCE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(r14));
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + ((u8)(r14))));
    zf = ((u8)((((u8)(r14)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(r14)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x169) = (u8)((u8)(rax));
    rdx = (u64)(rbp + 0x40);
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r15);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r12 + 0x16a) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140C5CCE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rsi = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + ((u8)(r14))));
    zf = ((u8)((((u8)(r14)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(r14)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) >> (4ULL)));
    zf = ((u32)((((u32)(rsi)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r14));
    rcx = (u64)(r15);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (4ULL)));
    zf = ((u8)((((u8)(rbx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140C5CCE0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x48));
    r14 = (u64)(r12 + 0x188);
    return rax;
}

u64 sub_140C5CE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140C5CE00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rsi);
    rax = F_140C63B50_sub_140C5CE00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C5CE91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x40) = (u16)((u16)(r13));
    return rax;
}

u64 sub_140C5D360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5D384;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C5D384:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u8*)(rdx + 4));
    *(u8*)(rsi + 4) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rsi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rsi + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x1c));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    { u8 _a = (u8)(*(u8*)(rsi + 0x1c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D3BD;
    *(u8*)(rsi + 0x1c) = (u8)((u8)(rax));
    L_140C5D3BD:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x190));
    { u8 _a = (u8)(*(u8*)(rsi + 0x190)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D3D2;
    *(u8*)(rsi + 0x190) = (u8)((u8)(rax));
    L_140C5D3D2:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x1b8));
    { u8 _a = (u8)(*(u8*)(rsi + 0x1b8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D3E7;
    *(u8*)(rsi + 0x1b8) = (u8)((u8)(rax));
    L_140C5D3E7:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x1cc));
    { u8 _a = (u8)(*(u8*)(rsi + 0x1cc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D3FC;
    *(u8*)(rsi + 0x1cc) = (u8)((u8)(rax));
    L_140C5D3FC:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x1e0));
    { u8 _a = (u8)(*(u8*)(rsi + 0x1e0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D411;
    *(u8*)(rsi + 0x1e0) = (u8)((u8)(rax));
    L_140C5D411:;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140C5D43E;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140C5D42E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5D45A;
    rax = (u64)(u32)(*(u16*)(rdx + 0x1e4));
    *(u16*)(rsi + 0x1e4) = (u16)((u32)(rax));
    goto L_140C5D45A;
    L_140C5D42E:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x1e8));
    *(u16*)(rsi + 0x1e8) = (u16)(xmm[0]);
    goto L_140C5D45A;
    L_140C5D43E:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x1f8));
    *(u16*)(rsi + 0x1f8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x200));
    *(u16*)(rsi + 0x200) = (u16)((u32)(rax));
    L_140C5D45A:;
    rax = (u64)(*(u16*)(rdx + 0x18));
    rcx = (u64)(rsi + 0x20);
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rax = F_140C59C40_sub_140C5D360(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x170);
    rcx = (u64)(rsi + 0x170);
    rax = F_140C5A130_sub_140C5D360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C5D860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5D882;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C5D882:;
    rax = F_140C5D520_sub_140C5D860(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe8));
    *(u16*)(rbx + 0xe8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xec));
    *(u16*)(rbx + 0xec) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xf0));
    *(u16*)(rbx + 0xf0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xf4));
    *(u16*)(rbx + 0xf4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xf8));
    *(u16*)(rbx + 0xf8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xfc));
    *(u16*)(rbx + 0xfc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x100));
    *(u16*)(rbx + 0x100) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x104));
    *(u16*)(rbx + 0x104) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x108));
    *(u16*)(rbx + 0x108) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x330));
    { u8 _a = (u8)(*(u8*)(rbx + 0x330)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5D908;
    *(u8*)(rbx + 0x330) = (u8)((u8)(rax));
    L_140C5D908:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x110));
    rdx = (u64)(rdi + 0x120);
    return rax;
}

u64 sub_140C5D980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5D988;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C5D988:;
    rax = (u64)(rdx + 0x20c);
    r8 = (u64)(rcx + 0x20c);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C5D9D4;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C5D9D4;
    r9 = (u64)(u32)(0x84ULL);
    r8 = (u64)(rcx + rax*4);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    L_140C5D9C0:;
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    *(u16*)(r8) = (u16)((u32)(rax));
    r8 = (u64)(r8 + 4);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C5D9C0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140C5D9D4:;
    rax = (u64)(u32)(4ULL);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(rdx + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140C5DA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C5DAA2;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C5DAA2:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    return rax;
}

u64 sub_140C5DB85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C5DE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax + 2)); *(u8*)(rax + 2) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x240) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x250));
    *(u16*)(rsi + 0x250) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x260));
    *(u16*)(rsi + 0x260) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r14 + 0x268));
    *(u16*)(rsi + 0x268) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C5E1EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rsi + 4));
    rcx = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_140C5E1EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x10);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x40));
    *(u16*)(rbp - 0x10) = (u16)(r15);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rax = F_140A3E5F0_sub_140C5E1EF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsi + 0x1c));
    r13 = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(u32)((u32)(rcx));
    r14 = (u64)(u32)(*(u8*)(rbp - 8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u8*)(rbp - 7));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E250;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + ((u8)(r14))));
    zf = ((u8)((((u8)(r14)) + ((u8)(r14)))) == 0); sf = ((u8)((((u8)(r14)) + ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (r12 & ~0xFFULL) | (u8)(((u8)(r12)) + 1); zf = ((u8)((u8)(r12)) == 0);
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r14)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r14)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(r12));
    *(u8*)(rbp - 8) = (u8)((u8)(r14));
    { u8 _a = (u8)((u8)(r12)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C5E250;
    rdx = (u64)(u32)((u8)(r14));
    rcx = (u64)(r13);
    rax = F_1405B8C70_sub_140C5E1EF(rcx, rdx, r8, r9);
    r12 = (r12 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C5E250:;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x28));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)((u32)(rbx));
    rdx = (u64)(u32)((u8)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C5E27B;
    rcx = (u64)(r13);
    rax = F_1405B8C70_sub_140C5E1EF(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(r13);
    rax = F_1405B8C70_sub_140C5E1EF(rcx, rdx, r8, r9);
    return F_140C5E2D5_sub_140C5E1EF(rcx, rdx, r8, r9);
    L_140C5E27B:;
    rcx = (u64)(u32)((u8)(r12));
    rbx = (u64)(u32)((u8)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(8ULL);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r14)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r14)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r14))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r14)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C5E1EF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    r14 = (u64)(u32)(1ULL);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x48));
    return rax;
}

u64 sub_140C5E610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140C5E610(rcx, rdx, r8, r9);
    rbx = (u64)(rdi + 0xd8);
    r14 = (u64)(u32)(3ULL);
    L_140C5E650:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 4);
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C5E650;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x14));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x1c));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x68));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x98));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x98));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C5E70C;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rax));
    L_140C5E6F0:;
    rdx = (u64)(*(u16*)(rdi + 0x90));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_140C5E610(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C5E6F0;
    L_140C5E70C:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x60));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rbp - 0x10) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E736;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    L_140C5E736:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x84));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E76D;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C5E76D;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C5E610(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C5E76D:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x8c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E7A4;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C5E7A4;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C5E610(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C5E7A4:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x8d));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E7DB;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C5E7DB;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C5E610(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C5E7DB:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0xac));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E812;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C5E812;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C5E610(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C5E812:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0xd0));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E846;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rax));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C5E846;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C5E610(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140C5E846:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140C5E610(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5E936;
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x3c));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x44));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x48));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C5E610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x4c));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x54));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rbp - 0x10) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E8DA;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    L_140C5E8DA:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x5c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E90B;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rax));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C5E90B;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C5E610(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140C5E90B:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140C5E610(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x54)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5E925;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x50));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    L_140C5E925:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x5c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5E936;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x58));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    L_140C5E936:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xd0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5E98C;
    rdx = (u64)(rdi + 0xb0);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0xc0));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0xc4));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0xc8));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xcc));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    L_140C5E98C:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x84)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5EA07;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x6c));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x70));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x80));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rbp - 0x10) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C5E9CE;
    *(u8*)(rbp - 8) = (u8)((u8)(rcx));
    *(u8*)(rbp - 7) = (u8)(1ULL);
    L_140C5E9CE:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140C5E610(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C5EA07;
    xmm[1] = (u64)(*(u16*)(rdi + 0x74));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x78));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x7c));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C5E610(rcx, rdx, r8, r9);
    L_140C5EA07:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140C5F220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1405B8C70_sub_140C5F220(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp - 0x20));
    return F_140C5F27A_sub_140C5F220(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp - 0x20));
    rdi = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((u8)(r12));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(r12))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rdi)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C5F220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x28));
    rcx = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_140C5F250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rbx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140C5F2FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x8efc1fb) = (u8)(((*(u8*)(rbx + 0x8efc1fb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x8efc1fb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x8efc1fb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rdx = (u64)(u32)((u8)(rdi));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C5F327;
    rcx = (u64)(r13);
    rax = F_1405B8C70_sub_140C5F2FE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(r13);
    rax = F_1405B8C70_sub_140C5F2FE(rcx, rdx, r8, r9);
    return F_140C5F381_sub_140C5F2FE(rcx, rdx, r8, r9);
    L_140C5F327:;
    rcx = (u64)(u32)((u8)(r12));
    rbx = (u64)(u32)((u8)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_140C5F340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r13);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rsi))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C5F340(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)(1ULL);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(u32)((u8)(rbx));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x28));
    rsi = (rsi & ~0xFFULL) | (u8)(((u8)(rsi)) - 1); zf = ((u8)((u8)(rsi)) == 0);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rdi)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rdi)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r12));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rdi))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8C70_sub_140C5F340(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & ((u8)(rsi))));
    zf = ((u8)((((u8)(rbx)) & ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rbx)) & ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u8)(rbx));
    *(u8*)(rbp - 0x20) = (u8)((u8)(rbx));
    return rax;
}

u64 sub_140C5F4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140C5F4B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x228));
    rcx = (u64)(r15);
    rax = F_1405B8D10_sub_140C5F4B0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r14 + 0x22c));
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140C5F4B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x230));
    rcx = (u64)(r15);
    rax = F_1405B8D10_sub_140C5F4B0(rcx, rdx, r8, r9);
    r12 = (u64)((long long)(short)(*(u16*)(r14 + 0x210)));
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C5F528;
    rsi = (u64)(u32)((u32)(rdi));
    L_140C5F500:;
    rbx = (u64)(*(u16*)(r14 + 0x208));
    rcx = (u64)(r15);
    rdx = (u64)(u32)(*(u16*)(rbx + rsi*4));
    rax = F_1405B8D10_sub_140C5F4B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + rsi*4 + 2));
    rcx = (u64)(r15);
    rax = F_1405B8D10_sub_140C5F4B0(rcx, rdx, r8, r9);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C5F500;
    L_140C5F528:;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x220));
    rcx = (u64)(rbp - 0x28);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x28));
    *(u16*)(rbp - 0x28) = (u16)(r15);
    *(u16*)(rbp - 0x20) = (u16)((u16)(rdi));
    rax = F_140A3E5F0_sub_140C5F4B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x28);
    rax = F_140A3D480_sub_140C5F4B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C5F561(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsi + 0x28c));
    rcx = (u64)(r15);
    rax = F_1405B8E50_sub_140C5F561(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C5FA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x49000001ULL);
    rdx = (u64)(u32)(rsi + 0x188);
    *(u8*)(rsi + 0x168) = (u8)((u8)(rax));
    rcx = (u64)(rsi + 0x188);
    xmm[0] = (u64)(*(u16*)(r14 + 0x170));
    *(u16*)(rsi + 0x170) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(r14 + 0x180));
    return rax;
}

u64 sub_140C61890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x30) = (u8)(((*(u8*)(rsp + 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C61890(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C62AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x3aULL)));
    zf = ((u32)((((u32)(rax)) >> (0x3aULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x3aULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C62AF4;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C62AF4:;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C62AE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C62AE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C62AE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C63A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C210B9));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C210B8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C63A76;
    L_140C63A60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C63A60;
    L_140C63A76:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C210B8));
    return rax;
}

u64 sub_140C63AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rsi = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    rax = (u64)(r10 + rcx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C63ADA;
    L_140C63AC0:;
    xmm[0] = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C63AC0;
    r10 = (u64)(*(u16*)(rdi));
    L_140C63ADA:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C63AFD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C210B8));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C63AA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C63AFD:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140C63BF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 3) = (u8)((((u8)(*(u8*)(rax + 3)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax + 3)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rax + 0x3b) = (u16)((((u16)(*(u16*)(rax + 0x3b)) >> ((0xd3ULL) & 15)) | ((u16)(*(u16*)(rax + 0x3b)) << ((16 - ((0xd3ULL) & 15)) & 15))));
    return rax;
}

u64 sub_140C63D6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8080_sub_140C63D6F(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsi + 9));
    rdx = (u64)(u32)(*(u8*)(rsp + 0x58));
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_140C648E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x56) = (u8)(((*(u8*)(rcx + rcx*4 + 0x56)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x56)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x56)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x23) = (u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140C64CFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rbx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    return rax;
}

u64 sub_140C64EA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x56) = (u8)(((*(u8*)(rcx + 0x56)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140C64EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + 0x3b) = (u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x4d) = (u8)(((*(u8*)(rdi + 0x4d)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x4d)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x4d)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdx + rdx*4);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx + rdx*4);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140C64EC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_140C6528C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x18ec8348ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)((u16)(rax));
    return rax;
}

u64 sub_140C654AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rcx + 0x2a8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x2b8) = (u16)(rax);
    return rax;
}

u64 sub_140C65674(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x2c) = (u16)(rax);
    *(u16*)(rcx + 0x34) = (u16)(rax);
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C658D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xb048100fa042110f));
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
    return rax;
}

u64 sub_140C65B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65B20(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140C65E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r14 + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x3c) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140C65E60(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x50);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65E60(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C65E60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    return rax;
}

u64 sub_140C65E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x60) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(r14 + 0x68);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x64) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140C65E90(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x78);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65E90(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x88);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65E90(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x98);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65E90(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0xa8);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65E90(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0xb8);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65E90(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140C65F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x40) = (u8)(((*(u8*)(rbp + 0x40)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(r14 + 0xc8) = (u16)(xmm[0]);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xcc) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xd0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xd4) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xd8) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xdc) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xe0) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xe4) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xe8) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xec) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xf0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xf4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xf8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xfc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(r14 + 0x100) = (u16)((u32)(rax));
    rdx = (u64)(r14 + 0x108);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65F10(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x118);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65F10(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x128);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C65F10(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x138) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x13c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x140) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x144) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x148) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rbx = (u64)(r14 + 0x2a8);
    r15 = (u64)(u32)(2ULL);
    *(u16*)(r14 + 0x14c) = (u16)(xmm[0]);
    rsi = (u64)(u32)((u32)(r15));
    L_140C66190:;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C66190;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C65F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C667E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402AA370_sub_140C667E0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x30);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140C667E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C667E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C66810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C66810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x44) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C66810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C66810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x4c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C66810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x50) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C66810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x628) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C66810(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x62c) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C67990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C67990:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C67990;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C210E8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C67990(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C679F4;
    L_140C679E0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 0x10);
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C679E0;
    L_140C679F4:;
    *(u16*)(rsi + 0x58) = (u16)(r14);
    rax = (u64)(u32)(*(u16*)(rbp + 0x68));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x6c));
    *(u16*)(rsi + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x70));
    *(u16*)(rsi + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x74));
    *(u16*)(rsi + 0x74) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x78));
    *(u16*)(rsi + 0x78) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C67AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xf2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[0] = (u64)(*(u16*)(rdx + 0xc8));
    *(u16*)(rcx + 0xc8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xd0));
    *(u16*)(rcx + 0xd0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xd4));
    *(u16*)(rcx + 0xd4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xdc));
    *(u16*)(rcx + 0xdc) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xe0));
    *(u16*)(rcx + 0xe0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xe8));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2a0));
    *(u16*)(rsp + 0x60) = (u16)(r12);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    { u8 _a = (u8)(*(u8*)(rcx + 0x2a0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C67B23;
    *(u8*)(rcx + 0x2a0) = (u8)((u8)(rax));
    L_140C67B23:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx + 0x178);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r14 = (u64)(rcx + 0x178);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(0x8000000000000000ULL);
    r13 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x78));
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x88));
    *(u16*)(rcx + 0x88) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x98));
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xa8));
    *(u16*)(rcx + 0xa8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xb8));
    *(u16*)(rcx + 0xb8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xec));
    *(u16*)(rcx + 0xec) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xf0));
    *(u16*)(rcx + 0xf0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xf4));
    *(u16*)(rcx + 0xf4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xf8));
    *(u16*)(rcx + 0xf8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xfc));
    *(u16*)(rcx + 0xfc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x100));
    *(u16*)(rcx + 0x100) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x108));
    *(u16*)(rcx + 0x108) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x118));
    *(u16*)(rcx + 0x118) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x128));
    *(u16*)(rcx + 0x128) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x138));
    *(u16*)(rcx + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x13c));
    *(u16*)(rcx + 0x13c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x140));
    *(u16*)(rcx + 0x140) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x144));
    *(u16*)(rcx + 0x144) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x148));
    *(u16*)(rcx + 0x148) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14c));
    *(u16*)(rcx + 0x14c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x150));
    *(u16*)(rcx + 0x150) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x154));
    *(u16*)(rcx + 0x154) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x158));
    *(u16*)(rcx + 0x158) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x160));
    *(u16*)(rcx + 0x160) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x170));
    *(u16*)(rcx + 0x170) = (u16)((u32)(rax));
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C67DA1;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C67CFA;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(r12 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20248));
    rax = F_14020AD90_sub_140C67AA0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r12);
    L_140C67CFA:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C67D2A;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (r13)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    goto L_140C67DA1;
    L_140C67D2A:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r14 + 8) = (u16)(r12);
    rax = (u64)(rcx);
    r15 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    r15 = (u64)(((r15) << (3ULL)));
    zf = ((u64)(((r15) << (3ULL))) == 0); sf = ((u64)(((r15) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r15 + rbx);
    r15 = (u64)(((long long)(r15) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C67D55;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C67D6D;
    L_140C67D55:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140A971E0_sub_140C67AA0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140C67D6D:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C67D93;
    L_140C67D80:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C67D80;
    L_140C67D93:;
    *(u16*)(r14 + 8) = (u16)(r15);
    rdi = (u64)(0x8000000000000000ULL);
    L_140C67DA1:;
    rbx = (u64)(rbp + 0x190);
    r14 = (u64)(rsi + 0x190);
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C67E69;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C67DD7;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C20218));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C67AA0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r12);
    L_140C67DD7:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C67E07;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (r13)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    goto L_140C67E69;
    L_140C67E07:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r14 + 8) = (u16)(r12);
    rax = (u64)(rcx);
    r15 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    r15 = (u64)(((r15) << (3ULL)));
    zf = ((u64)(((r15) << (3ULL))) == 0); sf = ((u64)(((r15) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r15 + rbx);
    r15 = (u64)(((long long)(r15) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C67E32;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C67E4A;
    L_140C67E32:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140A97170_sub_140C67AA0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140C67E4A:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C67E65;
    L_140C67E52:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C67E52;
    L_140C67E65:;
    *(u16*)(r14 + 8) = (u16)(r15);
    L_140C67E69:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x1a8));
    rbx = (u64)(rbp + 0x288);
    *(u16*)(rsi + 0x1a8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C68B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)(((*(u16*)(rcx + 0x28)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x78));
    *(u16*)(rcx + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x80));
    rdx = (u64)(((rdx) + (0x88ULL)));
    zf = ((u64)(((rdx) + (0x88ULL))) == 0); sf = ((u64)(((rdx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C68CC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C68CC4(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x18));
    return rax;
}

u64 sub_140C68E9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140C68E9D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x60));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C68E9D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C69D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rbx);
    rax = F_1405B8D10_sub_140C69D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 2));
    rcx = (u64)(rbx);
    rax = F_1405B8D10_sub_140C69D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 4));
    rcx = (u64)(rbx);
    rax = F_1405B8D10_sub_140C69D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0xc));
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C69D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0xd));
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C69D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0xe));
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C69D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0xf));
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C69D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x10));
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140C69D50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_140A3E770_sub_140C69D50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x11));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C69E18;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x28));
    rax = (u64)(u32)(*(u8*)(rsp + 0x29));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C69E18;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1405B8C70_sub_140C69D50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C69E18:;
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_140C6A150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0xdc));
    *(u16*)(rcx + 0xdc) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xe0));
    *(u16*)(rcx + 0xe0) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xe8));
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2a0));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2a0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C6A18F;
    *(u8*)(rcx + 0x2a0) = (u8)((u8)(rax));
    L_140C6A18F:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x78));
    *(u16*)(rcx + 0x78) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x88));
    *(u16*)(rcx + 0x88) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x98));
    *(u16*)(rcx + 0x98) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xa8));
    *(u16*)(rcx + 0xa8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0xb8));
    *(u16*)(rcx + 0xb8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0xec));
    *(u16*)(rcx + 0xec) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xf0));
    *(u16*)(rcx + 0xf0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C6A230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xf482) = (u8)(((*(u8*)(rbx + 0xf482)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xf482)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xf482)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf481) = (u8)(((*(u8*)(rcx + 0xf481)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xf481)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf481)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xf882) = (u8)(((*(u8*)(rbx + 0xf882)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xf882)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xf882)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xf881) = (u8)(((*(u8*)(rcx + 0xf881)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xf881)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf881)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0xfc82) = (u8)(((*(u8*)(rbx + 0xfc82)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0xfc82)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xfc82)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0xfc81) = (u8)(((*(u8*)(rcx + 0xfc81)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0xfc81)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xfc81)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x10082) = (u8)(((*(u8*)(rbx + 0x10082)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x10082)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x10082)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x10081) = (u8)(((*(u8*)(rcx + 0x10081)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x10081)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x10081)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x108) = (u8)(((*(u8*)(rdx + 0x108)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x108) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x118));
    *(u16*)(rcx + 0x118) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x128));
    *(u16*)(rcx + 0x128) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x138));
    *(u16*)(rcx + 0x138) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x13c));
    *(u16*)(rcx + 0x13c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x140));
    *(u16*)(rcx + 0x140) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x144));
    *(u16*)(rcx + 0x144) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x148));
    *(u16*)(rcx + 0x148) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14c));
    *(u16*)(rcx + 0x14c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x150));
    *(u16*)(rcx + 0x150) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x154));
    *(u16*)(rcx + 0x154) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x158));
    *(u16*)(rcx + 0x158) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x160));
    *(u16*)(rcx + 0x160) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x170));
    rdx = (u64)(((rdx) + (0x178ULL)));
    zf = ((u64)(((rdx) + (0x178ULL))) == 0); sf = ((u64)(((rdx) + (0x178ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x170) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x178ULL)));
    zf = ((u64)(((rcx) + (0x178ULL))) == 0); sf = ((u64)(((rcx) + (0x178ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A86C80_sub_140C6A230(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x190);
    rcx = (u64)(rbx + 0x190);
    rax = F_140A86AC0_sub_140C6A230(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1a8));
    *(u16*)(rbx + 0x1a8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x1b0));
    *(u16*)(rbx + 0x1b0) = (u16)(rax);
    rdx = (u64)(rdi + 0x288);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1b8));
    rcx = (u64)(rbx + 0x288);
    *(u16*)(rbx + 0x1b8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x1bc));
    *(u16*)(rbx + 0x1bc) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdi + 0x1c8));
    *(u16*)(rbx + 0x1c8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x1d8));
    *(u16*)(rbx + 0x1d8) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1e0));
    *(u16*)(rbx + 0x1e0) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rdi + 0x1e4));
    *(u16*)(rbx + 0x1e4) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdi + 0x1f0));
    *(u16*)(rbx + 0x1f0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x200));
    *(u16*)(rbx + 0x200) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdi + 0x208));
    *(u16*)(rbx + 0x208) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdi + 0x210));
    *(u16*)(rbx + 0x210) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x220));
    *(u16*)(rbx + 0x220) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x228));
    *(u16*)(rbx + 0x228) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x238));
    *(u16*)(rbx + 0x238) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x240));
    *(u16*)(rbx + 0x240) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdi + 0x248));
    *(u16*)(rbx + 0x248) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x258));
    *(u16*)(rbx + 0x258) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdi + 0x260));
    *(u16*)(rbx + 0x260) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x268));
    *(u16*)(rbx + 0x268) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x270));
    *(u16*)(rbx + 0x270) = (u16)(rax);
    return rax;
}

u64 sub_140C6A470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x278));
    *(u16*)(rbx + 0x278) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x280));
    *(u16*)(rbx + 0x280) = (u16)(rax);
    rax = F_140B87F40_sub_140C6A470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x2a0));
    *(u8*)(rbx + 0x2a0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x2a8));
    *(u16*)(rbx + 0x2a8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x2ac));
    *(u16*)(rbx + 0x2ac) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x2b0));
    *(u16*)(rbx + 0x2b0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x2b8));
    return rax;
}

u64 sub_140C6C200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C6C200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u8*)(r14) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C6C200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r14 + 1) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C6C200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rdi + 0x1c))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rdi + 0x1c))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rdi + 0x1c))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rdi + 0x1c)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C6C271;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C6C271:;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rcx = (u64)(r14 + 8);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rax = F_1403EEEE0_sub_140C6C200(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r14 + 0x10)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C6C2B6;
    L_140C6C290:;
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C6C200(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    *(u8*)(rbx + rcx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C6C290;
    L_140C6C2B6:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C6DD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_140C6DDC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(0x3fffffffffffffffULL);
    return rax;
}

u64 sub_140C6DF1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rax*8);
    rdx = (u64)(rax + rcx);
    rsi = (u64)(rcx + rbx*8);
    return rax;
}

u64 sub_140C6EA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C6F3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbp);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbp + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rbp);
    return rax;
}

u64 sub_140C6F7DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xc5ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_140C6F7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx + rdi);
    r9 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rcx + r9*8);
    rax = (u64)(rcx + rax*8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C6F829;
    L_140C6F810:;
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(xmm[0]);
    rdx = (u64)(rdx + 8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C6F810;
    r9 = (u64)(*(u16*)(r14 + 8));
    L_140C6F829:;
    *(u16*)(rsi + 8) = (u16)(r9);
    return F_140C6F8FB_sub_140C6F7F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C6F856;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4C10));
    rax = F_14020AD90_sub_140C6F7F0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140C6F856:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE4C10));
    rcx = (u64)((u64)(&g_rip_142BE4C11));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140C6FA04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbp + 0xc0));
    *(u16*)(rsi + 0xc0) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140C6FA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0xd0) = (u16)(((*(u16*)(rsi + 0xd0)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rbp + 0xd8));
    *(u16*)(rsi + 0xd8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0xe0));
    return rax;
}

u64 sub_140C6FAC2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x114) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x11c));
    *(u16*)(rsi + 0x11c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x120));
    *(u16*)(rsi + 0x120) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x124));
    *(u8*)(rsi + 0x124) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x128));
    *(u16*)(rsi + 0x128) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x12c));
    rdx = (u64)(rbp + 0x140);
    *(u16*)(rsi + 0x12c) = (u16)((u32)(rax));
    rcx = (u64)(rsi + 0x140);
    rax = (u64)(u32)(*(u16*)(rbp + 0x130));
    *(u16*)(rsi + 0x130) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x134));
    *(u16*)(rsi + 0x134) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x138));
    *(u16*)(rsi + 0x138) = (u16)(rax);
    return rax;
}

u64 sub_140C6FD05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x330));
    *(u8*)(rsi + 0x330) = (u8)((u8)(rax));
    { u64 _a = (u64)(r15), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140C701F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140A5B660_sub_140C701F0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x80));
    { u8 _a = (u8)(*(u8*)(rcx + 0x80)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C70219;
    *(u8*)(rcx + 0x80) = (u8)((u8)(rax));
    L_140C70219:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x1c8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x1c8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7022E;
    *(u8*)(rcx + 0x1c8) = (u8)((u8)(rax));
    L_140C7022E:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x80));
    rdx = (u64)(((rdx) + (0x88ULL)));
    zf = ((u64)(((rdx) + (0x88ULL))) == 0); sf = ((u64)(((rdx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x80) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C702D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140A3CDE0_sub_140C702D0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C702D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    return rax;
}

u64 sub_140C70310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x28) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C70310(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0xc) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C70310(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x28));
    return rax;
}

u64 sub_140C704C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0xe8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C704D4;
    *(u8*)(rdi + 0xe8) = (u8)((u8)(rax));
    L_140C704D4:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x10c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C71490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(rbp + 0x28);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    r12 = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140C71490(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x28));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x28)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rdi + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x360)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7150B;
    *(u8*)(rdi + 0x360) = (u8)((u8)(rax));
    L_140C7150B:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C71810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)((u32)(rax)); rax = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0*2 - 0x49) = (u8)(((*(u8*)(rbx + 0*2 - 0x49)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0*2 - 0x49)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0*2 - 0x49)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) | (0ULL)));
    zf = ((u8)(((*(u8*)(rbx)) | (0ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C71855;
    rbx = (u64)(r13);
    L_140C71830:;
    rdx = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)((u32)(r13));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C71810(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xb78));
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C71830;
    L_140C71855:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x3a0)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C71871;
    rcx = (u64)(rdi + 0x368);
    r8 = (u64)(u32)((u8)(r12));
    rdx = (u64)(rsi);
    rax = F_140C5C240_sub_140C71810(rcx, rdx, r8, r9);
    L_140C71871:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x6e0)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7188D;
    rcx = (u64)(rdi + 0x408);
    r8 = (u64)(u32)((u8)(r12));
    rdx = (u64)(rsi);
    rax = F_140C702E0_sub_140C71810(rcx, rdx, r8, r9);
    L_140C7188D:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x6f4)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C71F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    return rax;
}

u64 sub_140C71F8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140C71F8D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C71F8D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    rax = F_1402AA370_sub_140C71F8D(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C71F8D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C71F8D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C720FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140C720FD(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + rbx) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C720FD(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C720FD(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_140C72139(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbx + 0x10);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + rbx + 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C7229F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 9) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C72350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0xc8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7235E;
    *(u8*)(rcx + 0xc8) = (u8)((u8)(rax));
    L_140C7235E:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xe8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xe8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C72373;
    *(u8*)(rcx + 0xe8) = (u8)((u8)(rax));
    L_140C72373:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x10c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x10c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C72388;
    *(u8*)(rcx + 0x10c) = (u8)((u8)(rax));
    L_140C72388:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x268));
    { u8 _a = (u8)(*(u8*)(rcx + 0x268)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C7239D;
    *(u8*)(rcx + 0x268) = (u8)((u8)(rax));
    L_140C7239D:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x2b8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2b8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C723B2;
    *(u8*)(rcx + 0x2b8) = (u8)((u8)(rax));
    L_140C723B2:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x2d0));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2d0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C723C7;
    *(u8*)(rcx + 0x2d0) = (u8)((u8)(rax));
    L_140C723C7:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rdx + 0x5c));
    *(u16*)(rcx + 0x5c) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x64));
    *(u16*)(rcx + 0x64) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x6c));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x70));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x80));
    *(u16*)(rcx + 0x80) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x88));
    rdx = (u64)(((rdx) + (0x90ULL)));
    zf = ((u64)(((rdx) + (0x90ULL))) == 0); sf = ((u64)(((rdx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C7261B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x44));
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x45));
    *(u8*)(rcx + 0x45) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C7263F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C72AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x478) = (u16)(((*(u16*)(rsi + 0x478)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(r14 + 0x488));
    *(u16*)(rsi + 0x488) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r14 + 0x490));
    *(u16*)(rsi + 0x490) = (u16)((u32)(rax));
    rax = F_140C6F620_sub_140C72AD0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x4b0);
    return rax;
}

u64 sub_140C73210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140C73230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0xc));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C73230(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C73230(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x14));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C73230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C73535(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C73559;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C73535(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C73559:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x6c));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C7358D;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C7358D;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C73535(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C7358D:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x88));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C735C4;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C735C4;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C73535(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C735C4:;
    r8 = (u64)(u32)(*(u8*)(rdi + 0xc8));
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_140C74DD7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C74DD7(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsi + rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8E50_sub_140C74DD7(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_140C74DD7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + rbx + 0x20));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C74DD7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + rbx + 0x24));
    return rax;
}

u64 sub_140C74EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_140C74ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rsi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 5));
    *(u8*)(rcx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 6));
    *(u8*)(rcx + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 7));
    *(u8*)(rcx + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 9));
    *(u8*)(rcx + 9) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x24));
    { u8 _a = (u8)(*(u8*)(rcx + 0x24)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F25;
    *(u8*)(rcx + 0x24) = (u8)((u8)(rax));
    L_140C74F25:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x2c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x2c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F31;
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    L_140C74F31:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x34));
    { u8 _a = (u8)(*(u8*)(rcx + 0x34)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F3D;
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    L_140C74F3D:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x3c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x3c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F49;
    *(u8*)(rcx + 0x3c) = (u8)((u8)(rax));
    L_140C74F49:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x44));
    { u8 _a = (u8)(*(u8*)(rcx + 0x44)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F55;
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    L_140C74F55:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x4c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x4c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C74F5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140C74F61;
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    L_140C74F61:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x54));
    { u8 _a = (u8)(*(u8*)(rcx + 0x54)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F6D;
    *(u8*)(rcx + 0x54) = (u8)((u8)(rax));
    L_140C74F6D:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x59));
    { u8 _a = (u8)(*(u8*)(rcx + 0x59)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F79;
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    L_140C74F79:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x60));
    { u8 _a = (u8)(*(u8*)(rcx + 0x60)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F85;
    *(u8*)(rcx + 0x60) = (u8)((u8)(rax));
    L_140C74F85:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x6c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x6c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74F91;
    *(u8*)(rcx + 0x6c) = (u8)((u8)(rax));
    L_140C74F91:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x88));
    { u8 _a = (u8)(*(u8*)(rcx + 0x88)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74FA6;
    *(u8*)(rcx + 0x88) = (u8)((u8)(rax));
    L_140C74FA6:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xc8));
    { u8 _a = (u8)(*(u8*)(rcx + 0xc8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C74FBB;
    *(u8*)(rcx + 0xc8) = (u8)((u8)(rax));
    L_140C74FBB:;
    rax = (u64)(u32)(*(u8*)(rdx + 0xe8));
    return rax;
}

u64 sub_140C750D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0xc0) = (u16)((u32)(rax));
    rcx = (u64)(rsi + 0x118);
    rax = (u64)(u32)(*(u16*)(r14 + 0xc4));
    *(u16*)(rsi + 0xc4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r14 + 0xc8));
    *(u8*)(rsi + 0xc8) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(r14 + 0xd0));
    *(u16*)(rsi + 0xd0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0xe0));
    *(u16*)(rsi + 0xe0) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r14 + 0xe8));
    *(u16*)(rsi + 0xe8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r14 + 0xec));
    *(u16*)(rsi + 0xec) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0xfc));
    *(u16*)(rsi + 0xfc) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r14 + 0x10c));
    return rax;
}

u64 sub_140C75282(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x3dc));
    { u8 _a = (u8)(*(u8*)(rcx + 0x3dc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C75297;
    *(u8*)(rcx + 0x3dc) = (u8)((u8)(rax));
    L_140C75297:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x3e8));
    { u8 _a = (u8)(*(u8*)(rcx + 0x3e8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C752AC;
    *(u8*)(rcx + 0x3e8) = (u8)((u8)(rax));
    L_140C752AC:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x3f2));
    return rax;
}

u64 sub_140C760B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140C77E1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x360)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C77E38;
    *(u8*)(rbx + 0x360) = (u8)((u8)(rax));
    L_140C77E38:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x3a0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C77E50;
    *(u8*)(rbx + 0x3a0) = (u8)((u8)(rax));
    L_140C77E50:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x3b8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C77E68;
    *(u8*)(rbx + 0x3b8) = (u8)((u8)(rax));
    L_140C77E68:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x3d0)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C77E80;
    *(u8*)(rbx + 0x3d0) = (u8)((u8)(rax));
    L_140C77E80:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x3dc)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C77E94;
    *(u8*)(rbx + 0x3dc) = (u8)((u8)(rax));
    L_140C77E94:;
    rdx = (u64)(rbp + 0x28);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C77E1A(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x28));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x28)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x3e8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C77EBF;
    *(u8*)(rbx + 0x3e8) = (u8)((u8)(rax));
    L_140C77EBF:;
    rax = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_140C78936(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C78936(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C78936(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C78936(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    rax = F_1402AA370_sub_140C78936(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C789C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C789C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C789C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C789C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C789C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C790E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140C790FE;
    rax = (u64)((u64)(&g_rip_14284E550));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    L_140C790FE:;
    rax = (u64)((u64)(&g_rip_14284E870));
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    *(u16*)(0x57554068e00a9c45) = (u16)((u32)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r12 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140C79143;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C79143:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rdx = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    return rax;
}

u64 sub_140C79340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_140C79493(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(r11 + 0x448949df) = (u8)(((*(u8*)(r11 + 0x448949df)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 + 0x448949df)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x448949df)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_140C794A0:;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rdi));
    rcx = (u64)(r15);
    rax = F_1405B8080_sub_140C79493(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    *(u8*)(r12 + rbx + 0xfc) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C794A0;
    return rax;
}

u64 sub_140C79640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C79648;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140C79648:;
    rax = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(rcx + 8);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r9 = (u64)(rdx + 8);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    r10 = (u64)(u32)(0x3fULL);
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    r11 = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x4c));
    *(u16*)(rcx + 0x4c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x60));
    *(u16*)(rcx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0xb0));
    *(u16*)(rcx + 0xb0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xb4));
    *(u16*)(rcx + 0xb4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xb8));
    *(u16*)(rcx + 0xb8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r9));
    return rax;
}

u64 sub_140C7A630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (2ULL)));
    zf = ((u8)((((u8)(rbx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r15 + 0x10) = (u8)((u8)(rax));
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r14);
    rax = F_1405B8080_sub_140C7A630(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rax = (u64)(u32)((u8)(rbx));
    r8 = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_140C7AC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140C7AC50(rcx, rdx, r8, r9);
    r13 = (u64)(rbx + 8);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x90) = (u16)(r13);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C7AC80:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r13)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C7AC80;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x80));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E5F0_sub_140C7AC50(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    r12 = (u64)(rbx + 0xc);
    L_140C7ACA4:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(r12 + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C7ACA4;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x80));
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3E5F0_sub_140C7AC50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x10));
    r8 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)(*(u8*)(rsp + 0x28));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u8*)(rsp + 0x29));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140C7AD15;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)(((u8)(r15)) + 1); zf = ((u8)((u8)(r15)) == 0);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(r15));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    { u8 _a = (u8)((u8)(r15)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C7AD15;
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(r8);
    rax = F_1405B8C70_sub_140C7AC50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x20));
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C7AD15:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rbx + 0x38);
    *(u16*)(rsp + 0x98) = (u16)(rax);
    if (zf) goto L_140C7AD31;
    r13 = (u64)(u32)(*(u16*)(rax + 8));
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    goto L_140C7AD34;
    L_140C7AD31:;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C7AD34:;
    r14 = (u64)(u32)(0x10ULL);
    return rax;
}

u64 sub_140C7B510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C7B510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r15);
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C7B510(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(r14);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r15);
    *(u8*)(r14 + 0x34) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140C7B510(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rbp + 0x50));
    rcx = (u64)(r14 + 0x20);
    return rax;
}

u64 sub_140C7B9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(0xea0ea0ea0ea0ea1ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C7BCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x80) = (u16)(((*(u16*)(rdx - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140C7BEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x80) = (u16)(((*(u16*)(rcx - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140C7BF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x53) = (u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rbx - 0x87e);
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx - 0x8e2));
    return rax;
}

u64 sub_140C7C240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0x63c7036cULL);
    return rax;
}

u64 sub_140C7C64A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140C7CA58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsi)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(r14 + 0x10);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    return rax;
}

u64 sub_140C7CAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4aea75c0) = (u16)((*(u16*)(r13 + 0x4aea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4aea75c0)) == 0);
    rcx = (u64)(u32)(rdi*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_140C7CC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x48ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x48ULL)); sf = ((u8)((((u8)(rax)) - (0x48ULL))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    return rax;
}

u64 sub_140C7CFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(r10 + 0xc2);
    r8 = (u64)(u32)(0x500ULL);
    r9 = (u64)(u32)((u32)(r8));
    L_140C7CFE0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7D000;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C7CFE0;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140C7D000:;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(r10 + 0x5c3);
    L_140C7D010:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7D030;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C7D010;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C7D030:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(r10 + 0xac4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(r10 + 0xac8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(r10 + 0xacc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(r10 + 0xad0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(r10 + 0xad4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(r10 + 0xad8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(r10 + 0xadc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_140C7D210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140C7D540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B85E60_sub_140C7D540(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140C7D540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rsi);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    rax = F_1402AA370_sub_140C7D540(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B81C0_sub_140C7D540(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140C7D5A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    if (!zf) goto L_140C7D5C1;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi + 0x40);
    rdx = (u64)(rsi);
    rax = F_140B9AAC0_sub_140C7D5A8(rcx, rdx, r8, r9);
    L_140C7D5C1:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C7D620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x1e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1e0ULL)); cf = ((u64)(rsp) < (u64)(0x1e0ULL)); sf = ((u64)(((rsp) - (0x1e0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1427903C8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(u32)((u8)(rdx));
    *(u16*)(r14 + 0x18) = (u16)((u32)(rcx));
    rsi = (u64)(r14 + 0x38);
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(r14 + 0x28) = (u16)(rcx);
    return rax;
}

u64 sub_140C7D9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + rax) = (u8)(((*(u8*)(r8 + rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r8 + rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r8 + rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rcx = (u64)(r9);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = F_1402AA370_sub_140C7D9E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140C7D9E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x30) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C7D9E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C7DC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rcx + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(r9);
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(r8 + 8) = (u16)((u32)(r9));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)(r8);
    return rax;
}

u64 sub_140C7DD24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_142790408));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    return rax;
}

u64 sub_140C7DE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142790408));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    *(u16*)(rcx + 0x40) = (u16)(rdx);
    *(u16*)(rcx + 0x48) = (u16)(rdx);
    *(u16*)(rcx + 0x50) = (u16)(rdx);
    *(u16*)(rcx + 0x58) = (u16)(rdx);
    *(u16*)(rcx + 0x60) = (u16)(rdx);
    *(u16*)(rcx + 0x68) = (u16)(rdx);
    *(u16*)(rcx + 0x70) = (u16)(rdx);
    *(u16*)(rcx + 0x78) = (u16)(rdx);
    *(u16*)(rcx + 0x80) = (u16)(rdx);
    *(u16*)(rcx + 0x88) = (u16)(rdx);
    *(u16*)(rcx + 0x90) = (u16)(rdx);
    return rax;
}

u64 sub_140C7DE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x20) = (u8)((u8)(rdx));
    rdx = (u64)(r9);
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    *(u16*)(rcx + 0x10) = (u16)(r10);
    *(u16*)(rbp + 0x40) = (u16)(r10);
    *(u16*)(rbp + 0x48) = (u16)(r10);
    *(u16*)(rbp + 0x50) = (u16)(r10);
    *(u16*)(rbp + 0x58) = (u16)(r10);
    *(u16*)(rbp + 0x60) = (u16)(r10);
    *(u16*)(rbp + 0x68) = (u16)(r10);
    *(u16*)(rbp + 0x70) = (u16)(r10);
    *(u16*)(rbp + 0x78) = (u16)(r10);
    *(u16*)(rbp + 0x80) = (u16)(r10);
    *(u16*)(rbp + 0x88) = (u16)(r10);
    *(u16*)(rbp + 0x90) = (u16)(r10);
    *(u16*)(rbp + 0x98) = (u16)(r10);
    *(u8*)(rbp + 0x21) = (u8)((u8)(r8));
    rax = F_140A3CDE0_sub_140C7DE90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rbp + 0x40);
    rdx = (u64)(rbx);
    rax = F_140A3CDE0_sub_140C7DE90(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rbp + 0x58);
    rax = F_140C6F3F0_sub_140C7DE90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C7E000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rax = F_1406DA310_sub_140C7E000(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x48));
    return rax;
}

u64 sub_140C7E070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    xmm[0] = (u64)(*(u16*)(rdi + 0x5c));
    *(u16*)(rbx + 0x5c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x6c));
    *(u16*)(rbx + 0x6c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x7c));
    *(u16*)(rbx + 0x7c) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdi + 0x8c));
    *(u8*)(rbx + 0x8c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8d));
    *(u8*)(rbx + 0x8d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8e));
    *(u8*)(rbx + 0x8e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8f));
    *(u8*)(rbx + 0x8f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x90));
    *(u8*)(rbx + 0x90) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C7EA91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_140C7EC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140C7ECD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsp));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C7ED93;
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rcx + r8);
    r8 = (u64)(r9);
    rax = F_140C7C6D0_sub_140C7ECD6(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi + 8));
    r12 = (u64)(rax);
    rax = (u64)(*(u16*)(r15 + 8));
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(rax);
    rbx = (u64)(((rbx) + (*(u16*)(r15))));
    zf = ((u64)(((rbx) + (*(u16*)(r15)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r15)))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) << (5ULL)));
    zf = ((u64)(((r13) << (5ULL))) == 0); sf = ((u64)(((r13) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (*(u16*)(r15))));
    zf = ((u64)(((r13) + (*(u16*)(r15)))) == 0); sf = ((u64)(((r13) + (*(u16*)(r15)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C7ED8A;
    rdi = (u64)(r12 + 0x10);
    r12 = (u64)(((r12) - (rbx)));
    zf = ((u64)(r12) == (u64)(rbx)); cf = ((u64)(r12) < (u64)(rbx)); sf = ((u64)(((r12) - (rbx))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C7ED30:;
    rcx = (u64)(r12 + rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7ED79;
    rax = (u64)(u32)(*(u16*)(rbx));
    r14 = (u64)(rbx + 0x10);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 4));
    *(u8*)(rdi - 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdi - 8) = (u16)((u32)(rax));
    *(u16*)(rdi) = (u16)(rbp);
    *(u16*)(rdi + 8) = (u16)((u32)(rbp));
    *(u8*)(rdi + 0xc) = (u8)((u8)(rbp));
    { u64 _a = (u64)(r14), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C7ED79;
    rcx = (u64)(rdi);
    rax = F_1423635C0_sub_140C7ECD6(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7ED79;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rdi);
    rax = F_142363660_sub_140C7ECD6(rcx, rdx, r8, r9);
    L_140C7ED79:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C7ED30;
    rax = (u64)(*(u16*)(r15 + 8));
    L_140C7ED8A:;
    *(u16*)(rsi + 8) = (u16)(rax);
    return F_140C7EEAB_sub_140C7ECD6(rcx, rdx, r8, r9);
    L_140C7ED93:;
    rdx = (u64)(r9 + r8);
    rcx = (u64)(r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rax = F_140C2B7A0_sub_140C7ECD6(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C7EDC6;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbp - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20C18));
    rax = F_14020AD90_sub_140C7ECD6(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140C7EDC6:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20C18));
    rdx = (u64)((u64)(&g_rip_142C20C19));
    rcx = (u64)(*(u16*)(r15 + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7EDF7;
    L_140C7EDE2:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rdx = (u64)(rdx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C7EDE2;
    L_140C7EDF7:;
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20C18));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C7ECD6(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r15));
    return rax;
}

u64 sub_140C7EE19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rdi));
    r13 = (u64)(rax);
    rcx = (u64)(*(u16*)(r15 + 8));
    r12 = (u64)(rcx);
    r12 = (u64)(((r12) << (5ULL)));
    zf = ((u64)(((r12) << (5ULL))) == 0); sf = ((u64)(((r12) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C7EE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(rax + 0x10);
    L_140C7EE35:;
    rcx = (u64)(rbx - 0x10);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7EE7E;
    rax = (u64)(u32)(*(u16*)(rdi));
    r14 = (u64)(rdi + 0x10);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 4));
    *(u8*)(rbx - 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx - 8) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)((u32)(rbp));
    *(u8*)(rbx + 0xc) = (u8)((u8)(rbp));
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C7EE7E;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140C7EE30(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C7EE7E;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140C7EE30(rcx, rdx, r8, r9);
    L_140C7EE7E:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C7EE35;
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r13);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140C7F2C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((long long)(i32)((u32)(rbx)));
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    return rax;
}

u64 sub_140C7F65A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x340));
    *(u8*)(rbx + 0x340) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C7F670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x341) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x342));
    *(u8*)(rbx + 0x342) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x343));
    *(u8*)(rbx + 0x343) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x344));
    *(u8*)(rbx + 0x344) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x345));
    *(u8*)(rbx + 0x345) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x346));
    *(u8*)(rbx + 0x346) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x347));
    *(u8*)(rbx + 0x347) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x348));
    *(u8*)(rbx + 0x348) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x349));
    *(u8*)(rbx + 0x349) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x34a));
    *(u8*)(rbx + 0x34a) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C7F880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rbp)); rbp = (u64)(u32)(*(u16*)(rdx + 3)); *(u16*)(rdx + 3) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x36a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x36b));
    return rax;
}

} // namespace wow
