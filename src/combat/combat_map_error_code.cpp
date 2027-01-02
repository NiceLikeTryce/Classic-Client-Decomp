#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_14110C2E0(); // 0x14110c2e0
extern uint32_t sub_142373CA0(uint32_t targetId, uint32_t arg); // 0x142373ca0
extern void* sub_1423759E0(uint32_t id); // 0x1423759e0
extern bool sub_142375980(void* a, uint32_t b, uint32_t c); // 0x142375980
extern int32_t sub_141108E80(void* rawList, uint32_t matchKey, uint32_t arg); // 0x141108e80
extern void sub_141107D40(void* rawList, uint32_t matchKey, uint32_t arg, uint8_t flag); // 0x141107d40
extern void sub_141659890(); // 0x141659890
extern void sub_14165B2D0(); // 0x14165b2d0
extern void sub_141805400(); // 0x141805400
extern void* sub_142374EF0(uint32_t id, uint32_t spec); // 0x142374ef0
extern uint32_t sub_1410B5B60(void* rec); // 0x1410b5b60
extern uint8_t g_combatChainList_142F35380[]; // 0x142f35380
}

// 0x1410cb280 (652B) - combat_map_item_error_code
extern "C" uint32_t sub_1410CB280(uint32_t itemId, int32_t errorCode, int32_t extraFlag) {
    const uint32_t spec = sub_14110C2E0();
    const uint32_t classId = sub_142373CA0(itemId, spec);
    uint32_t result = 0x31u;

    switch (errorCode) {
    case 2:   result = 0x1e1u; break;
    case 3:   result = 0x1e2u; break;
    case 4:   result = 0x1e3u; break;
    case 12:  result = 0xdbu;  break;
    case 13: {
        void* rec = sub_142374EF0(itemId, spec);
        if (rec != nullptr) {
            const uint32_t flags = sub_1410B5B60(rec);
            if ((flags & 0x10u) != 0u) {
                result = 0x175u;
            } else if ((flags & 0x20000u) != 0u) {
                result = 0x2c4u;
            }
        }
        break;
    }
    case 14:  result = 0xc2u;  break;
    case 31:  result = 0xf9u;  break;
    case 32:
    case 33:
    case 34:  result = 0xfau;  break;
    case 66:
        if (classId == 4u || classId == 9u) {
            result = 0x33u;
        } else if (classId == 10u || classId == 11u) {
            result = 0x34u;
        } else {
            result = 0x32u;
        }
        break;
    case 73:  result = 0x16cu; break;
    case 88:
        if (classId == 4u || classId == 9u) {
            result = 0x33u;
        } else if (classId == 10u || classId == 11u) {
            result = 0x34u;
        } else {
            void* entry = sub_1423759E0(itemId);
            result = sub_142375980(entry, 0u, 16u) ? 0x36u : 0x35u;
        }
        if (extraFlag == 0 && sub_141108E80(g_combatChainList_142F35380, itemId, 0u) != 0) {
            sub_141107D40(g_combatChainList_142F35380, itemId, 1u, 1u);
            sub_141659890();
            sub_14165B2D0();
            sub_141805400();
        }
        break;
    case 93:  result = 0x17au; break;
    case 112: result = 0xfbu;  break;
    case 115: result = 0x16au; break;
    case 118: result = 0xf6u;  break;
    case 123: result = 0xfcu;  break;
    case 148: result = (extraFlag > 0) ? 0x2b9u : 0x31u; break;
    case 150: result = 0xf5u;  break;
    case 170: result = 0x227u; break;
    case 209: result = 0x2b6u; break;
    case 213: result = 0x2b8u; break;
    case 221: result = 0x2c5u; break;
    case 227: result = 0x2eau; break;
    case 0x105: result = 0x3e7u; break;
    case 0x106: result = 0x3e8u; break;
    case 0x111: result = 0x3ebu; break;
    case 0x116: result = 0x3e9u; break;
    default: break;
    }

    return result;
}
