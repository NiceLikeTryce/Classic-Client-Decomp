#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_140C213D0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x17f0);
    }
    return self;
}

extern void T_sub_140C21DF0();
void sub_140C21DF0() { T_sub_140C21DF0(); }

extern void T_sub_140C39A60();
void sub_140C39A60() { T_sub_140C39A60(); }

extern void T_sub_140C39EA0(void*, void*);
bool sub_140C39EA0(u8* d, u8* s) { *reinterpret_cast<u32*>(d) = *reinterpret_cast<u32*>(s); *reinterpret_cast<u32*>(d + 4) = *reinterpret_cast<u32*>(s + 4); *reinterpret_cast<u64*>(d + 0x20) = *reinterpret_cast<u64*>(s + 0x20); *reinterpret_cast<u32*>(d + 0x28) = *reinterpret_cast<u32*>(s + 0x28); *reinterpret_cast<u32*>(d + 0x2c) = *reinterpret_cast<u32*>(s + 0x2c); *reinterpret_cast<u64*>(d + 0x30) = *reinterpret_cast<u64*>(s + 0x30); T_sub_140C39EA0(d + 8, s + 8); return true; }

extern void T_sub_140C171B0(void*, void*, u32);
bool sub_140C171B0(u8* a, u8* b) { *reinterpret_cast<u32*>(a + 0x20) = *reinterpret_cast<u32*>(b + 0x20); u8 f = b[0x24]; a[0x24] = f; if (f) T_sub_140C171B0(a + 0x28, b + 0x28, 0x1350); return true; }

extern void A_sub_140C04190(void*, u8*); u8 sub_140C04190(u8* p, u8* d) { u8 b = 0; A_sub_140C04190(d, &b); *p = b; return *reinterpret_cast<u32*>(d + 0x1c) <= *reinterpret_cast<u32*>(d + 0x18); }

u8 sub_140C134F0(u32 x) { return (u32)(x - 0x290e) <= 0x12; }


extern u8 vt_sub_140C1E8A0; extern void A_sub_140C1E8A0(void*); u8* sub_140C1E8A0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &vt_sub_140C1E8A0; A_sub_140C1E8A0(p + 0x20); p[0x23c9] = 0; *reinterpret_cast<u64*>(p + 0x2830) = 0; return p; }


extern void A_sub_140C16E20(u8*, u8*); u8 sub_140C16E20(u8* p, u8* q) { A_sub_140C16E20(p + 0x20, q + 0x20); u8* dst = p + 0x38; u8* src = q + 0x38; u64 n = 0x3f; while (1) { u8 c = *src++; *dst++ = c; if (!c) break; if (--n == 0) { *dst = 0; break; } } return 1; }

extern u8 A_sub_140C1A110(u8*); u8 sub_140C1A110(u8* p) { if (*reinterpret_cast<u32*>(p + 0x38) != 0 && *reinterpret_cast<u32*>(p + 0x38) != 1) return 0; i32 n = *reinterpret_cast<i32*>(p + 8); for (i32 i = 0; i < n; ++i) if (!A_sub_140C1A110(*reinterpret_cast<u8**>(p) + ((long long)i << 7))) return 0; return 1; }

struct E_sub_140C2D7F0 { u8 p[1200]; };
long long sub_140C2D7F0(E_sub_140C2D7F0* c, E_sub_140C2D7F0* d) { return d - c; }

struct E_sub_140C30110 { u8 p[0x4b0]; };
void F1_sub_140C30110(E_sub_140C30110*, E_sub_140C30110*, long long);
E_sub_140C30110* sub_140C30110(E_sub_140C30110* c, E_sub_140C30110* d, E_sub_140C30110* r8) {
    long long sz = (d - c) * sizeof(E_sub_140C30110);
    F1_sub_140C30110(r8, c, sz);
    return (E_sub_140C30110*)((u8*)r8 + sz);
}

