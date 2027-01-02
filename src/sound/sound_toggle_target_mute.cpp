#include "wow/sound.h"

namespace {

struct TargetMuteUnit {
    uint8_t pad00[0x20];
    uint8_t unitType;
};

} // namespace

// 0x1431AE360
extern uint8_t g_muteTargetGuid_1431AE360[16];
// 0x1427BD3C0
extern uint32_t g_unitTypeFlags_1427BD3C0[];

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1416FCF80
extern "C" bool sub_1416FCF80(uint8_t slot, uint8_t enable);
// 0x1415D8E00
extern "C" void sub_1415D8E00(uint32_t errorCode);
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1414057D0
extern "C" void sub_1414057D0(void* player, uint32_t flag);

// 0x1415d8160 (203B) - sound_toggle_target_mute
extern "C" bool sub_1415D8160(uint8_t slot, uint8_t invertFlag, uint8_t showError) {
    uint64_t guid[2]{
        *reinterpret_cast<const uint64_t*>(g_muteTargetGuid_1431AE360),
        *reinterpret_cast<const uint64_t*>(g_muteTargetGuid_1431AE360 + 8),
    };
    if ((guid[1] >> 58) != 0) {
        auto* unit = static_cast<TargetMuteUnit*>(sub_141484770(
            guid, 1u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp",
            0x2275u));
        if (unit != nullptr && ((g_unitTypeFlags_1427BD3C0[unit->unitType] >> 1) & 1u) != 0) {
            if (invertFlag == 0) {
                if (!sub_1416FCF80(slot, 1u)) {
                    return false;
                }
            }
            if (showError != 0) {
                sub_1415D8E00(0xA0u);
            }
            void* localPlayer = sub_141268AF0();
            if (localPlayer != nullptr) {
                sub_1414057D0(localPlayer, 0u);
            }
            return true;
        }
    }
    if (!sub_1416FCF80(slot, invertFlag == 0 ? 1u : 0u)) {
        return false;
    }
    if (showError != 0) {
        sub_1415D8E00(0xA0u);
    }
    void* localPlayer = sub_141268AF0();
    if (localPlayer != nullptr) {
        sub_1414057D0(localPlayer, 0u);
    }
    return true;
}
