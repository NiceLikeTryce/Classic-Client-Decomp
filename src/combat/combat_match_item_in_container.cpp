#include "wow/combat.h"

extern "C" {
extern uint32_t sub_14132AB10(void* obj); // 0x14132ab10
extern uint32_t sub_14132E7B0(void* obj); // 0x14132e7b0
extern uint8_t* sub_1413CEBF0(void* container, void* cb, void* ctx, uint32_t flags, uint8_t recursive); // 0x1413cebf0
}

// 0x1410bdc30 (216B) - combat_match_item_in_container
extern "C" uint32_t sub_1410BDC30(wow::CombatContainerObj* obj, wow::CombatContainerQuery* query) {
    if (sub_14132AB10(obj) == 6u && sub_14132E7B0(obj) == query->type_filter) {
        bool matched = false;
        if (query->want_entry != 0u) {
            matched = (obj->info->entry_id == query->want_entry);
        } else {
            uint8_t tmp[0x10];
            using GetFlagsFn = const wow::CombatItemFlagState* (*)(void*, void*);
            const wow::CombatItemFlagState* state =
                reinterpret_cast<GetFlagsFn>(obj->flag_iface[0])(&obj->flag_iface, tmp);
            bool bitSet = ((state->flags >> 3) & 1u) != 0u;
            matched = (query->want_bit != 0u) ? bitSet : !bitSet;
        }
        if (matched) {
            query->result = obj;
            return 1u;
        }
        return 0u;
    }
    using GetBagFn = void* (*)(void*);
    void* bag = reinterpret_cast<GetBagFn>(obj->vtable[0x348 / sizeof(void*)])(obj);
    if (bag != nullptr && query->result != nullptr) {
        void* bag2 = reinterpret_cast<GetBagFn>(obj->vtable[0x348 / sizeof(void*)])(obj);
        query->result = sub_1413CEBF0(bag2, reinterpret_cast<void*>(&sub_1410BDC30), query, 0u, 1u);
        return 1u;
    }
    return 0u;
}
