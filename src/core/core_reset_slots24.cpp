#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace {
struct ResetSlot24 {
    std::uint64_t primary;
    std::uint64_t secondary;
    std::uint64_t taggedFlags;
};
} // namespace

// 0x14044A230 (299B)
void CoreArray_ResetSlots24_14044A230(ResetSlot24* slots, std::size_t count) {
    for (std::size_t i = 0; i < count; ++i) {
        slots[i].primary = 0ull;
        slots[i].secondary = 0ull;
        slots[i].taggedFlags = 0ull;
    }
}
