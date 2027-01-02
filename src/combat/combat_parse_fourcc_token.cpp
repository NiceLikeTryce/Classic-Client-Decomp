#include "wow/combat.h"

// 0x141A56650
extern "C" bool sub_141A56650(const void* obj, uint32_t tag);

// 0x1410f3300 (197B) - combat_parse_fourcc_token
extern "C" bool sub_1410F3300(const void* obj, uint32_t* outTag) {
    *outTag = 0;
    if (obj == nullptr) {
        return false;
    }
    static const uint32_t kTags[4]{0x44435324u, 0x4C534324u, 0x52534324u, 0x54534324u};
    for (int i = 0; i < 4; ++i) {
        if (sub_141A56650(obj, kTags[i])) {
            *outTag = kTags[i];
            return *outTag != 0;
        }
    }
    return false;
}
