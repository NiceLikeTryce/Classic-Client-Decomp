#include "wow/ui.h"

#include <cfloat>
#include <cstdint>
#include <cstring>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

namespace {

struct WeatherPoint {
    float x;
    float y;
    float z;
};

struct WeatherBucket {
    WeatherPoint pointsA[40];
    uint8_t pad1E0[0x18];
    WeatherPoint pointsB[8];
    uint8_t pad258[0xF4];
};

static_assert(sizeof(WeatherBucket) == 0x34C, "WeatherBucket size mismatch");

struct HeightGridTile {
    float heights[1024];
    int32_t tileX;
    int32_t tileY;
};

static_assert(sizeof(HeightGridTile) == 0x1008, "HeightGridTile size mismatch");

struct HeightGridTable {
    uint64_t reserved00[3];
    HeightGridTile* tiles[5][5];
};

static_assert(sizeof(HeightGridTable) == 0xE0, "HeightGridTable size mismatch");

uint32_t fnv1a_32(const char* str) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(str); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return hash;
}

} // namespace

extern "C" {
void* sub_14020B0A0(uint32_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_1404FFA10(void* dst, int value, uint64_t size);
void sub_141A92240(void* subObj);
}

// 0x141A92E40 (1034B) - ui_init_map_weather
extern "C" uint8_t* ui_init_map_weather(uint8_t* self, void* ownerMap) {
    static constexpr const char* kMapWeatherFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapWeather.cpp";

    std::memset(self, 0, 0x68u);
    sub_1404FFA10(self + 0x68, 0, 0x10B0u);

    *memberPtr<uint64_t*>(self, 0x70) = 0u;
    *memberPtr<uint32_t*>(self, 0x78) = 0u;
    *memberPtr<float*>(self, 0x7C) = 1.0f;
    *memberPtr<float*>(self, 0x80) = 1.0f;
    *memberPtr<float*>(self, 0x84) = 1.0f;
    *memberPtr<uint32_t*>(self, 0x88) = 0u;
    *memberPtr<uint64_t*>(self, 0x8C) = 0u;

    auto* buckets = memberPtr<WeatherBucket*>(self, 0xA8);
    for (int i = 0; i < 5; ++i) {
        std::memset(buckets[i].pointsA, 0, sizeof(buckets[i].pointsA));
        std::memset(buckets[i].pointsB, 0, sizeof(buckets[i].pointsB));
    }

    *memberPtr<uint64_t*>(self, 0x1118) = 0u;
    *memberPtr<uint32_t*>(self, 0x1120) = 0u;
    *memberPtr<uint32_t*>(self, 0x1128) = 0u;
    *memberPtr<void**>(self, 0x1148) = ownerMap;
    std::memset(self + 0x1150, 0, 0x24u);
    *memberPtr<int32_t*>(self, 0x1174) = -1;
    *memberPtr<uint32_t*>(self, 0x1178) = 0u;
    *memberPtr<uint16_t*>(self, 0x117C) = 0u;
    *memberPtr<float*>(self, 0x1180) = 1.0f;
    *memberPtr<float*>(self, 0x1184) = 1.0f;
    *memberPtr<float*>(self, 0x1188) = 1.0f;
    *memberPtr<int32_t*>(self, 0x118C) = -1;
    std::memset(self + 0x11D0, 0, 0x3Cu);

    sub_141A92240(self + 0x1218);

    *memberPtr<uint64_t*>(self, 0x1280) = 0u;
    *memberPtr<uint32_t*>(self, 0x1288) = 0u;
    *memberPtr<uint64_t*>(self, 0x1310) = 0u;
    *memberPtr<uint32_t*>(self, 0x1318) = 0u;
    *memberPtr<float*>(self, 0x131C) = FLT_MAX;
    *memberPtr<float*>(self, 0x1320) = FLT_MAX;
    *memberPtr<float*>(self, 0x1324) = FLT_MAX;
    std::memset(self + 0x1328, 0, 0x1Cu);
    std::memset(self + 0x1348, 0, 0x10u);

    uint32_t fileHash = fnv1a_32(kMapWeatherFile);
    auto* table = static_cast<HeightGridTable*>(
        sub_14020B0A0(sizeof(HeightGridTable), 0x27, kMapWeatherFile, fileHash, 0x80C, 0));
    table->reserved00[0] = 0u;
    table->reserved00[1] = 0u;
    table->reserved00[2] = 0u;

    for (int y = 0; y < 5; ++y) {
        for (int x = 0; x < 5; ++x) {
            auto* tile = static_cast<HeightGridTile*>(
                sub_14020B0A0(sizeof(HeightGridTile), 0x27, kMapWeatherFile, fnv1a_32(kMapWeatherFile), 0xB7D, 0));
            tile->tileX = -9999;
            tile->tileY = -9999;
            for (int k = 0; k < 1024; ++k) {
                tile->heights[k] = FLT_MAX;
            }
            table->tiles[y][x] = tile;
        }
    }

    *memberPtr<HeightGridTable**>(self, 0x11E8) = table;
    *memberPtr<uint32_t*>(self, 0x1190) = 0u;
    *memberPtr<uint16_t*>(self, 0x11C0) = 0u;
    *memberPtr<uint32_t*>(self, 0x11C4) = 0u;
    *memberPtr<uint64_t*>(self, 0x11C8) = 0u;
    std::memset(self + 0x128C, 0, 0x84u);
    return self;
}
