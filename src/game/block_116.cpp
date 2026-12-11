#include "wow/types.h"

namespace wow {

extern void T_sub_141D13C20(void*, void*, u32);
u32 sub_141D13C20(u8* p) { T_sub_141D13C20(p, *reinterpret_cast<void**>(p + 0x250), *reinterpret_cast<u32*>(p + 0x248)); return 0; }

} // namespace wow
