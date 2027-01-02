// Real 1-to-1 C++ rebuild of 0x1404A3500 (909B, core):
// pm_dx12::CmdListImpl<BundleCmdListTraits>::BuildBottomAccel.
#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct Dx12GpuBuffer {
    std::uint8_t  pad00[0x08];
    std::uint64_t gpuVa; // +0x08
};

struct PmGeometryDesc {
    std::uint8_t   type;            // +0x00 (0=triangles, 1=AABBs)
    std::uint8_t   pad01[3];
    std::uint32_t  flags;           // +0x04
    Dx12GpuBuffer* vertexBuf;       // +0x08
    std::uint32_t  vertexOffset;    // +0x10
    std::uint32_t  vertexStride;    // +0x14
    std::uint32_t  vertexCount;     // +0x18
    std::uint8_t   vertexFormat;    // +0x1C
    std::uint8_t   pad1D[3];
    Dx12GpuBuffer* indexBuf;        // +0x20
    std::uint32_t  indexOffset;     // +0x28
    std::uint32_t  indexCount;      // +0x2C
    std::uint8_t   indexFormat16;   // +0x30
    std::uint8_t   pad31[7];
    Dx12GpuBuffer* transformBuf;    // +0x38
    std::uint32_t  transformOffset; // +0x40
    std::uint8_t   pad44[0x14];
};
static_assert(sizeof(PmGeometryDesc) == 0x58, "PmGeometryDesc size");

struct D3d12RaytracingGeomDesc {
    std::uint32_t type;              // +0x00
    std::uint32_t flags;             // +0x04
    union {
        struct {
            std::uint64_t transform3x4;
            std::uint32_t indexFormat;
            std::uint32_t vertexFormat;
            std::uint32_t indexCount;
            std::uint32_t vertexCount;
            std::uint64_t indexBuffer;
            std::uint64_t vertexBuffer;
            std::uint64_t vertexStride;
        } tri;
        struct {
            std::uint64_t aabbCount;
            std::uint64_t aabbStart;
            std::uint64_t aabbStride;
        } aabb;
    };
};
static_assert(sizeof(D3d12RaytracingGeomDesc) == 0x38, "D3d12RaytracingGeomDesc size");

struct PmBottomAccelBuildDesc {
    std::uint32_t   flags;            // +0x00
    std::uint32_t   geometryCount;    // +0x04
    PmGeometryDesc* geometries;       // +0x08
    std::uint8_t    pad10[0x08];
    Dx12GpuBuffer*  destBuf;          // +0x18
    std::uint32_t   destOffset;       // +0x20
    std::uint32_t   pad24;
    Dx12GpuBuffer*  sourceBuf;        // +0x28
    std::uint32_t   sourceOffset;     // +0x30
    std::uint32_t   pad34;
    Dx12GpuBuffer*  scratchBuf;       // +0x38
    std::uint32_t   scratchOffset;    // +0x40
};
static_assert(offsetof(PmBottomAccelBuildDesc, scratchBuf) == 0x38, "scratchBuf offset");

struct D3d12BuildAccelDesc {
    std::uint64_t            destVa;
    std::uint32_t            type;     // 1 = bottom-level
    std::uint32_t            flags;
    std::uint32_t            numDescs;
    std::uint32_t            descsLayout;
    D3d12RaytracingGeomDesc* geomDescs;
    std::uint64_t            sourceVa;
    std::uint64_t            scratchVa;
};

struct Dx12AccelCmdList {
    std::uint8_t pad00[0x40];
    void*        pendingBarriers; // +0x40
    std::uint8_t pad48[0x30];
    void*        nativeCmdList;   // +0x78
};

struct Dx12AccelErrCode {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t detail;
};

// 0x14020B0A0
extern "C" void* blz_mem_alloc_tag(
    std::size_t bytes, std::uint32_t tag, const char* typeName, std::uint32_t hash, std::int32_t line, std::uint32_t flags) noexcept;
// 0x14020B190
extern "C" void blz_mem_free_tag(void* ptr, const char* typeName, std::int32_t line, std::uint32_t flags) noexcept;
// 0x1404B6B30
extern "C" void dx12_flush_resource_barriers(Dx12AccelCmdList* self) noexcept;
// 0x140474910
extern "C" void dx12_report_accel_error(
    Dx12AccelCmdList* self, const void* err, std::uint32_t level, const char* fn, Dx12AccelErrCode copy, const char* fmt, std::uint32_t arg) noexcept;

extern "C" const std::uint32_t g_pm_dxgi_vertex_format_lut[]; // 0x1426C0600
extern "C" const char kPmGeomDescTypeName[];

