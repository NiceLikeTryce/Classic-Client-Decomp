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

} // namespace wow
