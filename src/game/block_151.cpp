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

extern u8 g_obj52, g_str52;
extern void init_52(void* p, u32 zero, void* s, u32 neg2, u8 one);
extern void atexit_52(void* p);

void sub_1425CF1F0() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF230() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF3B0() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF3F0() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

void sub_1425CF690() {
    init_52(&g_obj52, 0, &g_str52, 0xfffffffe, 1);
    atexit_52(&g_obj52);
}

} // namespace wow
