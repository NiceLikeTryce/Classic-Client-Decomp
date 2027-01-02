// 0x141803C40 (364B) - UI_ResolveContainerSlot  [real=0x141804840]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_1413D1280(void* inv); // 0x1413D1280
extern bool sub_1413CF2D0(); // 0x1413CF2D0
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370

extern uint64_t g_uiBagGuids_1431C1E90[]; // 0x1431C1E90
extern const char g_uiBagFile_14280B040[]; // 0x14280B040
}

namespace {

struct BagVtbl {
    void* pad00[106];
    int32_t* (*getContainer)(void* bagObj);
};

} // namespace

// 0x141803C40 (364B) - UI_ResolveContainerSlot
extern "C" uint8_t UI_ResolveContainerSlot(
    int32_t bagIdx, int32_t slotIdx, int32_t** outContainer, int32_t* outSlot, uint32_t* outKind) {
    *outContainer = nullptr;
    *outSlot = -1;
    *outKind = 2u;

    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return 0;
    }

    *outSlot = slotIdx;
    if (bagIdx < 0) {
        auto* inv = reinterpret_cast<int32_t*>(player + 0x28FE0);
        *outContainer = inv;
        switch (bagIdx) {
            case -1:
                *outSlot += 0x17;
                if (*outSlot > sub_1413D1280(inv) + 0x17) {
                    return 0;
                }
                break;
            case -2:
                *outSlot += 0x2F;
                if (*outSlot > 0x46) {
                    return 0;
                }
                break;
            case -3:
                *outSlot += 0x5E;
                if (*outSlot > 0x7D) {
                    return 0;
                }
                break;
            case -5:
                *outSlot += 0x4B;
                if (*outSlot > 0x50) {
                    return 0;
                }
                break;
            default:
                break;
        }
        return (*outSlot >= 0 && *outSlot < **outContainer) ? 1 : 0;
    }

    if (bagIdx < 10) {
        uint64_t guid[2]{ 0, 0 };
        if (bagIdx < 4 || reinterpret_cast<uint8_t (*)(int32_t)>(&sub_1413CF2D0)(bagIdx)) {
            guid[0] = g_uiBagGuids_1431C1E90[bagIdx * 2];
            guid[1] = g_uiBagGuids_1431C1E90[bagIdx * 2 + 1];
        }
        uint8_t* bagObj = w98a_obj_lookup_141484770(guid, 4u, g_uiBagFile_14280B040, 0x266);
        if (bagObj) {
            auto* vtbl = *reinterpret_cast<BagVtbl* const*>(bagObj);
            *outContainer = vtbl->getContainer(bagObj);
        } else {
            *outContainer = nullptr;
        }
        if (bagIdx >= 4) {
            *outKind = 3u;
        }
    }

    if (!*outContainer) {
        return 0;
    }
    return (*outSlot >= 0 && *outSlot < **outContainer) ? 1 : 0;
}
