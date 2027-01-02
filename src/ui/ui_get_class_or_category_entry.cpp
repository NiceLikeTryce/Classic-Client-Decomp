#include "wow/ui.h"

struct FixedIntArray {
    uint32_t count;
    uint32_t pad04;
    int32_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t chunk;
};

struct SkillPlayerInfo {
    uint8_t pad00[0xB5];
    uint8_t classId;
};

struct SkillActivePlayer {
    uint8_t pad00[0x188];
    SkillPlayerInfo* info;
};

extern uint8_t g_skillLookupEnabled_1431AE010; // 0x1431AE010

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1416E1540
extern "C" void sub_1416E1540(FixedIntArray* outArray, int32_t category);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x140711670
extern "C" uint8_t* sub_140711670(uint32_t classId, uint32_t index);
// 0x1416469A0
extern "C" int32_t sub_1416469A0(uint8_t* entryBody);

// 0x1416e1db0 (231B) - ui_get_class_or_category_entry
extern "C" int32_t sub_1416E1DB0(uint32_t index, int32_t useCategory, int32_t category) {
    if (g_skillLookupEnabled_1431AE010 == 0) {
        return 0;
    }
    auto* player = static_cast<SkillActivePlayer*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    if (useCategory != 0) {
        FixedIntArray list = {};
        sub_1416E1540(&list, category);
        int32_t result = (index < list.count) ? list.data[index] : 0;
        if (list.data != nullptr) {
            sub_14020B190(list.data, ".?AV?$TSFixedArray@H$07@@", -2, 0);
        }
        return result;
    }
    uint8_t* record = sub_140711670(player->info->classId, index);
    if (record == nullptr) {
        return 0;
    }
    return sub_1416469A0(record + 0x0C);
}