u64 F_1405B8080_sub_140C00440(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C01680(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140C01680(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C01680(u64, u64, u64, u64);
u64 F_140BFDF30_sub_140C01F80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C023B0(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140C023B0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C04070(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C04070(u64, u64, u64, u64);
u64 F_140B70820_sub_140C04070(u64, u64, u64, u64);
u64 F_140C0FC50_sub_140C04070(u64, u64, u64, u64);
u64 F_140BFF860_sub_140C04390(u64, u64, u64, u64);
u64 F_140C07280_sub_140C04390(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C04D00(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C04D00(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C04D00(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C05809(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C08710(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C08710(u64, u64, u64, u64);
u64 F_140C49C90_sub_140C08710(u64, u64, u64, u64);
u64 F_140C49E00_sub_140C08710(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140C09080(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C09080(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C09080(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C09B80(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C09B80(u64, u64, u64, u64);
u64 F_1406DA640_sub_140C0DCD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C1030E(u64, u64, u64, u64);
extern u8 g_rip_142C208E0;
extern u8 g_rip_142BE6C68;
u64 F_14020AD90_sub_140C13B77(u64, u64, u64, u64);
u64 F_1409BD300_sub_140C13B77(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140C13B77(u64, u64, u64, u64);
extern u8 g_rip_142BED818;
u64 F_14020AD90_sub_140C13C69(u64, u64, u64, u64);
u64 F_1406DA420_sub_140C13C69(u64, u64, u64, u64);
u64 F_140C1AB30_sub_140C13C69(u64, u64, u64, u64);
u64 F_140C1AC30_sub_140C13C69(u64, u64, u64, u64);
extern u8 g_rip_1425F36C0;
extern u8 g_rip_14278F720;
extern u8 g_rip_14278F740;
u64 F_140254380_sub_140C14690(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C14690(u64, u64, u64, u64);
u64 F_140C1BCB0_sub_140C14690(u64, u64, u64, u64);
extern u8 g_rip_14278F7E0;
u64 F_1405B8080_sub_140C15060(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C15550(u64, u64, u64, u64);
u64 F_140B96240_sub_140C15550(u64, u64, u64, u64);
u64 F_1423635C0_sub_140C15B10(u64, u64, u64, u64);
u64 F_142363660_sub_140C15B10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C17430(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C175E0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C175E0(u64, u64, u64, u64);
u64 F_140B98F50_sub_140C179E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C17A90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C17A90(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C17A90(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C17CD0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C17D20(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C17D20(u64, u64, u64, u64);
u64 F_140BE67A0_sub_140C17D20(u64, u64, u64, u64);
u64 F_1405B7E40_sub_140C18E50(u64, u64, u64, u64);
u64 F_140C15D20_sub_140C18E50(u64, u64, u64, u64);
u64 F_140C1A0E7_sub_140C1A0F0(u64, u64, u64, u64);
u64 F_1406DA640_sub_140C1C0B0(u64, u64, u64, u64);
u64 F_140C1B0E0_sub_140C1C0B0(u64, u64, u64, u64);
u64 F_140C493E0_sub_140C1C0B0(u64, u64, u64, u64);
u64 F_140C29AA0_sub_140C1CC20(u64, u64, u64, u64);
u64 F_140BDE5B0_sub_140C1CFD3(u64, u64, u64, u64);
u64 F_140C29AA0_sub_140C1D420(u64, u64, u64, u64);
u64 F_140C29E90_sub_140C1D420(u64, u64, u64, u64);
extern u8 g_rip_14278F880;
u64 F_140C22450_sub_140C1DEE0(u64, u64, u64, u64);
u64 F_140BDC050_sub_140C1E610(u64, u64, u64, u64);
extern u8 g_rip_14278DB30;
u64 F_140A9C7B0_sub_140C1E630(u64, u64, u64, u64);
u64 F_140C493E0_sub_140C1E630(u64, u64, u64, u64);
u64 F_140BDC020_sub_140C1E8E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C1EA00(u64, u64, u64, u64);
u64 F_140C2A970_sub_140C1EA00(u64, u64, u64, u64);
extern u8 g_rip_14278F8E0;
u64 F_1402AA370_sub_140C1F303(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C1F303(u64, u64, u64, u64);
extern u8 g_rip_14278D350;
u64 F_1402AA370_sub_140C1F420(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C1F420(u64, u64, u64, u64);
u64 F_140C29E90_sub_140C206FD(u64, u64, u64, u64);
extern u8 g_rip_142C20908;
extern u8 g_rip_142C20930;
u64 F_140209E60_sub_140C211A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C211A0(u64, u64, u64, u64);
u64 F_140A5B660_sub_140C21E00(u64, u64, u64, u64);
u64 F_140C220E0_sub_140C22030(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C22A00(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C22AB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C22AB0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C22AB0(u64, u64, u64, u64);
u64 F_140C49850_sub_140C22AB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C23620(u64, u64, u64, u64);
u64 F_140B3B980_sub_140C23620(u64, u64, u64, u64);
u64 F_140C2ABB0_sub_140C23620(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C23720(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C23720(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C23A00(u64, u64, u64, u64);
extern u8 g_rip_142C20880;
extern u8 g_rip_142C208B0;
u64 F_14020AD90_sub_140C29EA0(u64, u64, u64, u64);
u64 F_140AD8570_sub_140C2BC0A(u64, u64, u64, u64);
u64 F_140C81350_sub_140C2BC0A(u64, u64, u64, u64);
u64 F_140C81360_sub_140C2BC0A(u64, u64, u64, u64);
u64 F_140AC8E70_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140AD0F10_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C2B900_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C7CE70_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C7D9A0_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C81310_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C81380_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C813D0_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C81410_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C81480_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C81570_sub_140C2BC60(u64, u64, u64, u64);
u64 F_140C7D510_sub_140C2BDAB(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
u64 F_140254380_sub_140C3093A(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3093A(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3093A(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140C3093A(u64, u64, u64, u64);
extern u8 g_rip_14278D430;
extern u8 g_rip_14278FC90;
u64 F_140C3A6E0_sub_140C30E60(u64, u64, u64, u64);
extern u8 g_rip_14278E070;
extern u8 g_rip_14278D4B0;
extern u8 g_rip_14278FC70;
u64 F_1402AA370_sub_140C32170(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C32170(u64, u64, u64, u64);
u64 F_140C493E0_sub_140C32170(u64, u64, u64, u64);
extern u8 g_rip_14278D890;
extern u8 g_rip_14278FC50;
u64 F_140C3C750_sub_140C332F0(u64, u64, u64, u64);
extern u8 g_rip_14278D510;
u64 F_1402AA370_sub_140C33740(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C33740(u64, u64, u64, u64);
u64 F_140C2D830_sub_140C348BB(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C3A3F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3A3F0(u64, u64, u64, u64);
u64 F_141C45610_sub_140C3A3F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3AAE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3AAE0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C3AAE0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C3B980(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3B980(u64, u64, u64, u64);
u64 F_140B800F0_sub_140C3B980(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C3BCF0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3BCF0(u64, u64, u64, u64);
u64 F_140B800F0_sub_140C3BCF0(u64, u64, u64, u64);
u64 F_140C49850_sub_140C3BCF0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3C240(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3C240(u64, u64, u64, u64);
u64 F_140C465F0_sub_140C3C240(u64, u64, u64, u64);
u64 F_141C45610_sub_140C3C240(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3C2EB(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3D4D3(u64, u64, u64, u64);
u64 F_140C46820_sub_140C3D4D3(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3D510(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3D510(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C3D510(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C3DBF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3DBF0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140C3DBF0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3E330(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3E330(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C3E330(u64, u64, u64, u64);
extern u8 g_rip_142C20F18;
u64 F_14020AD90_sub_140C3F560(u64, u64, u64, u64);
u64 F_140C2D680_sub_140C3F560(u64, u64, u64, u64);
u64 F_140C44910_sub_140C3F560(u64, u64, u64, u64);

u64 sub_140C00440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r15);
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x20) = (u8)((u8)(r14));
    rax = F_1405B8080_sub_140C00440(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rsi = (u64)(rdi + 0x11);
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C01680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 4) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C01680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rbx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) & (*(u16*)(rsi))));
    zf = ((u32)((((u32)(rsi)) & (*(u16*)(rsi)))) == 0); sf = ((u32)((((u32)(rsi)) & (*(u16*)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x8ce024deULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rcx + 0x6b5daa29) = (u16)(((*(u16*)(rcx + 0x6b5daa29)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rcx + 0x6b5daa29)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x6b5daa29)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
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
    rax = F_1405B8120_sub_140C01680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u16)(rsi));
    rax = F_1405B80D0_sub_140C01680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C01680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rbx + 6) = (u8)((u8)(rax));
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

u64 sub_140C01F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C01F95;
    rcx = (u64)(rsi);
    rax = F_140BFDF30_sub_140C01F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C01F95;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C01F97;
    L_140C01F95:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C01F97:;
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

u64 sub_140C023B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(u32)((u8)(rdi));
    rbx = (u64)(u32)((u8)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C023B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x48));
    rcx = (u64)(u32)(8ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(r14))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(r14))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(r14))); sf = ((u8)((((u8)(rcx)) - ((u8)(r14)))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(rdx*8);
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140C02401;
    rdx = (u64)(u32)((u8)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (3ULL)));
    zf = ((u8)((((u8)(rsi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) + (3ULL)));
    zf = ((u8)((((u8)(r14)) + (3ULL))) == 0); sf = ((u8)((((u8)(r14)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140C02464;
    L_140C02401:;
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C02429;
    rdx = (u64)(rbp + 0x58);
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140C023B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x58));
    r14 = (r14 & ~0xFFULL) | (u8)(3ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (3ULL)));
    zf = ((u8)((((u8)(rsi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140C02464;
    L_140C02429:;
    rcx = (u64)(u32)((u8)(r14));
    rbx = (u64)(u32)((u8)(rsi));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(r12);
    *(u8*)(rbp - 0x20) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C023B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp - 0x20));
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) - (5ULL)));
    zf = ((u8)((u8)(r14)) == (u8)(5ULL)); cf = ((u8)((u8)(r14)) < (u8)(5ULL)); sf = ((u8)((((u8)(r14)) - (5ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rax = (u64)(u32)((u8)(r14));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(r14))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(r14))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(r14))); sf = ((u8)((((u8)(rcx)) - ((u8)(r14)))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rsi)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    L_140C02464:;
    rdi = (rdi & ~0xFFFFULL) | (u16)((((u16)(rdi)) | ((u16)(rdx))));
    zf = ((u16)((((u16)(rdi)) | ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rdi)) | ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)((u16)(rdi));
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C02486;
    rdx = (u64)(rbp + 0x40);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rcx = (u64)(r12);
    rax = F_1405B8080_sub_140C023B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x40));
    L_140C02486:;
    rax = (u64)(u32)(*(u8*)(r15 + 0xc));
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) >> (7ULL)));
    zf = ((u8)((((u8)(rsi)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rsi)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C0249C;
    *(u8*)(r15 + 0xc) = (u8)((u8)(rsi));
    rax = (u64)(u32)((u8)(rsi));
    L_140C0249C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r15 + 6)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C024C2;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u16)(rbx));
    rcx = (u64)(r13);
    rax = F_1405B80D0_sub_140C023B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(r15 + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(r15 + 0xc));
    L_140C024C2:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C024DF;
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u16)(rbx));
    rcx = (u64)(r13);
    rax = F_1405B80D0_sub_140C023B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(r15 + 0xa) = (u16)((u16)(rax));
    L_140C024DF:;
    rax = (u64)(u32)(*(u16*)(r13 + 0x18));
    { u16 _a = (u16)(*(u16*)(r13 + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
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
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(rbp + 0x7fb78838))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(rbp + 0x7fb78838)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(rbp + 0x7fb78838)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(0xe3d1e2cfULL);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rdi + 0x40)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140C04070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14 + 0x18);
    rax = F_140B70820_sub_140C04070(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C04070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsi + 0x1c))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsi + 0x1c))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsi + 0x1c))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsi + 0x1c)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x58));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C04175;
    rcx = (u64)(r14 + 0x30);
    rax = F_140C0FC50_sub_140C04070(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C040D4;
    rbx = (u64)(u32)((u32)(rdi));
    L_140C040B1:;
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C04070(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C040B1;
    L_140C040D4:;
    rbp = (u64)((long long)(short)(*(u16*)(r14 + 0x20)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C04104;
    rbx = (u64)(rdi);
    L_140C040E0:;
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C04070(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C040E0;
    L_140C04104:;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x38)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C0413E;
    rbp = (u64)(rax);
    L_140C04110:;
    rbx = (u64)(*(u16*)(r14 + 0x30));
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rsi);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C04070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x58));
    *(u8*)(rbx + rdi) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C04175;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C04110;
    L_140C0413E:;
    rdx = (u64)(rsp + 0x58);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140C04070(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x58));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x58)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x48) = (u8)((u8)(rax));
    *(u8*)(r14 + 0x49) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    goto L_140C04177;
    L_140C04175:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C04177:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C04390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C04390:;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u8)(r15));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rcx = (u64)(((rcx) + (*(u16*)(r14 + 0x80))));
    zf = ((u64)(((rcx) + (*(u16*)(r14 + 0x80)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14 + 0x80)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C07280_sub_140C04390(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C043CB;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C04390;
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C043CB;
    rcx = (u64)(r14);
    rax = F_140BFF860_sub_140C04390(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C043CB;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C043CD;
    L_140C043CB:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C043CD:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140C047F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C04D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    rax = F_1405B8120_sub_140C04D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C04D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C04D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C04D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C04D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C04D00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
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
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    *(u8*)(rbx + 0x19) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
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
    rsi = (u64)(rcx);
    rdx = (u64)(rcx);
    r13 = (u64)(u32)((u8)(r8));
    rcx = (u64)(rbp);
    rax = F_1402AA370_sub_140C04D00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C05809(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140C05809(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x20)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C0582A;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    L_140C0582A:;
    rax = (u64)(u32)((u8)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C0583E;
    *(u8*)(rbx + 0x38) = (u8)((u8)(rax));
    L_140C0583E:;
    rax = (u64)(u32)((u8)(rdi));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140C073A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C08710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rsi = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140C08710(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(u32)(*(u8*)(rbx + 0x78));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C08758;
    *(u8*)(rbx + 0x78) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_140C08758:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x84)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C08769;
    *(u8*)(rbx + 0x84) = (u8)((u8)(rcx));
    L_140C08769:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C08784;
    r8 = (u64)(u32)((u8)(rsi));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C49E00_sub_140C08710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C0880C;
    L_140C08784:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C08710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x88) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C08710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x8c) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x84)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C087E0;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C08710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    L_140C087E0:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    { u16 _a = (u16)(*(u16*)(rdi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C0880C;
    { u8 _a = (u8)(*(u8*)(rbx + 0x78)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C087FA;
    rcx = (u64)(rbx);
    rax = F_140C49C90_sub_140C08710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C0880C;
    L_140C087FA:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C0880C:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C09080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C09080(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x48));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rdi + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rdi + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rdi + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rdi + 0x1c)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx*4);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C090C8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C090C8:;
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rax = F_1402C8CF0_sub_140C09080(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C09080(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rsi + 8)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 0x18) = (u16)((u32)(rax));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C09129;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(r14);
    L_140C09100:;
    rdx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C09080(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C09100;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_140C09129:;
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
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C09080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_140C094F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C09B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax + 0x20);
    rcx = (u64)(r12);
    *(u16*)(rax + 0x20) = (u16)(rbp);
    rax = F_1405B81C0_sub_140C09B80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xc8));
    rdx = (u64)(rsp + 0xc8);
    rcx = (u64)(r12);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rsp + 0xc8) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140C09B80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r12 + 0x18));
    rdx = (u64)(u32)(*(u16*)(rsp + 0xc8));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r12 + 0x1c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r12 + 0x1c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r12 + 0x1c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r12 + 0x1c)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_140C0C4C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C0C840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C0CA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r15 + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C0DCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rax + rax*8);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C0DD1D;
    L_140C0DCF0:;
    rcx = (u64)(rbx + 0x10);
    rax = F_1406DA640_sub_140C0DCD0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C0DCF0;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C0DD1D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140C0E964(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C0E9BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x68) = (u16)(r14);
    return rax;
}

u64 sub_140C0F148(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(rdx + rdx*2);
    rdx = (u64)(r9);
    rbx = (u64)(((rbx) << (3ULL)));
    zf = ((u64)(((rbx) << (3ULL))) == 0); sf = ((u64)(((rbx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    return rax;
}

u64 sub_140C0FCF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C1030E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140C1030E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C125D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C125E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_140C13200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C208E0));
    return rax;
}

u64 sub_140C134E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C13B77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(r8 + 0x10);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rcx + 0x10);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C13BA0:;
    rax = (u64)(u32)(*(u16*)(rdi - 0x10));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 8));
    *(u8*)(rbx - 8) = (u8)((u8)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C13BDB;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C13BD0;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C13B77(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r14);
    L_140C13BD0:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1409BFFD0_sub_140C13B77(rcx, rdx, r8, r9);
    L_140C13BDB:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rbx + 0x20);
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C13C00;
    rax = F_1409BD300_sub_140C13B77(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(r14);
    L_140C13C00:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    rsi = (u64)(((rsi) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rsi) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rsi) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rsi) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x64));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x68));
    rdi = (u64)(((rdi) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdi) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdi) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdi) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rax = (u64)(rdi - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C13BA0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C13C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C13C69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(r8 + 0x18);
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdi = (u64)(rcx + 0x18);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rdi - 0x18);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C13CA2;
    rcx = (u64)(rsi);
    rax = F_1406DA420_sub_140C13C69(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140C1AC30_sub_140C13C69(rcx, rdx, r8, r9);
    L_140C13CA2:;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C13CD1;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C13CC6;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BED818));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C13C69(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r15);
    L_140C13CC6:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C1AB30_sub_140C13C69(rcx, rdx, r8, r9);
    L_140C13CD1:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C14680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C14690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x54) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r10));
    rax = (u64)((u64)(&g_rip_14278F720));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(r10);
    rax = (u64)((u64)(&g_rip_1425F36C0));
    *(u16*)(rcx + 0x28) = (u16)(r10);
    *(u16*)(rcx + 0x30) = (u16)(r10);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + 8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(r10));
    r8 = (u64)(rcx + 0x10);
    *(u16*)(rdx) = (u16)(r10);
    r9 = (u64)(rcx + 0x14);
    *(u16*)(r9) = (u16)((u32)(r10));
    *(u16*)(rcx + 0x18) = (u16)((u32)(r10));
    *(u16*)(rcx) = (u16)(rax);
    rax = F_140254380_sub_140C14690(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(rdi - 0x72)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdi + 0x20befc7a) = (u16)(((*(u16*)(rdi + 0x20befc7a)) >> (0x57ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x20befc7a)) >> (0x57ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x20befc7a)) >> (0x57ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x89485cf5ULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278F740));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbp = (u64)(r9);
    *(u16*)(rcx + 0x20) = (u16)(rbx);
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C14690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x20);
    rax = F_140C1BCB0_sub_140C14690(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    return rax;
}

u64 sub_140C15060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbp = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278F7E0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C15060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_140C153F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C15550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C15550(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x24) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C15583;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx + 0x28);
    rdx = (u64)(rdi);
    rax = F_140B96240_sub_140C15550(rcx, rdx, r8, r9);
    L_140C15583:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C15A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(r8));
    rax = (u64)(rcx + 0xc);
    r8 = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 8) = (u16)((u32)(r9));
    r9 = (u64)(u32)(0xfa0ULL);
    *(u16*)(rcx) = (u16)((u32)(rdx));
    L_140C15A80:;
    rdx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C15AA0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C15A80;
    *(u8*)(rax) = (u8)((u8)(r9));
    L_140C15AA0:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rcx + 0xfad) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140C15B10(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    r14 = (u64)(((r14) - (rcx)));
    zf = ((u64)(r14) == (u64)(rcx)); cf = ((u64)(r14) < (u64)(rcx)); sf = ((u64)(((r14) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(4ULL);
    L_140C15B40:;
    rdi = (u64)(r14 + rbx);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C15B65;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140C15B10(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C15B65;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140C15B10(rcx, rdx, r8, r9);
    L_140C15B65:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C15B40;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C17430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(r15));
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rdi = (u64)(rax + rbx*8);
    rax = F_1405B8120_sub_140C17430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C175E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    rax = F_1405B8080_sub_140C175E0(rcx, rdx, r8, r9);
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
    rax = F_1405B8080_sub_140C175E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(r14);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(r14));
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140C175E0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x40);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C175E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + r14 + 0x40) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C179E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C179E0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B98F50_sub_140C179E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x44ULL)));
    zf = ((u64)(((rbx) + (0x44ULL))) == 0); sf = ((u64)(((rbx) + (0x44ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C179E0;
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

u64 sub_140C17A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x90) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C17A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x94) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C17A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x98) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C17A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x9c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C17A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xa0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x10) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C17A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xa4) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C17A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rsi + 0x2c);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C17A90(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x2c) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C17CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C17CD0:;
    rbx = (u64)(u32)(*(u16*)(rdi + rsi));
    rdx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r15);
    rax = F_1405B87B0_sub_140C17CD0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + rbx);
    rbp = (u64)(((rbp) + (0x61ULL)));
    zf = ((u64)(((rbp) + (0x61ULL))) == 0); sf = ((u64)(((rbp) + (0x61ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rsi) = (u8)(0ULL);
    rdi = (u64)(rdi + 0x61);
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C17CD0;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x40));
    rdx = (u64)(rsi + 0x40);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r15);
    rax = F_1405B87B0_sub_140C17CD0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x40) = (u8)((u8)(r12));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C17D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140C17D20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C17D20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x24) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C17D86;
    rcx = (u64)(rdi + 0x28);
    r8 = (u64)(u32)((u8)(rsi));
    rdx = (u64)(rbx);
    rax = F_140BE67A0_sub_140C17D20(rcx, rdx, r8, r9);
    L_140C17D86:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140C18E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C18E62;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C18E62:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C15D20_sub_140C18E50(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x38);
    rcx = (u64)(rdi + 0x38);
    rax = F_1405B7E40_sub_140C18E50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140C18F5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x40);
    *(u8*)(r11 + 0xc1) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C18F66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (0x40ULL)));
    zf = ((u64)(((rdx) + (0x40ULL))) == 0); sf = ((u64)(((rdx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x80ULL);
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    return rax;
}

u64 sub_140C1930F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x7d) = (u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x49) = (u16)(((*(u16*)(rcx + 0x49)) << (0x83ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x49)) << (0x83ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x49)) << (0x83ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C1A0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140C1A0E7_sub_140C1A0F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C1A510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C1A514:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x1f41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C1A53D;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C1A514;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C1A53D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1B6BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1B6E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0x8b480000ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (0x8b480000ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (0x8b480000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C1C0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C1C0EA;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(((rcx) << (7ULL)));
    zf = ((u64)(((rcx) << (7ULL))) == 0); sf = ((u64)(((rcx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (7ULL)));
    zf = ((u64)(((rdi) << (7ULL))) == 0); sf = ((u64)(((rdi) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx + rax);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C1C137;
    rbx = (u64)(rdi);
    L_140C1C0D0:;
    rcx = (u64)(rbx);
    rax = F_1406DA640_sub_140C1C0B0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C1C0D0;
    rdi = (u64)(((rdi) - (*(u16*)(r14))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(r14))); cf = ((u64)(rdi) < (u64)(*(u16*)(r14))); sf = ((u64)(((rdi) - (*(u16*)(r14)))) >> (63)) & 1; of = 0;
    rdi = (u64)(((long long)(rdi) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140C1C133;
    L_140C1C0EA:;
    if ((cf || zf)) goto L_140C1C137;
    rcx = (u64)(r14);
    rax = F_140C1B0E0_sub_140C1C0B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14 + 8));
    rsi = (u64)(rdi);
    rsi = (u64)(((rsi) << (7ULL)));
    zf = ((u64)(((rsi) << (7ULL))) == 0); sf = ((u64)(((rsi) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (*(u16*)(r14))));
    zf = ((u64)(((rsi) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (7ULL)));
    zf = ((u64)(((rbx) << (7ULL))) == 0); sf = ((u64)(((rbx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(r14))));
    zf = ((u64)(((rbx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C1C133;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C1C115:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C1C125;
    rcx = (u64)(rbx);
    rax = F_140C493E0_sub_140C1C0B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rbp));
    L_140C1C125:;
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C1C115;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_140C1C133:;
    *(u16*)(r14 + 8) = (u16)(rdi);
    L_140C1C137:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1C870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x8bULL)));
    zf = ((u8)((((u8)(rax)) | (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (*(u16*)(r9 + 0x478b1043))));
    zf = ((u32)((((u32)(r9)) | (*(u16*)(r9 + 0x478b1043)))) == 0); sf = ((u32)((((u32)(r9)) | (*(u16*)(r9 + 0x478b1043)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C1CC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbx + 8);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    *(u16*)(rsi + 0x18) = (u16)(rbp);
    rax = F_140C29AA0_sub_140C1CC20(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C1CEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_140C1CFD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((u8)(rdx));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1780) = (u16)((u32)(rax));
    rax = F_140BDE5B0_sub_140C1CFD3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C1D420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C1D48B;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(r8 + 8);
    L_140C1D450:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbp = (u64)(rbx + 8);
    *(u16*)(rsi) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C1D470;
    rcx = (u64)(rdi);
    rax = F_140C29E90_sub_140C1D420(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_140C29AA0_sub_140C1D420(rcx, rdx, r8, r9);
    L_140C1D470:;
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C1D450;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_140C1D48B:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1DAAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1DC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1DEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278F880));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rax = F_140C22450_sub_140C1DEE0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1E610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDC050_sub_140C1E610(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1E630(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = (u64)((u64)(&g_rip_14278DB30));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_140C493E0_sub_140C1E630(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x40);
    rdx = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(r14 + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u8*)(r14 + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x68));
    *(u8*)(r14 + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    *(u8*)(r14 + 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x78));
    *(u8*)(r14 + 0x3b) = (u8)((u8)(rax));
    *(u16*)(r14 + 0x20) = (u16)((u32)(rbx));
    *(u16*)(r14 + 0x24) = (u16)((u32)(rdi));
    *(u16*)(r14 + 0x28) = (u16)(rsi);
    rax = F_140A9C7B0_sub_140C1E630(rcx, rdx, r8, r9);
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

u64 sub_140C1E8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx + 0x2410);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x23b8) = (u16)(rbp);
    *(u16*)(rcx + 0x23c0) = (u16)(rbp);
    *(u16*)(rcx + 0x23c8) = (u16)(rbp);
    rsi = (u64)(u32)(rbp + 6);
    L_140C1E918:;
    rcx = (u64)(rdi);
    rax = F_140BDC020_sub_140C1E8E0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x88ULL)));
    zf = ((u64)(((rdi) + (0x88ULL))) == 0); sf = ((u64)(((rdi) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C1E918;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x27e0) = (u16)(rbp);
    *(u16*)(rbx + 0x27e8) = (u16)(rbp);
    *(u16*)(rbx + 0x27f0) = (u16)(rbp);
    *(u16*)(rbx + 0x27f8) = (u16)(rbp);
    *(u16*)(rbx + 0x2800) = (u16)(rbp);
    *(u16*)(rbx + 0x2808) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C1EA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x834) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C1EA00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r15 + 0x838);
    rax = F_140C2A970_sub_140C1EA00(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    return rax;
}

u64 sub_140C1EEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140C1F303(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_14278F8E0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u8*)(rcx + 0x31) = (u8)(0ULL);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_140C1F303(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140C1F303(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u8*)(r14 + 0x30) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C1F303(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C1F420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D350));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_140C1F420(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C1F420(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140C20120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140C20126(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140C206FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C20715;
    L_140C20703:;
    rcx = (u64)(rbx + 8);
    rax = F_140C29E90_sub_140C206FD(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C20703;
    L_140C20715:;
    rax = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(*(u16*)(rsi));
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140C20AA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*8);
    return rax;
}

u64 sub_140C211A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140C211D5;
    rcx = (u64)(*(u16*)(rcx + 0x68));
    rdx = (u64)((u64)(&g_rip_142C20908));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C211A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x68) = (u16)(0ULL);
    L_140C211D5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C211FB;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)((u64)(&g_rip_142C20930));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C211A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(0ULL);
    L_140C211FB:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C2120E;
    rdx = (u64)(u32)(0xe48ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140C211A0(rcx, rdx, r8, r9);
    L_140C2120E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C21CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C21CA0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C21CC0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C21CA0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C21CC0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C21E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A5B660_sub_140C21E00(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140C22030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C220E0_sub_140C22030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C22A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C22A00(rcx, rdx, r8, r9);
    *(u8*)(rbx + r13 + 0x162c) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x172c);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x172c));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C22A00(rcx, rdx, r8, r9);
    *(u8*)(rbx + r13 + 0x172c) = (u8)(0ULL);
    rdx = (u64)(rdi);
    rbx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C22A00(rcx, rdx, r8, r9);
    *(u8*)(rbx + r13 + 0x1b2c) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140C22AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = F_1405B81C0_sub_140C22AB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140C22AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140C22AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbp));
    rax = F_1405B8080_sub_140C22AB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    r8 = (u64)(u32)((u8)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(rbx + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3b) = (u8)((u8)(rcx));
    rcx = (u64)(rbx + 0x40);
    *(u8*)(rbx + 0x3a) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C49850_sub_140C22AB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C23620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140C23620(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_140C2ABB0_sub_140C23620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C2366C;
    rdi = (u64)(u32)((u32)(rax));
    L_140C23650:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B3B980_sub_140C23620(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C23650;
    L_140C2366C:;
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

u64 sub_140C23720(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C23720(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C23720(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140C237C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rdi + 0x3c) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C23A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x11dc) = (u16)((u32)(rcx));
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C23A00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x58));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(rbp - 0x10);
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x10) = (u8)(0ULL);
    rdi = (u64)(u32)(rcx*4);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140C23A00(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp - 0x10));
    rax = (u64)(u32)(rbx + rbx);
    rcx = (u64)(u32)((u32)(rsi));
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + ((u8)(rsi))));
    zf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x12dc) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbp + 0x48));
    rax = F_1405B8080_sub_140C23A00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x58));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rsi));
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C24F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx + 0x162c);
    L_140C24F90:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C24FB0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C24F90;
    *(u8*)(rcx) = (u8)((u8)(r10));
    L_140C24FB0:;
    rcx = (u64)(rdi + 0x172c);
    rdx = (u64)(rbx + 0x172c);
    L_140C24FC0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C24FE0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C24FC0;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140C24FE0:;
    rcx = (u64)(rdi + 0x1b2c);
    rdx = (u64)(rbx + 0x1b2c);
    L_140C24FF0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C25010;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C24FF0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C25010:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C25B2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C25F68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    r10 = (u64)(u32)(0x3ffULL);
    rcx = (u64)(rbx + 0xddc);
    r8 = (u64)(u32)((u32)(r10));
    rdx = (u64)(r11 + 0xddc);
    L_140C25F90:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C25FB0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C25F90;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C25FB0:;
    r8 = (u64)(u32)(0xffULL);
    rcx = (u64)(rbx + 0x11dc);
    r9 = (u64)(u32)((u32)(r8));
    rdx = (u64)(r11 + 0x11dc);
    return rax;
}

