#include "wow/types.h"

namespace wow {

extern void T_sub_14058EAA0();
void sub_14058EAA0() { T_sub_14058EAA0(); }
extern void T_sub_14058EAB0();
void sub_14058EAB0() { T_sub_14058EAB0(); }
extern void T_sub_14059B530();
void sub_14059B530() { T_sub_14059B530(); }
extern void T_sub_1405AF6D0(void*, u32);
void sub_1405AF6D0(void* a) { T_sub_1405AF6D0(a, 2); }
extern void T_sub_1405AF6E0(void*, u32);
void sub_1405AF6E0(void* a) { T_sub_1405AF6E0(a, 1); }
extern void T_sub_1405B73C0();
void sub_1405B73C0() { T_sub_1405B73C0(); }

extern void T_sub_1405A9CB0();
void sub_1405A9CB0() { T_sub_1405A9CB0(); }

extern void A_sub_1405A57A0(void*, void*); extern void B_sub_1405A57A0(void*, void*);
void sub_1405A57A0(void* a, u8* b) { if (*reinterpret_cast<u32*>(b + 0x10) != *reinterpret_cast<u32*>(b + 0x14)) A_sub_1405A57A0(a, b); else B_sub_1405A57A0(a, b); }

extern u8 g_sub_1405AEF40; extern void T_sub_1405AEF40(void*, void*);
void sub_1405AEF40(void* a) { T_sub_1405AEF40(&g_sub_1405AEF40, a); }

} // namespace wow
