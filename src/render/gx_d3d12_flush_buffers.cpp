#include "wow/gx_d3d12_flush_buffers.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void     GxD3d12BeginUploadCmdList(void* cmdListState);
void*    GxD3d12AllocBarriers(int32_t bytes, int32_t pool, const char* tag, uint32_t hash, int32_t line, int32_t flags);
void     GxD3d12MarkResident(void* residencySet, void* residencyNode);
uint32_t GxD3d12GetVertexFormatStride(uint8_t fmt);
uint32_t GxD3d12GetIndexFormatStride();
void     GxD3d12LogHresultError(void* errCtx, uint32_t hr, const char* msg);
void     GxD3d12FinalizeResidency(void* residencySet);
int32_t  GxD3d12ExecuteSingleCmdList(void* submitter, void* queue, void** cmdListPtr, void* residencySet, int32_t count);
void     GxD3d12FenceMapEnsureCapacity(GxD3d12FenceMap* map, uint64_t newSize, uint64_t unused);

extern bool     g_gxD3d12UploadEnabled;
extern void*    g_gxD3d12UploadCmdList;
extern bool     g_gxD3d12UploadListClosed;
extern uint8_t  g_gxD3d12ActiveFrameSlot;
extern void**   g_gxD3d12RawCmdListSlot;
extern void**   g_gxD3d12ResidencySets;
extern void*    g_gxD3d12BarrierArray;
extern uint64_t g_gxD3d12BarrierCount;
extern int64_t  g_gxD3d12BarrierCapAndFlags;
extern void*    g_gxD3d12PendingFenceTable;
extern void*    g_gxD3d12DeviceErrorRoot;
extern const char g_gxD3d12BarrierTypeTag[];
}

namespace gx_d3d12_flush_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

struct D3d12ResourceBarrier32 {
    uint64_t typeAndFlags;   // +0x00 (0 = TRANSITION)
    void*    resource;       // +0x08
    uint32_t subresource;    // +0x10
    uint32_t stateBefore;    // +0x14
    uint32_t stateAfter;     // +0x18
    uint32_t pad1C;          // +0x1C
};
static_assert(sizeof(D3d12ResourceBarrier32) == 32, "D3d12ResourceBarrier32 size");

struct DynamicBufferObj {
    uint32_t pad00;
    uint8_t  bufferKind;       // +0x04 (0=vertex, 3=index)
    uint8_t  pad05[19];
    uint8_t  formatCode;       // +0x18 (24)
    uint8_t  pad19[3];
    uint32_t customStride;     // +0x1C (28)
    void*    stagingResource;  // +0x20 (32)
    uint32_t stagingOffset;    // +0x28 (40)
    uint32_t pad2C;
    uint64_t gpuVirtualAddr;   // +0x30 (48)
    void**   targetPoolSlot;   // +0x38 (56)
    uint32_t targetOffset;     // +0x40 (64)
};
static_assert(offsetof(DynamicBufferObj, formatCode) == 24, "formatCode");
static_assert(offsetof(DynamicBufferObj, stagingResource) == 32, "stagingResource");
static_assert(offsetof(DynamicBufferObj, gpuVirtualAddr) == 48, "gpuVirtualAddr");
static_assert(offsetof(DynamicBufferObj, targetOffset) == 64, "targetOffset");

struct PendingFenceSource {
    uint64_t bucketCount;
    struct Entry {
        uint64_t key;
        uint32_t pad;
        uint32_t value;
    }* entries;
    uint64_t pad10;
    uint64_t hasTombstones;
};

static uint32_t HashBarrierTag() {
    uint32_t h = 2166136261U;
    for (const char* p = g_gxD3d12BarrierTypeTag; *p != '\0'; ++p) {
        h = 16777619U * (h ^ static_cast<uint8_t>(*p));
    }
    return h;
}

