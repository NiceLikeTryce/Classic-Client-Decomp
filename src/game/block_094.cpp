#include "wow/types.h"

namespace wow {

extern void T_sub_1417AA9F0(void*);
void sub_1417AA9F0(u8* p) { T_sub_1417AA9F0(p + (32)); }
extern void T_sub_1417AAA00(void*);
void sub_1417AAA00(u8* p) { T_sub_1417AAA00(p + (32)); }

extern u8 g_sub_14178E0E0; extern void T_sub_14178E0E0(u8, void*);
void sub_14178E0E0() { T_sub_14178E0E0(1, &g_sub_14178E0E0); }

i32 sub_1417AAA10(u8* p) { return *reinterpret_cast<signed char*>(*reinterpret_cast<u8**>(p + 0x10) + 0x160); }

u32 sub_1417AAA20(u8* p) { return *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0x10) + 0x142); }

extern u8 g1_sub_141788750, g2_sub_141788750; extern void A_sub_141788750(void*, void*, i32, u32); extern void B_sub_141788750(void*); extern void T_sub_141788750(void*, void*, i32, u32);
void sub_141788750(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x60); if (o) A_sub_141788750(o, &g1_sub_141788750, -2, 0); B_sub_141788750(b); T_sub_141788750(b, &g2_sub_141788750, -2, 0); }

extern void* A_sub_1417BAE40(); extern void T_sub_1417BAE40(void*, u32, u32, void*);
void sub_1417BAE40(u32 a, u32 b, void* c) { void* p = A_sub_1417BAE40(); if (p) T_sub_1417BAE40(p, a, b, c); }

} // namespace wow
