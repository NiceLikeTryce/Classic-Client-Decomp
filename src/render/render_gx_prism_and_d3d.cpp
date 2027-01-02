// Render GxPrism buffer/heap creation, D3D11/D3D12 upload ring resizing, and GxApi allocation helpers.
#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
void* render_alloc_aligned_14020b3f0(std::uint64_t sz, std::uint64_t align, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
void w57a_SMemFree(void* ptr, const char* file, std::int32_t line);
void tact_mutex_lock_1404e0d10(void* mutex);
void tact_mutex_unlock_1404e0d40(void* mutex);
void* w97ao_prism_buf_ctor_1403ea970(void* mem, std::uint32_t usage, std::uint8_t pool, std::uint64_t size, std::uint8_t flag, std::uint32_t stride);
const std::uint8_t* prism_create_buffer_140481a30(void* backend, void* outErr, const void* desc, std::uint8_t heapKind, void** outRes);
const std::uint8_t* prism_create_srv_140481d10(void* backend, void* outErr, const void* viewDesc, void** outView);
std::uint32_t w97ao_prism_fmtsz_140415630();
void w53a_GxLogError(const char* fmt, ...);
void* prism_tex_ctor_14040a5f0(void* mem, const void* desc, std::uint32_t serial);
void prism_tex_register_140417ab0(void* device, const void* desc, void* tex);
void prism_create_heap_1404a9700(void* backend, void* outErr, const void* heapDesc, void** outHeap);
void prism_report_err_a_1403e2a60(std::uint64_t status, const char* msg);
}

namespace {

inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        hash = (hash ^ *p++) * 0x01000193u;
    }
    return hash;
}

struct IntrusiveLink {
    IntrusiveLink* next;
    IntrusiveLink* prev;
};

struct PrismBufferDesc {
    std::uint8_t usage;
    std::uint8_t pool;
    std::uint8_t pad02[6];
    std::uint64_t size;
    std::uint8_t format;
    std::uint8_t pad11[3];
    std::uint32_t stride;
};

struct PrismHeapDesc {
    std::uint64_t size;
    std::uint32_t requestedAlign;
    std::uint32_t pad0C;
    std::uint8_t isUpload;
};

struct PrismTexDesc {
    std::uint8_t words[0x30];
};

extern "C" {
std::uint8_t g_prismBufListLock[64] = {};
IntrusiveLink g_prismBufListHead = {&g_prismBufListHead, &g_prismBufListHead};
std::uint8_t* g_prismActiveDevice = nullptr;
std::uint8_t g_prismTexFormatMap[256] = {};
std::uint8_t g_prismFmtTable[256] = {};
std::uint8_t g_d3d11UseStagingFallback = 0;
}

} // namespace

