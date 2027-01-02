#include "wow/ui.h"

#include <cstdint>

extern "C" {
bool sub_141B52D80(void* node, int32_t cellX, int32_t cellY); // 0x141B52D80
bool sub_141B51E70(void* node, const float* frac, const int32_t* cell, void* out); // 0x141B51E70
}

namespace {

struct TileGridOwner {
    uint8_t pad00[0x138];
    int32_t linkOffset; // +0x138
    uint8_t pad13C[0x0C];
    void* head; // +0x148
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141B1A040 (239B) - ui_sample_tile_grid_height
int32_t ui_sample_tile_grid_height(TileGridOwner* owner, const float* pos, void* out) {
    int32_t ix = static_cast<int32_t>(pos[0]);
    int32_t iy = static_cast<int32_t>(pos[1]);
    int32_t cell[2] = {ix & 7, iy & 7};
    float frac[2] = {pos[0] - static_cast<float>(ix), pos[1] - static_cast<float>(iy)};

    void* cur = is_sentinel(owner->head) ? nullptr : owner->head;
    while (!is_sentinel(cur)) {
        if (sub_141B52D80(cur, cell[0], cell[1]) && sub_141B51E70(cur, frac, cell, out)) {
            return 1;
        }
        cur = *reinterpret_cast<void**>(
            reinterpret_cast<uint8_t*>(cur) + owner->linkOffset + 0x08);
    }
    return 0;
}
