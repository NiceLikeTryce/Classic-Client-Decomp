#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint8_t sub_141896250(const void* elem); // 0x141896250
void sub_1404FF230(void* dst, const void* src, size_t size); // 0x1404FF230
}

// 0x1418955E0 (232B) - ui_merge_sorted_ptrs
uint8_t** ui_merge_sorted_ptrs(uint8_t** firstA, uint8_t** lastA,
                               uint8_t** firstB, uint8_t** lastB,
                               uint8_t** out) {
    while (firstA != lastA && firstB != lastB) {
        uint8_t keyB = sub_141896250(*firstB + 8);
        uint8_t keyA = sub_141896250(*firstA + 8);
        if (keyB < keyA) {
            *out++ = *firstB++;
        } else {
            *out++ = *firstA++;
        }
    }

    size_t bytesA = static_cast<size_t>(lastA - firstA) * sizeof(uint8_t*);
    sub_1404FF230(out, firstA, bytesA);
    out += (lastA - firstA);

    size_t bytesB = static_cast<size_t>(lastB - firstB) * sizeof(uint8_t*);
    sub_1404FF230(out, firstB, bytesB);
    return out + (lastB - firstB);
}
