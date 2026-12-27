#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace world_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/ObjectClient/GameObject_C.cpp (83 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/MessageSerializer.cpp (28 funcs)
//   - WoW/Source/WorldFrame/WorldFrame.cpp (24 funcs)
//   - Classic/Source/Object/ObjectClient/VehiclePassenger_C.cpp (23 funcs)
//   - Build-Packages/tact_types/1.18.1.18/source/Path.cpp (17 funcs)
//   - Classic/Source/Object/ObjectClient/Missile_C.cpp (17 funcs)
//   - Classic/Source/Object/ObjectClient/Vehicle_C.cpp (17 funcs)
//   - WoW/Source/WorldClient2/MapMem.cpp (13 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/MessageShmem.cpp (11 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/client/SceneWindowOutImpl.cpp (10 funcs)
//   - Classic/Source/Object/ObjectClient/SceneObject_C.cpp (9 funcs)
//   - Classic/Source/ObjectMgrClient/ObjectMgrClient.cpp (9 funcs)
//   - Build-Packages/tact_core/1.18.1.18/source/BsPatch.cpp (8 funcs)
//   - Classic/Source/Object/ObjectClient/Object_C.cpp (8 funcs)
//   - WoW/Source/WorldClient2/WorldScene.cpp (8 funcs)
//   - Build-Packages/bnl_scene/3.2.1/source/shared/PlatformUtilWindows.cpp (7 funcs)
//   - Classic/Source/Object/ObjectClient/DynamicObject_C.cpp (6 funcs)
//   - Classic/Source/Object/ObjectClient/Conversation_C.cpp (5 funcs)
//   - Classic/Source/Object/ObjectClient/SmoothPhasing.cpp (5 funcs)
//   - Engine/Source/Physics/PhysData.cpp (5 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1427d1568 (4 slots, 0 named) [Classic/Source/Object/ObjectClient/VoidStorage_C.cpp]

// Real class/struct declarations recovered for 'world' (49 total):
struct CGObject_C;
struct CGWorldFrame;
struct CBVEntityId;
struct CSceneMaterial;
struct CWorldQueryElement;
struct A6AXAEBVEntityId;
struct A6AXHPEBVManagedWorldStateInputRec_C;
struct A6AXHPEBVManagedWorldStateRec_C;
struct A6AXHPEBVPathNodePropertyRec_C;
struct A6AXHPEBVPathNodeRec_C;
struct A6AXHPEBVPathPropertyRec_C;
struct A6AXHPEBVPathRec_C;
struct A6AXHPEBVSceneScriptGlobalTextRec_C;
struct A6AXHPEBVSceneScriptPackageMemberRec_C;
struct A6AXHPEBVSceneScriptPackageRec_C;
struct A6AXHPEBVSceneScriptRec_C;
struct A6AXHPEBVWorldBossLockoutRec_C;
struct A6AXHPEBVWorldElapsedTimerRec_C;
struct A6AXHPEBVWorldMapOverlayRec_C;
struct A6AXHPEBVWorldMapOverlayTileRec_C;
struct A6AXHPEBVWorldStateExpressionRec_C;
struct A6AXHPEBVWorldStateUIRec_C;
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
    static constexpr u32 kRecoveredClasses = 49;
    static constexpr u32 kMappedSourceFiles = 60;
    static constexpr u32 kMappedVtables = 1;
    virtual void unit_GameObject_C() noexcept;
    virtual void unit_MessageSerializer() noexcept;
    virtual void unit_WorldFrame() noexcept;
    virtual void unit_VehiclePassenger_C() noexcept;
    virtual void unit_Path() noexcept;
    virtual void unit_Missile_C() noexcept;
    virtual void unit_Vehicle_C() noexcept;
    virtual void unit_MapMem() noexcept;
    virtual void unit_MessageShmem() noexcept;
    virtual void unit_SceneWindowOutImpl() noexcept;
    virtual void unit_SceneObject_C() noexcept;
    virtual void unit_ObjectMgrClient() noexcept;
};

} // namespace world_bp
} // namespace wow
