// Clean Tier 2 render reconstruction: pose orientation distance, shader constant/texture commit, buffer pair helpers, and viewport rect.

#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using namespace wow;

struct PoseVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct PoseSegmentPair {
    PoseVec4 startPos;
    PoseVec4 endPos;
    PoseVec4 auxStart;
    PoseVec4 auxEnd;
};

struct PoseConstraintOwner {
    u8 pad00[0x8C];
    float maxDistance;
};
static_assert(offsetof(PoseConstraintOwner, maxDistance) == 0x8C, "maxDistance");

struct ShaderSlotBinding {
    u64 dirtyMaskA;
    u64 dirtyMaskB;
    u64 dirtyMaskC;
    u64 pad18;
    u64 stageMasks[3];
    u16 extraMask;
};

struct ShaderStageMaskTable {
    u8 stageData[0x74];
    u32 stageEnableBits;
};
static_assert(offsetof(ShaderStageMaskTable, stageEnableBits) == 0x74, "stageEnableBits");

static inline const ShaderSlotBinding* ShaderBindingAt(const ShaderStageMaskTable* tbl, u8 stage) {
    return reinterpret_cast<const ShaderSlotBinding*>(tbl->stageData + (static_cast<u64>(stage) << 5));
}

struct RenderRingSet {
    u8 pad00[0x50];
    struct RenderBufDesc* activeSlots[2];
};
static_assert(offsetof(RenderRingSet, activeSlots) == 0x50, "activeSlots");

struct RenderBufDesc {
    void* resourcePtr;
    u8* cpuBase;
    u8* gpuBase;
    u32 pad18;
    u32 stride;
    u32 prevOffset;
    u32 currOffset;
    u32 capacity;
};
static_assert(offsetof(RenderBufDesc, stride) == 0x1C, "stride");
static_assert(offsetof(RenderBufDesc, capacity) == 0x28, "capacity");

struct ShaderBufferSlot {
    u8 pad00[0x08];
    i32 ringIndex;
    u8 pad0C[0x44];
    u32 elementCount;
    u32 pad54;
    u64 versionToken;
};
static_assert(offsetof(ShaderBufferSlot, ringIndex) == 0x08, "ringIndex");
static_assert(offsetof(ShaderBufferSlot, elementCount) == 0x50, "elementCount");
static_assert(offsetof(ShaderBufferSlot, versionToken) == 0x58, "versionToken");

struct RenderResourceState {
    u8 pad00[0x58];
    u64 activeMasks[3][4];
    u8 padB8[0x20];
    u64 dirtyMasks[3][4];
    u8 pad138[0x20];
    void** resourceTable;
    u8 pad160[0x80];
    u64 validMasks[3][4];
};
static_assert(offsetof(RenderResourceState, activeMasks) == 0x58, "activeMasks");
static_assert(offsetof(RenderResourceState, dirtyMasks) == 0xD8, "dirtyMasks");
static_assert(offsetof(RenderResourceState, resourceTable) == 0x158, "resourceTable");
static_assert(offsetof(RenderResourceState, validMasks) == 0x1E0, "validMasks");

struct RenderViewportCfg {
    float x0;
    float y0;
    float x1;
    float y1;
    float minDepth;
    float maxDepth;
};

struct RenderDeviceCtx {
    void* vtable;
    void* cmdList;
    u8 pad10[0x380];
    RenderRingSet* activeRingSet;
    u8 pad398[0xC41];
    u8 rootDirty;
    u8 padFDA[0x06];
    RenderResourceState resourceState;
    u8 pad1220[0x20];
    RenderBufDesc* cachedRingSlots[2];
    u8 pad1250[0x980];
    ShaderBufferSlot* shaderBufSlots[5];
    u8 pad1BF8[0x78];
    u64 shaderBufVersions[5];
    u8 pad1C98[0xB8];
    u8 surfaceHolder[0x1C];
    RenderViewportCfg viewportCfg;
    u8 pad1D84[0x32C];
    ShaderStageMaskTable* activeShaderSet;
};
static_assert(offsetof(RenderDeviceCtx, cmdList) == 0x08, "cmdList");
static_assert(offsetof(RenderDeviceCtx, activeRingSet) == 0x390, "activeRingSet");
static_assert(offsetof(RenderDeviceCtx, rootDirty) == 0xFD9, "rootDirty");
static_assert(offsetof(RenderDeviceCtx, resourceState) == 0xFE0, "resourceState");
static_assert(offsetof(RenderDeviceCtx, cachedRingSlots) == 0x1240, "cachedRingSlots");
static_assert(offsetof(RenderDeviceCtx, shaderBufSlots) == 0x1BD0, "shaderBufSlots");
static_assert(offsetof(RenderDeviceCtx, shaderBufVersions) == 0x1C70, "shaderBufVersions");
static_assert(offsetof(RenderDeviceCtx, surfaceHolder) == 0x1D50, "surfaceHolder");
static_assert(offsetof(RenderDeviceCtx, viewportCfg) == 0x1D6C, "viewportCfg");
static_assert(offsetof(RenderDeviceCtx, activeShaderSet) == 0x20B0, "activeShaderSet");

