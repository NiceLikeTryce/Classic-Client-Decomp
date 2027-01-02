// 0x141764F30 (396B) - UiCheckMappedSpellSlot
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_1407EE420(); // 0x1407EE420
extern uint8_t* sub_1407EE430(uint32_t spellId); // 0x1407EE430
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern uint8_t* g_dbSlotMap_14273E820; // 0x14273E820
}

// 0x141764F30 (396B) - UiCheckMappedSpellSlot
extern "C" int32_t UiCheckMappedSpellSlot(int32_t rawSlot, uint32_t spellId, uint32_t* outMapped) {
    void* info = w98a_spell_info_1423759e0(spellId);
    int32_t allowed = sub_142376580(info, 7, 0x20) ? 1 : 0;
    uint32_t mapped = 0;
    if (rawSlot >= 0x78 && static_cast<uint32_t>(rawSlot) < 0x84u) {
        switch ((rawSlot - 0x78) % 4) {
            case 0: mapped = 4; break;
            case 1: mapped = 2; break;
            case 2: mapped = 5; break;
            case 3: mapped = 3; break;
            default: break;
        }
    }
    *outMapped = mapped;
    if (!allowed || mapped == 0) {
        return allowed;
    }
    uint8_t* row = sub_1407EE430(spellId);
    if (!row) {
        return allowed;
    }
    for (uint32_t i = 0; i < 2; ++i) {
        uint16_t val = 0;
        uint8_t* db = sub_1407EE420();
        const uint8_t* dense = *reinterpret_cast<const uint8_t* const*>(db + 0x140);
        if (dense) {
            uint64_t span = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(dense + 0x40)) *
                            static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(dense + 0x30));
            uint64_t base = reinterpret_cast<uint64_t>(*reinterpret_cast<const uint8_t* const*>(dense + 8));
            if (reinterpret_cast<uint64_t>(row) - base < span) {
                uint8_t* db2 = sub_1407EE420();
                const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(db2 + 0x10);
                if (*reinterpret_cast<const uint32_t*>(desc + 0x20) == 4) {
                    uint32_t bitOff = *reinterpret_cast<const uint32_t*>(desc + 0x24);
                    uint32_t shift = 64 - *reinterpret_cast<const uint32_t*>(desc + 0x28);
                    uint64_t idx = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
                    idx = (idx << (shift - (bitOff & 7))) >> shift;
                    uint8_t* db3 = sub_1407EE420();
                    const uint8_t* arr = *reinterpret_cast<const uint8_t* const*>(*reinterpret_cast<const uint8_t* const*>(db3 + 0x40) + 8);
                    val = *reinterpret_cast<const uint16_t*>(arr + (idx * 2 + i) * 4);
                }
            } else {
                int32_t off = *reinterpret_cast<const int32_t*>(g_dbSlotMap_14273E820 + 4);
                val = *reinterpret_cast<const uint16_t*>(row + off + i * 2);
            }
        } else {
            int32_t off = *reinterpret_cast<const int32_t*>(g_dbSlotMap_14273E820 + 4);
            val = *reinterpret_cast<const uint16_t*>(row + off + i * 2);
        }
        if (val == *outMapped) {
            return 1;
        }
    }
    return 0;
}
