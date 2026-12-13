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

u64 F_14050E674_sub_140540260(u64, u64, u64, u64);
u64 F_14050E768_sub_140540260(u64, u64, u64, u64);
u64 F_140536754_sub_140540260(u64, u64, u64, u64);
u64 F_1405402D9_sub_140540260(u64, u64, u64, u64);
u64 F_14054082E_sub_1405407E4(u64, u64, u64, u64);
u64 F_140540ABE_sub_140540A70(u64, u64, u64, u64);
u64 F_14055C5B8_sub_140540A70(u64, u64, u64, u64);
u64 F_14055DC34_sub_140540A70(u64, u64, u64, u64);
extern u8 g_rip_1426D7BE8;
extern u8 g_rip_1426D7C08;
extern u8 g_rip_1426D8828;
u64 F_140540D6E_sub_140540CBC(u64, u64, u64, u64);
u64 F_140540D8E_sub_140540CBC(u64, u64, u64, u64);
u64 F_140540D8E_sub_140540D24(u64, u64, u64, u64);
u64 F_140540E36_sub_140540DA8(u64, u64, u64, u64);
u64 F_14055D140_sub_140540DA8(u64, u64, u64, u64);
extern u8 g_rip_1426D8808;
extern u8 g_rip_1425EE660;
extern u8 g_rip_14269EDB0;
extern u8 g_rip_14269EDC0;
extern u8 g_rip_14269EDC8;
extern u8 g_rip_1426D9888;
extern u8 g_rip_1426D98C8;
extern u8 g_rip_1426D98E0;
extern u8 g_rip_1426D98E8;
extern u8 g_rip_1426D98F0;
extern u8 g_rip_1426D98F8;
u64 F_14054178B_sub_140541424(u64, u64, u64, u64);
u64 F_1405418ED_sub_140541424(u64, u64, u64, u64);
u64 F_14055DEA0_sub_140541424(u64, u64, u64, u64);
extern u8 g_rip_1426DC9D0;
extern u8 g_rip_142CBA3B8;
extern u8 g_rip_142CBA3C0;
extern u8 g_rip_142CBA3C8;
extern u8 g_rip_142CBA3D0;
u64 F_14050E674_sub_1405476B0(u64, u64, u64, u64);
u64 F_140536754_sub_1405476B0(u64, u64, u64, u64);
u64 F_140547846_sub_1405476B0(u64, u64, u64, u64);
u64 F_14054787D_sub_1405476B0(u64, u64, u64, u64);
u64 F_140547889_sub_1405476B0(u64, u64, u64, u64);
u64 F_140547901_sub_1405476B0(u64, u64, u64, u64);
u64 F_140553664_sub_1405476B0(u64, u64, u64, u64);
u64 F_140554220_sub_1405476B0(u64, u64, u64, u64);
u64 F_14055439C_sub_1405476B0(u64, u64, u64, u64);
extern u8 g_rip_1426DC9E0;
extern u8 g_rip_1426DC9E8;
u64 F_14054788F_sub_140547844(u64, u64, u64, u64);
u64 F_140547739_sub_14054788C(u64, u64, u64, u64);
u64 F_1405478C9_sub_14054788C(u64, u64, u64, u64);
u64 F_1405536B8_sub_14054788C(u64, u64, u64, u64);
u64 F_140554220_sub_14054788C(u64, u64, u64, u64);
u64 F_140536734_sub_14054799C(u64, u64, u64, u64);
u64 F_140547560_sub_14054799C(u64, u64, u64, u64);
u64 F_1405479ED_sub_14054799C(u64, u64, u64, u64);
u64 F_140547AC2_sub_140547A10(u64, u64, u64, u64);
u64 F_14055439C_sub_140547A10(u64, u64, u64, u64);
u64 F_140547AC2_sub_140547A88(u64, u64, u64, u64);
u64 F_140547ABD_sub_140547A9C(u64, u64, u64, u64);
u64 F_14050E674_sub_140548104(u64, u64, u64, u64);
u64 F_14051D370_sub_140548104(u64, u64, u64, u64);
u64 F_140536754_sub_140548104(u64, u64, u64, u64);
u64 F_1405387A4_sub_140548104(u64, u64, u64, u64);
u64 F_1405481C8_sub_140548104(u64, u64, u64, u64);
u64 F_14054854C_sub_140548104(u64, u64, u64, u64);
u64 F_140553664_sub_140548104(u64, u64, u64, u64);
u64 F_1405536B8_sub_140548104(u64, u64, u64, u64);
u64 F_14050E674_sub_1405485E0(u64, u64, u64, u64);
u64 F_140536754_sub_1405485E0(u64, u64, u64, u64);
u64 F_1405486D8_sub_1405485E0(u64, u64, u64, u64);
u64 F_140548728_sub_1405485E0(u64, u64, u64, u64);
u64 F_1405511D4_sub_1405485E0(u64, u64, u64, u64);
u64 F_140553664_sub_1405485E0(u64, u64, u64, u64);
u64 F_14056478C_sub_1405485E0(u64, u64, u64, u64);
u64 F_14050E674_sub_14054894C(u64, u64, u64, u64);
u64 F_1405485D8_sub_14054894C(u64, u64, u64, u64);
u64 F_140548940_sub_14054894C(u64, u64, u64, u64);
u64 F_140559654_sub_14054894C(u64, u64, u64, u64);
u64 F_140548AF8_sub_140548D1C(u64, u64, u64, u64);
u64 F_140548E73_sub_140548D1C(u64, u64, u64, u64);
u64 F_140548EC8_sub_140548D1C(u64, u64, u64, u64);
u64 F_140548EDE_sub_140548D1C(u64, u64, u64, u64);
u64 F_140559AA4_sub_140548D1C(u64, u64, u64, u64);
u64 F_140536754_sub_140548E90(u64, u64, u64, u64);
u64 F_140548D5A_sub_140548E90(u64, u64, u64, u64);
u64 F_140559AA4_sub_140548E90(u64, u64, u64, u64);
u64 F_140536754_sub_140548F00(u64, u64, u64, u64);
u64 F_140548F49_sub_140548F00(u64, u64, u64, u64);
u64 F_14050E674_sub_1405494C8(u64, u64, u64, u64);
u64 F_14050E768_sub_1405494C8(u64, u64, u64, u64);
u64 F_140536754_sub_1405494C8(u64, u64, u64, u64);
u64 F_140549516_sub_1405494C8(u64, u64, u64, u64);
u64 F_140549652_sub_1405494C8(u64, u64, u64, u64);
u64 F_140549AD4_sub_140549A70(u64, u64, u64, u64);
u64 F_140549ADC_sub_140549A70(u64, u64, u64, u64);
u64 F_1405545F8_sub_140549A70(u64, u64, u64, u64);
u64 F_140556538_sub_140549A70(u64, u64, u64, u64);
extern u8 g_rip_1425D0638;
u64 F_1404FE110_sub_14054A094(u64, u64, u64, u64);
u64 F_140536754_sub_14054A094(u64, u64, u64, u64);
u64 F_14054A07A_sub_14054A094(u64, u64, u64, u64);
u64 F_14054A08A_sub_14054A094(u64, u64, u64, u64);
u64 F_14054AAB0_sub_14054A094(u64, u64, u64, u64);
u64 F_1404FE110_sub_14054A1A0(u64, u64, u64, u64);
u64 F_14050E674_sub_14054A1A0(u64, u64, u64, u64);
u64 F_140536754_sub_14054A1A0(u64, u64, u64, u64);
u64 F_14054A275_sub_14054A1A0(u64, u64, u64, u64);
u64 F_1404FE110_sub_14054A980(u64, u64, u64, u64);
u64 F_14050E674_sub_14054A980(u64, u64, u64, u64);
u64 F_140536754_sub_14054A980(u64, u64, u64, u64);
u64 F_14054AA2C_sub_14054A980(u64, u64, u64, u64);
u64 F_14050E6C4_sub_14054A9EC(u64, u64, u64, u64);
u64 F_140536754_sub_14054A9EC(u64, u64, u64, u64);
u64 F_14054A9AD_sub_14054A9EC(u64, u64, u64, u64);
u64 F_14054A9B0_sub_14054A9EC(u64, u64, u64, u64);
u64 F_14054AB40_sub_14054A9EC(u64, u64, u64, u64);
u64 F_140559654_sub_14054A9EC(u64, u64, u64, u64);
u64 F_1404FE110_sub_14054AB10(u64, u64, u64, u64);
u64 F_1405619FC_sub_14054AB10(u64, u64, u64, u64);
u64 F_1405387A4_sub_14054ACF0(u64, u64, u64, u64);
u64 F_140549A38_sub_14054ACF0(u64, u64, u64, u64);
u64 F_14054AD7C_sub_14054ACF0(u64, u64, u64, u64);
u64 F_14054AD89_sub_14054ACF0(u64, u64, u64, u64);
u64 F_14054B012_sub_14054AFD0(u64, u64, u64, u64);
u64 F_14054B01A_sub_14054AFD0(u64, u64, u64, u64);
u64 F_14054B030_sub_14054AFD0(u64, u64, u64, u64);
u64 F_1405552FC_sub_14054AFD0(u64, u64, u64, u64);
u64 F_140536754_sub_14054B008(u64, u64, u64, u64);
u64 F_14054B04E_sub_14054B008(u64, u64, u64, u64);
u64 F_14050E674_sub_14054B040(u64, u64, u64, u64);
u64 F_14053B6EC_sub_14054B040(u64, u64, u64, u64);
u64 F_140549F04_sub_14054B040(u64, u64, u64, u64);
u64 F_14054AC40_sub_14054B040(u64, u64, u64, u64);
u64 F_14054B0EE_sub_14054B040(u64, u64, u64, u64);
u64 F_1405545F8_sub_14054B040(u64, u64, u64, u64);
u64 F_14050E674_sub_14054B1A0(u64, u64, u64, u64);
u64 F_140536754_sub_14054B1A0(u64, u64, u64, u64);
u64 F_14053B6EC_sub_14054B1A0(u64, u64, u64, u64);
u64 F_14054A04C_sub_14054B1A0(u64, u64, u64, u64);
u64 F_14054B27A_sub_14054B1A0(u64, u64, u64, u64);
u64 F_1405545F8_sub_14054B1A0(u64, u64, u64, u64);
u64 F_1404FE110_sub_14054B51C(u64, u64, u64, u64);
u64 F_14054A2F4_sub_14054B51C(u64, u64, u64, u64);
u64 F_14054AE58_sub_14054B51C(u64, u64, u64, u64);
u64 F_14054B4E9_sub_14054B51C(u64, u64, u64, u64);
u64 F_1405545F8_sub_14054B51C(u64, u64, u64, u64);
u64 F_1404FE110_sub_14054B6A8(u64, u64, u64, u64);
u64 F_14050E768_sub_14054B6A8(u64, u64, u64, u64);
u64 F_14054A710_sub_14054B6A8(u64, u64, u64, u64);
u64 F_14054A840_sub_14054B6A8(u64, u64, u64, u64);
u64 F_14054ACF0_sub_14054B6A8(u64, u64, u64, u64);
u64 F_14054ADA0_sub_14054B6A8(u64, u64, u64, u64);
u64 F_14054B83B_sub_14054B6A8(u64, u64, u64, u64);
u64 F_1405552FC_sub_14054B6A8(u64, u64, u64, u64);
u64 F_14050E674_sub_14054B9C0(u64, u64, u64, u64);
u64 F_140536754_sub_14054B9C0(u64, u64, u64, u64);
u64 F_14054B99B_sub_14054B9C0(u64, u64, u64, u64);
u64 F_14054B99E_sub_14054B9C0(u64, u64, u64, u64);
u64 F_14054BABE_sub_14054B9C0(u64, u64, u64, u64);
u64 F_14054BAC7_sub_14054B9C0(u64, u64, u64, u64);
u64 F_14054C460_sub_14054B9C0(u64, u64, u64, u64);
u64 F_14054C61C_sub_14054B9C0(u64, u64, u64, u64);
u64 F_1405611D4_sub_14054B9C0(u64, u64, u64, u64);
u64 F_14054BD56_sub_14054BD80(u64, u64, u64, u64);
u64 F_14054BE54_sub_14054BD80(u64, u64, u64, u64);
u64 F_14054BEDC_sub_14054BD80(u64, u64, u64, u64);
u64 F_14054BF39_sub_14054BD80(u64, u64, u64, u64);
u64 F_14054D8B4_sub_14054BD80(u64, u64, u64, u64);
u64 F_140536754_sub_14054BE30(u64, u64, u64, u64);
u64 F_14053EE98_sub_14054BE30(u64, u64, u64, u64);
u64 F_14054BE06_sub_14054BE30(u64, u64, u64, u64);
u64 F_14054BEE0_sub_14054BE30(u64, u64, u64, u64);
u64 F_14054BF39_sub_14054BE30(u64, u64, u64, u64);
u64 F_14054BF3B_sub_14054BE30(u64, u64, u64, u64);
u64 F_14053EE98_sub_14054C3A4(u64, u64, u64, u64);
u64 F_14054C38E_sub_14054C3A4(u64, u64, u64, u64);
u64 F_14054CBAC_sub_14054C3A4(u64, u64, u64, u64);
u64 F_14054D8B4_sub_14054C3A4(u64, u64, u64, u64);
extern u8 g_rip_1425D0658;
u64 F_1405366E4_sub_14054C72C(u64, u64, u64, u64);
u64 F_14054C69D_sub_14054C72C(u64, u64, u64, u64);
u64 F_14054C812_sub_14054C72C(u64, u64, u64, u64);
u64 F_14054C7CD_sub_14054C814(u64, u64, u64, u64);
u64 F_140561114_sub_14054C814(u64, u64, u64, u64);
u64 F_1405366E4_sub_14054C978(u64, u64, u64, u64);
u64 F_14054C9C6_sub_14054C978(u64, u64, u64, u64);
extern u8 g_rip_1425D04D0;
u64 F_14054CE4A_sub_14054CE04(u64, u64, u64, u64);
u64 F_1405613F8_sub_14054CE04(u64, u64, u64, u64);
u64 F_140536754_sub_14054CF00(u64, u64, u64, u64);
u64 F_14054CF79_sub_14054CF00(u64, u64, u64, u64);
u64 F_14054CF89_sub_14054CF00(u64, u64, u64, u64);
u64 F_14053EE98_sub_14054CFAC(u64, u64, u64, u64);
u64 F_14054D11A_sub_14054CFAC(u64, u64, u64, u64);
u64 F_14054D2D0_sub_14054D1E0(u64, u64, u64, u64);
u64 F_14054D2E3_sub_14054D1E0(u64, u64, u64, u64);
u64 F_14054D33B_sub_14054D1E0(u64, u64, u64, u64);
u64 F_14054D2BF_sub_14054D26C(u64, u64, u64, u64);
u64 F_14054D1B1_sub_14054D294(u64, u64, u64, u64);
u64 F_14054D2FD_sub_14054D294(u64, u64, u64, u64);
u64 F_14054D366_sub_14054D294(u64, u64, u64, u64);
u64 F_140536754_sub_14054DB98(u64, u64, u64, u64);
u64 F_14054D138_sub_14054DB98(u64, u64, u64, u64);
u64 F_14054D3E8_sub_14054DB98(u64, u64, u64, u64);
u64 F_14054DB6B_sub_14054DB98(u64, u64, u64, u64);
u64 F_14054DCC4_sub_14054DB98(u64, u64, u64, u64);
u64 F_14054DE35_sub_14054E10C(u64, u64, u64, u64);
u64 F_14054E1B5_sub_14054E10C(u64, u64, u64, u64);
u64 F_14054E1B7_sub_14054E10C(u64, u64, u64, u64);
u64 F_14054E205_sub_14054E10C(u64, u64, u64, u64);
u64 F_14054F159_sub_14054EEEC(u64, u64, u64, u64);
u64 F_140564FD8_sub_14054EEEC(u64, u64, u64, u64);
u64 F_140565008_sub_14054EEEC(u64, u64, u64, u64);
u64 F_14054EF9E_sub_14054EF18(u64, u64, u64, u64);
u64 F_14054F159_sub_14054EF18(u64, u64, u64, u64);
u64 F_140565038_sub_14054EF18(u64, u64, u64, u64);
u64 F_14050E674_sub_14054F240(u64, u64, u64, u64);
u64 F_140536754_sub_14054F240(u64, u64, u64, u64);
u64 F_14054F27C_sub_14054F240(u64, u64, u64, u64);
u64 F_14054F531_sub_14054F5A0(u64, u64, u64, u64);
u64 F_14054F590_sub_14054F5A0(u64, u64, u64, u64);
u64 F_14054F5F3_sub_14054F5A0(u64, u64, u64, u64);
u64 F_14053B6EC_sub_14054F7D0(u64, u64, u64, u64);
u64 F_14054F808_sub_14054F7D0(u64, u64, u64, u64);
u64 F_140536754_sub_14054FB10(u64, u64, u64, u64);
u64 F_14054FA90_sub_14054FB10(u64, u64, u64, u64);
u64 F_14054FAF7_sub_14054FB10(u64, u64, u64, u64);
u64 F_14054FB9D_sub_14054FB10(u64, u64, u64, u64);
u64 F_14054FC18_sub_14054FB10(u64, u64, u64, u64);
u64 F_1405500CB_sub_1405500A8(u64, u64, u64, u64);
u64 F_1405500E1_sub_1405500A8(u64, u64, u64, u64);
extern u8 g_rip_142CBA760;
u64 F_140550A73_sub_140550A54(u64, u64, u64, u64);
u64 F_140550A7A_sub_140550A54(u64, u64, u64, u64);
u64 F_140550B6C_sub_140550A54(u64, u64, u64, u64);
u64 F_140550DBA_sub_140550DE8(u64, u64, u64, u64);
u64 F_140550E4C_sub_140550DE8(u64, u64, u64, u64);
u64 F_140550E60_sub_140550DE8(u64, u64, u64, u64);
u64 F_1405545F8_sub_140550DE8(u64, u64, u64, u64);
u64 F_140559654_sub_140550DE8(u64, u64, u64, u64);
extern u8 g_rip_142CBA768;
u64 F_140550F67_sub_140550EC4(u64, u64, u64, u64);
u64 F_140550ED3_sub_140550F00(u64, u64, u64, u64);
u64 F_140550F78_sub_140550F00(u64, u64, u64, u64);
u64 F_140554578_sub_140550F00(u64, u64, u64, u64);
u64 F_1405545F8_sub_140550F00(u64, u64, u64, u64);
u64 F_140561A50_sub_140550F00(u64, u64, u64, u64);
u64 F_140568CFC_sub_140550F00(u64, u64, u64, u64);
u64 F_140536754_sub_1405515D4(u64, u64, u64, u64);
u64 F_140551616_sub_1405515D4(u64, u64, u64, u64);
u64 F_14055162C_sub_1405515D4(u64, u64, u64, u64);
u64 F_1405610EC_sub_1405515D4(u64, u64, u64, u64);
u64 F_1405516EA_sub_140551698(u64, u64, u64, u64);
u64 F_1405516F4_sub_140551698(u64, u64, u64, u64);
u64 F_140551706_sub_140551698(u64, u64, u64, u64);
u64 F_14055190A_sub_1405518A8(u64, u64, u64, u64);
u64 F_140553584_sub_1405518A8(u64, u64, u64, u64);
u64 F_1405545F8_sub_1405518A8(u64, u64, u64, u64);
u64 F_1405519D4_sub_1405518E8(u64, u64, u64, u64);
u64 F_140553584_sub_1405518E8(u64, u64, u64, u64);
u64 F_1405545F8_sub_1405518E8(u64, u64, u64, u64);
u64 F_140552054_sub_140551FE8(u64, u64, u64, u64);
u64 F_140552029_sub_14055200C(u64, u64, u64, u64);
u64 F_14051D38C_sub_14055201C(u64, u64, u64, u64);
u64 F_140536754_sub_14055201C(u64, u64, u64, u64);
u64 F_140552064_sub_14055201C(u64, u64, u64, u64);
u64 F_140552066_sub_14055201C(u64, u64, u64, u64);
u64 F_14051D38C_sub_1405520A4(u64, u64, u64, u64);
u64 F_140536754_sub_1405520A4(u64, u64, u64, u64);
u64 F_140552125_sub_1405520A4(u64, u64, u64, u64);
u64 F_140552135_sub_1405520A4(u64, u64, u64, u64);
u64 F_14055213D_sub_1405520A4(u64, u64, u64, u64);
u64 F_1405522AC_sub_140552170(u64, u64, u64, u64);
u64 F_140536754_sub_1405521D0(u64, u64, u64, u64);
u64 F_1405521F1_sub_1405521D0(u64, u64, u64, u64);
u64 F_140536754_sub_1405521F4(u64, u64, u64, u64);
u64 F_140552231_sub_1405521F4(u64, u64, u64, u64);
u64 F_140552246_sub_1405521F4(u64, u64, u64, u64);
u64 F_140568F08_sub_1405521F4(u64, u64, u64, u64);
u64 F_140536754_sub_1405522DC(u64, u64, u64, u64);
u64 F_14054F710_sub_1405522DC(u64, u64, u64, u64);
u64 F_14055236E_sub_1405522DC(u64, u64, u64, u64);
u64 F_1405525A2_sub_1405522DC(u64, u64, u64, u64);
u64 F_140536754_sub_14055235C(u64, u64, u64, u64);
u64 F_1405523C7_sub_14055235C(u64, u64, u64, u64);
u64 F_1405523F2_sub_14055235C(u64, u64, u64, u64);
u64 F_140552409_sub_14055235C(u64, u64, u64, u64);
u64 F_14050E674_sub_1405523C4(u64, u64, u64, u64);
u64 F_14051D378_sub_1405523C4(u64, u64, u64, u64);
u64 F_140536754_sub_1405523C4(u64, u64, u64, u64);
u64 F_14054F710_sub_1405523C4(u64, u64, u64, u64);
u64 F_140552570_sub_1405523C4(u64, u64, u64, u64);
u64 F_14055258D_sub_1405523C4(u64, u64, u64, u64);
u64 F_14055259D_sub_1405523C4(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14055247C(u64, u64, u64, u64);
u64 F_1404FF610_sub_14055247C(u64, u64, u64, u64);
u64 F_14050E674_sub_14055247C(u64, u64, u64, u64);
u64 F_14051D378_sub_14055247C(u64, u64, u64, u64);
u64 F_14051D38C_sub_14055247C(u64, u64, u64, u64);
u64 F_140536754_sub_14055247C(u64, u64, u64, u64);
u64 F_14054F710_sub_14055247C(u64, u64, u64, u64);
u64 F_1405526F9_sub_14055247C(u64, u64, u64, u64);
u64 F_140552784_sub_14055247C(u64, u64, u64, u64);
u64 F_140552794_sub_14055247C(u64, u64, u64, u64);
u64 F_140568F08_sub_14055247C(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1405526DC(u64, u64, u64, u64);
u64 F_14050E674_sub_1405526DC(u64, u64, u64, u64);
u64 F_14051D378_sub_1405526DC(u64, u64, u64, u64);
u64 F_14051D38C_sub_1405526DC(u64, u64, u64, u64);
u64 F_140536754_sub_1405526DC(u64, u64, u64, u64);
u64 F_14054F710_sub_1405526DC(u64, u64, u64, u64);
u64 F_1405529DA_sub_1405526DC(u64, u64, u64, u64);
u64 F_1405529EA_sub_1405526DC(u64, u64, u64, u64);
u64 F_1405529F0_sub_1405526DC(u64, u64, u64, u64);
u64 F_140568F08_sub_1405526DC(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140552BE0(u64, u64, u64, u64);
u64 F_14051D378_sub_140552BE0(u64, u64, u64, u64);
u64 F_14051D38C_sub_140552BE0(u64, u64, u64, u64);
u64 F_140536754_sub_140552BE0(u64, u64, u64, u64);
u64 F_14054F710_sub_140552BE0(u64, u64, u64, u64);
u64 F_140552E19_sub_140552BE0(u64, u64, u64, u64);
u64 F_140568F08_sub_140552BE0(u64, u64, u64, u64);
u64 F_140536754_sub_140552E30(u64, u64, u64, u64);
u64 F_14054F710_sub_140552E30(u64, u64, u64, u64);
u64 F_140552EC6_sub_140552E30(u64, u64, u64, u64);
u64 F_140553106_sub_140552E30(u64, u64, u64, u64);
u64 F_140536754_sub_140552EB0(u64, u64, u64, u64);
u64 F_140552F1F_sub_140552EB0(u64, u64, u64, u64);
u64 F_140552F4A_sub_140552EB0(u64, u64, u64, u64);
u64 F_140552F62_sub_140552EB0(u64, u64, u64, u64);
u64 F_14050E674_sub_140552F18(u64, u64, u64, u64);
u64 F_14051D378_sub_140552F18(u64, u64, u64, u64);
u64 F_14051D38C_sub_140552F18(u64, u64, u64, u64);
u64 F_140536754_sub_140552F18(u64, u64, u64, u64);
u64 F_14054F710_sub_140552F18(u64, u64, u64, u64);
u64 F_1405530D3_sub_140552F18(u64, u64, u64, u64);
u64 F_1405530F0_sub_140552F18(u64, u64, u64, u64);
u64 F_140553100_sub_140552F18(u64, u64, u64, u64);
extern u8 g_rip_142CBA9F4;
u64 F_140553746_sub_140553700(u64, u64, u64, u64);
u64 F_140553B01_sub_140553AD4(u64, u64, u64, u64);
u64 F_1389AC86B_sub_140553F14(u64, u64, u64, u64);
u64 F_140553F42_sub_140553F14(u64, u64, u64, u64);
u64 F_1405545F8_sub_140553F14(u64, u64, u64, u64);
u64 F_140554217_sub_1405541DC(u64, u64, u64, u64);
u64 F_14055553C_sub_1405541DC(u64, u64, u64, u64);
extern u8 g_rip_140553DDC;
u64 F_140553D0C_sub_1405543EC(u64, u64, u64, u64);
u64 F_14055439C_sub_1405543EC(u64, u64, u64, u64);
u64 F_1405543D1_sub_1405543EC(u64, u64, u64, u64);
u64 F_14055449C_sub_1405543EC(u64, u64, u64, u64);
u64 F_140554578_sub_1405543EC(u64, u64, u64, u64);
u64 F_1405545F8_sub_1405543EC(u64, u64, u64, u64);
u64 F_1405554AC_sub_1405543EC(u64, u64, u64, u64);
u64 F_140555584_sub_1405543EC(u64, u64, u64, u64);
u64 F_14055173C_sub_140554554(u64, u64, u64, u64);
u64 F_1405544E0_sub_140554554(u64, u64, u64, u64);
u64 F_1405545BE_sub_140554554(u64, u64, u64, u64);
u64 F_1405545DA_sub_140554554(u64, u64, u64, u64);
u64 F_140568E00_sub_140554554(u64, u64, u64, u64);
extern u8 g_rip_1425D0028;
u64 F_140536754_sub_1405545BC(u64, u64, u64, u64);
u64 F_1405545A9_sub_1405545BC(u64, u64, u64, u64);
u64 F_1405545E7_sub_1405545BC(u64, u64, u64, u64);
extern u8 g_rip_1425D0030;
u64 F_140536754_sub_1405545F0(u64, u64, u64, u64);
u64 F_14055462F_sub_1405545F0(u64, u64, u64, u64);
u64 F_140554634_sub_1405545F0(u64, u64, u64, u64);
u64 F_140554D30_sub_1405556FC(u64, u64, u64, u64);
u64 F_140555739_sub_1405556FC(u64, u64, u64, u64);
u64 F_140555B04_sub_1405556FC(u64, u64, u64, u64);
extern u8 g_rip_1426DD720;
extern u8 g_rip_1426DD728;
extern u8 g_rip_1426DD738;
extern u8 g_rip_1426DD740;
u64 F_140554D30_sub_140555F54(u64, u64, u64, u64);
extern u8 g_rip_1426DD648;
extern u8 g_rip_1426DD650;
extern u8 g_rip_1426DD6B0;
extern u8 g_rip_1426DD6B8;
u64 F_140554D30_sub_14055609C(u64, u64, u64, u64);
u64 F_140556128_sub_14055609C(u64, u64, u64, u64);
u64 F_140556124_sub_1405560DC(u64, u64, u64, u64);
u64 F_140556128_sub_1405560DC(u64, u64, u64, u64);
extern u8 g_rip_1425D0138;
extern u8 g_rip_142CBA3A0;
u64 F_14053952C_sub_1405561A4(u64, u64, u64, u64);
u64 F_1405545F8_sub_1405561A4(u64, u64, u64, u64);
u64 F_14055621C_sub_1405561A4(u64, u64, u64, u64);
u64 F_140556220_sub_1405561A4(u64, u64, u64, u64);
extern u8 g_rip_1425D0420;
u64 F_14055646A_sub_1405563D0(u64, u64, u64, u64);
u64 F_1405563A6_sub_140556448(u64, u64, u64, u64);
u64 F_1405385F8_sub_14055663C(u64, u64, u64, u64);
u64 F_14055669E_sub_14055663C(u64, u64, u64, u64);
u64 F_1405566B2_sub_14055663C(u64, u64, u64, u64);
u64 F_140556701_sub_14055663C(u64, u64, u64, u64);
u64 F_1404FF4A8_sub_140556B20(u64, u64, u64, u64);
u64 F_140556DBA_sub_140556B20(u64, u64, u64, u64);
u64 F_140556DBD_sub_140556B20(u64, u64, u64, u64);
u64 F_140556DF0_sub_140556B20(u64, u64, u64, u64);
u64 F_1404FF610_sub_140556B94(u64, u64, u64, u64);
u64 F_140556D41_sub_140556B94(u64, u64, u64, u64);
u64 F_1405574F0_sub_140556B94(u64, u64, u64, u64);
u64 F_140556DB0_sub_140556D80(u64, u64, u64, u64);
u64 F_14050E768_sub_140557170(u64, u64, u64, u64);
u64 F_140557226_sub_140557170(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1405574C0(u64, u64, u64, u64);
u64 F_140557573_sub_1405574C0(u64, u64, u64, u64);
u64 F_1405575BB_sub_1405574C0(u64, u64, u64, u64);
u64 F_1405575BF_sub_1405574C0(u64, u64, u64, u64);
u64 F_1405575E7_sub_1405574C0(u64, u64, u64, u64);
u64 F_14055C2C0_sub_1405574C0(u64, u64, u64, u64);
extern u8 g_rip_1426DD8E0;
u64 F_1405387A4_sub_1405576D8(u64, u64, u64, u64);
u64 F_1405572D8_sub_1405576D8(u64, u64, u64, u64);
u64 F_140557894_sub_1405576D8(u64, u64, u64, u64);
u64 F_1405578D1_sub_1405576D8(u64, u64, u64, u64);
u64 F_14055790C_sub_1405576D8(u64, u64, u64, u64);
u64 F_140557927_sub_1405576D8(u64, u64, u64, u64);
extern u8 g_rip_142B8B100;
u64 F_140556510_sub_140557940(u64, u64, u64, u64);
u64 F_140557A98_sub_140557940(u64, u64, u64, u64);
u64 F_140557AA1_sub_140557940(u64, u64, u64, u64);
u64 F_140557AB4_sub_140557940(u64, u64, u64, u64);
u64 F_14055ED9C_sub_140557940(u64, u64, u64, u64);
u64 F_14055858F_sub_140557FC0(u64, u64, u64, u64);
u64 F_140554578_sub_140558008(u64, u64, u64, u64);
u64 F_1405545F8_sub_140558008(u64, u64, u64, u64);
u64 F_14055855F_sub_140558008(u64, u64, u64, u64);
u64 F_14056BA98_sub_140558008(u64, u64, u64, u64);
extern u8 g_rip_1425D05B8;
u64 F_14055855F_sub_1405580D0(u64, u64, u64, u64);
u64 F_140558310_sub_14055825C(u64, u64, u64, u64);
u64 F_140558308_sub_1405582D8(u64, u64, u64, u64);
u64 F_1405582D3_sub_140558308(u64, u64, u64, u64);
extern u8 g_rip_142B8B6A0;
u64 F_1405545F8_sub_140558A10(u64, u64, u64, u64);
u64 F_140558610_sub_140558A10(u64, u64, u64, u64);
u64 F_140558B7F_sub_140558A10(u64, u64, u64, u64);
u64 F_140558B85_sub_140558A10(u64, u64, u64, u64);
u64 F_140558C30_sub_140558A10(u64, u64, u64, u64);
u64 F_14056BA98_sub_140558A10(u64, u64, u64, u64);
u64 F_1404FF610_sub_1405599B0(u64, u64, u64, u64);
u64 F_1405599F8_sub_1405599B0(u64, u64, u64, u64);
u64 F_140559AA4_sub_1405599B0(u64, u64, u64, u64);
u64 F_14055A182_sub_14055A12C(u64, u64, u64, u64);
extern u8 g_rip_142CBB010;
extern u8 g_rip_142B8B748;
u64 F_14051DC60_sub_14055A6D0(u64, u64, u64, u64);
u64 F_1405545F8_sub_14055A6D0(u64, u64, u64, u64);
u64 F_14055A6BC_sub_14055A6D0(u64, u64, u64, u64);
u64 F_140555844_sub_14055ABF0(u64, u64, u64, u64);
u64 F_14055AC5F_sub_14055ABF0(u64, u64, u64, u64);
u64 F_14055AF49_sub_14055AFF0(u64, u64, u64, u64);
u64 F_14055AF66_sub_14055AFF0(u64, u64, u64, u64);
u64 F_14055B0A3_sub_14055AFF0(u64, u64, u64, u64);
u64 F_14055B0D2_sub_14055AFF0(u64, u64, u64, u64);
u64 F_14055B2D4_sub_14055AFF0(u64, u64, u64, u64);
extern u8 g_rip_1425D0598;
extern u8 g_rip_1425D05A0;
u64 F_1404FFDD8_sub_14055B51C(u64, u64, u64, u64);
u64 F_1405556CC_sub_14055B51C(u64, u64, u64, u64);
u64 F_140559798_sub_14055B51C(u64, u64, u64, u64);
u64 F_14055B208_sub_14055B51C(u64, u64, u64, u64);
u64 F_14055B617_sub_14055B51C(u64, u64, u64, u64);
u64 F_14055B672_sub_14055B51C(u64, u64, u64, u64);
u64 F_14055B679_sub_14055B51C(u64, u64, u64, u64);
u64 F_14055B69A_sub_14055B51C(u64, u64, u64, u64);
u64 F_14054049C_sub_14055BAB0(u64, u64, u64, u64);
u64 F_14055BB9F_sub_14055BAB0(u64, u64, u64, u64);
u64 F_14055BBB1_sub_14055BAB0(u64, u64, u64, u64);
u64 F_14055BBBA_sub_14055BAB0(u64, u64, u64, u64);
u64 F_14055BBC6_sub_14055BAB0(u64, u64, u64, u64);
extern u8 g_rip_14055B6B0;
extern u8 g_rip_1425D05C8;
extern u8 g_rip_1425D05D0;
extern u8 g_rip_1426DE1E0;
extern u8 g_rip_1426DE5F0;
u64 F_140554220_sub_14055BFF8(u64, u64, u64, u64);
u64 F_14055B81C_sub_14055BFF8(u64, u64, u64, u64);
u64 F_14055B8EC_sub_14055BFF8(u64, u64, u64, u64);
u64 F_14055BD50_sub_14055BFF8(u64, u64, u64, u64);
u64 F_14055BED0_sub_14055BFF8(u64, u64, u64, u64);
u64 F_14055C1B1_sub_14055BFF8(u64, u64, u64, u64);
u64 F_14055C767_sub_14055C6D4(u64, u64, u64, u64);
u64 F_14055C78F_sub_14055C6D4(u64, u64, u64, u64);
u64 F_14055C7A8_sub_14055C6D4(u64, u64, u64, u64);
u64 F_14055C7CB_sub_14055C6D4(u64, u64, u64, u64);
u64 F_14055C7E7_sub_14055C6D4(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14055CAD0(u64, u64, u64, u64);
u64 F_140555A28_sub_14055CAD0(u64, u64, u64, u64);
u64 F_140556538_sub_14055CAD0(u64, u64, u64, u64);
u64 F_140559AA4_sub_14055CAD0(u64, u64, u64, u64);
u64 F_14055CCC3_sub_14055CAD0(u64, u64, u64, u64);
u64 F_14055CCC5_sub_14055CAD0(u64, u64, u64, u64);
u64 F_14050E674_sub_14055D730(u64, u64, u64, u64);
u64 F_14050EFD4_sub_14055D730(u64, u64, u64, u64);
u64 F_140536754_sub_14055D730(u64, u64, u64, u64);
u64 F_140556510_sub_14055D730(u64, u64, u64, u64);
u64 F_14055D817_sub_14055D730(u64, u64, u64, u64);
u64 F_14055DC08_sub_14055DA64(u64, u64, u64, u64);
u64 F_14055DC16_sub_14055DA64(u64, u64, u64, u64);
u64 F_14055DB2C_sub_14055DAC4(u64, u64, u64, u64);
u64 F_14055DAFD_sub_14055DB08(u64, u64, u64, u64);
u64 F_14055DA89_sub_14055DB28(u64, u64, u64, u64);
extern u8 g_rip_1425E7340;
extern u8 g_rip_1426DF270;
u64 F_14055DD96_sub_14055DC38(u64, u64, u64, u64);
u64 F_14055DDD7_sub_14055DC38(u64, u64, u64, u64);
u64 F_14055DDDE_sub_14055DC38(u64, u64, u64, u64);
u64 F_14055DDE1_sub_14055DC38(u64, u64, u64, u64);
u64 F_14056CFC0_sub_14055DC38(u64, u64, u64, u64);
u64 F_14055DDC3_sub_14055DD60(u64, u64, u64, u64);
u64 F_14054D798_sub_14055E620(u64, u64, u64, u64);
u64 F_140556510_sub_14055E620(u64, u64, u64, u64);
u64 F_14055E6A4_sub_14055E620(u64, u64, u64, u64);
u64 F_14055E6B9_sub_14055E620(u64, u64, u64, u64);
u64 F_14055E70B_sub_14055E620(u64, u64, u64, u64);
u64 F_140548B34_sub_14055F068(u64, u64, u64, u64);
u64 F_140559AA4_sub_14055F068(u64, u64, u64, u64);
u64 F_14055F168_sub_14055F068(u64, u64, u64, u64);
u64 F_14055F1B3_sub_14055F068(u64, u64, u64, u64);
u64 F_14055F1B7_sub_14055F068(u64, u64, u64, u64);
extern u8 g_rip_1426DFF10;
extern u8 g_rip_1426DFF14;
extern u8 g_rip_1426DFF20;
extern u8 g_rip_1426DFF28;
u64 F_14051D3E8_sub_14055F3E4(u64, u64, u64, u64);
u64 F_140528CC0_sub_14055F3E4(u64, u64, u64, u64);
u64 F_14055F3D0_sub_14055F3E4(u64, u64, u64, u64);
u64 F_14055F5E4_sub_14055F3E4(u64, u64, u64, u64);
u64 F_14055F5FA_sub_14055F3E4(u64, u64, u64, u64);
u64 F_14055F60A_sub_14055F3E4(u64, u64, u64, u64);
u64 F_157DA0313_sub_14055F3E4(u64, u64, u64, u64);
extern u8 g_rip_142CBA78C;
u64 F_14055F71F_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F727_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F759_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F765_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F770_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F7E4_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F7ED_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F7EF_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F7F1_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F806_sub_14055F620(u64, u64, u64, u64);
u64 F_14055F8F4_sub_14055F620(u64, u64, u64, u64);
extern u8 g_rip_1425D03E8;
u64 F_1404FF610_sub_14055FDBC(u64, u64, u64, u64);
u64 F_140536754_sub_14055FDBC(u64, u64, u64, u64);
u64 F_140554578_sub_14055FDBC(u64, u64, u64, u64);
u64 F_14055FE63_sub_14055FDBC(u64, u64, u64, u64);
u64 F_14055FE6B_sub_14055FDBC(u64, u64, u64, u64);
extern u8 g_rip_1425CFFC0;
u64 F_14051D378_sub_140560770(u64, u64, u64, u64);
u64 F_14051D38C_sub_140560770(u64, u64, u64, u64);
u64 F_1405366E4_sub_140560770(u64, u64, u64, u64);
u64 F_140536754_sub_140560770(u64, u64, u64, u64);
u64 F_14056082F_sub_140560770(u64, u64, u64, u64);
u64 F_140560831_sub_140560770(u64, u64, u64, u64);
u64 F_140560EEC_sub_140560EB8(u64, u64, u64, u64);
u64 F_140560F20_sub_140560EB8(u64, u64, u64, u64);
u64 F_140554578_sub_140560F68(u64, u64, u64, u64);
u64 F_1405558FC_sub_140560F68(u64, u64, u64, u64);
u64 F_140560FCF_sub_140560F68(u64, u64, u64, u64);
u64 F_140560FD2_sub_140560F68(u64, u64, u64, u64);
u64 F_1405366E4_sub_140561470(u64, u64, u64, u64);
u64 F_1405614EC_sub_140561470(u64, u64, u64, u64);
u64 F_1405614F4_sub_140561470(u64, u64, u64, u64);
extern u8 g_rip_1426DFF68;
u64 F_14053E3C8_sub_1405615FC(u64, u64, u64, u64);
u64 F_14056173B_sub_1405615FC(u64, u64, u64, u64);
u64 F_14056173F_sub_1405615FC(u64, u64, u64, u64);
u64 F_140561744_sub_1405615FC(u64, u64, u64, u64);
u64 F_14056176F_sub_1405615FC(u64, u64, u64, u64);
u64 F_140564FD8_sub_1405615FC(u64, u64, u64, u64);
u64 F_140565008_sub_1405615FC(u64, u64, u64, u64);
u64 F_140565038_sub_1405615FC(u64, u64, u64, u64);
u64 F_140565D50_sub_1405615FC(u64, u64, u64, u64);
u64 F_140565D90_sub_1405615FC(u64, u64, u64, u64);
u64 F_14053E3C8_sub_1405617F8(u64, u64, u64, u64);
u64 F_14056196C_sub_1405617F8(u64, u64, u64, u64);
u64 F_140565D50_sub_1405617F8(u64, u64, u64, u64);
u64 F_1405620ED_sub_140561DB0(u64, u64, u64, u64);
u64 F_140562BC6_sub_140561DB0(u64, u64, u64, u64);
u64 F_140562BE8_sub_140561DB0(u64, u64, u64, u64);
extern u8 g_rip_1426DFFF0;
u64 F_140561CF8_sub_140561F9C(u64, u64, u64, u64);
u64 F_140561EDE_sub_140561F9C(u64, u64, u64, u64);
u64 F_140561F96_sub_140561F9C(u64, u64, u64, u64);
u64 F_140562BC6_sub_140561F9C(u64, u64, u64, u64);
u64 F_140562DE8_sub_140561F9C(u64, u64, u64, u64);
u64 F_14056201F_sub_140562090(u64, u64, u64, u64);
u64 F_1405620ED_sub_140562090(u64, u64, u64, u64);
u64 F_140562DE8_sub_140562090(u64, u64, u64, u64);
extern u8 g_rip_1426DFFD8;
extern u8 g_rip_1426DFFE8;
u64 F_1404FE110_sub_140562FE8(u64, u64, u64, u64);
u64 F_14054049C_sub_140562FE8(u64, u64, u64, u64);
u64 F_1405545F8_sub_140562FE8(u64, u64, u64, u64);
u64 F_140563180_sub_140562FE8(u64, u64, u64, u64);
u64 F_1405631B5_sub_140562FE8(u64, u64, u64, u64);
u64 F_140563293_sub_140562FE8(u64, u64, u64, u64);
u64 F_1405632B0_sub_140562FE8(u64, u64, u64, u64);
u64 F_140562FEF_sub_140563128(u64, u64, u64, u64);
u64 F_140563289_sub_140563128(u64, u64, u64, u64);
u64 F_140563293_sub_140563128(u64, u64, u64, u64);
u64 F_1405632B0_sub_140563128(u64, u64, u64, u64);
u64 F_1405632DF_sub_140563128(u64, u64, u64, u64);
u64 F_1405387A4_sub_140563708(u64, u64, u64, u64);
u64 F_1405636EB_sub_140563708(u64, u64, u64, u64);
u64 F_140563898_sub_140563708(u64, u64, u64, u64);
u64 F_140563CC9_sub_140563708(u64, u64, u64, u64);
u64 F_140563CCB_sub_140563708(u64, u64, u64, u64);
u64 F_1405387A4_sub_140563894(u64, u64, u64, u64);
u64 F_140559654_sub_140563894(u64, u64, u64, u64);
u64 F_140563A24_sub_140563894(u64, u64, u64, u64);
u64 F_140563CC9_sub_140563894(u64, u64, u64, u64);
u64 F_140563CCB_sub_140563894(u64, u64, u64, u64);
extern u8 g_rip_142CBB0C6;
extern u8 g_rip_142CBB0CC;
extern u8 g_rip_142CBB0CE;
extern u8 g_rip_142CBB0D0;
extern u8 g_rip_142CBB0D2;
u64 F_1405652A3_sub_14056524C(u64, u64, u64, u64);
u64 F_14054FF10_sub_140565F20(u64, u64, u64, u64);
u64 F_140565DE8_sub_140565F20(u64, u64, u64, u64);
u64 F_140565FE4_sub_140565F20(u64, u64, u64, u64);
u64 F_14056605C_sub_140565F20(u64, u64, u64, u64);
u64 F_1405662F4_sub_140565F20(u64, u64, u64, u64);
extern u8 g_rip_1426DC900;
extern u8 g_rip_1426E3560;
u64 F_140566287_sub_140566150(u64, u64, u64, u64);
u64 F_1405661E9_sub_1405661C0(u64, u64, u64, u64);
u64 F_140566273_sub_1405661C0(u64, u64, u64, u64);
u64 F_140528C78_sub_140566DD8(u64, u64, u64, u64);
u64 F_140566E5F_sub_140566DD8(u64, u64, u64, u64);
u64 F_140566E68_sub_140566DD8(u64, u64, u64, u64);
u64 F_140566FA5_sub_140566DD8(u64, u64, u64, u64);
u64 F_140566FB8_sub_140566DD8(u64, u64, u64, u64);
u64 F_1405672C0_sub_140566DD8(u64, u64, u64, u64);
u64 F_140566E49_sub_140566E60(u64, u64, u64, u64);
u64 F_140566F2D_sub_140566E60(u64, u64, u64, u64);
u64 F_140566F98_sub_140566E60(u64, u64, u64, u64);
u64 F_1405672C0_sub_140566E60(u64, u64, u64, u64);
u64 F_14050E768_sub_140567538(u64, u64, u64, u64);
u64 F_14053B6EC_sub_140567538(u64, u64, u64, u64);
u64 F_140549A38_sub_140567538(u64, u64, u64, u64);
u64 F_1405545F8_sub_140567538(u64, u64, u64, u64);
u64 F_1405552FC_sub_140567538(u64, u64, u64, u64);
u64 F_140567138_sub_140567538(u64, u64, u64, u64);
u64 F_140567708_sub_140567538(u64, u64, u64, u64);
u64 F_14056771F_sub_140567538(u64, u64, u64, u64);
extern u8 g_rip_1425D03F0;
u64 F_140554578_sub_140567AD0(u64, u64, u64, u64);
u64 F_1405545F8_sub_140567AD0(u64, u64, u64, u64);
u64 F_140567B5B_sub_140567AD0(u64, u64, u64, u64);
u64 F_140567B96_sub_140567AD0(u64, u64, u64, u64);
extern u8 g_rip_142CBA778;
u64 F_140551198_sub_1405683CC(u64, u64, u64, u64);
u64 F_140554578_sub_1405683CC(u64, u64, u64, u64);
u64 F_140568488_sub_1405683CC(u64, u64, u64, u64);
u64 F_140568616_sub_1405683CC(u64, u64, u64, u64);
u64 F_140568625_sub_1405683CC(u64, u64, u64, u64);
u64 F_140568988_sub_1405683CC(u64, u64, u64, u64);
extern u8 g_rip_1425D05C0;
u64 F_140568FD3_sub_140568F88(u64, u64, u64, u64);
u64 F_140568FDD_sub_140568F88(u64, u64, u64, u64);
u64 F_140568FF6_sub_140568F88(u64, u64, u64, u64);
u64 F_1405373F0_sub_140569130(u64, u64, u64, u64);
u64 F_140559654_sub_140569130(u64, u64, u64, u64);
u64 F_1405691BE_sub_140569130(u64, u64, u64, u64);
u64 F_14054060C_sub_140569200(u64, u64, u64, u64);
u64 F_140569243_sub_140569200(u64, u64, u64, u64);
u64 F_140569202_sub_140569230(u64, u64, u64, u64);
u64 F_140569268_sub_140569230(u64, u64, u64, u64);
u64 F_14056A992_sub_14056A9A8(u64, u64, u64, u64);
u64 F_14056A9F3_sub_14056A9A8(u64, u64, u64, u64);
u64 F_14056AAE1_sub_14056AA70(u64, u64, u64, u64);
u64 F_14056AAE9_sub_14056AA70(u64, u64, u64, u64);
u64 F_14056BD40_sub_14056C078(u64, u64, u64, u64);
u64 F_14056C034_sub_14056C078(u64, u64, u64, u64);
u64 F_14056C717_sub_14056C6EC(u64, u64, u64, u64);
u64 F_14056C727_sub_14056C6EC(u64, u64, u64, u64);
u64 F_14056C74F_sub_14056C724(u64, u64, u64, u64);
u64 F_14056C757_sub_14056C724(u64, u64, u64, u64);
u64 F_14056C75F_sub_14056C724(u64, u64, u64, u64);
u64 F_14056D073_sub_14056CFC0(u64, u64, u64, u64);
u64 F_14051D38C_sub_14056D14C(u64, u64, u64, u64);
u64 F_140536754_sub_14056D14C(u64, u64, u64, u64);
u64 F_14055FD9C_sub_14056D14C(u64, u64, u64, u64);
u64 F_14056D120_sub_14056D14C(u64, u64, u64, u64);
u64 F_14056D202_sub_14056D14C(u64, u64, u64, u64);
u64 F_14051D378_sub_14056D1D4(u64, u64, u64, u64);
u64 F_140560044_sub_14056D1D4(u64, u64, u64, u64);
u64 F_14056D115_sub_14056D1D4(u64, u64, u64, u64);
u64 F_14056D125_sub_14056D1D4(u64, u64, u64, u64);
u64 F_14056D127_sub_14056D1D4(u64, u64, u64, u64);
u64 F_14056CDBC_sub_14056D5A0(u64, u64, u64, u64);
u64 F_14056D646_sub_14056D5A0(u64, u64, u64, u64);
u64 F_14056D6EC_sub_14056D5A0(u64, u64, u64, u64);
u64 F_14056D8DE_sub_14056D5A0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14056D648(u64, u64, u64, u64);
u64 F_140556538_sub_14056D648(u64, u64, u64, u64);
u64 F_140559AA4_sub_14056D648(u64, u64, u64, u64);
u64 F_14056D8BB_sub_14056D648(u64, u64, u64, u64);
u64 F_14056D8D7_sub_14056D648(u64, u64, u64, u64);
u64 F_14056D8DE_sub_14056D648(u64, u64, u64, u64);
u64 F_14056D8E0_sub_14056D648(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14056D7D0(u64, u64, u64, u64);
u64 F_140556538_sub_14056D7D0(u64, u64, u64, u64);
u64 F_14056D8A1_sub_14056D7D0(u64, u64, u64, u64);
u64 F_14056D8BB_sub_14056D7D0(u64, u64, u64, u64);
u64 F_14056DE9C_sub_14056DF08(u64, u64, u64, u64);
u64 F_14056DF2D_sub_14056DF08(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
u64 F_14055D140_sub_14056DF24(u64, u64, u64, u64);
u64 F_14056DFF9_sub_14056DF24(u64, u64, u64, u64);
u64 F_14056E144_sub_14056DF24(u64, u64, u64, u64);
u64 F_140578168_sub_140578105(u64, u64, u64, u64);
u64 F_140578168_sub_140578131(u64, u64, u64, u64);
extern u8 g_rip_1400B3F5C;
extern u8 g_rip_142C8F400;
u64 F_14057E028_sub_14057DF80(u64, u64, u64, u64);

u64 sub_140540260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x4f);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(*(u16*)(rbp + 0x7f));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(r12);
    rcx = (u64)(rbp - 0x59);
    r14 = (u64)(r9);
    rbx = (u64)(r8);
    rax = F_14050E768_sub_140540260(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x51));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rax + 0x18));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405402C1;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405402C1;
    *(u8*)(rsi) = (u8)((u8)(r13));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405402C1;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405402D9_sub_140540260(rcx, rdx, r8, r9);
    L_1405402C1:;
    rax = F_140536754_sub_140540260(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140540260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405407E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) return F_14054082E_sub_1405407E4(rcx, rdx, r8, r9);
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rcx);
    r10 = (u64)(rcx);
    r9 = (u64)(rcx);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(r8));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    return rax;
}

