#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 1 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace math_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Engine/Source/Base/BitArray.h (5 funcs)
//   - Engine/Source/Tempest/NSpline.cpp (3 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1427f8990 (59 slots, 3 named)
//   - vtable 0x1428d97d8 (6 slots, 1 named)

// Real class/struct declarations recovered for 'math' (40 total):
struct CGIncomingResurrection;
struct CGradient;
struct CAaBox;
struct CAaRect;
struct CArgb;
struct CBVC3Vector;
struct CComponentReplaceableMaterial;
struct CMaterialSettings;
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
    static constexpr u32 kTier = 1;
    static constexpr u32 kRecoveredClasses = 40;
    static constexpr u32 kMappedSourceFiles = 2;
    static constexpr u32 kMappedVtables = 2;
    virtual void unit_BitArray() noexcept;
    virtual void unit_NSpline() noexcept;
};

} // namespace math_bp
} // namespace wow
