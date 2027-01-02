#include "wow/core.h"
#include <cstdint>
#include <cstring>

struct CoreGpuCopyEntry_Fam026 {
    std::uint8_t slotIndex;
    std::uint8_t pad01[7];
    std::uint8_t payload[0x10];
    std::uint8_t status;
    std::uint8_t blockIndex;
};

struct CoreGpuStagingState_Fam026 {
    std::uint8_t pad00[0x58];
    void* uploadBuffers[2];           // +0x58
    CoreGpuCopyEntry_Fam026** entries;// +0x68
    std::uint64_t entryCount;         // +0x70
    std::uint8_t pad78[8];
    std::uint8_t dirtyCounts[2];      // +0x80
};

struct CoreGpuUploadCtx_Fam026 {
    std::uint8_t pad00[0x450];
    void* nativeDevice;               // +0x450
    std::uint8_t pad458[0x138];
    CoreGpuStagingState_Fam026* stagingA; // +0x590
    std::uint8_t pad598[0xD8];
    CoreGpuStagingState_Fam026* stagingB; // +0x670
    std::uint8_t pad678[0x50];
    std::uint8_t flushFlagsA[2];      // +0x6C8
    std::uint8_t pad6CA[0xDE];
    std::uint8_t flushFlagsB[2];      // +0x7A8
};

struct CoreGpuTexHeapCaps_Fam026 {
    std::uint8_t pad00[0x1C3];
    std::uint8_t tierLevel;           // +0x1C3
};

struct CoreGpuTexHeapReq_Fam026 {
    std::uint64_t key;                // +0x00
    std::uint32_t sizeBytes;          // +0x08
    std::uint32_t pad0C;
    std::uint8_t isMsaa;              // +0x10
};

struct CoreGpuTexHeapObj_Fam026 {
    std::uint64_t key;                // +0x00
    std::uint8_t isMsaa;              // +0x08
    std::uint8_t pad09[7];
    void* nativeHeap;                 // +0x10
};

struct CoreGpuHeapCreateInfo_Fam026 {
    std::uint8_t kind;
    std::uint8_t tierFlags;
    std::uint8_t pad02[2];
    std::uint32_t sizeBytes;
    std::uint64_t key;
};

struct CoreGpuTexHeapDevCtx_Fam026 {
    std::uint8_t pad00[0x18];
    const CoreGpuTexHeapCaps_Fam026* caps; // +0x18
    std::uint8_t pad20[0x430];
    void* nativeDevice;                    // +0x450
};

extern std::size_t g_stagingUnitSizes_1426B5BD8[2]; // 0x1426B5BD8
extern const char g_texHeapTag_1426B69E0[];         // 0x1426B69E0
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

extern std::uint8_t* CoreGpu_MapBufferA_140492D80(void* nativeDev, void* buf, int flags, std::uint32_t byteLen); // 0x140492D80
extern std::uint8_t* CoreGpu_MapBufferB_1404BA960(void* nativeDev, void* buf, int flags, std::uint32_t byteLen); // 0x1404BA960
extern void CoreGpu_UnmapBufferA_1404987F0(void* nativeDev, void* buf); // 0x1404987F0
extern void CoreGpu_UnmapBufferB_1404C0270(void* nativeDev, void* buf); // 0x1404C0270
extern void* CoreGpu_CreateHeapA_1404821A0(void* nativeDev, std::uint64_t* outStatus, const CoreGpuHeapCreateInfo_Fam026* info, void** outHeap); // 0x1404821A0
extern void* CoreGpu_CreateHeapB_1404A8B00(void* nativeDev, std::uint64_t* outStatus, const CoreGpuHeapCreateInfo_Fam026* info, void** outHeap); // 0x1404A8B00
extern void CoreGpu_ReportError_1403E1E60(std::uint64_t status, const char* msg); // 0x1403E1E60

using MapFn = std::uint8_t* (*)(void*, void*, int, std::uint32_t);
using UnmapFn = void (*)(void*, void*);
using CreateHeapFn = void* (*)(void*, std::uint64_t*, const CoreGpuHeapCreateInfo_Fam026*, void**);

