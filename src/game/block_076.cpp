#include "wow/types.h"

namespace wow {

extern void T_sub_141321ED0(void*);
void sub_141321ED0(u8* p) { T_sub_141321ED0(p + (400)); }


void sub_141321420(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x878); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }
extern void T_sub_141330C10();
void sub_141330C10() { T_sub_141330C10(); }

extern void T_sub_141321EB0(u32, u32, u32);
void sub_141321EB0(u8* a, u32 b) { T_sub_141321EB0(b, *reinterpret_cast<u32*>(a + 0x818), 0x12c); }

extern void T_sub_141321E80(u32, u32, u32);

extern u8 vt_sub_1413020E0, g_sub_1413020E0; extern void A_sub_1413020E0(void*, void*, i32, u32);

extern void T_sub_1413108A0(void*, u32);

extern void A_sub_141321390(void*, void*);
void sub_141321390(void* a, u32 b) { A_sub_141321390((void*)&sub_141321390, &b); }

extern u8 g1_sub_1413020E0, g2_sub_1413020E0; extern void A_sub_1413020E0(void*, void*, i32, u32); void sub_1413020E0(u8* p) { *reinterpret_cast<void**>(p + 8) = &g1_sub_1413020E0; if (*reinterpret_cast<long long*>(p + 0x28) >= 0) { A_sub_1413020E0(*reinterpret_cast<void**>(p + 0x18), &g2_sub_1413020E0, -6, 0); *reinterpret_cast<u64*>(p + 0x18) = 0; } }

extern void T_sub_1413108A0(u32*, u32); void sub_1413108A0(u32* p, i32 d) { u32 v = (*p & ~0x80u) | 0x40u; if (d != -1) { v |= 0x20u; p[0x390/4] = d; } *p = v | 0x100u; T_sub_1413108A0(p, 4); }

extern void A_sub_1413213B0(u8*); extern void B_sub_1413213B0(u8*); extern void C_sub_1413213B0(u8*, u8); extern void T_sub_1413213B0(u8*); void sub_1413213B0(u8* p) { A_sub_1413213B0(p); B_sub_1413213B0(p); C_sub_1413213B0(p + 0x10, 9); T_sub_1413213B0(p); }

extern void A_sub_1413213E0(u8*); extern void B_sub_1413213E0(void*, u32); extern void C_sub_1413213E0(u8*); extern void T_sub_1413213E0(u8*); void sub_1413213E0(u8* p) { A_sub_1413213E0(p); B_sub_1413213E0(*reinterpret_cast<void**>(p + 8), 0); C_sub_1413213E0(p + 0x190); T_sub_1413213E0(p); }

extern void T_sub_141321E80(u32, u32, u32); void sub_141321E80(u8* p, u32 d, u32* r) { *r = 0; u8* a = *reinterpret_cast<u8**>(p + 8); T_sub_141321E80(d, *reinterpret_cast<u32*>(a + 0x810), *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x180) + 0x4c)); }

extern void A_sub_141323D80(u8*); extern void B_sub_141323D80(void*, u32); extern void T_sub_141323D80(u8*); void sub_141323D80(u8* p) { A_sub_141323D80(p); B_sub_141323D80(*reinterpret_cast<void**>(p + 8), 0); T_sub_141323D80(p); }

extern void A_sub_141324DE0(u8*); extern void T_sub_141324DE0(u8*, void*); void sub_141324DE0(u8* p, void* q) { A_sub_141324DE0(p); T_sub_141324DE0(p + 0x180, q); }

void sub_1413328F0(u8* p) { *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x188) + 0x5c) |= 2; }

extern void T_sub_141337530(void*); void sub_141337530(u8* p) { void* q = *reinterpret_cast<void**>(p + 0x48); if (q) T_sub_141337530(q); }

extern void A_sub_141337540(void*); extern void B_sub_141337540(void*); void sub_141337540(u8* p, void* d) { void* c = *reinterpret_cast<void**>(p + 0x28); if (d != c) { if (c) A_sub_141337540(c); if (d) B_sub_141337540(d); *reinterpret_cast<void**>(p + 0x28) = d; } }

} // namespace wow