static void PushResourceBarrier(void* resource, uint32_t stateBefore, uint32_t stateAfter) {
    uint64_t cap = static_cast<uint64_t>(g_gxD3d12BarrierCapAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
    if (g_gxD3d12BarrierCount == cap && cap + 1 >= cap) {
        uint64_t grow = cap >> 1;
        uint64_t delta = (cap + grow >= cap + 1) ? grow : 1ULL;
        uint64_t newCap = cap + delta;
        g_gxD3d12BarrierCapAndFlags =
            (g_gxD3d12BarrierCapAndFlags & static_cast<int64_t>(0x8000000000000000ULL)) |
            static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);

        auto* newArr = static_cast<D3d12ResourceBarrier32*>(
            GxD3d12AllocBarriers(
                static_cast<int32_t>(sizeof(D3d12ResourceBarrier32) * newCap), 11,
                g_gxD3d12BarrierTypeTag, HashBarrierTag(), -6, 0));
        auto* oldArr = static_cast<D3d12ResourceBarrier32*>(g_gxD3d12BarrierArray);
        if (g_gxD3d12BarrierCount != 0) {
            std::memcpy(newArr, oldArr, g_gxD3d12BarrierCount * sizeof(D3d12ResourceBarrier32));
        }
        if (g_gxD3d12BarrierCapAndFlags >= 0) {
            TactFreeTagged(oldArr, g_gxD3d12BarrierTypeTag, kDefaultFreeLine);
        }
        g_gxD3d12BarrierArray = newArr;
        g_gxD3d12BarrierCapAndFlags &= 0x7FFFFFFFFFFFFFFFULL;
    }

    auto* dst = static_cast<D3d12ResourceBarrier32*>(g_gxD3d12BarrierArray) + g_gxD3d12BarrierCount;
    ++g_gxD3d12BarrierCount;
    dst->typeAndFlags = 0;
    dst->resource = resource;
    dst->subresource = 0;
    dst->stateBefore = stateBefore;
    dst->stateAfter = stateAfter;
    dst->pad1C = 0;
}

static void FlushBarrierBatch() {
    if (g_gxD3d12BarrierCount == 0) {
        return;
    }
    g_gxD3d12UploadListClosed = false;
    using BarrierFn = void(__fastcall*)(void*, uint64_t, void*);
    reinterpret_cast<BarrierFn>((*reinterpret_cast<void***>(g_gxD3d12UploadCmdList))[26])(
        g_gxD3d12UploadCmdList, g_gxD3d12BarrierCount, g_gxD3d12BarrierArray);
    g_gxD3d12BarrierCount = 0;
}

static uint64_t HashKey64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace gx_d3d12_flush_detail

