// Clean Tier 2 lighting reconstruction: MapWeather 5x5 cell grid initialization.

#include "wow/lighting.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct WeatherGridCell {
    u64 entries[512];
    i32 coordX;
    i32 coordY;
};
static_assert(offsetof(WeatherGridCell, coordX) == 0x1000, "coordX");
static_assert(sizeof(WeatherGridCell) == 0x1008, "WeatherGridCell");

struct MapWeatherGrid {
    u64 reserved00;
    u64 reserved08;
    u64 reserved10;
    WeatherGridCell* cells[25];
};
static_assert(offsetof(MapWeatherGrid, cells) == 0x18, "cells");

extern const char g_mapWeatherSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashMapWeatherSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141A92D00 (308B)
MapWeatherGrid* InitMapWeatherGrid(MapWeatherGrid* grid) {
    constexpr u64 kInvalidMaxFloatPair = 0x7F7FFFFF7F7FFFFFull;
    grid->reserved00 = 0;
    grid->reserved08 = 0;
    grid->reserved10 = 0;

    for (i32 i = 0; i < 25; ++i) {
        const u32 tagHash = HashMapWeatherSourceFnv1a(g_mapWeatherSourceFile);
        auto* cell = static_cast<WeatherGridCell*>(w57a_AllocTagged(
            sizeof(WeatherGridCell), 0x27u, g_mapWeatherSourceFile, 0xB7Du, tagHash, 0u));
        cell->coordX = -9999;
        cell->coordY = -9999;
        for (i32 j = 0; j < 512; ++j) {
            cell->entries[j] = kInvalidMaxFloatPair;
        }
        grid->cells[i] = cell;
    }
    return grid;
}
