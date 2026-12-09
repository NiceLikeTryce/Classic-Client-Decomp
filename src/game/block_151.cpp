#include "wow/types.h"

namespace wow {

extern u8 g_obj;
extern u8 g_dtor;
extern void init_obj(void* p);
extern void atexit_fn(void* fn);

void sub_1425CF940() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

} // namespace wow
