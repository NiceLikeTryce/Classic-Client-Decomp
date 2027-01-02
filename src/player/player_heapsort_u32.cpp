#include "wow/player.h"

#include <cstdint>

namespace {

struct IntSortComparator {
    int32_t (*compare)(uint32_t a, uint32_t b, void* ctx);
    void* ctx;
};

void sift_down(uint32_t* arr, int64_t root, int64_t count, uint32_t value, IntSortComparator cmp) {
    int64_t hole = root;
    int64_t child = hole * 2 + 2;
    while (child < count) {
        if (cmp.compare(arr[child], arr[child - 1], cmp.ctx) < 0) {
            --child;
        }
        arr[hole] = arr[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        arr[hole] = arr[child - 1];
        hole = child - 1;
    }
    while (hole > root) {
        int64_t parent = (hole - 1) >> 1;
        if (cmp.compare(arr[parent], value, cmp.ctx) >= 0) {
            break;
        }
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = value;
}

} // namespace

// 0x14118C220 (500B) - player_heapsort_u32
extern "C" void player_heapsort_u32(uint32_t* begin, uint32_t* end, const IntSortComparator* cmp) {
    int64_t count = end - begin;
    if (count >= 2) {
        int64_t hole = count / 2;
        while (hole > 0) {
            --hole;
            uint32_t val = begin[hole];
            sift_down(begin, hole, count, val, *cmp);
        }
    }
    while (count > 1) {
        --end;
        uint32_t val = *end;
        *end = *begin;
        count = end - begin;
        sift_down(begin, 0, count, val, *cmp);
    }
}
