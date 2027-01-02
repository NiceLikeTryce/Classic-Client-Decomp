#include "wow/core.h"

#include <cstdint>

namespace {
struct SubresourceState {
    void* resource;
    std::uint32_t subresourceIndex;
    std::uint8_t isUploaded;
    std::uint8_t pad0D[3];
};

struct TextureUploadDesc {
    std::uint16_t width;
    std::uint16_t height;
    std::uint16_t depth;
    std::uint8_t mipLevels;
    std::uint8_t isCube;
    std::uint8_t pad08[0x18];
    SubresourceState* subresources;
    std::uint64_t subresourceCount;
};

struct ResourceTracker {
    std::uint8_t* ptr;
    std::uint8_t stateA;
    std::uint8_t stateB;
};

struct TrackerLookup {
    std::uint8_t pad00[0x08];
    ResourceTracker* tracker;
    std::uint8_t pad10[0x08];
    std::uint8_t found;
};

struct PendingTransition {
    SubresourceState* entry;
    std::uint8_t srcState;
    std::uint8_t dstState;
};

struct CommandContext {
    std::uint8_t pad00[0x20];
    std::uint8_t* stateMaps;
    std::uint8_t pad28[0x88];
    std::uint8_t* cmdListOwner;
    std::uint8_t hasActiveBatch;
    std::uint8_t mapIndex;
};

using FetchSliceFn = void (*)(void* userCtx, std::uint32_t w, std::uint32_t h, std::uint32_t mip, std::uint32_t slice, std::uint32_t* outPitch, void** outData);
} // namespace

extern "C" {
// 0x1404B4410
void sub_1404B4410(void* cmdList);
// 0x1404B6B10
void sub_1404B6B10(void* cmdList);
// 0x140453BF0
void sub_140453BF0(void* stateMap, TrackerLookup* outLookup, const PendingTransition* key);
// 0x1404C0210
void sub_1404C0210(void* cmdList, void* resource, std::uint8_t srcState, std::uint8_t dstState, std::uint32_t subresourceIndex);
// 0x140452250
void sub_140452250(
    CommandContext* ctx,
    const TextureUploadDesc* desc,
    void* uploadHeap,
    std::uint32_t mip,
    std::uint32_t w,
    std::uint32_t h,
    std::uint32_t d,
    std::uint32_t slice,
    void* sliceData,
    std::uint32_t rowPitch);
} // extern "C"

namespace {
inline void TransitionSubresource(CommandContext* ctx, SubresourceState* entry, std::uint8_t targetState) {
    void* resource = entry->resource;
    std::uint8_t* cmdList = ctx->cmdListOwner + 0x20;
    void* stateMap = ctx->stateMaps + static_cast<std::size_t>(ctx->mapIndex) * 0x50;
    PendingTransition pending{entry, targetState, targetState};
    TrackerLookup lookup{};
    sub_140453BF0(stateMap, &lookup, &pending);
    ResourceTracker* tracker = lookup.tracker;
    if (lookup.found != 0u) {
        tracker->ptr = reinterpret_cast<std::uint8_t*>(entry);
        tracker->stateA = targetState;
        tracker->stateB = targetState;
        return;
    }
    if (tracker->stateB != targetState) {
        sub_1404C0210(cmdList, resource, tracker->stateB, targetState, entry->subresourceIndex);
        tracker->stateB = targetState;
    }
}
} // namespace

// 0x1404508B0 (816B)
bool CoreGfx_UploadTextureSlices_1404508B0(
    CommandContext* ctx,
    const TextureUploadDesc* desc,
    void* uploadHeap,
    bool finalizeToShaderRead,
    FetchSliceFn fetchSlice,
    void* userCtx) {
    std::uint8_t* cmdList = ctx->cmdListOwner + 0x20;
    if (ctx->hasActiveBatch != 0u) {
        sub_1404B4410(cmdList);
        ctx->hasActiveBatch = 0u;
    }
    sub_1404B6B10(cmdList);

    for (std::uint64_t i = 0; i < desc->subresourceCount; ++i) {
        SubresourceState* entry = &desc->subresources[i];
        entry->isUploaded = 0u;
        TransitionSubresource(ctx, entry, 0x0Du);
    }
    sub_1404B6B10(ctx->cmdListOwner + 0x20);

    const std::uint32_t arrayCount = (desc->isCube == 1u) ? 6u : 1u;
    for (std::uint32_t slice = 0; slice < arrayCount; ++slice) {
        std::uint32_t w = desc->width;
        std::uint32_t h = desc->height;
        std::uint32_t d = desc->depth;
        for (std::uint32_t mip = 0; mip < desc->mipLevels; ++mip) {
            void* sliceData = nullptr;
            std::uint32_t rowPitch = 0u;
            const std::uint32_t zOrSlice = (desc->isCube == 3u) ? d : slice;
            fetchSlice(userCtx, w, h, mip, zOrSlice, &rowPitch, &sliceData);
            if (sliceData != nullptr) {
                sub_140452250(ctx, desc, uploadHeap, mip, w, h, d, slice, sliceData, rowPitch);
            }
            w = (w >> 1) > 1u ? (w >> 1) : 1u;
            h = (h >> 1) > 1u ? (h >> 1) : 1u;
            d = (d >> 1) > 1u ? (d >> 1) : 1u;
        }
    }

    if (finalizeToShaderRead) {
        for (std::uint64_t i = 0; i < desc->subresourceCount; ++i) {
            SubresourceState* entry = &desc->subresources[i];
            if (entry->isUploaded == 0u) {
                TransitionSubresource(ctx, entry, 0x05u);
                entry->isUploaded = 1u;
            }
        }
    }
    return true;
}
