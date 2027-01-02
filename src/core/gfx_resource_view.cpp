// Real 1-to-1 C++ rebuild of graphics texture view descriptor and subresource list builder:
//   0x140436B60 (653B) - Gfx_CreateResourceView
#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct GfxTexResource {
    std::uint8_t  pad00[0x04];
    std::uint16_t arraySize;  // +0x04
    std::uint8_t  mipCount;   // +0x06
    std::uint8_t  dimType;    // +0x07
    std::uint8_t  formatId;   // +0x08
    std::uint8_t  pad09[0x07];
    std::uint8_t  usageFlags; // +0x10
    std::uint8_t  pad11[0x03];
    std::uint32_t capsLo;     // +0x14
    std::uint32_t capsHi;     // +0x18
    std::uint32_t pad1C;      // +0x1C
    void*         subresBase; // +0x20
};
static_assert(offsetof(GfxTexResource, capsLo) == 0x14, "GfxTexResource::capsLo");
static_assert(offsetof(GfxTexResource, subresBase) == 0x20, "GfxTexResource::subresBase");

struct GfxViewRange {
    std::uint8_t  firstMip;   // +0x00
    std::uint8_t  pad01;
    std::uint16_t firstSlice; // +0x02
    std::uint16_t sliceCount; // +0x04
    std::uint16_t flags;      // +0x06
};

struct GfxNativeViewDesc {
    std::uint32_t format;      // +0x00
    std::uint32_t dimension;   // +0x04
    std::uint32_t isWritable;  // +0x08
    std::uint32_t firstMip;    // +0x0C
    std::uint32_t firstSlice;  // +0x10
    std::uint32_t sliceCount;  // +0x14
};

struct GfxViewSubresVec {
    void**      data; // +0x00
    std::size_t size; // +0x08
    std::size_t cap;  // +0x10
};

struct GfxResourceView {
    GfxTexResource*  resource;    // +0x00
    std::uint32_t    id;          // +0x08
    std::uint8_t     pad0C[0x04];
    std::uint8_t     firstMip;    // +0x10
    std::uint8_t     pad11[0x07];
    std::uint32_t    stateFlags;  // +0x18
    std::uint8_t     pad1C[0x04];
    GfxViewSubresVec subres;      // +0x20
    std::uint8_t     pad38[0x08];
    std::uint32_t    mipStart;    // +0x40
    std::uint32_t    mipEnd;      // +0x44
    std::uint32_t    sliceStart;  // +0x48
    std::uint32_t    sliceEnd;    // +0x4C
    std::uint64_t    descriptor;  // +0x50
};
static_assert(offsetof(GfxResourceView, subres) == 0x20, "GfxResourceView::subres");
static_assert(offsetof(GfxResourceView, descriptor) == 0x50, "GfxResourceView::descriptor");

struct GfxViewFactoryVtbl {
    std::uint8_t pad00[0xA8];
    void (*createView)(void* self, void* nativeRes, const GfxNativeViewDesc* desc, std::uint64_t handle);
};

struct GfxViewFactory {
    GfxViewFactoryVtbl* vtbl;
};

struct GfxViewDevice {
    std::uint8_t    pad00[0x440];
    volatile long   nextViewId;   // +0x440
    std::uint8_t    pad444[0x7C];
    GfxViewFactory* factory;      // +0x4C0
    std::uint8_t    pad4C8[0x748];
    std::uint8_t    descHeap[16]; // +0xC10
};

extern "C" const std::uint32_t g_gfxFormatToNative[];
extern "C" bool GfxDescHeap_Alloc(void* heap, std::uint64_t* outHandle); // 0x140430A70
extern "C" void GfxSubresVec_Reserve(GfxViewSubresVec* vec, std::size_t newCap); // 0x140446B60

// 0x140436B60 (653B)
bool Gfx_CreateResourceView(
    GfxViewDevice* dev,
    GfxTexResource* tex,
    const GfxViewRange* range,
    void* nativeRes,
    GfxResourceView* outView) {
    if (nativeRes != nullptr) {
        GfxNativeViewDesc desc = {};
        desc.format = g_gfxFormatToNative[tex->formatId];
        desc.isWritable = range->flags & 1;

        switch (tex->dimType) {
        case 1:
            desc.dimension = 4;
            desc.firstSlice = 0;
            desc.sliceCount = 6;
            desc.firstMip = range->firstMip;
            break;
        case 3:
            desc.dimension = 5;
            break;
        case 4:
            desc.dimension = 1;
            desc.firstMip = range->firstMip;
            break;
        case 5:
            desc.dimension = 4;
            desc.firstMip = range->firstMip;
            desc.firstSlice = range->firstSlice;
            desc.sliceCount = (range->sliceCount == 0xFFFF)
                ? static_cast<std::uint32_t>(tex->arraySize - range->firstSlice)
                : static_cast<std::uint32_t>(range->sliceCount);
            break;
        default:
            if (tex->capsLo & 0x00E00000u) {
                desc.dimension = 5;
            } else {
                desc.dimension = 3;
                desc.firstMip = range->firstMip;
            }
            break;
        }

        if (!GfxDescHeap_Alloc(dev->descHeap, &outView->descriptor)) {
            return false;
        }
        dev->factory->vtbl->createView(dev->factory, nativeRes, &desc, outView->descriptor);
    } else {
        outView->descriptor = 0;
    }

    outView->subres.size = 0;
    outView->resource = tex;
    outView->stateFlags = (range->flags & 1) ? 0xE0u : 0x10u;
    outView->mipStart = range->firstMip;
    outView->mipEnd = static_cast<std::uint32_t>(range->firstMip) + 1;
    if (tex->dimType == 5) {
        outView->sliceStart = range->firstSlice;
        outView->sliceEnd = (range->sliceCount == 0xFFFF)
            ? tex->arraySize
            : static_cast<std::uint32_t>(range->firstSlice + range->sliceCount);
    } else {
        outView->sliceStart = 0;
        outView->sliceEnd = 1;
    }

    outView->id = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&dev->nextViewId, 1));
    outView->firstMip = range->firstMip;

    if ((tex->usageFlags & 0x40) != 0) {
        return true;
    }

    const bool isMultiSubres = ((tex->capsHi & 1u) != 0) || ((tex->capsLo & (1u << 27)) != 0);
    if (!isMultiSubres) {
        std::size_t cap = outView->subres.cap & 0x7FFFFFFFFFFFFFFFULL;
        if (outView->subres.size == cap) {
            GfxSubresVec_Reserve(&outView->subres, cap + 1);
        }
        outView->subres.data[outView->subres.size++] = tex->subresBase;
        return true;
    }

    std::size_t needed = static_cast<std::size_t>(outView->sliceEnd - outView->sliceStart)
                       * static_cast<std::size_t>(outView->mipEnd - outView->mipStart);
    GfxSubresVec_Reserve(&outView->subres, needed);
    for (std::uint32_t s = outView->sliceStart; s < outView->sliceEnd; ++s) {
        for (std::uint32_t m = outView->mipStart; m < outView->mipEnd; ++m) {
            std::size_t subIdx = static_cast<std::size_t>(s) * tex->mipCount + m;
            auto* entry = static_cast<std::uint8_t*>(tex->subresBase) + subIdx * 24;
            std::size_t cap = outView->subres.cap & 0x7FFFFFFFFFFFFFFFULL;
            if (outView->subres.size == cap) {
                GfxSubresVec_Reserve(&outView->subres, cap + 1);
            }
            outView->subres.data[outView->subres.size++] = entry;
        }
    }
    return true;
}

} // namespace wow
