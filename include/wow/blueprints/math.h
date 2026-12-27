#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace math_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Engine/Source/Base/BitArray.h (5 funcs)
//   - Engine/Source/Tempest/NSpline.cpp (3 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1428da448 (10 slots, 2 named)
//   - vtable 0x1427f9650 (13 slots, 1 named)
//   - vtable 0x1428da3d8 (6 slots, 1 named)

// Real class/struct declarations recovered for 'math' (49 total):
struct CGIncomingResurrection;
struct CGradient;
struct CAaBox;
struct CAaRect;
struct CArgb;
struct CBVC3Vector;
struct CComponentReplaceableMaterial;
struct CMaterialSettings;
struct A6AXHPEBVAoiBoxRec_C;
struct A6AXHPEBVChrCustomizationMaterialRec_C;
struct A6AXHPEBVCurvePointRec_C;
struct A6AXHPEBVCurveRec_C;
struct A6AXHPEBVMaterialRec_C;
struct A6AXHPEBVPageTextMaterialRec_C;
struct A6AXHPEBVTransformMatrixRec_C;
struct AliveCandidate;
struct C2Vector;
struct C3Vector;
struct C4Plane;
struct C4Vector;
struct ColorTransformData;
struct CommentatorTeamDirectoryEntry;
struct Curve;
struct D3D12_RAYTRACING_PIPELINE_CONFIG;
struct D3D12_RAYTRACING_SHADER_CONFIG;
struct Direction;
struct DirectoryIndexEntry;
struct GradientInfo;
struct INCOMINGRESURRECTION;
struct KVC2Vector;
struct Match;
struct MatchEntry;
struct MatchTypeMask;
struct MissileIndirectOrientation;
struct P6AXHW4MATCH_CONDITION_REASON;
struct POIDIRECTIONDATA;
struct ParameterCurve;
struct RayPipeline;
struct Rect;
struct SMapObjInstVectorIntersect;
struct SelfResurrectOption;
struct TextFormat;
struct ToyBoxInfoEvents;
struct TrailSplinePoint;
struct Vec3;
struct embedded_vector;
struct std_bad_array_new_length;

class MathModule {
public:
    virtual ~MathModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 49;
    static constexpr u32 kMappedSourceFiles = 2;
    static constexpr u32 kMappedVtables = 3;
    virtual void unit_BitArray() noexcept;
    virtual void unit_NSpline() noexcept;
};

} // namespace math_bp
} // namespace wow
