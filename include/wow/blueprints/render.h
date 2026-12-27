#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace render_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Engine/Source/Gx/src/Prism/GxDevicePrism.cpp (23 funcs)
//   - Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp (16 funcs)
//   - Engine/Source/Gx/src/D3d11/GxDeviceD3d11.cpp (13 funcs)
//   - Engine/Source/Gx/src/D3d12/d3dx12Residency.h (11 funcs)
//   - Engine/Source/Services/GpuStripEmitter.h (5 funcs)
//   - Engine/Source/Gx/src/Prism/GxCopyCommandListPrism.cpp (4 funcs)
//   - Engine/Source/Gx/src/GxApi.cpp (3 funcs)
//   - Engine/Source/Gx/src/GxShader.cpp (3 funcs)
//   - Engine/Source/Services/GpuStripEmitter.cpp (2 funcs)
//   - Engine/Source/Gx/src/D3d12/GxRtD3d12Trace.cpp (1 funcs)
//   - Engine/Source/Gx/src/GxDevice.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1426c3bb0 (13 slots, 1 named)
//   - vtable 0x1426c3198 (6 slots, 1 named)
//   - vtable 0x1426c2208 (5 slots, 1 named)
//   - vtable 0x1426c25b0 (4 slots, 1 named)
//   - vtable 0x1426c2e88 (4 slots, 1 named)
//   - vtable 0x1426c3250 (4 slots, 1 named)

// Real class/struct declarations recovered for 'render' (40 total):
struct CMapObjBatch;
struct CRenderBatch;
struct CRenderCallback;
struct CBHUGxShader;
struct CBVPipelineHash;
struct CB_KPEAUGxuStringBatch;
struct CMeshGenerator;
struct AVIINDEXENTRY;
struct BatchUpdate;
struct DisplMapPerturbationMesh;
struct DomainIndexEntry;
struct FilenameIndexEntry;
struct GxVertexPC;
struct GxVertexPNCT2;
struct GxVertexPNT;
struct GxVertexPT;
struct GxVertexPT2;
struct ID3D11BlendState;
struct IndexDataMap;
struct Mesh;
struct P6AXAEBURenderSettings;
struct P6A_NAEBURenderSettings;
struct PEAUDisplMapPerturbationMesh;
struct PEAUGxPipeline;
struct Pipeline;
struct PortIndexEntry;
struct QEBUGpu;
struct RecordIndexInfo;
struct RtDevicePipelines;
struct RtPipeline;
struct SchemeIndexEntry;
struct ShaderRecord;
struct TransientPipelineMap;
struct Udx11_traits;
struct Udx12_traits;
struct W4bonusStatIndex;
struct pm_dx11;
struct pm_dx12;

class RenderModule {
public:
    virtual ~RenderModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 40;
    static constexpr u32 kMappedSourceFiles = 11;
    static constexpr u32 kMappedVtables = 6;
    virtual void unit_GxDevicePrism() noexcept;
    virtual void unit_GxDeviceD3d12() noexcept;
    virtual void unit_GxDeviceD3d11() noexcept;
    virtual void unit_d3dx12Residency() noexcept;
    virtual void unit_GpuStripEmitter() noexcept;
    virtual void unit_GxCopyCommandListPrism() noexcept;
    virtual void unit_GxApi() noexcept;
    virtual void unit_GxShader() noexcept;
    virtual void unit_GxRtD3d12Trace() noexcept;
    virtual void unit_GxDevice() noexcept;
};

} // namespace render_bp
} // namespace wow
