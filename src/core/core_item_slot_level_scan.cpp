#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct SlotLevelArray {
    u8 pad0[0x08];
    u32* minLevels; // +0x08
};

struct ItemIter {
    u8 raw[0x20];
};

extern "C" {
i32 core_get_slot_count(u32* outCount); // 0x1412404ac
void core_slot_levels_resize(SlotLevelArray* arr, u32 count); // 0x141254a90
void core_item_iter_begin(void* db, ItemIter* outIter); // 0x14125d9bc
void core_item_iter_end(ItemIter* outIter); // 0x141202900
void core_item_iter_next(ItemIter* iter); // 0x141203f4c
bool core_item_iter_not_equal(const ItemIter* cur, const ItemIter* end); // 0x141203d20
void* core_item_iter_deref(const ItemIter* iter); // 0x141203e70
i32 core_item_get_req_level(const void* item); // 0x1411ff394
void* core_get_item_flags(i32 reqLevel); // 0x1423759e0
bool core_item_has_flag(const void* flags, i32 a, u32 bit); // 0x142375980
std::int8_t core_item_get_class(const void* item); // 0x1411f9ab8
u32 core_item_get_inv_mask(const void* item); // 0x1411fdd30
u32 core_bit_index_1based(u32 mask); // 0x141250280
extern SlotLevelArray g_slotMinLevels; // 0x142f87dd0
extern u8 g_itemDbInstance[]; // 0x142cddcc0
}

} // namespace

// 0x141248DC8 (546B)
extern "C" void core_item_slot_level_scan() {
    u32 slotCount = 0;
    if (core_get_slot_count(&slotCount) == 0) {
        return;
    }

    core_slot_levels_resize(&g_slotMinLevels, slotCount);
    for (u32 i = 0; i < slotCount; ++i) {
        g_slotMinLevels.minLevels[i] = 0;
    }

    ItemIter cur{};
    ItemIter end{};
    core_item_iter_begin(g_itemDbInstance, &cur);
    core_item_iter_end(&end);

    while (core_item_iter_not_equal(&cur, &end)) {
        const void* item = core_item_iter_deref(&cur);
        const i32 reqLevel = core_item_get_req_level(item);
        const void* flags = core_get_item_flags(reqLevel);
        if (core_item_has_flag(flags, 0, 0x40u) && core_item_get_class(item) == 2) {
            const u32 mask = core_item_get_inv_mask(item);
            if ((mask & (mask - 1u)) == 0) {
                const u32 idx1 = core_bit_index_1based(mask);
                if (idx1 != 0) {
                    const u32 slotIdx = idx1 - 1u;
                    if (slotIdx < slotCount) {
                        const i32 curReq = core_item_get_req_level(item);
                        if (curReq > 0) {
                            const u32 existing = g_slotMinLevels.minLevels[slotIdx];
                            if (existing == 0 || static_cast<u32>(curReq) < existing) {
                                g_slotMinLevels.minLevels[slotIdx] = static_cast<u32>(curReq);
                            }
                        }
                    }
                }
            }
        }
        core_item_iter_next(&cur);
    }
}

} // namespace core
} // namespace wow
