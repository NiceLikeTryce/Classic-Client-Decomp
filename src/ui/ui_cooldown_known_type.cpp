// 0x1418B3320 (314B) - UiCooldownIsKnownType
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1404FEBDC(int32_t* guard); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t* guard); // 0x1404FEC3C
extern uint32_t sub_1418B3170(); // 0x1418B3170
}

// 0x1418B3320 (314B) - UiCooldownIsKnownType
extern "C" bool UiCooldownIsKnownType(void* /*self*/, uint32_t typeId) {
    if (typeId == sub_1418B3170()) {
        return true;
    }
    static uint32_t s_typeA = 0;
    static uint32_t s_typeB = 0;
    static uint32_t s_typeC = 0;
    return typeId == s_typeA || typeId == s_typeB || typeId == s_typeC;
}
