#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_14070B8A0(const void*); // 0x14070B8A0
extern uint8_t sub_14070BFD0(const void*); // 0x14070BFD0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_141768D00(); // 0x141768D00
extern void sub_141769580(uint32_t); // 0x141769580
extern void sub_14176A020(); // 0x14176A020
extern void sub_1417AEC40(const void*); // 0x1417AEC40
extern void sub_141806210(const void*); // 0x141806210
extern uint8_t g_data_142CD47F0[]; // 0x142CD47F0
}

namespace wow {

struct Guid128_w384 {
    uint64_t lo;
    uint64_t hi;
};

struct EquipPlayer_w384 {
    uint8_t       pad00000[0x28FE0];
    uint32_t      slotCount;
    uint32_t      pad28FE4;
    Guid128_w384* slots;
};
static_assert(offsetof(EquipPlayer_w384, slotCount) == 0x28FE0, "slotCount");
static_assert(offsetof(EquipPlayer_w384, slots) == 0x28FE8, "slots");

// 0x141331D30 (470B) - Unit_OnEquipSlotChanged
void Unit_OnEquipSlotChanged_w384(const uint32_t* itemIdPtr, const Guid128_w384* itemGuid) {
    using GetPlayerFn = EquipPlayer_w384*(__fastcall*)();
    using GetDbRecFn  = void*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using ReadU8Fn    = uint8_t(__fastcall*)(void*);
    using NotifyFn    = void(__fastcall*)();
    using NotifyIdFn  = void(__fastcall*)(uint32_t);
    using NotifyG1Fn  = void(__fastcall*)(const Guid128_w384*);

    EquipPlayer_w384* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    if (!player || player->slotCount == 0) {
        return;
    }

    uint32_t slot = 0;
    bool found = false;
    for (; slot < player->slotCount; ++slot) {
        if (player->slots[slot].lo == itemGuid->lo && player->slots[slot].hi == itemGuid->hi) {
            found = true;
            break;
        }
    }
    if (!found) {
        return;
    }

    if (slot == 0xF) {
        uint64_t dummy = 0;
        void* rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
            reinterpret_cast<void*>(g_data_142CD47F0), *itemIdPtr, 0, &dummy);
        if (!rec) {
            return;
        }
        uint8_t cls = reinterpret_cast<ReadU8Fn>(&sub_14070BFD0)(rec);
        uint8_t sub = reinterpret_cast<ReadU8Fn>(&sub_14070B8A0)(rec);
        if (cls == 2 && (sub == 0 || sub == 1 || sub == 4 || sub == 5 || sub == 6 || sub == 7 ||
                         sub == 8 || sub == 10 || sub == 13 || sub == 15 || sub == 9 || sub == 0x14)) {
            reinterpret_cast<NotifyFn>(&sub_141768D00)();
            return;
        }
        if (cls == 2 && (sub == 2 || sub == 3 || sub == 0x10 || sub == 0x12 || sub == 0x13)) {
            reinterpret_cast<NotifyFn>(&sub_14176A020)();
            reinterpret_cast<NotifyIdFn>(&sub_141769580)(*itemIdPtr);
            reinterpret_cast<NotifyG1Fn>(&sub_141806210)(itemGuid);
            reinterpret_cast<NotifyG1Fn>(&sub_1417AEC40)(itemGuid);
        }
    } else if (slot == 0x10) {
        reinterpret_cast<NotifyFn>(&sub_141768D00)();
    } else if (slot == 0x11) {
        reinterpret_cast<NotifyFn>(&sub_14176A020)();
        reinterpret_cast<NotifyIdFn>(&sub_141769580)(*itemIdPtr);
        reinterpret_cast<NotifyG1Fn>(&sub_141806210)(itemGuid);
        reinterpret_cast<NotifyG1Fn>(&sub_1417AEC40)(itemGuid);
    }
}

} // namespace wow
