#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 2 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace world_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Object/ObjectClient/GameObject_C.cpp (86 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/MessageSerializer.cpp (29 funcs)
//   - WoW/Source/WorldFrame/WorldFrame.cpp (27 funcs)
//   - Classic/Source/Object/ObjectClient/VehiclePassenger_C.cpp (25 funcs)
//   - Classic/Source/Object/ObjectClient/Missile_C.cpp (23 funcs)
//   - Classic/Source/Object/ObjectClient/Vehicle_C.cpp (19 funcs)
//   - Build-Packages/tact_types/1.18.1.18/source/Path.cpp (15 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/client/SceneWindowOutImpl.cpp (12 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/MessageShmem.cpp (12 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/PlatformUtilWindows.cpp (10 funcs)
//   - Classic/Source/Object/ObjectClient/Object_C.cpp (10 funcs)
//   - Classic/Source/ObjectMgrClient/ObjectMgrClient.cpp (9 funcs)
//   - WoW/Source/WorldClient2/World.h (8 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/client/FrameReader.cpp (7 funcs)
//   - Classic/Source/Object/ObjectClient/DynamicObject_C.cpp (7 funcs)
//   - Classic/Source/Object/ObjectClient/Conversation_C.cpp (6 funcs)
//   - Engine/Source/Physics/PhysicsPolytopeShapeDef.cpp (6 funcs)
//   - WoW/Source/WorldClient2/WorldScene.cpp (6 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/client/ShmemWriterUtil.cpp (4 funcs)
//   - Build-Packages/tact_container/1.18.1.18/source/LocalPathNormalizer.cpp (4 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x142726848 (5 slots, 1 named) [Build/src/DB/DBClient/AutoCode/SceneScriptTextRec_C.cpp]
//   - vtable 0x1427d0968 (4 slots, 0 named) [Classic/Source/Object/ObjectClient/VoidStorage_C.cpp]
//   - vtable 0x142831c68 (4 slots, 0 named) [WoW/Source/WorldClient2/Footprint.cpp]
//   - vtable 0x1427df4e8 (4 slots, 3 named)
//   - vtable 0x1427defd0 (4 slots, 1 named)
//   - vtable 0x1427df738 (4 slots, 1 named)

// Real class/struct declarations recovered for 'world' (31 total):
struct CGObject_C;
struct CGWorldFrame;
struct CBVEntityId;
struct CSceneMaterial;
struct CWorldQueryElement;
struct BSPatchErrorStatus;
struct CustomFallbackPath;
struct Entity;
struct EntityId;
struct JamClientWorldStateInfo;
struct LuaPathDataNode;
struct PATHINFO;
struct PathDB;
struct PathDBHashNode;
struct RtDeviceScenes;
struct RtSceneBuilder;
struct SWorldTextIcon;
struct Scene;
struct SceneObjectLocalScriptData;
struct ScenePath;
struct SceneScriptTextRec_C;
struct SceneTimeMsTag;
struct SceneWindowOutImpl;
struct ServerScenePlayback;
struct ShipPath;
struct WORLDSTATE;
struct WORLDTEXTSTRING;
struct World;
struct WorldBossLock;
struct WorldStateIDValuePair;
struct WorldStateParsedData;

class WorldModule {
public:
    virtual ~WorldModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 2;
    static constexpr u32 kRecoveredClasses = 31;
    static constexpr u32 kMappedSourceFiles = 61;
    static constexpr u32 kMappedVtables = 6;
    virtual void unit_GameObject_C() noexcept;
    virtual void unit_MessageSerializer() noexcept;
    virtual void unit_WorldFrame() noexcept;
    virtual void unit_VehiclePassenger_C() noexcept;
    virtual void unit_Missile_C() noexcept;
    virtual void unit_Vehicle_C() noexcept;
    virtual void unit_Path() noexcept;
    virtual void unit_SceneWindowOutImpl() noexcept;
    virtual void unit_MessageShmem() noexcept;
    virtual void unit_PlatformUtilWindows() noexcept;
    virtual void unit_Object_C() noexcept;
    virtual void unit_ObjectMgrClient() noexcept;
};

} // namespace world_bp
} // namespace wow
