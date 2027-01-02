// 0x141626310 (388B) - UI_MedianOfNineByFloat31C  [real=0x141626310]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

struct UISortFloatItem {
    uint8_t pad00[0x31C];
    float sortKey; // 0x31C
};
static_assert(offsetof(UISortFloatItem, sortKey) == 0x31C, "sortKey offset");

namespace {

static const UISortFloatItem* const* MedianOfThreeFloat(
    const UISortFloatItem* const* a,
    const UISortFloatItem* const* b,
    const UISortFloatItem* const* c)
{
    float va = (*a)->sortKey;
    float vb = (*b)->sortKey;
    float vc = (*c)->sortKey;
    if (va > vb) {
        if (vb > vc) return b;
        return (va > vc) ? c : a;
    }
    if (va > vc) return a;
    return (vb > vc) ? c : b;
}

} // namespace

// 0x141626310 (388B) - UI_MedianOfNineByFloat31C
extern "C" const UISortFloatItem* const* UI_MedianOfNineByFloat31C(
    const UISortFloatItem* const* first,
    const UISortFloatItem* const* last)
{
    const UISortFloatItem* const* end = last - 1;
    const UISortFloatItem* const* mid = first + ((last - first) / 2);
    ptrdiff_t step = (end - first + 1) / 8;

    const UISortFloatItem* const* m0 = MedianOfThreeFloat(first, first + step, first + step * 2);
    const UISortFloatItem* const* m1 = MedianOfThreeFloat(mid - step, mid, mid + step);
    const UISortFloatItem* const* m2 = MedianOfThreeFloat(end - step * 2, end - step, end);
    return MedianOfThreeFloat(m0, m1, m2);
}
