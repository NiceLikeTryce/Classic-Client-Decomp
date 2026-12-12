#include "wow/types.h"

namespace wow {

extern void T_sub_14194A860(void*);
void sub_14194A860(u8* p) { T_sub_14194A860(*reinterpret_cast<void**>(p + 0xe8)); }

extern void A_sub_14195DEA0(void*);
void sub_14195DEA0(u8* p) { A_sub_14195DEA0(p); *reinterpret_cast<u32*>(p + 0xa8) &= 0xffffafff; }

void sub_1419472F0(u8* p, u32 d) { u32 v = *reinterpret_cast<u32*>(p + 0x500); if (v & d) { p[0x505] = 1; *reinterpret_cast<u32*>(p + 0x500) = v & ~d; } }

} // namespace wow
