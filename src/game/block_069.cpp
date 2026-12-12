#include "wow/types.h"

namespace wow {

extern void T_sub_14114F740(void*);
void sub_14114F740(u8* p) { T_sub_14114F740(*reinterpret_cast<void**>(p + 0x3d0)); }

void sub_14116EDF0(u8* p, u64 q, u32 r) { *reinterpret_cast<u32*>(p + 0x10) |= 1; *reinterpret_cast<u64*>(p + 0x138) = 0; *reinterpret_cast<u64*>(p + 0x150) = q; *reinterpret_cast<u32*>(p + 0x158) = r; }

extern void A_sub_1411649C0(void*, void*, u32); extern void B_sub_1411649C0(void*, void*, u32);
void sub_1411649C0(void* a, void* b, u8* c, u32 d) { A_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); B_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); }

extern void T1_sub_141164900(void*, u64, u32, u8); extern void T2_sub_141164900(void*, u32);
void sub_141164900(u8* p, u32 b, u32 c) { u8* r11 = *reinterpret_cast<u8**>(p + 0x60); u64 r10 = (u64)*reinterpret_cast<u32*>(r11 + 0x9c) | ((u64)*reinterpret_cast<u16*>(r11 + 0x9a) << 0x20); u32 r9 = *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(p + 0xe8) + 0x16) + b; u16 dx = reinterpret_cast<u16*>(r10)[r9]; if (dx < *reinterpret_cast<u16*>(r11 + 0x60)) { T1_sub_141164900(p + 0x120, *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x90) + 0x4d0) + ((u64)dx << 6), c, p[0xca] != 0); return; } T2_sub_141164900(p + 0x120, c); }

} // namespace wow
