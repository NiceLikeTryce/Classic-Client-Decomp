#include "wow/types.h"

namespace wow {

extern void T_sub_1420A0B80();
void sub_1420A0B80() { T_sub_1420A0B80(); }

u32 sub_14208C490(u8* a, u32* b) { u8* p = *reinterpret_cast<u8**>(a + 0x18); b[1] = 2; b[0] = (p[4] << 8) | p[5]; return 0; }

extern void A_sub_1420968F0(void*, void*, void*, void*);
u32 sub_1420968F0(void* a, void* b, void* c, void* d) { A_sub_1420968F0(d, a, b, c); return 0; }

} // namespace wow
