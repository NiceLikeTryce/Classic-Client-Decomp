#include "wow/blueprints/terrain.h"
#include "wow/stub.h"

namespace wow {
namespace terrain_bp {

void TerrainModule::initialize() noexcept {
    WOW_STUB("TerrainModule::initialize");
}

void TerrainModule::shutdown() noexcept {
    WOW_STUB("TerrainModule::shutdown");
}

void TerrainModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("TerrainModule::tick");
}

const char* TerrainModule::module_name() const noexcept {
    return "terrain";
}

// Maps Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp (16 functions)
void TerrainModule::unit_AreaTrigger_C() noexcept {
    WOW_STUB("TerrainModule::unit_AreaTrigger_C");
}

// Maps WoW/Source/WorldClient2/DetailDoodad.cpp (4 functions)
void TerrainModule::unit_DetailDoodad() noexcept {
    WOW_STUB("TerrainModule::unit_DetailDoodad");
}

// Maps WoW/Source/LiquidSystem/LiquidRenderer.cpp (2 functions)
void TerrainModule::unit_LiquidRenderer() noexcept {
    WOW_STUB("TerrainModule::unit_LiquidRenderer");
}

// Maps WoW/Source/LiquidSystem/MaterialMagma.cpp (1 functions)
void TerrainModule::unit_MaterialMagma() noexcept {
    WOW_STUB("TerrainModule::unit_MaterialMagma");
}

// Maps WoW/Source/WorldClient2/MapChunk.cpp (1 functions)
void TerrainModule::unit_MapChunk() noexcept {
    WOW_STUB("TerrainModule::unit_MapChunk");
}

// Maps WoW/Source/WorldClient2/MapChunkBuf.cpp (1 functions)
void TerrainModule::unit_MapChunkBuf() noexcept {
    WOW_STUB("TerrainModule::unit_MapChunkBuf");
}

// Maps WoW/Source/WowServices/TimeZoneCalculator.cpp (1 functions)
void TerrainModule::unit_TimeZoneCalculator() noexcept {
    WOW_STUB("TerrainModule::unit_TimeZoneCalculator");
}

} // namespace terrain_bp
} // namespace wow