struct RenderBufferPair {
    void* device;
    u8 pad08[0x60];
    u64 indexBufHandle;
    u64 vertexBufHandle;
};
static_assert(offsetof(RenderBufferPair, indexBufHandle) == 0x68, "indexBufHandle");
static_assert(offsetof(RenderBufferPair, vertexBufHandle) == 0x70, "vertexBufHandle");

struct RenderMeshDesc {
    u8 pad00[0x08];
    u32 vertexBytes;
    u32 pad0C;
    u32 indexBytes;
};

struct RenderViewportOut {
    float x;
    float y;
    float width;
    float height;
    float minDepth;
    float maxDepth;
};

extern float g_poseAngleSlopePos;                               // 0x142BACA14
extern float g_poseAngleSlopeNeg;                               // 0x14316BFD8
extern float g_poseAngleOffset;                                 // 0x142BACA10
extern u8 g_renderRingReuseEnabled;                             // 0x142CB3109
extern u32 g_renderStageGroupMask[4];                           // 0x1426B94B8
extern i32 g_renderStageRingMap[4];                             // 0x1426B9210
extern u32 g_renderStageTableBase[4 * 4];                       // 0x142CB7E30
extern u32 g_renderStageSlotOffset[4 * 4];                      // 0x1426B94D0
extern void* g_renderStagingTracker;                            // 0x142CB3A80
extern void* g_renderDeviceGlobal;                              // 0x142CB30C0
extern void* g_renderPoolManager;                               // 0x142CB3550
extern void* g_renderVertexPoolKey;                             // 0x142CB3668
extern void* g_renderIndexPoolKey;                              // 0x142CB35B0

extern "C" RenderBufDesc* RenderAllocRingChunk(RenderDeviceCtx* ctx, i32 ringIdx, u32 count, u32 zeroFlag); // 0x140436C00
extern "C" void RenderBindConstantBuffers(RenderResourceState* state, void* cmdList, void* shaderSet, u64* mappedAddrs, u32 dirtyMask); // 0x140442EC0
extern "C" u64 RenderBindStructuredBuffer(void* slot, RenderDeviceCtx* ctx, u8 kind, void* cmdList, u32 bindSlot, u64 prevHandle, u64* mappedAddrs, u32 dirtyMask); // 0x140443130
extern "C" void RenderTouchStagingTracker(void* tracker);       // 0x14044F880
extern "C" u64 RenderGetPoolThreshold(void* poolMgr, void* poolKey); // 0x1404B8B30
extern "C" void RenderReleaseBufferHandle(void* device, void* poolKey, u64 handle); // 0x1404C1190
extern "C" void* RenderCreateBuffer(void* device, u8 isVertex, u8 usage, u32 byteSize); // 0x1403EBC60
extern "C" void RenderUploadMeshBuffers(void* owner, const RenderMeshDesc* desc, void* idxMapped, void* vtxMapped); // 0x1408D8DA0
struct D3dCmdList;
extern "C" void d3d_bind_vb_1403e95a0(D3dCmdList* _p0, std::uint64_t _p1, std::uint8_t _p2); // 0x1403EA1A0
static inline void Call_d3d_bind_vb_1403e95a0(void* a0, void* a1, u8 a2) { d3d_bind_vb_1403e95a0(reinterpret_cast<D3dCmdList*>(a0), reinterpret_cast<std::uint64_t>(a1), static_cast<std::uint8_t>(a2)); }
extern "C" float* RenderGetSurfaceDims(void* surfaceHolder);    // 0x140213FB0