// 0x14040F1C0 (538B) - Allocate and initialize a GxDevicePrism buffer and optional SRV
extern "C" std::uint8_t* render_prism_create_buffer_14040f1c0(
    std::uint8_t* device,
    const PrismBufferDesc* desc) {
    static const char* kSrc = "Engine/Source/Gx/src/Prism/GxDevicePrism.cpp";
    void* mem = w57a_AllocTagged(0x48, 0x0D, kSrc, HashFnv1a32(kSrc), 0x87B, 0);
    std::uint8_t* buf = static_cast<std::uint8_t*>(
        w97ao_prism_buf_ctor_1403ea970(mem, desc->usage, desc->pool, desc->size, desc->format, desc->stride));

    if (desc->pool != 2) {
        tact_mutex_lock_1404e0d10(g_prismBufListLock);
        IntrusiveLink* link = reinterpret_cast<IntrusiveLink*>(buf + 8);
        link->next = &g_prismBufListHead;
        link->prev = g_prismBufListHead.prev;
        g_prismBufListHead.prev->next = link;
        g_prismBufListHead.prev = link;
        tact_mutex_unlock_1404e0d40(g_prismBufListLock);
    }

    if (buf[5] != 0) {
        return buf;
    }

    static const std::uint32_t kUsageFlags[4] = {2u, 1u, 4u, 0x200u};
    const std::uint8_t poolKind = buf[4];
    const std::uint32_t align = (poolKind == 2) ? 0x100u : 8u;
    std::uint32_t bindFlags = kUsageFlags[poolKind & 3u] | 0x1800u;
    std::uint32_t alignedSize = (*reinterpret_cast<std::uint32_t*>(buf) + (align - 1u)) & ~(align - 1u);
    *reinterpret_cast<std::uint32_t*>(buf) = alignedSize;

    struct ResourceDesc {
        std::uint8_t kind;
        std::uint8_t pad01[3];
        std::uint32_t bindFlags;
        std::uint32_t pad08;
        std::uint32_t size;
        std::uint32_t stride;
    };
    ResourceDesc resDesc = {};
    resDesc.kind = 2;
    resDesc.size = alignedSize;
    resDesc.stride = 0;

    struct PrismBufView {
        std::uint32_t byteSize;
        std::uint8_t bufKind;
        std::uint8_t pad05[0x13];
        std::uint8_t formatIdx;
        std::uint8_t pad19[0x03];
        std::uint32_t elemStride;
        std::uint8_t pad20[0x08];
        void* resource;
        std::uint8_t pad30[0x08];
        void* srv;
    };
    struct PrismDeviceView {
        std::uint8_t pad00[0x18];
        const std::uint8_t* caps;
        std::uint8_t pad20[0x420];
        volatile long texSerial;
        std::uint8_t pad444[0x0C];
        void* backend;
        std::uint8_t pad458[0x688];
        void* stagingPtr;
        std::uint64_t stagingCap;
    };
    auto* bv = reinterpret_cast<PrismBufView*>(buf);
    auto* dv = reinterpret_cast<PrismDeviceView*>(device);
    if (poolKind == 3) {
        const std::uint32_t elemStride = bv->elemStride;
        if (bv->formatIdx == 0 && elemStride != 0) {
            bindFlags |= 0x20u;
            resDesc.stride = elemStride;
        } else {
            bindFlags |= 0x40u;
        }
    }
    resDesc.bindFlags = bindFlags;

    void* backend = dv->backend;
    std::uint8_t errBuf[32] = {};
    void** resHandle = &bv->resource;
    const std::uint8_t* err = prism_create_buffer_140481a30(backend, errBuf, &resDesc, 0x0B, resHandle);
    if (*err != 0) {
        w53a_GxLogError("Prism buffer creation failed");
        if (g_prismActiveDevice) {
            g_prismActiveDevice[9] = 0;
        }
        return buf;
    }

    if (bv->bufKind == 3) {
        struct SrvDesc {
            void* resource;
            std::uint8_t viewKind;
            std::uint8_t pad09[3];
            std::uint32_t firstElem;
            std::uint32_t elemCount;
            std::uint8_t fmt;
        };
        SrvDesc srvDesc = {};
        srvDesc.resource = *resHandle;
        srvDesc.fmt = 0x88;
        std::uint32_t divStride = bv->elemStride;
        if (divStride != 0) {
            srvDesc.viewKind = 1;
        } else {
            srvDesc.viewKind = 2;
            srvDesc.fmt = g_prismFmtTable[bv->formatIdx];
            divStride = w97ao_prism_fmtsz_140415630();
        }
        srvDesc.elemCount = bv->byteSize / (divStride ? divStride : 1u);
        const std::uint8_t* srvErr = prism_create_srv_140481d10(backend, errBuf, &srvDesc, &bv->srv);
        if (*srvErr != 0) {
            w53a_GxLogError("Prism buffer SRV creation failed");
            if (g_prismActiveDevice) {
                g_prismActiveDevice[9] = 0;
            }
        }
    }
    return buf;
}

