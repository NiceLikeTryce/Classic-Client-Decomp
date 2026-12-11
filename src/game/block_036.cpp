#include "wow/types.h"

namespace wow {

extern void T_sub_14093CF30(void*, u32);
u32 sub_14093CF30(void* a, u8* b, void* c) { T_sub_14093CF30(c, (*reinterpret_cast<u32*>(b + 0x7c) >> 0x11) & 1); return 1; }

} // namespace wow
