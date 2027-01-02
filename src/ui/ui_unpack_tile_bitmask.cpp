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

struct TileMaskSrc {
    uint8_t pad00[0x258];
    const uint16_t* bits; // +0x258
};

struct TileMaskOwner {
    uint8_t pad00[0x08];
    TileMaskSrc* src; // +0x08
};

} // namespace

// 0x141B3E270 (270B) - ui_unpack_tile_bitmask
void ui_unpack_tile_bitmask(TileMaskOwner* owner, const uint32_t* idPtr, uint32_t a2, uint32_t a3,
                            uint32_t* outId, uint8_t** outData) {
    (void)a2;
    (void)a3;
    uint32_t id = *idPtr;
    TileMaskSrc* src = owner->src;
    auto* pool = static_cast<PoolBuf*>(sub_141B0E670());
    sub_1411B65F0(pool, 0x100u);

    uint8_t* dst = pool->data;
    const uint16_t* bits = src->bits;
    for (uint32_t i = 0; i < 256u; ++i) {
        uint16_t word = bits[i >> 4];
        dst[i] = ((word & (1u << (i & 15u))) != 0) ? 0xFFu : 0x00u;
    }

    auto* finalPool = static_cast<PoolBuf*>(sub_141B0E670());
    *outData = finalPool->data;
    *outId = id;
}
