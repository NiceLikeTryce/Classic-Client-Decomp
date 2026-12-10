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

extern u8 g_dtor_thunk006;
extern void atexit_thunk006(void* fn);
#define DEF_THUNK12_006(fn) void fn() { atexit_thunk006(&g_dtor_thunk006); }
DEF_THUNK12_006(sub_14018D9A0)
DEF_THUNK12_006(sub_14018DB10)
DEF_THUNK12_006(sub_1401934E0)
DEF_THUNK12_006(sub_140195B20)
DEF_THUNK12_006(sub_140198A80)

} // namespace wow
