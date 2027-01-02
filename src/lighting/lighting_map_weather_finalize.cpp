#include "wow/lighting.h"

#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WeatherLayerBlock {
    u8 bytes[0x34C];
};

struct WeatherLayerIntensity {
    float value;
    u8 pad04[0x348];
};

struct MapWeatherPool {
    void* mgr;
    void** pendingSlots;
    u8 pad10[0x40];
    void* activeList;
    u8 pad58[0x10];
    u8 ownerParams[0x14];
    float scaleX;
    float scaleY;
    float scaleZ;
    u8 pad88[0x10];
    WeatherLayerBlock layers[4];
    u8 padDCC[0x348];
    u32 layerCount;
    i32 pendingCount;
    float fadeMin;
    float fadeMax;
    u8 sceneRef[0x10];
};

struct MapWeatherLoadEntry {
    MapWeatherPool* pool;
    i32 slotIndex;
};

struct WeatherPtrVec {
    void** data;
    u64 count;
    u64 capAndFlags;
};

struct MapWeatherContainer {
    u8 pad00[0x38];
    WeatherPtrVec primary;
    u8 pad50[0x1200];
    WeatherPtrVec secondary;
};

static u32 HashWeatherFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

} // namespace

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                // 0x14020BD90
struct MapWeatherList;
extern void map_weather_vec_resize_141aa4300(MapWeatherList* list, u64 newCount);                // 0x141AA4300
struct ParticulateVolumeOwner;
extern ParticulateVolumeOwner* ParticulateAcquireSlot(
    void* mgr,
    ParticulateVolumeOwner* owner,
    float scale,
    u32 ownerParam);                                                                             // 0x141AA5070
extern void w97ak_pv_setup_141b32e80(void* pv, std::int32_t z);                                     // 0x141B33A80
extern void* weather_entry_ctor_14239a560(void* mem);                                            // 0x14239A560
extern const WeatherLayerBlock* WeatherDecodeLayer(void* scratch, void* rawData, u64 unused, u8* sceneRef); // 0x141B31D60
extern void WeatherAppendActiveVolume(void* list, void** volumePtr);                             // 0x141AA4040

static constexpr float kWeatherScaleFactor = 1.0f;

// 0x141A97C60 (754B) - Copy decoded weather layer into pool slot and spawn particulate volume when batch finishes
void MapWeatherFinalizeLayerLoad(MapWeatherLoadEntry* entry, void* tempBuf) {
    MapWeatherPool* pool = entry->pool;
    u8 scratch[0x358]{};
    const WeatherLayerBlock* decoded = WeatherDecodeLayer(scratch, tempBuf, 0, pool->sceneRef);

    WeatherLayerBlock localCopy{};
    std::memcpy(&localCopy, decoded, sizeof(WeatherLayerBlock));
    std::memcpy(&pool->layers[entry->slotIndex], &localCopy, sizeof(WeatherLayerBlock));

    --pool->pendingCount;
    w57a_SMemFree(tempBuf, "MapWeather.cpp", 0xE2F);

    if (pool->pendingCount == 0 && pool->mgr != nullptr) {
        const u32 count = pool->layerCount;
        float maxVal = 0.0f;
        const auto* base = reinterpret_cast<const WeatherLayerIntensity*>(
            reinterpret_cast<const u8*>(pool) + 0x378);
        for (u32 i = 0; i < count; ++i) {
            if (base[i].value > maxVal) {
                maxVal = base[i].value;
            }
        }

        const float scaled = maxVal * kWeatherScaleFactor;
        pool->scaleX = scaled;
        pool->scaleY = scaled;
        pool->scaleZ = scaled;

        void* vol = ParticulateAcquireSlot(
            pool->mgr,
            reinterpret_cast<ParticulateVolumeOwner*>(pool->ownerParams),
            0.0f,
            0);
        WeatherAppendActiveVolume(&pool->activeList, &vol);
        w97ak_pv_setup_141b32e80(vol, 0);
    }

    pool->pendingSlots[entry->slotIndex] = nullptr;
}

// 0x141AA11C4 (190B) - Allocate and append a secondary weather entry into the container vector
void* MapWeatherAddSecondaryEntry(MapWeatherContainer* container) {
    static const char kFileTag[] = "MapWeather.cpp";
    const u32 hash = HashWeatherFileTag(kFileTag);
    void* obj = w57a_AllocTagged(0xC0, 0x27, kFileTag, hash, 0xF1D, 0);
    weather_entry_ctor_14239a560(obj);

    WeatherPtrVec& vec = container->secondary;
    const u64 cap = vec.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.count == cap) {
        map_weather_vec_resize_141aa4300(reinterpret_cast<MapWeatherList*>(&vec), cap + 1);
    }
    vec.data[vec.count++] = obj;
    return obj;
}

// 0x141AA1061 (189B) - Allocate and append a primary weather entry into the container vector
void* MapWeatherAddPrimaryEntry(MapWeatherContainer* container) {
    static const char kFileTag[] = "MapWeather.cpp";
    const u32 hash = HashWeatherFileTag(kFileTag);
    void* obj = w57a_AllocTagged(0xC0, 0x27, kFileTag, hash, 0xF1D, 0);
    weather_entry_ctor_14239a560(obj);

    WeatherPtrVec& vec = container->primary;
    const u64 cap = vec.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.count == cap) {
        map_weather_vec_resize_141aa4300(reinterpret_cast<MapWeatherList*>(&vec), cap + 1);
    }
    vec.data[vec.count++] = obj;
    return obj;
}
