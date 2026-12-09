#include "wow/types.h"

namespace wow {

extern u8 g_obj;
extern u8 g_dtor;
extern void init_obj(void* p);
extern void atexit_fn(void* fn);

void sub_14018DB70() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

void sub_14018DB90() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

void sub_14018DBB0() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

void sub_14018F3F0() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

void sub_14018F410() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

void sub_140195E80() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

void sub_140196060() {
    init_obj(&g_obj);
    atexit_fn(&g_dtor);
}

void sub_14018F430() { init_obj(&g_obj); atexit_fn(&g_dtor); }
void sub_1401985E0() { init_obj(&g_obj); atexit_fn(&g_dtor); }
void sub_1401B3B60() { init_obj(&g_obj); atexit_fn(&g_dtor); }

} // namespace wow
