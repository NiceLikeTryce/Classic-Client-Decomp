#include "wow/types.h"

namespace wow {

extern u8 g_sub_1416D8080; extern void T_sub_1416D8080(void*, void*);
u8* sub_1416D8080(u8* p) { T_sub_1416D8080(p, &g_sub_1416D8080); return p; }

extern u8 g_sub_1416D80A0; extern void T_sub_1416D80A0(void*, void*);
u8* sub_1416D80A0(u8* p) { T_sub_1416D80A0(p, &g_sub_1416D80A0); return p; }

} // namespace wow
