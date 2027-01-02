#include "wow/lighting.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

struct TerrainBlendCell {
    const void* meshes[8];
    i32 rowIdx[8];
    i32 colIdx[8];
    u32 count;
    u32 pad84;
    TerrainBlendCell* next;
};

struct TerrainBlendChunk {
    u32 vertexCount;
    float coords[512];
};

struct TerrainBlendMeshObj {
    u8 pad00[0x60];
    u32 chunkCount;
    u32 pad64;
    u8* chunks;
};

struct DnOverrideSkyNode {
    u64 links[5];
    u32 state;
    u32 pad2C;
    u64 extra30;
    void* skyEntry;
    u32 flags40;
    i32 priority;
    u64 handle;
    u8 active;
    u8 pad51[7];
    void* dataPtr;
    u64 dataCount;
    u64 dataCap;
    u8 inlineData[0x10];
};

struct MapWeatherList {
    void** items;
    u64 count;
    u64 cap;
};

static TerrainBlendCell** g_blendGrid = nullptr;

static constexpr const char* kBlendMeshFile = "WoW/Source/WorldCommon/TerrainBlendMesh.cpp";
static constexpr const char* kOverrideSkyFile = "Engine/Source/DayNight/DNOverrideSky.cpp";
static constexpr const char* kMapWeatherFile = "WoW/Source/WorldClient2/MapWeather.cpp";

} // namespace

extern "C" {

// 0x14020BCA0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
// 0x1423B2F40
extern void w97ae_map_insert_1423b2340(void* map, void* keyStr, const char* rawKey, void* node);
// 0x14115B590
extern void* w97ae_m2_load_14115a990(std::uint64_t mgr, std::int32_t skyId, std::int32_t size, std::uint8_t flag, std::int32_t unk);

// 0x1404C1410
extern void ptr_vec_erase_range_1404c1410(MapWeatherList* list, void** first, void** last);
// 0x141AA4300
extern void map_weather_vec_resize_141aa4300(MapWeatherList* list, u64 newCount);
// 0x14239A560
extern void* weather_entry_ctor_14239a560(void* mem);

// REAL_VA: 0x141B92E4E (410B) - WoW/Source/WorldCommon/TerrainBlendMesh.cpp
void terrain_blend_mesh_bin_141b92e4e(
    const TerrainBlendMeshObj* mesh,
    const i32* axisPair,
    const float* origin,
    const i32* gridDims,
    float invCellSize)
{
    if (g_blendGrid == nullptr) {
        return;
    }
    const i32 axisX = axisPair[0];
    const i32 axisY = axisPair[1];
    const u32 h = fnv1a_32(kBlendMeshFile);

    for (u32 row = 0; row < mesh->chunkCount; ++row) {
        const auto* chunk = reinterpret_cast<const TerrainBlendChunk*>(
            mesh->chunks + static_cast<std::size_t>(row) * 0x804u);
        for (u32 col = 0; col < chunk->vertexCount; ++col) {
            const float* pt = chunk->coords + static_cast<std::size_t>(col) * 16u;
            i32 gx = static_cast<i32>((pt[axisX] - origin[axisX]) * invCellSize);
            i32 gy = static_cast<i32>((pt[axisY] - origin[axisY]) * invCellSize);
            if (gx < 0) gx = 0;
            if (gy < 0) gy = 0;
            if (gx >= gridDims[0]) gx = gridDims[0] - 1;
            if (gy >= gridDims[1]) gy = gridDims[1] - 1;

            const i32 idx = gy * gridDims[0] + gx;
            TerrainBlendCell* cell = g_blendGrid[idx];
            if (cell == nullptr || cell->count == 8) {
                cell = static_cast<TerrainBlendCell*>(
                    w57a_AllocTagged(sizeof(TerrainBlendCell), 0x27, kBlendMeshFile, h, 0x6C5, 0));
                cell->count = 0;
                cell->next = g_blendGrid[idx];
                g_blendGrid[idx] = cell;
            }
            const u32 n = cell->count++;
            cell->meshes[n] = mesh;
            cell->rowIdx[n] = static_cast<i32>(row);
            cell->colIdx[n] = static_cast<i32>(col);
        }
    }
}

// REAL_VA: 0x1423B38B5 (268B) - Engine/Source/DayNight/DNOverrideSky.cpp
DnOverrideSkyNode* dn_override_sky_create_1423b38b5(void* skyMap, void* skyOwner, i32 skyId, u32 handleLo, const char* keyStr) {
    auto* node = static_cast<DnOverrideSkyNode*>(
        w57a_AllocTagged(sizeof(DnOverrideSkyNode), 0x27, kOverrideSkyFile, fnv1a_32(kOverrideSkyFile), 0xFE, 0));
    std::memset(node, 0, sizeof(DnOverrideSkyNode));
    node->dataPtr = node->inlineData;
    node->dataCap = 0x8000000000000004ULL;
    node->priority = -2;
    node->handle = 0;
    node->active = 0;

    w97ae_map_insert_1423b2340(skyMap, const_cast<char*>(keyStr), keyStr, &node);
    const std::uint64_t mgr = *reinterpret_cast<const std::uint64_t*>(static_cast<const u8*>(skyOwner) + 0x1C20);
    node->skyEntry = w97ae_m2_load_14115a990(mgr, skyId, 0x100, 1, 0);
    *reinterpret_cast<u32*>(&node->handle) = handleLo;
    return node;
}

// REAL_VA: 0x141A9AD0E (212B) - WoW/Source/WorldClient2/MapWeather.cpp
void map_weather_reset_single_141a9ad0e(MapWeatherList* list) {
    u64 count = list->count;
    if (count > 1) {
        ptr_vec_erase_range_1404c1410(list, list->items + 1, list->items + count);
        count = list->count;
    } else if (count < 1) {
        count = 1;
        map_weather_vec_resize_141aa4300(list, 1);
        for (u64 i = list->count; i < 1; ++i) {
            list->items[i] = nullptr;
        }
        list->count = 1;
    }

    const u32 h = fnv1a_32(kMapWeatherFile);
    for (u64 i = 0; i < count; ++i) {
        void* mem = w57a_AllocTagged(0xC0, 0x27, kMapWeatherFile, h, 0xE8F, 0);
        list->items[i] = weather_entry_ctor_14239a560(mem);
    }
}

} // extern "C"
