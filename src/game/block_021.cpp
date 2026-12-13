#include "wow/types.h"
#include <intrin.h>

namespace wow {

extern void T_sub_14055C6C0();
void sub_14055C6C0() { T_sub_14055C6C0(); }
extern void T_sub_140573100();
void sub_140573100() { T_sub_140573100(); }

extern void T_sub_14055D720();
void sub_14055D720() { T_sub_14055D720(); }

extern void T_sub_14054CB30(u32, void*, u32);
void sub_14054CB30(u8* p) { T_sub_14054CB30(*reinterpret_cast<u32*>(p + 0x18), *reinterpret_cast<void**>(p), 0); }

extern void T_sub_140567FAC(void*, u32, u32, u32);
void sub_140567FAC(u32 a, void* b) { T_sub_140567FAC(b, a, 0, 1); }

extern void T_sub_1405489F0(u64, u64, u64);
void sub_1405489F0(u64* a, u64* b, u64* c) { T_sub_1405489F0(*a, *b, *c); }

extern void T_sub_140548A00(u64, u64, u64);
void sub_140548A00(u64* a, u64* b, u64* c) { T_sub_140548A00(*a, *b, *c); }

extern void T_sub_1405680D0(void*, u32, u32, u32);
void sub_1405680D0(u32 a, void* b) { T_sub_1405680D0(b, a, 0x157, 3); }

extern void* A_sub_140555D60(u32, void*, void*, void*); extern "C" __declspec(dllimport) void pf_sub_140555D60(void*); extern u8 g1_sub_140555D60, g2_sub_140555D60, g3_sub_140555D60;
void sub_140555D60(void* a) { if (A_sub_140555D60(0x20, &g1_sub_140555D60, &g2_sub_140555D60, &g3_sub_140555D60)) pf_sub_140555D60(a); }

extern void A_sub_140540240(void*, void*, void*, void*, void*, u64);

extern u8* A_sub_140557ED8(); extern void B_sub_140557ED8(void*, void*);
u32 sub_140557ED8() { u8* a = A_sub_140557ED8(); void* x = *reinterpret_cast<void**>(a + 0x90); B_sub_140557ED8(a, &x); return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(x) + 0xc); }

extern void A_sub_14056C1F0(long long, void*, void*, u32, u8);



extern void* g_sub_140551DB0; u8 sub_140551DB0() { return g_sub_140551DB0 != nullptr; }

extern u8 g_sub_1405536F0; extern void (*T_sub_1405536F0)(void*); void sub_1405536F0() { T_sub_1405536F0(&g_sub_1405536F0); }




extern void A_sub_140540240(u64, u64, u64, u64, u64, u64); void sub_140540240(u64 a, u64 b, u64 c, u64 d, u64 e) { A_sub_140540240(a, b, c, d, e, 0); }

extern void A_sub_140548A70(u64, u64, u64, u32, u64, u32); void sub_140548A70(u64 a, u64 b, u64 c) { A_sub_140548A70(a, b, c, 1, 0, 0); }


u8 sub_14055FB60(u32* p, u8* q) { if (*q) return 0; *q = 1; u32 a = p[0]; if (a & 2) return 0; p[0] = (a & ~1u) | 2; p[1] = (p[1] & ~3u) | 4; return 1; }

extern void A_sub_140563CE0(u64, u64, u64, u64, u64, u64); void sub_140563CE0(u64 a, u64 b, u64 c, u64 d, u64 e) { A_sub_140563CE0(a, b, c, d, e, 0); }

extern void A_sub_14056C1F0(u64, u64, u64, u32, u8); void sub_14056C1F0(long long a, u64 b, u64 c, u32 d) { A_sub_14056C1F0(a, b, c, d, (d == 0xa && a < 0) ? 1 : 0); }

extern "C" unsigned int _mm_getcsr(); u16 sub_14056C680() { return (u16)(_mm_getcsr() & 0xffc0); }

extern u32* A_sub_14054BFA4(); extern void B_sub_14054BFA4(); u32 sub_14054BFA4(u32 c) { switch (c & 3) { case 0: return 0x80000000u; case 1: return 0x40000000u; case 2: return ((c & 0x70000) && (c & 8)) ? 0xc0000000u : 0x40000000u; default: *A_sub_14054BFA4() = 0x16; B_sub_14054BFA4(); return 0xffffffffu; } }

extern u8 g_sub_140551D70; extern void A_sub_140551D70(u8*); void sub_140551D70(u64, u8** p) { u8* q = *p; if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(q), -1) == 1 && *p != &g_sub_140551D70) A_sub_140551D70(*p); *p = &g_sub_140551D70; }

void F1_sub_140563FA0(u8*, u32);
void sub_140563FA0(u8* c) { F1_sub_140563FA0(c, 0); }

