// 0x14194da60 (287B) - ui_median_of_three_entries  [real=0x14194da60]
// Matches 0x14194da60: median-of-three comparator selector using sub_140200210 and sub_14194ED00.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiSortableEntry {
    uint64_t key;
    uint64_t value;
};
static_assert(sizeof(UiSortableEntry) == 0x10, "UiSortableEntry size");

struct UiKeyScratch {
    uint8_t bytes[0x20];
};

} // namespace

extern "C" void sub_140200210(void* outScratch, const char* key, uint64_t value);
extern "C" uint8_t sub_14194ED00(void* ctx, const UiSortableEntry* lhs, const UiKeyScratch* rhs);

extern "C" const UiSortableEntry* ui_median_of_three_entries(
    const UiSortableEntry* a,
    const UiSortableEntry* b,
    const UiSortableEntry* c,
    void* ctx) {
    UiKeyScratch tmp{};
    sub_140200210(&tmp, reinterpret_cast<const char*>(b->key), b->value);
    if (sub_14194ED00(ctx, a, &tmp) != 0) {
        sub_140200210(&tmp, reinterpret_cast<const char*>(c->key), c->value);
        if (sub_14194ED00(ctx, b, &tmp) != 0) {
            return b;
        }
        sub_140200210(&tmp, reinterpret_cast<const char*>(c->key), c->value);
        if (sub_14194ED00(ctx, a, &tmp) != 0) {
            return c;
        }
        return a;
    }

    sub_140200210(&tmp, reinterpret_cast<const char*>(c->key), c->value);
    if (sub_14194ED00(ctx, a, &tmp) != 0) {
        return a;
    }
    sub_140200210(&tmp, reinterpret_cast<const char*>(c->key), c->value);
    if (sub_14194ED00(ctx, b, &tmp) != 0) {
        return c;
    }
    return b;
}
