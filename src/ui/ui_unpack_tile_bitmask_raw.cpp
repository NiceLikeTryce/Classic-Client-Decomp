#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141B0E670(); // 0x141B0E670
void sub_1411B65F0(void* pool, uint32_t size); // 0x1411B65F0
}

namespace {

struct PoolBuf {
    uint8_t pad00[0x08];
    uint8_t* data; // +0x08
};

struct RawTileMask {
    uint8_t pad00[0x258];
    const uint16_t* bits; // +0x258
};

} // namespace

// 0x141B41000 (240B) - ui_unpack_tile_bitmask_raw
void ui_unpack_tile_bitmask_raw(RawTileMask* mask) {
    auto* pool = static_cast<PoolBuf*>(sub_141B0E670());
    sub_1411B65F0(pool, 0x100u);

    uint8_t* dst = pool->data;
    const uint16_t* bits = mask->bits;
    for (uint32_t i = 0; i < 256u; ++i) {
        uint16_t word = bits[i >> 4];
        dst[i] = ((word & (1u << (i & 15u))) != 0) ? 0xFFu : 0x00u;
    }
}
