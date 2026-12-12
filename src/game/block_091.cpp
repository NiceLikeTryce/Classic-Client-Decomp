#include "wow/types.h"

namespace wow {

extern u8 g_sub_1416D8080; extern void T_sub_1416D8080(void*, void*);
u8* sub_1416D8080(u8* p) { T_sub_1416D8080(p, &g_sub_1416D8080); return p; }

extern u8 g_sub_1416D80A0; extern void T_sub_1416D80A0(void*, void*);
u8* sub_1416D80A0(u8* p) { T_sub_1416D80A0(p, &g_sub_1416D80A0); return p; }

extern u32 g_sub_1416F6080; extern void T_sub_1416F6080(u32);
void sub_1416F6080(u32 a) { g_sub_1416F6080 = (g_sub_1416F6080 & 0xff00) | a; T_sub_1416F6080(a); }

extern void A_sub_1416FD8A0(); extern void B_sub_1416FD8A0(u8, u32, u32); extern void T_sub_1416FD8A0(u32, u32);
void sub_1416FD8A0() { A_sub_1416FD8A0(); B_sub_1416FD8A0(1, 0, 0); T_sub_1416FD8A0(0, 0); }

} // namespace wow
