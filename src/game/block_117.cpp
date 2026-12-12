#include "wow/types.h"

namespace wow {

extern void T_sub_141D53560(void*);
void sub_141D53560(u8* p) { T_sub_141D53560(*reinterpret_cast<void**>(p + 0x78)); }

extern u32 A_sub_141D46C50(void*);
u32 sub_141D46C50(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x528); if (o) (*reinterpret_cast<void(***)(void*)>(o))[0x12](o); if (!A_sub_141D46C50(p)) { o = *reinterpret_cast<void**>(p + 0x528); if (o) (*reinterpret_cast<void(***)(void*)>(o))[2](o); *reinterpret_cast<void**>(p + 0x528) = 0; } return 0; }

} // namespace wow
