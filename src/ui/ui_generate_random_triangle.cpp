#include "wow/ui.h"

#include <cstdint>

namespace {

struct JitteredTriVert {
    float pos[3];
    uint32_t seed;
    uint32_t index;
};

struct JitteredTriangle {
    JitteredTriVert verts[3];
};

static_assert(sizeof(JitteredTriangle) == 0x3C, "JitteredTriangle size mismatch");

uint64_t mt64_next(uint64_t state[312], int32_t& index) {
    constexpr uint64_t kMag = 0xB5026F5AA96619E9ull;
    if (index == 312) {
        for (int i = 0; i < 156; ++i) {
            uint64_t x = (state[i] & 0xFFFFFFFF80000000ull) | (state[i + 1] & 0x7FFFFFFFull);
            state[i] = state[i + 156] ^ (x >> 1) ^ ((x & 1ull) ? kMag : 0ull);
        }
        for (int i = 156; i < 311; ++i) {
            uint64_t x = (state[i] & 0xFFFFFFFF80000000ull) | (state[i + 1] & 0x7FFFFFFFull);
            state[i] = state[i - 156] ^ (x >> 1) ^ ((x & 1ull) ? kMag : 0ull);
        }
        uint64_t x = (state[311] & 0xFFFFFFFF80000000ull) | (state[0] & 0x7FFFFFFFull);
        state[311] = state[155] ^ (x >> 1) ^ ((x & 1ull) ? kMag : 0ull);
        index = 0;
    }
    uint64_t y = state[index++];
    y ^= (y >> 29) & 0x555555555ull;
    y ^= (y << 17) & 0x71D67FFFEDA60000ull;
    y ^= (y << 37) & 0xFFF7EEE000000000ull;
    y ^= (y >> 43);
    return y;
}

} // namespace

extern "C" {
extern uint64_t g_ui_mt64_state_142BC8160[312];
extern int32_t g_ui_mt64_index_142BC8B20;
extern float g_ui_rand_min_142BC8158;
extern float g_ui_rand_max_142BC815C;
}

// 0x141B30CE0 (583B) - ui_generate_random_triangle
extern "C" JitteredTriangle* ui_generate_random_triangle(JitteredTriangle* outTri, uint32_t seed) {
    float minVal = g_ui_rand_min_142BC8158;
    float span = g_ui_rand_max_142BC815C - minVal;
    constexpr float kInv23 = 1.0f / 8388608.0f;
    float p[3];
    for (int i = 0; i < 3; ++i) {
        uint64_t r = mt64_next(g_ui_mt64_state_142BC8160, g_ui_mt64_index_142BC8B20) & 0x7FFFFFull;
        p[i] = static_cast<float>(r) * kInv23 * span + minVal;
    }
    for (uint32_t v = 0; v < 3u; ++v) {
        outTri->verts[v].pos[0] = p[0];
        outTri->verts[v].pos[1] = p[1];
        outTri->verts[v].pos[2] = p[2];
        outTri->verts[v].seed = seed;
        outTri->verts[v].index = v;
    }
    return outTri + 1;
}
