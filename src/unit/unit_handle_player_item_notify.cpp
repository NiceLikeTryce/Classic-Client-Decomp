#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern const void* sub_141268770(); // 0x141268770
extern void sub_141768980(uint32_t id); // 0x141768980
extern void sub_141333350(void* unit); // 0x141333350
extern uint32_t sub_1409AAFC0(void* mgr, uint32_t item_id, void* cb, uint32_t a4, uint32_t a5); // 0x1409aafc0
extern void sub_14109B5D0(); // 0x14109b5d0
extern uint8_t g_unitItemCache_142CFC4B0[]; // 0x142cfc4b0
extern void* g_unitItemCbVtbl_1427C5BB8; // 0x1427c5bb8
}

// 0x141331960 (190B) - unit_handle_player_item_notify
extern "C" uint32_t sub_141331960(const void* guid, uint32_t /*a*/, uint32_t /*b*/, const uint32_t* itemIdPtr) {
    uint8_t* unit = static_cast<uint8_t*>(sub_141484770(guid, 2u, "unit_handle_player_item_notify", 0xfdu));
    if (unit != nullptr) {
        const uint8_t* ownerGuid = *reinterpret_cast<const uint8_t* const*>(unit + 0x188);
        const uint64_t lo = *reinterpret_cast<const uint64_t*>(ownerGuid);
        const uint64_t hi = *reinterpret_cast<const uint64_t*>(ownerGuid + 8);
        const auto* activeGuid = static_cast<const uint64_t*>(sub_141268770());
        if (activeGuid[0] == lo && activeGuid[1] == hi) {
            sub_141768980(*itemIdPtr);
            sub_141333350(unit);
            const uint8_t* itemData = *reinterpret_cast<const uint8_t* const*>(unit + 0x10);
            uint8_t cbObj[0x20];
            *reinterpret_cast<void**>(cbObj) = &g_unitItemCbVtbl_1427C5BB8;
            memcpy(cbObj + 8, itemData, 16);
            sub_1409AAFC0(g_unitItemCache_142CFC4B0, *reinterpret_cast<const uint32_t*>(itemData + 0x10), cbObj, 0u, 0u);
            sub_14109B5D0();
        }
    }
    return 1u;
}
