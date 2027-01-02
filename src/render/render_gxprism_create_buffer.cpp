// Engine/Source/Gx/src/Prism/GxDevicePrism.cpp
// Rebuilt 1-to-1 from 0x140418F80 (515B)

#include "wow/render.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>

namespace wow {

struct PrismBufSpec {
    u8 format;     // +0x00
    u8 pad01[0x03];
    u32 count;     // +0x04
    u8 hasStride;  // +0x08
    u8 pad09[0x03];
    u32 stride;    // +0x0C
    u8 isRw;       // +0x10
};

struct PrismBufObj {
    i32 idA;          // +0x00
    i32 idB;          // +0x04
    u8 pad08[0x08];
    void* resource;   // +0x10
    i32 state;        // +0x18
    u8 flag1C;        // +0x1C
    u8 pad1D[0x03];
    void* srvHandle;  // +0x20
    void* uavHandle;  // +0x28
    u32 byteSize;     // +0x30
    u32 pad34;
};
static_assert(sizeof(PrismBufObj) == 0x38, "PrismBufObj size mismatch");

struct PrismDevState {
    u8 pad00[0x09];
    u8 okFlag;          // +0x09
    u8 pad0A[0x436];
    volatile LONG nextId; // +0x440
    u8 pad444[0x0C];
    void* backend;      // +0x450
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w53a_GxLogError(const char* fmt, ...); // 0x1403ED790
std::int32_t w97z_fmt_stride_1403f82a0(std::uint8_t fmt); // 0x1403F8EA0
const u8* prism_create_buffer_140481a30(void* backend, void* outErr, const void* desc, u8 heapKind, void** outRes); // 0x140481A30
const u8* prism_create_srv_140481d10(void* backend, void* outErr, const void* viewDesc, void** outView); // 0x140481D10
const u8* prism_create_uav_140483910(void* backend, void* outErr, const void* viewDesc, void** outView); // 0x140483910
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
}

static const char* kPrismFile = "GxDevicePrism.cpp";
static u8 g_prismGlobalLock[8];
static PrismDevState* g_prismActiveDev = nullptr;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x140418F80 (515B) - GxPrismCreateBuffer_140418F80
PrismBufObj* GxPrismCreateBuffer_140418F80(PrismDevState* dev, const PrismBufSpec* spec) {
    const i32 id = InterlockedExchangeAdd(&dev->nextId, 1);
    PrismBufObj* obj = static_cast<PrismBufObj*>(
        w57a_AllocTagged(sizeof(PrismBufObj), 0x0Du, kPrismFile, HashTag(kPrismFile), 0x8B4, 0));
    *obj = {};
    obj->idA = id;
    obj->idB = id;
    obj->state = -1;

    const u32 elemStride = spec->hasStride
        ? spec->stride
        : static_cast<u32>(w97z_fmt_stride_1403f82a0(spec->format));
    const u32 alignedBytes = (elemStride * spec->count + 7u) & ~7u;
    obj->byteSize = alignedBytes;

    struct PrismBufDesc {
        u8 kind;
        u8 pad01[3];
        u32 usage;
        u32 bind;
        u32 size;
        u32 stride;
    } desc = {};
    desc.kind = 2;
    desc.usage = spec->hasStride ? 0x620u : 0x640u;
    if (spec->isRw) {
        desc.usage = spec->hasStride ? 0x628u : 0x648u;
    }
    desc.size = alignedBytes;
    desc.stride = spec->hasStride ? spec->stride : 0u;

    u8 errBuf[8] = {};
    const u8* err = prism_create_buffer_140481a30(dev->backend, errBuf, &desc, 0x0Au, &obj->resource);
    if (*err != 0) {
        w53a_GxLogError("Prism buffer creation failed");
        dev->okFlag = 0;
        return obj;
    }

    dx12_desc_lock_1404e1320(g_prismGlobalLock);
    dx12_desc_unlock_1404e1360(g_prismGlobalLock);

    struct PrismViewDesc {
        void* resource;
        u8 viewType;
        u8 pad09[3];
        u32 offset;
        u32 count;
        u8 fmt;
        u8 pad15[3];
    } viewDesc = {};
    viewDesc.resource = obj->resource;
    viewDesc.count = spec->count;
    viewDesc.offset = 0;
    if (spec->hasStride) {
        viewDesc.viewType = 1;
        viewDesc.fmt = 0x88;
    } else {
        viewDesc.viewType = 2;
        viewDesc.fmt = 0x17;
    }

    u8 viewErr1[8] = {};
    u8 viewErr2[8] = {};
    const u8* srvErr = prism_create_srv_140481d10(dev->backend, viewErr1, &viewDesc, &obj->srvHandle);
    if (*srvErr != 0 || *prism_create_uav_140483910(dev->backend, viewErr2, &viewDesc, &obj->uavHandle) != 0) {
        w53a_GxLogError("Prism buffer view creation failed");
        if (g_prismActiveDev) {
            g_prismActiveDev->okFlag = 0;
        }
    }

    return obj;
}

} // namespace wow
