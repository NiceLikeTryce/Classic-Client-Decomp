#include "wow/ui.h"

extern "C" {
extern uint8_t sub_141B45E90(void* child, uint32_t a, void* b); // 0x141b45e90
extern uint8_t sub_141B45ED0(void* child, uint32_t a, void* b); // 0x141b45ed0
extern uint8_t sub_141B46070(void* child, uint32_t a, void* b); // 0x141b46070
extern uint8_t sub_141B46860(void* child, uint32_t a, void* b); // 0x141b46860
}

static bool UiAnyChildMatch24(const uint8_t* self, uint32_t a, void* b, uint8_t (*pred)(void*, uint32_t, void*)) {
    auto* const* children = reinterpret_cast<uint8_t* const*>(self + 0x28);
    for (int i = 0; i < 0x18; ++i) {
        if (children[i] != nullptr && pred(children[i] + 0x568, a, b) != 0) {
            return true;
        }
    }
    return false;
}

// 0x141aaeef0 (99B) - ui_any_child_match_141aaeef0
extern "C" bool sub_141AAEEF0(const uint8_t* self, uint32_t a, void* b) {
    return UiAnyChildMatch24(self, a, b, &sub_141B45E90);
}

// 0x141aaef60 (99B) - ui_any_child_match_141aaef60
extern "C" bool sub_141AAEF60(const uint8_t* self, uint32_t a, void* b) {
    return UiAnyChildMatch24(self, a, b, &sub_141B45ED0);
}

// 0x141aaefd0 (99B) - ui_any_child_match_141aaefd0
extern "C" bool sub_141AAEFD0(const uint8_t* self, uint32_t a, void* b) {
    return UiAnyChildMatch24(self, a, b, &sub_141B46070);
}

// 0x141ab25e0 (99B) - ui_any_child_match_141ab25e0
extern "C" bool sub_141AB25E0(const uint8_t* self, uint32_t a, void* b) {
    return UiAnyChildMatch24(self, a, b, &sub_141B46860);
}
