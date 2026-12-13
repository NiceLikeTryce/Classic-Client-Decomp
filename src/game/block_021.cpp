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

} // namespace wow
