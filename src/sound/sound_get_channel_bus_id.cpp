#include "wow/sound.h"

// 0x14050EC84
extern "C" int32_t sub_14050EC84(const char* lhs, const char* rhs);

// 0x1415771b0 (203B) - sound_get_channel_bus_id
extern "C" int32_t sub_1415771B0(const char* name) {
    if (name == nullptr) {
        return 3;
    }
    if (sub_14050EC84("Master", name) == 0) {
        return 6;
    }
    if (sub_14050EC84("Music", name) == 0) {
        return 7;
    }
    if (sub_14050EC84("Ambience", name) == 0) {
        return 4;
    }
    if (sub_14050EC84("Dialog", name) == 0) {
        return 5;
    }
    return (sub_14050EC84("Talking Head", name) == 0) ? 8 : 3;
}