static inline void NormalizeVec3(float& x, float& y, float& z) {
    float lenSq = x * x + y * y + z * z;
    if (lenSq > 2.384185791e-07f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        x *= invLen;
        y *= invLen;
        z *= invLen;
    } else {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
}

static inline void NormalizeVec4(float& x, float& y, float& z, float& w) {
    float lenSq = x * x + y * y + z * z + w * w;
    if (lenSq > 2.384185791e-07f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        x *= invLen;
        y *= invLen;
        z *= invLen;
        w *= invLen;
    }
}

static inline float SignedDotMetric(float dotVal) {
    float slope = (dotVal < 0.0f) ? g_poseAngleSlopeNeg : g_poseAngleSlopePos;
    float d2 = dotVal * dotVal;
    return (1.0f - d2) * g_poseAngleOffset + d2 * slope;
}

// 0x1414E4F10 (1390B)
float ComputePoseOrientationDistance(
    const PoseConstraintOwner* owner,
    const PoseSegmentPair* seg,
    float curDist,
    const PoseSegmentPair* refQuatA,
    const PoseSegmentPair* refQuatB) {
    float dirAx = seg->endPos.x - seg->startPos.x;
    float dirAy = seg->endPos.y - seg->startPos.y;
    float dirAz = seg->endPos.z - seg->startPos.z;
    NormalizeVec3(dirAx, dirAy, dirAz);

    float dirBx = seg->auxStart.x - seg->auxEnd.x;
    float dirBy = seg->auxStart.y - seg->auxEnd.y;
    float dirBz = seg->auxStart.z - seg->auxEnd.z;
    NormalizeVec3(dirBx, dirBy, dirBz);

    float dirCx = seg->auxEnd.x - seg->startPos.x;
    float dirCy = seg->auxEnd.y - seg->startPos.y;
    float dirCz = seg->auxEnd.z - seg->startPos.z;
    NormalizeVec3(dirCx, dirCy, dirCz);

    float metricAB = SignedDotMetric(dirAx * dirBx + dirAy * dirBy + dirAz * dirBz);
    float metricBC = SignedDotMetric(dirBx * dirCx + dirBy * dirCy + dirBz * dirCz);

    float qaX = refQuatA->startPos.x - refQuatA->endPos.x;
    float qaY = refQuatA->startPos.y - refQuatA->endPos.y;
    float qaZ = refQuatA->startPos.z - refQuatA->endPos.z;
    float qaW = refQuatA->startPos.w - refQuatA->endPos.w;
    NormalizeVec4(qaX, qaY, qaZ, qaW);

    float qbX = refQuatB->startPos.x - refQuatB->endPos.x;
    float qbY = refQuatB->startPos.y - refQuatB->endPos.y;
    float qbZ = refQuatB->startPos.z - refQuatB->endPos.z;
    float qbW = refQuatB->startPos.w - refQuatB->endPos.w;
    NormalizeVec4(qbX, qbY, qbZ, qbW);

    float metricAC = SignedDotMetric(-(dirCx * dirAx + dirCy * dirAy + dirCz * dirAz));
    float metricQuat = SignedDotMetric(-(qbX * qaX + qbY * qaY + qbZ * qaZ + qbW * qaW));

    float peakMetric = metricAB;
    if (metricAC > peakMetric) peakMetric = metricAC;
    if (metricBC > peakMetric) peakMetric = metricBC;
    if (metricQuat > peakMetric) peakMetric = metricQuat;

    float ratio = curDist / owner->maxDistance;
    float clamped = (ratio < 2.0f) ? ratio : 2.0f;
    return clamped * (1.0f - peakMetric) + ratio * peakMetric;
}

// 0x1404327C0 (1234B)
void CommitShaderConstantsAndTextures(RenderDeviceCtx* ctx) {
    ShaderStageMaskTable* shaderSet = ctx->activeShaderSet;
    RenderResourceState* resState = &ctx->resourceState;

    u8 anyDirty = 0u;
    u32 allocCounts[4]{};
    u32 ringCounts[4]{};
    u32 enableBits = 0u;

    if (shaderSet != nullptr) {
        u64 combinedDirty = 0u;
        constexpr u8 kPassStages[2] = {0u, 2u};
        for (u8 stage : kPassStages) {
            const ShaderSlotBinding* binding = ShaderBindingAt(shaderSet, stage);
            u64 masks[4] = {
                binding->stageMasks[2],
                binding->stageMasks[0],
                binding->stageMasks[1],
                static_cast<u64>(binding->extraMask),
            };
            u32 groupBits = g_renderStageGroupMask[stage];
            unsigned long bit = 0;
            while (_BitScanForward(&bit, groupBits)) {
                u64 activeMask = resState->activeMasks[stage][bit];
                u64 dirtyMask = resState->dirtyMasks[stage][bit];
                if (activeMask != 0) {
                    i32 ringIdx = g_renderStageRingMap[bit];
                    combinedDirty |= (dirtyMask & masks[bit]);
                    unsigned long highest = 0;
                    _BitScanReverse64(&highest, activeMask);
                    u32 needed = static_cast<u32>(highest) + 1u;
                    if ((masks[bit] & (dirtyMask & resState->validMasks[stage][bit])) != 0) {
                        allocCounts[ringIdx] += needed;
                    }
                    ringCounts[ringIdx] += needed;
                }
                groupBits &= (groupBits - 1u);
            }
        }

        enableBits = shaderSet->stageEnableBits;
        if (combinedDirty != 0) {
            anyDirty = 1u;
        }

        for (i32 slot = 0; slot < 5; ++slot) {
            if ((enableBits & (1u << slot)) == 0) {
                continue;
            }
            ShaderBufferSlot* bufSlot = ctx->shaderBufSlots[slot];
            if (bufSlot == nullptr) {
                continue;
            }
            u64* cachedVer = &ctx->shaderBufVersions[slot];
            if (*cachedVer != bufSlot->versionToken) {
                anyDirty = 1u;
                allocCounts[bufSlot->ringIndex] += bufSlot->elementCount;
            }
            ringCounts[bufSlot->ringIndex] += bufSlot->elementCount;
        }
    }

    if (anyDirty != 0) {
        u64 mappedAddrs[4]{};
        void* heapRefs[4]{};
        u32 newRingMask = 0u;

        for (i32 ringIdx = 0; ringIdx < 2; ++ringIdx) {
            RenderBufDesc** activeSlots = ctx->activeRingSet->activeSlots;
            RenderBufDesc** cachedSlots = ctx->cachedRingSlots;
            RenderBufDesc* buf = activeSlots[ringIdx];
            bool reused = false;

            if (buf != nullptr && buf == cachedSlots[ringIdx] && g_renderRingReuseEnabled != 0) {
                u32 nextEnd = buf->currOffset + allocCounts[ringIdx] * buf->stride;
                if (nextEnd <= buf->capacity) {
                    buf->prevOffset = buf->currOffset;
                    buf->currOffset = nextEnd;
                    reused = true;
                }
            }

            if (!reused) {
                buf = RenderAllocRingChunk(ctx, ringIdx, ringCounts[ringIdx], 0u);
                if (buf == nullptr) {
                    g_renderRingReuseEnabled = 0u;
                    return;
                }
                newRingMask |= (1u << ringIdx);
                cachedSlots[ringIdx] = buf;
            }

            mappedAddrs[ringIdx] = reinterpret_cast<u64>(buf->cpuBase + buf->prevOffset);
            mappedAddrs[ringIdx + 2] = reinterpret_cast<u64>(buf->gpuBase + buf->prevOffset);
            heapRefs[ringIdx] = buf->resourcePtr;
        }

        if (ctx->rootDirty != 0) {
            using SetHeapsFn = void(*)(void*, u32, void**);
            void** vtbl = *reinterpret_cast<void***>(ctx->cmdList);
            reinterpret_cast<SetHeapsFn>(vtbl[0xE0 / 8])(ctx->cmdList, 2u, heapRefs);
            ctx->rootDirty = 0u;
        }

        RenderBindConstantBuffers(resState, ctx->cmdList, shaderSet, mappedAddrs, newRingMask);

        for (u32 slot = 0; slot < 5; ++slot) {
            if ((enableBits & (1u << slot)) == 0) {
                continue;
            }
            ShaderBufferSlot* bufSlot = ctx->shaderBufSlots[slot];
            if (bufSlot == nullptr) {
                continue;
            }
            u64* cachedHandle = &ctx->shaderBufVersions[slot];
            *cachedHandle = RenderBindStructuredBuffer(
                bufSlot, ctx, 2u, ctx->cmdList, slot + 0x15u, *cachedHandle, mappedAddrs, newRingMask);
        }
    }

    if (shaderSet != nullptr) {
        constexpr u8 kCommitStages[3] = {0u, 1u, 2u};
        using BindTexFn = void(*)(void*, u32, void*);
        void** vtbl = *reinterpret_cast<void***>(ctx->cmdList);
        BindTexFn bindTex = reinterpret_cast<BindTexFn>(vtbl[0x130 / 8]);

        for (u8 stage : kCommitStages) {
            const u8* stageEntry = reinterpret_cast<const u8*>(shaderSet) + (static_cast<u64>(stage) << 5);
            u64 stageMask = *reinterpret_cast<const u64*>(stageEntry + 0x28);
            u64 dirtyMask = resState->dirtyMasks[stage][0];
            u64 pending = dirtyMask & stageMask;
            void** stageTable = resState->resourceTable + g_renderStageTableBase[stage * 4];

            unsigned long bit = 0;
            while (_BitScanForward64(&bit, pending)) {
                u32 bindSlot = g_renderStageSlotOffset[stage * 4] + static_cast<u32>(bit);
                bindTex(ctx->cmdList, bindSlot, stageTable[bit]);
                pending &= (pending - 1u);
            }
            resState->dirtyMasks[stage][0] = dirtyMask & ~stageMask;
        }
    }
}

// 0x14040E120 (169B)
void* ReleaseRenderBufferPair(RenderBufferPair* pair) {
    RenderTouchStagingTracker(g_renderStagingTracker);
    if (pair->vertexBufHandle != 0) {
        u64 threshold = RenderGetPoolThreshold(g_renderPoolManager, g_renderVertexPoolKey);
        if (pair->vertexBufHandle > threshold) {
            RenderReleaseBufferHandle(pair->device, g_renderVertexPoolKey, pair->vertexBufHandle);
        }
        pair->vertexBufHandle = 0;
    }
    if (pair->indexBufHandle != 0) {
        u64 threshold = RenderGetPoolThreshold(g_renderPoolManager, g_renderIndexPoolKey);
        if (pair->indexBufHandle > threshold) {
            RenderReleaseBufferHandle(pair->device, g_renderIndexPoolKey, pair->indexBufHandle);
        }
        pair->indexBufHandle = 0;
    }
    return g_renderStagingTracker;
}

// 0x1408D9280 (261B)
void CreateAndUploadRenderMeshPair(void* owner, const RenderMeshDesc* desc) {
    using MapFn = void*(*)(void*, void*);
    using UnmapFn = void(*)(void*, void*, u32);
    using BindVbFn = void(*)(void*, void*, u8);

    void* indexBuf = RenderCreateBuffer(g_renderDeviceGlobal, 0u, 0x18u, desc->indexBytes);
    void* vertexBuf = RenderCreateBuffer(g_renderDeviceGlobal, 1u, 2u, desc->vertexBytes);

    void** vtbl = *reinterpret_cast<void***>(g_renderDeviceGlobal);
    void* idxMapped = reinterpret_cast<MapFn>(vtbl[0x170 / 8])(g_renderDeviceGlobal, indexBuf);
    void* vtxMapped = reinterpret_cast<MapFn>(vtbl[0x170 / 8])(g_renderDeviceGlobal, vertexBuf);
    RenderUploadMeshBuffers(owner, desc, idxMapped, vtxMapped);

    vtbl = *reinterpret_cast<void***>(g_renderDeviceGlobal);
    reinterpret_cast<UnmapFn>(vtbl[0x178 / 8])(g_renderDeviceGlobal, indexBuf, 0u);
    vtbl = *reinterpret_cast<void***>(g_renderDeviceGlobal);
    reinterpret_cast<UnmapFn>(vtbl[0x178 / 8])(g_renderDeviceGlobal, vertexBuf, 0u);

    Call_d3d_bind_vb_1403e95a0(g_renderDeviceGlobal, indexBuf, 0x0Cu);
    vtbl = *reinterpret_cast<void***>(g_renderDeviceGlobal);
    reinterpret_cast<BindVbFn>(vtbl[0x130 / 8])(g_renderDeviceGlobal, vertexBuf, 1u);
}

// 0x140438780 (254B)
void ApplyNormalizedViewportRect(RenderDeviceCtx* ctx) {
    float* dims = RenderGetSurfaceDims(ctx->surfaceHolder);
    const RenderViewportCfg* cfg = &ctx->viewportCfg;

    float surfW = dims[2];
    float surfH = dims[3];
    float x = static_cast<float>(static_cast<i32>(surfH * cfg->x0 + 0.5f));
    float y = static_cast<float>(static_cast<i32>((1.0f - cfg->y1) * surfW + 0.5f));
    float right = static_cast<float>(static_cast<u32>(static_cast<i32>(cfg->x1 * surfH + 0.5f)));
    float bottom = static_cast<float>(static_cast<u32>(static_cast<i32>((1.0f - cfg->y0) * surfW + 0.5f)));

    RenderViewportOut viewport{x, y, right - x, bottom - y, cfg->minDepth, cfg->maxDepth};
    void* cmdList = ctx->cmdList;
    using SetViewportFn = void(*)(void*, u32, const RenderViewportOut*);
    void** vtbl = *reinterpret_cast<void***>(cmdList);
    reinterpret_cast<SetViewportFn>(vtbl[0xA8 / 8])(cmdList, 1u, &viewport);
}