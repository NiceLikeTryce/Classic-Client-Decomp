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

DEF_THUNK12_006(sub_14018F850)
DEF_THUNK12_006(sub_140195AA0)
DEF_THUNK12_006(sub_140195C40)
DEF_THUNK12_006(sub_140196020)
DEF_THUNK12_006(sub_140196080)
DEF_THUNK12_006(sub_1401960B0)
void sub_1401989E0() { g_v30_006f30 = reinterpret_cast<u64>(&g_x30_006f30) | 1; at30_006f30(&g_d30_006f30); }
DEF_THUNK12_006(sub_1401CDCD0)
void sub_1401CFC40() { g_v30_006f30 = reinterpret_cast<u64>(&g_x30_006f30) | 1; at30_006f30(&g_d30_006f30); }
DEF_THUNK12_006(sub_1401DBAD0)
DEF_THUNK12_006(sub_1401DBE00)
DEF_THUNK12_006(sub_1401DC160)
DEF_THUNK12_006(sub_1401E14F0)
void sub_1401E19B0() { g_v30_006f30 = reinterpret_cast<u64>(&g_x30_006f30) | 1; at30_006f30(&g_d30_006f30); }
DEF_THUNK12_006(sub_1401E1D90)
DEF_THUNK12_006(sub_1401E46B0)
DEF_THUNK12_006(sub_1401E4EA0)
DEF_THUNK12_006(sub_1401E50C0)
DEF_THUNK12_006(sub_1401F15A0)
DEF_THUNK12_006(sub_1401F15D0)
DEF_THUNK12_006(sub_1401F1630)
DEF_THUNK12_006(sub_1401F5850)
void sub_1419036B0() { t19_006f19(&g_g19_006f19, &g_s19_006f19); }
void sub_141A2B6A0() { t19_006f19(&g_g19_006f19, &g_s19_006f19); }
DEF_THUNK12_006(sub_1425A9490)
DEF_THUNK12_006(sub_1425AC250)
DEF_THUNK12_006(sub_1425AC2B0)
DEF_THUNK12_006(sub_1425AC310)
DEF_THUNK12_006(sub_1425B3140)
DEF_THUNK12_006(sub_1425B3C00)
DEF_THUNK12_006(sub_1425B3CC0)
DEF_THUNK12_006(sub_1425BA030)
DEF_THUNK12_006(sub_1425BF1D0)
DEF_THUNK12_006(sub_1425BF2D0)
DEF_THUNK12_006(sub_1425BF7F0)
DEF_THUNK12_006(sub_1425C2D50)
DEF_THUNK12_006(sub_1425C6EA0)
DEF_THUNK12_006(sub_1425CA140)
DEF_THUNK12_006(sub_1425CAB30)
DEF_THUNK12_006(sub_1425CB1C0)
DEF_THUNK12_006(sub_1425CB3D0)

} // namespace wow
