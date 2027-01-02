// 0x141748910 (406B) - UI_MedianOfNineIndices  [real=0x141748910]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

struct UISortEntry {
    uint32_t id;
    int32_t key;
};
static_assert(sizeof(UISortEntry) == 0x08, "UISortEntry size");

struct UISortTable {
    const UISortEntry* entries;
};

struct UISortContext {
    const UISortTable* table;
};

namespace {

static const uint32_t* MedianOfThree(
    const uint32_t* a,
    const uint32_t* b,
    const uint32_t* c,
    const UISortEntry* entries)
{
    int32_t va = entries[*a].key;
    int32_t vb = entries[*b].key;
    int32_t vc = entries[*c].key;
    if (va > vb) {
        if (vb > vc) return b;
        return (va > vc) ? c : a;
    }
    if (va > vc) return a;
    return (vb > vc) ? c : b;
}

} // namespace

// 0x141748910 (406B) - UI_MedianOfNineIndices
extern "C" const uint32_t* UI_MedianOfNineIndices(
    const uint32_t* first,
    const uint32_t* last,
    const UISortContext* ctx)
{
    const uint32_t* end = last - 1;
    ptrdiff_t midOff = (last - first) / 2;
    const uint32_t* mid = first + midOff;
    ptrdiff_t step = (end - first + 1) / 8;
    const UISortEntry* entries = ctx->table->entries;

    const uint32_t* m0 = MedianOfThree(first, first + step, first + step * 2, entries);
    const uint32_t* m1 = MedianOfThree(mid - step, mid, mid + step, entries);
    const uint32_t* m2 = MedianOfThree(end - step * 2, end - step, end, entries);
    return MedianOfThree(m0, m1, m2, entries);
}