// 0x14041BA50 (291B) - Allocate, construct, and register a GxDevicePrism texture object
extern "C" bool render_prism_create_texture_14041ba50(
    std::uint8_t* device,
    const PrismTexDesc* desc,
    void** outTex) {
    struct PrismDevTexView {
        std::uint8_t pad00[0x18];
        const std::uint8_t* caps;
        std::uint8_t pad20[0x420];
        volatile long texSerial;
    };
    static const char* kSrc = "Engine/Source/Gx/src/Prism/GxDevicePrism.cpp";
    auto* dv = reinterpret_cast<PrismDevTexView*>(device);
    PrismTexDesc local = *desc;
    local.words[0x10] = g_prismTexFormatMap[local.words[0x10]];

    const std::uint8_t* subFlags = nullptr;
    std::memcpy(&subFlags, local.words + 0x20, sizeof(subFlags));
    if (subFlags != nullptr && dv->caps[0x1C3] == 1 && subFlags[8] != 0) {
        std::uint32_t f = 0;
        std::memcpy(&f, local.words + 0x14, sizeof(f));
        f |= 0x40000u;
        std::memcpy(local.words + 0x14, &f, sizeof(f));
    }

    void* mem = w57a_AllocTagged(0x150, 0x0D, kSrc, HashFnv1a32(kSrc), 0xC84, 0);
    const std::uint32_t serial = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&dv->texSerial, 1));
    void* tex = prism_tex_ctor_14040a5f0(mem, &local, serial);
    prism_tex_register_140417ab0(device, &local, tex);
    *outTex = tex;
    return (static_cast<std::uint8_t*>(tex)[0x10] & 1u) != 0;
}

// 0x1403FED30 (270B) - Grow the D3D11 CPU staging buffer to satisfy a requested upload size
extern "C" void* render_d3d11_grow_staging_1403fed30(std::uint8_t* device, std::uint32_t size) {
    if (g_d3d11UseStagingFallback != 0) {
        return nullptr;
    }
    struct D3d11StagingView {
        std::uint8_t pad00[0xAE0];
        void* stagingPtr;
        std::uint64_t stagingCap;
    };
    static const char* kSrc = "Engine/Source/Gx/src/D3d11/GxDeviceD3d11.cpp";
    auto* dv = reinterpret_cast<D3d11StagingView*>(device);
    if (dv->stagingCap < size) {
        std::uint64_t newCap = (static_cast<std::uint64_t>(size) + 0xFFFFu) & ~std::uint64_t{0xFFFFu};
        if (newCap < 0x100000u) {
            newCap = 0x100000u;
        }
        dv->stagingCap = newCap;
        void* oldPtr = dv->stagingPtr;
        dv->stagingPtr = nullptr;
        if (oldPtr != nullptr) {
            w57a_SMemFree(oldPtr, kSrc, 0xA8);
        }
        dv->stagingPtr = w57a_AllocTagged(newCap, 0x0D, kSrc, HashFnv1a32(kSrc), 0xE9F, 0);
    }
    return dv->stagingPtr;
}

