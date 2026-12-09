#include "wow/types.h"

namespace wow {

extern u8 g_obj52, g_dtor52;
extern void init_obj52(void* p);
extern void atexit_52(void* fn);

void sub_140D37AD0() {
    init_obj52(&g_obj52);
    atexit_52(&g_dtor52);
}

} // namespace wow
