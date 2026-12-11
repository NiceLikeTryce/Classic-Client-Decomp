#include "wow/types.h"

namespace wow {

extern void T_sub_141260A00();
void sub_141260A00() { T_sub_141260A00(); }
extern void T_sub_1412700F0();
void sub_1412700F0() { T_sub_1412700F0(); }


void sub_14124C020(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[64](p); }

void sub_14124C030(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[63](p); }

void sub_14125F7E0(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[58](p); }

extern u8 g2_sub_141273100; extern void T_sub_141273100(void*, u32);
void sub_141273100() { T_sub_141273100(&g2_sub_141273100, 0); }

} // namespace wow
