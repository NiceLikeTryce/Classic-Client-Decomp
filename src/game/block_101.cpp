#include "wow/types.h"

namespace wow {

extern void T_sub_14194A860(void*);
void sub_14194A860(u8* p) { T_sub_14194A860(*reinterpret_cast<void**>(p + 0xe8)); }

extern void A_sub_14195DEA0(void*);
void sub_14195DEA0(u8* p) { A_sub_14195DEA0(p); *reinterpret_cast<u32*>(p + 0xa8) &= 0xffffafff; }

} // namespace wow
