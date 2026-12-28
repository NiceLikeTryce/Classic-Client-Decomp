#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 2 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace terrain_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp (22 funcs)
//   - WoW/Source/LiquidSystem/MaterialMagma.cpp (2 funcs)
//   - WoW/Source/WorldClient2/MapChunk.cpp (2 funcs)
//   - WoW/Source/LiquidSystem/LiquidRenderer.cpp (1 funcs)
//   - WoW/Source/WorldClient2/DetailDoodad.cpp (1 funcs)
//   - WoW/Source/WorldClient2/MapChunkBuf.cpp (1 funcs)
//   - WoW/Source/WowServices/TimeZoneCalculator.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1427c56a0 (3 slots, 0 named) [Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp]

// Real class/struct declarations recovered for 'terrain' (41 total):
struct CGAreaTrigger_C;
struct CMapAdtFileData;
struct CMapAreaTableEntry;
struct CMapDoodadInst;
struct CMapObjDetailDoodadBatch;
struct CMapObjDetailDoodadLayer;
struct CMapObjDetailDoodadLoc;
struct CMapRenderChunkState;
struct CClientLiquidEnvironment;
struct CDetailDoodadChunkData;
struct CDetailDoodadData;
struct CLiquidInfo;
struct CVisAreaLod;
struct CVisAreaLodBlendMesh;
struct CVisDetailDoodadBatch;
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
    static constexpr u32 kTier = 2;
    static constexpr u32 kRecoveredClasses = 41;
    static constexpr u32 kMappedSourceFiles = 7;
    static constexpr u32 kMappedVtables = 1;
    virtual void unit_AreaTrigger_C() noexcept;
    virtual void unit_MaterialMagma() noexcept;
    virtual void unit_MapChunk() noexcept;
    virtual void unit_LiquidRenderer() noexcept;
    virtual void unit_DetailDoodad() noexcept;
    virtual void unit_MapChunkBuf() noexcept;
    virtual void unit_TimeZoneCalculator() noexcept;
};

} // namespace terrain_bp
} // namespace wow
