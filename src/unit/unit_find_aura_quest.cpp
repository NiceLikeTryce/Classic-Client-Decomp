// 0x1412CEC10 (315B) - UnitFindAuraMatchingQuest
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern int32_t sub_14027EB70(const uint8_t* eff, uint32_t zero); // 0x14027EB70
extern bool sub_1410C43A0(uint32_t arg, uint32_t questId, uint32_t idx); // 0x1410C43A0
extern uint8_t* w97y_quest_objs_141106be0(uint32_t questId, uint32_t* outCount); // 0x1411077E0
extern void sub_142375A60(uint32_t arg, uint32_t idx); // 0x142375A60
}

namespace {

struct QuestObjList {
    uint64_t pad00;
    void** items;
};

} // namespace

// 0x1412CEC10 (315B) - UnitFindAuraMatchingQuest
extern "C" void UnitFindAuraMatchingQuest(const uint8_t* unit, uint32_t arg, uint32_t fallbackIdx) {
    if ((unit[0xE7A7] & 0x10u) != 0) {
        uint32_t qCount = *reinterpret_cast<const uint32_t*>(unit + 0x1B78);
        for (uint32_t i = 0; i < qCount; ++i) {
            uint64_t off = static_cast<uint64_t>(i) * 0xB0;
            uint32_t questId = *reinterpret_cast<const uint32_t*>(unit + 0x1C08 + off);
            uint32_t mask = *reinterpret_cast<const uint32_t*>(unit + 0x1C20 + off);
            uint32_t objCount = 0;
            const auto* list = reinterpret_cast<const QuestObjList*>(w97y_quest_objs_141106be0(questId, &objCount));
            for (uint32_t j = 0; j < objCount; ++j) {
                void* obj = list->items[j];
                if (!obj || ((mask >> j) & 1u) == 0) {
                    continue;
                }
                if (w98b_eff_type_14027c420(obj) == 0xDCu && sub_1410C43A0(arg, questId, j)) {
                    sub_14027EB70(static_cast<const uint8_t*>(list->items[j]), 0);
                    return;
                }
            }
        }
    }
    sub_142375A60(arg, fallbackIdx);
}
