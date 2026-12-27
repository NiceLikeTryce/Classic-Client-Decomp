#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace animation_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Classic/Source/Object/ObjectClient/Effect_C.cpp (44 funcs)
//   - Classic/Source/Object/ObjectClient/ScriptActor.cpp (37 funcs)
//   - Engine/Source/Model2/M2Shared.cpp (18 funcs)
//   - Engine/Source/Model2/M2Model.cpp (17 funcs)
//   - Classic/Source/Object/ObjectClient/ObjectDisplay.cpp (10 funcs)
//   - Classic/Source/Object/ObjectClient/TextEffectManager.cpp (10 funcs)
//   - Classic/Source/Object/ObjectClient/Actor.cpp (8 funcs)
//   - Engine/Source/Model2/M2Scene.cpp (8 funcs)
//   - Classic/Source/Object/ObjectClient/ActorScene.cpp (7 funcs)
//   - Engine/Source/ParticleSystem/ParticleSystem2.cpp (7 funcs)
//   - Engine/Source/Model2/M2Cache.cpp (6 funcs)
//   - Engine/Source/Model2/M2Model.h (5 funcs)
//   - Engine/Source/Model2/M2Skeleton.cpp (5 funcs)
//   - Engine/Source/Gxu/TextEffect.cpp (4 funcs)
//   - Engine/Source/Model2/M2SharedProcedural.cpp (4 funcs)
//   - Classic/Source/Object/ObjectClient/AnimReplacementSet.cpp (3 funcs)
//   - Classic/Source/Object/ObjectClient/EffectImpact.cpp (3 funcs)
//   - Classic/Source/Object/ObjectClient/ObjectEffect.cpp (3 funcs)
//   - Engine/Source/Model2/M2SkeletonShared.cpp (3 funcs)
//   - Engine/Source/Model2/M3Shared.cpp (3 funcs)

// Real class/struct declarations recovered for 'animation' (174 total):
struct CActor;
struct CActorFacingOffset;
struct CActorLookAt;
struct CActorMapGrid;
struct CActorMapGridCell;
struct CActorMapGridEntry;
struct CActorMove;
struct CActorRelative;
struct CActorScene;
struct CAnimKitInst;
struct CAnimKitManager;
struct CAnimatedDisplay;
struct CAnimationData;
struct CGCinematicModelFrame;
struct CGConversationActor;
struct M2ModelCallback;
struct M2ModelReloadData;
struct M2SkeletonSharedCallback;
struct CAreaGeomFactory;
struct CBHPEAUCObjectEffect;
struct CBHPEAVAnima;
struct CBHPEAVCM2SkeletonShared;
struct CBHUAnimaCableData;
struct CBHUCObjectEffectPackageDef;
struct CBHUVolumeFogAnimData;
struct CBIPEAVTextEffectObject;
struct CB_KPEAVCShaderEffect;
struct CChunkGeomFactory;
struct CEffect;
struct CEffectCurve;
struct CEffectCurvePoint;
struct CLodLiquidFactory;
struct CM2BoneOffsetLoad;
struct CM2BoneOffsetSkeletonLoad;
struct CM2SkeletonSequenceLoad;
struct CM2SkeletonSequencePlayBack;
struct CMeshGeomFactory;
struct CModelBatch;
struct CModelBlob;
struct CModelRecord;
struct CObjectDisplay;
struct CScriptActor;
struct CScriptActorMoveExPoint;
struct CScriptAnimKit;
struct CScriptAnimKitHandle;
struct CSkySceneModel;
struct A6AXHPEBVAnimKitBoneSetAliasRec_C;
struct A6AXHPEBVAnimKitBoneSetRec_C;
struct A6AXHPEBVAnimKitConfigBoneSetRec_C;
struct A6AXHPEBVAnimKitConfigRec_C;
struct A6AXHPEBVAnimKitPriorityRec_C;
struct A6AXHPEBVAnimKitRec_C;
struct A6AXHPEBVAnimKitReplacementRec_C;
struct A6AXHPEBVAnimKitSegmentRec_C;
struct A6AXHPEBVAnimReplacementRec_C;
struct A6AXHPEBVAnimReplacementSetRec_C;
struct A6AXHPEBVAnimaCableRec_C;
struct A6AXHPEBVAnimaCylinderRec_C;
struct A6AXHPEBVAnimaMaterialRec_C;
struct A6AXHPEBVAnimationDataRec_C;
struct A6AXHPEBVBattlePetAbilityEffectRec_C;
struct A6AXHPEBVBattlePetDisplayOverrideRec_C;
struct A6AXHPEBVBattlePetEffectPropertiesRec_C;
struct A6AXHPEBVBeamEffectRec_C;

class AnimationModule {
public:
    virtual ~AnimationModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 174;
    static constexpr u32 kMappedSourceFiles = 36;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_Effect_C() noexcept;
    virtual void unit_ScriptActor() noexcept;
    virtual void unit_M2Shared() noexcept;
    virtual void unit_M2Model() noexcept;
    virtual void unit_ObjectDisplay() noexcept;
    virtual void unit_TextEffectManager() noexcept;
    virtual void unit_Actor() noexcept;
    virtual void unit_M2Scene() noexcept;
    virtual void unit_ActorScene() noexcept;
    virtual void unit_ParticleSystem2() noexcept;
    virtual void unit_M2Cache() noexcept;
};

} // namespace animation_bp
} // namespace wow
