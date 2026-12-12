#include "wow/types.h"

namespace wow {

extern void T_sub_142266650();
void sub_142266650() { T_sub_142266650(); }
extern void T_sub_142267D40(void*);
void sub_142267D40(u8* p) { T_sub_142267D40(p + (8)); }

extern void T_sub_14225C820(void*);
void sub_14225C820(u8* p) { T_sub_14225C820(p + (8)); }
extern void T_sub_1422732C0(void*);
void sub_1422732C0(u8* p) { T_sub_1422732C0(p + (8)); }

extern i32 A_sub_14225F860(void*, const char*, u64);
u8 sub_14225F860(u64* p, const char* s) { u64 len = 0; while (s[len]) len++; if (p[1] != len) return 0; return A_sub_14225F860(reinterpret_cast<void*>(p[0]), s, len) == 0; }

extern u8 vt_sub_14225C2C0; extern void A_sub_14225C2C0(void*); extern void B_sub_14225C2C0(void*, u32);
u8* sub_14225C2C0(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &vt_sub_14225C2C0; A_sub_14225C2C0(p); if (d & 1) B_sub_14225C2C0(p, 0x10); return p; }

extern u8 g_sub_142271E50; extern void A_sub_142271E50(void*, void*, i32, u32); extern void B_sub_142271E50(void*, u32);
u8* sub_142271E50(u8* p, u8 d) { if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_142271E50(*reinterpret_cast<void**>(p + 0x10), &g_sub_142271E50, -6, 0); if (d & 1) B_sub_142271E50(p, 0x78); return p; }

void sub_14225C590(u8* p) { void* o = p + 0x18; (*reinterpret_cast<void(***)(void*)>(o))[2](o); }

void sub_14225C930(u8* p) { void* o = p + 0x18; (*reinterpret_cast<void(***)(void*)>(o))[1](o); }

} // namespace wow
