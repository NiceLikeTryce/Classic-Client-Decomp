// 0x14188C280 (326B) - Ui_ScriptGetTimerFlags  [real=0x14188CE80]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int sub_140590130(void* L, int idx); // 0x140590130
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_140590540(void* L, int32_t val); // 0x140590540

extern const char g_uiTimerNameA_142811CF8[]; // 0x142811CF8
extern const char g_uiTimerNameB_142811D10[]; // 0x142811D10
extern const char g_uiTimerNameC_142811D18[]; // 0x142811D18
extern int32_t g_uiTimerCounts_1431EF310[]; // 0x1431EF310
extern int32_t g_uiTimerStarts_1431EF320[]; // 0x1431EF320
extern int32_t g_uiTimerGlobalOverride_1431EF348; // 0x1431EF348
extern int32_t g_uiTimerGlobalStart_1431EF31C; // 0x1431EF31C
extern int32_t g_uiTimerDuration_142BBE410; // 0x142BBE410
}

// 0x14188C280 (326B) - Ui_ScriptGetTimerFlags
extern "C" int32_t Ui_ScriptGetTimerFlags(void* L) {
    uint32_t slot = 0;
    if (sub_140590130(L, 1)) {
        const char* name = sub_140590920(L, 1, nullptr);
        if (sub_14050F884(name, g_uiTimerNameA_142811CF8) != 0) {
            if (sub_14050F884(name, g_uiTimerNameB_142811D10) == 0) {
                slot = 2;
            } else if (sub_14050F884(name, g_uiTimerNameC_142811D18) == 0) {
                slot = 1;
            }
        }
    }

    int32_t first = 0;
    if (g_uiTimerCounts_1431EF310[slot] <= 0) {
        int32_t start = g_uiTimerStarts_1431EF320[slot];
        if (start == 0) {
            first = 1;
        } else {
            int32_t end = start + g_uiTimerDuration_142BBE410;
            if (static_cast<int32_t>(w98b_now_ms_14097aa80()) >= end) {
                first = 1;
            }
        }
    }
    sub_140590540(L, first);

    int32_t second = 0;
    if (g_uiTimerCounts_1431EF310[slot] <= 0) {
        bool ready = true;
        if (g_uiTimerGlobalOverride_1431EF348 == 0 && g_uiTimerGlobalStart_1431EF31C != 0) {
            int32_t expire = g_uiTimerGlobalStart_1431EF31C + 900000;
            if (static_cast<int32_t>(w98b_now_ms_14097aa80()) < expire) {
                ready = false;
            }
        }
        if (ready && g_uiTimerCounts_1431EF310[slot] <= 0) {
            int32_t start = g_uiTimerStarts_1431EF320[slot];
            if (start == 0) {
                second = 1;
            } else {
                int32_t end = start + g_uiTimerDuration_142BBE410;
                if (static_cast<int32_t>(w98b_now_ms_14097aa80()) >= end) {
                    second = 1;
                }
            }
        }
    }
    sub_140590540(L, second);
    return 2;
}