u64 sub_140C285E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x1cULL)));
    zf = ((u64)(((rcx) + (0x1cULL))) == 0); sf = ((u64)(((rcx) + (0x1cULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140C285F0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C2860B;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C285F0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_140C2860B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C29E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140C29EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    rdi = (u64)(rax + rax*4);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C29EEA;
    L_140C29EC0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C29EE1;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142C208B0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C29EA0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    L_140C29EE1:;
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C29EC0;
    L_140C29EEA:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C29F09;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C20880));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C29EA0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140C29F09:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C2AC83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140C2BC0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140C81350_sub_140C2BC0A(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AD8570_sub_140C2BC0A(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C81360_sub_140C2BC0A(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_140C2BC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_140C7CE70_sub_140C2BC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C81310_sub_140C2BC60(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x158);
    rax = F_140C2B900_sub_140C2BC60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_140C2BC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C81410_sub_140C2BC60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_140C2BC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C813D0_sub_140C2BC60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AD0F10_sub_140C2BC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C81380_sub_140C2BC60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140AC8E70_sub_140C2BC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C81480_sub_140C2BC60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C7D9A0_sub_140C2BC60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C81570_sub_140C2BC60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0xb30ULL)));
    zf = ((u64)(((rsp) + (0xb30ULL))) == 0); sf = ((u64)(((rsp) + (0xb30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C2BDAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rbp + 0xa60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C7D510_sub_140C2BDAB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C2D7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) >> (9ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (9ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (9ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C2D830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140C2E4EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0xd8ULL)));
    zf = ((u64)(((r14) + (0xd8ULL))) == 0); sf = ((u64)(((r14) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (0xd8ULL)));
    zf = ((u64)(((r15) + (0xd8ULL))) == 0); sf = ((u64)(((r15) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C2E5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsi + 4));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6368));
    r15 = (u64)(((r15) << (2ULL)));
    zf = ((u64)(((r15) << (2ULL))) == 0); sf = ((u64)(((r15) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx + r15);
    r15 = (u64)(((long long)(r15) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140C2F57B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x68));
    *(u16*)(rdi + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    return rax;
}

u64 sub_140C30060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3021A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 4));
    *(u8*)(rbx + 0x15) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 5));
    *(u8*)(rbx + 0x16) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140C3093A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x38) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x40) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x44) = (u16)(0xffffffffULL);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(r13));
    rax = F_140254380_sub_140C3093A(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    *(u8*)(rsi + 0x20) = (u8)(1ULL);
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x70) = (u8)((u8)(r13));
    rax = F_1405B8080_sub_140C3093A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x70);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rsi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C3093A(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x50);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x50) = (u16)(r13);
    rcx = (u64)(rbx);
    rax = F_1405B88B0_sub_140C3093A(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x3c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0x50));
    if (zf) goto L_140C309C2;
    rax = (u64)(*(u16*)(rsi + 0x28));
    r9 = (u64)(rsi + 0x3c);
    r8 = (u64)(rsi + 0x38);
    rdx = (u64)(rsi + 0x30);
    rcx = (u64)(rsi + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_140C309C2:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    *(u16*)(rsi + 0x40) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x30) = (u16)(r12);
    *(u16*)(rsi + 0x38) = (u16)((u32)(r13));
    *(u16*)(rsi + 0x3c) = (u16)(0xffffffffULL);
    *(u16*)(rsi + 0x44) = (u16)((u32)(r13));
    return rax;
}

u64 sub_140C309E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140C30C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14278D430));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rcx));
    *(u16*)(rbx) = (u16)(rax);
    return rax;
}

u64 sub_140C30E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278FC90));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rax = F_140C3A6E0_sub_140C30E60(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C31070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278E070));
    *(u16*)(rcx + 0x24) = (u16)((u32)(r8));
    *(u16*)(rcx) = (u16)(rax);
    r8 = (u64)(u32)(0x80ULL);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_140C3117E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0xb9ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    return rax;
}

u64 sub_140C31BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278D4B0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x64) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_140C32170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278FC70));
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x20) = (u16)(rdi);
    *(u16*)(rcx + 0x28) = (u16)(rdi);
    *(u16*)(rcx + 0x64) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) + (0x68ULL)));
    zf = ((u64)(((rcx) + (0x68ULL))) == 0); sf = ((u64)(((rcx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C493E0_sub_140C32170(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x20);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140C32170(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C32170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140C326C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14278D890));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(r9 + 0x30);
    *(u16*)(r9 + 0x18) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_140C32BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_140C32C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C330E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140C332F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rax = F_140C3C750_sub_140C332F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 0x5f))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 0x5f))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 0x5f))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 0x5f)))) >> (31)) & 1; of = 0;
    *(u16*)(rcx - 0x4f) = (u16)(((*(u16*)(rcx - 0x4f)) | ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rcx - 0x4f)) | ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x4f)) | ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(rsp))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(rsp))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(rsp))); sf = ((u32)((((u32)(rsp)) - ((u32)(rsp)))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfeULL)));
    zf = ((u8)((((u8)(rax)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278FC50));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_140C33584(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = (u64)(u32)(rcx*4);
    rcx = (u64)(u32)((u8)(rdx));
    return rax;
}

u64 sub_140C33740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D510));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_140C33740(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C33740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsi + 0x30);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C33A2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48000000) = (u16)(((*(u16*)(rax + 0x48000000)) ^ (0xb88189ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48000000)) ^ (0xb88189ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48000000)) ^ (0xb88189ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C348BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*2);
    rdx = (u64)(((rdx) << (7ULL)));
    zf = ((u64)(((rdx) << (7ULL))) == 0); sf = ((u64)(((rdx) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C2D830_sub_140C348BB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C34CFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140C34EB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r15 + 8));
    rbx = (u64)(rax);
    rcx = (u64)(rdx + rdx*8);
    rbp = (u64)(rsi + rcx*8);
    return rax;
}

