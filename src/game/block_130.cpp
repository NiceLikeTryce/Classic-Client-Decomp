#include "wow/types.h"

namespace wow {

extern void T_sub_1420A0B80();
void sub_1420A0B80() { T_sub_1420A0B80(); }

u32 sub_14208C490(u8* a, u32* b) { u8* p = *reinterpret_cast<u8**>(a + 0x18); b[1] = 2; b[0] = (p[4] << 8) | p[5]; return 0; }

extern void A_sub_1420968F0(void*, void*, void*, void*);
u32 sub_1420968F0(void* a, void* b, void* c, void* d) { A_sub_1420968F0(d, a, b, c); return 0; }

void sub_1420895E0(u32* p) { p[4] = 1; p[2] = 0; p[6] = 0; p[10] = 0; p[14] = 0; p[18] = 0; p[22] = 0; p[26] = 0; }

i32 sub_14209BF90(i32* a, i32* b) { if (a[2] < b[2]) return -1; return a[2] > b[2]; }

void sub_1420A3960(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); u8* (*const* vt)(u8*, u32, u32) = *reinterpret_cast<u8* (*const**)(u8*, u32, u32)>(q); vt[0](q, 0, 0x82)[0x80] = 0; }

} // namespace wow