extern u8 g_rip_1426DDF70;
u64 F_14050E674_sub_1405406A0(u64, u64, u64, u64);
u64 F_14050E768_sub_1405406A0(u64, u64, u64, u64);
u64 F_140536754_sub_1405406A0(u64, u64, u64, u64);
u64 F_14054060C_sub_1405406A0(u64, u64, u64, u64);
u64 F_1405407D1_sub_1405406A0(u64, u64, u64, u64);
u64 F_140563EE4_sub_1405406A0(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
extern u8 g_rip_1425D0020;
extern u8 g_rip_142CBABD0;
u64 F_1405613F8_sub_140547BE0(u64, u64, u64, u64);
u64 F_14050E6C4_sub_1405481C4(u64, u64, u64, u64);
u64 F_14050E674_sub_1405484EC(u64, u64, u64, u64);
u64 F_140536754_sub_1405484EC(u64, u64, u64, u64);
u64 F_1405373F0_sub_1405484EC(u64, u64, u64, u64);
u64 F_1405485D8_sub_1405484EC(u64, u64, u64, u64);
u64 F_140553664_sub_1405484EC(u64, u64, u64, u64);
u64 F_1405536B8_sub_1405484EC(u64, u64, u64, u64);
u64 F_1404FE110_sub_140549300(u64, u64, u64, u64);
u64 F_1405492FD_sub_140549300(u64, u64, u64, u64);
u64 F_140564BE8_sub_140549300(u64, u64, u64, u64);
u64 F_14050E6C4_sub_14054A164(u64, u64, u64, u64);
u64 F_14054A08E_sub_14054A164(u64, u64, u64, u64);
u64 F_140559654_sub_14054A164(u64, u64, u64, u64);
extern u8 g_rip_1425D0648;
extern u8 g_rip_1425D06C0;
extern u8 g_rip_142B8ACE8;
u64 F_1404FE110_sub_14054AB40(u64, u64, u64, u64);
u64 F_140561A04_sub_14054AB40(u64, u64, u64, u64);
u64 F_14050E6C4_sub_14054AC40(u64, u64, u64, u64);
u64 F_1405387A4_sub_14054AC40(u64, u64, u64, u64);
u64 F_140549A38_sub_14054AC40(u64, u64, u64, u64);
u64 F_1405545F8_sub_14054AC40(u64, u64, u64, u64);
u64 F_14050E674_sub_14054B980(u64, u64, u64, u64);
u64 F_140536754_sub_14054B980(u64, u64, u64, u64);
u64 F_140536754_sub_14054BAA0(u64, u64, u64, u64);
u64 F_14054BA4B_sub_14054BAA0(u64, u64, u64, u64);
u64 F_14054BA4E_sub_14054BAA0(u64, u64, u64, u64);
u64 F_1405611D4_sub_14054BAA0(u64, u64, u64, u64);
u64 F_1405610EC_sub_14054CDE0(u64, u64, u64, u64);
extern u8 g_rip_142CBA3F8;
extern u8 g_rip_142CBA400;
extern u8 g_rip_142CBA408;
extern u8 g_rip_142CBA410;
extern u8 g_rip_142CBA418;
extern u8 g_rip_142CBA420;
extern u8 g_rip_142CBA428;
u64 F_14050E674_sub_14054F360(u64, u64, u64, u64);
u64 F_140536754_sub_14054F360(u64, u64, u64, u64);
u64 F_14050E674_sub_14054F490(u64, u64, u64, u64);
u64 F_140536754_sub_14054F490(u64, u64, u64, u64);
u64 F_140536754_sub_140550040(u64, u64, u64, u64);
u64 F_1405500EA_sub_140550040(u64, u64, u64, u64);
u64 F_140550298_sub_140550040(u64, u64, u64, u64);
u64 F_140567D18_sub_140550040(u64, u64, u64, u64);
u64 F_14051D38C_sub_14055222C(u64, u64, u64, u64);
u64 F_140553A6C_sub_140553CF0(u64, u64, u64, u64);
u64 F_140553AB4_sub_140553FB4(u64, u64, u64, u64);
u64 F_1405545F8_sub_140553FB4(u64, u64, u64, u64);
u64 F_140553EF4_sub_1405541FC(u64, u64, u64, u64);
u64 F_1405545F8_sub_1405541FC(u64, u64, u64, u64);
u64 F_140555584_sub_1405541FC(u64, u64, u64, u64);
extern u8 g_rip_1425D02F8;
extern u8 g_rip_1425D10B8;
u64 F_140555AEF_sub_140555A90(u64, u64, u64, u64);
u64 F_140555B04_sub_140555A90(u64, u64, u64, u64);
extern u8 g_rip_1425D05E8;
extern u8 g_rip_1426DD758;
extern u8 g_rip_1426DD760;
u64 F_140554D30_sub_140555ACC(u64, u64, u64, u64);
u64 F_1405691D4_sub_140555ACC(u64, u64, u64, u64);
u64 F_1404FE110_sub_140556110(u64, u64, u64, u64);
u64 F_1404FF610_sub_140556910(u64, u64, u64, u64);
u64 F_14050E674_sub_140556910(u64, u64, u64, u64);
u64 F_140536754_sub_140556910(u64, u64, u64, u64);
u64 F_140556876_sub_140556910(u64, u64, u64, u64);
u64 F_14050E6C4_sub_1405578F0(u64, u64, u64, u64);
u64 F_140556A70_sub_1405578F0(u64, u64, u64, u64);
extern u8 g_rip_1425D05E0;
u64 F_1404FE110_sub_14055C150(u64, u64, u64, u64);
u64 F_1405559B8_sub_14055C150(u64, u64, u64, u64);
u64 F_14056C294_sub_14055C150(u64, u64, u64, u64);
u64 F_140554220_sub_14055C1D0(u64, u64, u64, u64);
u64 F_1405544E0_sub_14055C1D0(u64, u64, u64, u64);
u64 F_14056C9D8_sub_14055C2C0(u64, u64, u64, u64);
u64 F_14055CA10_sub_14055CD80(u64, u64, u64, u64);
extern u8 g_rip_1426DFEAC;
u64 F_14055E378_sub_14055E430(u64, u64, u64, u64);
u64 F_140536754_sub_140560734(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140560D20(u64, u64, u64, u64);
u64 F_1404FF610_sub_140560D20(u64, u64, u64, u64);
u64 F_14050E674_sub_140560D20(u64, u64, u64, u64);
u64 F_140536754_sub_140560D20(u64, u64, u64, u64);
u64 F_14051D438_sub_140564958(u64, u64, u64, u64);
u64 F_140536754_sub_140564958(u64, u64, u64, u64);
u64 F_14056D900_sub_140564958(u64, u64, u64, u64);
u64 F_140565345_sub_1405652C0(u64, u64, u64, u64);
u64 F_14056BC78_sub_14056C214(u64, u64, u64, u64);
u64 F_14056BD40_sub_14056C214(u64, u64, u64, u64);
u64 F_14056BE14_sub_14056C214(u64, u64, u64, u64);
u64 F_14056BFBC_sub_14056C214(u64, u64, u64, u64);
u64 F_14056C024_sub_14056C214(u64, u64, u64, u64);
u64 F_14056C727_sub_14056C710(u64, u64, u64, u64);
u64 F_1404FE110_sub_14056D8E0(u64, u64, u64, u64);

u64 sub_1405406A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405406E5;
    L_1405406CB:;
    rax = F_140536754_sub_1405406A0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405406A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x7fffffffULL);
    return F_1405407D1_sub_1405406A0(rcx, rdx, r8, r9);
    L_1405406E5:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405406CB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405406F6;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1405407D1_sub_1405406A0(rcx, rdx, r8, r9);
    L_1405406F6:;
    rdx = (u64)(r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14050E768_sub_1405406A0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    { u16 _a = (u16)(*(u16*)(rdx + 0x138)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140540727;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_14054060C_sub_1405406A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1405407BC;
    L_140540727:;
    r15 = (u64)(u32)(0x100ULL);
    r12 = (u64)((u64)(&g_rip_1426DDF70));
    L_140540734:;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)((u16)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_140540755;
    rcx = (u64)(u32)(*(u8*)(r14));
    { u8 _r = (u8)(*(u8*)(r12 + rcx*2 + 2)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140540750;
    rax = (u64)(*(u16*)(rdx + 0x110));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + rax));
    L_140540750:;
    rax = (u64)(u32)((u8)(rcx));
    goto L_140540768;
    L_140540755:;
    rcx = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x28);
    rax = F_140563EE4_sub_1405406A0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    L_140540768:;
    r14 = (u64)(((r14) + (2ULL)));
    zf = ((u64)(((r14) + (2ULL))) == 0); sf = ((u64)(((r14) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u16)(rax));
    rbx = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u16)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_140540791;
    rcx = (u64)(u32)(*(u8*)(rsi));
    { u8 _r = (u8)(*(u8*)(r12 + rcx*2 + 2)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054078C;
    rax = (u64)(*(u16*)(rdx + 0x110));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + rax));
    L_14054078C:;
    rax = (u64)(u32)((u8)(rcx));
    goto L_1405407A3;
    L_140540791:;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(rsp + 0x28);
    rax = F_140563EE4_sub_1405406A0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    L_1405407A3:;
    rsi = (u64)(((rsi) + (2ULL)));
    zf = ((u64)(((rsi) + (2ULL))) == 0); sf = ((u64)(((rsi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_1405407BC;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405407BC;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140540734;
    L_1405407BC:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140547BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rax = F_1405613F8_sub_140547BE0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140547C51;
    rax = (u64)(*(u16*)(&g_rip_142CBABD0));
    rcx = (u64)(u32)(2ULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140547C11;
    { u8 _r = (u8)(*(u8*)(rax + 0xc8)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140547C1E;
    L_140547C11:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140547C35;
    { u8 _r = (u8)(*(u8*)(rax + 0x80)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140547C35;
    L_140547C1E:;
    rax = F_1405613F8_sub_140547BE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rbx = (u64)(rax);
    rax = F_1405613F8_sub_140547BE0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140547C51;
    L_140547C35:;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405613F8_sub_140547BE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140547C51;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    goto L_140547C53;
    L_140547C51:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140547C53:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405481C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_1405481C4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405484EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140548512;
    L_1405484FA:;
    rax = F_140536754_sub_1405484EC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405484EC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054850C:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140548512:;
    rdx = (u64)(u32)(0x7fffULL);
    rax = F_1405373F0_sub_1405484EC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(0x7fffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1405484FA;
    rcx = (u64)(u32)(0xbULL);
    rax = F_140553664_sub_1405484EC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1405485D8_sub_1405484EC(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rcx = (u64)(u32)(0xbULL);
    rax = F_1405536B8_sub_1405484EC(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    goto L_14054850C;
    return rax;
}

u64 sub_140548EF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140549300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x28);
    r8 = (u64)(rbp);
    rax = F_140564BE8_sub_140549300(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14054932E;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054931F;
    { u8 _a = (u8)(*(u8*)(rsp + rax + 0x27)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140549328;
    L_14054931F:;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (2ULL)));
    zf = ((u64)(((rsi) + (2ULL))) == 0); sf = ((u64)(((rsi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1405492FD_sub_140549300(rcx, rdx, r8, r9);
    L_140549328:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_14054932E:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_140549300(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x90));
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

u64 sub_14054A164(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x448b0c43) = (u8)(((*(u8*)(rcx + 0x448b0c43)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x448b0c43)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x448b0c43)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rbx + 0x18);
    rax = F_140559654_sub_14054A164(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054A188;
    rax = (u64)(rdi);
    return F_14054A08E_sub_14054A164(rcx, rdx, r8, r9);
    L_14054A188:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_14054A164(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054AB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054AB5E;
    { u16 _a = (u16)(*(u16*)(rcx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14054ABB9;
    L_14054AB5E:;
    rdx = (u64)(rsp + 0x50);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06C0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054ABB9;
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0648)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054ABB9;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x4c));
    r10 = (u64)(u32)(*(u16*)(rsp + 0x4a));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x48));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x46));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x42));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_140561A04_sub_14054AB40(rcx, rdx, r8, r9);
    goto L_14054ABBD;
    L_14054ABB9:;
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14054ABBD:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054AB40(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14054AC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x38) = (u16)(((*(u16*)(rax - 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rax - 0x30) = (u16)(((*(u16*)(rax - 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax - 0x38);
    *(u16*)(rax - 0x28) = (u16)(((*(u16*)(rax - 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rax - 0x20) = (u16)(((*(u16*)(rax - 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x14ULL)));
    zf = ((u64)(((rcx) + (0x14ULL))) == 0); sf = ((u64)(((rcx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x18) = (u16)(((*(u16*)(rax - 0x18)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x18)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x18)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x10) = (u8)(0ULL);
    rax = F_140549A38_sub_14054AC40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054AC84;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14054ACB9;
    L_14054AC84:;
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x14);
    rdx = (u64)(u32)(0x104ULL);
    rax = F_1405387A4_sub_14054AC40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054ACD7;
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_14054ACB9:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054ACCA;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1405545F8_sub_14054AC40(rcx, rdx, r8, r9);
    L_14054ACCA:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054ACD7:;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_14054AC40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054B980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054B9A4;
    rax = F_140536754_sub_14054B980(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054B980(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054B9A4:;
    *(u16*)(rsp + 0x60) = (u16)(((*(u16*)(rsp + 0x60)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x60)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x60)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(((*(u16*)(rsp + 0x78)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x78)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x78)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    return rax;
}

u64 sub_14054BAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142CBABD0));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*8);
    rax = (u64)(*(u16*)(rdx + rax*8));
    *(u8*)(rax + rcx*8 + 0x38) = (u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = F_1405611D4_sub_14054BAA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054BAD7;
    rax = F_140536754_sub_14054BAA0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rbx));
    return F_14054BA4B_sub_14054BAA0(rcx, rdx, r8, r9);
    L_14054BAD7:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    return F_14054BA4E_sub_14054BAA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054C3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x20) = (u16)(r9);
    return rax;
}

u64 sub_14054CDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rbx = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = F_1405610EC_sub_14054CDE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    return rax;
}

u64 sub_14054F360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142CBA408));
    return rax;
    rax = (u64)((u64)(&g_rip_142CBA410));
    return rax;
    rax = (u64)((u64)(&g_rip_142CBA418));
    return rax;
    rax = (u64)((u64)(&g_rip_142CBA420));
    return rax;
    rax = (u64)((u64)(&g_rip_142CBA3F8));
    return rax;
    rax = (u64)((u64)(&g_rip_142CBA428));
    return rax;
    rax = (u64)((u64)(&g_rip_142CBA400));
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F3B8;
    L_14054F3A1:;
    rax = F_140536754_sub_14054F360(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054F360(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x16ULL);
    goto L_14054F3C9;
    L_14054F3B8:;
    rax = (u64)(*(u16*)(&g_rip_142CBA3F8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F3A1;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054F3C9:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14054F490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F4AD;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F4AD;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F4C6;
    *(u16*)(rcx) = (u16)((u16)(rbx));
    L_14054F4AD:;
    rax = F_140536754_sub_14054F490(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    L_14054F4B7:;
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_14054F490(rcx, rdx, r8, r9);
    L_14054F4BE:;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054F4C6:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14054F4D5;
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14054F4C6;
    L_14054F4D5:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F4E0;
    *(u16*)(r9) = (u16)((u16)(rbx));
    goto L_14054F4AD;
    L_14054F4E0:;
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    L_14054F4E3:;
    rax = (u64)(u32)(*(u16*)(r8 + rcx));
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(rcx + 2);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F4FA;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14054F4E3;
    L_14054F4FA:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F4BE;
    *(u16*)(r9) = (u16)((u16)(rbx));
    rax = F_140536754_sub_14054F490(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x22ULL);
    goto L_14054F4B7;
    return rax;
}

u64 sub_140550040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140550056;
    rax = F_140536754_sub_140550040(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(rbx + 0xc);
    *(u16*)(rax) = (u16)((u32)(rdi));
    goto L_140550090;
    L_140550056:;
    r8 = (u64)(rax + r15*8);
    rdx = (u64)(rbx);
    rax = (u64)(rbp + 0x48);
    rcx = (u64)(rsi);
    r9 = (u64)(rbp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140550298_sub_140550040(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140550094;
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBA408) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    *(u16*)(&g_rip_142CBA410) = (u16)(rax);
    rbx = (u64)(rdi);
    L_140550090:;
    rsi = (u64)(u32)((u32)(rdi));
    return F_1405500EA_sub_140550040(rcx, rdx, r8, r9);
    L_140550094:;
    rdx = (u64)(rbp + 0x38);
    *(u16*)(rbp + 0x38) = (u16)(rdi);
    rcx = (u64)(rbx);
    rax = F_140567D18_sub_140550040(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140551498(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14055222C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_14051D38C_sub_14055222C(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1405522C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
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
}

u64 sub_140553CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rax = F_140553A6C_sub_140553CF0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140553FB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405545F8_sub_140553FB4(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0x20);
    r8 = (u64)(rbp - 0x10);
    rdx = (u64)(rbp + 0x28);
    rcx = (u64)(rbp + 0x18);
    rax = F_140553AB4_sub_140553FB4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405541FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x63) = (u8)(((*(u8*)(rbp + 0x63)) - (2ULL)));
    zf = ((u8)(*(u8*)(rbp + 0x63)) == (u8)(2ULL)); cf = ((u8)(*(u8*)(rbp + 0x63)) < (u8)(2ULL)); sf = ((u8)(((*(u8*)(rbp + 0x63)) - (2ULL))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140555584_sub_1405541FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140553EF4_sub_1405541FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1405545F8_sub_1405541FC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405545DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) & ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) & ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140555130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14055593C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    goto L_14055594D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02F8)))(rcx, rdx, r8, r9);
    L_14055594D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140555A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x90ULL)));
    zf = ((u8)((((u8)(rax)) & (0x90ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x90ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    return F_140555AEF_sub_140555A90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_140555B04_sub_140555A90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140555ACC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    r9 = (u64)((u64)(&g_rip_1426DD760));
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1426DD760));
    rcx = (u64)(u32)(0x16ULL);
    r8 = (u64)((u64)(&g_rip_1426DD758));
    rax = F_140554D30_sub_140555ACC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140555B44;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    goto L_140555B49;
    L_140555B44:;
    rax = F_1405691D4_sub_140555ACC(rcx, rdx, r8, r9);
    L_140555B49:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140556110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140556124;
    { u8 _r = (u8)(*(u8*)(rsp + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140556128;
    L_140556124:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14055612A;
    L_140556128:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14055612A:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_140556110(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140556910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FF610_sub_140556910(rcx, rdx, r8, r9);
    rax = F_140536754_sub_140556910(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x22ULL);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_140556910(rcx, rdx, r8, r9);
    return F_140556876_sub_140556910(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1405578F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x30) = (u8)((u8)(r11));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r10);
    rax = F_140556A70_sub_1405578F0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_1405578F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055AC9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(((r8) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r8) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r8) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u16 _a = (u16)(*(u16*)(rdx + rcx*2)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14055C150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rax = F_1405559B8_sub_14055C150(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x1c));
    rsi = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0x1001ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055C1B1;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x18));
    r8 = (u64)(rdi + 0x80);
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(0x1002ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055C1B1;
    rdx = (u64)(rdi + 0x100);
    rcx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)(rsi - 0x36);
    r8 = (u64)(u32)(rsi - 0x30);
    rax = F_14056C294_sub_14055C150(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_14055C1B3;
    L_14055C1B1:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055C1B3:;
    rcx = (u64)(*(u16*)(rbp - 0x10));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14055C150(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14055C1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140554220_sub_14055C1D0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1405544E0_sub_14055C1D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax + 0xf8));
    return rax;
}

u64 sub_14055C2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14056C9D8_sub_14055C2C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14055C6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14055CD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14055CA10_sub_14055CD80(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14055CDAC;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x3a8) = (u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14055CDAC:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14055E430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426DFEAC));
    return F_14055E378_sub_14055E430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140560734(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    goto L_140560767;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140560746;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140560767;
    L_140560746:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140560750;
    *(u8*)(rbx + 0x28) = (u8)(0ULL);
    L_140560750:;
    rax = F_140536754_sub_140560734(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x22ULL);
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rbx + 0x28) = (u8)(0ULL);
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140560767:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140560D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140560D7C;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140560D3B;
    L_140560D2E:;
    rax = F_140536754_sub_140560D20(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    goto L_140560D77;
    L_140560D3B:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140560D55;
    { u64 _a = (u64)(rbp), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140560D55;
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_140560D20(rcx, rdx, r8, r9);
    goto L_140560D7C;
    L_140560D55:;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_140560D20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140560D2E;
    { u64 _a = (u64)(rbp), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140560D7C;
    rax = F_140536754_sub_140560D20(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x22ULL);
    L_140560D77:;
    rax = F_14050E674_sub_140560D20(rcx, rdx, r8, r9);
    L_140560D7C:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(rdi);
    goto L_140560D97;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140560D97:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140564958(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + 0x130));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056497E;
    r9 = (u64)(rsp + 0x48);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_14051D438_sub_140564958(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1405649B9;
    L_14056497E:;
    rax = (u64)(u32)(*(u16*)(rax + 0x14));
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r9 = (u64)(rbp);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(0x1001ULL);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_14056D900_sub_140564958(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405649B6;
    rax = F_140536754_sub_140564958(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    goto L_1405649B9;
    L_1405649B6:;
    rbx = (u64)(u32)(rax - 2);
    L_1405649B9:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405649CC;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1405649CC:;
    r11 = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1405652C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    return F_140565345_sub_1405652C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdi));
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x6bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(u32)(2ULL);
    r8 = (u64)(u32)((u32)(rsi));
    rax = (rax & ~0xFFULL) | (u8)(((sf == of) ? 1 : 0));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x6bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1405666CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x8bULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x7c));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x84));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14056C214(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056C22B;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14056C22B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14056C22B:;
    r9 = (u64)(u32)((u32)(r8));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    r8 = (u64)(((r8) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r8) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r8) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14056BC78_sub_14056C214(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056C256;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14056C256;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14056C256:;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_14056BFBC_sub_14056C214(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056C27B;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14056C27B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14056C27B:;
    r9 = (u64)(u32)((u32)(r8));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    r8 = (u64)(((r8) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r8) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r8) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14056BD40_sub_14056C214(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056C2A6;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14056C2A6;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14056C2A6:;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_14056C024_sub_14056C214(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (u64)(((r8) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r8) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r8) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rax = F_14056BE14_sub_14056C214(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14056C424(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (5ULL)));
    zf = ((u32)((((u32)(r8)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14056C710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x800ULL);
    return F_14056C727_sub_14056C710(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(0x400ULL);
    return rax;
}

u64 sub_14056C780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xbULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14056D8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(((rcx) ^ (rbp)));
    zf = ((u64)(((rcx) ^ (rbp))) == 0); sf = ((u64)(((rcx) ^ (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14056D8E0(rcx, rdx, r8, r9);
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

u64 F_1404FE110_sub_14054B5C0(u64, u64, u64, u64);
u64 F_14050E768_sub_14054B5C0(u64, u64, u64, u64);
u64 F_14054A5EC_sub_14054B5C0(u64, u64, u64, u64);
u64 F_14054AC40_sub_14054B5C0(u64, u64, u64, u64);
u64 F_1405552FC_sub_14054B5C0(u64, u64, u64, u64);
extern u8 g_rip_1425CFFF8;
u64 F_14050E674_sub_14054CF40(u64, u64, u64, u64);
u64 F_140536754_sub_14054CF40(u64, u64, u64, u64);
u64 F_14054CDE0_sub_14054CF40(u64, u64, u64, u64);
extern u8 g_rip_1425D0220;
u64 F_14053EE98_sub_14054CF94(u64, u64, u64, u64);
u64 F_14053E928_sub_14054F1F0(u64, u64, u64, u64);
u64 F_14054EE74_sub_14054F1F0(u64, u64, u64, u64);
extern u8 g_rip_142B8B160;
u64 F_1405545F8_sub_140551D00(u64, u64, u64, u64);
u64 F_14050E674_sub_140552A30(u64, u64, u64, u64);
u64 F_14051D38C_sub_140552A30(u64, u64, u64, u64);
u64 F_140536754_sub_140552A30(u64, u64, u64, u64);
u64 F_1405545F8_sub_140553E2C(u64, u64, u64, u64);
u64 F_14050E6C4_sub_1405574B4(u64, u64, u64, u64);
u64 F_14055ACFE_sub_14055AD04(u64, u64, u64, u64);
u64 F_1404FE110_sub_14055BB98(u64, u64, u64, u64);
u64 F_14055BE24_sub_14055BB98(u64, u64, u64, u64);
u64 F_1404FE110_sub_14055BBF8(u64, u64, u64, u64);
u64 F_14054049C_sub_14055BBF8(u64, u64, u64, u64);
u64 F_140554220_sub_14055BBF8(u64, u64, u64, u64);
u64 F_14055BD00_sub_14055BBF8(u64, u64, u64, u64);
u64 F_14055BE24_sub_14055BBF8(u64, u64, u64, u64);
extern u8 g_rip_142B8B150;
u64 F_14056C3CC_sub_14055C224(u64, u64, u64, u64);
u64 F_14056C9CC_sub_14055C224(u64, u64, u64, u64);
u64 F_14056C9D8_sub_14055C224(u64, u64, u64, u64);
u64 F_14050E674_sub_14055F5EC(u64, u64, u64, u64);
u64 F_140536754_sub_14055F5EC(u64, u64, u64, u64);
u64 F_14055F53C_sub_14055F5EC(u64, u64, u64, u64);
u64 F_14051D378_sub_1405609D0(u64, u64, u64, u64);
u64 F_140560418_sub_1405609D0(u64, u64, u64, u64);
u64 F_14056048C_sub_1405609D0(u64, u64, u64, u64);
u64 F_140560CCC_sub_1405609D0(u64, u64, u64, u64);
u64 F_14056D498_sub_1405609D0(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_142CBB028;
u64 F_140564B9B_sub_140564A00(u64, u64, u64, u64);
extern u8 g_rip_142CBB060;
u64 F_1404FF610_sub_140565844(u64, u64, u64, u64);
u64 F_140527980_sub_140565844(u64, u64, u64, u64);
u64 F_1405545F8_sub_140565844(u64, u64, u64, u64);
u64 F_140556538_sub_140565844(u64, u64, u64, u64);
u64 F_140559654_sub_140565844(u64, u64, u64, u64);
u64 F_140564FB0_sub_140565844(u64, u64, u64, u64);
u64 F_140564FC0_sub_140565844(u64, u64, u64, u64);
u64 F_1405656C8_sub_140565844(u64, u64, u64, u64);
u64 F_140553584_sub_1405679F0(u64, u64, u64, u64);
u64 F_140554578_sub_1405679F0(u64, u64, u64, u64);
u64 F_1405545F8_sub_1405679F0(u64, u64, u64, u64);
u64 F_14056862B_sub_140568544(u64, u64, u64, u64);
extern u8 g_rip_1425D0608;
extern u8 g_rip_142CBB130;
u64 F_1404FEE30_sub_140569310(u64, u64, u64, u64);
u64 F_14050E674_sub_140569310(u64, u64, u64, u64);
u64 F_140536754_sub_140569310(u64, u64, u64, u64);
u64 F_14055C2C0_sub_140569310(u64, u64, u64, u64);
u64 F_1405373F0_sub_14056D4F0(u64, u64, u64, u64);
u64 F_140555338_sub_14056D4F0(u64, u64, u64, u64);

u64 sub_14054B5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x260) = (u16)(rax);
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_14050E768_sub_14054B5C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(u32)(0xfde9ULL);
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054B617;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B64E;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14054B64E;
    L_14054B617:;
    rax = F_1405552FC_sub_14054B5C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054B639;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B632;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B632:;
    rbx = (u64)(u32)(1ULL);
    goto L_14054B64E;
    L_14054B639:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B64C;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B64C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054B64E:;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = F_14054A5EC_sub_14054B5C0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054B67B;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rbp);
    rax = F_14054AC40_sub_14054B5C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rsi = (u64)(u32)((u32)(rdi)); }
    rdi = (u64)(u32)((u32)(rsi));
    L_14054B67B:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(*(u16*)(rsp + 0x260));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054B5C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x2a0));
    rsp = (u64)(((rsp) + (0x270ULL)));
    zf = ((u64)(((rsp) + (0x270ULL))) == 0); sf = ((u64)(((rsp) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_14054C6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) >> (0x20ULL)));
    zf = ((u64)(((r14) >> (0x20ULL))) == 0); sf = ((u64)(((r14) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    r14 = (u64)(u32)((((u32)(r14)) | (*(u16*)(rbp - 0x39))));
    zf = ((u32)((((u32)(r14)) | (*(u16*)(rbp - 0x39)))) == 0); sf = ((u32)((((u32)(r14)) | (*(u16*)(rbp - 0x39)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(1ULL);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x19) = (u16)(0x18ULL);
    *(u16*)(rbp - 0x11) = (u16)(rsi);
    *(u16*)(rbp - 9) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x29) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF8)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp - 0x45));
    return rax;
}

u64 sub_14054CF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(*(u16*)(r8 + rax*8));
    { u8 _r = (u8)(*(u8*)(rax + rcx*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054CF79;
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdx));
    r9 = (u64)(rsp + 0x50);
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x48);
    rax = F_14054CDE0_sub_14054CF40(rcx, rdx, r8, r9);
    goto L_14054CF8C;
    L_14054CF79:;
    rax = F_140536754_sub_14054CF40(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    rax = F_14050E674_sub_14054CF40(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14054CF8C:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14054CF94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)((long long)(i32)((u32)(rcx)));
    r11 = (u64)((u64)(&g_rip_142CBABD0));
    rax = (u64)(r13);
    r15 = (u64)(r13);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(((long long)(r15) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r11 + r15*8));
    r10 = (u64)(*(u16*)(rax + rsi*8 + 0x28));
    *(u16*)(rsp + 0x80) = (u16)(r10);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054CFE8;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14054CFE8;
    *(u8*)(rax + rsi*8 + 0x38) = (u8)(((*(u8*)(rax + rsi*8 + 0x38)) | (4ULL)));
    zf = ((u8)(((*(u8*)(rax + rsi*8 + 0x38)) | (4ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rsi*8 + 0x38)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14054CFED;
    L_14054CFE8:;
    *(u8*)(rax + rsi*8 + 0x38) = (u8)(((*(u8*)(rax + rsi*8 + 0x38)) & (0xfbULL)));
    zf = ((u8)(((*(u8*)(rax + rsi*8 + 0x38)) & (0xfbULL))) == 0); sf = ((u8)(((*(u8*)(rax + rsi*8 + 0x38)) & (0xfbULL))) >> (7)) & 1; cf = 0; of = 0;
    L_14054CFED:;
    rbp = (u64)(rdx + r8);
    r14 = (u64)(rdi);
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14054D11A;
    L_14054D000:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(r14));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054D100;
    rcx = (u64)(r14 + 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054D020;
    *(u8*)(rbx) = (u8)((u8)(rax));
    r14 = (u64)(rcx);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    goto L_14054D0F5;
    L_14054D020:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14054D045;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14054D033;
    rax = (rax & ~0xFFULL) | (u8)(0xaULL);
    rcx = (u64)(u32)(2ULL);
    goto L_14054D038;
    L_14054D033:;
    rcx = (u64)(u32)(1ULL);
    L_14054D038:;
    r14 = (u64)(((r14) + (rcx)));
    zf = ((u64)(((r14) + (rcx))) == 0); sf = ((u64)(((r14) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    goto L_14054D0F5;
    L_14054D045:;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x78);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(r10);
    r8 = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0220)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054D0E0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14054D0E0;
    rax = (u64)(r13);
    r11 = (u64)((u64)(&g_rip_142CBABD0));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r11 + rdx*8));
    { u8 _r = (u8)(*(u8*)(rax + r9*8 + 0x38)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054D0B2;
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x70));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14054D0A4;
    L_14054D09F:;
    *(u8*)(rbx) = (u8)(0xaULL);
    goto L_14054D0EA;
    L_14054D0A4:;
    *(u8*)(rbx) = (u8)(0xdULL);
    rax = (u64)(*(u16*)(r11 + rdx*8));
    *(u8*)(rax + r9*8 + 0x3a) = (u8)((u8)(rcx));
    goto L_14054D0EA;
    L_14054D0B2:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14054D0BE;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14054D09F;
    L_14054D0BE:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r13));
    rax = F_14053EE98_sub_14054CF94(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r11 = (u64)((u64)(&g_rip_142CBABD0));
    if (zf) goto L_14054D0ED;
    goto L_14054D0E7;
    L_14054D0E0:;
    r11 = (u64)((u64)(&g_rip_142CBABD0));
    L_14054D0E7:;
    *(u8*)(rbx) = (u8)(0xdULL);
    L_14054D0EA:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_14054D0ED:;
    r10 = (u64)(*(u16*)(rsp + 0x80));
    L_14054D0F5:;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14054D000;
    goto L_14054D11A;
    L_14054D100:;
    rcx = (u64)(*(u16*)(r11 + r15*8));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + rsi*8 + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054D114;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rsi*8 + 0x38) = (u8)((u8)(rax));
    goto L_14054D11A;
    L_14054D114:;
    *(u8*)(rbx) = (u8)(0x1aULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_14054D11A:;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x88));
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

u64 sub_14054F1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rax = F_14053E928_sub_14054F1F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F225;
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_14054EE74_sub_14054F1F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rdi = (u64)(rbx); }
    rbx = (u64)(rdi);
    L_14054F225:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_14054EE74_sub_14054F1F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140551D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rsi = (u64)(u32)((u32)(rdi));
    rbx = (u64)(rcx);
    rsi = (rsi & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    if ((!cf && !zf)) goto L_140551D5A;
    rbp = (u64)((u64)(&g_rip_142B8B160));
    L_140551D2F:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rcx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)(*(u16*)(rax)); *(u16*)(rax) = (u16)((_xt + ((u32)(rcx)))); rcx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140551D4E;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140551D4E;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_1405545F8_sub_140551D00(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rbp);
    L_140551D4E:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140551D2F;
    L_140551D5A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140552A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552A91;
    rax = (u64)(rdx - 1);
    { u64 _r = (u64)(rdx) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552A91;
    rax = (u64)(u32)(rbx + 8);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rax = (u64)(rdx); }
    rdi = (u64)(rax - 1);
    rax = (u64)(rcx + 8);
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140552A71;
    rax = F_140536754_sub_140552A30(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    goto L_140552AA1;
    L_140552A71:;
    rcx = (u64)(rax);
    rax = F_14051D38C_sub_140552A30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552AA1;
    rbx = (u64)(rdi + 8);
    rdi = (u64)((~(rdi)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (rdi)));
    zf = ((u64)(((rbx) & (rdi))) == 0); sf = ((u64)(((rbx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 8) = (u16)(rax);
    goto L_140552AA1;
    L_140552A91:;
    rax = F_140536754_sub_140552A30(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140552A30(rcx, rdx, r8, r9);
    L_140552AA1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140553E2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) + ((u8)(r9)) + (cf ? 1 : 0)));
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rax = F_1405545F8_sub_140553E2C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x60));
    rax = F_1405545F8_sub_140553E2C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x68));
    rax = F_1405545F8_sub_140553E2C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rax = F_1405545F8_sub_140553E2C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x50));
    return rax;
}

u64 sub_1405574B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = F_14050E6C4_sub_1405574B4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055AD04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x73) = (u16)((((u16)(*(u16*)(rcx - 0x73)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x73)) >> ((16 - ((1ULL) & 15)) & 15))));
    rdi = (u64)(u32)(0x19f88366ULL);
    if ((cf || zf)) goto L_14055AD1B;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) - (0x61ULL)));
    zf = ((u16)((u16)(r8)) == (u16)(0x61ULL)); cf = ((u16)((u16)(r8)) < (u16)(0x61ULL)); sf = ((u16)((((u16)(r8)) - (0x61ULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14055AD20;
    L_14055AD1B:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    return F_14055ACFE_sub_14055AD04(rcx, rdx, r8, r9);
    L_14055AD20:;
    rcx = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x14) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_14055BB98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x331d75c0) = (u16)((*(u16*)(rbp + 0x331d75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x331d75c0)) == 0);
    *(u8*)(rbx + rcx*4 - 0x39) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x39)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x39)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14055BE24_sub_14055BB98(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055BBBA;
    cf = ((u16)(*(u16*)(rdi)) >> ((8ULL) & 15)) & 1;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (1ULL << ((8ULL) & 15))));
    { u16 _a = (u16)(*(u16*)(rdi + 4)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055BBBA;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    L_14055BBBA:;
    rax = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14055BBCE;
    *(u16*)(rdi) = (u16)((u32)(r14));
    rax = (u64)(u32)(1ULL);
    L_14055BBCE:;
    rcx = (u64)(*(u16*)(rsp + 0x110));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14055BB98(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14055BBF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x110) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = F_140554220_sub_14055BBF8(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = F_140554220_sub_14055BBF8(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdi = (u64)(*(u16*)(rax + 0x3a0));
    rax = F_14055BD00_sub_14055BBF8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    r9 = (u64)(u32)(0x78ULL);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffff002ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffff002ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffff002ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x1001ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x1001ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x1001ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BC73;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    goto L_14055BCDB;
    L_14055BC73:;
    rcx = (u64)(*(u16*)(rsi + 0x98));
    rdx = (u64)(rsp + 0x20);
    rax = F_14054049C_sub_14055BBF8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BC97;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BCC8;
    rdx = (u64)(u32)(rcx + 1);
    goto L_14055BCBA;
    L_14055BC97:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BCD1;
    { u16 _a = (u16)(*(u16*)(rsi + 0xac)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055BCD1;
    rcx = (u64)(*(u16*)(rsi + 0x98));
    rdx = (u64)(rsp + 0x20);
    rax = F_14054049C_sub_14055BBF8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BCD1;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055BCBA:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14055BE24_sub_14055BBF8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055BCD1;
    L_14055BCC8:;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)((u32)(rbx));
    L_14055BCD1:;
    rax = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14055BCDB:;
    rcx = (u64)(*(u16*)(rsp + 0x110));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14055BBF8(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14055C224(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14055C23F;
    rax = (u64)(*(u16*)(&g_rip_142B8B150));
    rcx = (u64)(u32)((u16)(rcx));
    rax = (u64)(u32)(*(u16*)(rax + rcx*2));
    L_14055C23B:;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14055C26D;
    L_14055C23F:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u16)(rcx));
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u16)(rdi));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(u32)(rdi + 1);
    r8 = (u64)(u32)((u32)(rcx));
    rax = F_14056C3CC_sub_14055C224(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055C26B;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    goto L_14055C23B;
    L_14055C26B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055C26D:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14056C9D8_sub_14055C224(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_14056C9CC_sub_14055C224(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055C2B3;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14055C2AC;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14055C2A5;
    rax = (u64)(u32)((((u32)(rax)) - (0x300ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x300ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x300ULL)); sf = ((u32)((((u32)(rax)) - (0x300ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    goto L_14055C2B8;
    L_14055C2A5:;
    rax = (u64)(u32)(2ULL);
    goto L_14055C2B8;
    L_14055C2AC:;
    rax = (u64)(u32)(3ULL);
    goto L_14055C2B8;
    L_14055C2B3:;
    rax = (u64)(u32)(1ULL);
    L_14055C2B8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14055C5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x39) = (u8)(((*(u8*)(rsi + 0x39)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x39)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x39)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    if (zf) goto L_14055C600;
    rax = (u64)(u32)(2ULL);
    return rax;
    rax = (u64)(u32)(*(u16*)(rcx + 2));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xffff7fffULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055C5F3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055C600;
    L_14055C5F3:;
    rdx = (rdx & ~0xFFFFULL) | (u16)((0 - ((u16)(rdx))));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rax)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFFFULL) | (u16)((0 - ((u16)(rax))));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u64)(long long)(-2LL))));
    zf = ((u16)((((u16)(rax)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u16)((((u16)(rax)) + ((u64)(long long)(-2LL)))) >> (15)) & 1; cf = 0; of = 0;
    L_14055C600:;
    return rax;
    return rax;
}

u64 sub_14055F5EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x74203c01) = (u16)((((u16)(*(u16*)(rdx + 0x74203c01)) >> ((0xf7ULL) & 15)) | ((u16)(*(u16*)(rdx + 0x74203c01)) << ((16 - ((0xf7ULL) & 15)) & 15))));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return F_14055F53C_sub_14055F5EC(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14055F5EC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14055F5EC(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405609D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140560A5B;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140560A5B;
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    rdx = (u64)(rbp - 0x30);
    *(u8*)(rbp - 8) = (u8)((u8)(rbx));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140560A27;
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    *(u16*)(rbp - 0x28) = (u16)(r8);
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    *(u16*)(rbp - 0x18) = (u16)(r8);
    rax = F_140560418_sub_1405609D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rdi); }
    rax = (u64)(rbx);
    goto L_140560A6E;
    L_140560A27:;
    *(u16*)(rbp - 0x30) = (u16)(rbx);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    *(u16*)(rbp - 0x20) = (u16)(rbx);
    *(u16*)(rbp - 0x18) = (u16)(rbx);
    rax = F_14056048C_sub_1405609D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_140560CCC_sub_1405609D0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140560A56;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = F_14051D378_sub_1405609D0(rcx, rdx, r8, r9);
    L_140560A56:;
    rax = (u64)(rdi);
    goto L_140560A6E;
    L_140560A5B:;
    rax = (u64)(u32)(0x7fffffffULL);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(r8)); }
    rdx = (u64)(u32)((u32)(rax));
    rax = F_14056D498_sub_1405609D0(rcx, rdx, r8, r9);
    L_140560A6E:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140564A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)((u64)(&g_rip_142CBB028));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(rdx);
    r15 = (u64)(rdx);
    if (!zf) { r11 = (u64)(r9); }
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbp = (u64)(u32)(r10 + 1);
    if (!zf) { rdi = (u64)(rdx); }
    r14 = (u64)(u32)((u32)(rbp));
    if (!zf) { r14 = (u64)(r8); }
    rax = (u64)((0 - (rax)));
    rsi = (u64)(((rsi) - (rsi) - (cf ? 1 : 0)));
    rsi = (u64)(((rsi) & (rcx)));
    zf = ((u64)(((rsi) & (rcx))) == 0); sf = ((u64)(((rsi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140564A4D;
    L_140564A41:;
    rax = (u64)(0xfffffffffffffffeULL);
    return F_140564B9B_sub_140564A00(rcx, rdx, r8, r9);
    L_140564A4D:;
    { u16 _a = (u16)(*(u16*)(r11 + 6)), _b = (u16)((u16)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140564ABC;
    r9 = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) goto L_140564A77;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140564A68;
    *(u16*)(rsi) = (u16)((u32)(r9));
    L_140564A68:;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r10 = (r10 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(r10);
    return F_140564B9B_sub_140564A00(rcx, rdx, r8, r9);
    L_140564A77:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xc0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140564A85;
    r8 = (r8 & ~0xFFULL) | (u8)(2ULL);
    goto L_140564AA3;
    L_140564A85:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xe0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140564A93;
    r8 = (r8 & ~0xFFULL) | (u8)(3ULL);
    goto L_140564AA3;
    L_140564A93:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xf0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140564B89;
    r8 = (r8 & ~0xFFULL) | (u8)(4ULL);
    L_140564AA3:;
    rax = (u64)(u32)((u8)(r8));
    rcx = (u64)(u32)(7ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140564AE5;
    L_140564ABC:;
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(r11 + 4));
    rdx = (u64)(u32)(*(u16*)(r11));
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(r11 + 6));
    rax = (u64)(u32)(r8 - 2);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140564B89;
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140564B89;
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_140564B89;
    L_140564AE5:;
    rbp = (u64)(u32)((u8)(rbx));
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)((u32)(rbp));
    if (!cf) { r9 = (u64)(r14); }
    goto L_140564B12;
    L_140564AF4:;
    rcx = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rax = (rax & ~0xFFULL) | (u8)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140564B89;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (6ULL)));
    zf = ((u32)((((u32)(rax)) << (6ULL))) == 0); sf = ((u32)((((u32)(rax)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_140564B12:;
    rax = (u64)(rdi);
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140564AF4;
    { u64 _a = (u64)(r9), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140564B3E;
    rax = (u64)(u32)((u8)(r8));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(r9))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(r9))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(r9))); sf = ((u8)((((u8)(rbx)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    *(u16*)(r11 + 4) = (u16)((u16)(rax));
    rax = (u64)(u32)((u8)(rbx));
    *(u16*)(r11 + 6) = (u16)((u16)(rax));
    *(u16*)(r11) = (u16)((u32)(rdx));
    goto L_140564A41;
    L_140564B3E:;
    rax = (u64)(u32)(rdx - 0xd800);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7ffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140564B89;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x110000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140564B89;
    rax = (u64)(u32)((u8)(r8));
    *(u16*)(rsp + 0x20) = (u16)(0x80ULL);
    *(u16*)(rsp + 0x24) = (u16)(0x800ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x10000ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rsp + rax*4 + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140564B89;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140564B7C;
    *(u16*)(rsi) = (u16)((u32)(rdx));
    L_140564B7C:;
    rdx = (u64)(u32)((0 - ((u32)(rdx))));
    *(u16*)(r11) = (u16)(r10);
    rax = (u64)(((rax) - (rax) - (cf ? 1 : 0)));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    return F_140564B9B_sub_140564A00(rcx, rdx, r8, r9);
    L_140564B89:;
    *(u16*)(r11) = (u16)(r10);
    return rax;
}

u64 sub_140565844(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rcx*2 + 2);
    rax = F_140556538_sub_140565844(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140565A0D;
    rcx = (u64)(*(u16*)(&g_rip_142CBB060));
    rax = F_1405545F8_sub_140565844(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(r13);
    *(u16*)(&g_rip_142CBB060) = (u16)(rcx);
    L_140565876:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u16 _a = (u16)(*(u16*)(rsi + rdi*2)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140565876;
    rdx = (u64)(rdi + 1);
    r8 = (u64)(rsi);
    rax = F_140559654_sub_140565844(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140565A2A;
    rcx = (u64)(*(u16*)(r12));
    rdi = (u64)(u32)(0x80ULL);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140565844(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12 + 8));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140565844(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdi = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140565844(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140565844(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rdi = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(r12));
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405656C8_sub_140565844(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    L_1405658EF:;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405658F9;
    rsi = (u64)(((rsi) + (2ULL)));
    zf = ((u64)(((rsi) + (2ULL))) == 0); sf = ((u64)(((rsi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405658F9:;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1405658EF;
    r14 = (u64)(u32)(*(u16*)(rsi));
    rdi = (u64)(rsi + 2);
    { u16 _a = (u16)((u16)(r14)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(u32)(rax + 0xa);
    rdx = (u64)(rbp + 0x58);
    if (!zf) { rdi = (u64)(rsi); }
    rcx = (u64)(rdi);
    rax = F_140527980_sub_140565844(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xe10ULL)));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    L_140565929:;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(0x2bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14056593C;
    rax = (u64)(u32)(*(u16*)(rdi));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - (0x30ULL)));
    zf = ((u16)((u16)(rax)) == (u16)(0x30ULL)); cf = ((u16)((u16)(rax)) < (u16)(0x30ULL)); sf = ((u16)((((u16)(rax)) - (0x30ULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140565942;
    L_14056593C:;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140565929;
    L_140565942:;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405659C7;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(0xaULL);
    rax = F_140527980_sub_140565844(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbp + 0x48));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3cULL)));
    rax = (u64)(u32)(*(u16*)(rdi));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14056598E;
    rcx = (u64)(u32)((u16)(rax));
    L_140565975:;
    rax = (u64)(u32)((u16)(rcx));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14056598E;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(u32)((u16)(rax));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_140565975;
    L_14056598E:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405659C7;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x58);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(0xaULL);
    rax = F_140527980_sub_140565844(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbp + 0x48));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    goto L_1405659BE;
    L_1405659B4:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1405659C7;
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405659BE:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1405659B4;
    L_1405659C7:;
    { u16 _a = (u16)((u16)(r14)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405659D3;
    rsi = (u64)(u32)((0 - ((u32)(rsi))));
    *(u16*)(rbp + 0x48) = (u16)((u32)(rsi));
    L_1405659D3:;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u32)(r13));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rbp + 0x50) = (u16)((u32)(rax));
    if (zf) goto L_1405659FC;
    r8 = (u64)(*(u16*)(r15 + 8));
    r9 = (u64)(u32)(3ULL);
    rdx = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(rdi);
    rax = F_1405656C8_sub_140565844(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbp + 0x48));
    L_1405659FC:;
    rax = F_140564FC0_sub_140565844(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rsi));
    rdi = (u64)(u32)(*(u16*)(rbp + 0x50));
    rax = F_140564FB0_sub_140565844(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rdi));
    L_140565A0D:;
    rcx = (u64)(rbx);
    rax = F_1405545F8_sub_140565844(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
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
    L_140565A2A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r13);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140566A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r8);
    r10 = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140566AAE;
    rcx = (u64)(*(u16*)(r8));
    goto L_140566AAE;
    L_140566A77:;
    r8 = (u64)(u32)(*(u16*)(r10));
    r11 = (u64)(r10);
    { u16 _r = (u16)((u16)(r8)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566AB6;
    r9 = (u64)(u32)((u16)(r8));
    L_140566A88:;
    r8 = (u64)(u32)((u16)(r9));
    { u16 _a = (u16)((u16)(r9)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140566AA4;
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(r11));
    r9 = (u64)(u32)((u16)(r8));
    { u16 _r = (u16)((u16)(r8)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140566A88;
    L_140566AA4:;
    { u16 _r = (u16)((u16)(r8)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566AB6;
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140566AAE:;
    rdx = (u64)(u32)(*(u16*)(rcx));
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140566A77;
    L_140566AB6:;
    r9 = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140566B03;
    L_140566ABE:;
    rdx = (u64)(u32)(*(u16*)(r10));
    r11 = (u64)(r10);
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566AE9;
    r8 = (u64)(u32)((u16)(rdx));
    L_140566ACE:;
    rdx = (u64)(u32)((u16)(r8));
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140566AE9;
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r11));
    r8 = (u64)(u32)((u16)(rdx));
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140566ACE;
    L_140566AE9:;
    r8 = (u64)(rcx + 2);
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140566AFD;
    rcx = (u64)(r8);
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140566ABE;
    goto L_140566B03;
    L_140566AFD:;
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(r8);
    L_140566B03:;
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rbx) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 8));
    if (!zf) { rax = (u64)(r9); }
    return rax;
    return rax;
}

u64 sub_1405679B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - (0x2fULL)));
    zf = ((u16)((u16)(rdx)) == (u16)(0x2fULL)); cf = ((u16)((u16)(rdx)) < (u16)(0x2fULL)); sf = ((u16)((((u16)(rdx)) - (0x2fULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1405679CD;
    rcx = (u64)(0x200000000801ULL);
    cf = ((u64)(rcx) >> ((rdx) & 63)) & 1;
    if (!cf) goto L_1405679CD;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1405679CD:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x2fULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x2fULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x2fULL)); sf = ((u8)((((u8)(rdx)) - (0x2fULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1405679EB;
    rcx = (u64)(0x200000000801ULL);
    cf = ((u64)(rcx) >> ((rdx) & 63)) & 1;
    if (!cf) goto L_1405679EB;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1405679EB:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1405679F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140567AC2;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140567A4E;
    rdx = (u64)(u32)(rcx + 8);
    rcx = (u64)(u32)(rdx - 4);
    rax = F_140554578_sub_1405679F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = F_1405545F8_sub_1405679F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140567A82;
    rax = (u64)(rcx + 0x20);
    *(u16*)(rbx + 8) = (u16)(rcx);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_140567AC2;
    L_140567A4E:;
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140567A82;
    rbp = (u64)(rdi + rdi);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)(rbp);
    rax = F_140553584_sub_1405679F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140567AA4;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405545F8_sub_1405679F0(rcx, rdx, r8, r9);
    L_140567A82:;
    rcx = (u64)(rsi);
    rax = F_1405545F8_sub_1405679F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xcULL);
    L_140567A8F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140567AA4:;
    rcx = (u64)(rax + rdi*8);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rcx);
    rcx = (u64)(rax + rbp*8);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405545F8_sub_1405679F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    L_140567AC2:;
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140567A8F;
    return rax;
}

u64 sub_140568544(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx + 2);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140568556;
    L_14056854D:;
    rbp = (u64)(((rbp) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rbp) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rbp) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14056862B_sub_140568544(rcx, rdx, r8, r9);
    L_140568556:;
    rax = (u64)(0x1fffffffffffffffULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14056854D;
    return rax;
}

u64 sub_140568F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 - 0x39))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 - 0x39)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 - 0x39)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0608)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CBB130));
    rsi = (u64)(u32)(1ULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(rdi);
    rbp = (u64)(rax);
    if (zf) { rbx = (u64)(rsi); }
    return rax;
}

u64 sub_140569310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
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
    rsi = (u64)(r9);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056934B;
    L_140569333:;
    rax = F_140536754_sub_140569310(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    L_14056933D:;
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_140569310(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    goto L_140569438;
    L_14056934B:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140569333;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) { rax = (u64)(u32)((u32)(r8)); }
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(long long)(i32)rax;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140569371;
    rax = F_140536754_sub_140569310(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x22ULL);
    goto L_14056933D;
    L_140569371:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140569333;
    rdi = (u64)(*(u16*)(r9 + 8));
    rbx = (u64)(rcx + 1);
    *(u8*)(rcx) = (u8)(0x30ULL);
    goto L_140569398;
    L_140569383:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056938E;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    goto L_140569390;
    L_14056938E:;
    rax = (rax & ~0xFFULL) | (u8)(0x30ULL);
    L_140569390:;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    L_140569398:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140569383;
    *(u8*)(rbx) = (u8)(0ULL);
    if (sf) goto L_14056940D;
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(u32)(*(u16*)(r9));
    if (!zf) goto L_1405693B4;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((sf == of) ? 1 : 0));
    goto L_1405693F7;
    L_1405693B4:;
    rax = F_14055C2C0_sub_140569310(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405693D1;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x35ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!zf && (sf == of))) goto L_140569400;
    if ((sf != of)) goto L_14056940D;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140569400;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdi - 1));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1405693F7;
    L_1405693D1:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405693E2;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056940D;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_1405693F9;
    L_1405693E2:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405693F5;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056940D;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056940D;
    goto L_140569400;
    L_1405693F5:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405693F7:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    L_1405693F9:;
    if (zf) goto L_14056940D;
    goto L_140569400;
    L_1405693FD:;
    *(u8*)(rbx) = (u8)(0x30ULL);
    L_140569400:;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405693FD;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) + 1); zf = ((u8)((u8)(rax)) == 0);
    *(u8*)(rbx) = (u8)((u8)(rax));
    L_14056940D:;
    { u8 _a = (u8)(*(u8*)(r14)), _b = (u8)(0x31ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140569418;
    *(u16*)(rsi + 4) = (u16)((*(u16*)(rsi + 4)) + 1); zf = ((u16)(*(u16*)(rsi + 4)) == 0);
    goto L_140569436;
    L_140569418:;
    r8 = (u64)(((r8) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r8) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r8) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14056941C:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + r8 + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14056941C;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rdx = (u64)(r14 + 1);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_140569310(rcx, rdx, r8, r9);
    L_140569436:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140569438:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14056D4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(r9)));
    rsi = (u64)(r8);
    rbp = (u64)(u32)((u32)(rdx));
    r14 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14056D517;
    rdx = (u64)(rbx);
    rcx = (u64)(r8);
    rax = F_1405373F0_sub_14056D4F0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    L_14056D517:;
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x88)));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14056D536;
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1405373F0_sub_14056D4F0(rcx, rdx, r8, r9);
    L_14056D536:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056D56B;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056D56B;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_140555338_sub_14056D4F0(rcx, rdx, r8, r9);
    goto L_14056D582;
    L_14056D56B:;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(2ULL);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (0x1fULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (3ULL)));
    zf = ((u32)((((u32)(rax)) + (3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    L_14056D582:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1425E4458;
u64 F_14055C604_sub_140540AA0(u64, u64, u64, u64);
extern u8 g_rip_1426D8810;
extern u8 g_rip_1426D8818;
extern u8 g_rip_1426D8820;
extern u8 g_rip_1426D8830;
extern u8 g_rip_1426D8838;
extern u8 g_rip_1426D8840;
extern u8 g_rip_1426D8848;
extern u8 g_rip_1426D8858;
extern u8 g_rip_1426D8860;
extern u8 g_rip_1426DAD90;
extern u8 g_rip_1426DBE80;
extern u8 g_rip_1426DBF00;
extern u8 g_rip_1426DBF10;
extern u8 g_rip_1426DBF20;
extern u8 g_rip_1426DBF30;
extern u8 g_rip_1426DBF40;
extern u8 g_rip_1426DBF50;
extern u8 g_rip_1426DBF60;
extern u8 g_rip_1426DC888;
extern u8 g_rip_1426DC8D0;
u64 F_1405366E4_sub_14054C860(u64, u64, u64, u64);
u64 F_140547D04_sub_14054C860(u64, u64, u64, u64);
u64 F_14054BCD8_sub_14054C860(u64, u64, u64, u64);
u64 F_14054C32C_sub_14054C860(u64, u64, u64, u64);
u64 F_14054C69D_sub_14054C860(u64, u64, u64, u64);
u64 F_14056133C_sub_14054C860(u64, u64, u64, u64);
u64 F_14050E674_sub_140552BAC(u64, u64, u64, u64);
u64 F_140536754_sub_140552BAC(u64, u64, u64, u64);
u64 F_14051DBDC_sub_1405590F0(u64, u64, u64, u64);
u64 F_14056BA98_sub_1405590F0(u64, u64, u64, u64);
extern u8 g_rip_1426E0690;
u64 F_14055D00C_sub_1405643B0(u64, u64, u64, u64);
u64 F_1404FE110_sub_140565F00(u64, u64, u64, u64);
extern u8 g_rip_142CBB140;
u64 F_140553664_sub_140568E70(u64, u64, u64, u64);
u64 F_1405536B8_sub_140568E70(u64, u64, u64, u64);

u64 sub_140540A58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_140540A68;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    L_140540A68:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140540AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x74c985c8ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x83ULL)));
    zf = ((u8)((((u8)(rax)) | (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rbp + 0x11) = (u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(8ULL);
    goto L_140540AB9;
    rcx = (u64)(u32)(0x10ULL);
    L_140540AB9:;
    rax = F_14055C604_sub_140540AA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140540C5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426D8820)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426D8810)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426D8840)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426D8818)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426D8858)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426D8830)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426D8860)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426D8838)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426D8848)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_140544640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1426DBF00));
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rcx = (u64)(u32)(xmm[4]);
    rax = (u64)(0x3fULL);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(*(u16*)(&g_rip_1426DBF10)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(xmm[0]);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (6ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426DBF60));
    xmm[3] = (u64)(*(u16*)(&g_rip_1426DBF40));
    xmm[4] = (u64)(*(u16*)(&g_rip_1426DBF20));
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426DAD90)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DBF50)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426DBF30)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(&g_rip_1426DBE80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { r9 = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(((rcx) + (0x3ffULL)));
    zf = ((u64)(((rcx) + (0x3ffULL))) == 0); sf = ((u64)(((rcx) + (0x3ffULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (0x34ULL)));
    zf = ((u64)(((rcx) << (0x34ULL))) == 0); sf = ((u64)(((rcx) << (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[5] = (u64)(*(u16*)(r11 + rax*8));
    xmm[1] = (u64)(*(u16*)(r10 + rax*8));
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(*(u16*)(r11 + rax*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(*(u16*)(r10 + rax*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_140547F6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) - (rax) - (cf ? 1 : 0)));
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426DC8D0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[3]);
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DC8D0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426DC888)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_14054C860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*8);
    rax = (u64)(*(u16*)(r15 + rax*8));
    *(u8*)(rax + rcx*8 + 0x39) = (u8)((u8)(rsi));
    { u8 _r = (u8)((u8)(r12)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054C89A;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = F_14054C32C_sub_14054C860(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x4d) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054C89A;
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_14054C88D:;
    rax = F_140547D04_sub_14054C860(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x4d));
    goto L_14054C9E2;
    L_14054C89A:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    r9 = (u64)(rbp - 0x51);
    rcx = (u64)(u32)(*(u16*)(rdi));
    xmm[1] = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)(rbp - 1);
    r8 = (u64)(u32)((u32)(r12));
    *(u16*)(rbp - 1) = (u16)(xmm[0]);
    *(u8*)(rbp - 0x51) = (u8)((u8)(rsi));
    *(u16*)(rbp + 0xf) = (u16)(xmm[1]);
    rax = F_14054BCD8_sub_14054C860(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    *(u16*)(rbp - 0x4d) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054C88D;
    rax = (u64)(rcx);
    rcx = (u64)(((long long)(rcx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + rcx*8));
    rdx = (u64)(rax + rax*8);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbp - 0x51));
    *(u8*)(rcx + rdx*8 + 0x39) = (u8)((u8)(rax));
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + rcx*8);
    rcx = (u64)(*(u16*)(r15 + rax*8));
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*8 + 0x3d) = (u8)(((*(u8*)(rcx + rdx*8 + 0x3d)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rcx + rdx*8 + 0x3d)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rdx*8 + 0x3d)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx*8 + 0x3d) = (u8)(((*(u8*)(rcx + rdx*8 + 0x3d)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rdx*8 + 0x3d)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rdx*8 + 0x3d)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054C931;
    { u8 _r = (u8)((u8)(r12)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054C931;
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*8);
    rax = (u64)(*(u16*)(r15 + rax*8));
    *(u8*)(rax + rcx*8 + 0x38) = (u8)(((*(u8*)(rax + rcx*8 + 0x38)) | (0x20ULL)));
    zf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) | (0x20ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) | (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_14054C931:;
    rcx = (u64)(u32)(0xc0000000ULL);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054C9E0;
    { u8 _r = (u8)((u8)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054C9E0;
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x29));
    r9 = (u64)(rbp - 0x19);
    r8 = (u64)(u32)(*(u16*)(rbp - 0x21));
    cf = ((u32)((u32)(rbx)) >> ((0x1fULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) & ~(1ULL << ((0x1fULL) & 31))));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbp - 0x41));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbp + 0x5f));
    *(u16*)(rbp - 0x45) = (u16)((u32)(rbx));
    rdx = (u64)(*(u16*)(rbp - 0x49));
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054C9C6;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_14054C860(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*8);
    rax = (u64)(*(u16*)(r15 + rax*8));
    *(u8*)(rax + rcx*8 + 0x38) = (u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = F_14056133C_sub_14054C860(rcx, rdx, r8, r9);
    return F_14054C69D_sub_14054C860(rcx, rdx, r8, r9);
    L_14054C9C6:;
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    rax = (u64)(rcx);
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + rax*8));
    rcx = (u64)(rcx + rcx*8);
    *(u16*)(rax + rcx*8 + 0x28) = (u16)(rdx);
    L_14054C9E0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054C9E2:;
    r11 = (u64)(rsp + 0xb0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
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

u64 sub_140552BAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    goto L_140552BBF;
    rax = F_140536754_sub_140552BAC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140552BAC(rcx, rdx, r8, r9);
    L_140552BBF:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405590F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(rdx);
    rcx = (u64)(r14);
    *(u16*)(rbp - 8) = (u16)(rsi);
    rax = F_14051DBDC_sub_1405590F0(rcx, rdx, r8, r9);
    *(u16*)(r12 + 0x2b8) = (u16)(rax);
    r15 = (u64)(u32)(rsi + 0x31);
    r13 = (u64)(u32)(rsi + 7);
    L_140559117:;
    rcx = (u64)(u32)(r15 - 0x30);
    rax = (u64)(u32)(0x24924925ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rax = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    r8 = (u64)(r14);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(7ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdi = (u64)(r12 + rcx*8);
    rcx = (u64)(rbp - 0x10);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r15 - 7);
    rax = (u64)(rdi + 0x38);
    r8 = (u64)(r14);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    rax = (u64)(rdi + 0x160);
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r15 - 7);
    rax = (u64)(rdi + 0x198);
    r8 = (u64)(r14);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r13 = (u64)(((r13) - (1ULL)));
    zf = ((u64)(r13) == (u64)(1ULL)); cf = ((u64)(r13) < (u64)(1ULL)); sf = ((u64)(((r13) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140559117;
    r15 = (u64)(u32)(r13 + 0x38);
    r13 = (u64)(u32)(r15 - 0x2c);
    rdi = (u64)(r12 + 0xd0);
    L_1405591D3:;
    rax = (u64)(rdi - 0x60);
    r8 = (u64)(r14);
    r9 = (u64)(u32)(r15 + 0xc);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(r14);
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(r15 + 0xc);
    rax = (u64)(rdi + 0x100);
    rbx = (u64)(u32)(2ULL);
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    rax = (u64)(rdi + 0x160);
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r13 = (u64)(((r13) - (1ULL)));
    zf = ((u64)(r13) == (u64)(1ULL)); cf = ((u64)(r13) < (u64)(1ULL)); sf = ((u64)(((r13) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1405591D3;
    rax = (u64)(r12 + 0x130);
    r8 = (u64)(r14);
    rdi = (u64)(u32)(rbx + 0x26);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)(rbx - 1);
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(rdi + 1);
    rax = (u64)(r12 + 0x138);
    r9 = (u64)(u32)((u32)(rbx));
    r13 = (u64)(u32)(rdi - 0x27);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(r14);
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(u32)((u32)(r13));
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp - 0x10);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(rbx - 0x27);
    rax = (u64)(r12 + 0x290);
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    rax = (u64)(r12 + 0x298);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(rbx - 0xa);
    rax = (u64)(r12 + 0x140);
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r13));
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(rbx - 9);
    rax = (u64)(r12 + 0x148);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r13));
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    rax = (u64)(r12 + 0x150);
    rbx = (u64)(u32)(0x1003ULL);
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(r14);
    rdx = (u64)(u32)((u32)(r13));
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rbx + 6);
    rax = (u64)(r12 + 0x158);
    r8 = (u64)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp - 0x10);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(r13 + 1);
    rax = (u64)(r12 + 0x2a0);
    rdx = (u64)(u32)((u32)(r15));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r12 + 0x2a8);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(r14);
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14056BA98_sub_1405590F0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x10);
    rax = (u64)(r12 + 0x2b0);
    r9 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1405643B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140564432;
    *(u16*)(rax - 0x28) = (u16)((u32)(r8));
    r9 = (u64)(u32)(r8 + 2);
    xmm[1] = (u64)(0);
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    *(u16*)(rax - 0x38) = (u16)(xmm[2]);
    *(u16*)(rax - 0x40) = (u16)(0x22ULL);
    *(u16*)(rax - 0x48) = (u16)(0x11ULL);
    goto L_140564407;
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x28) = (u16)(0x22ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x12ULL);
    L_140564407:;
    *(u16*)(rsp + 0x88) = (u16)(((*(u16*)(rsp + 0x88)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x88)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x88)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426E0690));
    *(u16*)(rsp + 0x88) = (u16)(xmm[6]);
    rdx = (u64)(u32)(0x14ULL);
    r8 = (u64)(*(u16*)(rsp + 0x88));
    rax = F_14055D00C_sub_1405643B0(rcx, rdx, r8, r9);
    L_140564432:;
    xmm[0] = (u64)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140565F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FE110_sub_140565F00(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140568E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140553664_sub_140568E70(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rbx = (u64)(((rbx) ^ (*(u16*)(&g_rip_142CBB140))));
    zf = ((u64)(((rbx) ^ (*(u16*)(&g_rip_142CBB140)))) == 0); sf = ((u64)(((rbx) ^ (*(u16*)(&g_rip_142CBB140)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)((((u64)(rbx) >> (((u8)(rcx)) & 63)) | ((u64)(rbx) << ((64 - (((u8)(rcx)) & 63)) & 63))));
    rcx = (u64)(u32)(0x40ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdi = (u64)((((u64)(rdi) >> (((u8)(rcx)) & 63)) | ((u64)(rdi) << ((64 - (((u8)(rcx)) & 63)) & 63))));
    rdi = (u64)(((rdi) ^ (rdx)));
    zf = ((u64)(((rdi) ^ (rdx))) == 0); sf = ((u64)(((rdi) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBB140) = (u16)(rdi);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405536B8_sub_140568E70(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1426D7C00;
extern u8 g_rip_1426DAD70;
extern u8 g_rip_1426DADC0;
extern u8 g_rip_1426DADD0;
extern u8 g_rip_1426DADE0;
extern u8 g_rip_1426DADF0;
extern u8 g_rip_1426DAE00;
extern u8 g_rip_1426DAE10;
extern u8 g_rip_1426E06A0;
extern u8 g_rip_1426E0EB0;
extern u8 g_rip_1426D8850;
extern u8 g_rip_1426DC890;
extern u8 g_rip_1426DC898;
extern u8 g_rip_1426DC8B8;
extern u8 g_rip_1426DC8C0;
extern u8 g_rip_1426DC880;
u64 F_1405480DD_sub_140547F94(u64, u64, u64, u64);
u64 F_14053B6EC_sub_140549C04(u64, u64, u64, u64);
u64 F_140549F04_sub_140549C04(u64, u64, u64, u64);
u64 F_14054AC40_sub_140549C04(u64, u64, u64, u64);
u64 F_1405545F8_sub_140549C04(u64, u64, u64, u64);
extern u8 g_rip_1425D0400;
u64 F_140536754_sub_14054A8A8(u64, u64, u64, u64);
u64 F_14054A879_sub_14054A8A8(u64, u64, u64, u64);
u64 F_14054AB40_sub_14054A8A8(u64, u64, u64, u64);
u64 F_14050E768_sub_14054AF90(u64, u64, u64, u64);
u64 F_140536734_sub_14054C688(u64, u64, u64, u64);
u64 F_140536754_sub_14054C688(u64, u64, u64, u64);
u64 F_14054C9E2_sub_14054C688(u64, u64, u64, u64);
u64 F_1405611FC_sub_14054C688(u64, u64, u64, u64);
extern u8 g_rip_1425D0628;
extern u8 g_rip_1425D0630;
u64 F_1405366E4_sub_14054DB08(u64, u64, u64, u64);
u64 F_14054DBC6_sub_14054DB08(u64, u64, u64, u64);
u64 F_14054DCF2_sub_14054DB08(u64, u64, u64, u64);
u64 F_1405545F8_sub_14054DB08(u64, u64, u64, u64);
extern u8 g_rip_1425D0008;
u64 F_14054E619_sub_14054E664(u64, u64, u64, u64);
u64 F_140561A50_sub_14054E664(u64, u64, u64, u64);
u64 F_14050E674_sub_14054F510(u64, u64, u64, u64);
u64 F_140536754_sub_14054F510(u64, u64, u64, u64);
u64 F_14050E674_sub_14054F710(u64, u64, u64, u64);
u64 F_140536754_sub_14054F710(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14054FB54(u64, u64, u64, u64);
u64 F_1404FE110_sub_14054FB54(u64, u64, u64, u64);
u64 F_140536754_sub_14054FB54(u64, u64, u64, u64);
u64 F_1405545F8_sub_14054FB54(u64, u64, u64, u64);
u64 F_140556538_sub_14054FB54(u64, u64, u64, u64);
u64 F_140559654_sub_14054FB54(u64, u64, u64, u64);
u64 F_1405669D8_sub_14054FB54(u64, u64, u64, u64);
extern u8 g_rip_142CBA440;
u64 F_14050E674_sub_14054FF90(u64, u64, u64, u64);
u64 F_140536754_sub_14054FF90(u64, u64, u64, u64);
u64 F_1405500F4_sub_14054FF90(u64, u64, u64, u64);
u64 F_140550298_sub_14054FF90(u64, u64, u64, u64);
u64 F_14055066C_sub_14054FF90(u64, u64, u64, u64);
u64 F_14055A83C_sub_14054FF90(u64, u64, u64, u64);
u64 F_140567D28_sub_14054FF90(u64, u64, u64, u64);
extern u8 g_rip_142CBA550;
u64 F_14050E674_sub_14055011C(u64, u64, u64, u64);
u64 F_140536754_sub_14055011C(u64, u64, u64, u64);
u64 F_140550268_sub_14055011C(u64, u64, u64, u64);
u64 F_14050E674_sub_140551610(u64, u64, u64, u64);
u64 F_140536754_sub_140551610(u64, u64, u64, u64);
u64 F_14055165C_sub_140551610(u64, u64, u64, u64);
u64 F_1405611D4_sub_140551610(u64, u64, u64, u64);
u64 F_140553664_sub_1405517BC(u64, u64, u64, u64);
u64 F_14050E588_sub_140551C18(u64, u64, u64, u64);
u64 F_140547668_sub_140551C18(u64, u64, u64, u64);
u64 F_140568DF8_sub_140551C18(u64, u64, u64, u64);
u64 F_1405541DC_sub_140551DD0(u64, u64, u64, u64);
u64 F_14055439C_sub_140551DD0(u64, u64, u64, u64);
u64 F_1405522BE_sub_140552250(u64, u64, u64, u64);
u64 F_14050E674_sub_1405522A0(u64, u64, u64, u64);
u64 F_140536754_sub_1405522A0(u64, u64, u64, u64);
u64 F_14050E674_sub_140552E14(u64, u64, u64, u64);
u64 F_1405539EC_sub_140553C9C(u64, u64, u64, u64);
extern u8 g_rip_1426DC910;
u64 F_1405545F8_sub_140553DEC(u64, u64, u64, u64);
u64 F_1405545F8_sub_140553E6C(u64, u64, u64, u64);
u64 F_1405545F8_sub_140553F3C(u64, u64, u64, u64);
u64 F_1405545F8_sub_140553F64(u64, u64, u64, u64);
u64 F_1A89ECAB5_sub_140553F64(u64, u64, u64, u64);
u64 F_1405545F8_sub_140553F8C(u64, u64, u64, u64);
extern u8 g_rip_1425CFFC8;
extern u8 g_rip_142B8AF80;
u64 F_14051B51C_sub_140554220(u64, u64, u64, u64);
u64 F_140553D0C_sub_140554220(u64, u64, u64, u64);
u64 F_140554578_sub_140554220(u64, u64, u64, u64);
u64 F_1405545F8_sub_140554220(u64, u64, u64, u64);
u64 F_14055553C_sub_140554220(u64, u64, u64, u64);
u64 F_140555584_sub_140554220(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425D00D0;
extern u8 g_rip_1425D03D8;
extern u8 g_rip_1426D5888;
extern u8 g_rip_1426DD538;
u64 F_14053EA14_sub_140555014(u64, u64, u64, u64);
u64 F_140554D30_sub_14055560C(u64, u64, u64, u64);
u64 F_140555679_sub_14055560C(u64, u64, u64, u64);
u64 F_140555B04_sub_14055560C(u64, u64, u64, u64);
extern u8 g_rip_1426DD6D8;
extern u8 g_rip_1426DD6E0;
u64 F_14051B51C_sub_1405558AC(u64, u64, u64, u64);
u64 F_140554D30_sub_1405558AC(u64, u64, u64, u64);
extern u8 g_rip_1426DD700;
extern u8 g_rip_1426DD708;
extern u8 g_rip_1426DD638;
extern u8 g_rip_1426DD670;
extern u8 g_rip_1426DD678;
extern u8 g_rip_1426DD688;
extern u8 g_rip_1426DD690;
u64 F_140554D30_sub_140555F04(u64, u64, u64, u64);
u64 F_140556794_sub_140556980(u64, u64, u64, u64);
u64 F_140556DF0_sub_1405578C0(u64, u64, u64, u64);
u64 F_14055790C_sub_1405578C0(u64, u64, u64, u64);
u64 F_14055CD28_sub_14055A4C8(u64, u64, u64, u64);
extern u8 g_rip_1426DF1B8;
u64 F_1404FE110_sub_14055B738(u64, u64, u64, u64);
u64 F_14054049C_sub_14055B738(u64, u64, u64, u64);
u64 F_140554220_sub_14055B738(u64, u64, u64, u64);
u64 F_1404FE110_sub_14055BC1C(u64, u64, u64, u64);
u64 F_14054049C_sub_14055BC1C(u64, u64, u64, u64);
u64 F_140554220_sub_14055BC1C(u64, u64, u64, u64);
u64 F_14055BD00_sub_14055BC1C(u64, u64, u64, u64);
u64 F_14055BE24_sub_14055BC1C(u64, u64, u64, u64);
u64 F_140536754_sub_14055D228(u64, u64, u64, u64);
u64 F_140556510_sub_14055D228(u64, u64, u64, u64);
u64 F_140556718_sub_14055D228(u64, u64, u64, u64);
u64 F_1405595B0_sub_14055D228(u64, u64, u64, u64);
u64 F_14055D304_sub_14055D228(u64, u64, u64, u64);
u64 F_14055D720_sub_14055D228(u64, u64, u64, u64);
u64 F_14055D960_sub_14055D228(u64, u64, u64, u64);
extern u8 g_rip_1426DFE98;
u64 F_14055E2D4_sub_14055E2C0(u64, u64, u64, u64);
u64 F_140536754_sub_14055F0E4(u64, u64, u64, u64);
u64 F_1405385F8_sub_14055F0E4(u64, u64, u64, u64);
u64 F_140559AA4_sub_14055F0E4(u64, u64, u64, u64);
u64 F_14055F1B7_sub_14055F0E4(u64, u64, u64, u64);
u64 F_14053B6EC_sub_140560118(u64, u64, u64, u64);
u64 F_14053FDC0_sub_140560118(u64, u64, u64, u64);
u64 F_1405545F8_sub_140560118(u64, u64, u64, u64);
u64 F_140560334_sub_140560118(u64, u64, u64, u64);
extern u8 g_rip_1425D0588;
extern u8 g_rip_142CBAFD0;
u64 F_1401FE390_sub_14056134C(u64, u64, u64, u64);
u64 F_140536734_sub_14056134C(u64, u64, u64, u64);
u64 F_140536754_sub_14056134C(u64, u64, u64, u64);
u64 F_14054060C_sub_140564860(u64, u64, u64, u64);
u64 F_1405648A2_sub_140564860(u64, u64, u64, u64);
u64 F_140536754_sub_140564880(u64, u64, u64, u64);
u64 F_1405648A2_sub_140564880(u64, u64, u64, u64);
u64 F_14056D4E0_sub_140564880(u64, u64, u64, u64);
u64 F_14050E674_sub_140564938(u64, u64, u64, u64);
u64 F_140536754_sub_140564938(u64, u64, u64, u64);
u64 F_1405649B9_sub_140564938(u64, u64, u64, u64);
extern u8 g_rip_142CBB124;
extern u8 g_rip_142CBB126;
u64 F_14056525E_sub_1405651AC(u64, u64, u64, u64);
u64 F_140565444_sub_1405651AC(u64, u64, u64, u64);
extern u8 g_rip_142B8B904;
extern u8 g_rip_142B8B914;
u64 F_140565444_sub_140565338(u64, u64, u64, u64);
extern u8 g_rip_142CBB070;
extern u8 g_rip_142CBB084;
extern u8 g_rip_142CBB0D4;
extern u8 g_rip_142CBB0D8;
extern u8 g_rip_142CBB11A;
extern u8 g_rip_142CBB128;
u64 F_1404FF610_sub_140565AC8(u64, u64, u64, u64);
u64 F_140557ED8_sub_140565AC8(u64, u64, u64, u64);
u64 F_140564FB0_sub_140565AC8(u64, u64, u64, u64);
u64 F_140564FB8_sub_140565AC8(u64, u64, u64, u64);
u64 F_140564FC0_sub_140565AC8(u64, u64, u64, u64);
u64 F_140565CD0_sub_140565AC8(u64, u64, u64, u64);
u64 F_14054FF10_sub_140565E40(u64, u64, u64, u64);
u64 F_14055DE24_sub_140565E40(u64, u64, u64, u64);
u64 F_140565DE8_sub_140565E40(u64, u64, u64, u64);
u64 F_14056605C_sub_140565E40(u64, u64, u64, u64);
u64 F_1405662F4_sub_140565E40(u64, u64, u64, u64);
u64 F_140566630_sub_140565E40(u64, u64, u64, u64);
u64 F_140566660_sub_140565E40(u64, u64, u64, u64);
u64 F_14055DEC0_sub_140566320(u64, u64, u64, u64);
u64 F_14050E674_sub_140566DB0(u64, u64, u64, u64);
u64 F_1405670F7_sub_140566DB0(u64, u64, u64, u64);
extern u8 g_rip_1425D0070;
u64 F_1405366E4_sub_140567D54(u64, u64, u64, u64);
u64 F_140567E22_sub_140567D54(u64, u64, u64, u64);
u64 F_14050E674_sub_140568F10(u64, u64, u64, u64);
u64 F_140536754_sub_140568F10(u64, u64, u64, u64);
u64 F_140568FF4_sub_140568F10(u64, u64, u64, u64);
u64 F_1405699C8_sub_1405695D4(u64, u64, u64, u64);
u64 F_14056C762_sub_14056C748(u64, u64, u64, u64);
u64 F_1405545F8_sub_14056D898(u64, u64, u64, u64);
u64 F_140555338_sub_14056D898(u64, u64, u64, u64);
u64 F_1405545F8_sub_14056D8C0(u64, u64, u64, u64);
u64 F_14056D8E0_sub_14056D8C0(u64, u64, u64, u64);
u64 F_14056DE7C_sub_14056DEB4(u64, u64, u64, u64);

u64 sub_1405407C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_140540D84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1426D7C00) = (u8)(((*(u8*)(&g_rip_1426D7C00)) + ((u8)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140544980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[7] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(xmm[1]);
    xmm[0] = (u64)(xmm[1]);
    r9 = (u64)((u64)(&g_rip_1426E06A0));
    xmm[3] = (u64)(*(u16*)(&g_rip_1426DAE10));
    xmm[1] = (u64)(*(u16*)(&g_rip_1426DADE0));
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(xmm[0]);
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DAE00)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(*(u16*)(&g_rip_1426DADD0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DADF0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(xmm[5]);
    xmm[0] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426DADC0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[7] = (u64)(xmm[2]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426DADC0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(xmm[0]);
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[7] = (u64)(([&](){ u64 _ua = (u64)(xmm[7]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[7] = (u64)(([&](){ u64 _ua = (u64)(xmm[7]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(*(u16*)(&g_rip_1426DAD70));
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rdx = (u64)((u64)(&g_rip_1426E0EB0));
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(rdx + r8*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[4]);
    return rax;
}

u64 sub_140547EF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426D8850)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    xmm[4] = (u64)(*(u16*)(rsp + 0x70));
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DC890)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DC898)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DC8B8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426DC8C0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(xmm[4]);
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(*(u16*)(&g_rip_1426DC888)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_140547F94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_1405480DD_sub_140547F94(rcx, rdx, r8, r9);
    rax = (u64)(0x10000000000000ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140547FDB;
    rax = (u64)(0x3d0000000000000ULL);
    r8 = (u64)(u32)(0x3cULL);
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426DC880)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    L_140547FDB:;
    rax = (u64)(rdx);
    return rax;
}

u64 sub_140549740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r9);
    rsi = (u64)(r8);
    return rax;
}

u64 sub_140549C04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(((*(u16*)(rsp + 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_14053B6EC_sub_140549C04(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140549C5F;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x50);
    rax = F_140549F04_sub_140549C04(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140549C5F;
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14054AC40_sub_140549C04(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140549C63;
    L_140549C5F:;
    rbx = (u64)(((rbx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rbx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rbx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140549C63:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140549C74;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_140549C04(rcx, rdx, r8, r9);
    L_140549C74:;
    rax = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x270));
    return rax;
}

u64 sub_14054A8A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0400)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054A8F8;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14054A8D1;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14054A8EB;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054A8DE;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054A8EB;
    L_14054A8D1:;
    rax = F_140536754_sub_14054A8A8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    return F_14054A879_sub_14054A8A8(rcx, rdx, r8, r9);
    L_14054A8DE:;
    rax = F_140536754_sub_14054A8A8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_14054A879_sub_14054A8A8(rcx, rdx, r8, r9);
    L_14054A8EB:;
    rax = F_140536754_sub_14054A8A8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(2ULL);
    return F_14054A879_sub_14054A8A8(rcx, rdx, r8, r9);
    L_14054A8F8:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x34);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rdi)); }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_14054AB40_sub_14054A8A8(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x3c);
    return rax;
}

u64 sub_14054AF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1a0);
    rsp = (u64)(((rsp) - (0x2a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2a0ULL)); cf = ((u64)(rsp) < (u64)(0x2a0ULL)); sf = ((u64)(((rsp) - (0x2a0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x190) = (u16)(rax);
    r12 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    rax = F_14050E768_sub_14054AF90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054B368(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(((*(u16*)(rsp + 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14054C460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rax + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x47);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14054C688(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x21) = (u16)((u32)(rdi));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054C6A9;
    rax = F_140536734_sub_14054C688(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rsi));
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054C69D:;
    rax = F_140536754_sub_14054C688(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    return F_14054C9E2_sub_14054C688(rcx, rdx, r8, r9);
    L_14054C6A9:;
    rax = F_1405611FC_sub_14054C688(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054C6CE;
    rax = F_140536734_sub_14054C688(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rsi));
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140536754_sub_14054C688(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x18ULL);
    goto L_14054C69D;
    L_14054C6CE:;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x41));
    r9 = (u64)(rbp - 0x19);
    r14 = (u64)(*(u16*)(rbp - 0x39));
    rax = (u64)(u32)((u32)(r12));
    rdx = (u64)(*(u16*)(rbp - 0x49));
    return rax;
}

u64 sub_14054DB08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142CBABD0));
    rax = (u64)(*(u16*)(rcx + rax*8));
    { u8 _a = (u8)(*(u8*)(rax + r14*8 + 0x38)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_14054DB86;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0630)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054DB86;
    { u8 _a = (u8)(*(u8*)(rsp + 0xa0)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14054DB8B;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r9 = (u64)(rsp + 0xb8);
    rbp = (u64)(u32)((((u32)(rbp)) >> (1ULL)));
    zf = ((u32)((((u32)(rbp)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0628)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054DB7A;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_14054DB08(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1405545F8_sub_14054DB08(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    return F_14054DCF2_sub_14054DB08(rcx, rdx, r8, r9);
    L_14054DB7A:;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb8));
    rdi = (u64)(u32)(rdi + rax*2);
    return F_14054DBC6_sub_14054DB08(rcx, rdx, r8, r9);
    L_14054DB86:;
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    L_14054DB8B:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r9 = (u64)(rsp + 0xb8);
    return rax;
}

u64 sub_14054E664(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x44) = (u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0xd55ULL);
    rcx = (u64)(rsp + 0x700);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(0xfde9ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140561A50_sub_14054E664(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054E6E5;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054E6D5;
    L_14054E6A2:;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x700);
    rcx = (u64)(u32)((u32)(rsi));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rsi))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(r8)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0008)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054E6E5;
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rsp + 0x40))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rsp + 0x40)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rsp + 0x40)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14054E6A2;
    L_14054E6D5:;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return F_14054E619_sub_14054E664(rcx, rdx, r8, r9);
    L_14054E6E5:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x1460));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14054F510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rdx);
    r10 = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F535;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F53A;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F54C;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14054F55F;
    L_14054F535:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F54C;
    L_14054F53A:;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F54C;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F56A;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F56A;
    *(u16*)(rcx) = (u16)((u16)(rdi));
    L_14054F54C:;
    rax = F_140536754_sub_14054F510(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_14054F510(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    L_14054F55F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054F56A:;
    rbx = (u64)(r9);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14054F710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F732;
    rax = F_140536754_sub_14054F710(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054F710(rcx, rdx, r8, r9);
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14054F732:;
    r8 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CBB130));
    return rax;
}

u64 sub_14054FB54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14054FB63;
    rax = (u64)(0xffffffffffffff0ULL);
    L_14054FB63:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_14054FB54(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(rsp + 0x30);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054FBA5;
    *(u16*)(rbx) = (u16)(0xccccULL);
    goto L_14054FB97;
    rcx = (u64)(rdx);
    rax = F_140556538_sub_14054FB54(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054FBA0;
    *(u16*)(rax) = (u16)(0xddddULL);
    L_14054FB97:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14054FBA0;
    rbx = (u64)(r12);
    L_14054FBA0:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054FBB9;
    L_14054FBA5:;
    rax = F_140536754_sub_14054FB54(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    rax = F_140536754_sub_14054FB54(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rax));
    goto L_14054FC00;
    L_14054FBB9:;
    rcx = (u64)(*(u16*)(r15));
    r9 = (u64)(u32)((((u32)(r9)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(r9)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(r9)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0x200ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rcx + 0x138));
    rax = F_1405669D8_sub_14054FB54(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054FBF4;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_140559654_sub_14054FB54(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    goto L_14054FC00;
    L_14054FBF4:;
    rax = F_140536754_sub_14054FB54(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x2aULL);
    *(u16*)(rax) = (u16)((u32)(rdi));
    L_14054FC00:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054FC16;
    rcx = (u64)(rbx - 0x10);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0xddddULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054FC16;
    rax = F_1405545F8_sub_14054FB54(rcx, rdx, r8, r9);
    L_14054FC16:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(*(u16*)(rbp));
    rcx = (u64)(((rcx) ^ (rbp)));
    zf = ((u64)(((rcx) ^ (rbp))) == 0); sf = ((u64)(((rcx) ^ (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054FB54(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x30));
    rsi = (u64)(*(u16*)(rbp + 0x38));
    rdi = (u64)(*(u16*)(rbp + 0x40));
    r12 = (u64)(*(u16*)(rbp + 0x48));
    return rax;
}

u64 sub_14054FF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rcx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054FFB3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1405500F4_sub_14054FF90(rcx, rdx, r8, r9);
    L_14054FFB3:;
    rax = (u64)(u32)(rcx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14054FFD3;
    rax = F_140536754_sub_14054FF90(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_14054FF90(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    return F_1405500F4_sub_14054FF90(rcx, rdx, r8, r9);
    L_14054FFD3:;
    rax = F_14055A83C_sub_14054FF90(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_142CBA440));
    r8 = (u64)(u32)(0x104ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140567D28_sub_14054FF90(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(&g_rip_142CBA420));
    *(u16*)(&g_rip_142CBA3F8) = (u16)(rbx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140550007;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14055000A;
    L_140550007:;
    rsi = (u64)(rbx);
    L_14055000A:;
    rax = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x40) = (u16)(rdi);
    r9 = (u64)(rbp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140550298_sub_14054FF90(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp + 0x40));
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(*(u16*)(rbp + 0x48));
    rcx = (u64)(r15);
    rax = F_14055066C_sub_14054FF90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055011C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0xf) = (u16)((*(u16*)(rbx + rcx*4 - 0xf)) + 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0xf)) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055012B;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140550268_sub_14055011C(rcx, rdx, r8, r9);
    L_14055012B:;
    rax = (u64)(u32)(rcx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14055014B;
    rax = F_140536754_sub_14055011C(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_14055011C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    return F_140550268_sub_14055011C(rcx, rdx, r8, r9);
    L_14055014B:;
    rbx = (u64)((u64)(&g_rip_142CBA550));
    r8 = (u64)(u32)(0x104ULL);
    return rax;
}

u64 sub_140551454(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(((rdi) + (7ULL)));
    zf = ((u64)(((rdi) + (7ULL))) == 0); sf = ((u64)(((rdi) + (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rbp));
    rdi = (u64)(((rdi) >> (3ULL)));
    zf = ((u64)(((rdi) >> (3ULL))) == 0); sf = ((u64)(((rdi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(rbp); }
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140551493;
    L_140551479:;
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140551487;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    L_140551487:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140551479;
    L_140551493:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140551610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140551621;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14055165C_sub_140551610(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_140551621:;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405611D4_sub_140551610(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    goto L_14055163F;
    rax = F_140536754_sub_140551610(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    rax = F_14050E674_sub_140551610(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14055163F:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_1405517BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rdi = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = F_140553664_sub_1405517BC(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140551C18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rcx = (u64)(rbx);
    rax = F_14050E588_sub_140551C18(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140568DF8_sub_140551C18(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140547668_sub_140551C18(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140551DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14055439C_sub_140551DD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1405541DC_sub_140551DD0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140552064(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r9);
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    r13 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_140552250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rsp + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140552267;
    rax = (u64)(r12 + rbp);
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552267;
    rax = (u64)(rbp);
    return F_1405522BE_sub_140552250(rcx, rdx, r8, r9);
    L_140552267:;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14 + r12);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1405522A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi);
    rcx = (u64)(((rcx) - (r12)));
    zf = ((u64)(rcx) == (u64)(r12)); cf = ((u64)(rcx) < (u64)(r12)); sf = ((u64)(((rcx) - (r12))) >> (63)) & 1; of = 0;
    *(u16*)(rcx - 8) = (u16)(r14);
    goto L_1405522BE;
    rax = F_140536754_sub_1405522A0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405522A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405522BE:;
    r11 = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_140552E14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14050E674_sub_140552E14(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140553C9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rax + 0x1c2) = (u16)((u16)(rcx));
    rcx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rax + 0x3a0) = (u16)(((*(u16*)(rax + 0x3a0)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a0)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a0)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(rdx + 4);
    rdx = (u64)(rbp - 0x20);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rax = F_1405539EC_sub_140553C9C(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    r9 = (u64)(rbp + 0x28);
    rax = (u64)(rbp + 0x18);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    r8 = (u64)(rbp - 0x18);
    rax = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_140553DEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1405545F8_sub_140553DEC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_1426DC910));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140553E24;
    rcx = (u64)(rax);
    rax = F_1405545F8_sub_140553DEC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    L_140553E24:;
    rcx = (u64)(*(u16*)(rcx + 0x70));
    rax = F_1405545F8_sub_140553DEC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140553E6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1405545F8_sub_140553E6C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rax = F_1405545F8_sub_140553E6C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x3c0));
    rax = F_1405545F8_sub_140553E6C(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    r9 = (u64)(rbp + 0x20);
    rax = (u64)(u32)(5ULL);
    r8 = (u64)(rbp - 0x10);
    rdx = (u64)(rbp + 0x28);
    return rax;
}

u64 sub_140553F3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x70));
    rax = F_1405545F8_sub_140553F3C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x58));
    rax = F_1405545F8_sub_140553F3C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x60));
    rax = F_1405545F8_sub_140553F3C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140553F64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1A89ECAB5_sub_140553F64(rcx, rdx, r8, r9);
    rax = F_1405545F8_sub_140553F64(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rax = F_1405545F8_sub_140553F64(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x50));
    rax = F_1405545F8_sub_140553F64(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140553F8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x78));
    rax = F_1405545F8_sub_140553F8C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rax = F_1405545F8_sub_140553F8C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(*(u16*)(rcx + 0x3c0));
    return rax;
}

u64 sub_140554220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140554261;
    rax = F_14055553C_sub_140554220(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055425B;
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405542C8;
    L_140554255:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405542CB;
    L_14055425B:;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    L_140554261:;
    rdx = (u64)(((rdx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140555584_sub_140554220(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140554255;
    rdx = (u64)(u32)(0x3c8ULL);
    rcx = (u64)(u32)(1ULL);
    rax = F_140554578_sub_140554220(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055429B;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140555584_sub_140554220(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140554294:;
    rax = F_1405545F8_sub_140554220(rcx, rdx, r8, r9);
    goto L_140554255;
    L_14055429B:;
    rdx = (u64)(rdi);
    rax = F_140555584_sub_140554220(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405542B9;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140555584_sub_140554220(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    goto L_140554294;
    L_1405542B9:;
    rcx = (u64)(rdi);
    rax = F_140553D0C_sub_140554220(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405545F8_sub_140554220(rcx, rdx, r8, r9);
    L_1405542C8:;
    rsi = (u64)(rdi);
    L_1405542CB:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFC8)))(rcx, rdx, r8, r9);
    rdi = (u64)((0 - (rdi)));
    rax = (u64)(((rax) - (rax) - (cf ? 1 : 0)));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1405542EE;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405542EE:;
    rax = F_14051B51C_sub_140554220(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140555014(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rdi = (u64)(rdx);
    r15 = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140555109;
    r12 = (u64)((u64)(&g_rip_13FFFFC00));
    L_14055503E:;
    rsi = (u64)(u32)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(r12 + rsi*8 + 0x2cbae10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055505C;
    { u64 _a = (u64)(rbx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405550FC;
    goto L_1405550F7;
    L_14055505C:;
    rbp = (u64)(*(u16*)(r12 + rsi*8 + 0x26dd450));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(0x800ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03D8)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405550CB;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x57ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405550C9;
    r8 = (u64)(u32)(rbx + 7);
    rcx = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_1426D5888));
    rax = F_14053EA14_sub_140555014(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405550C9;
    r8 = (u64)(u32)(rbx + 7);
    rcx = (u64)(rbp);
    rdx = (u64)((u64)(&g_rip_1426DD538));
    rax = F_14053EA14_sub_140555014(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405550C9;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03D8)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_1405550CB;
    L_1405550C9:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405550CB:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405550DE;
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(r12 + rsi*8 + 0x2cbae10)); *(u16*)(r12 + rsi*8 + 0x2cbae10) = (u16)(_xt); }
    goto L_1405550FC;
    L_1405550DE:;
    rax = (u64)(rbx);
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(r12 + rsi*8 + 0x2cbae10)); *(u16*)(r12 + rsi*8 + 0x2cbae10) = (u16)(_xt); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405550F7;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_1405550F7:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140555114;
    L_1405550FC:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14055503E;
    L_140555109:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140555114;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140555120;
    L_140555114:;
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    L_140555120:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14055560C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(8ULL);
    rax = F_140554D30_sub_14055560C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055564D;
    r8 = (u64)(*(u16*)(rsp + 0x80));
    r9 = (u64)(rbx);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x78));
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(r8);
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    return F_140555679_sub_14055560C(rcx, rdx, r8, r9);
    L_14055564D:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_140555B04_sub_14055560C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    r9 = (u64)(rbx);
    return rax;
}

u64 sub_1405558AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rdx);
    r9 = (u64)((u64)(&g_rip_1426DD6E0));
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1426DD6E0));
    rcx = (u64)(u32)(0x11ULL);
    r8 = (u64)((u64)(&g_rip_1426DD6D8));
    rax = F_140554D30_sub_1405558AC(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405558F3;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    L_1405558F3:;
    rax = F_14051B51C_sub_1405558AC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140555960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r9 = (u64)((u64)(&g_rip_1426DD708));
    rcx = (u64)(u32)(0x13ULL);
    r8 = (u64)((u64)(&g_rip_1426DD700));
    rdx = (u64)((u64)(&g_rip_1426DD708));
    return rax;
}

u64 sub_140555F04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1426DD638));
    rax = F_140554D30_sub_140555F04(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1426DD678));
    rcx = (u64)(u32)(0xeULL);
    r8 = (u64)((u64)(&g_rip_1426DD670));
    rdx = (u64)((u64)(&g_rip_1426DD678));
    rax = F_140554D30_sub_140555F04(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1426DD690));
    rcx = (u64)(u32)(0xfULL);
    r8 = (u64)((u64)(&g_rip_1426DD688));
    rdx = (u64)((u64)(&g_rip_1426DD690));
    rax = F_140554D30_sub_140555F04(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1426DD708));
    return rax;
}

u64 sub_140556980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140556794_sub_140556980(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1405578C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r10);
    rax = F_140556DF0_sub_1405578C0(rcx, rdx, r8, r9);
    return F_14055790C_sub_1405578C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xb0));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbp));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_140558338(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x50) = (u8)(((*(u8*)(rcx - 0x50)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(r13 + 0x20) = (u16)(xmm[0]);
    *(u16*)(r13 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(r13 + 0x40) = (u16)(xmm[0]);
    *(u16*)(r13 + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(r13 + 0x60) = (u16)(xmm[0]);
    r13 = (u64)(((r13) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(r13) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(r13) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((r13) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14055836C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r13) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r13 + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(r13 + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(r13 + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(r13 + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14055A4C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_14055CD28_sub_14055A4C8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    r8 = (u64)(u32)(0x200ULL);
    rdx = (u64)(*(u16*)(rbx + 0x220));
    return rax;
}

u64 sub_14055B738(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x20);
    rax = F_14054049C_sub_14055B738(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055B765;
    rax = (u64)((u64)(&g_rip_1426DF1B8));
    L_14055B74C:;
    { u16 _a = (u16)((u16)(rsi)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055B765;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14055B74C;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rsi));
    *(u16*)(rdi + 4) = (u16)((u32)(rsi));
    L_14055B765:;
    rax = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x110));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14055B738(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140554220_sub_14055B738(rcx, rdx, r8, r9);
    rdx = (u64)(((rdx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    return rax;
}

u64 sub_14055BC1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    rax = F_140554220_sub_14055BC1C(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = F_140554220_sub_14055BC1C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdi = (u64)(*(u16*)(rax + 0x3a0));
    rax = F_14055BD00_sub_14055BC1C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    r9 = (u64)(u32)(0x78ULL);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffff002ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffff002ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffff002ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x1001ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x1001ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x1001ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BC73;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    goto L_14055BCDB;
    L_14055BC73:;
    rcx = (u64)(*(u16*)(rsi + 0x98));
    rdx = (u64)(rsp + 0x20);
    rax = F_14054049C_sub_14055BC1C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BC97;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BCC8;
    rdx = (u64)(u32)(rcx + 1);
    goto L_14055BCBA;
    L_14055BC97:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BCD1;
    { u16 _a = (u16)(*(u16*)(rsi + 0xac)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055BCD1;
    rcx = (u64)(*(u16*)(rsi + 0x98));
    rdx = (u64)(rsp + 0x20);
    rax = F_14054049C_sub_14055BC1C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BCD1;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055BCBA:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14055BE24_sub_14055BC1C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055BCD1;
    L_14055BCC8:;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)((u32)(rbx));
    L_14055BCD1:;
    rax = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14055BCDB:;
    rcx = (u64)(*(u16*)(rsp + 0x110));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14055BC1C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055CDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(u32)((u32)(rcx));
    xmm[1] = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(u32)(0xffc0ULL);
    *(u16*)(rax - 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14055D228(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140556510_sub_14055D228(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14055D25A;
    rcx = (u64)(rdi);
    rax = F_140556510_sub_14055D228(rcx, rdx, r8, r9);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(rdi);
    rbx = (u64)(((long long)(rbx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140556510_sub_14055D228(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r12 + rbx*8));
    rbp = (u64)(rax + rcx*8);
    L_14055D25A:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_14055D2DC;
    rcx = (u64)(rdi);
    rax = F_14055D720_sub_14055D228(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055D277;
    L_14055D26D:;
    rax = (u64)(u32)(0xffffULL);
    return F_14055D304_sub_14055D228(rcx, rdx, r8, r9);
    L_14055D277:;
    *(u8*)(rsp + 0x60) = (u8)((u8)(rax));
    rax = F_1405595B0_sub_14055D228(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x60));
    { u16 _a = (u16)(*(u16*)(rax + rcx*2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_14055D2B1;
    rcx = (u64)(rdi);
    rax = F_14055D720_sub_14055D228(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055D2A8;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x60)));
    rdx = (u64)(rdi);
    rax = F_14055D960_sub_14055D228(rcx, rdx, r8, r9);
    goto L_14055D26D;
    L_14055D2A8:;
    *(u8*)(rsp + 0x61) = (u8)((u8)(rax));
    rsi = (u64)(u32)(2ULL);
    L_14055D2B1:;
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x58);
    rax = F_140556718_sub_14055D228(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055D2D5;
    rax = F_140536754_sub_14055D228(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x2aULL);
    goto L_14055D26D;
    L_14055D2D5:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    return F_14055D304_sub_14055D228(rcx, rdx, r8, r9);
    L_14055D2DC:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rsi = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_14055D3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    return rax;
}

u64 sub_14055E030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14055E2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x1eULL);
    rdx = (u64)((u64)(&g_rip_1426DFE98));
    return F_14055E2D4_sub_14055E2C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055F0E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055F152;
    r8 = (u64)(*(u16*)(rbp + 0x38));
    r15 = (u64)(u32)((u32)(r14));
    rsi = (u64)(r8);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055F12A;
    L_14055F0FE:;
    r15 = (u64)(u32)(((u32)(r15)) - 1); zf = ((u32)((u32)(r15)) == 0);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14055F126;
    rcx = (u64)(u32)(*(u8*)(rsi));
    rdx = (u64)(rbp - 0x18);
    rax = F_1405385F8_sub_14055F0E4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055F11E;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14055F152;
    L_14055F11E:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F0FE;
    L_14055F126:;
    r8 = (u64)(*(u16*)(rbp + 0x38));
    L_14055F12A:;
    rax = (u64)(*(u16*)(rbp - 0x18));
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(r8))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rsi)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = F_140559AA4_sub_14055F0E4(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F163;
    L_14055F152:;
    rax = F_140536754_sub_14055F0E4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x2aULL);
    *(u16*)(rdi) = (u16)((u16)(r12));
    return F_14055F1B7_sub_14055F0E4(rcx, rdx, r8, r9);
    L_14055F163:;
    rbx = (u64)(rcx);
    return F_14055F1B7_sub_14055F0E4(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rbx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rbx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x138)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055F184;
    rax = (u64)(*(u16*)(rbp + 0x38));
    L_14055F179:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14055F179;
    return F_14055F1B7_sub_14055F0E4(rcx, rdx, r8, r9);
    L_14055F184:;
    r8 = (u64)(*(u16*)(rbp + 0x38));
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rdx = (u64)(u32)(9ULL);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rax = F_140559AA4_sub_14055F0E4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140560118(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(1ULL);
    goto L_140560134;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140560132;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140560132:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140560134:;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    rax = F_14053B6EC_sub_140560118(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140560173;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x70);
    rax = F_140560334_sub_140560118(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp - 0x80));
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140560173;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = F_14053FDC0_sub_140560118(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_140560173:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140560184;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1405545F8_sub_140560118(rcx, rdx, r8, r9);
    L_140560184:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140560192;
    rcx = (u64)(rsi);
    rax = F_1405545F8_sub_140560118(rcx, rdx, r8, r9);
    L_140560192:;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rbp + 0x3c0));
    return rax;
}

u64 sub_14056134C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(rcx)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1405613CA;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142CBAFD0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1405613CA;
    rax = (u64)(rbx);
    r14 = (u64)((u64)(&g_rip_142CBABD0));
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx);
    rsi = (u64)(((long long)(rsi) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r14 + rsi*8));
    { u8 _r = (u8)(*(u8*)(rax + rdi*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405613CA;
    { u16 _a = (u16)(*(u16*)(rax + rdi*8 + 0x28)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405613CA;
    rax = F_1401FE390_sub_14056134C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405613BC;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405613AF;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405613A8;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405613BC;
    rcx = (u64)(u32)(0xfffffff4ULL);
    goto L_1405613B4;
    L_1405613A8:;
    rcx = (u64)(u32)(0xfffffff5ULL);
    goto L_1405613B4;
    L_1405613AF:;
    rcx = (u64)(u32)(0xfffffff6ULL);
    L_1405613B4:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0588)))(rcx, rdx, r8, r9);
    L_1405613BC:;
    rax = (u64)(*(u16*)(r14 + rsi*8));
    *(u16*)(rax + rdi*8 + 0x28) = (u16)(((*(u16*)(rax + rdi*8 + 0x28)) | (0xffffffffffffffffULL)));
    zf = ((u16)(((*(u16*)(rax + rdi*8 + 0x28)) | (0xffffffffffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rax + rdi*8 + 0x28)) | (0xffffffffffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405613E0;
    L_1405613CA:;
    rax = F_140536754_sub_14056134C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    rax = F_140536734_sub_14056134C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1405613E0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405640E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((0 - (rcx)));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) | (rax)));
    zf = ((u64)(((r10) | (rax))) == 0); sf = ((u64)(((r10) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> ((u8)(rcx))));
    zf = ((u64)(((r8) >> ((u8)(rcx)))) == 0); sf = ((u64)(((r8) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) | (r8)));
    zf = ((u64)(((r9) | (r8))) == 0); sf = ((u64)(((r9) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (0x3ffULL)));
    zf = ((u64)(((r11) + (0x3ffULL))) == 0); sf = ((u64)(((r11) + (0x3ffULL))) >> (63)) & 1; cf = 0; of = 0;
    cf = ((u64)(r10) >> ((0x34ULL) & 63)) & 1;
    r10 = (u64)(((r10) & ~(1ULL << ((0x34ULL) & 63))));
    rcx = (u64)(r11);
    return rax;
}

u64 sub_140564860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) goto L_140564875;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_14054060C_sub_140564860(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return F_1405648A2_sub_140564860(rcx, rdx, r8, r9);
    L_140564875:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_140564880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0x1001ULL);
    rax = F_14056D4E0_sub_140564880(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056489F;
    rax = F_140536754_sub_140564880(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    return F_1405648A2_sub_140564880(rcx, rdx, r8, r9);
    L_14056489F:;
    rbx = (u64)(u32)(rax - 2);
    return rax;
}

u64 sub_140564938(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1405649B9_sub_140564938(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x7fffffffULL);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140564956;
    rax = F_140536754_sub_140564938(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140564938(rcx, rdx, r8, r9);
    return F_1405649B9_sub_140564938(rcx, rdx, r8, r9);
    L_140564956:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1405651AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x2755f69ULL)));
    zf = ((u32)((((u32)(rax)) | (0x2755f69ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2755f69ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_140565444_sub_1405651AC(rcx, rdx, r8, r9);
    return F_14056525E_sub_1405651AC(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(&g_rip_142CBB126));
    rcx = (u64)(u32)((u32)(rsi));
    r15 = (u64)(u32)(*(u16*)(&g_rip_142CBB124));
    return rax;
}

u64 sub_140565338(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + (0xaULL)));
    zf = ((u32)((((u32)(r9)) + (0xaULL))) == 0); sf = ((u32)((((u32)(r9)) + (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)((u32)(r14));
    r8 = (u64)(u32)(*(u16*)(rbp + 0x14));
    rcx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140565444_sub_140565338(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142B8B904));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8B914));
    return rax;
}

u64 sub_140565AC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x55ULL);
    if (!zf) goto L_140565ACE;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x8dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    L_140565ACE:;
    *(u16*)(r14 + 0x39) = (u16)(((*(u16*)(r14 + 0x39)) + (rsp)));
    zf = ((u16)(((*(u16*)(r14 + 0x39)) + (rsp))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x39)) + (rsp))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x27555efULL) - (cf ? 1 : 0)));
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBB0D4));
    *(u16*)(&g_rip_142CBB070) = (u16)((u32)(rcx));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rdx));
    if (zf) goto L_140565AF2;
    rax = (u64)(u32)(((i32)((u32)(r8)) * (i32)(0x3cULL)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    L_140565AF2:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBB11A)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140565B0D;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBB128));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140565B0D;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3cULL)));
    goto L_140565B0F;
    L_140565B0D:;
    rcx = (u64)(u32)((u32)(rbx));
    L_140565B0F:;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x28) = (u16)((u32)(rcx));
    rbx = (u64)(u32)(0x80ULL);
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1404FF610_sub_140565AC8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140565AC8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rbx = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140565AC8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_140565AC8(rcx, rdx, r8, r9);
    rax = F_140557ED8_sub_140565AC8(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    rcx = (u64)((u64)(&g_rip_142CBB084));
    rdx = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140565CD0_sub_140565AC8(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)((u64)(&g_rip_142CBB0D8));
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)((u32)(rbx));
    rax = F_140565CD0_sub_140565AC8(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x20));
    rax = F_140564FC0_sub_140565AC8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rbx = (u64)(u32)(*(u16*)(rbp + 0x28));
    rax = F_140564FB0_sub_140565AC8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rbx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rax = F_140564FB8_sub_140565AC8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_140565E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x28) = (u16)(((*(u16*)(rax - 0x28)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rax - 0x28)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rax - 0x28)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rax - 0x28)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x1f) = (u16)(rax);
    rdi = (u64)(*(u16*)(rbp + 0x7f));
    rsi = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rdi);
    *(u16*)(rbp - 0x59) = (u16)(xmm[2]);
    rdx = (u64)(rbp - 0x61);
    *(u16*)(rbp - 0x61) = (u16)(xmm[3]);
    xmm[6] = (u64)(xmm[2]);
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_14056605C_sub_140565E40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140565EA9;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x7f);
    *(u16*)(rbp - 0x11) = (u16)(((*(u16*)(rbp - 0x11)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x11)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x11)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp - 0x61);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rbp - 0x51);
    rax = (u64)(rbp - 0x59);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1405662F4_sub_140565E40(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x7f));
    L_140565EA9:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140565DE8_sub_140565E40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14054FF10_sub_140565E40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140565EE0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140565EE0;
    xmm[0] = (u64)(*(u16*)(rbp - 0x61));
    xmm[3] = (u64)(0);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[2] = (u64)(xmm[6]);
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140566660_sub_140565E40(rcx, rdx, r8, r9);
    goto L_140565EF9;
    L_140565EE0:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140566630_sub_140565E40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xffc0ULL);
    rcx = (u64)(rdi);
    rax = F_14055DE24_sub_140565E40(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x61));
    L_140565EF9:;
    rcx = (u64)(*(u16*)(rbp + 0x1f));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140566320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rax + 8) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rax + 0xc) = (u16)((u32)(rdx));
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566340;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(u32)(0xc000008fULL);
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140566340:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566353;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(u32)(0xc0000093ULL);
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140566353:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566366;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(u32)(0xc0000091ULL);
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140566366:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566379;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(u32)(0xc000008eULL);
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140566379:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056638C;
    rax = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(u32)(0xc0000090ULL);
    *(u16*)(rax + 4) = (u16)(((*(u16*)(rax + 4)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rax + 4)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 4)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14056638C:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) >> (7ULL)));
    zf = ((u64)(((rax) >> (7ULL))) == 0); sf = ((u64)(((rax) >> (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) >> (9ULL)));
    zf = ((u64)(((rax) >> (9ULL))) == 0); sf = ((u64)(((rax) >> (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (8ULL)));
    zf = ((u32)((((u32)(rax)) & (8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) >> (0xaULL)));
    zf = ((u64)(((rax) >> (0xaULL))) == 0); sf = ((u64)(((rax) >> (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) >> (0xbULL)));
    zf = ((u64)(((rax) >> (0xbULL))) == 0); sf = ((u64)(((rax) >> (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(((rax) >> (0xcULL)));
    zf = ((u64)(((rax) >> (0xcULL))) == 0); sf = ((u64)(((rax) >> (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rcx + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 8)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_14055DEC0_sub_140566320(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566418;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rcx + 0xc) = (u16)(((*(u16*)(rcx + 0xc)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0xc)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140566418:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140566425;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rcx + 0xc) = (u16)(((*(u16*)(rcx + 0xc)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0xc)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140566425:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140566DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rdi + 0x16);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_140566DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    return F_1405670F7_sub_140566DB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rdx) = (u16)(rdi);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140567D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x190);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x180) = (u16)(rax);
    return rax;
}

u64 sub_140567D54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(0x105ULL);
    rdx = (u64)(rsp + 0x70);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0070)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140567D82;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_140567D54(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140567E22_sub_140567D54(rcx, rdx, r8, r9);
    L_140567D82:;
    *(u16*)(rsp + 0x60) = (u16)(((*(u16*)(rsp + 0x60)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x60)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x60)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_140567EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x107ULL);
    return rax;
}

u64 sub_140568F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140568F44;
    rax = F_140536754_sub_140568F10(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140568F10(rcx, rdx, r8, r9);
    return F_140568FF4_sub_140568F10(rcx, rdx, r8, r9);
    L_140568F44:;
    { u64 _a = (u64)(rbx), _b = (u64)((u64)(long long)(-0x20LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140568F5A;
    rax = F_140536754_sub_140568F10(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_140568FF4_sub_140568F10(rcx, rdx, r8, r9);
    L_140568F5A:;
    rcx = (u64)(*(u16*)(&g_rip_142CBB130));
    return rax;
}

u64 sub_140569458(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x6c0);
    rsp = (u64)(((rsp) - (0x7c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x7c0ULL)); cf = ((u64)(rsp) < (u64)(0x7c0ULL)); sf = ((u64)(((rsp) - (0x7c0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x6b0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x720));
    rsi = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(r8);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(r9);
    r8 = (u64)(((r8) >> (0x34ULL)));
    zf = ((u64)(((r8) >> (0x34ULL))) == 0); sf = ((u64)(((r8) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x7ffULL);
    rcx = (u64)(r8);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)((0 - (rax)));
    rax = (u64)(0x10000000000000ULL);
    rbx = (u64)(((rbx) - (rbx) - (cf ? 1 : 0)));
    rbx = (u64)(((rbx) & (rax)));
    zf = ((u64)(((rbx) & (rax))) == 0); sf = ((u64)(((rbx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xfffffffffffffULL);
    return rax;
}

u64 sub_1405695D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r15 = (u64)(u32)((u32)(r14));
    r15 = (r15 & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r15)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x73ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14056965D;
    rsi = (u64)(u32)(r9 - 1);
    r10 = (u64)(u32)(r15 - 1);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140569640;
    L_1405695F6:;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(rax - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14056960A;
    r8 = (u64)(u32)(*(u16*)(rsp + rax*4 + 0x74));
    goto L_14056960D;
    L_14056960A:;
    r8 = (u64)(u32)((u32)(r14));
    L_14056960D:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140569617;
    rdx = (u64)(u32)(*(u16*)(rsp + rcx*4 + 0x74));
    goto L_14056961A;
    L_140569617:;
    rdx = (u64)(u32)((u32)(r14));
    L_14056961A:;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + r10*4 + 0x74) = (u16)((u32)(rdx));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140569640;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    goto L_1405695F6;
    L_140569640:;
    rcx = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140569656;
    L_140569648:;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rsp + rax*4 + 0x74) = (u16)((u32)(r14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140569648;
    L_140569656:;
    *(u16*)(rsp + 0x70) = (u16)((u32)(r15));
    goto L_140569665;
    L_14056965D:;
    r15 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x70) = (u16)((u32)(r14));
    L_140569665:;
    r12 = (u64)(u32)(1ULL);
    *(u16*)(rbp + 0x144) = (u16)(4ULL);
    *(u16*)(rbp + 0x140) = (u16)((u32)(r12));
    return F_1405699C8_sub_1405695D4(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(rdi - 0x433);
    return rax;
}

u64 sub_14056C460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u16)(rcx));
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xbULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (8ULL)));
    zf = ((u32)((((u32)(r8)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << (5ULL)));
    zf = ((u32)((((u32)(r8)) << (5ULL))) == 0); sf = ((u32)((((u32)(r8)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14056C490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rcx + 0x23) = (u16)(((*(u16*)(rcx + 0x23)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 0x23)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x23)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xe0ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xe0ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + rcx - 0x40))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + rcx - 0x40)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + rcx - 0x40)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    r8 = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFFFULL) | (u16)(1ULL);
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(r10))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(r10)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(r10)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x800ULL);
    r9 = (u64)(u32)((u16)(rdx));
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(0x400ULL);
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & ((u16)(r10))));
    zf = ((u16)((((u16)(rdx)) & ((u16)(r10)))) == 0); sf = ((u16)((((u16)(rdx)) & ((u16)(r10)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(rdx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(0x200ULL);
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) | ((u16)(rcx))));
    zf = ((u16)((((u16)(r9)) | ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(r9)) | ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14056C5BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (4ULL)));
    zf = ((u32)((((u32)(r8)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14056C748(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx + 0x45) = (u8)(((*(u8*)(rdi + rcx + 0x45)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x45)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x45)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    r8 = (u64)(u32)(0x200ULL);
    return F_14056C762_sub_14056C748(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x100ULL);
    return rax;
}

u64 sub_14056D4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14056D878(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp));
    rcx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    return rax;
}

u64 sub_14056D898(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140555338_sub_14056D898(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    goto L_14056D8A3;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14056D8A3:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056D8BD;
    rcx = (u64)(rbx - 0x10);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0xddddULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14056D8BD;
    rax = F_1405545F8_sub_14056D898(rcx, rdx, r8, r9);
    goto L_14056D8BD;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14056D8BD:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14056D8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14056D8D3;
    rcx = (u64)(rdi - 0x10);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0xddddULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14056D8D3;
    rax = F_1405545F8_sub_14056D8C0(rcx, rdx, r8, r9);
    L_14056D8D3:;
    rax = (u64)(u32)((u32)(rsi));
    return F_14056D8E0_sub_14056D8C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    return F_14056D8E0_sub_14056D8C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14056DEB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_14056DE7C_sub_14056DEB4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056DEDD;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14056DEDD;
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14056DEDD;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14056DEE2;
    L_14056DEDD:;
    rax = (u64)(u32)(1ULL);
    L_14056DEE2:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x3c) = (u16)(((*(u16*)(rsp + 0x3c)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x3c)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x3c)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x38);
    rax = F_14056DE7C_sub_14056DEB4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14056E020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x10ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0x200ULL);
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) | (8ULL)));
    zf = ((u32)((((u32)(r8)) | (8ULL))) == 0); sf = ((u32)((((u32)(r8)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    if (zf) { r8 = (u64)(u32)((u32)(rdx)); }
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) | (4ULL)));
    zf = ((u32)((((u32)(rcx)) | (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x400ULL)));
    zf = ((u32)((((u32)(rax)) & (0x400ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x400ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    if (zf) { rcx = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)(0x100ULL);
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x800ULL)));
    zf = ((u32)((((u32)(rax)) & (0x800ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x1000ULL)));
    zf = ((u32)((((u32)(rax)) & (0x1000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x1000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rdx = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rdx)) >> ((0x13ULL) & 31)) & 1;
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL << ((0x13ULL) & 31))));
    return rax;
}

u64 sub_140573510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x72ULL)));
    zf = ((u8)((((u8)(rax)) | (0x72ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x72ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(0x2444b60fULL);
    r12 = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ (0x811c9dc5ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x811c9dc5ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x811c9dc5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rsp + 0x45));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x46));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x47));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x49));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x4a));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x4b));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    return rax;
}

} // namespace wow
