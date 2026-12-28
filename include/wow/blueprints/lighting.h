#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 2 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace lighting_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - WoW/Source/WorldClient2/MapWeather.cpp (9 funcs)
//   - Engine/Source/DayNight/DNOverrideSky.cpp (3 funcs)
//   - Engine/Source/Services/Lightning.cpp (3 funcs)
//   - WoW/Source/WorldClient2/ShadowQuery.cpp (1 funcs)
//   - WoW/Source/WorldClient2/SkyScene.cpp (1 funcs)
//   - WoW/Source/WorldCommon/TerrainBlendMesh.cpp (1 funcs)

// Real class/struct declarations recovered for 'lighting' (29 total):
struct CLightning;
struct CLightningGenerator;
struct CM2ShadowRt1_1;
struct CTerrainBlendMeshPoly;
struct CTerrainBlendMeshTri;
struct CTerrainBlendMeshVertex;
struct CTerrainCutVolume;
struct CVisLight;
struct CVisMapObjLight;
struct CZoneLight;
struct AreaLightOverride;
struct FogOfWarFrame;
struct FogQ;
struct Grain;
struct HASHKEY_VISLIGHT;
struct LightQE;
struct LightRec_C;
struct LightningJoint;
struct LightningObject;
struct ParticulateVolumeWeather;
struct Rain;
struct SDoodadOverrideLightVolume;
struct Sand;
struct SkySceneCondition;
struct Snow;
struct TrainerEvents;
struct TrainerServiceInfoNameUpdateEvent;
struct VolumeFog;
struct VolumeFogRenderable;

class LightingModule {
public:
    virtual ~LightingModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 2;
    static constexpr u32 kRecoveredClasses = 29;
    static constexpr u32 kMappedSourceFiles = 6;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_MapWeather() noexcept;
    virtual void unit_DNOverrideSky() noexcept;
    virtual void unit_Lightning() noexcept;
    virtual void unit_ShadowQuery() noexcept;
    virtual void unit_SkyScene() noexcept;
    virtual void unit_TerrainBlendMesh() noexcept;
};

} // namespace lighting_bp
} // namespace wow
