#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

namespace wow {

struct SortRow_w402 {
    uint8_t  pad000[0x0C];
    char     name[0x100];
    uint32_t priority;
    uint32_t pad110;
};
static_assert(offsetof(SortRow_w402, name) == 0x0C, "name");
static_assert(offsetof(SortRow_w402, priority) == 0x10C, "priority");
static_assert(sizeof(SortRow_w402) == 0x114, "sizeof SortRow_w402");

struct SortCtx_w402 {
    SortRow_w402* rows;
    uint64_t      pad08;
};

static bool lessRow_w402(const SortRow_w402* a, const SortRow_w402* b) {
    if (a->priority != b->priority) {
        return a->priority < b->priority;
    }
    const char* pa = a->name;
    const char* pb = b->name;
    while (*pa == *pb && *pa != '\0') {
        ++pa;
        ++pb;
    }
    return static_cast<uint8_t>(*pa) < static_cast<uint8_t>(*pb);
}

// 0x141823970 (460B) - UI_SortRows_PopHeapLoop
void UI_SortRows_PopHeapLoop_w402(uint32_t* first, uint32_t* last, const SortCtx_w402* ctx) {
    SortRow_w402* rows = ctx->rows;
    while (last - first > 1) {
        --last;
        uint32_t val = *last;
        *last = *first;
        int64_t len = last - first;
        int64_t hole = 0;
        int64_t right = 2;
        while (right < len) {
            int64_t pick = lessRow_w402(&rows[first[right]], &rows[first[right - 1]])
                               ? (right - 1) : right;
            first[hole] = first[pick];
            hole = pick;
            right = pick * 2 + 2;
        }
        if (right == len) {
            first[hole] = first[right - 1];
            hole = right - 1;
        }
        while (hole > 0) {
            int64_t parent = (hole - 1) / 2;
            if (!lessRow_w402(&rows[first[parent]], &rows[val])) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
    }
}

} // namespace wow
