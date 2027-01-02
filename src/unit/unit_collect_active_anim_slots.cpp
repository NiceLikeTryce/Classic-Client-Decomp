#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern bool sub_141863A20(uint32_t id, void* entry); // 0x141863a20
extern uint8_t* sub_14187FF30(void* sub); // 0x14187ff30
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern uint32_t sub_14128DB50(const void* field); // 0x14128db50
extern bool sub_141863AE0(uint32_t val, void* entry); // 0x141863ae0
extern uint8_t g_unitSlotTable_142CE7D90[]; // 0x142ce7d90
}

// 0x141295b20 (183B) - unit_collect_active_anim_slots
extern "C" uint32_t sub_141295B20(uint8_t* unit, uint8_t* outSlots, uint32_t maxSlots) {
    using FillFn = uint32_t (*)(void*, void*, uint32_t);
    void* obj = *reinterpret_cast<void**>(unit + 0x30);
    auto** vtbl = *reinterpret_cast<void***>(obj);
    uint32_t count = reinterpret_cast<FillFn>(vtbl[0x110 / 8])(obj, outSlots, maxSlots);
    if (count >= maxSlots) {
        return count;
    }
    const uint32_t extraId = *reinterpret_cast<uint32_t*>(unit + 0x15c);
    if (extraId != 0u && sub_141863A20(extraId, outSlots + static_cast<size_t>(count) * 0x2cu)) {
        ++count;
        if (count >= maxSlots) {
            return count;
        }
    }
    uint8_t* sub = sub_14187FF30(unit + 8);
    if (sub != nullptr) {
        uint32_t handle = 0u;
        uint8_t* rec = sub_1408638B0(g_unitSlotTable_142CE7D90, *reinterpret_cast<int32_t*>(sub + 0x30), 0u, &handle);
        if (rec != nullptr) {
            const uint32_t val = sub_14128DB50(rec + 4);
            if (sub_141863AE0(val, outSlots + static_cast<size_t>(count) * 0x2cu)) {
                return count + 1u;
            }
        }
    }
    return count;
}