u64 sub_140C35E4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)((*(u16*)(rcx - 0x75)) - 1); zf = ((u16)(*(u16*)(rcx - 0x75)) == 0);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C37CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C38870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x3c));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C39260(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_140C3A120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140C3A130:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C3A150;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C3A130;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C3A150:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3A1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 0x10);
    *(u16*)(rdi + 0x44) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0x10);
    rax = (u64)(u32)(*(u16*)(rbx + 0x448));
    r8 = (u64)(u32)(0x30ULL);
    *(u16*)(rdi + 0x448) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x44c));
    *(u16*)(rdi + 0x44c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x450));
    *(u16*)(rdi + 0x450) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x454));
    *(u16*)(rdi + 0x454) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x458));
    *(u16*)(rdi + 0x458) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x45c));
    *(u16*)(rdi + 0x45c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x460));
    *(u16*)(rdi + 0x460) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x464));
    *(u16*)(rdi + 0x464) = (u16)((u32)(rax));
    L_140C3A220:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C3A240;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C3A220;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C3A240:;
    rax = (u64)(rdi + 0x48);
    r8 = (u64)(u32)(0x3ffULL);
    rdx = (u64)(rbx + 0x48);
    L_140C3A250:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C3A270;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C3A250;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C3A270:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3A3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140C3A3F0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C3A3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x34);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C45610_sub_140C3A3F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C3AAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140C3AAE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C3AAE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) << (6ULL)));
    zf = ((u32)((((u32)(rbx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C3AAE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    rdx = (u64)(rsi + 0x24);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C3AAE0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x24) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3B6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3B770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3B980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3B980(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3B980(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3B980(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r14 = (u64)(rdi + 0x28);
    rcx = (u64)(r14);
    rax = F_140B800F0_sub_140C3B980(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C3BA18;
    rdi = (u64)(u32)((u32)(rax));
    L_140C3BA00:;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA370_sub_140C3B980(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C3BA00;
    L_140C3BA18:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3BCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r15 + 0x38);
    rax = F_140B800F0_sub_140C3BCF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15 + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C3BD29;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    L_140C3BD10:;
    rdx = (u64)(*(u16*)(r15 + 0x38));
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA370_sub_140C3BCF0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C3BD10;
    L_140C3BD29:;
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C3BCF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(u32)(*(u8*)(r15 + 0xc8));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140C3BD59;
    *(u8*)(r15 + 0xc8) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_140C3BD59:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C3BD6F;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rcx = (u64)(r15 + 0x50);
    rdx = (u64)(rdi);
    rax = F_140C49850_sub_140C3BCF0(rcx, rdx, r8, r9);
    L_140C3BD6F:;
    r12 = (u64)(((r12) + (0xd8ULL)));
    zf = ((u64)(((r12) + (0xd8ULL))) == 0); sf = ((u64)(((r12) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0ULL);
    return rax;
}

u64 sub_140C3C240(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    r13 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    r15 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140C3C240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(r13 + 0x24);
    rcx = (u64)(rbp);
    *(u16*)(r13 + 0x20) = (u16)((u32)(rax));
    rax = F_141C45610_sub_140C3C240(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_140C3C240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp);
    *(u16*)(r13 + 0xc14) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3C240(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r13 + 0xc18);
    rax = F_140C465F0_sub_140C3C240(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140C3C240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbp);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rbx));
    rdi = (u64)(u32)(rax*8);
    return rax;
}

u64 sub_140C3C2EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8080_sub_140C3C2EB(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rsp + 0x68));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rsi));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) << (3ULL)));
    zf = ((u8)((((u8)(rsi)) << (3ULL))) == 0); sf = ((u8)((((u8)(rsi)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x40) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140C3C2EB(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rax = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (3ULL)));
    zf = ((u8)((((u8)(rdx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx*8);
    rcx = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r13 + 0xc20));
    *(u16*)(r13 + 0x441) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_140C3CFF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x98) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140C3D4D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140C3D4D3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3D4D3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x48));
    r12 = (u64)(rdi + 0x78);
    rcx = (u64)(r12);
    rax = F_140C46820_sub_140C3D4D3(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x48);
    return rax;
}

u64 sub_140C3D510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x90) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x94) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x98) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x9c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x48) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    r13 = (u64)(rdi + 0x14);
    r15 = (u64)((long long)(short)(*(u16*)(rdi + 0x80)));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r13) = (u16)((u32)(rax));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C3D623;
    *(u16*)(rsp + 0x70) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rsi));
    L_140C3D5B0:;
    rsi = (u64)(*(u16*)(r12));
    rdx = (u64)(rbp + 0x48);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rdi));
    rax = F_1405B8120_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x48) = (u8)((u8)(rdi));
    rax = F_1405B8080_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x48));
    rdx = (u64)(rsi + 8);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C3D510(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x4cULL)));
    zf = ((u64)(((r14) + (0x4cULL))) == 0); sf = ((u64)(((r14) + (0x4cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rsi + 8) = (u8)(0ULL);
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C3D5B0;
    rax = (u64)(u32)(*(u16*)(r13));
    r14 = (u64)(*(u16*)(rsp + 0x70));
    L_140C3D623:;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(r13);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C3D510(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u8*)(rdi + rax + 0x14) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140C3DBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = F_1405B81C0_sub_140C3DBF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = F_1402AA370_sub_140C3DBF0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C3DBF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3E330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x44) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x448) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x44c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x450) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x454) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x458) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x45c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x460) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C3E330(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x464) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x20) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140C3E330(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x10) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (6ULL)));
    zf = ((u8)((((u8)(rbx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140C3E330(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x20));
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (6ULL)));
    zf = ((u8)((((u8)(r8)) << (6ULL))) == 0); sf = ((u8)((((u8)(r8)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx*4);
    rcx = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)(*(u16*)(r15 + 0x10));
    rdx = (u64)(r15 + 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(r14);
    rax = F_1405B87B0_sub_140C3E330(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0x10) = (u8)(0ULL);
    rdx = (u64)(r15 + 0x48);
    rbx = (u64)(u32)(*(u16*)(r15 + 0x48));
    rcx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C3E330(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rbx + r15 + 0x48) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3EBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x44));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x5c));
    *(u16*)(rcx + 0x5c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140C3EDCE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 0x30);
    return rax;
}

u64 sub_140C3F560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C2D680_sub_140C3F560(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C3F594;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C20F18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C3F560(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_140C3F594:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C44910_sub_140C3F560(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C3F5C0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140C3F5C0:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rdx + 0x30);
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    return rax;
}

u64 sub_140C3FAD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdx + 0xdd);
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    return rax;
}

