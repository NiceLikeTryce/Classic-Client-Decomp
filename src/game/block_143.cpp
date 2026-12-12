#include "wow/types.h"

namespace wow {

extern void T_sub_1423D3B40();
void sub_1423D3B40() { T_sub_1423D3B40(); }
extern void T_sub_1423FE650();
void sub_1423FE650() { T_sub_1423FE650(); }
extern void T_sub_1423FE660();
void sub_1423FE660() { T_sub_1423FE660(); }

extern void (*g_sub_1423C5280)(); extern void T_sub_1423C5280(void*, void*, i32, u32);
void sub_1423C5280(void* p) { if (g_sub_1423C5280) { g_sub_1423C5280(); return; } T_sub_1423C5280(p, 0, -6, 0); }

} // namespace wow
