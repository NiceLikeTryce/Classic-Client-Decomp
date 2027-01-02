// 0x1416AA860 (310B) - StoreSubmitCustomPrice
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1402BD910(void* msg); // 0x1402BD910
extern void sub_140A54730(void* msg); // 0x140A54730
extern uint8_t* g_storeOffers_1431A7498; // 0x1431A7498
extern uint64_t g_storeOfferCount_1431A74A0; // 0x1431A74A0
extern uint64_t g_storeActiveOffer_1431A7788; // 0x1431A7788
extern uint32_t g_storeActiveToken_1431A7790; // 0x1431A7790
}

namespace {

struct OptDouble {
    double value;
    uint8_t hasValue;
};

} // namespace

// 0x1416AA860 (310B) - StoreSubmitCustomPrice
extern "C" bool StoreSubmitCustomPrice(uint8_t submit, OptDouble* majorOpt, OptDouble* minorOpt) {
    if (submit && (!majorOpt->hasValue || !minorOpt->hasValue)) {
        majorOpt->hasValue = 0;
        minorOpt->hasValue = 0;
        return false;
    }
    uint8_t* cur = g_storeOffers_1431A7498;
    uint8_t* end = cur + g_storeOfferCount_1431A74A0 * 0xF8;
    for (; cur != end; cur += 0xF8) {
        if (*reinterpret_cast<const uint64_t*>(cur) == g_storeActiveOffer_1431A7788) {
            break;
        }
    }
    if (cur == end || *reinterpret_cast<const uint32_t*>(cur + 8) != 9u || *reinterpret_cast<const uint32_t*>(cur + 0xC) != 0u) {
        majorOpt->hasValue = 0;
        minorOpt->hasValue = 0;
        return false;
    }
    uint64_t cents = 0;
    if (submit) {
        uint64_t minor = static_cast<uint16_t>(static_cast<int32_t>(minorOpt->value));
        if (minor >= 100u) {
            majorOpt->hasValue = 0;
            minorOpt->hasValue = 0;
            return false;
        }
        double maj = majorOpt->value;
        uint64_t majInt = 0;
        constexpr double kTwoPow63 = 9223372036854775808.0;
        if (maj >= kTwoPow63) {
            double adj = maj - kTwoPow63;
            if (adj < kTwoPow63) {
                majInt = static_cast<uint64_t>(static_cast<int64_t>(adj)) + 0x8000000000000000ULL;
            }
        }
        cents = (majInt * 100u + minor) * 100u;
    }
    uint8_t msg[0x38]{};
    sub_140A54730(msg);
    msg[0x20] = submit;
    *reinterpret_cast<uint32_t*>(msg + 0x24) = g_storeActiveToken_1431A7790;
    *reinterpret_cast<uint64_t*>(msg + 0x28) = cents;
    sub_1402BD910(msg);
    majorOpt->hasValue = 0;
    minorOpt->hasValue = 0;
    return true;
}
