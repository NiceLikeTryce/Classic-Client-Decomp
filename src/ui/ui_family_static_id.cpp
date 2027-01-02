#include "wow/ui.h"

extern "C" {
extern void sub_1404FE03C(int32_t* guard);
extern void sub_1404FDFDC(int32_t* guard);
extern int32_t g_i32_141742BD5;
extern int32_t g_i32_141850985;
extern int32_t g_i32_1418AEFA5;
extern int32_t g_i32_1418B25B5;
extern int32_t g_i32_1418D3C75;
extern int32_t g_i32_1431AFDC8;
extern int32_t g_i32_1431AFDCC;
extern int32_t g_i32_1431B6228;
extern int32_t g_i32_1431B622C;
extern int32_t g_i32_1431DEB3C;
extern int32_t g_i32_1431DEB40;
extern int32_t g_i32_1431EFBE8;
extern int32_t g_i32_1431EFBEC;
extern int32_t g_i32_1431EFE2C;
extern int32_t g_i32_1431EFE30;
}

// 0x141742b90 (105B) - ui_get_static_type_id_42b90
extern "C" int32_t sub_141742B90() {
    static int32_t& guard = g_i32_1431AFDCC;
    if (guard == -1) {
        sub_1404FE03C(&guard);
        if (guard == -1) {
            g_i32_1431AFDC8 = ++g_i32_141742BD5;
            sub_1404FDFDC(&guard);
        }
    }
    return g_i32_1431AFDC8;
}

// 0x141850940 (105B) - ui_get_static_type_id_50940
extern "C" int32_t sub_141850940() {
    static int32_t& guard = g_i32_1431DEB40;
    if (guard == -1) {
        sub_1404FE03C(&guard);
        if (guard == -1) {
            g_i32_1431DEB3C = ++g_i32_141850985;
            sub_1404FDFDC(&guard);
        }
    }
    return g_i32_1431DEB3C;
}

// 0x1418aef60 (105B) - ui_get_static_type_id_aef60
extern "C" int32_t sub_1418AEF60() {
    static int32_t& guard = g_i32_1431EFBEC;
    if (guard == -1) {
        sub_1404FE03C(&guard);
        if (guard == -1) {
            g_i32_1431EFBE8 = ++g_i32_1418AEFA5;
            sub_1404FDFDC(&guard);
        }
    }
    return g_i32_1431EFBE8;
}

// 0x1418b2570 (105B) - ui_get_static_type_id_b2570
extern "C" int32_t sub_1418B2570() {
    static int32_t& guard = g_i32_1431B622C;
    if (guard == -1) {
        sub_1404FE03C(&guard);
        if (guard == -1) {
            g_i32_1431B6228 = ++g_i32_1418B25B5;
            sub_1404FDFDC(&guard);
        }
    }
    return g_i32_1431B6228;
}

// 0x1418d3c30 (105B) - ui_get_static_type_id_d3c30
extern "C" int32_t sub_1418D3C30() {
    static int32_t& guard = g_i32_1431EFE30;
    if (guard == -1) {
        sub_1404FE03C(&guard);
        if (guard == -1) {
            g_i32_1431EFE2C = ++g_i32_1418D3C75;
            sub_1404FDFDC(&guard);
        }
    }
    return g_i32_1431EFE2C;
}
