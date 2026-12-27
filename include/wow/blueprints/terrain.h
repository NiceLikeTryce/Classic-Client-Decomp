#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace terrain_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp (16 funcs)
//   - WoW/Source/WorldClient2/DetailDoodad.cpp (4 funcs)
//   - WoW/Source/LiquidSystem/LiquidRenderer.cpp (2 funcs)
//   - WoW/Source/LiquidSystem/MaterialMagma.cpp (1 funcs)
//   - WoW/Source/WorldClient2/MapChunk.cpp (1 funcs)
//   - WoW/Source/WorldClient2/MapChunkBuf.cpp (1 funcs)
//   - WoW/Source/WowServices/TimeZoneCalculator.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x142833110 (3 slots, 0 named) [WoW/Source/WorldClient2/MapChunk.cpp]

// Real class/struct declarations recovered for 'terrain' (65 total):
struct CGAreaTrigger_C;
struct CMapAdtFileData;
struct CMapAreaTableEntry;
struct CMapDoodadInst;
struct CMapObjDetailDoodadBatch;
struct CMapObjDetailDoodadLayer;
struct CMapObjDetailDoodadLoc;
struct CMapRenderChunkState;
struct CBHPEAUZoneMapPositions;
struct CBIUAreaPOIClientData;
struct CBIVCMapObjDoodadSetList;
struct CClientLiquidEnvironment;
struct CDetailDoodadChunkData;
struct CDetailDoodadData;
struct CLiquidInfo;
struct CVisAreaLod;
struct CVisAreaLodBlendMesh;
struct CVisDetailDoodadBatch;
struct A6AXHPEBVAreaConditionalDataRec_C;
struct A6AXHPEBVAreaFarClipOverrideRec_C;
struct A6AXHPEBVAreaPOIRec_C;
struct A6AXHPEBVAreaPOIStateRec_C;
struct A6AXHPEBVAreaTableRec_C;
struct A6AXHPEBVAreaTriggerActionSetRec_C;
struct A6AXHPEBVAreaTriggerBoxRec_C;
struct A6AXHPEBVAreaTriggerCreatePropertiesRec_C;
struct A6AXHPEBVAreaTriggerCylinderRec_C;
struct A6AXHPEBVAreaTriggerRec_C;
struct A6AXHPEBVAreaTriggerSphereRec_C;
struct A6AXHPEBVGarrBuildingDoodadSetRec_C;
struct A6AXHPEBVLiquidMaterialRec_C;
struct A6AXHPEBVLiquidObjectRec_C;
struct A6AXHPEBVLiquidTypeRec_C;
struct A6AXHPEBVWMOAreaTableRec_C;
struct A6AXHPEBVZoneStoryRec_C;
struct AreaPoiInfo;
struct AreaPoiInfoEvents;
struct AreaPoiOnMapInfo;
struct AreaPoisUpdatedEvent;
struct AreaTriggerBlizzardData;
struct AsyncFile_FileChunk;
struct ControlZoneUIManagerNode;
struct D3D12_RAYTRACING_GEOMETRY_DESC;
struct DetailDoodad;
struct DetailDoodadLocRange;
struct Geometry;
struct HASHKEY_DOODADINST;
struct HASHKEY_RENDERCHUNKSTATE;
struct JamAreaPOIClientUpdate;
struct JamMobileAreaPOI;
struct Liquid;
struct LiquidQueryResult;
struct QEBDPEAVZone;
struct RtDeviceGeometry;
struct RtGeometryBuilder;
struct SThreadTrack;
struct TexOpArea;
struct TimeZoneCalculator;
struct WaterRippleInst;
struct XMLDataChunk;
struct ZoneMapPositions;

class TerrainModule {
public:
    virtual ~TerrainModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 65;
    static constexpr u32 kMappedSourceFiles = 7;
    static constexpr u32 kMappedVtables = 1;
    virtual void unit_AreaTrigger_C() noexcept;
    virtual void unit_DetailDoodad() noexcept;
    virtual void unit_LiquidRenderer() noexcept;
    virtual void unit_MaterialMagma() noexcept;
    virtual void unit_MapChunk() noexcept;
    virtual void unit_MapChunkBuf() noexcept;
    virtual void unit_TimeZoneCalculator() noexcept;
};

} // namespace terrain_bp
} // namespace wow
