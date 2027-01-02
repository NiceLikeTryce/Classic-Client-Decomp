#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

struct DataSortItem34 {
    std::uint8_t pad00[0x34];
    std::uint32_t sortKey; // 0x34
};
static_assert(offsetof(DataSortItem34, sortKey) == 0x34, "sortKey offset");

inline DataSortItem34** Med3Key34(DataSortItem34** a, DataSortItem34** b, DataSortItem34** c) {
    const std::uint32_t ka = (*a)->sortKey;
    const std::uint32_t kb = (*b)->sortKey;
    const std::uint32_t kc = (*c)->sortKey;
    if (ka < kb) {
        if (kb < kc) return b;
        return (ka < kc) ? c : a;
    }
    if (ka < kc) return a;
    return (kb < kc) ? c : b;
}

} // namespace

// 0x1405A89C0 (361B)
void* DataSort_TukeyNintherKey34_1405A89C0(void* firstPtr, void* lastPtr) {
    auto** first = reinterpret_cast<DataSortItem34**>(firstPtr);
    auto** last = reinterpret_cast<DataSortItem34**>(lastPtr);
    auto** back = last - 1;
    auto** mid = first + ((last - first) / 2);
    const std::ptrdiff_t step = (back - first + 1) / 8;

    first = Med3Key34(first, first + step, first + step * 2);
    mid = Med3Key34(mid - step, mid, mid + step);
    back = Med3Key34(back - step * 2, back - step, back);
    return Med3Key34(first, mid, back);
}
