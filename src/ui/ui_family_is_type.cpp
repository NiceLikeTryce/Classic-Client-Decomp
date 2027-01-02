#include "wow/ui.h"

extern "C" {
extern int32_t sub_14050EC84(const char* a, const char* b); // 0x14050ec84
}

// 0x14171ef50 (101B) - ui_is_type_1ef50
extern "C" bool sub_14171EF50(void* /*self*/, const char* name) {
    return sub_14050EC84(name, "ModelScene") == 0 || sub_14050EC84(name, "Frame") == 0 || sub_14050EC84(name, "Region") == 0 || sub_14050EC84(name, "Object") == 0;
}

// 0x1418b2860 (101B) - ui_is_type_b2860
extern "C" bool sub_1418B2860(void* /*self*/, const char* name) {
    return sub_14050EC84(name, "Cooldown") == 0 || sub_14050EC84(name, "Frame") == 0 || sub_14050EC84(name, "Region") == 0 || sub_14050EC84(name, "Object") == 0;
}

// 0x1418d3e60 (101B) - ui_is_type_d3e60
extern "C" bool sub_1418D3E60(void* /*self*/, const char* name) {
    return sub_14050EC84(name, "UnitPositionFrame") == 0 || sub_14050EC84(name, "Frame") == 0 || sub_14050EC84(name, "Region") == 0 || sub_14050EC84(name, "Object") == 0;
}

// 0x141a17810 (101B) - ui_is_type_17810
extern "C" bool sub_141A17810(void* /*self*/, const char* name) {
    return sub_14050EC84(name, "GameTooltip") == 0 || sub_14050EC84(name, "Frame") == 0 || sub_14050EC84(name, "Region") == 0 || sub_14050EC84(name, "Object") == 0;
}
