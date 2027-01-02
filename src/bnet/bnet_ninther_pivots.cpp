#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x141A7D660
void** sub_141A7D660(void** a, void** b, void** c, std::uint32_t cmpFlag);
// 0x141A7D780
void** sub_141A7D780(void** a, void** b, void** c, std::uint32_t cmpFlag);
// 0x141A7D860
void** sub_141A7D860(void** a, void** b, void** c, std::uint32_t cmpFlag);
// 0x141ADCFD0
void** sub_141ADCFD0(void** a, void** b, void** c, std::uint32_t cmpFlag);
} // extern "C"

// 0x141A7D940 (208B)
void** BnetSort_NintherPivot_141A7D940(void** begin, void** end, std::uint8_t cmpFlag) {
    void** last = end - 1;
    const std::ptrdiff_t span = end - begin;
    void** mid = begin + (span / 2);
    const std::ptrdiff_t step = (last - begin + 1) / 8;
    const std::ptrdiff_t step2 = step * 2;
    void** m0 = sub_141A7D660(begin, begin + step, begin + step2, cmpFlag);
    void** m1 = sub_141A7D660(mid - step, mid, mid + step, cmpFlag);
    void** m2 = sub_141A7D660(last - step2, last - step, last, cmpFlag);
    return sub_141A7D660(m0, m1, m2, cmpFlag);
}

// 0x141A7DB90 (208B)
void** BnetSort_NintherPivot_141A7DB90(void** begin, void** end, std::uint8_t cmpFlag) {
    void** last = end - 1;
    const std::ptrdiff_t span = end - begin;
    void** mid = begin + (span / 2);
    const std::ptrdiff_t step = (last - begin + 1) / 8;
    const std::ptrdiff_t step2 = step * 2;
    void** m0 = sub_141A7D780(begin, begin + step, begin + step2, cmpFlag);
    void** m1 = sub_141A7D780(mid - step, mid, mid + step, cmpFlag);
    void** m2 = sub_141A7D780(last - step2, last - step, last, cmpFlag);
    return sub_141A7D780(m0, m1, m2, cmpFlag);
}

// 0x141A7DC60 (208B)
void** BnetSort_NintherPivot_141A7DC60(void** begin, void** end, std::uint8_t cmpFlag) {
    void** last = end - 1;
    const std::ptrdiff_t span = end - begin;
    void** mid = begin + (span / 2);
    const std::ptrdiff_t step = (last - begin + 1) / 8;
    const std::ptrdiff_t step2 = step * 2;
    void** m0 = sub_141A7D860(begin, begin + step, begin + step2, cmpFlag);
    void** m1 = sub_141A7D860(mid - step, mid, mid + step, cmpFlag);
    void** m2 = sub_141A7D860(last - step2, last - step, last, cmpFlag);
    return sub_141A7D860(m0, m1, m2, cmpFlag);
}

// 0x141ADDB40 (208B)
void** BnetSort_NintherPivot_141ADDB40(void** begin, void** end, std::uint8_t cmpFlag) {
    void** last = end - 1;
    const std::ptrdiff_t span = end - begin;
    void** mid = begin + (span / 2);
    const std::ptrdiff_t step = (last - begin + 1) / 8;
    const std::ptrdiff_t step2 = step * 2;
    void** m0 = sub_141ADCFD0(begin, begin + step, begin + step2, cmpFlag);
    void** m1 = sub_141ADCFD0(mid - step, mid, mid + step, cmpFlag);
    void** m2 = sub_141ADCFD0(last - step2, last - step, last, cmpFlag);
    return sub_141ADCFD0(m0, m1, m2, cmpFlag);
}