u64 sub_140540A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 8) = (u16)(xmm[0]);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140540ABE_sub_140540A70(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_14055C5B8_sub_140540A70(rcx, rdx, r8, r9);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!sf) return F_140540ABE_sub_140540A70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x30);
    rax = F_14055DC34_sub_140540A70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140540CBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426D8828)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    if (cf) return F_140540D6E_sub_140540CBC(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140540D00;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426D7C08));
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(*(u16*)(&g_rip_1426D7BE8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    return F_140540D8E_sub_140540CBC(rcx, rdx, r8, r9);
    L_140540D00:;
    *(u16*)(rsp + 0x80) = (u16)(xmm[1]);
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[5]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    rax = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(0xffffffff00000000ULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140540D24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rax*4)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(*(u16*)(rsp + 0x80));
    xmm[2] = (u64)(*(u16*)(rsp + 0x78));
    xmm[0] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(*(u16*)(rsp + 0x70)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426D8850)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[5]);
    return F_140540D8E_sub_140540D24(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426D7BE8));
    xmm[4] = (u64)(([&](){ u64 _ua = (u64)(xmm[4]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[4]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_1426D7C00));
    return rax;
}

u64 sub_140540DA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140540DCE;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    xmm[1] = (u64)(0);
    xmm[6] = (u64)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rdx = (u64)(rcx);
    rax = (u64)(rcx);
    L_140540DCE:;
    rdx = (u64)(((rdx) >> (0x34ULL)));
    zf = ((u64)(((rdx) >> (0x34ULL))) == 0); sf = ((u64)(((rdx) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r8)));
    zf = ((u64)(((rax) & (r8))) == 0); sf = ((u64)(((rax) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7ffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7ffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7ffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(0x7ff0000000000000ULL);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140540DF8;
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14055D140_sub_140540DA8(rcx, rdx, r8, r9);
    L_140540DF8:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x3e3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_140540E36_sub_140540DA8(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x3ffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140540ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    goto L_140540EE7;
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rsp + 0x78) = (u16)(xmm[3]);
    L_140540EE7:;
    xmm[5] = (u64)(xmm[3]);
    xmm[0] = (u64)(xmm[3]);
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(*(u16*)(&g_rip_1426D8808)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_140541424(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rsi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x38ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14054144D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140541440;
    xmm[6] = (u64)(*(u16*)(&g_rip_14269EDC8));
    goto L_140541557;
    L_140541440:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1426D7C00));
    goto L_140541557;
    L_14054144D:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-0x1cLL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140541575;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140541575;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0xfffffbceULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140541481;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140541479;
    xmm[6] = (u64)(*(u16*)(&g_rip_1426D98E8));
    goto L_140541557;
    L_140541479:;
    xmm[6] = (u64)(0);
    goto L_140541557;
    L_140541481:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0xfffffc02ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140541567;
    rax = (u64)(0x4630000000000000ULL);
    rcx = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[8]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[9]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    *(u16*)(rsp + 0xa0) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0xa0));
    r8 = (u64)(rax);
    r8 = (u64)(((r8) & (rcx)));
    zf = ((u64)(((r8) & (rcx))) == 0); sf = ((u64)(((r8) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x34ULL)));
    zf = ((u64)(((rcx) >> (0x34ULL))) == 0); sf = ((u64)(((rcx) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140541506;
    rbx = (u64)(rcx - 0x64);
    rcx = (u64)(0x800fffffffffffffULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (0x34ULL)));
    zf = ((u64)(((rbx) << (0x34ULL))) == 0); sf = ((u64)(((rbx) << (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) | (rax)));
    zf = ((u64)(((rbx) | (rax))) == 0); sf = ((u64)(((rbx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14054153E;
    L_140541506:;
    rdx = (u64)(0x801fffffffffffffULL);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(0x10000000000000ULL);
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x65ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x36ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14054153E;
    rcx = (u64)(u32)(rdx - 1);
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) >> (1ULL)));
    zf = ((u64)(((rbx) >> (1ULL))) == 0); sf = ((u64)(((rbx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14054153E:;
    rbx = (u64)(((rbx) | (r8)));
    zf = ((u64)(((rbx) | (r8))) == 0); sf = ((u64)(((rbx) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa0) = (u16)(rbx);
    xmm[6] = (u64)(*(u16*)(rsp + 0xa0));
    { u64 _r = (u64)(r9) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054155F;
    L_140541557:;
    rcx = (u64)(r11);
    rax = F_14055DEA0_sub_140541424(rcx, rdx, r8, r9);
    L_14054155F:;
    xmm[0] = (u64)(xmm[6]);
    return F_1405418ED_sub_140541424(rcx, rdx, r8, r9);
    L_140541567:;
    xmm[8] = (u64)(([&](){ u64 _ua = (u64)(xmm[8]), _ub = (u64)(xmm[9]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    return F_1405418ED_sub_140541424(rcx, rdx, r8, r9);
    L_140541575:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-0x38LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140541598;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140541598;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14054158E;
    xmm[6] = (u64)(*(u16*)(&g_rip_1426D98F8));
    goto L_140541557;
    L_14054158E:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1426D7C08));
    goto L_140541557;
    L_140541598:;
    { u64 _a = (u64)(r12), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405415DC;
    { u64 _a = (u64)(r13), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405415DC;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1405415C0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1405415B6;
    xmm[6] = (u64)(*(u16*)(&g_rip_1426D98F0));
    goto L_140541557;
    L_1405415B6:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1426D98C8));
    goto L_140541557;
    L_1405415C0:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1405415CF;
    xmm[6] = (u64)(*(u16*)(&g_rip_14269EDC0));
    goto L_140541557;
    L_1405415CF:;
    xmm[6] = (u64)(*(u16*)(&g_rip_14269EDB0));
    goto L_140541557;
    L_1405415DC:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1405415E9;
    xmm[9] = (u64)(*(u16*)(&g_rip_1425EE660));
    L_1405415E9:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1405415F6;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425EE660));
    L_1405415F6:;
    { u64 _ua = (u64)(xmm[8]), _ub = (u64)(xmm[9]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    r8 = (u64)(u32)((u32)(rbx));
    r8 = (r8 & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140541613;
    xmm[0] = (u64)(xmm[9]);
    xmm[9] = (u64)(xmm[8]);
    xmm[8] = (u64)(xmm[0]);
    L_140541613:;
    xmm[5] = (u64)(xmm[8]);
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(xmm[9]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[5]), _ub = (u64)(*(u16*)(&g_rip_1426D9888)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_14054178B_sub_140541424(rcx, rdx, r8, r9);
    xmm[5] = (u64)(([&](){ u64 _ua = (u64)(xmm[5]), _ub = (u64)(*(u16*)(&g_rip_1426D98E0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rax = (u64)((u64)(&g_rip_13FFFFC00));
    return rax;
}

u64 sub_1405476B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(((*(u16*)(rsp + 0x78)) & ((u32)(r13))));
    zf = ((u16)(((*(u16*)(rsp + 0x78)) & ((u32)(r13)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x78)) & ((u32)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x70) = (u8)((u8)(r14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405476F9;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140547729;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405476F9;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140547729;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140547729;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405476F9;
    rax = (u64)(u32)(rcx - 0x15);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140547776;
    L_1405476F9:;
    rcx = (u64)(u32)((((u32)(rcx)) - (2ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(2ULL)); cf = ((u32)((u32)(rcx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rcx)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405477B1;
    rcx = (u64)(u32)((((u32)(rcx)) - (4ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(4ULL)); cf = ((u32)((u32)(rcx)) < (u32)(4ULL)); sf = ((u32)((((u32)(rcx)) - (4ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140547796;
    rcx = (u64)(u32)((((u32)(rcx)) - (9ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(9ULL)); cf = ((u32)((u32)(rcx)) < (u32)(9ULL)); sf = ((u32)((((u32)(rcx)) - (9ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405477A8;
    rcx = (u64)(u32)((((u32)(rcx)) - (6ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(6ULL)); cf = ((u32)((u32)(rcx)) < (u32)(6ULL)); sf = ((u32)((((u32)(rcx)) - (6ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14054779F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140547796;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405477B8;
    L_140547729:;
    rax = F_14055439C_sub_1405476B0(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054774E;
    L_140547736:;
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054774E:;
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(&g_rip_1426DC9D0));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14054776A;
    L_140547761:;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140547771;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14054776A:;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140547761;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140547771:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140547788;
    L_140547776:;
    rax = F_140536754_sub_1405476B0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405476B0(rcx, rdx, r8, r9);
    goto L_140547736;
    L_140547788:;
    rdi = (u64)(rax + 8);
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x70) = (u8)((u8)(r14));
    goto L_1405477B8;
    L_140547796:;
    rdi = (u64)((u64)(&g_rip_142CBA3C8));
    goto L_1405477B8;
    L_14054779F:;
    rdi = (u64)((u64)(&g_rip_142CBA3C0));
    goto L_1405477B8;
    L_1405477A8:;
    rdi = (u64)((u64)(&g_rip_142CBA3D0));
    goto L_1405477B8;
    L_1405477B1:;
    rdi = (u64)((u64)(&g_rip_142CBA3B8));
    L_1405477B8:;
    *(u16*)(rsp + 0x80) = (u16)(((*(u16*)(rsp + 0x80)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x80)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x80)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405477D1;
    rcx = (u64)(u32)(3ULL);
    rax = F_140553664_sub_1405476B0(rcx, rdx, r8, r9);
    L_1405477D1:;
    rsi = (u64)(*(u16*)(rdi));
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405477EB;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) ^ (rax)));
    zf = ((u64)(((rsi) ^ (rax))) == 0); sf = ((u64)(((rsi) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((((u64)(rsi) >> (((u8)(rcx)) & 63)) | ((u64)(rsi) << ((64 - (((u8)(rcx)) & 63)) & 63))));
    L_1405477EB:;
    { u64 _a = (u64)(rsi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140547889_sub_1405476B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140547901_sub_1405476B0(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0x910ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_140547846_sub_1405476B0(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(r12)) >> (((u32)(rbx)) & 31)) & 1;
    if (!cf) return F_140547846_sub_1405476B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r13 + 8));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(r13 + 8) = (u16)(((*(u16*)(r13 + 8)) & (0ULL)));
    zf = ((u16)(((*(u16*)(r13 + 8)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(r13 + 8)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14054787D_sub_1405476B0(rcx, rdx, r8, r9);
    rax = F_140554220_sub_1405476B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140554220_sub_1405476B0(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x10) = (u16)(0x8cULL);
    return rax;
}

u64 sub_140547844(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054787D;
    rax = (u64)(*(u16*)(&g_rip_1426DC9E0));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(r13))));
    zf = ((u64)(((rax) + (*(u16*)(r13)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r13)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1426DC9E8));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_140547868:;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14054788F_sub_140547844(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)(((*(u16*)(rax + 8)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax + 8)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 8)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140547868;
    L_14054787D:;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    *(u16*)(rdi) = (u16)(rax);
    return F_14054788F_sub_140547844(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054788C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7c) = (u8)(((*(u8*)(rbp - 0x7c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x7c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _d = (u8)(*(u8*)(rdx + rcx - 0x47)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405536B8_sub_14054788C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rsi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405478AB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140547739_sub_14054788C(rcx, rdx, r8, r9);
    L_1405478AB:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1405478C9_sub_14054788C(rcx, rdx, r8, r9);
    rax = F_140554220_sub_14054788C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054799C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140536734_sub_14054799C(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140547560_sub_14054799C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405479ED_sub_14054799C(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rdx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_140547A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x910ULL);
    cf = ((u32)((u32)(rax)) >> (((u32)(rdi)) & 31)) & 1;
    if (!cf) return F_140547AC2_sub_140547A10(rcx, rdx, r8, r9);
    rax = F_14055439C_sub_140547A10(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140547AC2_sub_140547A10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rcx);
    r15 = (u64)((u64)(&g_rip_1426DC910));
    return rax;
}

u64 sub_140547A88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140547AC2_sub_140547A88(rcx, rdx, r8, r9);
    rdx = (u64)(rax + 8);
    r10 = (u64)(*(u16*)(rdx));
    { u64 _a = (u64)(r14), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140547A9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rsi + rbx + 0x4e))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rsi + rbx + 0x4e)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rsi + rbx + 0x4e)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rcx + rax*8);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140547ABD_sub_140547A9C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdx - 4)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140547ABD_sub_140547A9C(rcx, rdx, r8, r9);
    *(u16*)(rdx) = (u16)(r14);
    return rax;
}

u64 sub_140548104(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(rcx);
    rcx = (u64)(u32)(0xbULL);
    rax = F_140553664_sub_140548104(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140548133;
    L_140548120:;
    rax = F_140536754_sub_140548104(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_140548104(rcx, rdx, r8, r9);
    goto L_1405481A1;
    L_140548133:;
    *(u16*)(r14) = (u16)(rbx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054813E;
    *(u16*)(rsi) = (u16)(rbx);
    L_14054813E:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548120;
    rcx = (u64)(rdi);
    rax = F_14054854C_sub_140548104(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405481A1;
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140548157:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140548157;
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14051D370_sub_140548104(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140548187;
    rax = F_140536754_sub_140548104(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xcULL);
    *(u16*)(rax) = (u16)((u32)(rcx));
    rbx = (u64)(u32)((u32)(rcx));
    goto L_1405481A1;
    L_140548187:;
    r8 = (u64)(r15);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_1405387A4_sub_140548104(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405481C8_sub_140548104(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405481A1;
    *(u16*)(rsi) = (u16)(rdi);
    L_1405481A1:;
    rcx = (u64)(u32)(0xbULL);
    rax = F_1405536B8_sub_140548104(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1405485E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rax = F_1405511D4_sub_1405485E0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548659;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548659;
    rbx = (u64)(((rbx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rbx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rbx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140548607:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u16 _a = (u16)(*(u16*)(rsi + rbx*2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140548607;
    rax = (u64)(*(u16*)(rax));
    L_140548613:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548659;
    rcx = (u64)(((rcx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rcx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rcx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14054861C:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u16 _a = (u16)(*(u16*)(rax + rcx*2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054861C;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140548643;
    { u16 _a = (u16)(*(u16*)(rax + rbx*2)), _b = (u16)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140548643;
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_14056478C_sub_1405485E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054864C;
    L_140548643:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    goto L_140548613;
    L_14054864C:;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(rax + rbx*2);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14054865B;
    L_140548659:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054865B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rax + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r9);
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    rcx = (u64)(u32)(0xbULL);
    rax = F_140553664_sub_1405485E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405486BA;
    rax = F_140536754_sub_1405485E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14050E674_sub_1405485E0(rcx, rdx, r8, r9);
    return F_140548728_sub_1405485E0(rcx, rdx, r8, r9);
    L_1405486BA:;
    *(u16*)(r14) = (u16)(rbx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405486CC;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405486D1;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405486D8_sub_1405485E0(rcx, rdx, r8, r9);
    L_1405486CC:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405486D8_sub_1405485E0(rcx, rdx, r8, r9);
    L_1405486D1:;
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14054894C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14050E674_sub_14054894C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    goto L_1405489B6;
    *(u16*)(rcx) = (u16)(rbp);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548964;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140548969;
    return F_140548940_sub_14054894C(rcx, rdx, r8, r9);
    L_140548964:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140548940_sub_14054894C(rcx, rdx, r8, r9);
    L_140548969:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548971;
    *(u16*)(rdx) = (u16)((u16)(rbp));
    L_140548971:;
    rcx = (u64)(r9);
    rax = F_1405485D8_sub_14054894C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405489B4;
    rcx = (u64)(((rcx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rcx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rcx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140548982:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u16 _a = (u16)(*(u16*)(rax + rcx*2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140548982;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsi) = (u16)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405489B4;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1405489A2;
    rax = (u64)(u32)(0x22ULL);
    goto L_1405489B6;
    L_1405489A2:;
    r8 = (u64)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140559654_sub_14054894C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405489CB;
    L_1405489B4:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405489B6:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405489CB:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140548D1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rsp + 0x90));
    r8 = (u64)(r15);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_140548AF8_sub_140548D1C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140548EC8_sub_140548D1C(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    return F_140548EC8_sub_140548D1C(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u16 _a = (u16)(*(u16*)(rcx + 0x138)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140548D84;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548D5A;
    rax = (u64)(u32)(*(u8*)(rsi));
    *(u16*)(rdi) = (u16)((u16)(rax));
    L_140548D5A:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548D65;
    *(u16*)(rbx) = (u16)(1ULL);
    L_140548D65:;
    rax = (u64)(u32)((u32)(r12));
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140548EDE_sub_140548D1C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x3a8) = (u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_140548EDE_sub_140548D1C(rcx, rdx, r8, r9);
    L_140548D84:;
    r14 = (u64)(*(u16*)(rsp + 0x90));
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140548DDB;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsi));
    *(u8*)(r14 + 1) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_140548E73_sub_140548D1C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)((u32)(r12));
    r9 = (u64)(u32)(2ULL);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(r14);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)(r9 + 7);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_140559AA4_sub_140548D1C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140548E73_sub_140548D1C(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)((u32)(r12));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140548D65;
    *(u16*)(rbx) = (u16)((u32)(rbp));
    goto L_140548D65;
    L_140548DDB:;
    rcx = (u64)(u32)(*(u8*)(rsi));
    rdx = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_140548E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = F_140559AA4_sub_140548E90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140548D5A_sub_140548E90(rcx, rdx, r8, r9);
    rax = F_140536754_sub_140548E90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140548F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(r9);
    r14 = (u64)(r8);
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140548F49_sub_140548F00(rcx, rdx, r8, r9);
    rax = F_140536754_sub_140548F00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405494C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405494E5;
    rax = F_140536754_sub_1405494C8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405494C8(rcx, rdx, r8, r9);
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140549652_sub_1405494C8(rcx, rdx, r8, r9);
    L_1405494E5:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x38);
    rax = F_14050E768_sub_1405494C8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x30));
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)(0xfde9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140549516_sub_1405494C8(rcx, rdx, r8, r9);
    r9 = (u64)(r13);
    r8 = (u64)(r15);
    rdx = (u64)(r14);
    return rax;
}

u64 sub_140549A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) & ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140549ADC_sub_140549A70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140549AD4_sub_140549A70(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdx + 0x28)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140549A9F;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    rax = F_1405545F8_sub_140549A70(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x28) = (u8)((u8)(rbx));
    L_140549A9F:;
    rcx = (u64)(u32)(1ULL);
    rax = F_140556538_sub_140549A70(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_14054A094(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054A094(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x290);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14054A07A_sub_14054A094(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0638)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054A121;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14054A0F4;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14054A111;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054A101;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054A111;
    L_14054A0F4:;
    rax = F_140536754_sub_14054A094(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    return F_14054A08A_sub_14054A094(rcx, rdx, r8, r9);
    L_14054A101:;
    rax = F_140536754_sub_14054A094(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_14054A08A_sub_14054A094(rcx, rdx, r8, r9);
    L_14054A111:;
    rax = F_140536754_sub_14054A094(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(2ULL);
    return F_14054A08A_sub_14054A094(rcx, rdx, r8, r9);
    L_14054A121:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x34);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rsi)); }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_14054AAB0_sub_14054A094(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x3c);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = F_14054AAB0_sub_14054A094(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x44);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = F_14054AAB0_sub_14054A094(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x4c));
    r8 = (u64)(rsp + 0x5c);
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x104ULL);
    return rax;
}

u64 sub_14054A1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x280) = (u16)(rax);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054A207;
    L_14054A1CE:;
    rax = F_140536754_sub_14054A1A0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054A1A0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x280));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054A1A0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x290);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054A207:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054A1CE;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0638)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14054A275_sub_14054A1A0(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054A980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2640360ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2640360ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2640360ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x280) = (u16)(rax);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054A9D1;
    L_14054A99D:;
    rax = F_140536754_sub_14054A980(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054A980(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x280));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054A980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054A9D1:;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14054A99D;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054A99D;
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0400)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054AA2C_sub_14054A980(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054A9EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x208562fULL) + (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14054AA05;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14054AA1F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054AA12;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054AA1F;
    L_14054AA05:;
    rax = F_140536754_sub_14054A9EC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    return F_14054A9AD_sub_14054A9EC(rcx, rdx, r8, r9);
    L_14054AA12:;
    rax = F_140536754_sub_14054A9EC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_14054A9AD_sub_14054A9EC(rcx, rdx, r8, r9);
    L_14054AA1F:;
    rax = F_140536754_sub_14054A9EC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(2ULL);
    return F_14054A9AD_sub_14054A9EC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x34);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rdi)); }
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_14054AB40_sub_14054A9EC(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x3c);
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = F_14054AB40_sub_14054A9EC(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x44);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = F_14054AB40_sub_14054A9EC(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rcx = (u64)(rbx + 0x24);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rsp + 0x5c);
    rdx = (u64)(u32)(0x104ULL);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = F_140559654_sub_14054A9EC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054A9B0_sub_14054A9EC(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_14054A9EC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054AB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x54ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x42ULL)));
    zf = ((u8)((((u8)(rax)) & (0x42ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x42ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_1405619FC_sub_14054AB10(rcx, rdx, r8, r9);
    goto L_14054AB2C;
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14054AB2C:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054AB10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14054ACF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x18) = (u16)(((*(u16*)(rax - 0x18)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax - 0x18)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax - 0x18)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x10) = (u8)(0ULL);
    rax = F_140549A38_sub_14054ACF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054AD34;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14054AD6B;
    L_14054AD34:;
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x18);
    rdx = (u64)(u32)(0x104ULL);
    rax = F_1405387A4_sub_14054ACF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054AD89_sub_14054ACF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_14054AD6B:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14054AD7C_sub_14054ACF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14054AFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0xfde9ULL);
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054AFF7;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14054B030_sub_14054AFD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_14054B030_sub_14054AFD0(rcx, rdx, r8, r9);
    L_14054AFF7:;
    rax = F_1405552FC_sub_14054AFD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054B01A_sub_14054AFD0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14054B012_sub_14054AFD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054B008(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(1ULL);
    goto L_14054B030;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B02D;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B02D:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054B030:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054B04E_sub_14054B008(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14054B008(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    return rax;
}

u64 sub_14054B040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14050E674_sub_14054B040(rcx, rdx, r8, r9);
    L_14054B045:;
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14054B0EE_sub_14054B040(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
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
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_14053B6EC_sub_14054B040(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054B098;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B045;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B040(rcx, rdx, r8, r9);
    goto L_14054B045;
    L_14054B098:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x70);
    rax = F_140549F04_sub_14054B040(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054B0C6;
    L_14054B0B3:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14054B0EE_sub_14054B040(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B040(rcx, rdx, r8, r9);
    return F_14054B0EE_sub_14054B040(rcx, rdx, r8, r9);
    L_14054B0C6:;
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsp + 0x70);
    rdx = (u64)(r12);
    rax = F_14054AC40_sub_14054B040(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054B0B3;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B0EB;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B040(rcx, rdx, r8, r9);
    L_14054B0EB:;
    rdi = (u64)(r15);
    return rax;
}

u64 sub_14054B1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14054B1BC;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B1B9;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B1B9:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054B1BC:;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054B1DA;
    rax = F_140536754_sub_14054B1A0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054B1A0(rcx, rdx, r8, r9);
    L_14054B1D1:;
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14054B27A_sub_14054B1A0(rcx, rdx, r8, r9);
    L_14054B1DA:;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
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
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_14053B6EC_sub_14054B1A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054B224;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B1D1;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B1A0(rcx, rdx, r8, r9);
    goto L_14054B1D1;
    L_14054B224:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x70);
    rax = F_14054A04C_sub_14054B1A0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054B252;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14054B27A_sub_14054B1A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B1A0(rcx, rdx, r8, r9);
    return F_14054B27A_sub_14054B1A0(rcx, rdx, r8, r9);
    L_14054B252:;
    r8 = (u64)(u32)((u32)(r14));
    return rax;
}

u64 sub_14054B51C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0xc085ffffULL);
    if (zf) goto L_14054B53C;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14054B4E9_sub_14054B51C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B51C(rcx, rdx, r8, r9);
    return F_14054B4E9_sub_14054B51C(rcx, rdx, r8, r9);
    L_14054B53C:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x70);
    rax = F_14054A2F4_sub_14054B51C(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054B56A;
    L_14054B557:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B592;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B51C(rcx, rdx, r8, r9);
    goto L_14054B592;
    L_14054B56A:;
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsp + 0x70);
    rdx = (u64)(r12);
    rax = F_14054AE58_sub_14054B51C(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054B557;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B58F;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1405545F8_sub_14054B51C(rcx, rdx, r8, r9);
    L_14054B58F:;
    rdi = (u64)(r15);
    L_14054B592:;
    rax = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp + 0x1a0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054B51C(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x2b0);
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14054B6A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = F_14050E768_sub_14054B6A8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(u32)(0xfde9ULL);
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054B6F7;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B72E;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14054B72E;
    L_14054B6F7:;
    rax = F_1405552FC_sub_14054B6A8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054B719;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B712;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B712:;
    rbx = (u64)(u32)(1ULL);
    goto L_14054B72E;
    L_14054B719:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B72C;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B72C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054B72E:;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = F_14054A710_sub_14054B6A8(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054B75B;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rbp);
    rax = F_14054ACF0_sub_14054B6A8(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rsi = (u64)(u32)((u32)(rdi)); }
    rdi = (u64)(u32)((u32)(rsi));
    L_14054B75B:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(*(u16*)(rsp + 0x260));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14054B6A8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x2a0));
    rsp = (u64)(((rsp) + (0x270ULL)));
    zf = ((u64)(((rsp) + (0x270ULL))) == 0); sf = ((u64)(((rsp) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x280ULL)));
    zf = ((u64)(rsp) == (u64)(0x280ULL)); cf = ((u64)(rsp) < (u64)(0x280ULL)); sf = ((u64)(((rsp) - (0x280ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x270) = (u16)(rax);
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_14050E768_sub_14054B6A8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(u32)(0xfde9ULL);
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054B7D7;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B80E;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14054B80E;
    L_14054B7D7:;
    rax = F_1405552FC_sub_14054B6A8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054B7F9;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B7F2;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B7F2:;
    rbx = (u64)(u32)(1ULL);
    goto L_14054B80E;
    L_14054B7F9:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054B80C;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054B80C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054B80E:;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = F_14054A840_sub_14054B6A8(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rdi)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14054B83B_sub_14054B6A8(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(rbp);
    rax = F_14054ADA0_sub_14054B6A8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054B9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rcx);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x78);
    rax = F_14054C460_sub_14054B9C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14054BA17;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054BA0E;
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x60)));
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
    L_14054BA0E:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = F_1405611D4_sub_14054B9C0(rcx, rdx, r8, r9);
    L_14054BA17:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054BA27;
    rax = F_140536754_sub_14054B9C0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rbx));
    return F_14054B99B_sub_14054B9C0(rcx, rdx, r8, r9);
    L_14054BA27:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    return F_14054B99E_sub_14054B9C0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054BA54;
    rax = F_140536754_sub_14054B9C0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054B9C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14054BA54:;
    *(u16*)(rsp + 0x60) = (u16)(((*(u16*)(rsp + 0x60)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x60)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x60)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(((*(u16*)(rsp + 0x78)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x78)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x78)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)(0x40ULL);
    r9 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rcx);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x78);
    rax = F_14054C61C_sub_14054B9C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14054BAC7_sub_14054B9C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054BABE_sub_14054B9C0(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x60)));
    return rax;
}

u64 sub_14054BD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14054BDA2;
    rax = (u64)(u32)(rcx - 0x40000);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054BDA9;
    *(u8*)(rsi) = (u8)(1ULL);
    goto L_14054BDA9;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return F_14054BD56_sub_14054BD80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x301ULL);
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054BDA9;
    L_14054BDA2:;
    *(u8*)(rsi) = (u8)((u8)(r15));
    goto L_14054BDA9;
    *(u8*)(rsi) = (u8)((u8)(rbx));
    L_14054BDA9:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)(0x70000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054BF39_sub_14054BD80(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054BF39_sub_14054BD80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    rdx = (u64)(u32)(0xc0000000ULL);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(u32)((u32)(rbx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x40000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054BDE3;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054BE0E;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14054BF39_sub_14054BD80(rcx, rdx, r8, r9);
    L_14054BDE3:;
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054BF39_sub_14054BD80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14054BE01;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_14054BE54_sub_14054BD80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14054BF39_sub_14054BD80(rcx, rdx, r8, r9);
    L_14054BE01:;
    rdi = (u64)(u32)(1ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054BEDC_sub_14054BD80(rcx, rdx, r8, r9);
    L_14054BE0E:;
    r8 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(u32)((u32)(r14));
    rax = F_14054D8B4_sub_14054BD80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14054BE2F;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rdi = (u64)(u32)((u32)(rbx)); }
    L_14054BE2F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14054BE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + rax*2 + 0x41));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14054BE90;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054BEC9;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0xbfbbefULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054BE90;
    *(u8*)(rsi) = (u8)(1ULL);
    goto L_14054BEDC;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_14053EE98_sub_14054BE30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14054BEE0_sub_14054BE30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_14053EE98_sub_14054BE30(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054BE85;
    L_14054BE79:;
    rax = F_140536754_sub_14054BE30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    return F_14054BF3B_sub_14054BE30(rcx, rdx, r8, r9);
    L_14054BE85:;
    rcx = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14054BE06_sub_14054BE30(rcx, rdx, r8, r9);
    L_14054BE90:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfffeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054BEA9;
    rax = F_140536754_sub_14054BE30(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    goto L_14054BE79;
    L_14054BEA9:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfeffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054BEC9;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r15);
    rcx = (u64)(u32)((u32)(r14));
    rax = F_14053EE98_sub_14054BE30(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14054BE79;
    *(u8*)(rsi) = (u8)((u8)(r15));
    goto L_14054BEDC;
    L_14054BEC9:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r14));
    rax = F_14053EE98_sub_14054BE30(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14054BE79;
    L_14054BEDC:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054BF39_sub_14054BE30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054C3A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14054D8B4_sub_14054C3A4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054C3C9;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054C3C9;
    rdx = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14054CBAC_sub_14054C3A4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14054C38E_sub_14054C3A4(rcx, rdx, r8, r9);
    L_14054C3C9:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053EE98_sub_14054C3A4(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14054C38E_sub_14054C3A4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14054C72C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054C7B4;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054C781;
    { u8 _r = (u8)((u8)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054C781;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x41));
    r9 = (u64)(rbp - 0x19);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    cf = ((u32)((u32)(rbx)) >> ((0x1fULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) & ~(1ULL << ((0x1fULL) & 31))));
    *(u16*)(rbp - 0x45) = (u16)((u32)(rbx));
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbp + 0x5f));
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF8)))(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14054C7B4;
    L_14054C781:;
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    r15 = (u64)((u64)(&g_rip_142CBABD0));
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*8);
    rax = (u64)(*(u16*)(r15 + rax*8));
    *(u8*)(rax + rcx*8 + 0x38) = (u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*8 + 0x38)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_14054C72C(rcx, rdx, r8, r9);
    return F_14054C69D_sub_14054C72C(rcx, rdx, r8, r9);
    L_14054C7B4:;
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0658)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054C812_sub_14054C72C(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_14054C72C(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rdi)));
    r15 = (u64)((u64)(&g_rip_142CBABD0));
    rcx = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rdx*8);
    rcx = (u64)(*(u16*)(r15 + rcx*8));
    *(u8*)(rcx + rdx*8 + 0x38) = (u8)(((*(u8*)(rcx + rdx*8 + 0x38)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rcx + rdx*8 + 0x38)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rdx*8 + 0x38)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14054C814(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_14054C7CD_sub_14054C814(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054C821;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) | (0x40ULL)));
    zf = ((u8)((((u8)(r14)) | (0x40ULL))) == 0); sf = ((u8)((((u8)(r14)) | (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14054C82A;
    L_14054C821:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054C82A;
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) | (8ULL)));
    zf = ((u8)((((u8)(r14)) | (8ULL))) == 0); sf = ((u8)((((u8)(r14)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_14054C82A:;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(r13);
    rax = F_140561114_sub_14054C814(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    r15 = (u64)((u64)(&g_rip_142CBABD0));
    rax = (u64)(rcx);
    r14 = (r14 & ~0xFFULL) | (u8)((((u8)(r14)) | (1ULL)));
    zf = ((u8)((((u8)(r14)) | (1ULL))) == 0); sf = ((u8)((((u8)(r14)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x49) = (u8)((u8)(r14));
    rax = (u64)(*(u16*)(r15 + rax*8));
    rcx = (u64)(rcx + rcx*8);
    return rax;
}

u64 sub_14054C978(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbp - 0x45) = (u16)((u32)(rbx));
    rdx = (u64)(*(u16*)(rbp - 0x49));
    rdx = (u64)(((rdx) >> (0x20ULL)));
    zf = ((u64)(((rdx) >> (0x20ULL))) == 0); sf = ((u64)(((rdx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14054C9C6_sub_14054C978(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_14054C978(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rdi)));
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14054CE04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rax = (u64)(rcx);
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142CBABD0));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rdx*8);
    rax = (u64)(*(u16*)(r8 + rax*8));
    { u8 _r = (u8)(*(u8*)(rax + rdx*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14054CE4A_sub_14054CE04(rcx, rdx, r8, r9);
    rax = F_1405613F8_sub_14054CE04(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D04D0)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14054CF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054CF1D;
    rax = F_140536754_sub_14054CF00(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    return F_14054CF89_sub_14054CF00(rcx, rdx, r8, r9);
    L_14054CF1D:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_14054CF79_sub_14054CF00(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(&g_rip_142CBAFD0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_14054CF79_sub_14054CF00(rcx, rdx, r8, r9);
    rcx = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_142CBABD0));
    return rax;
}

u64 sub_14054CFAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u64)(&g_rip_142CBABD0));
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
    if (!cf) return F_14054D11A_sub_14054CFAC(rcx, rdx, r8, r9);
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
    rax = F_14053EE98_sub_14054CFAC(rcx, rdx, r8, r9);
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
    return F_14054D11A_sub_14054CFAC(rcx, rdx, r8, r9);
    L_14054D100:;
    rcx = (u64)(*(u16*)(r11 + r15*8));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + rsi*8 + 0x38));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054D114;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (2ULL)));
    zf = ((u8)((((u8)(rax)) | (2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rsi*8 + 0x38) = (u8)((u8)(rax));
    return F_14054D11A_sub_14054CFAC(rcx, rdx, r8, r9);
    L_14054D114:;
    *(u8*)(rbx) = (u8)(0x1aULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return rax;
}

u64 sub_14054D1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14054D1ED;
    rax = (u64)(u32)((u16)(r11));
    rcx = (u64)(u32)(4ULL);
    goto L_14054D1F2;
    L_14054D1ED:;
    rcx = (u64)(u32)(2ULL);
    L_14054D1F2:;
    r14 = (u64)(((r14) + (rcx)));
    zf = ((u64)(((r14) + (rcx))) == 0); sf = ((u64)(((r14) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u16)(rax));
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14054D2D0_sub_14054D1E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x90);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(r10);
    r8 = (u64)(u32)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0220)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054D33B_sub_14054D1E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14054D33B_sub_14054D1E0(rcx, rdx, r8, r9);
    rax = (u64)(r13);
    r8 = (u64)(r13);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(0xaULL);
    r9 = (u64)(rax + rax*8);
    rax = (u64)((u64)(&g_rip_142CBABD0));
    rax = (u64)(*(u16*)(rax + r8*8));
    { u8 _r = (u8)(*(u8*)(rax + r9*8 + 0x38)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14054D2E3_sub_14054D1E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_14054D26C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x53) = (u8)(((*(u8*)(rbp + rcx*4 + 0x53)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x53)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x53)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rsi + 0x41))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rsi + 0x41)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rsi + 0x41)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14054D281;
    *(u16*)(rbx) = (u16)((u16)(r11));
    return F_14054D2BF_sub_14054D26C(rcx, rdx, r8, r9);
    L_14054D281:;
    rcx = (u64)(u32)(0xdULL);
    *(u16*)(rsp + 0x88) = (u16)((u16)(rax));
    *(u16*)(rbx) = (u16)((u16)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14054D294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u64)(&g_rip_142CBABD0));
    L_14054D29A:;
    rax = (u64)(*(u16*)(rbx + r8*8));
    rcx = (u64)(rax + r9*8);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + rdx + 0x88));
    *(u8*)(rcx + rdx + 0x3a) = (u8)((u8)(rax));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14054D29A;
    rax = (u64)(*(u16*)(rbx + r8*8));
    *(u8*)(rax + r9*8 + 0x3c) = (u8)((u8)(r11));
    rbx = (u64)(r10);
    L_14054D2C2:;
    r10 = (u64)(*(u16*)(rsp + 0x98));
    r8 = (u64)(u32)(0x1aULL);
    rdx = (u64)(u32)(0xdULL);
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_14054D1B1_sub_14054D294(rcx, rdx, r8, r9);
    return F_14054D366_sub_14054D294(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x80)), _b = (u16)((u16)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14054D2FD_sub_14054D294(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14054D2FD_sub_14054D294(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u16)(r11));
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14054D2C2;
    return rax;
}

u64 sub_14054DB98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0220)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054DC9E;
    { u16 _a = (u16)(*(u16*)(rsp + 0xb8)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14054DC9E;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x40));
    r11 = (u64)((u64)(&g_rip_142CBABD0));
    rax = (u64)(*(u16*)(r11 + rdx*8));
    { u8 _a = (u8)(*(u8*)(rax + r14*8 + 0x38)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) return F_14054DB6B_sub_14054DB98(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0xa0)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    if (zf) goto L_14054DC0F;
    r9 = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(r13);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rcx = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14054D3E8_sub_14054DB98(rcx, rdx, r8, r9);
    L_14054DC08:;
    rdi = (u64)(u32)((u32)(rax));
    return F_14054DB6B_sub_14054DB98(rcx, rdx, r8, r9);
    L_14054DC0F:;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054DC8C;
    r10 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(r10);
    rdi = (u64)(r10);
    r9 = (u64)(r10 + r8*2);
    { u64 _a = (u64)(r10), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14054DC7F;
    rsi = (u64)(u32)(0xaULL);
    L_14054DC32:;
    rcx = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14054DC75;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054DC5B;
    r8 = (u64)(rax + 2);
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14054DC5B;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u16)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14054DC5B;
    rcx = (u64)(u32)((u16)(rsi));
    r8 = (u64)(u32)(4ULL);
    goto L_14054DC61;
    L_14054DC5B:;
    r8 = (u64)(u32)(2ULL);
    L_14054DC61:;
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u16)(rcx));
    r8 = (u64)(rdi + 2);
    rdi = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14054DC32;
    goto L_14054DC7F;
    L_14054DC75:;
    rax = (u64)(*(u16*)(r11 + rdx*8));
    *(u8*)(rax + r14*8 + 0x38) = (u8)(((*(u8*)(rax + r14*8 + 0x38)) | (2ULL)));
    zf = ((u8)(((*(u8*)(rax + r14*8 + 0x38)) | (2ULL))) == 0); sf = ((u8)(((*(u8*)(rax + r14*8 + 0x38)) | (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_14054DC7F:;
    rdi = (u64)(((rdi) - (r10)));
    zf = ((u64)(rdi) == (u64)(r10)); cf = ((u64)(rdi) < (u64)(r10)); sf = ((u64)(((rdi) - (r10))) >> (63)) & 1; of = 0;
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return F_14054DB6B_sub_14054DB98(rcx, rdx, r8, r9);
    L_14054DC8C:;
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)((u32)(r12));
    rax = F_14054D138_sub_14054DB98(rcx, rdx, r8, r9);
    goto L_14054DC08;
    L_14054DC9E:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14054DCC4_sub_14054DB98(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14054DB98(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    return rax;
}

u64 sub_14054E10C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x65) = (u16)((u32)(rbx));
    rsi = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14054E205_sub_14054E10C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)(u32)(*(u16*)(rbp - 0x55));
    return F_14054DE35_sub_14054E10C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r11));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14054E166;
    rdi = (u64)(((rdi) - (rsi)));
    zf = ((u64)(rdi) == (u64)(rsi)); cf = ((u64)(rdi) < (u64)(rsi)); sf = ((u64)(((rdi) - (rsi))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_13FFFFC00));
    L_14054E143:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdi + rsi));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(*(u16*)(rbx + r12*8 + 0x2cbafd0));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u8*)(rcx + r14*8 + 0x3e) = (u8)((u8)(rax));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14054E143;
    rbx = (u64)(u32)(*(u16*)(rbp - 0x65));
    L_14054E166:;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return F_14054E1B7_sub_14054E10C(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r11));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14054E1B5_sub_14054E10C(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rbp - 0x11));
    r8 = (u64)(r11);
    return rax;
}

u64 sub_14054EEEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 - 0x7cffc79b) = (u8)(((*(u8*)(r11 - 0x7cffc79b)) ^ ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r11 - 0x7cffc79b)) ^ ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x7cffc79b)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140564FD8_sub_14054EEEC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054F159_sub_14054EEEC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x38);
    rax = F_140565008_sub_14054EEEC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054F159_sub_14054EEEC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x20);
    return rax;
}

u64 sub_14054EF18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140565038_sub_14054EF18(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054F159_sub_14054EF18(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(0x7935041fdULL);
    rax = (u64)(rcx - 0x3f481);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_14054EF9E_sub_14054EF18(rcx, rdx, r8, r9);
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    return rax;
}

u64 sub_14054F240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[0]);
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054F27C_sub_14054F240(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14054F240(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14054F240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14054F5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x1ea8348ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x1ea8348ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x1ea8348ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) return F_14054F590_sub_14054F5A0(rcx, rdx, r8, r9);
    goto L_14054F5D6;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F5CE;
    L_14054F5AE:;
    rax = (u64)(u32)(*(u16*)(r8));
    r8 = (u64)(r8 + 2);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14054F5CE;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_14054F5CE;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14054F5AE;
    L_14054F5CE:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14054F5D6;
    *(u16*)(rcx) = (u16)((u16)(rdi));
    L_14054F5D6:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14054F531_sub_14054F5A0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r9), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14054F5F3_sub_14054F5A0(rcx, rdx, r8, r9);
    *(u16*)(r10 + r11*2 - 2) = (u16)((u16)(rdi));
    return rax;
}

u64 sub_14054F7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(1ULL);
    goto L_14054F7F3;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14054F7F0;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14054F7F0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14054F7F3:;
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rbx);
    rax = F_14053B6EC_sub_14054F7D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14054F808_sub_14054F7D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14054FB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) return F_14054FAF7_sub_14054FB10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14054FC18_sub_14054FB10(rcx, rdx, r8, r9);
    rax = (u64)(r14);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14054FB35;
    *(u16*)(rdi) = (u16)((u16)(r12));
    rax = F_140536754_sub_14054FB10(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x22ULL);
    return F_14054FA90_sub_14054FB10(rcx, rdx, r8, r9);
    L_14054FB35:;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(((rdx) - (rdx) - (cf ? 1 : 0)));
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_14054FB9D_sub_14054FB10(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rdx), _b = (u64)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1405500A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1405500B0;
    rcx = (u64)(*(u16*)(rbp + 0x38));
    return F_1405500E1_sub_1405500A8(rcx, rdx, r8, r9);
    L_1405500B0:;
    rdx = (u64)(*(u16*)(rbp + 0x38));
    rcx = (u64)(rdi);
    rax = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1405500CB_sub_1405500A8(rcx, rdx, r8, r9);
    rax = (u64)(rax + 8);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    return rax;
}

u64 sub_140550A54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBA760)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140550A61;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140550A7A_sub_140550A54(rcx, rdx, r8, r9);
    L_140550A61:;
    rax = F_140550B6C_sub_140550A54(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140550A73_sub_140550A54(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140550DE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140550E15;
    r8 = (u64)(r14);
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_140559654_sub_140550DE8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140550E4C_sub_140550DE8(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rdi);
    r15 = (u64)(((r15) + (8ULL)));
    zf = ((u64)(((r15) + (8ULL))) == 0); sf = ((u64)(((r15) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405545F8_sub_140550DE8(rcx, rdx, r8, r9);
    r14 = (u64)(r14 + rbp*2);
    return F_140550DBA_sub_140550DE8(rcx, rdx, r8, r9);
    L_140550E15:;
    rcx = (u64)(rbx);
    rax = F_140550E60_sub_140550DE8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405545F8_sub_140550DE8(rcx, rdx, r8, r9);
    goto L_140550E29;
    rsi = (u64)(rbx);
    L_140550E29:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405545F8_sub_140550DE8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    return rax;
}

u64 sub_140550EC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(&g_rip_142CBA768));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140550F67_sub_140550EC4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(r9)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(r9)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(((*(u16*)(rsp + 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140550F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140561A50_sub_140550F00(rcx, rdx, r8, r9);
    rsi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140550ED3_sub_140550F00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = F_140554578_sub_140550F00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140550F78_sub_140550F00(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(r9)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(r9)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140561A50_sub_140550F00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140550F78_sub_140550F00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_140568CFC_sub_140550F00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405545F8_sub_140550F00(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1405515D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rcx - 0x3f)) & (u16)(0x8d4c06feULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) & (0x27695f0ULL)));
    zf = ((u32)((((u32)(rax)) & (0x27695f0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x27695f0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r12 + r14*8));
    { u8 _r = (u8)(*(u8*)(rax + r15*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14055162C_sub_1405515D4(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405610EC_sub_1405515D4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r12 + r14*8));
    { u8 _r = (u8)(*(u8*)(rax + r15*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_140551616_sub_1405515D4(rcx, rdx, r8, r9);
    rax = F_140536754_sub_1405515D4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    return rax;
}

u64 sub_140551698(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((((u32)(rbx)) & (0x80ULL)));
    zf = ((u32)((((u32)(rbx)) & (0x80ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0x80ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1405516F4_sub_140551698(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x8000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1405516EA_sub_140551698(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rdx - 0x10000);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffeffffULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405516D6;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140551706_sub_140551698(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (0x80ULL)));
    zf = ((u8)((((u8)(rcx)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + r8*8 + 0x38) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rdi + r10*8));
    *(u8*)(rax + r8*8 + 0x39) = (u8)(1ULL);
    return F_140551706_sub_140551698(rcx, rdx, r8, r9);
    L_1405516D6:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (0x80ULL)));
    zf = ((u8)((((u8)(rcx)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + r8*8 + 0x38) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rdi + r10*8));
    *(u8*)(rax + r8*8 + 0x39) = (u8)(2ULL);
    return rax;
}

u64 sub_1405518A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rbx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rbx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rbx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdi = (u64)(rbx);
    if ((!cf && !zf)) { rdi = (u64)(rax); }
    rax = (u64)(u32)(rbp + 0x20);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) { rdi = (u64)(rax); }
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1405518E2;
    r8 = (u64)(u32)(rbp + 8);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140553584_sub_1405518A8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    rax = F_1405545F8_sub_1405518A8(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055190A_sub_1405518A8(rcx, rdx, r8, r9);
    L_1405518E2:;
    rdi = (u64)(rbx + 4);
    return rax;
}

u64 sub_1405518E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140553584_sub_1405518E8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    rax = F_1405545F8_sub_1405518E8(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405519D4_sub_1405518E8(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(&g_rip_142B8ACE8));
    r9 = (u64)(r14 + rbx*8);
    rbx = (u64)(r14 + rdi*8);
    return rax;
}

u64 sub_140551FE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_140552054_sub_140551FE8(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140551FF4;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_140552054_sub_140551FE8(rcx, rdx, r8, r9);
    L_140551FF4:;
    rdi = (u64)(u32)(8ULL);
    rsi = (u64)(rbx);
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(rdx); }
    rsi = (u64)((0 - (rsi)));
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rsi = (u64)(u32)((((u32)(rsi)) & (7ULL)));
    zf = ((u32)((((u32)(rsi)) & (7ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14055200C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rdi + 8);
    r14 = (u64)(((r14) + (rsi)));
    zf = ((u64)(((r14) + (rsi))) == 0); sf = ((u64)(((r14) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14 + rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_140552029_sub_14055200C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055201C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140536754_sub_14055201C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_140552064_sub_14055201C(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14051D38C_sub_14055201C(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552064_sub_14055201C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)((~(rdi)));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rcx - 8) = (u16)(rdx);
    return F_140552066_sub_14055201C(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14055201C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405520A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055213D_sub_1405520A4(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552125_sub_1405520A4(rcx, rdx, r8, r9);
    rax = (u64)(r8 - 1);
    { u64 _r = (u64)(r8) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140552125_sub_1405520A4(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405520C7;
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_140552125_sub_1405520A4(rcx, rdx, r8, r9);
    L_1405520C7:;
    rdi = (u64)(u32)(8ULL);
    rbp = (u64)(rsi);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(r8); }
    rbp = (u64)((0 - (rbp)));
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbp = (u64)(u32)((((u32)(rbp)) & (7ULL)));
    zf = ((u32)((((u32)(rbp)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdi + 8);
    r15 = (u64)(((r15) + (rbp)));
    zf = ((u64)(((r15) + (rbp))) == 0); sf = ((u64)(((r15) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15 + rdx);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1405520FC;
    rax = F_140536754_sub_1405520A4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_140552135_sub_1405520A4(rcx, rdx, r8, r9);
    L_1405520FC:;
    rax = F_14051D38C_sub_1405520A4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140552170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_1405522AC_sub_140552170(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(8ULL);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(rsi);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(r8); }
    r12 = (u64)((0 - (r12)));
    r15 = (u64)(*(u16*)(rax - 8));
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rax = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r12 = (u64)(u32)((((u32)(r12)) & (7ULL)));
    zf = ((u32)((((u32)(r12)) & (7ULL))) == 0); sf = ((u32)((((u32)(r12)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405521D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 8);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_1405521F1_sub_1405521D0(rcx, rdx, r8, r9);
    rax = F_140536754_sub_1405521D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405521F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)(rdi + 8);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_140552231_sub_1405521F4(rcx, rdx, r8, r9);
    rax = F_140536754_sub_1405521F4(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(r15);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = F_140568F08_sub_1405521F4(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140552246_sub_1405521F4(rcx, rdx, r8, r9);
    rax = F_140536754_sub_1405521F4(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1405522DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552329;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx - 0x20);
    { u64 _d = (u64)(rdi); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140552329;
    rax = F_140536754_sub_1405522DC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1405525A2_sub_1405522DC(rcx, rdx, r8, r9);
    L_140552329:;
    r14 = (u64)(*(u16*)(rsp + 0xa0));
    r15 = (u64)(rbx);
    r15 = (u64)(((r15) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r15) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r15) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(8ULL);
    rdi = (u64)(((long long)(rdi) * (long long)(r8)));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055236E_sub_1405522DC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 - 8));
    rax = F_14054F710_sub_1405522DC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbp), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r12 = (u64)(rsi - 0xf);
    rcx = (u64)(u32)((u32)(rsi));
    if ((!cf && !zf)) { rcx = (u64)(rbp); }
    return rax;
}

u64 sub_14055235C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(((r12) - (rcx)));
    zf = ((u64)(r12) == (u64)(rcx)); cf = ((u64)(r12) < (u64)(rcx)); sf = ((u64)(((r12) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(r14);
    rcx = (u64)((0 - (rcx)));
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rcx)));
    zf = ((u64)(r12) == (u64)(rcx)); cf = ((u64)(r12) < (u64)(rcx)); sf = ((u64)(((r12) - (rcx))) >> (63)) & 1; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(((*(u16*)(rsp + 0x88)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x88)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x88)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140552409_sub_14055235C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405523F2_sub_14055235C(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 1);
    { u64 _r = (u64)(rbp) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405523F2_sub_14055235C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552397;
    { u64 _a = (u64)(r14), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1405523F2_sub_14055235C(rcx, rdx, r8, r9);
    L_140552397:;
    { u64 _a = (u64)(rbp), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rsi = (u64)(rbp); }
    rbp = (u64)(r14);
    rbp = (u64)((0 - (rbp)));
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    rbp = (u64)(u32)((((u32)(rbp)) & (7ULL)));
    zf = ((u32)((((u32)(rbp)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbp + 8);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_1405523C7_sub_14055235C(rcx, rdx, r8, r9);
    rax = F_140536754_sub_14055235C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return rax;
}

u64 sub_1405523C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rdi - 0x74b70004) = (u8)(((*(u8*)(rdi - 0x74b70004)) >> (0xc8ULL)));
    zf = ((u8)(((*(u8*)(rdi - 0x74b70004)) >> (0xc8ULL))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x74b70004)) >> (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552402;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((~(rsi)));
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (rsi)));
    zf = ((u64)(((rbx) & (rsi))) == 0); sf = ((u64)(((rbx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r14)));
    zf = ((u64)(rbx) == (u64)(r14)); cf = ((u64)(rbx) < (u64)(r14)); sf = ((u64)(((rbx) - (r14))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) - (rbp)));
    zf = ((u64)(rax) == (u64)(rbp)); cf = ((u64)(rax) < (u64)(rbp)); sf = ((u64)(((rax) - (rbp))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 8) = (u16)(rcx);
    return F_140552570_sub_1405523C4(rcx, rdx, r8, r9);
    rax = F_140536754_sub_1405523C4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405523C4(rcx, rdx, r8, r9);
    L_140552402:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140552570_sub_1405523C4(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055241C;
    rcx = (u64)(*(u16*)(r15 - 8));
    rax = F_14051D378_sub_1405523C4(rcx, rdx, r8, r9);
    return F_14055259D_sub_1405523C4(rcx, rdx, r8, r9);
    L_14055241C:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055258D_sub_1405523C4(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 1);
    { u64 _r = (u64)(rbp) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055258D_sub_1405523C4(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552440;
    { u64 _a = (u64)(r14), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14055258D_sub_1405523C4(rcx, rdx, r8, r9);
    L_140552440:;
    r13 = (u64)(*(u16*)(r15 - 8));
    { u64 _a = (u64)(rbp), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    if ((!cf && !zf)) { rsi = (u64)(rbp); }
    rcx = (u64)(r13);
    rax = (u64)(((rax) - (r13)));
    zf = ((u64)(rax) == (u64)(r13)); cf = ((u64)(rax) < (u64)(r13)); sf = ((u64)(((rax) - (r13))) >> (63)) & 1; of = 0;
    rbp = (u64)(r14);
    rbp = (u64)((0 - (rbp)));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rbp = (u64)(u32)((((u32)(rbp)) & (7ULL)));
    zf = ((u32)((((u32)(rbp)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    rax = F_14054F710_sub_1405523C4(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r15 = (u64)(rdi + 8);
    rax = (u64)(r13);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14055247C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rbp);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(rdi); }
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1405524AC;
    rax = F_140536754_sub_14055247C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    goto L_14055259D;
    L_1405524AC:;
    rax = (u64)(r13);
    rdx = (u64)(rsi + 8);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1405524C3;
    rcx = (u64)(r15);
    goto L_1405524F1;
    L_1405524C3:;
    rax = F_140536754_sub_14055247C(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r13);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140568F08_sub_14055247C(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055250F;
    rax = F_140536754_sub_14055247C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    L_1405524F1:;
    rax = F_14051D38C_sub_14055247C(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055259D;
    *(u16*)(rsp + 0x88) = (u16)(1ULL);
    goto L_140552512;
    L_14055250F:;
    r13 = (u64)(rax);
    L_140552512:;
    rcx = (u64)(rsi);
    rcx = (u64)((~(rcx)));
    { u64 _a = (u64)(r15), _b = (u64)(*(u16*)(rsp + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14055252B;
    rax = (u64)(rbx + rbp);
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552570;
    L_14055252B:;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r15 + rbp);
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(r14 + 8);
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r13)));
    zf = ((u64)(((rdx) + (r13))) == 0); sf = ((u64)(((rdx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (rcx)));
    zf = ((u64)(((rbx) & (rcx))) == 0); sf = ((u64)(((rbx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r14)));
    zf = ((u64)(rbx) == (u64)(r14)); cf = ((u64)(rbx) < (u64)(r14)); sf = ((u64)(((rbx) - (r14))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404FEE30_sub_14055247C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140552566;
    rcx = (u64)(r13);
    rax = F_14051D378_sub_14055247C(rcx, rdx, r8, r9);
    L_140552566:;
    rax = (u64)(rbx);
    rax = (u64)(((rax) - (rbp)));
    zf = ((u64)(rax) == (u64)(rbp)); cf = ((u64)(rax) < (u64)(rbp)); sf = ((u64)(((rax) - (rbp))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 8) = (u16)(r15);
    L_140552570:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055259F;
    { u64 _a = (u64)(r12), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14055259F;
    rdi = (u64)(((rdi) - (r12)));
    zf = ((u64)(rdi) == (u64)(r12)); cf = ((u64)(rdi) < (u64)(r12)); sf = ((u64)(((rdi) - (r12))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx + r12);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_14055247C(rcx, rdx, r8, r9);
    goto L_14055259F;
    rax = F_140536754_sub_14055247C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14055247C(rcx, rdx, r8, r9);
    L_14055259D:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055259F:;
    rax = (u64)(rbx);
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    r14 = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055263C;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552784_sub_14055247C(rcx, rdx, r8, r9);
    rax = (u64)(r8 - 1);
    { u64 _r = (u64)(r8) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140552784_sub_14055247C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rcx + 8);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(rdx + 8);
    if ((!cf && !zf)) { rax = (u64)(r8); }
    rdi = (u64)(rax - 1);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1405526C0;
    rax = F_14051D38C_sub_14055247C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552794_sub_14055247C(rcx, rdx, r8, r9);
    rbx = (u64)(rdi + 8);
    rdi = (u64)((~(rdi)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (rdi)));
    zf = ((u64)(((rbx) & (rdi))) == 0); sf = ((u64)(((rbx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 8) = (u16)(rax);
    return F_140552794_sub_14055247C(rcx, rdx, r8, r9);
    L_14055263C:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552653;
    rdi = (u64)(((rdi) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi - 8));
    rax = F_14051D378_sub_14055247C(rcx, rdx, r8, r9);
    return F_140552794_sub_14055247C(rcx, rdx, r8, r9);
    L_140552653:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552784_sub_14055247C(rcx, rdx, r8, r9);
    rax = (u64)(r8 - 1);
    { u64 _r = (u64)(r8) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140552784_sub_14055247C(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rax = (u64)(((rax) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rax - 8));
    rax = (u64)(u32)(8ULL);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    rcx = (u64)(rbp);
    if ((!cf && !zf)) { rax = (u64)(r8); }
    r12 = (u64)(rax - 1);
    rax = (u64)(rdi);
    rax = (u64)(((rax) - (rbp)));
    zf = ((u64)(rax) == (u64)(rbp)); cf = ((u64)(rax) < (u64)(rbp)); sf = ((u64)(((rax) - (rbp))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = F_14054F710_sub_14055247C(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    r15 = (u64)(rsi + 8);
    rax = (u64)(rbp);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r13), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { r13 = (u64)(rsi); }
    r15 = (u64)(((r15) + (r12)));
    zf = ((u64)(((r15) + (r12))) == 0); sf = ((u64)(((r15) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r13);
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1405526D0;
    L_1405526C0:;
    rax = F_140536754_sub_14055247C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_140552794_sub_14055247C(rcx, rdx, r8, r9);
    L_1405526D0:;
    rax = (u64)(r12 + 8);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1405526F9_sub_14055247C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405526DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x49ULL) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14051D38C_sub_1405526DC(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552794;
    r14 = (u64)(u32)(1ULL);
    goto L_14055273C;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rbp);
    r13 = (u64)(u32)(*(u16*)(rax));
    rax = F_140568F08_sub_1405526DC(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552734;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    *(u16*)(rax) = (u16)((u32)(r13));
    rax = F_14051D38C_sub_1405526DC(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552794;
    r14 = (u64)(u32)(1ULL);
    goto L_140552737;
    L_140552734:;
    rbp = (u64)(rax);
    L_140552737:;
    r13 = (u64)(*(u16*)(rsp + 0x60));
    L_14055273C:;
    rax = (u64)(r12);
    rax = (u64)((~(rax)));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsp + 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140552753;
    { u64 _r = (u64)(rdi) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552753;
    L_14055274E:;
    rbx = (u64)(rdi);
    goto L_140552794;
    L_140552753:;
    rdx = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(r12 + 8);
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) & (rax)));
    zf = ((u64)(((rdi) & (rax))) == 0); sf = ((u64)(((rdi) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r13);
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_1405526DC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055277E;
    rcx = (u64)(rbp);
    rax = F_14051D378_sub_1405526DC(rcx, rdx, r8, r9);
    L_14055277E:;
    *(u16*)(rdi - 8) = (u16)(rsi);
    goto L_14055274E;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405526DC(rcx, rdx, r8, r9);
    L_140552794:;
    rax = (u64)(rbx);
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
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r9);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r12 = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405527F9;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi - 0x20);
    { u64 _d = (u64)(rsi); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1405527F9;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_1405529F0_sub_1405526DC(rcx, rdx, r8, r9);
    L_1405527F9:;
    r14 = (u64)(rbx);
    r15 = (u64)(u32)(8ULL);
    r14 = (u64)(((r14) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r14) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r14) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rsi) * (long long)(r8)));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055282C;
    rcx = (u64)(*(u16*)(r14 - 8));
    rax = F_14054F710_sub_1405526DC(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbp), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r12 = (u64)(r15 - 0xf);
    rdx = (u64)(u32)((u32)(r15));
    if ((!cf && !zf)) { rdx = (u64)(rbp); }
    r12 = (u64)(((r12) - (rdx)));
    zf = ((u64)(r12) == (u64)(rdx)); cf = ((u64)(r12) < (u64)(rdx)); sf = ((u64)(((r12) - (rdx))) >> (63)) & 1; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14055282C:;
    r13 = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055289D;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552885;
    rax = (u64)(rbp - 1);
    { u64 _r = (u64)(rbp) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552885;
    { u64 _a = (u64)(rbp), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(rsi + 8);
    if ((!cf && !zf)) { r15 = (u64)(rbp); }
    r15 = (u64)((r15) - 1); zf = ((u64)(r15) == 0);
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140552865;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    goto L_140552895;
    L_140552865:;
    rax = F_14051D38C_sub_1405526DC(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552895;
    rbx = (u64)(r15 + 8);
    r15 = (u64)((~(r15)));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (r15)));
    zf = ((u64)(((rbx) & (r15))) == 0); sf = ((u64)(((rbx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 8) = (u16)(rax);
    goto L_1405529BD;
    L_140552885:;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405526DC(rcx, rdx, r8, r9);
    L_140552895:;
    rbx = (u64)(rdi);
    goto L_1405529BD;
    L_14055289D:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405528B0;
    rcx = (u64)(*(u16*)(r14 - 8));
    rax = F_14051D378_sub_1405526DC(rcx, rdx, r8, r9);
    return F_1405529EA_sub_1405526DC(rcx, rdx, r8, r9);
    L_1405528B0:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405529DA_sub_1405526DC(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 1);
    { u64 _r = (u64)(rbp) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405529DA_sub_1405526DC(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r14 - 8));
    { u64 _a = (u64)(rbp), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    if ((!cf && !zf)) { r15 = (u64)(rbp); }
    rcx = (u64)(r14);
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rbp = (u64)(r15 - 1);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_14054F710_sub_1405526DC(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r15 = (u64)(rsi + 8);
    rax = (u64)(r14);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(rsi); }
    r15 = (u64)(((r15) + (rbp)));
    zf = ((u64)(((r15) + (rbp))) == 0); sf = ((u64)(((r15) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140552926;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_1405529EA_sub_1405526DC(rcx, rdx, r8, r9);
    L_140552926:;
    rax = (u64)(rbp + 8);
    rax = (u64)(((rax) + (r14)));
    zf = ((u64)(((rax) + (r14))) == 0); sf = ((u64)(((rax) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14055295B;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = F_140568F08_sub_1405526DC(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552973;
    rax = F_140536754_sub_1405526DC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x78));
    *(u16*)(rax) = (u16)((u32)(rcx));
    L_14055295B:;
    rcx = (u64)(r15);
    rax = F_14051D38C_sub_1405526DC(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405529EA_sub_1405526DC(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(1ULL);
    goto L_140552976;
    L_140552973:;
    r14 = (u64)(rax);
    L_140552976:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rcx);
    rax = (u64)((~(rax)));
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rsp + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14055298D;
    { u64 _r = (u64)(rbx) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405529BD;
    L_14055298D:;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(rcx + 8);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (rax)));
    zf = ((u64)(((rbx) & (rax))) == 0); sf = ((u64)(((rbx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r14)));
    zf = ((u64)(((rdx) + (r14))) == 0); sf = ((u64)(((rdx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404FEE30_sub_1405526DC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405529B9;
    rcx = (u64)(r14);
    rax = F_14051D378_sub_1405526DC(rcx, rdx, r8, r9);
    L_1405529B9:;
    *(u16*)(rbx - 8) = (u16)(rbp);
    L_1405529BD:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140552BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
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
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552C8B;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552E09;
    rax = (u64)(r8 - 1);
    { u64 _r = (u64)(r8) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552E09;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552C2F;
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140552E09;
    L_140552C2F:;
    rdi = (u64)(u32)(8ULL);
    rbp = (u64)(rsi);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(r8); }
    rbp = (u64)((0 - (rbp)));
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rbp = (u64)(u32)((((u32)(rbp)) & (7ULL)));
    zf = ((u32)((((u32)(rbp)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbp)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdi + 8);
    r15 = (u64)(((r15) + (rbp)));
    zf = ((u64)(((r15) + (rbp))) == 0); sf = ((u64)(((r15) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15 + rdx);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140552D32;
    rax = F_14051D38C_sub_140552BE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552E19_sub_140552BE0(rcx, rdx, r8, r9);
    rbx = (u64)(rax + r15);
    rdi = (u64)((~(rdi)));
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (rdi)));
    zf = ((u64)(((rbx) & (rdi))) == 0); sf = ((u64)(((rbx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) - (rbp)));
    zf = ((u64)(rax) == (u64)(rbp)); cf = ((u64)(rax) < (u64)(rbp)); sf = ((u64)(((rax) - (rbp))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 8) = (u16)(rcx);
    return F_140552E19_sub_140552BE0(rcx, rdx, r8, r9);
    L_140552C8B:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552CA2;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 8));
    rax = F_14051D378_sub_140552BE0(rcx, rdx, r8, r9);
    return F_140552E19_sub_140552BE0(rcx, rdx, r8, r9);
    L_140552CA2:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552E09;
    rax = (u64)(r8 - 1);
    { u64 _r = (u64)(r8) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552E09;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552CC6;
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140552E09;
    L_140552CC6:;
    rdi = (u64)(u32)(8ULL);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(rsi);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(r8); }
    r12 = (u64)((0 - (r12)));
    r15 = (u64)(*(u16*)(rax - 8));
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    rax = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r12 = (u64)(u32)((((u32)(r12)) & (7ULL)));
    zf = ((u32)((((u32)(r12)) & (7ULL))) == 0); sf = ((u32)((((u32)(r12)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14054F710_sub_140552BE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) - (rbp)));
    zf = ((u64)(rax) == (u64)(rbp)); cf = ((u64)(rax) < (u64)(rbp)); sf = ((u64)(((rax) - (rbp))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12 + rdi);
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(r14); }
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(r14 + 8);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rcx);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140552D42;
    L_140552D32:;
    rax = F_140536754_sub_140552BE0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_140552E19_sub_140552BE0(rcx, rdx, r8, r9);
    L_140552D42:;
    rax = (u64)(r12 + r15);
    rdx = (u64)(rdi + 8);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140552D8E;
    rax = F_140536754_sub_140552BE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(r15);
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rax = F_140568F08_sub_140552BE0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552DA3;
    rax = F_140536754_sub_140552BE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x80));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    L_140552D8E:;
    rax = F_14051D38C_sub_140552BE0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552E19_sub_140552BE0(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(1ULL);
    goto L_140552DA6;
    L_140552DA3:;
    r15 = (u64)(rax);
    L_140552DA6:;
    rcx = (u64)(rdi);
    rcx = (u64)((~(rcx)));
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rsp + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140552DC4;
    rax = (u64)(r12 + rbp);
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552DC4;
    rbx = (u64)(rbp);
    return F_140552E19_sub_140552BE0(rcx, rdx, r8, r9);
    L_140552DC4:;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(r14 + r12);
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rsi + 8);
    rdx = (u64)(((rdx) + (r15)));
    zf = ((u64)(((rdx) + (r15))) == 0); sf = ((u64)(((rdx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (rsi)));
    zf = ((u64)(rdi) == (u64)(rsi)); cf = ((u64)(rdi) < (u64)(rsi)); sf = ((u64)(((rdi) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_140552BE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552DFA;
    rcx = (u64)(r15);
    rax = F_14051D378_sub_140552BE0(rcx, rdx, r8, r9);
    L_140552DFA:;
    rax = (u64)(rdi);
    rbx = (u64)(rdi);
    rax = (u64)(((rax) - (r12)));
    zf = ((u64)(rax) == (u64)(r12)); cf = ((u64)(rax) < (u64)(r12)); sf = ((u64)(((rax) - (r12))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 8) = (u16)(r14);
    return F_140552E19_sub_140552BE0(rcx, rdx, r8, r9);
    L_140552E09:;
    rax = F_140536754_sub_140552BE0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    return rax;
}

u64 sub_140552E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r9);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r12 = (u64)(u32)((u32)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552E81;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi - 0x20);
    { u64 _d = (u64)(rsi); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140552E81;
    rax = F_140536754_sub_140552E30(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_140553106_sub_140552E30(rcx, rdx, r8, r9);
    L_140552E81:;
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    r13 = (u64)(rbx);
    r13 = (u64)(((r13) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r13) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r13) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(8ULL);
    rsi = (u64)(((long long)(rsi) * (long long)(r8)));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552EC6_sub_140552E30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 - 8));
    rax = F_14054F710_sub_140552E30(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r12 = (u64)(rbp - 0xf);
    rcx = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_140552EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) { rcx = (u64)(r14); }
    r12 = (u64)(((r12) - (rcx)));
    zf = ((u64)(r12) == (u64)(rcx)); cf = ((u64)(r12) < (u64)(rcx)); sf = ((u64)(((r12) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(r15);
    rcx = (u64)((0 - (rcx)));
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) - (rcx)));
    zf = ((u64)(r12) == (u64)(rcx)); cf = ((u64)(r12) < (u64)(rcx)); sf = ((u64)(((r12) - (rcx))) >> (63)) & 1; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140552F62_sub_140552EB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140552F4A_sub_140552EB0(rcx, rdx, r8, r9);
    rax = (u64)(r14 - 1);
    { u64 _r = (u64)(r14) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140552F4A_sub_140552EB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552EEE;
    { u64 _a = (u64)(r15), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_140552F4A_sub_140552EB0(rcx, rdx, r8, r9);
    L_140552EEE:;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rbp = (u64)(r14); }
    r14 = (u64)(r15);
    r14 = (u64)((0 - (r14)));
    rbp = (u64)((rbp) - 1); zf = ((u64)(rbp) == 0);
    r14 = (u64)(u32)((((u32)(r14)) & (7ULL)));
    zf = ((u32)((((u32)(r14)) & (7ULL))) == 0); sf = ((u32)((((u32)(r14)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(r14 + 8);
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_140552F1F_sub_140552EB0(rcx, rdx, r8, r9);
    rax = F_140536754_sub_140552EB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140552F18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140552F5A;
    rax = F_14051D38C_sub_140552F18(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552F5A;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)((~(rbp)));
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) & (rbp)));
    zf = ((u64)(((rbx) & (rbp))) == 0); sf = ((u64)(((rbx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r15)));
    zf = ((u64)(rbx) == (u64)(r15)); cf = ((u64)(rbx) < (u64)(r15)); sf = ((u64)(((rbx) - (r15))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 8) = (u16)(rcx);
    return F_1405530D3_sub_140552F18(rcx, rdx, r8, r9);
    rax = F_140536754_sub_140552F18(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140552F18(rcx, rdx, r8, r9);
    L_140552F5A:;
    rbx = (u64)(rdi);
    return F_1405530D3_sub_140552F18(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140552F75;
    rcx = (u64)(*(u16*)(r13 - 8));
    rax = F_14051D378_sub_140552F18(rcx, rdx, r8, r9);
    return F_140553100_sub_140552F18(rcx, rdx, r8, r9);
    L_140552F75:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405530F0_sub_140552F18(rcx, rdx, r8, r9);
    rax = (u64)(r14 - 1);
    { u64 _r = (u64)(r14) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405530F0_sub_140552F18(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140552F99;
    { u64 _a = (u64)(r15), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1405530F0_sub_140552F18(rcx, rdx, r8, r9);
    L_140552F99:;
    r13 = (u64)(*(u16*)(r13 - 8));
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    if ((!cf && !zf)) { rbp = (u64)(r14); }
    rcx = (u64)(r13);
    rax = (u64)(((rax) - (r13)));
    zf = ((u64)(rax) == (u64)(r13)); cf = ((u64)(rax) < (u64)(r13)); sf = ((u64)(((rax) - (r13))) >> (63)) & 1; of = 0;
    r14 = (u64)(r15);
    r14 = (u64)((0 - (r14)));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r14 = (u64)(u32)((((u32)(r14)) & (7ULL)));
    zf = ((u32)((((u32)(r14)) & (7ULL))) == 0); sf = ((u32)((((u32)(r14)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)((rbp) - 1); zf = ((u64)(rbp) == 0);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rax = F_14054F710_sub_140552F18(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (u64)(r13);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14 + rbp);
    return rax;
}

u64 sub_140553700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBA9F4));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140553746_sub_140553700(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_140553AD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rcx + 0x88));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140553B01_sub_140553AD4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140553B01_sub_140553AD4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140553F14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x45892045) = (u8)(((*(u8*)(rcx + 0x45892045)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x45892045)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x45892045)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = F_1389AC86B_sub_140553F14(rcx, rdx, r8, r9);
    rax = (u64)(u32)(4ULL);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140553F42_sub_140553F14(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1405545F8_sub_140553F14(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405541DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_140554217_sub_1405541DC(rcx, rdx, r8, r9);
    rax = F_14055553C_sub_1405541DC(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140554217_sub_1405541DC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    return rax;
}

u64 sub_1405543EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 1) = (u8)(((*(u8*)(rcx + 1)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rcx + 1)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 1)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140554578_sub_1405543EC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140554417;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140555584_sub_1405543EC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140554410:;
    rax = F_1405545F8_sub_1405543EC(rcx, rdx, r8, r9);
    return F_1405543D1_sub_1405543EC(rcx, rdx, r8, r9);
    L_140554417:;
    rdx = (u64)(rdi);
    rax = F_140555584_sub_1405543EC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140554435;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B8AF80));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140555584_sub_1405543EC(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    goto L_140554410;
    L_140554435:;
    rcx = (u64)(rdi);
    rax = F_140553D0C_sub_1405543EC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405545F8_sub_1405543EC(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFC8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)((0 - (rdi)));
    rax = (u64)(((rax) - (rax) - (cf ? 1 : 0)));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_140553DDC));
    rax = F_1405554AC_sub_1405543EC(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142B8AF80) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140554487;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14055449C_sub_1405543EC(rcx, rdx, r8, r9);
    L_140554487:;
    rax = F_14055439C_sub_1405543EC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140554554(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1405544E0_sub_140554554(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140554597;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdx - 0x20);
    { u64 _d = (u64)(rbx); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1405545DA_sub_140554554(rcx, rdx, r8, r9);
    L_140554597:;
    rbx = (u64)(((long long)(rbx) * (long long)(r8)));
    rax = (u64)(u32)(1ULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rax); }
    return F_1405545BE_sub_140554554(rcx, rdx, r8, r9);
    rax = F_14055173C_sub_140554554(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1405545DA_sub_140554554(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140568E00_sub_140554554(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1405545BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1405545DA;
    rcx = (u64)(*(u16*)(&g_rip_142CBB130));
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(8ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0028)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405545A9_sub_1405545BC(rcx, rdx, r8, r9);
    return F_1405545E7_sub_1405545BC(rcx, rdx, r8, r9);
    L_1405545DA:;
    rax = F_140536754_sub_1405545BC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405545F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CBB130));
    return rax;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140554634_sub_1405545F0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CBB130));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0030)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055462F_sub_1405545F0(rcx, rdx, r8, r9);
    rax = F_140536754_sub_1405545F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405556FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rcx + 0xb))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rcx + 0xb)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rcx + 0xb)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140554D30_sub_1405556FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140555722;
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    return F_140555739_sub_1405556FC(rcx, rdx, r8, r9);
    L_140555722:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140555B04_sub_1405556FC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140555F54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rcx + 0x13))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rcx + 0x13)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rcx + 0x13)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1426DD700));
    rdx = (u64)((u64)(&g_rip_1426DD708));
    rax = F_140554D30_sub_140555F54(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1426DD728));
    rcx = (u64)(u32)(0x14ULL);
    r8 = (u64)((u64)(&g_rip_1426DD720));
    rdx = (u64)((u64)(&g_rip_1426DD728));
    rax = F_140554D30_sub_140555F54(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1426DD740));
    rcx = (u64)(u32)(0x15ULL);
    r8 = (u64)((u64)(&g_rip_1426DD738));
    rdx = (u64)((u64)(&g_rip_1426DD740));
    rax = F_140554D30_sub_140555F54(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1426DD760));
    rcx = (u64)(u32)(0x16ULL);
    return rax;
}

u64 sub_14055609C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xcULL);
    r8 = (u64)((u64)(&g_rip_1426DD648));
    rdx = (u64)((u64)(&g_rip_1426DD650));
    rax = F_140554D30_sub_14055609C(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140556128_sub_14055609C(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1426DD6B8));
    rcx = (u64)(u32)(0x10ULL);
    r8 = (u64)((u64)(&g_rip_1426DD6B0));
    rdx = (u64)((u64)(&g_rip_1426DD6B8));
    rax = F_140554D30_sub_14055609C(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_1405560DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140556128_sub_1405560DC(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140556124_sub_1405560DC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (rcx)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(rcx + 0xc);
    rdx = (u64)(u32)(rcx + 1);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1405561A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x3b24245c) = (u8)(((*(u8*)(rcx + 0x3b24245c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3b24245c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3b24245c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x27641e7ULL) - (cf ? 1 : 0)));
    if (zf) return F_140556220_sub_1405561A4(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rbx)));
    rax = (u64)(*(u16*)(&g_rip_142CBA3A0));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405561C8;
    return F_14055621C_sub_1405561A4(rcx, rdx, r8, r9);
    L_1405561C8:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x14));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405561EB;
    rcx = (u64)(*(u16*)(&g_rip_142CBA3A0));
    rcx = (u64)(*(u16*)(rcx + rdi*8));
    rax = F_14053952C_sub_1405561A4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405561EB;
    *(u16*)(rsp + 0x20) = (u16)((*(u16*)(rsp + 0x20)) + 1); zf = ((u16)(*(u16*)(rsp + 0x20)) == 0);
    L_1405561EB:;
    rax = (u64)(*(u16*)(&g_rip_142CBA3A0));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CBA3A0));
    rcx = (u64)(*(u16*)(rcx + rdi*8));
    rax = F_1405545F8_sub_1405561A4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CBA3A0));
    return rax;
}

u64 sub_1405563D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rax - 0x7fc720b4))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rax - 0x7fc720b4)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rax - 0x7fc720b4)))) >> (7)) & 1; cf = 0; of = 0;
    return F_14055646A_sub_1405563D0(rcx, rdx, r8, r9);
    *(u8*)(rdi + rbx*8 + 0x38) = (u8)(0x81ULL);
    rcx = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405563FC;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405563F5;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(0xfffffff4ULL);
    goto L_140556401;
    L_1405563F5:;
    rcx = (u64)(u32)(0xfffffff5ULL);
    goto L_140556401;
    L_1405563FC:;
    rcx = (u64)(u32)(0xfffffff6ULL);
    L_140556401:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0420)))(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    rcx = (u64)(rax + 1);
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14055641F;
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0658)))(rcx, rdx, r8, r9);
    goto L_140556421;
    L_14055641F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140556421:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140556445;
    rcx = (u64)(u32)((u8)(rax));
    *(u16*)(rdi + rbx*8 + 0x28) = (u16)(rbp);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140556439;
    *(u8*)(rdi + rbx*8 + 0x38) = (u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (0x40ULL)));
    zf = ((u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (0x40ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_14055646A_sub_1405563D0(rcx, rdx, r8, r9);
    L_140556439:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14055646A_sub_1405563D0(rcx, rdx, r8, r9);
    *(u8*)(rdi + rbx*8 + 0x38) = (u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (8ULL)));
    zf = ((u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (8ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_14055646A_sub_1405563D0(rcx, rdx, r8, r9);
    L_140556445:;
    *(u8*)(rdi + rbx*8 + 0x38) = (u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (0x40ULL)));
    zf = ((u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (0x40ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + rbx*8 + 0x38)) | (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140556448(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax + 0x48)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdi + rbx*8 + 0x28) = (u16)(0xfffffffeULL);
    rax = (u64)(*(u16*)(&g_rip_142CBA3A0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055646A;
    rax = (u64)(*(u16*)(r14 + rax));
    *(u16*)(rax + 0x18) = (u16)(0xfffffffeULL);
    L_14055646A:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1405563A6_sub_140556448(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055663C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return F_140556701_sub_14055663C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi));
    rdx = (u64)(rsp + 0x38);
    rax = F_1405385F8_sub_14055663C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1405566B2_sub_14055663C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_14055669E_sub_14055663C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_14055669E_sub_14055663C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rax = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140556B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0xc0));
    *(u8*)(rsp + 0x30) = (u8)((u8)(r14));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140556DF0_sub_140556B20(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140556B49;
    *(u8*)(rbx) = (u8)((u8)(r14));
    return F_140556DBD_sub_140556B20(rcx, rdx, r8, r9);
    L_140556B49:;
    rdx = (u64)(u32)(0x65ULL);
    rcx = (u64)(rbx);
    rax = F_1404FF4A8_sub_140556B20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140556DBA_sub_140556B20(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0xd0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (1ULL)));
    zf = ((u8)((((u8)(rcx)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (5ULL)));
    zf = ((u8)((((u8)(rcx)) << (5ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x50ULL)));
    zf = ((u8)((((u8)(rcx)) + (0x50ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rcx));
    *(u8*)(rax + 3) = (u8)((u8)(r14));
    return F_140556DBA_sub_140556B20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x2dULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140556B8C;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(*(u16*)(r15));
    L_140556B8C:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0xd0));
    return rax;
}

u64 sub_140556B94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(rbx + 1);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (1ULL)));
    zf = ((u8)((((u8)(rax)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0x3ffULL);
    r13 = (u64)(u32)((u8)(rax));
    r9 = (u64)(u32)(0x30ULL);
    rsi = (u64)(u32)((u32)(r13));
    rax = (u64)(0x7ff0000000000000ULL);
    rsi = (u64)(u32)((((u32)(rsi)) << (5ULL)));
    zf = ((u32)((((u32)(rsi)) << (5ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(0xfffffffffffffULL);
    rsi = (u64)(u32)((((u32)(rsi)) + (7ULL)));
    zf = ((u32)((((u32)(rsi)) + (7ULL))) == 0); sf = ((u32)((((u32)(rsi)) + (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140556BE3;
    *(u8*)(rbx) = (u8)((u8)(r9));
    rax = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) & (r10)));
    zf = ((u64)(((rax) & (r10))) == 0); sf = ((u64)(((rax) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((0 - (rax)));
    r12 = (u64)(((r12) - (r12) - (cf ? 1 : 0)));
    r12 = (u64)(u32)((((u32)(r12)) & (0x3feULL)));
    zf = ((u32)((((u32)(r12)) & (0x3feULL))) == 0); sf = ((u32)((((u32)(r12)) & (0x3feULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140556BE6;
    L_140556BE3:;
    *(u8*)(rbx) = (u8)(0x31ULL);
    L_140556BE6:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rbp + 1);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140556BF4;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    goto L_140556C05;
    L_140556BF4:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rax + 0xf8));
    rax = (u64)(*(u16*)(rcx));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax));
    L_140556C05:;
    *(u8*)(rbp) = (u8)((u8)(rax));
    { u16 _r = (u16)(*(u16*)(r15)) & (u16)(r10); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((cf || zf)) goto L_140556CA2;
    r8 = (u64)(u32)((u16)(r9));
    rdx = (u64)(0xf000000000000ULL);
    L_140556C1F:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140556C52;
    rax = (u64)(*(u16*)(r15));
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(r8));
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r10)));
    zf = ((u64)(((rax) & (r10))) == 0); sf = ((u64)(((rax) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(r9))));
    zf = ((u16)((((u16)(rax)) + ((u16)(r9)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140556C3F;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(rsi))));
    zf = ((u16)((((u16)(rax)) + ((u16)(rsi)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    L_140556C3F:;
    *(u8*)(r14) = (u8)((u8)(rax));
    rdi = (u64)(u32)(((u32)(rdi)) - 1); zf = ((u32)((u32)(rdi)) == 0);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    rdx = (u64)(((rdx) >> (4ULL)));
    zf = ((u64)(((rdx) >> (4ULL))) == 0); sf = ((u64)(((rdx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) + ((u64)(long long)(-4LL))));
    zf = ((u16)((((u16)(r8)) + ((u64)(long long)(-4LL)))) == 0); sf = ((u16)((((u16)(r8)) + ((u64)(long long)(-4LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!sf) goto L_140556C1F;
    L_140556C52:;
    { u16 _r = (u16)((u16)(r8)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (sf) goto L_140556CA2;
    r9 = (u64)(u32)(*(u16*)(rsp + 0xe8));
    rcx = (u64)(r15);
    rax = F_1405574F0_sub_140556B94(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x30ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140556CA2;
    rcx = (u64)(r14 - 1);
    L_140556C76:;
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rcx));
    rax = (u64)(u32)(rdx - 0x46);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140556C87;
    *(u8*)(rcx) = (u8)((u8)(r9));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    goto L_140556C76;
    L_140556C87:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140556C9F;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0x39ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140556C97;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) + (0x3aULL)));
    zf = ((u8)((((u8)(rsi)) + (0x3aULL))) == 0); sf = ((u8)((((u8)(rsi)) + (0x3aULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140556C9A;
    L_140556C97:;
    rsi = (u64)(u32)(rdx + 1);
    L_140556C9A:;
    *(u8*)(rcx) = (u8)((u8)(rsi));
    goto L_140556CA2;
    L_140556C9F:;
    *(u8*)(rcx - 1) = (u8)((*(u8*)(rcx - 1)) + 1); zf = ((u8)(*(u8*)(rcx - 1)) == 0);
    L_140556CA2:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140556CBB;
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(r9));
    rcx = (u64)(r14);
    rbx = (u64)(u32)((u32)(rdi));
    rax = F_1404FF610_sub_140556B94(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140556CBB:;
    { u8 _a = (u8)(*(u8*)(rbp)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rbp = (u64)(r14); }
    r13 = (r13 & ~0xFFULL) | (u8)((((u8)(r13)) << (5ULL)));
    zf = ((u8)((((u8)(r13)) << (5ULL))) == 0); sf = ((u8)((((u8)(r13)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (r13 & ~0xFFULL) | (u8)((((u8)(r13)) + (0x50ULL)));
    zf = ((u8)((((u8)(r13)) + (0x50ULL))) == 0); sf = ((u8)((((u8)(r13)) + (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp) = (u8)((u8)(r13));
    r9 = (u64)(rbp + 2);
    rax = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x7ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x7ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) - (r12)));
    zf = ((u64)(rcx) == (u64)(r12)); cf = ((u64)(rcx) < (u64)(r12)); sf = ((u64)(((rcx) - (r12))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    if (!sf) goto L_140556CEE;
    rcx = (u64)(r12);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    L_140556CEE:;
    rax = (u64)(u32)(0x2bULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(r9);
    rdx = (u64)(u32)(rax + 2);
    if (sf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u8*)(rbp + 1) = (u8)((u8)(rax));
    *(u8*)(r9) = (u8)(0x30ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(0x3e8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_140556D41_sub_140556B94(rcx, rdx, r8, r9);
    rax = (u64)(0x20c49ba5e353f7cfULL);
    r8 = (u64)(r9 + 1);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140556D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_140556DB0_sub_140556D80(rcx, rdx, r8, r9);
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140557170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(rcx);
    rcx = (u64)(rax - 0x28);
    r14 = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    rax = F_14050E768_sub_140557170(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)((long long)(short)(*(u16*)(r14 + 4)));
    if (zf) goto L_1405571C5;
    rax = (u64)(u32)(rcx - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405571C5;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rax - 1) = (u16)(0x30ULL);
    L_1405571C5:;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405571D1;
    *(u8*)(rbx) = (u8)(0x2dULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_1405571D1:;
    rax = (u64)((long long)(short)(*(u16*)(r14 + 4)));
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_140557226_sub_140557170(rcx, rdx, r8, r9);
    if (!zf) goto L_1405571EC;
    rax = (u64)(*(u16*)(r14 + 8));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405571EC;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1405571EE;
    L_1405571EC:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405571EE:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1405574C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405574EB;
    r8 = (u64)(((r8) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r8) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r8) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405574D0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405574D0;
    rcx = (u64)((long long)(i32)((u32)(r9)));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rax = F_1404FEE30_sub_1405574C0(rcx, rdx, r8, r9);
    L_1405574EB:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    r12 = (u64)(0xfffffffffffffULL);
    rbx = (u64)(((rbx) & (rdx)));
    zf = ((u64)(((rbx) & (rdx))) == 0); sf = ((u64)(((rbx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((long long)(short)((u16)(r8)));
    rbx = (u64)(((rbx) & (r12)));
    zf = ((u64)(((rbx) & (r12))) == 0); sf = ((u64)(((rbx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(u32)((u32)(r14));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rdx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140557544;
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    return F_1405575E7_sub_1405574C0(rcx, rdx, r8, r9);
    L_140557544:;
    rax = F_14055C2C0_sub_1405574C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405575BF_sub_1405574C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)((u32)(r14));
    rax = (u64)(r8);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14055756C;
    rdx = (u64)(u32)(1ULL);
    return F_1405575BB_sub_1405574C0(rcx, rdx, r8, r9);
    L_14055756C:;
    if (!cf) return F_140557573_sub_1405574C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405576D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1405576DF;
    rcx = (u64)(r8);
    goto L_1405576F3;
    L_1405576DF:;
    rax = (u64)(rdx);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((0 - (rax)));
    rcx = (u64)(((rcx) - (rcx) - (cf ? 1 : 0)));
    rcx = (u64)(((rcx) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405576F3:;
    rdx = (u64)(((rdx) >> (0x3fULL)));
    zf = ((u64)(((rdx) >> (0x3fULL))) == 0); sf = ((u64)(((rdx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + 4);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140557705;
    *(u8*)(rbx) = (u8)(0ULL);
    goto L_14055776A;
    L_140557705:;
    r10 = (u64)(((r10) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r10) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r10) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055771E;
    *(u8*)(rbx) = (u8)(0x2dULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rbx) = (u8)(0ULL);
    { u64 _a = (u64)(rdi), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14055771E;
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    L_14055771E:;
    rdx = (u64)(u32)((u8)(r11));
    r9 = (u64)((u64)(&g_rip_1426DD8E0));
    rdx = (u64)(u32)((((u32)(rdx)) ^ (1ULL)));
    zf = ((u32)((((u32)(rdx)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(r9 + rax*8));
    L_140557737:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + r10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140557737;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((cf || zf) ? 1 : 0));
    r8 = (u64)(u32)(rdx + rax);
    rdx = (u64)(rdi);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r9 + r8*8));
    rax = F_1405387A4_sub_1405576D8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140557927_sub_1405576D8(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055776A:;
    rax = (u64)(u32)((u32)(r8));
    return F_14055790C_sub_1405576D8(rcx, rdx, r8, r9);
    rdx = (u64)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & (0x20ULL)));
    zf = ((u8)((((u8)(r8)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(r8)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (4ULL)));
    zf = ((u64)(((rdx) >> (4ULL))) == 0); sf = ((u64)(((rdx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((0 - ((u8)(r8))));
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rbp)) - (cf ? 1 : 0)));
    rbp = (u64)(u32)((((u32)(rbp)) & (*(u16*)(rsp + 0xb8))));
    zf = ((u32)((((u32)(rbp)) & (*(u16*)(rsp + 0xb8)))) == 0); sf = ((u32)((((u32)(rbp)) & (*(u16*)(rsp + 0xb8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x41ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x41ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x41ULL)); sf = ((u32)((((u32)(rcx)) - (0x41ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1405578D1_sub_1405576D8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (4ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(4ULL)); cf = ((u32)((u32)(rcx)) < (u32)(4ULL)); sf = ((u32)((((u32)(rcx)) - (4ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_140557894_sub_1405576D8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405577FE;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405577C2;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x1aULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x1aULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x1aULL)); sf = ((u32)((((u32)(rcx)) - (0x1aULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1405578D1_sub_1405576D8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (4ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(4ULL)); cf = ((u32)((u32)(rcx)) < (u32)(4ULL)); sf = ((u32)((((u32)(rcx)) - (4ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_140557894_sub_1405576D8(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405577FE;
    L_1405577C2:;
    rax = (u64)(*(u16*)(rsp + 0xb0));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsi);
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x30) = (u8)((u8)(r11));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r10);
    rax = F_1405572D8_sub_1405576D8(rcx, rdx, r8, r9);
    return F_14055790C_sub_1405576D8(rcx, rdx, r8, r9);
    L_1405577FE:;
    r14 = (u64)(u32)(*(u16*)(rsp + 0xa0));
    r8 = (u64)(rsp + 0x50);
    rcx = (u64)(*(u16*)(rsi));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    return rax;
}

u64 sub_140557940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) + ((u64)(long long)(-2LL))));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) + ((u64)(long long)(-2LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!sf) goto L_14055794E;
    rcx = (u64)(u32)((u16)(rcx));
    return F_14055ED9C_sub_140557940(rcx, rdx, r8, r9);
    L_14055794E:;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rax) = (u16)((u16)(rcx));
    rax = (u64)(u32)((u16)(rcx));
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rdx)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u16)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405579A6;
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) + ((u64)(long long)(-2LL))));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) + ((u64)(long long)(-2LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (sf) return F_140557AA1_sub_140557940(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rax) = (u16)((u16)(rsi));
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rdx)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_140557AB4_sub_140557940(rcx, rdx, r8, r9);
    L_1405579A6:;
    rcx = (u64)(rdi);
    rax = F_140556510_sub_140557940(rcx, rdx, r8, r9);
    rbp = (u64)((u64)(&g_rip_142B8B100));
    r14 = (u64)((u64)(&g_rip_142CBABD0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405579F6;
    rcx = (u64)(rdi);
    rax = F_140556510_sub_140557940(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405579F6;
    rcx = (u64)(rdi);
    rax = F_140556510_sub_140557940(rcx, rdx, r8, r9);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(rdi);
    rbx = (u64)(((long long)(rbx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140556510_sub_140557940(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(r14 + rbx*8));
    rdx = (u64)(rax + rcx*8);
    goto L_1405579F9;
    L_1405579F6:;
    rdx = (u64)(rbp);
    L_1405579F9:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx + 0x39));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) return F_140557A98_sub_140557940(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140557FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x138));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x58) = (u16)(rcx);
    rdi = (u64)(rcx);
    *(u16*)(r11 - 0x50) = (u16)(rbx);
    r13 = (u64)(u32)((u32)(rbx));
    r14 = (u64)(u32)((u32)(rbx));
    rbp = (u64)(u32)((u32)(rbx));
    r12 = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055858F_sub_140557FC0(rcx, rdx, r8, r9);
    r15 = (u64)(rcx + 0xc);
    return rax;
}

u64 sub_140558008(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)((u32)(rbx));
    rsi = (u64)(u32)(rbx + 1);
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140558034;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r9 = (u64)(u32)(0x1004ULL);
    rcx = (u64)(r11 - 0x58);
    rax = F_14056BA98_sub_140558008(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055855F_sub_140558008(rcx, rdx, r8, r9);
    L_140558034:;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rsi);
    rax = F_140554578_sub_140558008(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = F_1405545F8_sub_140558008(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0x180ULL);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_140554578_sub_140558008(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(rax);
    rax = F_1405545F8_sub_140558008(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_140554578_sub_140558008(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    rax = F_1405545F8_sub_140558008(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_140554578_sub_140558008(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rax);
    rax = F_1405545F8_sub_140558008(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(u32)(0x101ULL);
    rax = F_140554578_sub_140558008(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rax);
    rax = F_1405545F8_sub_140558008(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055855F_sub_140558008(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055855F_sub_140558008(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055855F_sub_140558008(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055855F_sub_140558008(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1405580D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14055855F_sub_1405580D0(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    rax = (u64)(u32)((u32)(rbx));
    L_1405580DB:;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1405580DB;
    rcx = (u64)(u32)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x80);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05B8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055855F_sub_1405580D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x80)), _b = (u16)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14055825C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_140558310_sub_14055825C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(0xfde9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405582BC;
    r9 = (u64)(r14);
    r8 = (u64)(rbp + 0x100);
    r9 = (u64)(((r9) - (rbp)));
    zf = ((u64)(r9) == (u64)(rbp)); cf = ((u64)(r9) < (u64)(rbp)); sf = ((u64)(((r9) - (rbp))) >> (63)) & 1; of = 0;
    r10 = (u64)(r13 + 0x200);
    rdx = (u64)(u32)(0x80ULL);
    r11 = (u64)(u32)(0x8000ULL);
    L_14055828E:;
    rax = (u64)(u32)(rdx - 0xc2);
    rcx = (u64)(u32)((u32)(r11));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rcx = (rcx & ~0xFFFFULL) | (u16)((u16)(rbx)); }
    *(u16*)(r10) = (u16)((u16)(rcx));
    r10 = (u64)(r10 + 2);
    *(u8*)(r9 + r8) = (u8)((u8)(rdx));
    *(u8*)(r8) = (u8)((u8)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rsi)));
    zf = ((u64)(((r8) + (rsi))) == 0); sf = ((u64)(((r8) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14055828E;
    return F_140558310_sub_14055825C(rcx, rdx, r8, r9);
    L_1405582BC:;
    rdx = (u64)(rsp + 0x86);
    { u8 _a = (u8)(*(u8*)(rsp + 0x86)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140558310_sub_14055825C(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0x8000ULL);
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1405582D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_140558308_sub_1405582D8(rcx, rdx, r8, r9);
    L_1405582E3:;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    *(u16*)(r13 + rax*2 + 0x100) = (u16)((u16)(r11));
    *(u8*)(rax + r14 + 0x80) = (u8)((u8)(rcx));
    *(u8*)(rax + rbp + 0x80) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1405582E3;
    return rax;
}

u64 sub_140558308(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1405582D3_sub_140558308(rcx, rdx, r8, r9);
    rcx = (u64)(r13 + 0x200);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(r13) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 0x70));
    *(u16*)(r13 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    return rax;
}

u64 sub_140558A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x16ULL);
    rcx = (u64)(rbp - 0x10);
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = (u64)(r14 + 0x78);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(r9 - 0x14);
    rax = F_14056BA98_sub_140558A10(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x17ULL);
    rcx = (u64)(rbp - 0x10);
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = (u64)(r14 + 0x80);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(r9 - 0x15);
    rax = F_14056BA98_sub_140558A10(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbp - 0x10);
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = (u64)(r14 + 0x88);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(r9 - 0x4e);
    rax = F_14056BA98_sub_140558A10(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r14 + 0x90);
    r9 = (u64)(u32)(0x51ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rdi);
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(u32)(r9 - 0x4f);
    rax = F_14056BA98_sub_140558A10(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_140558ACD;
    rcx = (u64)(r14);
    rax = F_140558610_sub_140558A10(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1405545F8_sub_140558A10(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    rax = F_1405545F8_sub_140558A10(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    rax = F_1405545F8_sub_140558A10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return F_140558C30_sub_140558A10(rcx, rdx, r8, r9);
    L_140558ACD:;
    rdx = (u64)(*(u16*)(r13));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140558B7F_sub_140558A10(rcx, rdx, r8, r9);
    L_140558ADB:;
    rcx = (u64)(u32)(rax - 0x30);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140558AF9;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    L_140558AE5:;
    r13 = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) + (r13)));
    zf = ((u64)(((rdx) + (r13))) == 0); sf = ((u64)(((rdx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    L_140558AEE:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140558ADB;
    return F_140558B85_sub_140558A10(rcx, rdx, r8, r9);
    L_140558AF9:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140558AE5;
    r8 = (u64)(rdx);
    L_140558B00:;
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(r8 + 1));
    *(u8*)(r8) = (u8)((u8)(rcx));
    r8 = (u64)(r8 + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140558B00;
    r13 = (u64)(u32)(1ULL);
    goto L_140558AEE;
    rax = (u64)((u64)(&g_rip_142B8B6A0));
    return rax;
}

u64 sub_1405599B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404FF610_sub_1405599B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140559AA4_sub_1405599B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1405599F8_sub_1405599B0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x80));
    return rax;
}

u64 sub_14055A12C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055A182_sub_14055A12C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    xmm[0] = (u64)(*(u16*)(rax));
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
    return rax;
}

u64 sub_14055A30C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2076281ULL) + (cf ? 1 : 0)));
    rbx = (u64)(u32)((u32)(rax));
    goto L_14055A332;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-4LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055A332;
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(&g_rip_142CBB010) = (u16)(1ULL);
    rbx = (u64)(u32)(*(u16*)(rax + 0xc));
    L_14055A332:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14055A345;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x3a8) = (u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14055A345:;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14055A6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055A6DD;
    rax = F_14051DC60_sub_14055A6D0(rcx, rdx, r8, r9);
    L_14055A6DD:;
    rax = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x88));
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055A710;
    rax = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x88));
    rax = (u64)((u64)(&g_rip_142B8B160));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14055A710;
    rax = F_1405545F8_sub_14055A6D0(rcx, rdx, r8, r9);
    L_14055A710:;
    *(u16*)(rbx) = (u16)(1ULL);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x88) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(u32)(*(u16*)(rax + 0x3a8));
    { u16 _r = (u16)(*(u16*)(&g_rip_142B8B748)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055A6BC_sub_14055A6D0(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x30);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    r9 = (u64)(rbp - 0x1c);
    rax = (u64)(rbp + 0x38);
    *(u16*)(rbp - 8) = (u16)(rax);
    r8 = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_14055ABF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) | (0x104ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x104ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) | (0x104ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0x55ULL);
    rax = F_140555844_sub_14055ABF0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_14055AC5F_sub_14055ABF0(rcx, rdx, r8, r9);
    r9 = (u64)(((r9) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r9) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r9) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x30);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u16 _a = (u16)(*(u16*)(rax + r9*2)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14055AFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) + ((u8)(rax)) + (cf ? 1 : 0)));
    if (!zf) return F_14055AF66_sub_14055AFF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14055B2D4_sub_14055AFF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055AF66_sub_14055AFF0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rdi);
    L_14055B010:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u16 _a = (u16)(*(u16*)(rsi + r9*2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055B010;
    return F_14055AF49_sub_14055AFF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x14)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055B0A3_sub_14055AFF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    L_14055B02A:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u16 _a = (u16)(*(u16*)(rdx + rcx*2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055B02A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rbx + 0x14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14055B0A3_sub_14055AFF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14055B2D4_sub_14055AFF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055B087;
    r9 = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055B075;
    rdx = (u64)(u32)(*(u16*)(r9));
    L_14055B056:;
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx - 0x41);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14055B06D;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - (0x61ULL)));
    zf = ((u16)((u16)(rdx)) == (u16)(0x61ULL)); cf = ((u16)((u16)(rdx)) < (u16)(0x61ULL)); sf = ((u16)((((u16)(rdx)) - (0x61ULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14055B075;
    L_14055B06D:;
    rdx = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    goto L_14055B056;
    L_14055B075:;
    rax = (u64)(rdi);
    L_14055B078:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(r9 + rax*2)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055B078;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14055B0D2_sub_14055AFF0(rcx, rdx, r8, r9);
    L_14055B087:;
    cf = ((u16)(*(u16*)(rbx + 0x10)) >> ((8ULL) & 15)) & 1;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL << ((8ULL) & 15))));
    rcx = (u64)(rbx + 0x258);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14055B51C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055B679_sub_14055B51C(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x100);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055B541;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055B541;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0598)))(rcx, rdx, r8, r9);
    goto L_14055B549;
    L_14055B541:;
    rdx = (u64)(rbx);
    rax = F_14055B208_sub_14055B51C(rcx, rdx, r8, r9);
    L_14055B549:;
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055B679_sub_14055B51C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xfde8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14055B679_sub_14055B51C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05A0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055B679_sub_14055B51C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055B577;
    *(u16*)(r14) = (u16)((u32)(rbx));
    L_14055B577:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055B672_sub_14055B51C(rcx, rdx, r8, r9);
    rsi = (u64)(rbp + 0x120);
    r9 = (u64)(((r9) | (0xffffffffffffffffULL)));
    zf = ((u64)(((r9) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((r9) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u16)(r12));
    L_14055B58F:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u16 _a = (u16)(*(u16*)(r15 + r9*2)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055B58F;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    r8 = (u64)(r15);
    rdx = (u64)(u32)(0x55ULL);
    rcx = (u64)(rsi);
    rax = F_140559798_sub_14055B51C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055B69A_sub_14055B51C(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(rax + 0x40);
    r8 = (u64)(rbp);
    rdx = (u64)(u32)(0x1001ULL);
    rcx = (u64)(rsi);
    rax = F_1405556CC_sub_14055B51C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055B679_sub_14055B51C(rcx, rdx, r8, r9);
    rdi = (u64)(rbp + 0x80);
    r9 = (u64)(u32)(0x40ULL);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0x1002ULL);
    rcx = (u64)(rsi);
    rax = F_1405556CC_sub_14055B51C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055B679_sub_14055B51C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x5fULL);
    rcx = (u64)(rdi);
    rax = F_1404FFDD8_sub_14055B51C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055B617_sub_14055B51C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055BAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (*(u8*)(rbx + 0x5f8902c9))));
    zf = ((u8)((((u8)(rax)) & (*(u8*)(rbx + 0x5f8902c9)))) == 0); sf = ((u8)((((u8)(rax)) & (*(u8*)(rbx + 0x5f8902c9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x3a74b7f1) = (u8)(((*(u8*)(rcx - 0x3a74b7f1)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x3a74b7f1)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x3a74b7f1)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    L_14055BABF:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(rcx + rax*2)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055BABF;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rsi + 0x14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055BAFB;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    goto L_14055BAFB;
    rax = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BAFB;
    rdx = (u64)(u32)((u32)(r14));
    rax = (u64)((u64)(&g_rip_1426DF1B8));
    L_14055BAE3:;
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055BAFB;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14055BAE3;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rbx));
    *(u16*)(rdi) = (u16)((u32)(rcx));
    L_14055BAFB:;
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(u32)(0x300ULL);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14055BBBA_sub_14055BAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r9 = (u64)(u32)(0x78ULL);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffff002ULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffff002ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffff002ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x1001ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x1001ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x1001ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05E0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055BBC6_sub_14055BAB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rsp + 0x20);
    rax = F_14054049C_sub_14055BAB0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055BB80;
    rax = (u64)(u32)(*(u16*)(rdi));
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((9ULL) & 31))));
    *(u16*)(rdi) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055BB61;
    L_14055BB59:;
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((8ULL) & 31))));
    *(u16*)(rdi) = (u16)((u32)(rax));
    return F_14055BBB1_sub_14055BAB0(rcx, rdx, r8, r9);
    L_14055BB61:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x14)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055BB59;
    rcx = (u64)(*(u16*)(rsi));
    L_14055BB6A:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u16 _a = (u16)(*(u16*)(rcx + rbp*2)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055BB6A;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rsi + 0x14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14055BB59;
    rdx = (u64)(u32)(1ULL);
    return F_14055BB9F_sub_14055BAB0(rcx, rdx, r8, r9);
    L_14055BB80:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14055BBBA_sub_14055BAB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x14)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055BBBA_sub_14055BAB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rsp + 0x20);
    rax = F_14054049C_sub_14055BAB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055BFF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx + 0x48) = (u8)(((*(u8*)(rbx + rcx + 0x48)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx + rcx + 0x48)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx + 0x48)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbp - 0x20);
    rax = F_14055B81C_sub_14055BFF8(rcx, rdx, r8, r9);
    goto L_14055C00F;
    rcx = (u64)(rbp - 0x20);
    rax = F_14055B8EC_sub_14055BFF8(rcx, rdx, r8, r9);
    L_14055C00F:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x20)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055C0D6;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1426DE5F0));
    r8 = (u64)(rsi + 0x98);
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)((u64)(&g_rip_1426DE1E0));
    rax = F_14055BED0_sub_14055BFF8(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055C0CC;
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055C055;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055C055;
    rcx = (u64)(rbp - 0x20);
    rax = F_14055B81C_sub_14055BFF8(rcx, rdx, r8, r9);
    goto L_14055C0CC;
    L_14055C055:;
    rcx = (u64)(rbp - 0x20);
    rax = F_14055B8EC_sub_14055BFF8(rcx, rdx, r8, r9);
    goto L_14055C0CC;
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055C0B9;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055C0B9;
    rax = F_140554220_sub_14055BFF8(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(((rcx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rcx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rcx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0xa0));
    L_14055C081:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u16 _a = (u16)(*(u16*)(rax + rcx*2)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055C081;
    { u64 _a = (u64)(rcx), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)((u64)(&g_rip_14055B6B0));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rdx + 0xb4) = (u16)((u32)(rax));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05C8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x20)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055C0CC;
    *(u16*)(rbp - 0x20) = (u16)((u32)(r12));
    goto L_14055C0CC;
    L_14055C0B9:;
    *(u16*)(rbp - 0x20) = (u16)(0x104ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05D0)))(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rax));
    L_14055C0CC:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x20)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055C1B1_sub_14055BFF8(rcx, rdx, r8, r9);
    L_14055C0D6:;
    rax = (u64)(r14 + 0x100);
    r14 = (u64)((0 - (r14)));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(((rcx) - (rcx) - (cf ? 1 : 0)));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14055BD50_sub_14055BFF8(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055C1B1_sub_14055BFF8(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05A0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055C6D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14055C7A8_sub_14055C6D4(rcx, rdx, r8, r9);
    if ((cf || zf)) return F_14055C7E7_sub_14055C6D4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_14055C78F_sub_14055C6D4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14055C767_sub_14055C6D4(rcx, rdx, r8, r9);
    if ((cf || zf)) return F_14055C7E7_sub_14055C6D4(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14055C73F;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14055C7E7_sub_14055C6D4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r9 = (u64)(u32)(rax + 1);
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(0x22ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x11ULL);
    return F_14055C7CB_sub_14055C6D4(rcx, rdx, r8, r9);
    L_14055C73F:;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(0x22ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x12ULL);
    return rax;
}

u64 sub_14055CAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14055CADB;
    rax = (u64)(r8);
    L_14055CADB:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_14055CAD0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rsi = (u64)(rsp + 0x50);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055CCC3_sub_14055CAD0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0xccccULL);
    goto L_14055CB13;
    rcx = (u64)(rdx);
    rax = F_140556538_sub_14055CAD0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055CB1B;
    *(u16*)(rax) = (u16)(0xddddULL);
    L_14055CB13:;
    rsi = (u64)(((rsi) + (0x10ULL)));
    zf = ((u64)(((rsi) + (0x10ULL))) == 0); sf = ((u64)(((rsi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14055CB1B;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055CB1B:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055CCC3_sub_14055CAD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(r14));
    rax = F_140559AA4_sub_14055CAD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055CCC3_sub_14055CAD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r13));
    r15 = (u64)(*(u16*)(rbp));
    *(u16*)(rsp + 0x28) = (u16)(((*(u16*)(rsp + 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140555A28_sub_14055CAD0(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055CCC3_sub_14055CAD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x400ULL);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055CBE2;
    rax = (u64)(u32)(*(u16*)(rbp + 0x70));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14055CCC5_sub_14055CAD0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) return F_14055CCC3_sub_14055CAD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(r15);
    rax = (u64)(*(u16*)(rbp + 0x68));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140555A28_sub_14055CAD0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055CCC5_sub_14055CAD0(rcx, rdx, r8, r9);
    return F_14055CCC3_sub_14055CAD0(rcx, rdx, r8, r9);
    L_14055CBE2:;
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(((rcx) - (rcx) - (cf ? 1 : 0)));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14055D730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsp);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055D762;
    rax = F_140536754_sub_14055D730(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14055D730(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14055D762:;
    rax = F_14050EFD4_sub_14055D730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055D817_sub_14055D730(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140556510_sub_14055D730(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(u32)(r8 + 2);
    return rax;
}

u64 sub_14055DA64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(u32)(*(u16*)(rbx + 6));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14055DA91;
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rsi)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rsi)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x800fULL);
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) << (4ULL)));
    zf = ((u16)((((u16)(rsi)) << (4ULL))) == 0); sf = ((u16)((((u16)(rsi)) << (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) & ((u16)(rax))));
    zf = ((u16)((((u16)(r11)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r11)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) | ((u16)(r11))));
    zf = ((u16)((((u16)(rsi)) | ((u16)(r11)))) == 0); sf = ((u16)((((u16)(rsi)) | ((u16)(r11)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 6) = (u16)((u16)(rsi));
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14055DC16_sub_14055DA64(rcx, rdx, r8, r9);
    L_14055DA91:;
    r15 = (u64)(u32)((u16)(r11));
    rbp = (u64)(u32)(rsi - 1);
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) & (0xfULL)));
    zf = ((u16)((((u16)(r11)) & (0xfULL))) == 0); sf = ((u16)((((u16)(r11)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(0x8000ULL);
    r12 = (u64)(u32)(0x10ULL);
    r15 = (r15 & ~0xFFFFULL) | (u16)((((u16)(r15)) & ((u16)(r13))));
    zf = ((u16)((((u16)(r15)) & ((u16)(r13)))) == 0); sf = ((u16)((((u16)(r15)) & ((u16)(r13)))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) | ((u16)(r12))));
    zf = ((u16)((((u16)(r11)) | ((u16)(r12)))) == 0); sf = ((u16)((((u16)(r11)) | ((u16)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u64)(long long)(-0x35LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_14055DC08_sub_14055DA64(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) return F_14055DC08_sub_14055DA64(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055DAC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(r12 - 0xf);
    r14 = (u64)(u32)((u16)(rdi));
    { u16 _a = (u16)((u16)(rbp)), _b = (u16)((u64)(long long)(-0x10LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_14055DB2C_sub_14055DAC4(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (u64)(u32)(0xfff0ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 2));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rbp))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rbp))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rbp))); sf = ((u16)((((u16)(rax)) - ((u16)(rbp)))) >> (15)) & 1; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (4ULL)));
    zf = ((u16)((((u16)(rax)) >> (4ULL))) == 0); sf = ((u16)((((u16)(rax)) >> (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u16)(r11));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(rsi))));
    zf = ((u16)((((u16)(rax)) + ((u16)(rsi)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u16)(rax));
    rax = (u64)(u32)((u16)(r8));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << (4ULL)));
    zf = ((u16)((((u16)(rax)) << (4ULL))) == 0); sf = ((u16)((((u16)(rax)) << (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFFFULL) | (u16)((((u16)(rbp)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rbp)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rbp)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(r14)) & (u16)((u16)(r14)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r14 = (u64)(u32)((u16)(rax));
    return rax;
}

u64 sub_14055DB08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xf0ULL);
    r14 = (r14 & ~0xFFFFULL) | (u16)((((u16)(r14)) | (*(u16*)(rbx))));
    zf = ((u16)((((u16)(r14)) | (*(u16*)(rbx)))) == 0); sf = ((u16)((((u16)(r14)) | (*(u16*)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u16)(rdx));
    rdx = (u64)(u32)((u16)(rcx));
    rcx = (u64)(u32)((u16)(r9));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) - (rsi)));
    zf = ((u64)(r8) == (u64)(rsi)); cf = ((u64)(r8) < (u64)(rsi)); sf = ((u64)(((r8) - (rsi))) >> (63)) & 1; of = 0;
    if (!zf) return F_14055DAFD_sub_14055DB08(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055DB28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 2) = (u16)((u16)(rdx));
    rbp = (rbp & ~0xFFFFULL) | (u16)((0 - ((u16)(rbp))));
    if (zf) goto L_14055DBAB;
    r8 = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)(*(u16*)(rbx + 2));
    rdx = (u64)(u32)((u16)(r8));
    r10 = (u64)(u32)((long long)(short)((u16)(rbp)));
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(r10))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(r10))); cf = ((u32)((u32)(r12)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(r12)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(r12));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(r14)) & (u16)((u16)(r14)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r14 = (u64)(u32)((u16)(rdx));
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r14 = (r14 & ~0xFFFFULL) | (u16)((((u16)(r14)) | ((u16)(rax))));
    zf = ((u16)((((u16)(r14)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r14)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r9));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(rbp));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) >> ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) >> ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r12));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) | ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u16)(rax));
    rax = (u64)(u32)((u16)(rdx));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(rbp));
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) >> ((u8)(rcx))));
    zf = ((u16)((((u16)(r9)) >> ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r9)) >> ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r12));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(r9))));
    zf = ((u16)((((u16)(rax)) | ((u16)(r9)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 2) = (u16)((u16)(rax));
    rax = (u64)(u32)((u16)(r11));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(rbp));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) >> ((u8)(rcx))));
    zf = ((u16)((((u16)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) >> ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(rdx))));
    zf = ((u16)((((u16)(rax)) | ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u16)(rax));
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) >> ((u8)(rcx))));
    zf = ((u16)((((u16)(r11)) >> ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r11)) >> ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    L_14055DBAB:;
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) | ((u16)(r15))));
    zf = ((u16)((((u16)(r11)) | ((u16)(r15)))) == 0); sf = ((u16)((((u16)(r11)) | ((u16)(r15)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 6) = (u16)((u16)(r11));
    { u16 _a = (u16)((u16)(r13)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14055DBC1;
    if (!zf) goto L_14055DBE0;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055DBE0;
    L_14055DBC1:;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u16)(rsi))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u16)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14055DBE0;
    *(u16*)(rbx + 2) = (u16)(((*(u16*)(rbx + 2)) + ((u16)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 2)) + ((u16)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 2)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14055DBE0;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) + ((u16)(rsi))));
    zf = ((u16)(((*(u16*)(rbx + 4)) + ((u16)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 4)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14055DBE0;
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) + ((u16)(rsi))));
    zf = ((u16)((((u16)(r11)) + ((u16)(rsi)))) == 0); sf = ((u16)((((u16)(r11)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 6) = (u16)((u16)(r11));
    return F_14055DA89_sub_14055DB28(rcx, rdx, r8, r9);
    L_14055DBE0:;
    { u16 _a = (u16)((u16)(r11)), _b = (u16)((u16)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14055DA89_sub_14055DB28(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14055DA89_sub_14055DB28(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 2)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14055DA89_sub_14055DB28(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055DC13;
    return F_14055DA89_sub_14055DB28(rcx, rdx, r8, r9);
    *(u16*)(rbx + 6) = (u16)((u16)(r15));
    *(u16*)(rbx + 2) = (u16)((u32)(rdi));
    *(u16*)(rbx) = (u16)((u16)(rdi));
    L_14055DC13:;
    rax = (u64)(u32)((u16)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x50));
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

u64 sub_14055DC38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rbp = (u64)(u32)(0xffULL);
    rcx = (u64)(u32)(*(u16*)(rcx + 2));
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) >> (7ULL)));
    zf = ((u16)((((u16)(rcx)) >> (7ULL))) == 0); sf = ((u16)((((u16)(rcx)) >> (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) & ((u16)(rbp))));
    zf = ((u16)((((u16)(rcx)) & ((u16)(rbp)))) == 0); sf = ((u16)((((u16)(rcx)) & ((u16)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055DC85;
    { u8 _r = (u8)(*(u8*)(rbx + 2)) & (u8)(0x7fULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055DC7B;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + 1);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055DDE1_sub_14055DC38(rcx, rdx, r8, r9);
    L_14055DC7B:;
    rax = (u64)(u32)(2ULL);
    return F_14055DDE1_sub_14055DC38(rcx, rdx, r8, r9);
    L_14055DC85:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055DCA0;
    rcx = (u64)(rbx);
    rax = F_14056CFC0_sub_14055DC38(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rax));
    { u16 _a = (u16)((u16)(rdi)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_14055DDDE_sub_14055DC38(rcx, rdx, r8, r9);
    L_14055DCA0:;
    rdx = (u64)(u32)((long long)(short)((u16)(rcx)));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14055DCD0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbp)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14055DCD0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426DF270));
    { u16 _a = (u16)(*(u16*)(rbx + 2)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_14055DCC2;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7340));
    L_14055DCC2:;
    *(u16*)(rbx) = (u16)(xmm[0]);
    rax = (u64)(u32)(1ULL);
    return F_14055DDE1_sub_14055DC38(rcx, rdx, r8, r9);
    L_14055DCD0:;
    r10 = (u64)(u32)(*(u16*)(rbx + 2));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0x80ULL);
    if ((sf == of)) goto L_14055DD04;
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rsi)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rsi)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(rsi));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(0x807fULL);
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) & ((u16)(rax))));
    zf = ((u16)((((u16)(r10)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r10)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(r10))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(r10)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(r10)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 2) = (u16)((u16)(rcx));
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14055DDE1_sub_14055DC38(rcx, rdx, r8, r9);
    L_14055DD04:;
    rbp = (u64)(u32)((u16)(r10));
    r11 = (u64)(u32)(rsi - 1);
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) & (0x7fULL)));
    zf = ((u16)((((u16)(r10)) & (0x7fULL))) == 0); sf = ((u16)((((u16)(r10)) & (0x7fULL))) >> (15)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0x8000ULL);
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) | ((u16)(rax))));
    zf = ((u16)((((u16)(r10)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r10)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (rbp & ~0xFFFFULL) | (u16)((((u16)(rbp)) & ((u16)(r14))));
    zf = ((u16)((((u16)(rbp)) & ((u16)(r14)))) == 0); sf = ((u16)((((u16)(rbp)) & ((u16)(r14)))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u64)(long long)(-0x18LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_14055DDD7_sub_14055DC38(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) return F_14055DDD7_sub_14055DC38(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u16)(rdi));
    rcx = (u64)(u32)(0x10ULL);
    { u16 _a = (u16)((u16)(r11)), _b = (u16)((u64)(long long)(-0x10LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14055DD53;
    rsi = (u64)(u32)(*(u16*)(rbx));
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(r11)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(r11)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u16)(r10));
    r10 = (u64)(u32)((u16)(rdi));
    L_14055DD53:;
    r11 = (r11 & ~0xFFFFULL) | (u16)((0 - ((u16)(r11))));
    if (zf) return F_14055DD96_sub_14055DC38(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_14055DD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((long long)(short)((u16)(rbx)));
    rdx = (u64)(u32)((u16)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rdx)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(rsi)) & (u16)((u16)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u16)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsi = (rsi & ~0xFFFFULL) | (u16)((((u16)(rsi)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rsi)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rsi)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r10));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(r11));
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) >> ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) >> ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) | ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) | ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u16)(rax));
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) >> ((u8)(rcx))));
    zf = ((u16)((((u16)(r10)) >> ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r10)) >> ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) | ((u16)(rbp))));
    zf = ((u16)((((u16)(r10)) | ((u16)(rbp)))) == 0); sf = ((u16)((((u16)(r10)) | ((u16)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 2) = (u16)((u16)(r10));
    { u16 _a = (u16)((u16)(r14)), _b = (u16)((u16)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14055DDB0;
    if (!zf) return F_14055DDC3_sub_14055DD60(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14055DDC3_sub_14055DD60(rcx, rdx, r8, r9);
    L_14055DDB0:;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u16)(rax))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u16)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) return F_14055DDC3_sub_14055DD60(rcx, rdx, r8, r9);
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) + ((u16)(rax))));
    zf = ((u16)((((u16)(r10)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r10)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14055E620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (rbp & ~0xFFULL) | (u8)(*(u8*)(rax));
    goto L_14055E628;
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14055E628:;
    rdi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rdi);
    rax = F_140556510_sub_14055E620(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(rdi);
    rax = F_14054D798_sub_14055E620(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(u32)(rax + 1);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_14055E70B_sub_14055E620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    { u8 _r = (u8)((u8)(rax)) & (u8)(6ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055E6B9_sub_14055E620(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140556510_sub_14055E620(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14055E6A4_sub_14055E620(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140556510_sub_14055E620(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14055E6A4_sub_14055E620(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140556510_sub_14055E620(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    r14 = (u64)((u64)(&g_rip_142CBABD0));
    rcx = (u64)(rbx);
    rdi = (u64)(((long long)(rdi) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140556510_sub_14055E620(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*8);
    return rax;
}

u64 sub_14055F068(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x38);
    rcx = (u64)(rdi);
    rax = F_140548B34_sub_14055F068(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return F_14055F1B7_sub_14055F068(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055F168_sub_14055F068(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x138)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14055F0BC;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14055F1B7_sub_14055F068(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x38));
    L_14055F09A:;
    rax = (u64)(u32)(*(u8*)(rbx + rcx));
    *(u16*)(rdi) = (u16)((u16)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + rcx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14055F1B7_sub_14055F068(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14055F09A;
    return F_14055F1B7_sub_14055F068(rcx, rdx, r8, r9);
    L_14055F0BC:;
    r8 = (u64)(*(u16*)(rbp + 0x38));
    rbx = (u64)(((rbx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rbx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rbx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(rbx + 0xa);
    rax = F_140559AA4_sub_14055F068(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055F1B3_sub_14055F068(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055F3E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx - 0x7d000000)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return F_157DA0313_sub_14055F3E4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x49740be9) = (u8)(((*(u8*)(rbx + 0x49740be9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x49740be9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x49740be9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F43C;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x18ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x18ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x18ULL)); sf = ((u32)((((u32)(rcx)) - (0x18ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F42A;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xaULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xaULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xaULL)); sf = ((u32)((((u32)(rcx)) - (0xaULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F421;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14055F5FA_sub_14055F3E4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14055F482;
    L_14055F421:;
    cf = ((u16)(*(u16*)(rbx)) >> ((7ULL) & 15)) & 1;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (1ULL << ((7ULL) & 15))));
    goto L_14055F50B;
    L_14055F42A:;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    rax = (u64)(u32)((((u32)(rax)) | (0x40ULL)));
    zf = ((u32)((((u32)(rax)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14055F509;
    L_14055F43C:;
    r11 = (r11 & ~0xFFULL) | (u8)(1ULL);
    goto L_14055F501;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(rdi));
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    goto L_14055F50D;
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14055F482:;
    r10 = (r10 & ~0xFFULL) | (u8)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(r10));
    goto L_14055F50D;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x54ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x54ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x54ULL)); sf = ((u32)((((u32)(rcx)) - (0x54ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F4F9;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xeULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xeULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xeULL)); sf = ((u32)((((u32)(rcx)) - (0xeULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F4EA;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F4D8;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xbULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xbULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xbULL)); sf = ((u32)((((u32)(rcx)) - (0xbULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F4CC;
    rcx = (u64)(u32)((((u32)(rcx)) - (6ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(6ULL)); cf = ((u32)((u32)(rcx)) < (u32)(6ULL)); sf = ((u32)((((u32)(rcx)) - (6ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F4BD;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14055F5FA_sub_14055F3E4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    cf = ((u32)((u32)(rax)) >> ((9ULL) & 31)) & 1;
    if (!cf) goto L_14055F501;
    cf = ((u32)((u32)(rax)) >> ((0xaULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xaULL) & 31))));
    goto L_14055F509;
    L_14055F4BD:;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xc000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    cf = ((u32)((u32)(rax)) >> ((0xeULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xeULL) & 31))));
    goto L_14055F509;
    L_14055F4CC:;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    cf = ((u16)(*(u16*)(rbx + 4)) >> ((0xbULL) & 15)) & 1;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) & ~(1ULL << ((0xbULL) & 15))));
    goto L_14055F4E2;
    L_14055F4D8:;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    cf = ((u16)(*(u16*)(rbx + 4)) >> ((0xbULL) & 15)) & 1;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) | (1ULL << ((0xbULL) & 15))));
    L_14055F4E2:;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(r9));
    goto L_14055F50D;
    L_14055F4EA:;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xc000ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F501;
    cf = ((u32)((u32)(rax)) >> ((0xfULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xfULL) & 31))));
    goto L_14055F509;
    L_14055F4F9:;
    rax = (u64)(u32)(*(u16*)(rbx));
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    if (!cf) goto L_14055F505;
    L_14055F501:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14055F50D;
    L_14055F505:;
    cf = ((u32)((u32)(rax)) >> ((0xcULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xcULL) & 31))));
    L_14055F509:;
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_14055F50B:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    L_14055F50D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055F3D0_sub_14055F3E4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(r8 + 1);
    if (zf) { rdi = (u64)(r8); }
    goto L_14055F52F;
    L_14055F52C:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    L_14055F52F:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14055F52C;
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F54B;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14055F5FA_sub_14055F3E4(rcx, rdx, r8, r9);
    *(u8*)(rbx + 8) = (u8)(1ULL);
    return F_14055F60A_sub_14055F3E4(rcx, rdx, r8, r9);
    L_14055F54B:;
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)((u64)(&g_rip_1426DFF10));
    rcx = (u64)(rdi);
    rax = F_140528CC0_sub_14055F3E4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055F5FA_sub_14055F3E4(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (3ULL)));
    zf = ((u64)(((rdi) + (3ULL))) == 0); sf = ((u64)(((rdi) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14055F571;
    L_14055F56E:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    L_14055F571:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14055F56E;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_14055F5FA_sub_14055F3E4(rcx, rdx, r8, r9);
    L_14055F57B:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14055F57B;
    rsi = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_1426DFF14));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_14051D3E8_sub_14055F3E4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F5A4;
    cf = ((u16)(*(u16*)(rbx)) >> ((0x12ULL) & 15)) & 1;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (1ULL << ((0x12ULL) & 15))));
    return F_14055F5E4_sub_14055F3E4(rcx, rdx, r8, r9);
    L_14055F5A4:;
    rsi = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1426DFF20));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_14051D3E8_sub_14055F3E4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055F5C5;
    cf = ((u16)(*(u16*)(rbx)) >> ((0x11ULL) & 15)) & 1;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (1ULL << ((0x11ULL) & 15))));
    return F_14055F5E4_sub_14055F3E4(rcx, rdx, r8, r9);
    L_14055F5C5:;
    rsi = (u64)(u32)(7ULL);
    rdx = (u64)((u64)(&g_rip_1426DFF28));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_14051D3E8_sub_14055F3E4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055F5FA_sub_14055F3E4(rcx, rdx, r8, r9);
    cf = ((u16)(*(u16*)(rbx)) >> ((0x10ULL) & 15)) & 1;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (1ULL << ((0x10ULL) & 15))));
    return rax;
}

u64 sub_14055F620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    r14 = (u64)(u32)(0x20ULL);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBA78C));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    goto L_14055F663;
    L_14055F65B:;
    r8 = (u64)(((r8) + (2ULL)));
    zf = ((u64)(((r8) + (2ULL))) == 0); sf = ((u64)(((r8) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    L_14055F663:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055F65B;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055F690;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x72ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14055F687;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x77ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14055F8F4_sub_14055F620(rcx, rdx, r8, r9);
    *(u16*)(rcx) = (u16)(0x301ULL);
    goto L_14055F696;
    L_14055F687:;
    *(u16*)(rcx + 4) = (u16)(1ULL);
    goto L_14055F69D;
    L_14055F690:;
    *(u16*)(rcx) = (u16)(0x109ULL);
    L_14055F696:;
    *(u16*)(rcx + 4) = (u16)(2ULL);
    L_14055F69D:;
    r8 = (u64)(((r8) + (2ULL)));
    zf = ((u64)(((r8) + (2ULL))) == 0); sf = ((u64)(((r8) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((u8)(rbp));
    rdi = (rdi & ~0xFFULL) | (u8)((u8)(rbp));
    r10 = (r10 & ~0xFFULL) | (u8)((u8)(rbp));
    r11 = (r11 & ~0xFFULL) | (u8)((u8)(rbp));
    rsi = (u64)(u32)(rbp + 0xa);
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055F806_sub_14055F620(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x53ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_14055F770_sub_14055F620(rcx, rdx, r8, r9);
    if (zf) return F_14055F759_sub_14055F620(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rcx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    if (zf) return F_14055F7F1_sub_14055F620(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (0xbULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xbULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xbULL)); sf = ((u32)((((u32)(rcx)) - (0xbULL))) >> (31)) & 1; of = 0;
    if (zf) return F_14055F727_sub_14055F620(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_14055F71F_sub_14055F620(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (0x18ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x18ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x18ULL)); sf = ((u32)((((u32)(rcx)) - (0x18ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F70D;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    if (zf) goto L_14055F704;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14055F8F4_sub_14055F620(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055F7E4_sub_14055F620(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_14055F765_sub_14055F620(rcx, rdx, r8, r9);
    L_14055F704:;
    cf = ((u16)(*(u16*)(rbx)) >> ((7ULL) & 15)) & 1;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) | (1ULL << ((7ULL) & 15))));
    return F_14055F7EF_sub_14055F620(rcx, rdx, r8, r9);
    L_14055F70D:;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14055F7E4_sub_14055F620(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0x40ULL)));
    zf = ((u32)((((u32)(rax)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14055F7ED_sub_14055F620(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14055FDBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x20aULL);
    rax = F_1404FF610_sub_14055FDBC(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(0x105ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03E8)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x104ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14055FE10;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055FE6B_sub_14055FDBC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x22)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14055FE6B_sub_14055FDBC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(rcx - 0x61);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(u32)(rcx - 0x20);
    if ((!cf && !zf)) { rdi = (u64)(u32)((u32)(rcx)); }
    rdi = (u64)(u32)((((u32)(rdi)) - (0x40ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rdi)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rdi)) - (0x40ULL))) >> (31)) & 1; of = 0;
    return F_14055FE6B_sub_14055FDBC(rcx, rdx, r8, r9);
    L_14055FE10:;
    rsi = (u64)(u32)(rax + 1);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140554578_sub_14055FDBC(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14055FE38;
    rdx = (u64)(rax);
    rcx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03E8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14055FE45;
    L_14055FE38:;
    rax = F_140536754_sub_14055FDBC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    return F_14055FE63_sub_14055FDBC(rcx, rdx, r8, r9);
    L_14055FE45:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14055FE63_sub_14055FDBC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 2)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14055FE63_sub_14055FDBC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    return rax;
}

u64 sub_140560770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFC0)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405607B9;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_140560770(rcx, rdx, r8, r9);
    rax = F_140536754_sub_140560770(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rax));
    return F_140560831_sub_140560770(rcx, rdx, r8, r9);
    L_1405607B9:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1405607C5;
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    return F_14056082F_sub_140560770(rcx, rdx, r8, r9);
    L_1405607C5:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(rdi + 1);
    if (zf) goto L_1405607DC;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_14051D378_sub_140560770(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x28) = (u8)(0ULL);
    L_1405607DC:;
    rcx = (u64)(rdi*2 + 2);
    rax = F_14051D38C_sub_140560770(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rdx = (u64)(u32)(0ULL);
    rax = (u64)((0 - (rax)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (0xcULL)));
    zf = ((u32)((((u32)(rax)) & (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) { rdx = (u64)(rbp); }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rbx + 0x28) = (u8)((u8)(rcx));
    *(u16*)(rbx + 0x18) = (u16)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140560831_sub_140560770(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140560EB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_140560F20_sub_140560EB8(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x10) = (u16)(rbx);
    rdx = (u64)(rbp - 0x30);
    *(u8*)(rbp - 8) = (u8)((u8)(rbx));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140560EEC_sub_140560EB8(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    *(u16*)(rbp - 0x28) = (u16)(r8);
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_140560F68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140554578_sub_140560F68(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140560FD2_sub_140560F68(rcx, rdx, r8, r9);
    rbp = (u64)(rax + 0x1200);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140560FCF_sub_140560F68(rcx, rdx, r8, r9);
    rdi = (u64)(rax + 0x30);
    rcx = (u64)(rdi - 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0xfa0ULL);
    rax = F_1405558FC_sub_140560F68(rcx, rdx, r8, r9);
    *(u16*)(rdi - 8) = (u16)(((*(u16*)(rdi - 8)) | (0xffffffffffffffffULL)));
    zf = ((u16)(((*(u16*)(rdi - 8)) | (0xffffffffffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rdi - 8)) | (0xffffffffffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0xe);
    *(u8*)(rdi + 0xd) = (u8)(((*(u8*)(rdi + 0xd)) & (0xf8ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0xd)) & (0xf8ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0xd)) & (0xf8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(0xa0a0000ULL);
    *(u8*)(rdi + 0xc) = (u8)(0xaULL);
    L_140560FB5:;
    *(u8*)(rcx) = (u8)((u8)(rsi));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140560FB5;
    rdi = (u64)(((rdi) + (0x48ULL)));
    zf = ((u64)(((rdi) + (0x48ULL))) == 0); sf = ((u64)(((rdi) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140561470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (2ULL)));
    zf = ((u8)((((u8)(rax)) << (2ULL))) == 0); sf = ((u8)((((u8)(rax)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u8)(rax));
    r9 = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((u8)(r10));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rax));
    r9 = (u64)(u32)((((u32)(r9)) & (0x4000ULL)));
    zf = ((u32)((((u32)(r9)) & (0x4000ULL))) == 0); sf = ((u32)((((u32)(r9)) & (0x4000ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) { r8 = (u64)(u32)((u32)(r10)); }
    rcx = (u64)(u32)((u8)(r8));
    rax = (rax & ~0xFFULL) | (u8)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rax));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (0x80ULL)));
    zf = ((u8)((((u8)(rdx)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rbx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0658)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405614E2;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_140561470(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405614E2:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1405614EC_sub_140561470(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | (0x40ULL)));
    zf = ((u8)((((u8)(rbx)) | (0x40ULL))) == 0); sf = ((u8)((((u8)(rbx)) | (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_1405614F4_sub_140561470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405615FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140561744_sub_1405615FC(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x1dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) return F_140561744_sub_1405615FC(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426DFF68));
    { u16 _a = (u16)(*(u16*)(rbp - 0x48)), _b = (u16)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_140561744_sub_1405615FC(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_140561744_sub_1405615FC(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_140561744_sub_1405615FC(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rcx + rdi*4 - 4))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + rdi*4 - 4)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + rdi*4 - 4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053E3C8_sub_1405615FC(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056164C;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14056164C;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    L_14056164C:;
    rax = F_140565D50_sub_1405615FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x3c);
    *(u16*)(rbp - 0x3c) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x40) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x44) = (u16)((u32)(r14));
    rax = F_140564FD8_sub_1405615FC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056176F_sub_1405615FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_140565008_sub_1405615FC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056176F_sub_1405615FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x44);
    rax = F_140565038_sub_1405615FC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056176F_sub_1405615FC(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rbp - 0x40));
    rcx = (u64)(u32)(rbx + 0x12b);
    r10 = (u64)(u32)(0x51eb851fULL);
    r8 = (u64)(u32)(rbx - 1);
    rax = (u64)(u32)((u32)(r10));
    rdi = (u64)(u32)(r12 + 0x7c558180);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rax = (u64)(u32)((u32)(r10));
    r9 = (u64)(u32)((u32)(rdx));
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    r9 = (u64)(u32)(((i32)((u32)(r9)) >> (7ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(r9)) >> (7ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(r9)) >> (7ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x16dULL)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r9)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (3ULL)));
    zf = ((u32)((((u32)(rdx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp - 0x48));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx + rcx*2);
    rcx = (u64)(u32)(rdx + rax*8);
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3cULL)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3cULL)));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x44))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x44)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x44)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x78)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14056173F_sub_1405615FC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x78)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rbx));
    *(u16*)(rbp - 0x28) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x30) = (u16)((u32)(rdx));
    *(u16*)(rbp - 0x34) = (u16)((u32)(r13));
    *(u16*)(rbp - 0x38) = (u16)((u32)(r12));
    if (!zf) return F_14056173B_sub_1405615FC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x3c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14056173B_sub_1405615FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x38);
    rax = F_140565D90_sub_1405615FC(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056173F_sub_1405615FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405617F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_140561825;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053E3C8_sub_1405617F8(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14056196C_sub_1405617F8(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14056196C_sub_1405617F8(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x1dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) return F_14056196C_sub_1405617F8(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426DFF68));
    L_140561825:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x48)), _b = (u16)(0x17ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_14056196C_sub_1405617F8(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_14056196C_sub_1405617F8(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_14056196C_sub_1405617F8(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rcx + rdi*4 - 4))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + rdi*4 - 4)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rcx + rdi*4 - 4)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053E3C8_sub_1405617F8(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056185C;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14056185C;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    L_14056185C:;
    rax = F_140565D50_sub_1405617F8(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x3c);
    *(u16*)(rbp - 0x3c) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x40) = (u16)((u32)(r14));
    return rax;
}

u64 sub_140561DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(2ULL);
    L_140561DB8:;
    r9 = (u64)(*(u16*)(rbp + 0x50));
    r8 = (u64)(rdi);
    rax = F_140562BE8_sub_140561DB0(rcx, rdx, r8, r9);
    return F_140562BC6_sub_140561DB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x1c));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x16dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_1405620ED_sub_140561DB0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbp + 0x60));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - ((u16)(rdx)) - (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFFFULL) | (u16)((~((u16)(rdx))));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & (0x30ULL)));
    zf = ((u16)((((u16)(rdx)) & (0x30ULL))) == 0); sf = ((u16)((((u16)(rdx)) & (0x30ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u16)(rdx));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(u32)(3ULL);
    goto L_140561DB8;
    r14 = (u64)(u32)(*(u16*)(rsi + 0x14));
    rax = (u64)(u32)(r14 + 0x76c);
    return rax;
}

u64 sub_140561F9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140561FB2;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u16)(rdx));
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rdi)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(((*(u16*)(r15)) - (1ULL)));
    zf = ((u16)(*(u16*)(r15)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(r15)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(r15)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) return F_140561F96_sub_140561F9C(rcx, rdx, r8, r9);
    L_140561FB2:;
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rdx = (u64)(u32)(0x54ULL);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    r9 = (u64)(rdi);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(r14);
    rax = F_140561CF8_sub_140561F9C(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140561EDE_sub_140561F9C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140561FFE;
    L_140561FE0:;
    rcx = (u64)(u32)(*(u16*)(r12));
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140561FFE;
    rax = (u64)(*(u16*)(rdi));
    r12 = (u64)(((r12) + (2ULL)));
    zf = ((u64)(((r12) + (2ULL))) == 0); sf = ((u64)(((r12) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u16)(rcx));
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rdi)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(((*(u16*)(r15)) - (1ULL)));
    zf = ((u16)(*(u16*)(r15)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(r15)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(r15)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_140561FE0;
    L_140561FFE:;
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rdx = (u64)(u32)(0x59ULL);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r9 = (u64)(rdi);
    r8 = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_140561CF8_sub_140561F9C(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_140562BC6_sub_140561F9C(rcx, rdx, r8, r9);
    return F_140561EDE_sub_140561F9C(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp + 0x50));
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x60));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_140562DE8_sub_140561F9C(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140561EDE_sub_140561F9C(rcx, rdx, r8, r9);
    r12 = (u64)((u64)(&g_rip_1426DFFF0));
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14056207B;
    L_14056205D:;
    rcx = (u64)(u32)(*(u16*)(r12));
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056207B;
    rax = (u64)(*(u16*)(rdi));
    r12 = (u64)(((r12) + (2ULL)));
    zf = ((u64)(((r12) + (2ULL))) == 0); sf = ((u64)(((r12) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u16)(rcx));
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rdi)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(((*(u16*)(r15)) - (1ULL)));
    zf = ((u16)(*(u16*)(r15)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(r15)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(r15)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_14056205D;
    L_14056207B:;
    *(u16*)(rsp + 0x28) = (u16)(r13);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(r14);
    return rax;
}

u64 sub_140562090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsi);
    rax = F_140562DE8_sub_140562090(rcx, rdx, r8, r9);
    return F_14056201F_sub_140562090(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_1405620ED_sub_140562090(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0x10)));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(*(u16*)(rax + rcx*8 + 0x1d0));
    rcx = (u64)(*(u16*)(rbp + 0x50));
    return rax;
}

u64 sub_140562FE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_140562FEF;
    rax = F_1405545F8_sub_140562FE8(rcx, rdx, r8, r9);
    L_140562FEF:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rcx = (u64)(((rcx) ^ (rbp)));
    zf = ((u64)(((rcx) ^ (rbp))) == 0); sf = ((u64)(((rcx) ^ (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_140562FE8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x78));
    rsp = (u64)(rbp + 0x30);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(*(u16*)(rbp));
    rdx = (u64)(u32)(1ULL);
    r9 = (u64)(u32)(*(u16*)(rdi));
    { u16 _r = (u16)((u16)(r9)) & (u16)((u16)(r9)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140562FEF;
    r14 = (u64)(*(u16*)(rbp + 8));
    r8 = (u64)(*(u16*)(r15));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140562FEF;
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(r11));
    rcx = (u64)(u32)((u32)(r11));
    rax = (u64)(r11);
    rsi = (u64)(rdi);
    L_14056303C:;
    rsi = (u64)(((rsi) + (2ULL)));
    zf = ((u64)(((rsi) + (2ULL))) == 0); sf = ((u64)(((rsi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14056303C;
    rdx = (u64)(u32)((u16)(r9));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_1405631B5_sub_140562FE8(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0x64ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_140563180_sub_140562FE8(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0x27ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140563125;
    rax = (u64)(u32)(r10 + 0x1a);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14056309B;
    r8 = (u64)(u32)(r10 + 0x21);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405630EA;
    rax = (u64)(u32)(r10 + 0x26);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405630B4;
    rax = (u64)(u32)(r10 + 0x3a);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140563293_sub_140562FE8(rcx, rdx, r8, r9);
    L_14056309B:;
    rdx = (u64)((u64)(&g_rip_1426DFFD8));
    rcx = (u64)(rdi);
    rax = F_14054049C_sub_140562FE8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140563104;
    rsi = (u64)(rdi + 0xa);
    goto L_14056311B;
    L_1405630B4:;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405630DE;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405630E0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405630D4;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140563293_sub_140562FE8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rcx + 0x41);
    return F_1405632B0_sub_140562FE8(rcx, rdx, r8, r9);
    L_1405630D4:;
    rax = (u64)(u32)(0x62ULL);
    return F_1405632B0_sub_140562FE8(rcx, rdx, r8, r9);
    L_1405630DE:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1405630E0:;
    rax = (u64)(u32)(0x6dULL);
    return F_1405632B0_sub_140562FE8(rcx, rdx, r8, r9);
    L_1405630EA:;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405630F9;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405630FB;
    return F_140563293_sub_140562FE8(rcx, rdx, r8, r9);
    L_1405630F9:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1405630FB:;
    rax = (u64)(u32)((u16)(r8));
    return F_1405632B0_sub_140562FE8(rcx, rdx, r8, r9);
    L_140563104:;
    rdx = (u64)((u64)(&g_rip_1426DFFE8));
    rcx = (u64)(rdi);
    rax = F_14054049C_sub_140562FE8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056311B;
    rsi = (u64)(rdi + 6);
    L_14056311B:;
    rax = (u64)(u32)(0x70ULL);
    return F_1405632B0_sub_140562FE8(rcx, rdx, r8, r9);
    L_140563125:;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140563128(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056313A;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rdi = (u64)(rdi + rax*2);
    return F_1405632DF_sub_140563128(rcx, rdx, r8, r9);
    L_14056313A:;
    rdi = (u64)(rdi + rax*2);
    rcx = (u64)(u32)(*(u16*)(rdi));
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) return F_140562FEF_sub_140563128(rcx, rdx, r8, r9);
    L_14056314A:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1405632DF_sub_140563128(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_1405632DF_sub_140563128(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rax) = (u16)((u16)(rcx));
    *(u16*)(r12) = (u16)(((*(u16*)(r12)) + (2ULL)));
    zf = ((u16)(((*(u16*)(r12)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(r12)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((*(u16*)(r15)) - 1); zf = ((u16)(*(u16*)(r15)) == 0);
    rcx = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(*(u16*)(r15));
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056314A;
    return F_1405632DF_sub_140563128(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405631AA;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405631AC;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405631A0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140563293_sub_140563128(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rcx + 0x40);
    return F_1405632B0_sub_140563128(rcx, rdx, r8, r9);
    L_1405631A0:;
    rax = (u64)(u32)(0x61ULL);
    return F_1405632B0_sub_140563128(rcx, rdx, r8, r9);
    L_1405631AA:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1405631AC:;
    rax = (u64)(u32)((u16)(r10));
    return F_1405632B0_sub_140563128(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) - (0x68ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x68ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x68ULL)); sf = ((u32)((((u32)(rdx)) - (0x68ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_140563289_sub_140563128(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140563708(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x85ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x85ULL) & 7)) & 7))));
    rdx = (u64)(u32)(0x48000005ULL);
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140563716:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140563716;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1405636EB_sub_140563708(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rbp + 0x70);
    L_140563738:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056375C;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(r13);
    *(u16*)(rdi + r12) = (u16)(rcx);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdi));
    rax = F_1405387A4_sub_140563708(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CC9_sub_140563708(rcx, rdx, r8, r9);
    L_14056375C:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140563763:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140563763;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140563738;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rbp + 0xd0);
    L_140563788:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405637AC;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(r13);
    *(u16*)(rdi + r12) = (u16)(rcx);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdi));
    rax = F_1405387A4_sub_140563708(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CC9_sub_140563708(rcx, rdx, r8, r9);
    L_1405637AC:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405637B3:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405637B3;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140563788;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rbp + 0x130);
    L_1405637D8:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405637FC;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(r13);
    *(u16*)(rdi + r12) = (u16)(rcx);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdi));
    rax = F_1405387A4_sub_140563708(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CC9_sub_140563708(rcx, rdx, r8, r9);
    L_1405637FC:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140563803:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140563803;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1405637D8;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056384E;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(r13);
    *(u16*)(r14 + 0x140) = (u16)(rcx);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rbp + 0x140));
    rax = F_1405387A4_sub_140563708(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CCB_sub_140563708(rcx, rdx, r8, r9);
    goto L_140563850;
    L_14056384E:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140563850:;
    rcx = (u64)(*(u16*)(rbp + 0x140));
    rsi = (u64)(((rsi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rsi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rsi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    L_14056385E:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14056385E;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140563898_sub_140563708(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(r13);
    *(u16*)(r14 + 0x148) = (u16)(rcx);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rbp + 0x148));
    rax = F_1405387A4_sub_140563708(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CCB_sub_140563708(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140563894(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax + rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax + rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax + rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + 1);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    L_1405638A2:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405638A2;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405638DC;
    rcx = (u64)(r14 + rbx);
    rdx = (u64)(r13);
    *(u16*)(r14 + 0x150) = (u16)(rcx);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rbp + 0x150));
    rax = F_1405387A4_sub_140563894(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CCB_sub_140563894(rcx, rdx, r8, r9);
    L_1405638DC:;
    rcx = (u64)(*(u16*)(rbp + 0x150));
    rax = (u64)(rsi);
    L_1405638E6:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405638E6;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056390F;
    rax = (u64)(u32)(*(u16*)(rbp + 0x158));
    *(u16*)(r14 + 0x158) = (u16)((u32)(rax));
    *(u16*)(r14 + 0x15c) = (u16)((u32)(rdi));
    L_14056390F:;
    rsi = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rbp + 0x160);
    goto L_140563920;
    L_14056391D:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_140563920:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056391D;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140563954;
    rax = (u64)(rbx);
    rdx = (u64)(r13);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + rax*2);
    *(u16*)(rdi + r12) = (u16)(rcx);
    r8 = (u64)(*(u16*)(rdi));
    rax = F_140559654_sub_140563894(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CC9_sub_140563894(rcx, rdx, r8, r9);
    L_140563954:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14056395B:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(rcx + rax*2)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14056395B;
    rbx = (u64)(rbx + rax*2);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140563920;
    rsi = (u64)(rdx);
    rdi = (u64)(rbp + 0x198);
    goto L_140563988;
    L_140563985:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_140563988:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140563985;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405639BC;
    rax = (u64)(rbx);
    rdx = (u64)(r13);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + rax*2);
    *(u16*)(rdi + r12) = (u16)(rcx);
    r8 = (u64)(*(u16*)(rdi));
    rax = F_140559654_sub_140563894(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CC9_sub_140563894(rcx, rdx, r8, r9);
    L_1405639BC:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405639C3:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(rcx + rax*2)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405639C3;
    rbx = (u64)(rbx + rax*2);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140563988;
    rsi = (u64)(rdx);
    rdi = (u64)(rbp + 0x1d0);
    goto L_1405639F0;
    L_1405639ED:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_1405639F0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405639ED;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140563A24_sub_140563894(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rdx = (u64)(r13);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + rax*2);
    *(u16*)(rdi + r12) = (u16)(rcx);
    r8 = (u64)(*(u16*)(rdi));
    rax = F_140559654_sub_140563894(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140563CC9_sub_140563894(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14056524C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 3) = (u8)(((*(u8*)(rcx + 3)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 3)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 3)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x42) = (u8)(1ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x6266aa05) = (u8)(((*(u8*)(rcx + 0x6266aa05)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x6266aa05)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x6266aa05)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rsi + 0x39))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rsi + 0x39)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rsi + 0x39)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2755e5fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r9 = (u64)(u32)(*(u16*)(&g_rip_142CBB0C6));
    r10 = (u64)(u32)(*(u16*)(&g_rip_142CBB0CC));
    r11 = (u64)(u32)(*(u16*)(&g_rip_142CBB0CE));
    rbx = (u64)(u32)(*(u16*)(&g_rip_142CBB0D0));
    rsi = (u64)(u32)(*(u16*)(&g_rip_142CBB0D2));
    if (!zf) return F_1405652A3_sub_14056524C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140565F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rax - 0x4f);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x28) = (u16)(xmm[6]);
    *(u16*)(rax - 0x38) = (u16)(xmm[7]);
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 7) = (u16)(rax);
    rdi = (u64)(*(u16*)(rbp + 0x7f));
    rsi = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rdi);
    *(u16*)(rbp - 0x79) = (u16)(xmm[2]);
    rdx = (u64)(rbp + 0x77);
    xmm[6] = (u64)(xmm[3]);
    xmm[7] = (u64)(xmm[2]);
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_14056605C_sub_140565F20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140565FAD;
    rax = (u64)(u32)(*(u16*)(rbp - 0x29));
    rdx = (u64)(rbp + 0x7f);
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x69);
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffe3ULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffe3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffe3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x39) = (u16)(xmm[6]);
    rax = (u64)(u32)((((u32)(rax)) | (3ULL)));
    zf = ((u32)((((u32)(rax)) | (3ULL))) == 0); sf = ((u32)((((u32)(rax)) | (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp - 0x29) = (u16)((u32)(rax));
    r8 = (u64)(u32)((u32)(rbx));
    rax = (u64)(rbp + 0x77);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp - 0x79);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1405662F4_sub_140565F20(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x7f));
    L_140565FAD:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140565DE8_sub_140565F20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14054FF10_sub_140565F20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140565FE4_sub_140565F20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140565FE4_sub_140565F20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x77));
    return rax;
}

u64 sub_140566150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rdx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp));
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426DC900)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14056616A;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426E3560));
    goto L_140566179;
    L_14056616A:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426E3560));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425EE660));
    L_140566179:;
    *(u16*)(rbp) = (u16)(xmm[0]);
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_140566287_sub_140566150(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r15)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140566287_sub_140566150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405661C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x4c8b0000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x4c8b0000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x4c8b0000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xfffffa00ULL)));
    zf = ((u32)((((u32)(rcx)) + (0xfffffa00ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xfffffa00ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xfffffbceULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_1405661E9_sub_1405661C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rdi = (u64)(u32)((u32)(rsi));
    return F_140566273_sub_1405661C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140566DD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140566FB8_sub_140566DD8(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x1b0);
    *(u16*)(rbp + 0x1b0) = (u16)(0x3f002aULL);
    rcx = (u64)(rax);
    *(u16*)(rbp + 0x1b4) = (u16)((u16)(rdi));
    rbx = (u64)(0x200000000801ULL);
    rax = F_140528C78_sub_140566DD8(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(r12));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140566E44;
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    rax = F_1405672C0_sub_140566DD8(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(u32)((u32)(rax));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return F_140566FA5_sub_140566DD8(rcx, rdx, r8, r9);
    L_140566E44:;
    { u64 _a = (u64)(rax), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140566E68_sub_140566DD8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - (0x2fULL)));
    zf = ((u16)((u16)(rax)) == (u16)(0x2fULL)); cf = ((u16)((u16)(rax)) < (u16)(0x2fULL)); sf = ((u16)((((u16)(rax)) - (0x2fULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_140566E5F_sub_140566DD8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u16)(rax));
    cf = ((u64)(rbx) >> ((rax) & 63)) & 1;
    if (cf) return F_140566E68_sub_140566DD8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140566E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (2ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(2ULL)); cf = ((u32)((u32)(rcx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rcx)) - (2ULL))) >> (31)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140566E49_sub_140566E60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140566E94;
    rax = (u64)(r13 + 2);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140566E94;
    L_140566E7A:;
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    rax = F_1405672C0_sub_140566E60(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(rax));
    return F_140566F98_sub_140566E60(rcx, rdx, r8, r9);
    L_140566E94:;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) - (0x2fULL)));
    zf = ((u16)((u16)(rdx)) == (u16)(0x2fULL)); cf = ((u16)((u16)(rdx)) < (u16)(0x2fULL)); sf = ((u16)((((u16)(rdx)) - (0x2fULL))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_140566EA9;
    rax = (u64)(u32)((u16)(rdx));
    cf = ((u64)(rbx) >> ((rax) & 63)) & 1;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    if (cf) goto L_140566EAC;
    L_140566EA9:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rdi));
    L_140566EAC:;
    rcx = (u64)(((rcx) - (r13)));
    zf = ((u64)(rcx) == (u64)(r13)); cf = ((u64)(rcx) < (u64)(r13)); sf = ((u64)(((rcx) - (r13))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x60);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    r15 = (u64)(((r15) - (r15) - (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(((r15) & (rcx)));
    zf = ((u64)(((r15) & (rcx))) == 0); sf = ((u64)(((r15) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0638)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140566E7A;
    rsi = (u64)(((rsi) - (r14)));
    zf = ((u64)(rsi) == (u64)(r14)); cf = ((u64)(rsi) < (u64)(r14)); sf = ((u64)(((rsi) - (r14))) >> (63)) & 1; of = 0;
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbp - 0x74)), _b = (u16)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140566F0D;
    { u16 _a = (u16)(*(u16*)(rbp - 0x72)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_140566F2D_sub_140566E60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x72)), _b = (u16)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140566F0D;
    { u16 _a = (u16)(*(u16*)(rbp - 0x70)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_140566F2D_sub_140566E60(rcx, rdx, r8, r9);
    L_140566F0D:;
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(r15);
    return rax;
}

u64 sub_140567538(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056754B;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14056754B:;
    r8 = (u64)(u32)((u32)(r15));
    goto L_14056758A;
    rax = F_1405552FC_sub_140567538(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140567574;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056756C;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14056756C:;
    r8 = (u64)(u32)(1ULL);
    goto L_14056758A;
    L_140567574:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140567587;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140567587:;
    r8 = (u64)(u32)((u32)(rdi));
    L_14056758A:;
    rdx = (u64)(rbp - 0x60);
    rcx = (u64)(rsi);
    rax = F_14053B6EC_sub_140567538(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    r8 = (u64)(rbp - 0x30);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    if (!zf) { rcx = (u64)(rdi); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0638)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405675D8;
    r9 = (u64)(r12);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140567138_sub_140567538(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    return F_14056771F_sub_140567538(rcx, rdx, r8, r9);
    L_1405675D8:;
    r14 = (u64)(*(u16*)(r12 + 8));
    r14 = (u64)(((r14) - (*(u16*)(r12))));
    zf = ((u64)(r14) == (u64)(*(u16*)(r12))); cf = ((u64)(r14) < (u64)(*(u16*)(r12))); sf = ((u64)(((r14) - (*(u16*)(r12)))) >> (63)) & 1; of = 0;
    r14 = (u64)(((long long)(r14) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    *(u16*)(rbp - 0x80) = (u16)(rdi);
    *(u16*)(rbp - 0x78) = (u16)(rdi);
    *(u16*)(rbp - 0x70) = (u16)(rdi);
    *(u8*)(rbp - 0x68) = (u8)((u8)(rdi));
    rax = F_14050E768_sub_140567538(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14056762E;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140567629;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140567629:;
    r8 = (u64)(u32)((u32)(r15));
    goto L_140567668;
    L_14056762E:;
    rax = F_1405552FC_sub_140567538(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140567652;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056764A;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14056764A:;
    r8 = (u64)(u32)(1ULL);
    goto L_140567668;
    L_140567652:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x68)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140567665;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140567665:;
    r8 = (u64)(u32)((u32)(rdi));
    L_140567668:;
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rbp - 4);
    rax = F_140549A38_sub_140567538(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp - 0x80));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15);
    if (!zf) { rcx = (u64)(rdi); }
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140567699;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + 1));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405676AF;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140567699;
    { u8 _a = (u8)(*(u8*)(rcx + 2)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405676AF;
    L_140567699:;
    r9 = (u64)(r12);
    r8 = (u64)(r13);
    rdx = (u64)(rsi);
    rax = F_140567138_sub_140567538(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140567708_sub_140567538(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405676AF:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x68)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405676BD;
    rcx = (u64)(r15);
    rax = F_1405545F8_sub_140567538(rcx, rdx, r8, r9);
    L_1405676BD:;
    rdx = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_140567AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03F0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140567B0C;
    L_140567B05:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140567B96_sub_140567AD0(rcx, rdx, r8, r9);
    L_140567B0C:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140567B3E;
    rdx = (u64)(u32)(rdi + 8);
    rcx = (u64)(u32)(rdi + 4);
    rax = F_140554578_sub_140567AD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = F_1405545F8_sub_140567AD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140567B54;
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_140567B05;
    L_140567B3E:;
    rsi = (u64)(((rsi) - (*(u16*)(rcx))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rcx))); cf = ((u64)(rsi) < (u64)(*(u16*)(rcx))); sf = ((u64)(((rsi) - (*(u16*)(rcx)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_140567B5B_sub_140567AD0(rcx, rdx, r8, r9);
    L_140567B54:;
    rax = (u64)(u32)(0xcULL);
    return F_140567B96_sub_140567AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405683CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)((u64)(long long)(-0x7bLL)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056841B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBA768)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14056841B;
    rax = F_140551198_sub_1405683CC(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140568616_sub_1405683CC(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(&g_rip_142CBA760));
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(&g_rip_142CBA778)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140568488_sub_1405683CC(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_140568988_sub_1405683CC(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    *(u16*)(&g_rip_142CBA760) = (u16)(rax);
    return F_140568488_sub_1405683CC(rcx, rdx, r8, r9);
    L_14056841B:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140568625_sub_1405683CC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(r12);
    rax = F_140554578_sub_1405683CC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140568F88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsi + 0xf);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05C0)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_140568FF6_sub_140568F88(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_140568FDD_sub_140568F88(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbp), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_140568FD3_sub_140568F88(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CBB130));
    r9 = (u64)(u32)(rsi + 3);
    return rax;
}

u64 sub_140569130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0xe3ULL);
    L_140569136:;
    rax = (u64)(u32)(r10 + r9);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rcx + rbp))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rcx + rbp))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rcx + rbp))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rcx + rbp)))) >> (31)) & 1; of = 0;
    if (zf) goto L_14056916A;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(rax - 1);
    if (!sf) { rcx = (u64)(u32)((u32)(r10)); }
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r10 = (u64)(u32)((u32)(rcx));
    if (!sf) { r9 = (u64)(u32)((u32)(rax)); }
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_140569136;
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14056916A:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1405691A7;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(u32)(0x55ULL);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rbp + rax*8 + 8));
    rcx = (u64)(rbp);
    rax = F_1405373F0_sub_140569130(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1405691A2;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1405691A7;
    rdx = (u64)(rdi);
    r8 = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140559654_sub_140569130(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_1405691BE_sub_140569130(rcx, rdx, r8, r9);
    L_1405691A2:;
    rax = (u64)(u32)(rbx + 1);
    goto L_1405691A9;
    L_1405691A7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405691A9:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140569200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + rbx);
    r8 = (u64)(u32)(0x55ULL);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rcx = (u64)(r14);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rbp);
    rsi = (u64)(rbp);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r15 + rdx*8 + 0x26e53e0));
    rax = F_14054060C_sub_140569200(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140569243_sub_140569200(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140569230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_140569237;
    rdi = (u64)(u32)(rbp - 1);
    goto L_14056923A;
    L_140569237:;
    rbx = (u64)(u32)(rbp + 1);
    L_14056923A:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_140569202_sub_140569230(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14056924E;
    rsi = (u64)(((rsi) + (rsi)));
    zf = ((u64)(((rsi) + (rsi))) == 0); sf = ((u64)(((rsi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r15 + rsi*8 + 0x26e53e8));
    L_14056924E:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_140569268_sub_140569230(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xe4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_140569268_sub_140569230(rcx, rdx, r8, r9);
    rax = (u64)(long long)(i32)rax;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r15 + rax*8 + 0x26e3990));
    return rax;
}

u64 sub_14056A9A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14056A9B3;
    rdx = (u64)(u32)(*(u16*)(rbp + rcx*4 - 0x5c));
    goto L_14056A9B5;
    L_14056A9B3:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14056A9B5:;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + r10*4 - 0x5c) = (u16)((u32)(rdx));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14056A9DA;
    rdx = (u64)(u32)(*(u16*)(rbp - 0x60));
    return F_14056A992_sub_14056A9A8(rcx, rdx, r8, r9);
    L_14056A9DA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14056A9F3_sub_14056A9A8(rcx, rdx, r8, r9);
    *(u16*)(rbp + rcx*4 - 0x5c) = (u16)(((*(u16*)(rbp + rcx*4 - 0x5c)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx*4 - 0x5c)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*4 - 0x5c)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14056AA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) return F_14056AAE9_sub_14056AA70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((i32)(*(u16*)(rcx - 0x73)) * (i32)(0x78ULL)));
    *(u16*)(rbp - 0x73) = (u16)((*(u16*)(rbp - 0x73)) + 1); zf = ((u16)(*(u16*)(rbp - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u16*)(rbx + rdi - 0x29) = (u16)((*(u16*)(rbx + rdi - 0x29)) + 1); zf = ((u16)(*(u16*)(rbx + rdi - 0x29)) == 0);
    if (zf) goto L_14056AAC8;
    L_14056AA80:;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(rax - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14056AA94;
    r9 = (u64)(u32)(*(u16*)(rbp + rax*4 - 0x5c));
    goto L_14056AA97;
    L_14056AA94:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14056AA97:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14056AAA1;
    rdx = (u64)(u32)(*(u16*)(rbp + rcx*4 - 0x5c));
    goto L_14056AAA3;
    L_14056AAA1:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14056AAA3:;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r12))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((((u32)(rdx)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r11));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + r10*4 - 0x5c) = (u16)((u32)(rdx));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14056AAC8;
    rdx = (u64)(u32)(*(u16*)(rbp - 0x60));
    goto L_14056AA80;
    L_14056AAC8:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14056AAE1_sub_14056AA70(rcx, rdx, r8, r9);
    *(u16*)(rbp + rcx*4 - 0x5c) = (u16)(((*(u16*)(rbp + rcx*4 - 0x5c)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx*4 - 0x5c)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*4 - 0x5c)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14056C078(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_14056C034_sub_14056C078(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rcx));
    rcx = (u64)(u32)((u32)(r10));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14056BD40_sub_14056C078(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14056C6EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xd1ULL);
    rax = (u64)(u32)((u16)(r10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) & ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(r8 - 0x40);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14056C709;
    r9 = (u64)(u32)(0xc00ULL);
    return F_14056C727_sub_14056C6EC(rcx, rdx, r8, r9);
    L_14056C709:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14056C717_sub_14056C6EC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14056C724(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) { rcx = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)(0x6000ULL);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) return F_14056C75F_sub_14056C724(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14056C757_sub_14056C724(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14056C74F_sub_14056C724(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(u32)(0x300ULL);
    return rax;
}

u64 sub_14056C75C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + rcx*4 - 0x3e))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + rcx*4 - 0x3e)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + rcx*4 - 0x3e)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (5ULL)));
    zf = ((u32)((((u32)(rdx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14056CF2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rbx + 0x20))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rbx + 0x20)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rbx + 0x20)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14056CF99;
    r10 = (u64)(u32)(*(u16*)(rdx + 2));
    r8 = (u64)(u32)((u16)(r9));
    r9 = (u64)(u32)(*(u16*)(rdx + 4));
    L_14056CF46:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(u32)((u16)(r10));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (1ULL)));
    zf = ((u16)((((u16)(rax)) >> (1ULL))) == 0); sf = ((u16)((((u16)(rax)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) + ((u16)(rsi))));
    zf = ((u16)((((u16)(r11)) + ((u16)(rsi)))) == 0); sf = ((u16)((((u16)(r11)) + ((u16)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (0xfULL)));
    zf = ((u16)((((u16)(rcx)) << (0xfULL))) == 0); sf = ((u16)((((u16)(rcx)) << (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r10));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (1ULL)));
    zf = ((u16)((((u16)(rax)) >> (1ULL))) == 0); sf = ((u16)((((u16)(rax)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u16)(rcx));
    rcx = (u64)(u32)((u16)(r9));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (0xfULL)));
    zf = ((u16)((((u16)(rcx)) << (0xfULL))) == 0); sf = ((u16)((((u16)(rcx)) << (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) >> (1ULL)));
    zf = ((u16)((((u16)(r9)) >> (1ULL))) == 0); sf = ((u16)((((u16)(r9)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u16)(rcx));
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) | ((u16)(rax))));
    zf = ((u16)((((u16)(r10)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r10)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(r8));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) << (0xfULL)));
    zf = ((u16)((((u16)(rax)) << (0xfULL))) == 0); sf = ((u16)((((u16)(rax)) << (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) | ((u16)(rax))));
    zf = ((u16)((((u16)(r9)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r9)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) >> (1ULL)));
    zf = ((u16)((((u16)(r8)) >> (1ULL))) == 0); sf = ((u16)((((u16)(r8)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14056CF46;
    *(u16*)(rdx + 4) = (u16)((u16)(r9));
    *(u16*)(rdx + 2) = (u16)((u16)(r10));
    L_14056CF99:;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) & (0xfULL)));
    zf = ((u16)((((u16)(r8)) & (0xfULL))) == 0); sf = ((u16)((((u16)(r8)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u16)(r8));
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rdi))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rdi)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)((u16)(r11));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    *(u16*)(rdx + 6) = (u16)((u16)(rcx));
    return rax;
    return rax;
}

u64 sub_14056CFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rdx = (u64)(u32)(*(u16*)(rcx + 2));
    rax = (u64)(u32)(0x8000ULL);
    r11 = (u64)(u32)((u16)(rdx));
    rdi = (u64)(u32)(1ULL);
    r11 = (r11 & ~0xFFFFULL) | (u16)((((u16)(r11)) & ((u16)(rax))));
    zf = ((u16)((((u16)(r11)) & ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r11)) & ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u16)(rdi));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & (0x7fULL)));
    zf = ((u16)((((u16)(rdx)) & (0x7fULL))) == 0); sf = ((u16)((((u16)(rdx)) & (0x7fULL))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14056CFF4;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14056D073_sub_14056CFC0(rcx, rdx, r8, r9);
    L_14056CFF4:;
    r9 = (u64)(u32)((u16)(rdx));
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056D00D;
    rdx = (u64)(u32)(*(u16*)(rcx));
    r10 = (u64)(u32)(0xfffffff1ULL);
    r9 = (u64)(u32)((u16)(rdx));
    *(u16*)(rcx) = (u16)((u16)(rax));
    L_14056D00D:;
    rbx = (u64)(u32)(0x80ULL);
    goto L_14056D038;
    L_14056D014:;
    rcx = (u64)(u32)(*(u16*)(r8));
    rdx = (u64)(u32)((u16)(r9));
    rax = (u64)(u32)((u16)(rcx));
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) + ((u16)(rdx))));
    zf = ((u16)((((u16)(rdx)) + ((u16)(rdx)))) == 0); sf = ((u16)((((u16)(rdx)) + ((u16)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (0xfULL)));
    zf = ((u16)((((u16)(rax)) >> (0xfULL))) == 0); sf = ((u16)((((u16)(rax)) >> (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(rcx))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rdx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rdx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u16)(rcx));
    r9 = (u64)(u32)((u16)(rdx));
    r10 = (r10 & ~0xFFFFULL) | (u16)(((u16)(r10)) - 1); zf = ((u16)((u16)(r10)) == 0);
    L_14056D038:;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14056D014;
    rbx = (u64)(u32)(0x100ULL);
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14056D06C;
    rdx = (u64)(u32)((u16)(r9));
    L_14056D04B:;
    rax = (u64)(u32)(*(u16*)(r8));
    rcx = (u64)(u32)((u16)(rdx));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) << (0xfULL)));
    zf = ((u16)((((u16)(rcx)) << (0xfULL))) == 0); sf = ((u16)((((u16)(rcx)) << (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFFFULL) | (u16)((((u16)(r10)) + ((u16)(rdi))));
    zf = ((u16)((((u16)(r10)) + ((u16)(rdi)))) == 0); sf = ((u16)((((u16)(r10)) + ((u16)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) >> (1ULL)));
    zf = ((u16)((((u16)(rax)) >> (1ULL))) == 0); sf = ((u16)((((u16)(rax)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rcx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) >> (1ULL)));
    zf = ((u16)((((u16)(rdx)) >> (1ULL))) == 0); sf = ((u16)((((u16)(rdx)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u16)(rcx));
    { u16 _a = (u16)((u16)(rbx)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14056D04B;
    L_14056D06C:;
    rdx = (rdx & ~0xFFFFULL) | (u16)((((u16)(rdx)) & (0x7fULL)));
    zf = ((u16)((((u16)(rdx)) & (0x7fULL))) == 0); sf = ((u16)((((u16)(rdx)) & (0x7fULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u16)(rdx));
    return rax;
}

u64 sub_14056D14C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(0xfULL);
    rax = F_140536754_sub_14056D14C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xdULL);
    return F_14056D120_sub_14056D14C(rcx, rdx, r8, r9);
    rax = F_14055FD9C_sub_14056D14C(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056D17C;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0x40ULL)));
    zf = ((u8)((((u8)(rbx)) + (0x40ULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x31) = (u16)(0x2e3aULL);
    *(u8*)(rbp + 0x30) = (u8)((u8)(rbx));
    *(u8*)(rbp + 0x33) = (u8)((u8)(r14));
    goto L_14056D182;
    L_14056D17C:;
    *(u16*)(rbp + 0x30) = (u16)(0x2eULL);
    L_14056D182:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056D202_sub_14056D14C(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    *(u16*)(rbp - 0x30) = (u16)(r14);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    *(u16*)(rbp - 0x10) = (u16)(r14);
    rax = F_14051D38C_sub_14056D14C(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056D1AE;
    *(u8*)(rbp - 8) = (u8)((u8)(r14));
    *(u16*)(rbp - 0x18) = (u16)(r14);
    goto L_14056D1B6;
    L_14056D1AE:;
    *(u8*)(rbp - 8) = (u8)(1ULL);
    *(u16*)(rbp - 0x18) = (u16)(rsi);
    L_14056D1B6:;
    rdx = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_14056D1D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056D1E2;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = F_14051D378_sub_14056D1D4(rcx, rdx, r8, r9);
    L_14056D1E2:;
    rax = (u64)(rbx);
    return F_14056D127_sub_14056D1D4(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14056D125_sub_14056D1D4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = F_14051D378_sub_14056D1D4(rcx, rdx, r8, r9);
    return F_14056D125_sub_14056D1D4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_14056D115_sub_14056D1D4(rcx, rdx, r8, r9);
    rax = (u64)(rsi);
    *(u8*)(rdi) = (u8)((u8)(r14));
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rcx = (u64)(rbp + 0x30);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    *(u16*)(rbp - 0x10) = (u16)(r14);
    *(u8*)(rbp - 8) = (u8)((u8)(r14));
    rax = F_140560044_sub_14056D1D4(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056D125_sub_14056D1D4(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    return rax;
}

u64 sub_14056D5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x50);
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rbp)));
    zf = ((u64)(((rax) ^ (rbp))) == 0); sf = ((u64)(((rax) ^ (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rbx = (u64)((long long)(short)(*(u16*)(rbp + 0xa0)));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rbp + 0xa8));
    r15 = (u64)(r9);
    *(u16*)(rbp) = (u16)((u32)(r8));
    rdi = (u64)(rcx);
    *(u16*)(rbp + 8) = (u16)(rdx);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14056D5FA;
    rdx = (u64)(rbx);
    rcx = (u64)(r9);
    rax = F_14056CDBC_sub_14056D5A0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_14056D603;
    L_14056D5FA:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_14056D8DE_sub_14056D5A0(rcx, rdx, r8, r9);
    L_14056D603:;
    rsi = (u64)((long long)(short)(*(u16*)(rbp + 0xb0)));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14056D61E;
    rdx = (u64)(rsi);
    rcx = (u64)(r13);
    rax = F_14056CDBC_sub_14056D5A0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    goto L_14056D627;
    L_14056D61E:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) return F_14056D8DE_sub_14056D5A0(rcx, rdx, r8, r9);
    L_14056D627:;
    r14 = (u64)(u32)(*(u16*)(rbp + 0xb8));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14056D63A;
    rax = (u64)(*(u16*)(rdi));
    r14 = (u64)(u32)(*(u16*)(rax + 0xc));
    L_14056D63A:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D646_sub_14056D5A0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056D6EC_sub_14056D5A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14056D648(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14056D8D7_sub_14056D648(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14056D6E2;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14056D6A4;
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(u32)((u32)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D05B8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8DE_sub_14056D648(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14056D6AE;
    { u16 _a = (u16)(*(u16*)(rbp + 0x10)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14056D6A4;
    rax = (u64)(rbp + 0x16);
    { u8 _a = (u8)(*(u8*)(rbp + 0x16)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056D6A4;
    L_14056D685:;
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056D6A4;
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(r15));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_14056D69B;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax + 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) return F_14056D8D7_sub_14056D648(rcx, rdx, r8, r9);
    L_14056D69B:;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14056D685;
    L_14056D6A4:;
    rax = (u64)(u32)(3ULL);
    return F_14056D8E0_sub_14056D648(rcx, rdx, r8, r9);
    L_14056D6AE:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14056D6EC;
    { u16 _a = (u16)(*(u16*)(rbp + 0x10)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14056D6E2;
    rax = (u64)(rbp + 0x16);
    { u8 _a = (u8)(*(u8*)(rbp + 0x16)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056D6E2;
    L_14056D6C2:;
    { u8 _a = (u8)(*(u8*)(rax + 1)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14056D6E2;
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(r13));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_14056D6D9;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax + 1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) return F_14056D8D7_sub_14056D648(rcx, rdx, r8, r9);
    L_14056D6D9:;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14056D6C2;
    L_14056D6E2:;
    rax = (u64)(u32)(1ULL);
    return F_14056D8E0_sub_14056D648(rcx, rdx, r8, r9);
    L_14056D6EC:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rdx = (u64)(u32)(9ULL);
    rcx = (u64)(u32)((u32)(r14));
    rax = F_140559AA4_sub_14056D648(rcx, rdx, r8, r9);
    r12 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8DE_sub_14056D648(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    r8 = (u64)(0xffffffffffffff0ULL);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + 0x10);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(((rcx) - (rcx) - (cf ? 1 : 0)));
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14056D783;
    { u64 _a = (u64)(rcx), _b = (u64)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14056D76A;
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14056D748;
    rax = (u64)(r8);
    L_14056D748:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_14056D648(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(rsp + 0x50);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8BB_sub_14056D648(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0xccccULL);
    goto L_14056D77D;
    L_14056D76A:;
    rax = F_140556538_sub_14056D648(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056D785;
    *(u16*)(rax) = (u16)(0xddddULL);
    L_14056D77D:;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14056D785;
    L_14056D783:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14056D785:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8BB_sub_14056D648(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(r14));
    rax = F_140559AA4_sub_14056D648(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8BB_sub_14056D648(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14056D7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0*2 - 8) = (u16)((*(u16*)(rbx + 0*2 - 8)) - 1); zf = ((u16)(*(u16*)(rbx + 0*2 - 8)) == 0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8BB_sub_14056D7D0(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + 0x10);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(((rdx) - (rdx) - (cf ? 1 : 0)));
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14056D847;
    { u64 _a = (u64)(rdx), _b = (u64)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14056D82B;
    rax = (u64)(rdx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14056D80D;
    rax = (u64)(0xffffffffffffff0ULL);
    L_14056D80D:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_14056D7D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rbx = (u64)(rsp + 0x50);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8A1_sub_14056D7D0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0xccccULL);
    goto L_14056D841;
    L_14056D82B:;
    rcx = (u64)(rdx);
    rax = F_140556538_sub_14056D7D0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056D849;
    *(u16*)(rax) = (u16)(0xddddULL);
    L_14056D841:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14056D849;
    L_14056D847:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14056D849:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14056D8A1_sub_14056D7D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    return rax;
}

u64 sub_14056DF08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) | (0x1fULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) | (0x1fULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) | (0x1fULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = F_14056DE9C_sub_14056DF08(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_14056DF2D_sub_14056DF08(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14056DF24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14056E144_sub_14056DF24(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14056DF32;
    rax = (u64)(u32)(1ULL);
    L_14056DF32:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rdx);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0x4340000000000000ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14056DF83;
    rcx = (u64)(0x7ff0000000000000ULL);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_14056DFF9_sub_14056DF24(rcx, rdx, r8, r9);
    rcx = (u64)(rdx);
    return F_14055D140_sub_14056DF24(rcx, rdx, r8, r9);
    L_14056DF83:;
    rcx = (u64)(0x3ff0000000000000ULL);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14056DFBD;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14056DFF9_sub_14056DF24(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14056DFB3;
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 8));
    return F_14056DFF9_sub_14056DF24(rcx, rdx, r8, r9);
    L_14056DFB3:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7B90));
    return F_14056DFF9_sub_14056DF24(rcx, rdx, r8, r9);
    L_14056DFBD:;
    rax = (u64)(rdx);
    rcx = (u64)(u32)(0x33ULL);
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)((~(rax)));
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 8));
    return rax;
}

u64 sub_140578105(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(r15 + 0xf8));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)(0xb5bf6ccaULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    rsi = (u64)(((rsi) >> (0x20ULL)));
    zf = ((u64)(((rsi) >> (0x20ULL))) == 0); sf = ((u64)(((rsi) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) ^ (rcx)));
    zf = ((u64)(((rsi) ^ (rcx))) == 0); sf = ((u64)(((rsi) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (0x20ULL)));
    zf = ((u64)(((rsi) << (0x20ULL))) == 0); sf = ((u64)(((rsi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) | (rdx)));
    zf = ((u64)(((rsi) | (rdx))) == 0); sf = ((u64)(((rsi) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) return F_140578168_sub_140578105(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140578131(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(((i32)((u8)(rdx)) >> (0ULL & 0x3F)));
    zf = ((u8)(((i32)((u8)(rdx)) >> (0ULL & 0x3F))) == 0); sf = ((u8)(((i32)((u8)(rdx)) >> (0ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_140578168_sub_140578131(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x4dULL)));
    zf = ((u8)((((u8)(rcx)) + (0x4dULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x847adc19ULL)));
    zf = ((u32)((((u32)(rax)) + (0x847adc19ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x847adc19ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14057DF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(0x6f2aa5cdffaa309fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1400B3F5C));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0xb38));
    rax = (u64)(*(u16*)(rsp + 0x38));
    r11 = (u64)((u64)(&g_rip_142C8F400));
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(0xffffffff00000000ULL);
    r9 = (u64)(*(u16*)(rax + r11));
    r9 = (u64)(u32)((~((u32)(r9))));
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r10)));
    zf = ((u64)(((rdx) & (r10))) == 0); sf = ((u64)(((rdx) & (r10))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (0x20ULL)));
    zf = ((u64)(((r9) << (0x20ULL))) == 0); sf = ((u64)(((r9) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) ^ (rdx)));
    zf = ((u64)(((r9) ^ (rdx))) == 0); sf = ((u64)(((r9) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) | (rax)));
    zf = ((u64)(((r9) | (rax))) == 0); sf = ((u64)(((r9) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) return F_14057E028_sub_14057DF80(rcx, rdx, r8, r9);
    if (zf) return F_14057E028_sub_14057DF80(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0xa3ebef3ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x82ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x82ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x82ULL)); sf = ((u8)((((u8)(rcx)) - (0x82ULL))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x7cULL);
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    return rax;
}

extern u8 g_rip_14269F730;
u64 F_140540ED4_sub_140540E70(u64, u64, u64, u64);
u64 F_140541018_sub_140540E70(u64, u64, u64, u64);
u64 F_14055CEE4_sub_140540E70(u64, u64, u64, u64);
extern u8 g_rip_1426E01F0;
u64 F_1405640F0_sub_140563FB0(u64, u64, u64, u64);
u64 F_1405696F9_sub_140569710(u64, u64, u64, u64);
u64 F_140569853_sub_140569710(u64, u64, u64, u64);
u64 F_140569858_sub_140569710(u64, u64, u64, u64);
u64 F_1405698D7_sub_140569710(u64, u64, u64, u64);
u64 F_1405699C8_sub_140569710(u64, u64, u64, u64);

u64 sub_140540E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0x21ULL);
    rdx = (u64)(u32)(r9 + 0xd);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_14055CEE4_sub_140540E70(rcx, rdx, r8, r9);
    return F_140541018_sub_140540E70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140540E9A;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425EE660));
    L_140540E9A:;
    rax = (u64)(u32)(0x3feULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_140540ED4_sub_140540E70(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7B90));
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_14269F730)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rsp + 0x78) = (u16)(xmm[3]);
    xmm[2] = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x70) = (u16)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_140563FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1426E01F0));
    r11 = (u64)(xmm[0]);
    rcx = (u64)(r11);
    r11 = (u64)(((r11) >> (0x34ULL)));
    zf = ((u64)(((r11) >> (0x34ULL))) == 0); sf = ((u64)(((r11) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) - (0x3ffULL)));
    zf = ((u64)(r11) == (u64)(0x3ffULL)); cf = ((u64)(r11) < (u64)(0x3ffULL)); sf = ((u64)(((r11) - (0x3ffULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(r11);
    r10 = (u64)(((r10) >> (3ULL)));
    zf = ((u64)(((r10) >> (3ULL))) == 0); sf = ((u64)(((r10) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (0x86ULL)));
    zf = ((u64)(r10) == (u64)(0x86ULL)); cf = ((u64)(r10) < (u64)(0x86ULL)); sf = ((u64)(((r10) - (0x86ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)((0 - (r10)));
    rax = (u64)(*(u16*)(r9 + r10));
    rcx = (u64)(((rcx) << (0xcULL)));
    zf = ((u64)(((rcx) << (0xcULL))) == 0); sf = ((u64)(((rcx) << (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (0xcULL)));
    zf = ((u64)(((rcx) >> (0xcULL))) == 0); sf = ((u64)(((rcx) >> (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    cf = ((u64)(rcx) >> ((0x34ULL) & 63)) & 1;
    rcx = (u64)(((rcx) | (1ULL << ((0x34ULL) & 63))));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r9 + r10));
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    r8 = (u64)(rax);
    r10 = (u64)(rdx);
    rax = (u64)(xmm[0]);
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    r11 = (u64)(((r11) & (7ULL)));
    zf = ((u64)(((r11) & (7ULL))) == 0); sf = ((u64)(((r11) & (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(8ULL);
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0ULL) + (cf ? 1 : 0)));
    r9 = (u64)(rax);
    r10 = (u64)(rdx);
    rax = (u64)(xmm[0]);
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0x36ULL);
    rax = (u64)(r10);
    rcx = (u64)(((rcx) - (r11)));
    zf = ((u64)(rcx) == (u64)(r11)); cf = ((u64)(rcx) < (u64)(r11)); sf = ((u64)(((rcx) - (r11))) >> (63)) & 1; of = 0;
    rdx = (u64)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    if (!cf) goto L_140564060;
    r10 = (u64)((~(r10)));
    r9 = (u64)((~(r9)));
    r8 = (u64)((~(r8)));
    rdx = (u64)(0x8000000000000000ULL);
    L_140564060:;
    rax = (u64)(((rax) + (0ULL) + (cf ? 1 : 0)));
    rax = (u64)(((rax) & (3ULL)));
    zf = ((u64)(((rax) & (3ULL))) == 0); sf = ((u64)(((rax) & (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    rcx = (u64)(r11);
    rcx = (u64)(((rcx) + (0xaULL)));
    zf = ((u64)(((rcx) + (0xaULL))) == 0); sf = ((u64)(((rcx) + (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) << ((u8)(rcx))));
    zf = ((u64)(((r10) << ((u8)(rcx)))) == 0); sf = ((u64)(((r10) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) >> ((u8)(rcx))));
    zf = ((u64)(((r10) >> ((u8)(rcx)))) == 0); sf = ((u64)(((r10) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (0x40ULL)));
    zf = ((u64)(rcx) == (u64)(0x40ULL)); cf = ((u64)(rcx) < (u64)(0x40ULL)); sf = ((u64)(((rcx) - (0x40ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(rcx);
    zf = ((u64)(r10) == 0); rcx = (u64)(([&](){ u64 _v = (u64)(r10); if (!_v) return 0ULL; u64 _i=63; while (!(_v & (1ULL<<_i))) --_i; return _i; })());
    if (!zf) goto L_1405640A0;
    r10 = (u64)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(0ULL);
    zf = ((u64)(r10) == 0); rcx = (u64)(([&](){ u64 _v = (u64)(r10); if (!_v) return 0ULL; u64 _i=63; while (!(_v & (1ULL<<_i))) --_i; return _i; })());
    r11 = (u64)(((r11) - (0x40ULL)));
    zf = ((u64)(r11) == (u64)(0x40ULL)); cf = ((u64)(r11) < (u64)(0x40ULL)); sf = ((u64)(((r11) - (0x40ULL))) >> (63)) & 1; of = 0;
    L_1405640A0:;
    r11 = (u64)(((r11) + (rcx)));
    zf = ((u64)(((r11) + (rcx))) == 0); sf = ((u64)(((r11) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (0x34ULL)));
    zf = ((u64)(rcx) == (u64)(0x34ULL)); cf = ((u64)(rcx) < (u64)(0x34ULL)); sf = ((u64)(((rcx) - (0x34ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1405640D0;
    if (zf) return F_1405640F0_sub_140563FB0(rcx, rdx, r8, r9);
    r8 = (u64)(r10);
    r10 = (u64)(((r10) >> ((u8)(rcx))));
    zf = ((u64)(((r10) >> ((u8)(rcx)))) == 0); sf = ((u64)(((r10) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) >> ((u8)(rcx))));
    zf = ((u64)(((r9) >> ((u8)(rcx)))) == 0); sf = ((u64)(((r9) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (0x40ULL)));
    zf = ((u64)(rcx) == (u64)(0x40ULL)); cf = ((u64)(rcx) < (u64)(0x40ULL)); sf = ((u64)(((rcx) - (0x40ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((0 - (rcx)));
    r8 = (u64)(((r8) << ((u8)(rcx))));
    zf = ((u64)(((r8) << ((u8)(rcx)))) == 0); sf = ((u64)(((r8) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) | (r8)));
    zf = ((u64)(((r9) | (r8))) == 0); sf = ((u64)(((r9) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    return F_1405640F0_sub_140563FB0(rcx, rdx, r8, r9);
    L_1405640D0:;
    rcx = (u64)((0 - (rcx)));
    rax = (u64)(r9);
    r10 = (u64)(((r10) << ((u8)(rcx))));
    zf = ((u64)(((r10) << ((u8)(rcx)))) == 0); sf = ((u64)(((r10) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << ((u8)(rcx))));
    zf = ((u64)(((r9) << ((u8)(rcx)))) == 0); sf = ((u64)(((r9) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (0x40ULL)));
    zf = ((u64)(rcx) == (u64)(0x40ULL)); cf = ((u64)(rcx) < (u64)(0x40ULL)); sf = ((u64)(((rcx) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140569710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14056971A;
    rdx = (u64)(u32)(*(u16*)(rsp + rcx*4 + 0x74));
    goto L_14056971D;
    L_14056971A:;
    rdx = (u64)(u32)((u32)(r14));
    L_14056971D:;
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
    if (zf) goto L_140569743;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    return F_1405696F9_sub_140569710(rcx, rdx, r8, r9);
    L_140569743:;
    rcx = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140569759;
    L_14056974B:;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rsp + rax*4 + 0x74) = (u16)((u32)(r14));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14056974B;
    L_140569759:;
    *(u16*)(rsp + 0x70) = (u16)((u32)(r15));
    rsi = (u64)(u32)(2ULL);
    goto L_14056976D;
    r15 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x70) = (u16)((u32)(r14));
    L_14056976D:;
    r12 = (u64)(u32)(1ULL);
    *(u16*)(rbp + 0x144) = (u16)((u32)(rsi));
    *(u16*)(rbp + 0x140) = (u16)((u32)(r12));
    return F_1405699C8_sub_140569710(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x36ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1405698D7_sub_140569710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x318) = (u16)(0x100000ULL);
    *(u16*)(rbp + 0x314) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x310) = (u16)((u32)(rsi));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1405698D7_sub_140569710(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r14));
    L_1405697B1:;
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(*(u16*)(rsp + rcx*4 + 0x74));
    { u16 _a = (u16)(*(u16*)(rbp + rcx*4 + 0x314)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1405698D7_sub_140569710(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405697B1;
    zf = ((u32)((u32)(rbx)) == 0); rax = (u64)(u32)(([&](){ u32 _v = (u32)((u32)(rbx)); if (!_v) return 0ULL; u64 _i=31; while (!(_v & (1ULL<<_i))) --_i; return _i; })());
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    if (zf) goto L_1405697DB;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    goto L_1405697DE;
    L_1405697DB:;
    rax = (u64)(u32)((u32)(r14));
    L_1405697DE:;
    r15 = (u64)(u32)((u32)(r14));
    r8 = (u64)(u32)(0x20ULL);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r15 = (r15 & ~0xFFULL) | (u8)((cf ? 1 : 0));
    r11 = (u64)(u32)((((u32)(r11)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(r11)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(r11)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r15)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x73ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140569808;
    r15 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x70) = (u16)((u32)(r14));
    return F_140569858_sub_140569710(rcx, rdx, r8, r9);
    L_140569808:;
    rax = (u64)(u32)(r15 - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_140569853_sub_140569710(rcx, rdx, r8, r9);
    r10 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(rax - 1);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140569823;
    r9 = (u64)(u32)(*(u16*)(rsp + r10*4 + 0x74));
    goto L_140569826;
    L_140569823:;
    r9 = (u64)(u32)((u32)(r14));
    L_140569826:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140569832;
    rcx = (u64)(u32)(*(u16*)(rsp + r8*4 + 0x74));
    goto L_140569835;
    L_140569832:;
    rcx = (u64)(u32)((u32)(r14));
    L_140569835:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + r10*4 + 0x74) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_140569853_sub_140569710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    return rax;
}

} // namespace wow
