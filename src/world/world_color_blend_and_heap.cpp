// Clean Tier 2 world reconstruction: ambient/sun RGB midpoint interpolation and 5-float tolerance heapify.

#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>

using namespace wow;

struct WorldColorPairSet {
    u32 pairA;
    u32 pairB;
    u32 pairC;
    u32 pairD;
    u32 mixA;
    u32 mixB;
};

struct WorldColorState {
    u8 pad00[0x97C];
    u32 primaryColor;
    u32 primarySpec;
    u32 primaryExtra;
    u32 secondaryColor;
    u8 pad98C[0x02];
    u8 primaryAlpha;
    u8 pad98F[0x465];
    u32 altColor;
    u32 altSpec;
    u32 altExtra;
    u32 altSecondary;
    u8 padE04[0x468];
    u8 prevSnapshot[0x24];
    u8 curSnapshot[0x24];
    u8 targetSnapshot[0x24];
    u8 pad12D8[0x48];
    u32 packedKeyColor;
    u32 pad1324;
    u32 blendEnabled;
};
static_assert(offsetof(WorldColorState, primaryColor) == 0x97C, "primaryColor");
static_assert(offsetof(WorldColorState, primaryAlpha) == 0x98E, "primaryAlpha");
static_assert(offsetof(WorldColorState, altColor) == 0xDF4, "altColor");
static_assert(offsetof(WorldColorState, prevSnapshot) == 0x126C, "prevSnapshot");
static_assert(offsetof(WorldColorState, curSnapshot) == 0x1290, "curSnapshot");
static_assert(offsetof(WorldColorState, targetSnapshot) == 0x12B4, "targetSnapshot");
static_assert(offsetof(WorldColorState, packedKeyColor) == 0x1320, "packedKeyColor");
static_assert(offsetof(WorldColorState, blendEnabled) == 0x1328, "blendEnabled");

struct WorldColorFrame {
    u8 pad00[0x0C];
    u32 secondaryColor;
    u32 primaryColor;
    u32 primaryExtra;
    u32 primarySpec;
    u32 mixB;
    u32 mixA;
};

struct WorldVertexKey40 {
    float coords[5];
    float tolerance;
    u8 payload[0x28 - 0x18];
};
static_assert(sizeof(WorldVertexKey40) == 0x28, "WorldVertexKey40");

static inline u32 MidpointRgb(u32 a, u32 b) {
    const u32 ra = (a >> 16) & 0xFFu;
    const u32 ga = (a >> 8) & 0xFFu;
    const u32 ba = a & 0xFFu;
    const u32 rb = (b >> 16) & 0xFFu;
    const u32 gb = (b >> 8) & 0xFFu;
    const u32 bb = b & 0xFFu;
    const u32 rm = static_cast<u8>(((static_cast<i32>(ra) - static_cast<i32>(rb)) << 7 >> 8) + static_cast<i32>(rb));
    const u32 gm = static_cast<u8>(((static_cast<i32>(ga) - static_cast<i32>(gb)) << 7 >> 8) + static_cast<i32>(gb));
    const u32 bm = static_cast<u8>(((static_cast<i32>(ba) - static_cast<i32>(bb)) << 7 >> 8) + static_cast<i32>(bb));
    return (rm << 16) | (gm << 8) | bm;
}

static inline u32 BrightenRgbBy16(u32 rgb) {
    const u32 base = rgb - 0xEFEFF0u;
    const u32 carry = (base ^ rgb ^ 0xFFFEFEFFu) & 0x01010100u;
    return (base - carry) | (carry - (carry >> 8));
}

// 0x1423AF1F0 (894B)
void UpdateWorldColorSnapshots(WorldColorState* state) {
    auto* target = reinterpret_cast<WorldColorFrame*>(state->targetSnapshot);
    target->primarySpec = state->primarySpec;
    target->primaryExtra = state->primaryExtra;
    target->primaryColor = state->primaryColor;
    target->secondaryColor = state->secondaryColor;
    target->mixA = BrightenRgbBy16(MidpointRgb(state->secondaryColor, state->primaryColor));
    target->mixB = MidpointRgb(state->primaryColor, state->secondaryColor);

    auto* altTarget = reinterpret_cast<WorldColorFrame*>(state->targetSnapshot + 0x24);
    altTarget->primarySpec = state->altSpec;
    altTarget->primaryExtra = state->altExtra;
    altTarget->primaryColor = state->altColor;
    altTarget->secondaryColor = state->altSecondary;
    altTarget->mixA = BrightenRgbBy16(MidpointRgb(state->altSecondary, state->altColor));
    altTarget->mixB = MidpointRgb(state->altColor, state->altSecondary);

    std::memcpy(state->prevSnapshot, state->targetSnapshot, 0x24u);
    std::memcpy(state->curSnapshot, state->targetSnapshot + 0x24, 0x24u);

    const u32 pr = (state->primaryColor >> 16) & 0xFFu;
    const u32 pg = (state->primaryColor >> 8) & 0xFFu;
    const u32 pb = state->primaryColor & 0xFFu;
    const u32 qr = ((pr + 3u) * 0x5500u) & 0x00FF0000u;
    const u32 qg = ((pg + 3u) * 0x55u) & 0x0000FF00u;
    const u32 qb = (((pb + 3u) * 0x55u) >> 8) & 0x000000FFu;
    state->packedKeyColor = (state->primaryColor & 0xFF000000u) | qr | qg | qb;
    reinterpret_cast<u8*>(&state->packedKeyColor)[3] = state->primaryAlpha;

    if (state->blendEnabled == 0) {
        target->primaryColor = 0xFFFFFFFFu;
        target->secondaryColor = 0u;
        target->mixB = 0u;
        target->mixA = 0xFFFFFFFFu;
        std::memcpy(state->targetSnapshot + 0x24, state->targetSnapshot, 0x24u);
    }
}

static inline bool IsVertexKeyLess(const WorldVertexKey40& lhs, const WorldVertexKey40& rhs) {
    const float tol = lhs.tolerance;
    for (int i = 0; i < 4; ++i) {
        if (std::fabs(lhs.coords[i] - rhs.coords[i]) >= tol) {
            return rhs.coords[i] < lhs.coords[i];
        }
    }
    return lhs.coords[4] < rhs.coords[4];
}

// 0x141B91E60 (812B)
void BuildWorldVertexMaxHeap(WorldVertexKey40* first, WorldVertexKey40* last) {
    const std::ptrdiff_t count = last - first;
    if (count < 2) {
        return;
    }

    for (std::ptrdiff_t top = (count >> 1) - 1; top >= 0; --top) {
        const WorldVertexKey40 saved = first[top];
        std::ptrdiff_t hole = top;
        std::ptrdiff_t idx = (top << 1) + 2;

        while (idx < count) {
            if (IsVertexKeyLess(first[idx], first[idx - 1])) {
                --idx;
            }
            first[hole] = first[idx];
            hole = idx;
            idx = (idx << 1) + 2;
        }
        if (idx == count) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        while (hole > top) {
            const std::ptrdiff_t parent = (hole - 1) >> 1;
            if (!IsVertexKeyLess(first[parent], saved)) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = saved;
    }
}
