#include "wow/types.h"

namespace wow {

extern void T_sub_14194A860(void*);
void sub_14194A860(u8* p) { T_sub_14194A860(*reinterpret_cast<void**>(p + 0xe8)); }

extern void A_sub_14195DEA0(void*);
void sub_14195DEA0(u8* p) { A_sub_14195DEA0(p); *reinterpret_cast<u32*>(p + 0xa8) &= 0xffffafff; }

void sub_1419472F0(u8* p, u32 d) { u32 v = *reinterpret_cast<u32*>(p + 0x500); if (v & d) { p[0x505] = 1; *reinterpret_cast<u32*>(p + 0x500) = v & ~d; } }

extern u8 T_sub_141948E90(void*, u32, u32);
u8 sub_141948E90(u8* p, u32 b, u32 c) { if (*reinterpret_cast<u32*>(p + 0x500) & 0xc40) return 0; if (b != *reinterpret_cast<u32*>(p + 0x4e8) || c != *reinterpret_cast<u32*>(p + 0x4e4)) p[0x505] = 1; return T_sub_141948E90(p + 0x4e4, b, c); }

extern void* A_sub_141968210(); extern void T_sub_141968210(void*);
void sub_141968210() { void* p = A_sub_141968210(); if (p) T_sub_141968210(p); }

} // namespace wow
