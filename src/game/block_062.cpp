#include "wow/types.h"

namespace wow {

extern u8 g_obj62, g_dtor62;
extern void init_obj62(void* p);
extern void atexit_62(void* fn);

void sub_140FA4400() {
    init_obj62(&g_obj62);
    atexit_62(&g_dtor62);
}

} // namespace wow
