#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace {

struct UnitRecD8 {
    uint8_t bytes[0xD8];
};
static_assert(sizeof(UnitRecD8) == 0xD8, "UnitRecD8 size");

struct UnitRec110 {
    uint8_t bytes[0x110];
};
static_assert(sizeof(UnitRec110) == 0x110, "UnitRec110 size");

} // namespace

// 0x1414CA9E0 (79B) - unit_copy_range_rec_d8
extern "C" UnitRecD8* unit_copy_range_rec_d8(
    const UnitRecD8* first,
    const UnitRecD8* last,
    UnitRecD8* dst) {
    size_t count = static_cast<size_t>(last - first);
    std::memcpy(dst, first, count * sizeof(UnitRecD8));
    return dst + count;
}

// 0x1414E2260 (79B) - unit_copy_range_rec_110
extern "C" UnitRec110* unit_copy_range_rec_110(
    const UnitRec110* first,
    const UnitRec110* last,
    UnitRec110* dst) {
    size_t count = static_cast<size_t>(last - first);
    std::memcpy(dst, first, count * sizeof(UnitRec110));
    return dst + count;
}

// 0x1414E1FE0 (65B) - unit_zero_range_rec_110
extern "C" void unit_zero_range_rec_110(UnitRec110* first, UnitRec110* last) {
    for (; first != last; ++first) {
        std::memset(first, 0, sizeof(UnitRec110));
    }
}
