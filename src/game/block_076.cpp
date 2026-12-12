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
void sub_141321E80(u8* a, u32 b, u32* c) { *c = 0; u8* o = *reinterpret_cast<u8**>(a + 8); T_sub_141321E80(b, *reinterpret_cast<u32*>(o + 0x810), *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(o + 0x180) + 0x4c)); }

extern u8 vt_sub_1413020E0, g_sub_1413020E0; extern void A_sub_1413020E0(void*, void*, i32, u32);
void sub_1413020E0(u8* p) { *reinterpret_cast<void**>(p + 8) = &vt_sub_1413020E0; if (*reinterpret_cast<long long*>(p + 0x28) >= 0) A_sub_1413020E0(*reinterpret_cast<void**>(p + 0x18), &g_sub_1413020E0, -6, 0); *reinterpret_cast<u64*>(p + 0x18) = 0; }

extern void T_sub_1413108A0(void*, u32);
void sub_1413108A0(u8* p, i32 d) { u32 v = *reinterpret_cast<u32*>(p); v = (v & ~0x80u) | 0x40u; if (d != -1) { v |= 0x20u; *reinterpret_cast<i32*>(p + 0x390) = d; } *reinterpret_cast<u32*>(p) = v | 0x100u; T_sub_1413108A0(p, 4); }

extern void A_sub_141321390(void*, void*);
void sub_141321390(void* a, u32 b) { A_sub_141321390((void*)&sub_141321390, &b); }

} // namespace wow
