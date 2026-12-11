#include "wow/types.h"

namespace wow {

extern void T_sub_141B1AC80(void*, void*, u64);
void sub_141B1AC80(u8* a, void* b) { T_sub_141B1AC80(b, *reinterpret_cast<void**>(a + 0x2b0), (u64)*reinterpret_cast<u32*>(a + 0x324) << 2); }

} // namespace wow
