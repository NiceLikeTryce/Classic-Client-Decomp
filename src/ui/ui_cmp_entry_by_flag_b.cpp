#include "wow/ui.h"

// 0x14193D2B0
extern "C" bool sub_14193D2B0(const void* ctx, const void* a, const void* b);

// 0x14193b340 (197B) - ui_cmp_entry_by_flag_b
extern "C" const void* sub_14193B340(const void* a, const void* b, const void* c, const void* ctx) {
    if (sub_14193D2B0(ctx, a, b)) {
        if (sub_14193D2B0(ctx, b, c)) {
            return b;
        }
        return sub_14193D2B0(ctx, a, c) ? c : a;
    }
    if (sub_14193D2B0(ctx, a, c)) {
        return a;
    }
    return sub_14193D2B0(ctx, b, c) ? c : b;
}