u64 F_1402AA370_sub_140C07B10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C07B10(u64, u64, u64, u64);
u64 F_140B70820_sub_140C07B10(u64, u64, u64, u64);
u64 F_140B800F0_sub_140C07B10(u64, u64, u64, u64);
u64 F_140C08820_sub_140C07B10(u64, u64, u64, u64);
u64 F_140C11C70_sub_140C07B10(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C08820(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C08820(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C08820(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C08820(u64, u64, u64, u64);
extern u8 g_rip_142C1FA50;
extern u8 g_rip_142C1FA51;
u64 F_14020ACA0_sub_140C0ED70(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C0ED70(u64, u64, u64, u64);
u64 F_1406DA640_sub_140C0ED70(u64, u64, u64, u64);
u64 F_140AEA600_sub_140C0ED70(u64, u64, u64, u64);
extern u8 g_rip_142C1F298;
extern u8 g_rip_142C1F299;
u64 F_14020ACA0_sub_140C104F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C104F0(u64, u64, u64, u64);
u64 F_140AEDE50_sub_140C104F0(u64, u64, u64, u64);
u64 F_140AEDFD0_sub_140C104F0(u64, u64, u64, u64);
u64 F_140BD7600_sub_140C104F0(u64, u64, u64, u64);
u64 F_140BDAD40_sub_140C104F0(u64, u64, u64, u64);
u64 F_140BD7600_sub_140C106C0(u64, u64, u64, u64);
extern u8 g_rip_142C208B1;
u64 F_14020ACA0_sub_140C127D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C127D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C13240(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C174C0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C174C0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C174C0(u64, u64, u64, u64);
u64 F_140C1B490_sub_140C174C0(u64, u64, u64, u64);
extern u8 g_rip_142BED7E8;
u64 F_14020AD90_sub_140C19760(u64, u64, u64, u64);
u64 F_1406D93C0_sub_140C19760(u64, u64, u64, u64);
u64 F_1406DA420_sub_140C19760(u64, u64, u64, u64);
u64 F_140C1AB30_sub_140C19760(u64, u64, u64, u64);
u64 F_140C1AC30_sub_140C19760(u64, u64, u64, u64);
u64 F_140C1AE10_sub_140C19760(u64, u64, u64, u64);
extern u8 g_rip_142C20A98;
u64 F_1402AA370_sub_140C22B80(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140C22B80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C22B80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C22B80(u64, u64, u64, u64);
u64 F_140A9DAA0_sub_140C22B80(u64, u64, u64, u64);
u64 F_140C13110_sub_140C22B80(u64, u64, u64, u64);
u64 F_140C2AEC0_sub_140C22B80(u64, u64, u64, u64);
extern u8 g_rip_142C20A10;
extern u8 g_rip_142C20A11;
u64 F_14020ACA0_sub_140C2AC90(u64, u64, u64, u64);
extern u8 g_rip_142C20B00;
u64 F_14020AD90_sub_140C2B230(u64, u64, u64, u64);
u64 F_140C2B257_sub_140C2B230(u64, u64, u64, u64);
extern u8 g_rip_142C20A48;
extern u8 g_rip_142C20AC8;
u64 F_14020AD90_sub_140C2C3E0(u64, u64, u64, u64);
u64 F_1406DA640_sub_140C2C3E0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C30C10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C30C10(u64, u64, u64, u64);
u64 F_141C45610_sub_140C30C10(u64, u64, u64, u64);
extern u8 g_rip_14278D410;
extern u8 g_rip_142C20CA8;
extern u8 g_rip_142C20CA9;
u64 F_14020ACA0_sub_140C34BA8(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C34BA8(u64, u64, u64, u64);
u64 F_140C2D5D0_sub_140C34BA8(u64, u64, u64, u64);
u64 F_140C2DAB0_sub_140C34BA8(u64, u64, u64, u64);
extern u8 g_rip_142C20D08;
extern u8 g_rip_142C20D09;
u64 F_14020ACA0_sub_140C350A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C350A0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140C3574B(u64, u64, u64, u64);
u64 F_140C2E100_sub_140C3574B(u64, u64, u64, u64);

u64 sub_140C07B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C07D30;
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rsi + 0x1c))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rsi + 0x1c))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rsi + 0x1c))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rsi + 0x1c)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(rax*8 + 5);
    rax = (u64)(((long long)(rdx) * (long long)(0x3cULL)));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C07D30;
    rcx = (u64)(rbx);
    rax = F_140C11C70_sub_140C07B10(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rbx + 8));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r12));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C07B77;
    L_140C07B50:;
    rax = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u8)(r15));
    rcx = (u64)(((long long)(rax) * (long long)(0x14aULL)));
    rdx = (u64)(rsi);
    rcx = (u64)(((rcx) + (*(u16*)(rbx))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C08820_sub_140C07B10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C07D30;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C07B50;
    L_140C07B77:;
    rdx = (u64)(rbp + 0x38);
    *(u16*)(rbp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C07B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C07B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C07B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C07B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C07B10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x1c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rsi + 0x1c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rsi + 0x1c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x1c)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx*4);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C07D30;
    rcx = (u64)(rbx + 0x28);
    rax = F_140B70820_sub_140C07B10(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x38);
    *(u16*)(rbp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C07B10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x1c))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rsi + 0x1c))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rsi + 0x1c))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x1c)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx + rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140C07D30;
    rcx = (u64)(rbx + 0x40);
    rax = F_140B800F0_sub_140C07B10(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(rbx + 0x30)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C07C62;
    rdi = (u64)(r12);
    L_140C07C40:;
    rdx = (u64)(rbp + 0x38);
    *(u16*)(rbp + 0x38) = (u16)((u32)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C07B10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C07C40;
    L_140C07C62:;
    r12 = (u64)((long long)(short)(*(u16*)(rbx + 0x48)));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C07CBB;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C07C80:;
    rdx = (u64)((long long)(i32)((u32)(r14)));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140C07B10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = (u64)(*(u16*)(r15 + rcx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140C07CAC;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C07D30;
    L_140C07CAC:;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r15 = (u64)(((r15) + (0x10ULL)));
    zf = ((u64)(((r15) + (0x10ULL))) == 0); sf = ((u64)(((r15) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C07C80;
    L_140C07CBB:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C07D30;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140C07D30;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C07D2C;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)((long long)(i32)((u32)(rax)));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C07CE0:;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C07CE3:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C07CF0:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C07D30;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(r11 + r10);
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C07CF0;
    r10 = (u64)(((r10) + (0x20ULL)));
    zf = ((u64)(((r10) + (0x20ULL))) == 0); sf = ((u64)(((r10) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(0x140ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C07CE3;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r11 = (u64)(((r11) + (0x14aULL)));
    zf = ((u64)(((r11) + (0x14aULL))) == 0); sf = ((u64)(((r11) + (0x14aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C07CE0;
    L_140C07D2C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C07D32;
    L_140C07D30:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C07D32:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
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
    return rax;
}

u64 sub_140C08820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rcx + 0x140);
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rdi = (rdi & ~0xFFULL) | (u8)(8ULL);
    r14 = (u64)(rcx);
    L_140C08850:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140C08868;
    r9 = (u64)(u32)((u8)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> (3ULL)));
    zf = ((u32)((((u32)(r9)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (5ULL)));
    zf = ((u8)((((u8)(r8)) << (5ULL))) == 0); sf = ((u8)((((u8)(r8)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + (5ULL)));
    zf = ((u8)((((u8)(rdi)) + (5ULL))) == 0); sf = ((u8)((((u8)(rdi)) + (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140C088D8;
    L_140C08868:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C08896;
    rdx = (u64)(rsp + 0x58);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140C08820(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x58));
    rdi = (rdi & ~0xFFULL) | (u8)(5ULL);
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> (3ULL)));
    zf = ((u32)((((u32)(r9)) >> (3ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (5ULL)));
    zf = ((u8)((((u8)(r8)) << (5ULL))) == 0); sf = ((u8)((((u8)(r8)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140C088D8;
    L_140C08896:;
    rcx = (u64)(u32)((u8)(rdi));
    rbx = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbp);
    *(u8*)(rsp + 0x68) = (u8)(0ULL);
    rax = F_1405B8080_sub_140C08820(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x68));
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) - (3ULL)));
    zf = ((u8)((u8)(rdi)) == (u8)(3ULL)); cf = ((u8)((u8)(rdi)) < (u8)(3ULL)); sf = ((u8)((((u8)(rdi)) - (3ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdi))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdi))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdi))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdi)))) >> (7)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)((((u32)(r9)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    L_140C088D8:;
    *(u16*)(r14) = (u16)((u32)(r9));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C089AA;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C08906;
    rdx = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x68) = (u8)(0ULL);
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140C08820(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x68));
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C08906:;
    rax = (u64)(u32)((u8)(r8));
    rdi = (rdi & ~0xFFULL) | (u8)(((u8)(rdi)) + 1); zf = ((u8)((u8)(rdi)) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    *(u8*)(r12) = (u8)((u8)(rax));
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140C08850;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rsi);
    r15 = (u64)(u32)(rdi + 0xa);
    L_140C08940:;
    rbx = (u64)(u32)(*(u16*)(rdi + rsi));
    rdx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B87B0_sub_140C08820(rcx, rdx, r8, r9);
    rax = (u64)(rdi + rbx);
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rsi) = (u8)(0ULL);
    rdi = (u64)(rdi + 0x20);
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C08940;
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140C089AA;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C08972:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C08980:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C089AA;
    rcx = (u64)(r9 + r8);
    { u8 _a = (u8)(*(u8*)(rcx + rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C08980;
    r9 = (u64)(((r9) + (0x20ULL)));
    zf = ((u64)(((r9) + (0x20ULL))) == 0); sf = ((u64)(((r9) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(0x140ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C08972;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140C089AC;
    L_140C089AA:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C089AC:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(u32)(0x11f4e756ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0x4cULL);
    rdx = (u64)(u32)(0x40699443ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140C08820(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(r14 + 2) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    *(u8*)(r14 + 3) = (u8)((u8)(rax));
    rax = F_1405B8080_sub_140C08820(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(r14 + 8);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rbx));
    rbx = (u64)(r14 + 0x28);
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_1402AA370_sub_140C08820(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140C08A73;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C08A73:;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rdx = (u64)(rsp + 0x40);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C08820(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    *(u16*)(r14 + 0x18) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C08820(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    *(u16*)(r14 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C08820(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    *(u16*)(r14 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C08820(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    *(u16*)(r14 + 0x24) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140C08820(rcx, rdx, r8, r9);
    *(u8*)(rdi + r14 + 0x28) = (u8)((u8)(rsi));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rbp + 0x1c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140C0ED70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (cf) { r8 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1FA51));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FA50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C0EDB7;
    L_140C0EDA1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C0EDA1;
    L_140C0EDB7:;
    rcx = (u64)(r8 + r8*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FA50));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C0ED70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(rcx + rcx*8);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C0EE52;
    rdi = (u64)(rax + 4);
    L_140C0EE00:;
    rcx = (u64)(rdi - 4);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C0EE38;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x10);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0xc);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = F_140AEA600_sub_140C0ED70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x88));
    *(u8*)(rdi + 0x84) = (u8)((u8)(rax));
    L_140C0EE38:;
    rdi = (u64)(((rdi) + (0x90ULL)));
    zf = ((u64)(((rdi) + (0x90ULL))) == 0); sf = ((u64)(((rdi) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C0EE00;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    L_140C0EE52:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(rcx + rcx*8);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C0EE7C;
    L_140C0EE67:;
    rcx = (u64)(rbx + 0x10);
    rax = F_1406DA640_sub_140C0ED70(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C0EE67;
    L_140C0EE7C:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C0EEA9;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C1FA50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C0ED70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_140C0EEA9:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C104F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C104F0:;
    rcx = (u64)(rbx + 0x50);
    rax = F_140AEDFD0_sub_140C104F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140AEDE50_sub_140C104F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x528ULL)));
    zf = ((u64)(((rbx) + (0x528ULL))) == 0); sf = ((u64)(((rbx) + (0x528ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C104F0;
    rax = (u64)(*(u16*)(rdi));
    rbp = (u64)(((rbp) - (rax)));
    zf = ((u64)(rbp) == (u64)(rax)); cf = ((u64)(rbp) < (u64)(rax)); sf = ((u64)(((rbp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(0xc6980c6980c6980dULL);
    rax = (u64)((long long)rax * (long long)(rbp)); rdx = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (0xaULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0xaULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0xaULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((cf || zf)) goto L_140C106E0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rax = (u64)(rcx);
    r12 = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140C106B5;
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbp); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1F299));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F298));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C105D6;
    L_140C105C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C105C0;
    L_140C105D6:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x528ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C1F298));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C104F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi));
    r15 = (u64)(rax);
    rsi = (u64)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    r14 = (u64)(((long long)(rax) * (long long)(0x528ULL)));
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C1064A;
    L_140C10620:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C10630;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_140BDAD40_sub_140C104F0(rcx, rdx, r8, r9);
    L_140C10630:;
    rsi = (u64)(((rsi) + (0x528ULL)));
    zf = ((u64)(((rsi) + (0x528ULL))) == 0); sf = ((u64)(((rsi) + (0x528ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x528ULL)));
    zf = ((u64)(((rbx) + (0x528ULL))) == 0); sf = ((u64)(((rbx) + (0x528ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C10620;
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rdi));
    L_140C1064A:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(((long long)(rax) * (long long)(0x528ULL)));
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C10686;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140C10662:;
    rcx = (u64)(rbx + 0x50);
    rax = F_140AEDFD0_sub_140C104F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140AEDE50_sub_140C104F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x528ULL)));
    zf = ((u64)(((rbx) + (0x528ULL))) == 0); sf = ((u64)(((rbx) + (0x528ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C10662;
    rbx = (u64)(*(u16*)(rdi));
    L_140C10686:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C106A9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F298));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C104F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C106A9:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r15);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C106B8;
    L_140C106B5:;
    r15 = (u64)(*(u16*)(rdi));
    L_140C106B8:;
    rcx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x528ULL)));
    rdx = (u64)(((long long)(rbp) * (long long)(0x528ULL)));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r15)));
    zf = ((u64)(((rdx) + (r15))) == 0); sf = ((u64)(((rdx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BD7600_sub_140C104F0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rbp);
    L_140C106E0:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C106C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rbp) * (long long)(0x528ULL)));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r15)));
    zf = ((u64)(((rdx) + (r15))) == 0); sf = ((u64)(((rdx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BD7600_sub_140C106C0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C127D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rcx = (u64)((u64)(&g_rip_142C208B1));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C208B0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C12816;
    L_140C12800:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C12800;
    L_140C12816:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C208B0));
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140C127D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*2);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C12880;
    L_140C12860:;
    rax = (u64)(u32)(*(u16*)(r10));
    *(u16*)(r9) = (u16)((u32)(rax));
    r9 = (u64)(r9 + 6);
    rax = (u64)(u32)(*(u16*)(r10 + 4));
    r10 = (u64)(((r10) + (6ULL)));
    zf = ((u64)(((r10) + (6ULL))) == 0); sf = ((u64)(((r10) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 2) = (u16)((u16)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C12860;
    r10 = (u64)(*(u16*)(rdi));
    L_140C12880:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C128A3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C208B0));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C127D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C128A3:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C128B2;
    rsi = (u64)(*(u16*)(rdi));
    L_140C128B2:;
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*2);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C128E6;
    L_140C128D0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C128DD;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    *(u16*)(rax + 4) = (u16)((u16)(rcx));
    L_140C128DD:;
    rax = (u64)(((rax) + (6ULL)));
    zf = ((u64)(((rax) + (6ULL))) == 0); sf = ((u64)(((rax) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C128D0;
    L_140C128E6:;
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

u64 sub_140C13240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C13266;
    L_140C13250:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C13250;
    r10 = (u64)(*(u16*)(rdi));
    L_140C13266:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C13289;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C208E0));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C13240(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C13289:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C13298;
    rsi = (u64)(*(u16*)(rdi));
    L_140C13298:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi + rbx*8);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C132C3;
    L_140C132B0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C132BA;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    L_140C132BA:;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C132B0;
    L_140C132C3:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xa6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsi + 0x6de3bf8f) = (u8)(((*(u8*)(rsi + 0x6de3bf8f)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140C16E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe16)); }
    *(u8*)(rax) = (u8)((u8)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C174C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C174C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x20);
    rax = F_140C1B490_sub_140C174C0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)((u8)(r12));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140C174C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    r15 = (u64)(r14 + 0x38);
    r13 = (u64)((long long)(short)(*(u16*)(r14 + 0x28)));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rax));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C175AD;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_140C17512:;
    rsi = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rsi = (u64)(((rsi) + (r12)));
    zf = ((u64)(((rsi) + (r12))) == 0); sf = ((u64)(((rsi) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140C174C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140C174C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140C174C0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    rdx = (u64)(rsi + 0x40);
    rbx = (u64)(u32)(*(u16*)(rsi + 0x40));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C174C0(rcx, rdx, r8, r9);
    r12 = (u64)(((r12) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(r12) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(r12) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((r12) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    *(u8*)(rbx + rsi + 0x40) = (u8)(0ULL);
    r13 = (u64)(((r13) - (1ULL)));
    zf = ((u64)(r13) == (u64)(1ULL)); cf = ((u64)(r13) < (u64)(1ULL)); sf = ((u64)(((r13) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C17512;
    rax = (u64)(u32)(*(u16*)(r14 + 0x38));
    r15 = (u64)(r14 + 0x38);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    L_140C175AD:;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(r15);
    rcx = (u64)(rbp);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140C174C0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 0x38) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0xda43a240ULL)));
    zf = ((u32)((((u32)(rax)) | (0xda43a240ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xda43a240ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x5586c7a8ULL);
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
    rax = F_1405B8080_sub_140C174C0(rcx, rdx, r8, r9);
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
    rax = F_1405B8080_sub_140C174C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(r14);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(r14));
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140C174C0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x40);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C174C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + r14 + 0x40) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C19760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C19772;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C19772:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    rax = F_1406DA420_sub_140C19760(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C1AC30_sub_140C19760(rcx, rdx, r8, r9);
    rbp = (u64)(rdi + 0x18);
    rsi = (u64)(rbx + 0x18);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C197CE;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C197C3;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BED818));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C19760(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140C197C3:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140C1AB30_sub_140C19760(rcx, rdx, r8, r9);
    L_140C197CE:;
    rax = (u64)(*(u16*)(rdi + 0x30));
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C19835;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1406D93C0_sub_140C19760(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C1982A;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BED7E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C19760(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_140C1982A:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140C1AE10_sub_140C19760(rcx, rdx, r8, r9);
    L_140C19835:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0xb2ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0xe6419e0ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xe6419e0ULL)); cf = ((u32)((u32)(rax)) < (u32)(0xe6419e0ULL)); sf = ((u32)((((u32)(rax)) - (0xe6419e0ULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x5c8948c32d3dde10));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140C1C330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx));
    rax = (u64)(0xad2589a356e95797ULL);
    r8 = (u64)(((r8) - (*(u16*)(rdx))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rdx))); cf = ((u64)(r8) < (u64)(*(u16*)(rdx))); sf = ((u64)(((r8) - (*(u16*)(rdx)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140C1C550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(0x7878787878787879ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C1DAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C1E4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe16)); }
    *(u8*)(rcx) = (u8)((u8)(r10));
    rdx = (u64)(*(u16*)(rsp + 0x98));
    rcx = (u64)(rsi + 0x172c);
    L_140C1E510:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C1E530;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C1E510;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140C1E530:;
    rdx = (u64)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(rsi + 0x1b2c);
    L_140C1E540:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C1E560;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C1E540;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C1E560:;
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x1c2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsi + 0x1c30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xb8));
    *(u16*)(rsi + 0x1c34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsi + 0x1c38) = (u16)((u32)(rax));
    rax = (u64)(rsi);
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

u64 sub_140C1EC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe16)); }
    *(u8*)(rax) = (u8)((u8)(rdx));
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

u64 sub_140C1FAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C1FAA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C1FAA0;
    rcx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x17a8ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C20A98));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140C21E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8908428bULL)));
    zf = ((u32)((((u32)(rax)) + (0x8908428bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8908428bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0x41890c42) = (u8)(((*(u8*)(r11 + 0x41890c42)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 + 0x41890c42)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x41890c42)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x8bULL)));
    zf = ((u8)((((u8)(rax)) | (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x428b1041) = (u8)(((*(u8*)(rcx + 0x428b1041)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140C22B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C22B80(rcx, rdx, r8, r9);
    rdx = (u64)(r15 + 0x30);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140C22B80(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x40) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x44) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x23b8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x23bc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x23c0) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdi = (u64)(r15 + 0x2838);
    *(u16*)(r15 + 0x23c4) = (u16)((u32)(rax));
    rsi = (u64)(u32)(r14 + 2);
    L_140C22C40:;
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rdi = (u64)(rdi + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C22C40;
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x23cc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r15 + 0x23d8);
    rax = F_1402C8CF0_sub_140C22B80(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r15 + 0x2800);
    rax = F_140C13110_sub_140C22B80(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rcx = (u64)(r15 + 0x2818);
    rax = F_140C2AEC0_sub_140C22B80(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(r15 + 0x2830) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    r14 = (u64)((long long)(short)(*(u16*)(r15 + 0x23e0)));
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    *(u16*)(r15 + 0x2834) = (u16)((u32)(rax));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C22D48;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C22D20:;
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x23d8));
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    *(u16*)(rcx + rdi*4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C22D20;
    L_140C22D48:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x2808));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C22D80;
    r14 = (u64)(u32)(*(u8*)(rbp + 0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    L_140C22D60:;
    rcx = (u64)(*(u16*)(r15 + 0x2800));
    r8 = (u64)(u32)((u8)(r14));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_140A9DAA0_sub_140C22B80(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C22D60;
    L_140C22D80:;
    r14 = (u64)((long long)(short)(*(u16*)(r15 + 0x2820)));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C22E00;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r12));
    L_140C22D92:;
    rdi = (u64)(*(u16*)(r15 + 0x2818));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r12));
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x50) = (u8)((u8)(r12));
    rax = F_1405B8080_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x50));
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0xc) = (u8)((u8)(rax));
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C22D92;
    L_140C22E00:;
    rdx = (u64)(rbp + 0x50);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140C22B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x60);
    rcx = (u64)(rbx);
    *(u8*)(rbp + 0x60) = (u8)(0ULL);
    rdi = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140C22B80(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u8*)(rbp + 0x60));
    rdx = (u64)(rbp + 0x50);
    rax = (u64)(u32)((u32)(rsi));
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + ((u8)(rsi))));
    zf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) == 0); sf = ((u8)((((u8)(rsi)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x48) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140C22B80(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) + ((u8)(rdi))));
    zf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) == 0); sf = ((u8)((((u8)(rdi)) + ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C25000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C283C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rdi);
    r11 = (u64)(rcx);
    r9 = (u64)(rcx + 0x7c);
    L_140C283E0:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C283E0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x27c);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28410:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xbb8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C28410;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0xe34);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28440:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xbb8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C28440;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x19ec);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28470:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C28470;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x1c0c);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C284A0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C284A0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x200c);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C284D0:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C284D0;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x210c);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28500:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C28500;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x250c);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28530:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C28530;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 0x260c);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28557:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C28557;
    rdi = (u64)((long long)(short)(*(u16*)(r11 + 0x2e28)));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C285BC;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28580:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C28588:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140C285CC;
    rcx = (u64)(*(u16*)(r11 + 0x2e20));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + r9 + 0x1c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(rax))));
    zf = ((u8)((((u8)(r8)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140C28588;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r10 = (u64)(((r10) + (0x138ULL)));
    zf = ((u64)(((r10) + (0x138ULL))) == 0); sf = ((u64)(((r10) + (0x138ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C28580;
    L_140C285BC:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140C285CC:;
    rdi = (u64)(*(u16*)(rsp));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C2AC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rax + 0x3b) = (u16)((((u16)(*(u16*)(rax + 0x3b)) >> ((0xd3ULL) & 15)) | ((u16)(*(u16*)(rax + 0x3b)) << ((16 - ((0xd3ULL) & 15)) & 15))));
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20A11));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20A10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C2ACD6;
    L_140C2ACC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C2ACC0;
    L_140C2ACD6:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20A10));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C2AC90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    return rax;
}

u64 sub_140C2B230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C20B00));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C2B230(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return F_140C2B257_sub_140C2B230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140C2C3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(rcx);
    rbp = (u64)(((rbp) << (5ULL)));
    zf = ((u64)(((rbp) << (5ULL))) == 0); sf = ((u64)(((rbp) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx));
    rbp = (u64)(((rbp) + (rdi)));
    zf = ((u64)(((rbp) + (rdi))) == 0); sf = ((u64)(((rbp) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C2C496;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    L_140C2C420:;
    rbx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(rax + rax*4);
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C2C462;
    L_140C2C438:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C2C459;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142C208B0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C2C3E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(r15);
    L_140C2C459:;
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C2C438;
    L_140C2C462:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x18)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C2C483;
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)((u64)(&g_rip_142C20880));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C2C3E0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(r15);
    L_140C2C483:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C2C420;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_140C2C496:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C2C4BF;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C20A48));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C2C3E0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r15);
    L_140C2C4BF:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x48493a8ac078b1c3));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x2828)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rcx);
    if ((sf != of)) goto L_140C2C511;
    rcx = (u64)(*(u16*)(rcx + 0x2818));
    rdx = (u64)((u64)(&g_rip_142C20AC8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C2C3E0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x2818) = (u16)(0ULL);
    L_140C2C511:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x2810)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C2C540;
    rcx = (u64)(*(u16*)(rsi + 0x2800));
    rdx = (u64)((u64)(&g_rip_142C208E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C2C3E0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x2800) = (u16)(0ULL);
    L_140C2C540:;
    rdi = (u64)(u32)(6ULL);
    rbx = (u64)(rsi + 0x2768);
    L_140C2C550:;
    rbx = (u64)(((rbx) - (0x88ULL)));
    zf = ((u64)(rbx) == (u64)(0x88ULL)); cf = ((u64)(rbx) < (u64)(0x88ULL)); sf = ((u64)(((rbx) - (0x88ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1406DA640_sub_140C2C3E0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C2C550;
    { u16 _a = (u16)(*(u16*)(rsi + 0x23e8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C2C58F;
    rcx = (u64)(*(u16*)(rsi + 0x23d8));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    rax = F_14020AD90_sub_140C2C3E0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x23d8) = (u16)(rdi);
    L_140C2C58F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C2D9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rcx)); rcx = (u64)(u32)(*(u16*)(rcx + rax)); *(u16*)(rcx + rax) = (u16)(_xt); }
    *(u8*)(rax + 0x16083) = (u8)(((*(u8*)(rax + 0x16083)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x16083)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x16083)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C2E65B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x47892446) = (u8)(((*(u8*)(rbx + 0x47892446)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rbx + 0x47892846) = (u8)(((*(u8*)(rbx + 0x47892846)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_140C30B29(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0xd5b7cc31ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_140C30C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rbp*8) = (u16)(((*(u16*)(rax + rbp*8)) << (0xc9ULL)));
    zf = ((u16)(((*(u16*)(rax + rbp*8)) << (0xc9ULL))) == 0); sf = ((u16)(((*(u16*)(rax + rbp*8)) << (0xc9ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(((*(u16*)(r9)) + (rax)));
    zf = ((u16)(((*(u16*)(r9)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r9)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140C30C10(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140C30C10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rdi + 0x34);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = F_141C45610_sub_140C30C10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C311F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    return rax;
    *(u8*)(rdx + 0x40f53941) = (u8)(((*(u8*)(rdx + 0x40f53941)) + (0x55ULL) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_140C34BA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(r10 + r9*8);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_140C2D5D0_sub_140C34BA8(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C34BF2;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20CA8));
    rax = F_14020AD90_sub_140C34BA8(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    L_140C34BF2:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20CA8));
    rcx = (u64)((u64)(&g_rip_142C20CA9));
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C34C26;
    L_140C34C10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C34C10;
    L_140C34C26:;
    rcx = (u64)(rdx + rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20CA8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C34BA8(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*8);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C2DAB0_sub_140C34BA8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C350A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C20D08));
    rax = F_14020AD90_sub_140C350A0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20D08));
    rcx = (u64)((u64)(&g_rip_142C20D09));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C350E6;
    L_140C350D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C350D0;
    L_140C350E6:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20D08));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C350A0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(rax);
    return rax;
}

u64 sub_140C3574B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C3574B(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x148ULL)));
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rax = F_140C2E100_sub_140C3574B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C359D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C361DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140C39FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1405B8120_sub_140C04C00(u64, u64, u64, u64);
extern u8 g_rip_142C1FA80;
u64 F_14020ACA0_sub_140C0F770(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C0F770(u64, u64, u64, u64);
extern u8 g_rip_142C1FC58;
extern u8 g_rip_142C1FC59;
u64 F_14020ACA0_sub_140C12430(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C12430(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C12430(u64, u64, u64, u64);
u64 F_140A40DD0_sub_140C12900(u64, u64, u64, u64);
u64 F_140C0EB80_sub_140C12900(u64, u64, u64, u64);
extern u8 g_rip_142C20960;
u64 F_14020ACA0_sub_140C12B00(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C12B00(u64, u64, u64, u64);
extern u8 g_rip_142C20931;
u64 F_14020ACA0_sub_140C13340(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C13340(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C13340(u64, u64, u64, u64);
extern u8 g_rip_14278F640;
extern u8 g_rip_14278E430;
u64 F_140254380_sub_140C14EB0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C14EB0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C14EB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C14EB0(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140C14EB0(u64, u64, u64, u64);
extern u8 g_rip_14278F9A0;
extern u8 g_rip_14278FA20;
u64 F_1405B8120_sub_140C1F040(u64, u64, u64, u64);
u64 F_140BEB8E0_sub_140C1F040(u64, u64, u64, u64);
u64 F_140C29E90_sub_140C1F040(u64, u64, u64, u64);
u64 F_140C2A700_sub_140C1F040(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C22230(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C22230(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C22230(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C22450(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140C22450(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C22450(u64, u64, u64, u64);
u64 F_140C2A540_sub_140C22450(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C23C90(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140C274A0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140C274A0(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140C274A0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140C274A0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140C274A0(u64, u64, u64, u64);
u64 F_140BE3F90_sub_140C274A0(u64, u64, u64, u64);
u64 F_140BFD9A0_sub_140C27770(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140C2AFB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C2AFB0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C2E1C0(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140C2F669(u64, u64, u64, u64);
extern u8 g_rip_14278D4D0;
u64 F_1405B8120_sub_140C329C0(u64, u64, u64, u64);
extern u8 g_rip_142C20CD8;
extern u8 g_rip_142C20CD9;
u64 F_14020ACA0_sub_140C34D7F(u64, u64, u64, u64);
u64 F_14020AD90_sub_140C34D7F(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C34D7F(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140C34D7F(u64, u64, u64, u64);
u64 F_140C34F4B_sub_140C34D7F(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C38630(u64, u64, u64, u64);
u64 F_1402240A0_sub_140C38D80(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140C39F10(u64, u64, u64, u64);
u64 F_1402AA370_sub_140C3C3F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140C3C3F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140C3C3F0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140C3C3F0(u64, u64, u64, u64);

u64 sub_140C04C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x30)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x30)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x30)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    rdx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rcx = (u64)(rdi);
    xmm[7] = (u64)(0);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C04C00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C04C00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140C0F770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x201030bULL)));
    zf = ((u32)((((u32)(rax)) + (0x201030bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x201030bULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C0F796;
    L_140C0F780:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C0F780;
    L_140C0F796:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FA80));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C0F770(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C0F7F8;
    L_140C0F7E0:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 0x10);
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C0F7E0;
    rcx = (u64)(*(u16*)(rdi));
    L_140C0F7F8:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C0F818;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FA80));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C0F770(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C0F818:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C0F827;
    rbx = (u64)(*(u16*)(rcx));
    L_140C0F827:;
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
    if (zf) goto L_140C0F85A;
    L_140C0F846:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C0F851;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    L_140C0F851:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C0F846;
    L_140C0F85A:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C12430(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_1404FEE30_sub_140C12430(rcx, rdx, r8, r9);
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
    goto L_140C125CA;
    if ((cf || zf)) goto L_140C125CA;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140C12591;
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
    rcx = (u64)((u64)(&g_rip_142C1FC59));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FC58));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C124F6;
    L_140C124E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C124E0;
    L_140C124F6:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FC58));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C12430(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C12562;
    L_140C12540:;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (0xcULL)));
    zf = ((u64)(((r10) + (0xcULL))) == 0); sf = ((u64)(((r10) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C12540;
    r10 = (u64)(*(u16*)(rdi));
    L_140C12562:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C12585;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FC58));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C12430(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C12585:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C12594;
    L_140C12591:;
    rsi = (u64)(*(u16*)(rdi));
    L_140C12594:;
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C125C6;
    L_140C125B0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C125BD;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    L_140C125BD:;
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C125B0;
    L_140C125C6:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_140C125CA:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C12900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C1296B;
    rdx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rdi = (u64)(((long long)(rdi) * (long long)(0x38ULL)));
    rdx = (u64)(((rdx) + (*(u16*)(rcx))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rcx))));
    zf = ((u64)(((rdi) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C129D2;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(rdi);
    rax = F_140A40DD0_sub_140C12900(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (*(u16*)(rbx))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbx))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbx))); sf = ((u64)(((rdi) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x4924924924924925ULL);
    rax = (u64)((long long)rax * (long long)(rdi)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140C1296B:;
    if ((cf || zf)) goto L_140C129D2;
    rax = F_140C0EB80_sub_140C12900(rcx, rdx, r8, r9);
    rax = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0x38ULL)));
    rdx = (u64)(((long long)(rdi) * (long long)(0x38ULL)));
    rax = (u64)(((rax) + (*(u16*)(rbx))));
    zf = ((u64)(((rax) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbx))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C129CE;
    rcx = (u64)(rax + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C12990:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C129C1;
    xmm[0] = (u64)(0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(r8);
    *(u16*)(rcx - 0x10) = (u16)(r9);
    *(u16*)(rcx - 8) = (u16)(r9);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r9);
    *(u16*)(rcx + 0x18) = (u16)(r9);
    L_140C129C1:;
    rax = (u64)(((rax) + (0x38ULL)));
    zf = ((u64)(((rax) + (0x38ULL))) == 0); sf = ((u64)(((rax) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C12990;
    L_140C129CE:;
    *(u16*)(rbx + 8) = (u16)(rdi);
    L_140C129D2:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C12B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20960));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C12B00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C12B72;
    L_140C12B50:;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (0xcULL)));
    zf = ((u64)(((r10) + (0xcULL))) == 0); sf = ((u64)(((r10) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C12B50;
    r10 = (u64)(*(u16*)(rdi));
    L_140C12B72:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C12B95;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20960));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C12B00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C12B95:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C12BA4;
    rsi = (u64)(*(u16*)(rdi));
    L_140C12BA4:;
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C12BD6;
    L_140C12BC0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C12BCD;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    L_140C12BCD:;
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C12BC0;
    L_140C12BD6:;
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

u64 sub_140C13340(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_1404FEE30_sub_140C13340(rcx, rdx, r8, r9);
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
    goto L_140C134DA;
    if ((cf || zf)) goto L_140C134DA;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140C134A1;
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
    rcx = (u64)((u64)(&g_rip_142C20931));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20930));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C13406;
    L_140C133F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C133F0;
    L_140C13406:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20930));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C13340(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C13472;
    L_140C13450:;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (0xcULL)));
    zf = ((u64)(((r10) + (0xcULL))) == 0); sf = ((u64)(((r10) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C13450;
    r10 = (u64)(*(u16*)(rdi));
    L_140C13472:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C13495;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20930));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C13340(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C13495:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C134A4;
    L_140C134A1:;
    rsi = (u64)(*(u16*)(rdi));
    L_140C134A4:;
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C134D6;
    L_140C134C0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C134CD;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    L_140C134CD:;
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C134C0;
    L_140C134D6:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_140C134DA:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C147D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x94) = (u16)(0xffffffffffffffffULL);
    rax = (u64)((u64)(&g_rip_14278F640));
    *(u16*)(rcx + 0x9c) = (u16)(0xffffffffffffffffULL);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x2c) = (u8)((u8)(r10));
    *(u16*)(rcx + 0x90) = (u16)((u32)(r10));
    *(u16*)(rcx + 0xa4) = (u16)(0xffffffffULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r10));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdx));
    *(u8*)(rcx + 0x24) = (u8)((u8)(r8));
    xmm[0] = (u64)(*(u16*)(r9));
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    xmm[2] = (u64)(*(u16*)(r9 + 0x20));
    xmm[3] = (u64)(*(u16*)(r9 + 0x30));
    xmm[4] = (u64)(*(u16*)(r9 + 0x40));
    xmm[5] = (u64)(*(u16*)(r9 + 0x50));
    *(u16*)(rsp + 0x10) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(r9 + 0x60));
    *(u16*)(rsp) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(r9 + 0x70));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x48) = (u16)(xmm[2]);
    *(u16*)(rcx + 0x58) = (u16)(xmm[3]);
    *(u16*)(rcx + 0x68) = (u16)(xmm[4]);
    *(u16*)(rcx + 0x78) = (u16)(xmm[5]);
    *(u16*)(rcx + 0x88) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rcx + 0x98) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C14EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx + 0x54);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rax = (u64)((u64)(&g_rip_14278E430));
    *(u16*)(rcx) = (u16)(rax);
    r8 = (u64)(rcx + 0x50);
    rax = (u64)((u64)(&g_rip_1425F36C0));
    *(u16*)(rcx + 0x48) = (u16)(r13);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rdx = (u64)(rcx + 0x48);
    r14 = (u64)(rcx);
    *(u16*)(rcx + 0x50) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x58) = (u16)((u32)(r13));
    *(u16*)(rcx + 0x5c) = (u16)(0xffffffffULL);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(r13));
    rax = F_140254380_sub_140C14EB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rdx = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rcx = (u64)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x80) = (u16)((u32)(r13));
    *(u16*)(r14 + 0x28) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C14EB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    rdx = (u64)(r14 + 0x28);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x20) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140C14EB0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x80);
    *(u8*)(rsp + 0x80) = (u8)((u8)(r13));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140C14EB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x80));
    rdx = (u64)(rsp + 0x80);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u8*)(r14 + 0x38) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x80) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C14EB0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x80));
    rdx = (u64)(rsp + 0x60);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x60) = (u16)(r13);
    rcx = (u64)(rdi);
    rax = F_1405B88B0_sub_140C14EB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x54)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x60));
    if (zf) goto L_140C14FB8;
    rax = (u64)(*(u16*)(r14 + 0x40));
    r9 = (u64)(r14 + 0x54);
    r8 = (u64)(r14 + 0x50);
    rdx = (u64)(r14 + 0x48);
    rcx = (u64)(r14 + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_140C14FB8:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(r14);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(r14 + 0x58) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r14 + 0x48) = (u16)(rdi);
    *(u16*)(r14 + 0x50) = (u16)((u32)(r13));
    *(u16*)(r14 + 0x54) = (u16)(0xffffffffULL);
    *(u16*)(r14 + 0x5c) = (u16)((u32)(r13));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x5c) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdi));
    rax = (u64)((u64)(&g_rip_14278E430));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1425F36C0));
    rdx = (u64)(rcx + 8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rdi));
    r8 = (u64)(rcx + 0x10);
    *(u16*)(rdx) = (u16)(rdi);
    r9 = (u64)(rcx + 0x14);
    *(u16*)(r9) = (u16)((u32)(rdi));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdi));
    *(u16*)(rcx) = (u16)(rax);
    rax = F_140254380_sub_140C14EB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C17200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + 0x25);
    r9 = (u64)(u32)((u32)(r8));
    rdx = (u64)(rsp);
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    return rax;
}

