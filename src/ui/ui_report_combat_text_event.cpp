#include "wow/ui.h"

namespace {

struct CombatTextGuid {
    uint64_t lo;
    uint64_t hi;
};

struct CombatTextOwner {
    uint8_t pad00[0x08];
    void* frame;
};

} // namespace

// 0x1410419D0
extern "C" void sub_1410419D0(const void* guid, uint32_t eventType, const char* label,
                              int32_t amount, uint32_t extra);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1413F5D80
extern "C" void sub_1413F5D80(void* frame);

// 0x1415f12f0 (194B) - ui_report_combat_text_event
extern "C" void sub_1415F12F0(const void* guid, uint32_t eventType, int32_t amount,
                              uint32_t extra, uint32_t flags) {
    const char* label = "";
    if (amount > 0) {
        if ((flags & (1u << 9)) != 0) {
            label = "CRITICAL";
        } else if ((flags & (1u << 16)) != 0) {
            label = "GLANCING";
        } else if ((flags & (1u << 17)) != 0) {
            label = "CRUSHING";
        }
    } else if ((flags & 0x20u) != 0) {
        label = "ABSORB";
    } else if ((flags & (1u << 13)) != 0) {
        label = "BLOCK";
    } else if ((flags & 0x80u) != 0) {
        label = "RESIST";
    }

    CombatTextGuid copy = *static_cast<const CombatTextGuid*>(guid);
    sub_1410419D0(&copy, eventType, label, amount, extra);

    auto* owner = static_cast<CombatTextOwner*>(
        sub_141484770(guid, 8u,
                      "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp",
                      0x3E6Du));
    if (owner != nullptr) {
        sub_1413F5D80(owner->frame);
    }
}
