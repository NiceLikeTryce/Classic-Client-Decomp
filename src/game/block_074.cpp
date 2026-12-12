#include "wow/types.h"

namespace wow {

extern void T_sub_1412863F0();
void sub_1412863F0() { T_sub_1412863F0(); }

extern void T_sub_141285A10();
void sub_141285A10() { T_sub_141285A10(); }

u8 sub_1412A4AA0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x10) + 0x14) >> 1) & 1; }

void sub_1412A4AB0(void* p, u8 d) { void** vt = *reinterpret_cast<void***>(p); if (!d) reinterpret_cast<void(*)(void*, u8)>(vt[0x4a])(p, 1); else reinterpret_cast<void(*)(void*, u8)>(vt[0x4b])(p, 1); }

void sub_1412A5A70(u8* p, u8 b, u32 c) { p[0x20] = b; *reinterpret_cast<u32*>(p + 0x24) = c; }

} // namespace wow