u64 sub_140C1D8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140C1D8A0:;
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(r8));
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    r8 = (u64)(r8 + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x60));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x50));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x40));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x30));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x20));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x10));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C1D8A0;
    xmm[0] = (u64)(*(u16*)(r8));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    rax = (u64)(rsp);
    L_140C1D920:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C1D920;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(r10);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x228ULL)));
    zf = ((u64)(((rsp) + (0x228ULL))) == 0); sf = ((u64)(((rsp) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140C1DC01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x24) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r9));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14278F9A0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x2e48) = (u16)(rcx);
    return rax;
}

u64 sub_140C1F040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278FA20));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r12 = (u64)(r9);
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C1F040(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(r12);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140C1F040(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x30));
    rsi = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C1F0DD;
    rax = (u64)(*(u16*)(r15 + 0x28));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx + rax);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C1F13B;
    rdi = (u64)(rsi);
    L_140C1F0C1:;
    rcx = (u64)(rdi + 8);
    rax = F_140C29E90_sub_140C1F040(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C1F0C1;
    rsi = (u64)(((rsi) - (*(u16*)(r15 + 0x28))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(r15 + 0x28))); cf = ((u64)(rsi) < (u64)(*(u16*)(r15 + 0x28))); sf = ((u64)(((rsi) - (*(u16*)(r15 + 0x28)))) >> (63)) & 1; of = 0;
    rsi = (u64)(((long long)(rsi) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140C1F137;
    L_140C1F0DD:;
    if ((cf || zf)) goto L_140C1F13B;
    rdx = (u64)(rsi);
    rcx = (u64)(r15 + 0x28);
    rax = F_140C2A700_sub_140C1F040(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x30));
    rdx = (u64)(rsi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r15 + 0x28))));
    zf = ((u64)(((rdx) + (*(u16*)(r15 + 0x28)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r15 + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(r15 + 0x28))));
    zf = ((u64)(((rax) + (*(u16*)(r15 + 0x28)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r15 + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C1F137;
    rcx = (u64)(rax + 0x18);
    L_140C1F110:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C1F12A;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(rbx);
    *(u16*)(rcx - 8) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rbx);
    L_140C1F12A:;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C1F110;
    L_140C1F137:;
    *(u16*)(r15 + 0x30) = (u16)(rsi);
    L_140C1F13B:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C1F16C;
    rdi = (u64)(u32)((u32)(rax));
    L_140C1F150:;
    rcx = (u64)(*(u16*)(r15 + 0x28));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_140BEB8E0_sub_140C1F040(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C1F150;
    L_140C1F16C:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140C22230(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_1405B8080_sub_140C22230(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C22230(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C22230(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140C22230(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x2c) = (u16)(xmm[0]);
    rax = F_1402AA370_sub_140C22230(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140C22230(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C22450(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C22450(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x28));
    r12 = (u64)(r14 + 0x20);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x50));
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140C224EE;
    rax = (u64)(*(u16*)(r12));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx + rax);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C2254C;
    rbx = (u64)(rdi + 8);
    L_140C224B8:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140C224D7;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C22450(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r13);
    L_140C224D7:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C224B8;
    rdi = (u64)(((rdi) - (*(u16*)(r12))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(r12))); cf = ((u64)(rdi) < (u64)(*(u16*)(r12))); sf = ((u64)(((rdi) - (*(u16*)(r12)))) >> (63)) & 1; of = 0;
    rdi = (u64)(((long long)(rdi) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140C22547;
    L_140C224EE:;
    if ((cf || zf)) goto L_140C2254C;
    rdx = (u64)(rdi);
    rcx = (u64)(r12);
    rax = F_140C2A540_sub_140C22450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12 + 8));
    rdx = (u64)(rdi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r12))));
    zf = ((u64)(((rdx) + (*(u16*)(r12)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r12)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r12))));
    zf = ((u64)(((rcx) + (*(u16*)(r12)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r12)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C22547;
    rax = (u64)(rcx + 0x18);
    L_140C22520:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C2253A;
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(r13);
    *(u16*)(rax - 8) = (u16)(r13);
    *(u16*)(rax) = (u16)(r13);
    L_140C2253A:;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C22520;
    L_140C22547:;
    *(u16*)(r12 + 8) = (u16)(rdi);
    L_140C2254C:;
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 0x28)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C225DF;
    r14 = (u64)(r13);
    L_140C22560:;
    rdi = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C22450(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(rdi + r14) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C22450(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)(rdi + r14);
    rcx = (u64)(rsi + 8);
    rax = F_1402C8CF0_sub_140C22450(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(short)(*(u16*)(rdi + r14 + 0x10)));
    rbx = (u64)(r13);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C225D5;
    L_140C225B0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_140C22450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C225B0;
    L_140C225D5:;
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C22560;
    L_140C225DF:;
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

u64 sub_140C23C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    *(u16*)(r15 + 0x30) = (u16)(xmm[0]);
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x34) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x3c) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rbx = (u64)(r15 + 0x2e48);
    *(u16*)(r15 + 0x40) = (u16)((u32)(rax));
    rdi = (u64)(u32)(r13 + 3);
    L_140C23DD0:;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C23DD0;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x44) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x48) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x4c) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x50) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x54) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x58) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x5c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x60) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x64) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rbx = (u64)(r15 + 0x2e64);
    rdi = (u64)(u32)(4ULL);
    *(u16*)(r15 + 0x68) = (u16)((u32)(rax));
    rsi = (u64)(u32)((u32)(rdi));
    L_140C23EF0:;
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rcx = (u64)(r14);
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(rbx - 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(r14);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x48) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140C23C90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x48));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C23EF0;
    rbx = (u64)(r15 + 0x2e9c);
    rsi = (u64)(u32)(6ULL);
    rdx = (u64)(rbp + 0x48);
    return rax;
}

