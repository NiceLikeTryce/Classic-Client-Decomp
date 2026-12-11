#include "wow/types.h"

namespace wow {

extern void T_sub_1409DD8C0();
void sub_1409DD8C0() { T_sub_1409DD8C0(); }
extern void T_sub_1409E8BF0();
void sub_1409E8BF0() { T_sub_1409E8BF0(); }

extern void* g_sub_1409F5EE0; extern void T_sub_1409F5EE0(void*);
void sub_1409F5EE0() { T_sub_1409F5EE0(g_sub_1409F5EE0); }

extern void A_sub_1409DD720(); extern void B_sub_1409DD720(); extern void C_sub_1409DD720(u32); extern void D_sub_1409DD720();
void sub_1409DD720() { A_sub_1409DD720(); B_sub_1409DD720(); C_sub_1409DD720(1); D_sub_1409DD720(); }

extern u32 n_sub_1409E9E90; extern u8** tb_sub_1409E9E90;
bool sub_1409E9E90(u32 id) { for (u32 i = 0; i < n_sub_1409E9E90; i++) { if (*reinterpret_cast<u32*>(tb_sub_1409E9E90[i] + 0x14) == id) return true; } return false; }

} // namespace wow
