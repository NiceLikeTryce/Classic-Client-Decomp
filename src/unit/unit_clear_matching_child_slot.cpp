#include "wow/unit.h"

namespace {

struct ChildSlotEntry {
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t slotType;
    uint32_t pad14[3];
};

struct ChildSlotOwner {
    uint8_t pad00[0xB8];
    ChildSlotEntry slots[16];
};

struct ChildSubObj {
    uint8_t pad00[0xE818];
    void* controller;
};

} // namespace

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1413CA7F0
extern "C" int32_t sub_1413CA7F0(void* controller, uint32_t arg);
// 0x1413CCA60
extern "C" void sub_1413CCA60(void* controller);

// 0x1413c2800 (207B) - unit_clear_matching_child_slot
extern "C" void sub_1413C2800(void* rawOwner, uint32_t rawType, uint32_t matchArg) {
    auto* owner = static_cast<ChildSlotOwner*>(rawOwner);
    uint32_t targetType = (rawType < 0xBDu) ? rawType : 0x1Au;
    for (uint32_t i = 0; i < 16u; ++i) {
        ChildSlotEntry& slot = owner->slots[i];
        if ((slot.guidHi >> 58) == 0 || slot.slotType != targetType) {
            continue;
        }
        auto* child = static_cast<ChildSubObj*>(sub_141484770(
            &slot.guidLo, 8u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VisualUnit.cpp",
            0x270u));
        if (child != nullptr && child->controller != nullptr && sub_1413CA7F0(child->controller, matchArg) != 0) {
            sub_1413CCA60(child->controller);
            slot.guidLo = 0;
            slot.guidHi = 0;
        }
    }
}
