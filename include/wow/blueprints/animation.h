#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 2 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace animation_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/Object/ObjectClient/Effect_C.cpp (55 funcs)
//   - Classic/Source/Object/ObjectClient/ScriptActor.cpp (46 funcs)
//   - Engine/Source/Model2/M2Shared.cpp (18 funcs)
//   - Classic/Source/Object/ObjectClient/Actor.cpp (14 funcs)
//   - Engine/Source/Model2/M2Model.cpp (14 funcs)
//   - Classic/Source/Object/ObjectClient/TextEffectManager.cpp (13 funcs)
//   - Classic/Source/Object/ObjectClient/ObjectDisplay.cpp (12 funcs)
//   - Engine/Source/Model2/M2Scene.cpp (8 funcs)
//   - Classic/Source/Object/ObjectClient/ActorScene.cpp (6 funcs)
//   - Classic/Source/Object/ObjectClient/ObjectEffect.cpp (6 funcs)
//   - Engine/Source/Gxu/TextEffect.cpp (6 funcs)
//   - Engine/Source/Model2/M2Model.h (6 funcs)
//   - Engine/Source/Model2/M2SkeletonShared.cpp (6 funcs)
//   - Engine/Source/ParticleSystem/ParticleSystem2.cpp (6 funcs)
//   - Classic/Source/Object/ObjectClient/AnimReplacementSet.cpp (5 funcs)
//   - Engine/Source/Model2/M2Skeleton.cpp (5 funcs)
//   - Classic/Source/Object/ObjectClient/ActorManager.cpp (3 funcs)
//   - Classic/Source/Object/ObjectClient/EffectImpact.cpp (3 funcs)
//   - Engine/Source/Model2/M2Cache.cpp (3 funcs)
//   - Engine/Source/Model2/M2SharedProcedural.cpp (3 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x142803ad0 (24 slots, 0 named) [Engine/Source/ShaderEffect/ASSAO.cpp]

// Real class/struct declarations recovered for 'animation' (83 total):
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
struct ActiveWorldEffect;
struct ActorSceneEvent;
struct AnimEventData;
struct AnimKitBoneSetInst;
struct AnimKitDeferredCommand;
struct AnimKitSegmentBoneSetInst;
struct AnimKitSegmentInst;
struct AnimReplacementSet;
struct Anima;
struct AnimaDistance;
struct AnimatedDisplayCallbacks;
struct AutoRecAndEffectIndex;
struct BaseModelDrawParams;
struct BaseModelReloadAttach;
struct BatchAnimate;
struct BeamEffect;
struct BeamParams;
struct CalendarEventTypeDisplayInfo;
struct CloneEffectFrameData;
struct DisplayPossessionInfo;
struct DisplayPurgatoryInfo;
struct DisplayReincarnationInfo;
struct EffectImpactInfo;
struct EffectOption;
struct ExpansionDisplayInfoFeature;
struct FrameFactoryNode;

class AnimationModule {
public:
    virtual ~AnimationModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 2;
    static constexpr u32 kRecoveredClasses = 83;
    static constexpr u32 kMappedSourceFiles = 39;
    static constexpr u32 kMappedVtables = 1;
    virtual void unit_Effect_C() noexcept;
    virtual void unit_ScriptActor() noexcept;
    virtual void unit_M2Shared() noexcept;
    virtual void unit_Actor() noexcept;
    virtual void unit_M2Model() noexcept;
    virtual void unit_TextEffectManager() noexcept;
    virtual void unit_ObjectDisplay() noexcept;
    virtual void unit_M2Scene() noexcept;
    virtual void unit_ActorScene() noexcept;
    virtual void unit_ObjectEffect() noexcept;
    virtual void unit_TextEffect() noexcept;
};

} // namespace animation_bp
} // namespace wow
