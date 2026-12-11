#include "wow/types.h"

namespace wow {


extern i32 T_sub_1407EDD70(void*);
bool sub_1407EDD70(void** a, void** b) { void* d = *a; void* e = *b; i32 x = T_sub_1407EDD70(d); i32 y = T_sub_1407EDD70(e); return x < y; }

extern i32 T_sub_1407AD390(void*);
bool sub_1407AD390(void** a, void** b) { void* d = *a; void* e = *b; i32 x = T_sub_1407AD390(d); i32 y = T_sub_1407AD390(e); return x < y; }

extern void T_sub_1407C62B0(void*, u32);
void sub_1407C62B0(u8* a) { T_sub_1407C62B0(a + 8, 1); }

} // namespace wow
