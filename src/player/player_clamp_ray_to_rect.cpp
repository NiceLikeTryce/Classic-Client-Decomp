// 0x1411D11F0 (313B) - Player_ClampRayToRect  [real=0x1411D1DF0]
#include "wow/player.h"
#include <cstdint>

namespace {

struct IntVec2 {
    int32_t x;
    int32_t y;
};

struct IntRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

static int32_t AbsInt(int32_t v) {
    return (v < 0) ? -v : v;
}

} // namespace

// 0x1411D11F0 (313B) - Player_ClampRayToRect
extern "C" uint64_t Player_ClampRayToRect(const IntVec2* dir, const IntRect* rect) {
    int32_t cx = (rect->left + rect->right) / 2;
    int32_t cy = (rect->top + rect->bottom) / 2;
    int32_t dx = dir->x;
    int32_t dy = dir->y;

    if (dx == 0 && dy == 0) {
        return (static_cast<uint64_t>(static_cast<uint32_t>(cy)) << 32) |
               static_cast<uint32_t>(cx);
    }

    int32_t halfW = (rect->right - rect->left) / 2;
    int32_t halfH = (rect->bottom - rect->top) / 2;
    int32_t ox = 0;
    int32_t oy = 0;

    if (dx == 0) {
        oy = halfH;
    } else if (dy == 0) {
        ox = halfW;
    } else {
        int32_t adx = AbsInt(dx);
        int32_t ady = AbsInt(dy);
        ox = (adx * halfW) / adx;
        oy = (ady * halfW) / adx;
        if (oy > halfH) {
            ox = (adx * halfH) / ady;
            oy = (ady * halfH) / ady;
        }
    }

    if (dx > 0) {
        ox = -ox;
    }
    if (dy > 0) {
        oy = -oy;
    }

    uint32_t rx = static_cast<uint32_t>(cx + ox);
    uint32_t ry = static_cast<uint32_t>(cy + oy);
    return (static_cast<uint64_t>(ry) << 32) | rx;
}
