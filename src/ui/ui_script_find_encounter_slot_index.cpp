// 0x14188C7B0 (355B) - Script_FindEncounterSlotIndex  [real=0x14188D3B0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int sub_140590130(void* L, int idx); // 0x140590130
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern void sub_1405907F0(void* L, double val); // 0x1405907F0

extern const char g_uiSlotUsage_142811840[]; // 0x142811840
extern const char g_uiSlotTypeA_142811D20[]; // 0x142811D20
extern const char g_uiSlotTypeB_142811D30[]; // 0x142811D30
extern const char g_uiSlotTypeC_142811D40[]; // 0x142811D40
extern int32_t g_uiSlotIdA_142BBE418; // 0x142BBE418
extern int32_t g_uiSlotIdB_142BBE420; // 0x142BBE420
extern int32_t g_uiSlotIdC_142BBE424; // 0x142BBE424
extern uint32_t g_uiSlotCountA_1431F0708; // 0x1431F0708
extern uint8_t* g_uiSlotArrA_1431F0710; // 0x1431F0710
extern uint32_t g_uiSlotCountB_1431F0728; // 0x1431F0728
extern uint8_t* g_uiSlotArrB_1431F0730; // 0x1431F0730
extern uint32_t g_uiSlotCountC_1431F0738; // 0x1431F0738
extern uint8_t* g_uiSlotArrC_1431F0740; // 0x1431F0740
extern double g_uiSlotNotFound_1425E8B38; // 0x1425E8B38
}

namespace {

static int32_t FindEntryIndex(int32_t targetId, uint32_t count, const uint8_t* arr) {
    if (targetId < 0) {
        return -1;
    }
    for (uint32_t i = 0; i < count; ++i) {
        int32_t id = *reinterpret_cast<const int32_t*>(arr + static_cast<size_t>(i) * 0x288 + 4);
        if (id == targetId) {
            return static_cast<int32_t>(i);
        }
    }
    return -1;
}

} // namespace

// 0x14188C7B0 (355B) - Script_FindEncounterSlotIndex
extern "C" int32_t Script_FindEncounterSlotIndex(void* L) {
    if (!sub_140590130(L, 1)) {
        sub_140592120(L, g_uiSlotUsage_142811840);
        return 0;
    }

    const char* kind = sub_140590920(L, 1, nullptr);
    int32_t idx = -1;
    if (sub_14050F884(kind, g_uiSlotTypeA_142811D20) == 0) {
        idx = FindEntryIndex(g_uiSlotIdA_142BBE418, g_uiSlotCountA_1431F0708, g_uiSlotArrA_1431F0710);
    } else if (sub_14050F884(kind, g_uiSlotTypeB_142811D30) == 0) {
        idx = FindEntryIndex(g_uiSlotIdB_142BBE420, g_uiSlotCountB_1431F0728, g_uiSlotArrB_1431F0730);
    } else if (sub_14050F884(kind, g_uiSlotTypeC_142811D40) == 0) {
        idx = FindEntryIndex(g_uiSlotIdC_142BBE424, g_uiSlotCountC_1431F0738, g_uiSlotArrC_1431F0740);
    } else {
        sub_1405907F0(L, g_uiSlotNotFound_1425E8B38);
        return 1;
    }

    sub_1405907F0(L, static_cast<double>(idx + 1));
    return 1;
}
