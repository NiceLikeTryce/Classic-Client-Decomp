#include "wow/types.h"

namespace wow {

extern void T_sub_141FEAD50();
void sub_141FEAD50() { T_sub_141FEAD50(); }

extern u8* g_sub_141FEE710;
void sub_141FEE710() { *reinterpret_cast<u16*>(g_sub_141FEE710 + 0x1d7c) = 0x101; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(g_sub_141FEE710 + 0x1d18) + 0x168) |= 4; }

} // namespace wow
