#include "wow/blueprints/lighting.h"
#include "wow/stub.h"

namespace wow {
namespace lighting_bp {

void LightingModule::initialize() noexcept {
    WOW_STUB("LightingModule::initialize");
}

void LightingModule::shutdown() noexcept {
    WOW_STUB("LightingModule::shutdown");
}

void LightingModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("LightingModule::tick");
}

const char* LightingModule::module_name() const noexcept {
    return "lighting";
}

// Maps WoW/Source/WorldClient2/MapWeather.cpp (10 functions)
void LightingModule::unit_MapWeather() noexcept {
    WOW_STUB("LightingModule::unit_MapWeather");
}

// Maps Engine/Source/DayNight/DNOverrideSky.cpp (3 functions)
void LightingModule::unit_DNOverrideSky() noexcept {
    WOW_STUB("LightingModule::unit_DNOverrideSky");
}

// Maps Engine/Source/Services/Lightning.cpp (2 functions)
void LightingModule::unit_Lightning() noexcept {
    WOW_STUB("LightingModule::unit_Lightning");
}

// Maps WoW/Source/WorldClient2/ShadowQuery.cpp (2 functions)
void LightingModule::unit_ShadowQuery() noexcept {
    WOW_STUB("LightingModule::unit_ShadowQuery");
}

// Maps WoW/Source/WorldClient2/SkyScene.cpp (1 functions)
void LightingModule::unit_SkyScene() noexcept {
    WOW_STUB("LightingModule::unit_SkyScene");
}

// Maps WoW/Source/WorldCommon/TerrainBlendMesh.cpp (1 functions)
void LightingModule::unit_TerrainBlendMesh() noexcept {
    WOW_STUB("LightingModule::unit_TerrainBlendMesh");
}

} // namespace lighting_bp
} // namespace wow
