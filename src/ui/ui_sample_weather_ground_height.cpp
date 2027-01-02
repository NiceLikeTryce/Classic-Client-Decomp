#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_141AB65A0(void* world, const float* pos, float radius, float* outHeight);
}

namespace {

struct WeatherHeightGrid {
    float heights[32 * 32];
    int32_t originX;
    int32_t originY;
};

struct WeatherWorldHolder {
    uint8_t pad00[0x10];
    void* slots[2];
    uint32_t activeSlot;
};

} // namespace

extern uint32_t g_weatherHeightMissCount; // 0x143246B6C

// 0x141a9b1d0 (343B) - ui_sample_weather_ground_height
float ui_sample_weather_ground_height(
    WeatherHeightGrid* grid,
    const WeatherWorldHolder* worldHolder,
    const float* pos) {
    constexpr float kInvalidHeight = 3.40282e+38f;
    const float rx = pos[0] - static_cast<float>(grid->originX) * 33.3333f;
    const float ry = pos[1] - static_cast<float>(grid->originY) * 33.3333f;
    if (rx < 0.0f || ry < 0.0f) {
        return kInvalidHeight;
    }

    const int32_t cx = static_cast<int32_t>(rx * 0.96f);
    const int32_t cy = static_cast<int32_t>(ry * 0.96f);
    if (cx < 0 || cy < 0 || cx >= 32 || cy >= 32) {
        return kInvalidHeight;
    }

    const int32_t idx = (cy << 5) + cx;
    const float cached = grid->heights[idx];
    if (cached != kInvalidHeight) {
        return cached;
    }

    ++g_weatherHeightMissCount;
    if (g_weatherHeightMissCount >= 0x14u) {
        return kInvalidHeight;
    }

    void* world = worldHolder->slots[worldHolder->activeSlot];
    if (world == nullptr) {
        const float fallback = pos[2] - 200.0f;
        grid->heights[idx] = fallback;
        return fallback;
    }

    float hitZ = 0.0f;
    if (sub_141AB65A0(world, pos, 200.0f, &hitZ) != 0) {
        grid->heights[idx] = hitZ;
        return hitZ;
    }
    return pos[2] - 200.0f;
}
