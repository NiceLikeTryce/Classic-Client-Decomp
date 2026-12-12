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

extern u32 A_sub_141764880(u32); extern u8* B_sub_141764880(); extern u64 C_sub_141764880(void*, u32, u32); u64 sub_141764880(u32 x) { if (A_sub_141764880(x)) return 0; u8* a = B_sub_141764880(); if (!a) return 0; u64 r = C_sub_141764880(a + 0x28fe0, x, 0xa1); if (!r) r = C_sub_141764880(a + 0x28fe0, x, 0x81); return r; }

} // namespace wow
