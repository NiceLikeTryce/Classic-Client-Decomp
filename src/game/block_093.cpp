#include "wow/types.h"

namespace wow {

extern void T_sub_141742D80();
void sub_141742D80() { T_sub_141742D80(); }
extern void T_sub_141743830();
void sub_141743830() { T_sub_141743830(); }
extern void T_sub_1417467D0();
void sub_1417467D0() { T_sub_1417467D0(); }
extern void T_sub_1417658F0();
void sub_1417658F0() { T_sub_1417658F0(); }
extern void T_sub_141768000();
void sub_141768000() { T_sub_141768000(); }

extern void T_sub_1417467C0();
void sub_1417467C0() { T_sub_1417467C0(); }

void sub_141742D40(u8* a, u64* b) { *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(a + 8) + 0xb90) = *b; }

extern void T_sub_1417656B0(void*, void*);
u8 sub_1417656B0(void* a) { u8 v = 0; T_sub_1417656B0(a, &v); return v; }

} // namespace wow