static __forceinline std::uint32_t fnv1a_type(const char* s) noexcept {
    std::uint32_t h = 0x811c9dc5u;
    for (const char* p = s;;) {
        const std::uint32_t c = static_cast<std::uint8_t>(*p++);
        if (!c) return h;
        h = (c ^ h) * 0x01000193u;
    }
}

// 0x1404A3500 (909B) - Dx12BundleCmdList_BuildBottomAccel
void __fastcall Dx12BundleCmdList_BuildBottomAccel(
    Dx12AccelCmdList* self,
    const PmBottomAccelBuildDesc* desc) noexcept {
    std::uint32_t buildFlags = (desc->flags & 1u);
    if (desc->flags & 2u) buildFlags |= 4u;
    if (desc->flags & 4u) buildFlags |= 8u;
    if (desc->flags & 8u) buildFlags |= 2u;
    if (desc->sourceBuf != nullptr) buildFlags |= 0x20u;

    const std::uint32_t count = desc->geometryCount;
    const std::size_t bytes = static_cast<std::size_t>(count) * sizeof(D3d12RaytracingGeomDesc);
    auto* geomDescs = static_cast<D3d12RaytracingGeomDesc*>(
        blz_mem_alloc_tag(bytes, 11u, kPmGeomDescTypeName, fnv1a_type(kPmGeomDescTypeName), -6, 0u));
    std::memset(geomDescs, 0, bytes);

    for (std::uint32_t i = 0; i < count; ++i) {
        const PmGeometryDesc& g = desc->geometries[i];
        D3d12RaytracingGeomDesc& out = geomDescs[i];
        if (g.type == 0u) {
            out.type = 0u;
            out.flags = (g.flags & 1u) | ((g.flags & 2u) ? 2u : 0u);
            out.tri.transform3x4 = g.transformBuf ? (g.transformBuf->gpuVa + g.transformOffset) : 0u;
            out.tri.indexFormat = (g.indexCount > 0u) ? (g.indexFormat16 ? 0x2Au : 0x39u) : 0u;
            out.tri.vertexFormat = g_pm_dxgi_vertex_format_lut[g.vertexFormat];
            out.tri.indexCount = g.indexCount;
            out.tri.vertexCount = g.vertexCount;
            out.tri.indexBuffer = g.indexBuf ? (g.indexBuf->gpuVa + g.indexOffset) : 0u;
            out.tri.vertexBuffer = g.vertexBuf ? (g.vertexBuf->gpuVa + g.vertexOffset) : 0u;
            out.tri.vertexStride = g.vertexStride;
        } else if (g.type == 1u) {
            out.type = 1u;
            out.flags = (g.flags & 1u) | ((g.flags & 2u) ? 2u : 0u);
            out.aabb.aabbCount = g.vertexStride;
            out.aabb.aabbStride = g.vertexCount;
            out.aabb.aabbStart = g.vertexBuf ? (g.vertexBuf->gpuVa + g.vertexOffset) : 0u;
        }
    }

    D3d12BuildAccelDesc build{};
    build.destVa = desc->destBuf->gpuVa + desc->destOffset;
    build.type = 1u;
    build.flags = buildFlags;
    build.numDescs = count;
    build.descsLayout = 0u;
    build.geomDescs = geomDescs;
    build.sourceVa = desc->sourceBuf ? (desc->sourceBuf->gpuVa + desc->sourceOffset) : 0u;
    build.scratchVa = desc->scratchBuf->gpuVa + desc->scratchOffset;

    if (self->pendingBarriers != nullptr) {
        dx12_flush_resource_barriers(self);
    }

    using BuildFn = void (__stdcall*)(void*, const D3d12BuildAccelDesc*, std::uint32_t, const void*);
    auto** vtbl = *reinterpret_cast<void***>(self->nativeCmdList);
    reinterpret_cast<BuildFn>(vtbl[0x240 / sizeof(void*)])(self->nativeCmdList, &build, 0u, nullptr);

    static const char kFnName[] = "pm_dx12::CmdListImpl<struct pm_dx12::BundleCmdListTraits>::BuildBottomAccel";
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint32_t t = desc->geometries[i].type;
        if (t != 0u && t != 1u) {
            Dx12AccelErrCode err{1u, 0u, 0u};
            dx12_report_accel_error(self, &err, 2u, kFnName, err, "Invalid pmGeometryType %u", t);
        }
    }
    blz_mem_free_tag(geomDescs, kPmGeomDescTypeName, -6, 0u);
}

} // namespace wow
