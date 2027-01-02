// 0x1419E2630 (480B) - UI_FindInventoryGuidSlot  [real=0x1419E3230]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void* sub_1413CF520(void*, void*, void*, void*, uint32_t, uint8_t); // 0x1413CF520
extern uint8_t sub_1413D13E0(void* inv, uint32_t slot); // 0x1413D13E0
extern void sub_1419E08A0(); // 0x1419E08A0
}

namespace {

struct SlotOut {
    int32_t bagIdx;
    uint8_t valid;
};

struct InvArray {
    uint32_t  count;
    uint32_t  pad04;
    uint64_t* guids;
};

struct PlayerInv {
    uint8_t  pad00[0x10];
    uint64_t* guidPtr;
    uint8_t  pad18[0x28FC8];
    InvArray inv;
};

} // namespace

// 0x1419E2630 (480B) - UI_FindInventoryGuidSlot
extern "C" uint8_t UI_FindInventoryGuidSlot(const void* key, uint8_t* outBagPtr, int32_t* outSlot) {
    auto* player = reinterpret_cast<PlayerInv*>(w98b_active_player_141268af0());
    if (!player) {
        return 0;
    }
    auto* outBag = reinterpret_cast<SlotOut*>(outBagPtr);

    uint64_t matchedGuid[2]{ 0, 0 };
    uint32_t slot = 0;
    if (!reinterpret_cast<void* (*)(void*, void*, const void*, uint64_t*, uint32_t*, uint32_t, uint8_t)>(&sub_1413CF520)(&player->inv, reinterpret_cast<void*>(&sub_1419E08A0), key, matchedGuid, &slot, 0x88u, 1)) {
        return 0;
    }

    if (player->guidPtr[0] == matchedGuid[0] && player->guidPtr[1] == matchedGuid[1]) {
        if (slot <= 0x16u) {
            *outSlot = static_cast<int32_t>(slot);
            return 1;
        }
        if (sub_1413D13E0(&player->inv, slot)) {
            outBag->bagIdx = -1;
            if (outBag->valid == 0) {
                outBag->valid = 1;
            }
            *outSlot = static_cast<int32_t>(slot - 0x17u);
            return 1;
        }
        if (slot - 0x5Eu <= 0x1Fu) {
            outBag->bagIdx = -3;
            if (outBag->valid == 0) {
                outBag->valid = 1;
            }
            *outSlot = static_cast<int32_t>(slot - 0x5Eu);
        }
        if (slot - 0x2Fu <= 0x17u || slot - 0x4Bu <= 0x05u) {
            outBag->bagIdx = -2;
            if (outBag->valid == 0) {
                outBag->valid = 1;
            }
            *outSlot = static_cast<int32_t>(slot - 0x2Fu);
            return 1;
        }
        return 0;
    }

    uint32_t count = player->inv.count;
    for (int32_t bag = 0, i = 0x13; i < 0x17; ++i, ++bag) {
        uint64_t g0 = (static_cast<uint32_t>(i) < count) ? player->inv.guids[i * 2] : 0ULL;
        uint64_t g1 = (static_cast<uint32_t>(i) < count) ? player->inv.guids[i * 2 + 1] : 0ULL;
        if (g0 == matchedGuid[0] && g1 == matchedGuid[1]) {
            outBag->bagIdx = bag;
            if (outBag->valid == 0) {
                outBag->valid = 1;
            }
            *outSlot = static_cast<int32_t>(slot);
            return 1;
        }
    }

    for (int32_t bag = 0, i = 0x4B; i < 0x51; ++i, ++bag) {
        uint64_t g0 = (static_cast<uint32_t>(i) < count) ? player->inv.guids[i * 2] : 0ULL;
        uint64_t g1 = (static_cast<uint32_t>(i) < count) ? player->inv.guids[i * 2 + 1] : 0ULL;
        if (g0 == matchedGuid[0] && g1 == matchedGuid[1]) {
            outBag->bagIdx = bag + 4;
            if (outBag->valid == 0) {
                outBag->valid = 1;
            }
            *outSlot = static_cast<int32_t>(slot);
            return 1;
        }
    }
    return 0;
}