u64 sub_140C274A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C274A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 4));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C274A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 5));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C274A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C274A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C274A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C274A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x14));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C274A0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsi);
    rax = F_1405B8E50_sub_140C274A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x128));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140C274A0(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rdi + 0x128)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140C2754B;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140C27531:;
    rax = (u64)(*(u16*)(rdi + 0x120));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*4));
    rax = F_1405B8DB0_sub_140C274A0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140C27531;
    L_140C2754B:;
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140C27561:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx + 0x1c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C27561;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140C274A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140C274A0(rcx, rdx, r8, r9);
    L_140C27580:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x1c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140C27580;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi + 0x1c);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_140C274A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BE3F90_sub_140C274A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x470));
    rcx = (u64)(rdi + 0x474);
    *(u16*)(rdi + 0x470) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0x474);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c2c));
    r8 = (u64)(u32)(0x1ffULL);
    *(u16*)(rdi + 0x1c2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c30));
    *(u16*)(rdi + 0x1c30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c34));
    *(u16*)(rdi + 0x1c34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c38));
    *(u16*)(rdi + 0x1c38) = (u16)((u32)(rax));
    L_140C27620:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C27640;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C27620;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C27640:;
    rcx = (u64)(rdi + 0x674);
    r8 = (u64)(u32)(0xbb7ULL);
    rdx = (u64)(rbx + 0x674);
    L_140C27660:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C27680;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C27660;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C27680:;
    r9 = (u64)(u32)(0x3ffULL);
    rcx = (u64)(rdi + 0x122c);
    r8 = (u64)(u32)((u32)(r9));
    rdx = (u64)(rbx + 0x122c);
    L_140C276A0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C276C0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C276A0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C276C0:;
    r8 = (u64)(u32)(0xffULL);
    rcx = (u64)(rdi + 0x162c);
    r10 = (u64)(u32)((u32)(r8));
    rdx = (u64)(rbx + 0x162c);
    L_140C276E0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C27700;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C276E0;
    *(u8*)(rcx) = (u8)((u8)(r10));
    L_140C27700:;
    rcx = (u64)(rdi + 0x172c);
    rdx = (u64)(rbx + 0x172c);
    L_140C27710:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C27730;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C27710;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140C27730:;
    rcx = (u64)(rdi + 0x1b2c);
    rdx = (u64)(rbx + 0x1b2c);
    L_140C27740:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C27760;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C27740;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C27760:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C27770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x44));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x23b8));
    *(u16*)(rcx + 0x23b8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x23bc));
    *(u16*)(rcx + 0x23bc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x23c0));
    *(u16*)(rcx + 0x23c0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x23c4));
    *(u16*)(rcx + 0x23c4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x23c8));
    *(u8*)(rcx + 0x23c8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x23c9));
    *(u8*)(rcx + 0x23c9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x23cc));
    *(u16*)(rcx + 0x23cc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x23d0));
    *(u8*)(rcx + 0x23d0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x23d1));
    rdx = (u64)(((rdx) + (0x23f0ULL)));
    zf = ((u64)(((rdx) + (0x23f0ULL))) == 0); sf = ((u64)(((rdx) + (0x23f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x23d1) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x23f0ULL)));
    zf = ((u64)(((rcx) + (0x23f0ULL))) == 0); sf = ((u64)(((rcx) + (0x23f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFD9A0_sub_140C27770(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x48);
    r8 = (u64)(u32)(0x1ffULL);
    rdx = (u64)(rbx + 0x48);
    L_140C27830:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C27850;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C27830;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C27850:;
    r8 = (u64)(u32)(0xbb7ULL);
    rcx = (u64)(rdi + 0x248);
    r9 = (u64)(u32)((u32)(r8));
    rdx = (u64)(rbx + 0x248);
    L_140C27870:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C27890;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C27870;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_140C27890:;
    rcx = (u64)(rdi + 0xe00);
    rdx = (u64)(rbx + 0xe00);
    return rax;
}

u64 sub_140C2AFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x48ea75c0) = (u16)((*(u16*)(rbp + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20AC8));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C2AFB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C2B018;
    L_140C2B000:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r9 + 0x10);
    *(u16*)(r9 - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C2B000;
    rcx = (u64)(*(u16*)(rdi));
    L_140C2B018:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C2B038;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20AC8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140C2AFB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140C2B038:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140C2B047;
    rbx = (u64)(*(u16*)(rcx));
    L_140C2B047:;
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
    if (zf) goto L_140C2B07A;
    L_140C2B066:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C2B071;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    L_140C2B071:;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C2B066;
    L_140C2B07A:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C2D8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u8*)(rdi + 0x40));
    *(u8*)(rbx + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x44));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x5c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x6c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x68));
    *(u16*)(rbx + 0x7c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x78));
    *(u16*)(rbx + 0x8c) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x88));
    return rax;
}

