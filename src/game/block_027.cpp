#include "wow/types.h"

namespace wow {

extern u8 g_dtor_thunk027;
extern void atexit_thunk027(void* fn);
#define DEF_THUNK12_027(fn) void fn() { atexit_thunk027(&g_dtor_thunk027); }
DEF_THUNK12_027(sub_1406DEAE0)
DEF_THUNK12_027(sub_1406DEB20)
DEF_THUNK12_027(sub_1406DEB50)
DEF_THUNK12_027(sub_1406DEB80)

} // namespace wow