// 0x14041C080 (267B) - Create a Prism memory heap descriptor and backing heap handle
extern "C" bool render_prism_create_heap_14041c080(
    std::uint8_t* device,
    const PrismHeapDesc* desc,
    void** outHeap) {
    static const char* kSrc = "Engine/Source/Gx/src/Prism/GxDevicePrism.cpp";
    struct HeapRecord {
        std::uint64_t size;
        std::uint8_t isUpload;
        std::uint8_t pad09[7];
        void* backendHeap;
    };
    struct PrismDevHeapView {
        std::uint8_t pad00[0x18];
        const std::uint8_t* caps;
        std::uint8_t pad20[0x430];
        void* backend;
    };
    auto* dv = reinterpret_cast<PrismDevHeapView*>(device);
    HeapRecord* heap = static_cast<HeapRecord*>(
        w57a_AllocTagged(0x18, 0x0D, kSrc, HashFnv1a32(kSrc), 0xBFF, 0));
    heap->size = desc->size;
    heap->isUpload = desc->isUpload;
    heap->backendHeap = nullptr;

    struct BackendHeapDesc {
        std::uint8_t heapType;
        std::uint8_t memPool;
        std::uint8_t pad02[2];
        std::uint32_t alignment;
        std::uint64_t size;
    };
    BackendHeapDesc bDesc = {};
    bDesc.heapType = 2;
    if (dv->caps[0x1C3] >= 2) {
        bDesc.memPool = 0x0C;
    } else {
        bDesc.memPool = (desc->isUpload != 0) ? 8 : 4;
    }
    bDesc.alignment = (desc->requestedAlign > 0x10000u) ? desc->requestedAlign : 0x10000u;
    bDesc.size = desc->size;

    std::uint64_t status = 0;
    prism_create_heap_1404a9700(dv->backend, &status, &bDesc, &heap->backendHeap);
    if ((status & 0xFFu) != 0) {
        prism_report_err_a_1403e2a60(status, "Prism heap creation failed");
    }
    *outHeap = heap;
    return true;
}

// 0x14044E830 (258B) - Grow and return aligned staging pointer on a Prism copy command list
extern "C" std::uintptr_t render_prism_copy_reserve_14044e830(
    std::uint8_t* cmdList,
    std::uint64_t size,
    std::uint64_t alignment) {
    struct CopyCmdListView {
        std::uint8_t pad00[0x60];
        void* stagingPtr;
        std::uint64_t stagingCap;
    };
    static const char* kSrc = "Engine/Source/Gx/src/Prism/GxCopyCommandListPrism.cpp";
    const std::uint64_t effAlign = (alignment > 16u) ? alignment : 16u;
    auto* cl = reinterpret_cast<CopyCmdListView*>(cmdList);
    std::uint64_t* capSlot = &cl->stagingCap;
    void** ptrSlot = &cl->stagingPtr;

    if (size + effAlign - 16u > *capSlot) {
        std::uint64_t newCap = (size + effAlign + 0xFFEFu) & ~std::uint64_t{0xFFFFu};
        if (newCap < 0x100000u) {
            newCap = 0x100000u;
        }
        *capSlot = newCap;
        void* oldPtr = *ptrSlot;
        *ptrSlot = nullptr;
        if (oldPtr != nullptr) {
            w57a_SMemFree(oldPtr, kSrc, 0xA8);
        }
        *ptrSlot = w57a_AllocTagged(newCap, 0x0D, kSrc, HashFnv1a32(kSrc), 0x148, 0);
    }

    const std::uintptr_t rawAddr = reinterpret_cast<std::uintptr_t>(*ptrSlot);
    return (rawAddr + effAlign - 1u) & ~(effAlign - 1u);
}

// 0x1403E14A0 (255B) - Allocate graphics memory with aligned fallback for alignments > 16
extern "C" void* render_gx_alloc_aligned_1403e14a0(void* /*unused*/, std::uint64_t size, std::uint64_t align) {
    static const char* kSrc = "Engine/Source/Gx/src/GxApi.cpp";
    const std::uint32_t hash = HashFnv1a32(kSrc);
    if (align > 16u) {
        return render_alloc_aligned_14020b3f0(size, align, 0x0D, kSrc, hash, 0x20C, 0);
    }
    return w57a_AllocTagged(size, 0x0D, kSrc, hash, 0x20E, 0);
}

// 0x14043B0C0 (239B) - Allocate and zero-initialize a D3D12 command queue helper object
extern "C" std::uint8_t* render_d3d12_alloc_helper_14043b0c0(void* /*unused*/, std::uint8_t flag) {
    static const char* kSrc = "Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp";
    std::uint8_t* obj = static_cast<std::uint8_t*>(
        w57a_AllocTagged(0x20, 0x0D, kSrc, HashFnv1a32(kSrc), 0xEA0, 0));
    obj[0] = flag;
    std::memset(obj + 8, 0, 18);
    return obj;
}