static void FlushStagingUploads(
    CoreGpuUploadCtx_Fam026* ctx,
    CoreGpuStagingState_Fam026* staging,
    std::uint8_t* flushFlags,
    MapFn mapFn,
    UnmapFn unmapFn)
{
    std::uint8_t* mapped[2]{ nullptr, nullptr };
    for (int i = 0; i < 2; ++i) {
        if (staging->dirtyCounts[i] != 0) {
            const std::uint32_t bytes = std::uint32_t(staging->dirtyCounts[i]) * static_cast<std::uint32_t>(g_stagingUnitSizes_1426B5BD8[i]);
            mapped[i] = mapFn(ctx->nativeDevice, staging->uploadBuffers[i], 0, bytes);
        }
    }

    for (std::uint64_t idx = 0; idx < staging->entryCount; ++idx) {
        CoreGpuCopyEntry_Fam026* entry = staging->entries[idx];
        const std::size_t unit = g_stagingUnitSizes_1426B5BD8[entry->slotIndex];
        std::memcpy(mapped[entry->slotIndex] + std::size_t(entry->blockIndex) * unit, entry->payload, unit);
        entry->status = 2u;
    }

    staging->entryCount = 0;
    for (int i = 0; i < 2; ++i) {
        if (staging->dirtyCounts[i] != 0) {
            unmapFn(ctx->nativeDevice, staging->uploadBuffers[i]);
        }
        staging->dirtyCounts[i] = 0;
        flushFlags[i] = 0;
    }
}

// 0x1404113D0 (285B)
void CoreGpu_FlushStagingA_1404113D0(CoreGpuUploadCtx_Fam026* ctx) {
    FlushStagingUploads(ctx, ctx->stagingA, ctx->flushFlagsA, CoreGpu_MapBufferA_140492D80, CoreGpu_UnmapBufferA_1404987F0);
}

// 0x1404114F0 (285B)
void CoreGpu_FlushStagingB_1404114F0(CoreGpuUploadCtx_Fam026* ctx) {
    FlushStagingUploads(ctx, ctx->stagingB, ctx->flushFlagsB, CoreGpu_MapBufferB_1404BA960, CoreGpu_UnmapBufferB_1404C0270);
}

static std::uint32_t Fnv1a32TexHeap(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') { h ^= static_cast<std::uint8_t>(*s++); h *= 0x01000193u; }
    return h;
}

static bool CreateTextureHeap(
    CoreGpuTexHeapDevCtx_Fam026* ctx,
    const CoreGpuTexHeapReq_Fam026* req,
    CoreGpuTexHeapObj_Fam026** outHeapObj,
    CreateHeapFn createHeap)
{
    const std::uint32_t hash = Fnv1a32TexHeap(g_texHeapTag_1426B69E0);
    auto* obj = static_cast<CoreGpuTexHeapObj_Fam026*>(
        sub_14020B0A0(0x18u, 13, g_texHeapTag_1426B69E0, hash, 0xBFF, 0));
    obj->key = req->key;
    obj->isMsaa = req->isMsaa;
    obj->nativeHeap = nullptr;

    CoreGpuHeapCreateInfo_Fam026 info{};
    info.kind = 2u;
    if (ctx->caps->tierLevel >= 2u) {
        info.tierFlags = 12u;
    } else {
        info.tierFlags = (req->isMsaa != 0) ? 8u : 4u;
    }
    info.sizeBytes = (req->sizeBytes > 0x10000u) ? req->sizeBytes : 0x10000u;
    info.key = req->key;

    std::uint64_t status = 0;
    createHeap(ctx->nativeDevice, &status, &info, &obj->nativeHeap);
    if ((status & 0xFFu) != 0) {
        CoreGpu_ReportError_1403E1E60(status, "Texture Heap Create");
    }
    *outHeapObj = obj;
    return true;
}

// 0x14041B370 (267B)
bool CoreGpu_CreateTexHeapA_14041B370(CoreGpuTexHeapDevCtx_Fam026* ctx, const CoreGpuTexHeapReq_Fam026* req, CoreGpuTexHeapObj_Fam026** outObj) {
    return CreateTextureHeap(ctx, req, outObj, CoreGpu_CreateHeapA_1404821A0);
}

// 0x14041B480 (267B)
bool CoreGpu_CreateTexHeapB_14041B480(CoreGpuTexHeapDevCtx_Fam026* ctx, const CoreGpuTexHeapReq_Fam026* req, CoreGpuTexHeapObj_Fam026** outObj) {
    return CreateTextureHeap(ctx, req, outObj, CoreGpu_CreateHeapB_1404A8B00);
}
