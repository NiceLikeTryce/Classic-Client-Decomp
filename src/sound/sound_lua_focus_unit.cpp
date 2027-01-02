#include "wow/sound.h"

#include <cfloat>

struct UiGuid128;

extern "C" {
extern uint8_t g_targetGuidTable_142d24720[]; // 0x142d24720
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_140590840(void* L, int32_t idx); // 0x140590840
extern void sub_1415D8230(void* outGuid, const char* unitId, uint32_t a, uint32_t b, uint32_t c, int32_t d, float e, uint32_t f); // 0x1415d8230
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void* sub_1416B4720(); // 0x1416b4720
extern void* sub_1416B4470(void* mgr, const void* guid, uint32_t flags); // 0x1416b4470
extern void sub_1409C6360(void* table, const UiGuid128* guid, uint32_t mode); // 0x1409c6360
}

// 0x1415cabf0 (214B) - sound_lua_focus_unit
extern "C" int32_t sub_1415CABF0(void* L) {
    const char* unitId = sub_140590920(L, 1, nullptr);
    int32_t flag = sub_140590840(L, 2);
    uint64_t guid[2]{};
    sub_1415D8230(guid, unitId, 1u, 8u, 1u, flag, FLT_MAX, 1u);
    if ((guid[1] >> 0x3a) != 0ULL) {
        static constexpr char kSrc[] =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";
        void* obj = sub_141484770(guid, 8u, kSrc, 0x2c5u);
        void* mgr = sub_1416B4720();
        if (obj != nullptr || (mgr != nullptr && sub_1416B4470(mgr, guid, 0u) != nullptr)) {
            sub_1409C6360(g_targetGuidTable_142d24720, reinterpret_cast<const UiGuid128*>(guid), 3u);
        }
    }
    return 0;
}
