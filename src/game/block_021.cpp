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

} // namespace wow
