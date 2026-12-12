#include "wow/types.h"

namespace wow {

extern void T_sub_141FEAD50();
void sub_141FEAD50() { T_sub_141FEAD50(); }

extern u8* g_sub_141FEE710;
void sub_141FEE710() { *reinterpret_cast<u16*>(g_sub_141FEE710 + 0x1d7c) = 0x101; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(g_sub_141FEE710 + 0x1d18) + 0x168) |= 4; }

extern u8* g_sub_141FE60D0; extern void T_sub_141FE60D0(u8*);
void sub_141FE60D0() { u8* p = g_sub_141FE60D0; u8* a = *reinterpret_cast<u8**>(p + 0x1d18); if (*reinterpret_cast<u8**>(p + 0x1f58) == a) { *reinterpret_cast<u8**>(p + 0x2078) = a; *reinterpret_cast<u32*>(p + 0x2080) = 2; if (*reinterpret_cast<u32*>(a + 0xc) & 0x1000000) { p[0x1ca2] = 1; T_sub_141FE60D0(p); p[0x1ca2] = 0; return; } } T_sub_141FE60D0(p); }

extern u8* g_sub_141FF84E0; extern void T_sub_141FF84E0(u32);
void sub_141FF84E0() { (*reinterpret_cast<u8**>(g_sub_141FF84E0 + 0x1d18))[0xd1] = 1; T_sub_141FF84E0(0); }

} // namespace wow
