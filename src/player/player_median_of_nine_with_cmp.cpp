// 0x14118BE30 (576B) - Player_MedianOfNineWithCmp  [real=0x14118BE30]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

struct PlayerSortCmpPair {
    int32_t (*cmp)(uint32_t a, uint32_t b, void* ctx);
    void* ctx;
};
static_assert(sizeof(PlayerSortCmpPair) == 0x10, "PlayerSortCmpPair size");

namespace {

static const uint32_t* MedianOfThreeCmp(
    const uint32_t* a,
    const uint32_t* b,
    const uint32_t* c,
    const PlayerSortCmpPair* pred)
{
    if (pred->cmp(*a, *b, pred->ctx) >= 0) {
        if (pred->cmp(*a, *c, pred->ctx) < 0) return a;
        return (pred->cmp(*b, *c, pred->ctx) < 0) ? c : b;
    }
    if (pred->cmp(*b, *c, pred->ctx) < 0) return b;
    return (pred->cmp(*a, *c, pred->ctx) < 0) ? c : a;
}

} // namespace

// 0x14118BE30 (576B) - Player_MedianOfNineWithCmp
extern "C" const uint32_t* Player_MedianOfNineWithCmp(
    const uint32_t* first,
    const uint32_t* last,
    const PlayerSortCmpPair* pred)
{
    const uint32_t* end = last - 1;
    const uint32_t* mid = first + ((last - first) / 2);
    ptrdiff_t step = (end - first + 1) / 8;

    const uint32_t* m0 = MedianOfThreeCmp(first, first + step, first + step * 2, pred);
    const uint32_t* m1 = MedianOfThreeCmp(mid - step, mid, mid + step, pred);
    const uint32_t* m2 = MedianOfThreeCmp(end - step * 2, end - step, end, pred);
    return MedianOfThreeCmp(m0, m1, m2, pred);
}
