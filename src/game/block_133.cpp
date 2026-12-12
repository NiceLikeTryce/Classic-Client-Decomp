#include "wow/types.h"

namespace wow {

extern void T_sub_142148F00();
void sub_142148F00() { T_sub_142148F00(); }
extern void T_sub_142170730(void*);
void sub_142170730(u8* p) { T_sub_142170730(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CD0(void*);
void sub_142179CD0(u8* p) { T_sub_142179CD0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CE0(void*);
void sub_142179CE0(u8* p) { T_sub_142179CE0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CF0(void*);
void sub_142179CF0(u8* p) { T_sub_142179CF0(*reinterpret_cast<void**>(p + 0x10)); }

extern void T_sub_142179D40(void*);
void sub_142179D40(u8* p) { T_sub_142179D40(*reinterpret_cast<void**>(p + 0x10)); }

extern void* A_sub_142167B60(void*, u8); extern void* B_sub_142167B60(); extern void T_sub_142167B60(void*, void*, void*);
void sub_142167B60(void* a, void* b, void* c) { void* x = A_sub_142167B60(b, 1); T_sub_142167B60(B_sub_142167B60(), x, c); }

} // namespace wow
