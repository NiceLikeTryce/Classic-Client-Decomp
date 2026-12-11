#include "wow/types.h"

namespace wow {

extern void T_sub_14055C6C0();
void sub_14055C6C0() { T_sub_14055C6C0(); }
extern void T_sub_140573100();
void sub_140573100() { T_sub_140573100(); }

extern void T_sub_14055D720();
void sub_14055D720() { T_sub_14055D720(); }

extern void T_sub_14054CB30(u32, void*, u32);
void sub_14054CB30(u8* p) { T_sub_14054CB30(*reinterpret_cast<u32*>(p + 0x18), *reinterpret_cast<void**>(p), 0); }

extern void T_sub_140567FAC(void*, u32, u32, u32);
void sub_140567FAC(u32 a, void* b) { T_sub_140567FAC(b, a, 0, 1); }

} // namespace wow
