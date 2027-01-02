#include "wow/player.h"

#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
bool sub_1412D60E0(void* unit); // 0x1412D60E0
}

namespace {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct TargetInfo {
    uint8_t pad00[0x167];
    uint8_t flags167; // +0x167
};

struct TargetUnit {
    uint8_t pad00[0x188];
    TargetInfo* info; // +0x188
};

struct ActiveTargetHolder {
    uint8_t pad00[0x810];
    WowGuid16 targetGuid; // +0x810
};

struct ActivePlayerObj {
    uint8_t pad00[0x10];
    WowGuid16* selfGuid; // +0x10
    uint8_t pad18[0x170];
    WowGuid16 focusGuid; // +0x188
    uint8_t pad198[0x11D20];
    ActiveTargetHolder* targetHolder; // +0x11EB8
};

} // namespace

// 0x14126A540 (239B) - player_get_target_unit_guid
WowGuid16* player_get_target_unit_guid(ActivePlayerObj* player, WowGuid16* outGuid,
                                       void** outUnit) {
    WowGuid16* focus = &player->focusGuid;
    auto* unit = static_cast<TargetUnit*>(sub_141484770(
        focus, 8u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActivePlayer_C.cpp",
        0x1784u));
    if (unit != nullptr && (unit->info->flags167 & 1u) != 0) {
        ActiveTargetHolder* holder = player->targetHolder;
        if (focus->lo == holder->targetGuid.lo && focus->hi == holder->targetGuid.hi) {
            *outUnit = unit;
            if (sub_1412D60E0(unit)) {
                *outGuid = *focus;
            } else {
                outGuid->lo = 0;
                outGuid->hi = 0;
            }
            return outGuid;
        }
    }

    *outUnit = nullptr;
    if (sub_1412D60E0(player)) {
        *outGuid = *player->selfGuid;
    } else {
        outGuid->lo = 0;
        outGuid->hi = 0;
    }
    return outGuid;
}
