#include "wow/types.h"

namespace wow {

extern u8 g_dtor_thunk027;
extern void atexit_thunk027(void* fn);
#define DEF_THUNK12_027(fn) void fn() { atexit_thunk027(&g_dtor_thunk027); }
DEF_THUNK12_027(sub_1406DEAE0)
DEF_THUNK12_027(sub_1406DEB20)
DEF_THUNK12_027(sub_1406DEB50)
DEF_THUNK12_027(sub_1406DEB80)

extern void T_sub_1406DEBC0(void*);
void sub_1406DEBC0(u8* p) { T_sub_1406DEBC0(p + (-72)); }
extern void T_sub_1406DEBD0(void*);
void sub_1406DEBD0(u8* p) { T_sub_1406DEBD0(p + (-72)); }
extern void T_sub_1406DEBE0(void*);
void sub_1406DEBE0(u8* p) { T_sub_1406DEBE0(p + (-72)); }
extern void T_sub_1406EC6D0();
void sub_1406EC6D0() { T_sub_1406EC6D0(); }
extern void T_sub_1406EFB60(void*);
void sub_1406EFB60(u8* p) { T_sub_1406EFB60(p + (8)); }

extern void T_sub_1406EE950(void*);
void sub_1406EE950(u8* p) { T_sub_1406EE950(p + (8)); }
extern void T_sub_1406F9C50(void*);
void sub_1406F9C50(u8* p) { T_sub_1406F9C50(p + (8)); }

extern void T_sub_1406D21B0(void*, u32, u32, u32);
void sub_1406D21B0(void* a) { T_sub_1406D21B0(a, 0, 0, 0); }

} // namespace wow
