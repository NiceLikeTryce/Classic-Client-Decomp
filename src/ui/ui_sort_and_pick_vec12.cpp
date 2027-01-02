// 0x1419379E0 (376B) - UI_SortAndPickVec12  [real=0x1419385E0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_141935D20(void* begin, void* end, int64_t count, uint32_t zero); // 0x141935D20

extern const char g_uiVec12Tag_142C3A430[]; // 0x142C3A430
}

namespace {

struct Item12 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};
static_assert(sizeof(Item12) == 12, "Item12 size");

struct Item12Vec {
    Item12*  data;
    uint64_t count;
};

} // namespace

// 0x1419379E0 (376B) - UI_SortAndPickVec12
extern "C" Item12* UI_SortAndPickVec12(uint64_t unusedArg, Item12* outItem, const uint8_t* vecPtr, uint64_t pickIdx) {
    (void)unusedArg;
    const auto* vec = reinterpret_cast<const Item12Vec*>(vecPtr);
    uint64_t count = vec->count;

    uint32_t hash = 0x811C9DC5u;
    for (const char* p = g_uiVec12Tag_142C3A430; *p; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }

    auto* copy = static_cast<Item12*>(w98d_alloc_z_14020b0a0(
        static_cast<int32_t>(count * sizeof(Item12)), 11, g_uiVec12Tag_142C3A430, hash, -6, 0));
    for (uint64_t i = 0; i < count; ++i) {
        copy[i] = vec->data[i];
    }

    sub_141935D20(copy, copy + count, static_cast<int64_t>(count), 0);
    if (pickIdx < vec->count) {
        *outItem = copy[pickIdx];
    } else {
        outItem->a = 0;
        outItem->b = 0;
        outItem->c = 0;
    }
    w98d_free_14020b190(copy, g_uiVec12Tag_142C3A430, -6);
    return outItem;
}
