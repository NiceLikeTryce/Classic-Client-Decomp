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

} // namespace wow
