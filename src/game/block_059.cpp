#include "wow/types.h"

namespace wow {

extern u8 g_obj59, g_dtor59;
extern void init_obj59(void* p);
extern void atexit_59(void* fn);

void sub_140EC4720() {
    init_obj59(&g_obj59);
    atexit_59(&g_dtor59);
}

} // namespace wow