u64 sub_140C2E1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C2E25B;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdi = (u64)(rcx + 0x10);
    L_140C2E1E2:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C2E245;
    rax = (u64)(u32)(*(u16*)(rdi - 0x10));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi - 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C2E23F;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140C2E1C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x28) = (u16)(xmm[0]);
    L_140C2E23F:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_140C2E245:;
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C2E1E2;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    L_140C2E25B:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx - 0x1b) = (u16)(((*(u16*)(rcx - 0x1b)) - ((u32)(rsp))));
    zf = ((u16)(*(u16*)(rcx - 0x1b)) == (u16)((u32)(rsp))); cf = ((u16)(*(u16*)(rcx - 0x1b)) < (u16)((u32)(rsp))); sf = ((u16)(((*(u16*)(rcx - 0x1b)) - ((u32)(rsp)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)(0x4df88f9bULL);
    rdx = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C2E31B;
    L_140C2E280:;
    r9 = (u64)(r10);
    rax = (u64)(rcx);
    r8 = (u64)(u32)(2ULL);
    L_140C2E290:;
    r9 = (u64)(r9 + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(r9 - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(r9 - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(r9 - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(r9 - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(r9 - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(r9 - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(r9 - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(r9 - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C2E290;
    xmm[0] = (u64)(*(u16*)(rax));
    r10 = (u64)(((r10) + (0x130ULL)));
    zf = ((u64)(((r10) + (0x130ULL))) == 0); sf = ((u64)(((r10) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x130ULL)));
    zf = ((u64)(((rcx) + (0x130ULL))) == 0); sf = ((u64)(((rcx) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(r9 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(r9 + 0x20) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C2E280;
    L_140C2E31B:;
    rax = (u64)(r10);
    return rax;
    return rax;
}

u64 sub_140C2EDB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax)); *(u8*)(rax) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(r14 - 0x80));
    return rax;
}

u64 sub_140C2F669(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdi - 0x78));
    *(u16*)(rbp) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi - 0x68));
    *(u16*)(rbp + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi - 0x58));
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi - 0x48));
    *(u16*)(rbp + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi - 0x38));
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi - 0x28));
    *(u16*)(rbp + 0x50) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rdi - 0x18));
    *(u8*)(rbp + 0x60) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdi - 0x10));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140C2F6D7;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C2F6D7;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402A9EC0_sub_140C2F669(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi) = (u16)(xmm[0]);
    L_140C2F6D7:;
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rsi + 0x40);
    *(u16*)(rsi + 0x10) = (u16)((u32)(rax));
    rdx = (u64)(u32)(8ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsi + 0x14) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C2F8BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x30) = (u16)(((*(u16*)(rcx - 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    return rax;
}

u64 sub_140C2FE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140C31680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14278D4D0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r10 + 0x18) = (u16)((u32)(rcx));
    *(u16*)(r10) = (u16)(rax);
    *(u16*)(r10 + 0x28) = (u16)(rcx);
    *(u16*)(r10 + 0x30) = (u16)(rcx);
    *(u16*)(r10 + 0x6c) = (u16)((u32)(rcx));
    *(u16*)(r10 + 0x70) = (u16)(rcx);
    *(u16*)(r10 + 0x78) = (u16)(rcx);
    *(u16*)(r10 + 0xb4) = (u16)((u32)(rcx));
    rcx = (u64)(r10 + 0x38);
    *(u8*)(r10 + 0x20) = (u8)((u8)(rdx));
    xmm[0] = (u64)(*(u16*)(r8));
    r8 = (u64)(u32)(0x30ULL);
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(r10 + 0x28) = (u16)(xmm[0]);
    L_140C316D0:;
    rax = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C316F0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C316D0;
    *(u8*)(rcx) = (u8)((u8)(rdx));
    L_140C316F0:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r10 + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(r10 + 0x80);
    *(u16*)(r10 + 0x70) = (u16)(xmm[0]);
    L_140C31711:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C31730;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C31711;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C31730:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(r10 + 0xb4) = (u16)((u32)(rax));
    rax = (u64)(r10);
    return rax;
    return rax;
}

u64 sub_140C329C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140C329C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C329C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x2c) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C33E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x68) = (u16)(xmm[0]);
    *(u16*)(r11 + 0x78) = (u16)((u32)(r9));
    L_140C33EA0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C33EC0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C33EA0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C33EC0:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x88));
    *(u8*)(r11 + 0x4a8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x90));
    return rax;
}

u64 sub_140C345C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x8c) = (u16)(((*(u16*)(rsi + 0x8c)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rdi + 0x88));
    *(u16*)(rsi + 0x9c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x98));
    return rax;
}

u64 sub_140C34D7F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r15));
    rbx = (u64)(rax*8);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140C34D7F(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15));
    rsi = (u64)(rbx + rdi);
    r8 = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(r8 + r8*8);
    r12 = (u64)(rdx + rax*8);
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax + rax*8);
    rbp = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rbp), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140C34E2D;
    rbx = (u64)(rsi + 0x10);
    rdi = (u64)(rbp + 0x10);
    L_140C34DC0:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C34E14;
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx - 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C34DF7;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140C34D7F(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(xmm[0]);
    L_140C34DF7:;
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdi + 0x30));
    *(u8*)(rbx + 0x30) = (u8)((u8)(rax));
    L_140C34E14:;
    rsi = (u64)(((rsi) + (0x48ULL)));
    zf = ((u64)(((rsi) + (0x48ULL))) == 0); sf = ((u64)(((rsi) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0x48ULL)));
    zf = ((u64)(((rbp) + (0x48ULL))) == 0); sf = ((u64)(((rbp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x48ULL)));
    zf = ((u64)(((rdi) + (0x48ULL))) == 0); sf = ((u64)(((rdi) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140C34DC0;
    r8 = (u64)(*(u16*)(r15 + 8));
    L_140C34E2D:;
    *(u16*)(r14 + 8) = (u16)(r8);
    return F_140C34F4B_sub_140C34D7F(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140C34E5A;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20CD8));
    rax = F_14020AD90_sub_140C34D7F(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r15 + 8));
    L_140C34E5A:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20CD8));
    rcx = (u64)((u64)(&g_rip_142C20CD9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C34E88;
    L_140C34E72:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140C34E72;
    L_140C34E88:;
    rcx = (u64)(rdx + rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20CD8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140C34D7F(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r15));
    r12 = (u64)(rax);
    return rax;
}

u64 sub_140C385F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbx + 0x44));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x34) = (u16)(xmm[1]);
    *(u16*)(rdi + 0x44) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x4c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C38630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140C38652;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402240A0_sub_140C38630(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    L_140C38652:;
    *(u16*)(rbx) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140C38D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402240A0_sub_140C38D80(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x20) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x64));
    rdx = (u64)(rbx + 0x30);
    *(u16*)(rdi + 0x64) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x30ULL);
    rax = (u64)(u32)(*(u8*)(rbx + 0x68));
    *(u8*)(rdi + 0x68) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x69));
    *(u8*)(rdi + 0x69) = (u8)((u8)(rax));
    rax = (u64)(rdi + 0x30);
    L_140C38DB0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C38DD0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C38DB0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140C38DD0:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C39F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402A9EC0_sub_140C39F10(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi + 0x14);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0x14);
    rax = (u64)(u32)(*(u16*)(rbx + 0x78));
    r8 = (u64)(u32)(0x60ULL);
    *(u16*)(rdi + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x7c));
    *(u16*)(rdi + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x80));
    *(u16*)(rdi + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x84));
    *(u16*)(rdi + 0x84) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x88));
    *(u16*)(rdi + 0x88) = (u16)((u32)(rax));
    L_140C39F80:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C39FA0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C39F80;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C39FA0:;
    rcx = (u64)(rdi + 0x8c);
    r8 = (u64)(u32)(0x3ffULL);
    rdx = (u64)(rbx + 0x8c);
    L_140C39FC0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140C39FE0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C39FC0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140C39FE0:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140C3C3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r15);
    rax = F_1402AA370_sub_140C3C3F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(r13 + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(r13 + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(r13 + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    xmm[0] = (u64)(0);
    *(u16*)(r13 + 0x1c) = (u16)((u32)(rax));
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x30) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rbx = (u64)(r13 + 0x16c);
    *(u16*)(r13 + 0x20) = (u16)(xmm[0]);
    rdi = (u64)(u32)(rsi + 2);
    L_140C3C480:;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(r15);
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx - 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(rbx - 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 0xc);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140C3C480;
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(r15);
    rax = F_1405B8120_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u16*)(r13 + 0x58) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u8*)(r13 + 0x15e) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u8*)(r13 + 0x15f) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u8*)(r13 + 0x160) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C3C3F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r15);
    *(u8*)(r13 + 0x161) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C3C3F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(r13 + 0x24) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (6ULL)));
    zf = ((u8)((((u8)(rbx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140C3C3F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (6ULL)));
    zf = ((u8)((((u8)(rdi)) << (6ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x5c) = (u16)((u32)(rcx));
    rcx = (u64)(r15);
    *(u8*)(rbp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140C3C3F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(r13 + 0x24);
    rbx = (u64)(u32)(*(u16*)(r13 + 0x24));
    rcx = (u64)(u32)((u32)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (6ULL)));
    zf = ((u8)((((u8)(r8)) << (6ULL))) == 0); sf = ((u8)((((u8)(r8)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0xdd) = (u16)((u32)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r15);
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (7ULL)));
    zf = ((u8)((((u8)(r8)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + 0x163) = (u8)((u8)(r8));
    r8 = (u64)(u32)((u32)(rbx));
    *(u8*)(r13 + 0x162) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140C3C3F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r13 + 0x24) = (u8)((u8)(rsi));
    rdx = (u64)(r13 + 0x5c);
    rbx = (u64)(u32)(*(u16*)(r13 + 0x5c));
    rcx = (u64)(r15);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140C3C3F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r13 + 0x5c) = (u8)((u8)(rsi));
    rbx = (u64)(u32)(*(u16*)(r13 + 0xdd));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(r13 + 0xdd);
    rcx = (u64)(r15);
    rax = F_1405B87B0_sub_140C3C3F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r13 + 0xdd) = (u8)((u8)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140C3F9F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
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
    rax = (u64)(u32)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x15e));
    *(u8*)(rcx + 0x15e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x15f));
    *(u8*)(rcx + 0x15f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x160));
    *(u8*)(rcx + 0x160) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x161));
    *(u8*)(rcx + 0x161) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x162));
    *(u8*)(rcx + 0x162) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x163));
    return rax;
}

} // namespace wow
