#include "wow/types.h"

namespace wow {

extern void T_sub_141B828B0();
void sub_141B828B0() { T_sub_141B828B0(); }

extern void T_sub_141B82660();
void sub_141B82660() { T_sub_141B82660(); }

extern void T_sub_141B87420(void*, u32, u32);
void sub_141B87420(void* a) { T_sub_141B87420(a, 0, 0xf26000); }

extern u8* g_sub_141BB1C60; extern void T_sub_141BB1C60(void*, u32);
void sub_141BB1C60(u32 a) { T_sub_141BB1C60(*reinterpret_cast<void**>(g_sub_141BB1C60 + 0x28), a); }

extern u8* g_sub_141BB2C70; extern void T_sub_141BB2C70(void*, void*);
void sub_141BB2C70(void* a) { T_sub_141BB2C70(*reinterpret_cast<void**>(g_sub_141BB2C70 + 8), a); }

extern u8* g_sub_141BB3E50; extern void T_sub_141BB3E50(void*, void*);
void sub_141BB3E50(void* a) { T_sub_141BB3E50(*reinterpret_cast<void**>(g_sub_141BB3E50 + 0x48), a); }

extern u8* g_sub_141BB2CF0;
void* sub_141BB2CF0() { return *reinterpret_cast<void**>(g_sub_141BB2CF0 + 8); }

extern u8* g_sub_141BB2CB0; extern void T_sub_141BB2CB0(void*, u32, u32, void*);
void sub_141BB2CB0(u32 a, u32* b, void* c) { T_sub_141BB2CB0(*reinterpret_cast<void**>(g_sub_141BB2CB0 + 8), a, *b, c); }

} // namespace wow
