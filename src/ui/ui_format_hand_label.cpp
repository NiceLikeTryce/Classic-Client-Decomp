#include "wow/ui.h"

namespace {

struct HandLabelError {
    uint8_t pad00[0x08];
    uint8_t notFound;
};

static inline void CopyStringTrunc(char* dst, const char* src, uint32_t capacity) {
    if (capacity == 0) {
        return;
    }
    uint32_t rem = capacity;
    while (rem != 0 && *dst != '\0') {
        ++dst;
        --rem;
    }
    if (rem == 0 || *src == '\0') {
        if (rem != 0) {
            *dst = '\0';
        }
        return;
    }
    while (rem > 1 && *src != '\0') {
        *dst++ = *src++;
        --rem;
    }
    *dst = '\0';
}

} // namespace

// 0x1416352B0
extern "C" void* sub_1416352B0(const void* query);
// 0x141246C60
extern "C" void* sub_141246C60(void* entry, uint32_t a, uint32_t b);
// 0x1423642D0
extern "C" bool sub_1423642D0(void* item);

// 0x1418f1310 (221B) - ui_format_hand_label
extern "C" float sub_1418F1310(const void* query, HandLabelError* errorOut, char* outText, uint32_t outSize) {
    void* entry = sub_1416352B0(query);
    if (entry == nullptr) {
        errorOut->notFound = 1;
        return 0.0f;
    }

    void* item = sub_141246C60(entry, 0, 0);
    bool isTwoHand = (item != nullptr && sub_1423642D0(item));
    float value = isTwoHand ? 2.0f : 1.0f;
    CopyStringTrunc(outText, isTwoHand ? "two" : "one", outSize);
    return value;
}
