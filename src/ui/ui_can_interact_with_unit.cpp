// 0x1416F49A0 (516B) - UI_CanInteractWithUnit  [real=0x1416F55A0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* w98b_pguid_141268770(); // 0x141269370

extern uint32_t g_uiInteractCount_1431AEE48; // 0x1431AEE48
extern uint64_t* g_uiInteractGuids_1431AEE50; // 0x1431AEE50
extern uint32_t g_uiInteractFlags_1431AEE18; // 0x1431AEE18
extern const char g_uiInteractFile_142801030[]; // 0x142801030
}

namespace {

struct UnitExtra {
    uint8_t  pad00[0x10];
    uint64_t targetGuid[2];
    uint8_t  pad20[0x10];
    uint64_t ownerGuid[2];
    uint64_t altGuid[2];
    uint8_t  pad50[0x114];
    uint32_t statusFlags;
    uint8_t  pad168[0x48];
    uint32_t canInteract;
};

struct UnitSubState {
    uint8_t  pad00[0x810];
    uint64_t focusGuid[2];
};

struct UnitObj {
    uint8_t       pad00[0x10];
    uint64_t*     guidPtr;
    uint8_t       pad18[0x170];
    UnitExtra*    extra;
    uint8_t       pad190[0x1460];
    uint64_t      matchGuid[2];
    uint8_t       pad1600[0x2F0];
    int32_t       health;
    uint8_t       pad18F4[0x74];
    uint32_t      unitFlags;
    uint8_t       pad196C[0x1054C];
    UnitSubState* subState;
};

} // namespace

// 0x1416F49A0 (516B) - UI_CanInteractWithUnit
extern "C" int32_t UI_CanInteractWithUnit(uint8_t allowA, uint8_t allowB) {
    auto* player = reinterpret_cast<UnitObj*>(w98b_active_player_141268af0());
    if (!player) {
        return 0;
    }
    if (((player->extra->ownerGuid[1] >> 58) & 0xFF) != 0) {
        return 0;
    }

    if (player->health > 0) {
        if ((player->unitFlags & 0x200000u) == 0) {
            return 0;
        }
        UnitSubState* sub = player->subState;
        uint32_t count = g_uiInteractCount_1431AEE48;
        uint64_t* guids = g_uiInteractGuids_1431AEE50;
        if (((sub->focusGuid[1] >> 58) & 0xFF) != 0) {
            uint64_t g0 = count ? guids[0] : 0ULL;
            uint64_t g1 = count ? guids[1] : 0ULL;
            if (g0 != sub->focusGuid[0] || g1 != sub->focusGuid[1]) {
                return 0;
            }
        }

        for (uint32_t i = 0; i < count; ++i) {
            uint64_t targetGuid[2]{ guids[i * 2], guids[i * 2 + 1] };
            auto* unit = reinterpret_cast<UnitObj*>(w98a_obj_lookup_141484770(targetGuid, 8u, g_uiInteractFile_142801030, 0x1D7));
            if (!unit) {
                continue;
            }
            UnitExtra* ex = unit->extra;
            const uint64_t* owner = (((ex->ownerGuid[1] >> 58) & 0xFF) != 0) ? ex->ownerGuid : ex->altGuid;
            const auto* localGuid = reinterpret_cast<const uint64_t*>(w98b_pguid_141268770());
            if (localGuid[0] != owner[0] || localGuid[1] != owner[1]) {
                continue;
            }
            if (!allowA && !allowB && (ex->statusFlags & 0xC40000u) != 0) {
                continue;
            }
            if ((g_uiInteractFlags_1431AEE18 & 0x400u) == 0) {
                return 1;
            }
            if (unit->guidPtr[0] == player->matchGuid[0] && unit->guidPtr[1] == player->matchGuid[1]) {
                return 1;
            }
        }
    }

    auto* target = reinterpret_cast<UnitObj*>(w98a_obj_lookup_141484770(player->extra->targetGuid, 8u, g_uiInteractFile_142801030, 0x1DD));
    if (!target || target->extra->canInteract == 0) {
        return 0;
    }
    return 1;
}
