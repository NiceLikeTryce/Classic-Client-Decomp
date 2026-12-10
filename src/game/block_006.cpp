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

extern u8 g_arr_a006, g_arr_d006;
extern void init_arr_a006(void* p, u32 a, u32 b);
extern void atexit_a006(void* p);
void sub_1401ADAD0() { init_arr_a006(&g_arr_a006, 0x3a0, 0x8d3); atexit_a006(&g_arr_d006); }

extern int g_cnt44_6;
extern void init44_6();
extern u8 g_d44_6;
extern void atexit44_6(void* p);
void sub_1401ACB00() { if (++g_cnt44_6 == 1) init44_6(); atexit44_6(&g_d44_6); }

extern u64 g_v30_006f30; extern u8 g_d30_006f30, g_x30_006f30; extern void at30_006f30(void*);
void sub_140198A00() { g_v30_006f30 = reinterpret_cast<u64>(&g_x30_006f30) | 1; at30_006f30(&g_d30_006f30); }
void sub_140198AA0() { g_v30_006f30 = reinterpret_cast<u64>(&g_x30_006f30) | 1; at30_006f30(&g_d30_006f30); }

extern u8 g_g19_006f19, g_s19_006f19; extern void t19_006f19(void*, void*);
void sub_140195970() { t19_006f19(&g_g19_006f19, &g_s19_006f19); }
void sub_140195A30() { t19_006f19(&g_g19_006f19, &g_s19_006f19); }

} // namespace wow