bool GxDeviceD3d12UploadStateFlushDynamicBuffers(GxDeviceD3d12UploadState* device) {
    if (!g_gxD3d12UploadEnabled || !device->hasPendingUploads) {
        return false;
    }
    device->hasPendingUploads = false;
    GxD3d12BeginUploadCmdList(&g_gxD3d12UploadCmdList);

    struct PoolSpec {
        GxD3d12BufferList* list;
        uint32_t           normalState;
    };
    PoolSpec pools[3] = {
        {&device->vertexBufferPool, 193U},
        {&device->indexBufferPool,  194U},
        {&device->constBufferPool,  192U},
    };

    for (int p = 0; p < 3; ++p) {
        for (uint64_t i = 0; i < pools[p].list->count; ++i) {
            GxD3d12BufferHandle* h = pools[p].list->data[i];
            if (h->needsUpload) {
                gx_d3d12_flush_detail::PushResourceBarrier(h->d3dResource, pools[p].normalState, 1024U);
                GxD3d12MarkResident(g_gxD3d12ResidencySets[g_gxD3d12ActiveFrameSlot], h->residencyNode);
            }
        }
    }
    gx_d3d12_flush_detail::FlushBarrierBatch();

    for (uint64_t c = 0; c < device->uploadContextCount; ++c) {
        GxD3d12UploadContext* ctx = device->uploadContexts[c];
        for (uint64_t i = 0; i < ctx->dirtyBufferCount; ++i) {
            const GxD3d12DirtyBufferEntry& ent = ctx->dirtyBuffers[i];
            auto* buf = static_cast<gx_d3d12_flush_detail::DynamicBufferObj*>(ent.bufferObj);
            void* dstRes = *buf->targetPoolSlot;
            uint32_t align = 1;
            if (buf->bufferKind == 0) {
                if (buf->formatCode != 0xFFU) {
                    align = GxD3d12GetVertexFormatStride(buf->formatCode);
                }
            } else if (buf->bufferKind == 3 && buf->formatCode != 0xFFU) {
                align = (buf->formatCode != 0) ? GxD3d12GetIndexFormatStride() : buf->customStride;
            }
            uint32_t alignedOff = (buf->targetOffset + align - 1U) - ((buf->targetOffset + align - 1U) % align);

            using CopyBufFn = void(__fastcall*)(void*, void*, uint64_t, void*, uint64_t, uint64_t);
            reinterpret_cast<CopyBufFn>((*reinterpret_cast<void***>(g_gxD3d12UploadCmdList))[15])(
                g_gxD3d12UploadCmdList, dstRes, alignedOff, buf->stagingResource, buf->stagingOffset, ent.byteCount);

            buf->stagingResource = dstRes;
            buf->stagingOffset = alignedOff;
            using GetGpuVaFn = uint64_t(__fastcall*)(void*);
            buf->gpuVirtualAddr = alignedOff + reinterpret_cast<GetGpuVaFn>((*reinterpret_cast<void***>(dstRes))[11])(dstRes);
        }
        ctx->dirtyBufferCount = 0;
    }

    for (int p = 0; p < 3; ++p) {
        for (uint64_t i = 0; i < pools[p].list->count; ++i) {
            GxD3d12BufferHandle* h = pools[p].list->data[i];
            if (h->needsUpload) {
                h->needsUpload = false;
                gx_d3d12_flush_detail::PushResourceBarrier(h->d3dResource, 1024U, pools[p].normalState);
                GxD3d12MarkResident(g_gxD3d12ResidencySets[g_gxD3d12ActiveFrameSlot], h->residencyNode);
            }
        }
    }
    gx_d3d12_flush_detail::FlushBarrierBatch();

    if (*g_gxD3d12RawCmdListSlot != nullptr) {
        using CloseFn = int32_t(__fastcall*)(void*);
        int32_t hr = reinterpret_cast<CloseFn>((*reinterpret_cast<void***>(*g_gxD3d12RawCmdListSlot))[9])(
            *g_gxD3d12RawCmdListSlot);
        if (hr < 0) {
            GxD3d12LogHresultError(g_gxD3d12DeviceErrorRoot, static_cast<uint32_t>(hr), "RealCloseSingle failed");
        }
    }

    GxD3d12FinalizeResidency(g_gxD3d12ResidencySets[0]);
    void* cmdListArg = *g_gxD3d12RawCmdListSlot;
    int32_t execHr = GxD3d12ExecuteSingleCmdList(
        device->submitterState, device->commandQueue, &cmdListArg, g_gxD3d12ResidencySets, 1);
    if (execHr < 0) {
        GxD3d12LogHresultError(device, static_cast<uint32_t>(execHr), "ExecuteSingle failed");
    }

    auto* srcTbl = static_cast<gx_d3d12_flush_detail::PendingFenceSource*>(g_gxD3d12PendingFenceTable);
    auto* cur = srcTbl->entries;
    auto* end = srcTbl->entries + srcTbl->bucketCount;
    while (cur < end && (cur->key == 0 || (srcTbl->hasTombstones != 0 && cur->key == UINT64_MAX))) {
        ++cur;
    }

    while (cur < end) {
        uint64_t key = cur->key;
        uint32_t val = cur->value;
        GxD3d12FenceMapEnsureCapacity(&device->fenceMap, device->fenceMap.entryCount + 1, 0);

        uint64_t mask = device->fenceMap.bucketCount - 1ULL;
        uint64_t idx = gx_d3d12_flush_detail::HashKey64(key) & mask;
        GxD3d12FenceBucket* firstTomb = nullptr;
        uint64_t probe = 0;

        GxD3d12FenceBucket* slot = &device->fenceMap.buckets[idx];
        while (slot->key != 0) {
            if (slot->key == UINT64_MAX) {
                if (firstTomb == nullptr) {
                    firstTomb = slot;
                }
            } else if (slot->key == key) {
                break;
            }
            ++probe;
            idx = (idx + probe) & mask;
            slot = &device->fenceMap.buckets[idx];
        }

        if (slot->key != key) {
            if (firstTomb != nullptr) {
                slot = firstTomb;
            }
            slot->key = key;
            slot->value = 0;
            ++device->fenceMap.entryCount;
        }
        slot->value = val;

        ++cur;
        while (cur < end && (cur->key == 0 || (srcTbl->hasTombstones != 0 && cur->key == UINT64_MAX))) {
            ++cur;
        }
    }

    return true;
}

} // namespace wow
