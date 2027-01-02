// Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp
// Rebuilt 1-to-1 from 0x14043B710 (1,181B)

#include "wow/render.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>

namespace wow {

struct D3d12BufSpec {
    u8 format;      // +0x00
    u8 pad01[0x03];
    u32 count;      // +0x04
    u8 hasStride;   // +0x08
    u8 pad09[0x03];
    u32 stride;     // +0x0C
};

struct D3d12LinkNode {
    D3d12LinkNode* next;
    D3d12LinkNode* prev;
};

struct D3d12ResNode {
    u32 state;             // +0x00
    u32 pad04;
    void* resource;        // +0x08
    u64 byteSize;          // +0x10
    u64 pad18[3];
    D3d12LinkNode link;    // +0x30
};

struct D3d12BufObj {
    i32 idA;               // +0x00
    i32 idB;               // +0x04
    u8 pad08[0x04];
    u8 format;             // +0x0C
    u8 pad0D[0x03];
    u32 stride;            // +0x10
    u8 pad14[0x04];
    void* resource;        // +0x18
    D3d12ResNode* resNode; // +0x20
    u32 bindFlag;          // +0x28
    u32 pad2C;
    u64 gpuAddr;           // +0x30
    D3d12ResNode resBody;  // +0x38
    u64 srvHandle;         // +0x78
    u64 uavHandle;         // +0x80
};

struct D3d12ComVtbl {
    u64 pad00;
    void (*addRef)(void* self);   // +0x08
    void (*release)(void* self);  // +0x10
    u64 pad18[8];
    u64 (*getGpuAddr)(void* self);// +0x58
    u64 pad60[6];
    void (*createSrv)(void* self, void* res, const void* desc, u64 handle); // +0x90
    void (*createUav)(void* self, void* res, void* ctr, const void* desc, u64 handle); // +0x98
    u64 padA0[5];
    void (*getAllocInfo)(void* self, u64* out, u32 a, u32 b, const void* desc); // +0xC8
    u64 padD0;
    i32 (*createCommitted)(void* self, const void* heap, u32 heapFlags, const void* desc, u32 initState, const void* clear, const void* iid, void** out); // +0xD8
    u64 padE0[7];
    void (*makeResident)(void* self, u32 count, void** objs); // +0x118
};

struct D3d12ComObj {
    const D3d12ComVtbl* vtbl;
};

struct D3d12ResQueue {
    D3d12LinkNode list0;
    D3d12LinkNode list1;
    u32 count0;
    u32 count1;
    u64 bytes0;
};

struct D3d12DevState {
    u8 pad00[0x440];
    volatile LONG nextId;        // +0x440
    u8 pad444[0x7C];
    D3d12ComObj* device;         // +0x4C0
    u8 pad4C8[0x220];
    D3d12ComObj* residencyMgr;   // +0x6E8
    u8 pad6F0[0x20];
    D3d12ResQueue resQueue;      // +0x710
    CRITICAL_SECTION resLock;    // +0x740
    u8 pad768[0x28];
    u8 isResidentEnabled;        // +0x790
    u8 pad791[0x57F];
    u8 descPool[0xE8];           // +0xD10
    u8 stateMap[0x100];          // +0xDF8
    u8 padEF8[0x3754];
    volatile LONG totalBytes;    // +0x464C
    u8 pad4650[0x18];
    i32 bufferCount;             // +0x4668
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
std::int32_t w97z_fmt_stride_1403f82a0(std::uint8_t fmt); // 0x1403F8EA0
i32* d3d12_state_map_get_140428720(void* map, void** key); // 0x140428720
bool dx12_alloc_srv_140430a70(void* pool, std::uint64_t* out); // 0x140431670
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
}

static const char* kD3d12File = "GxDeviceD3d12.cpp";
static u8 g_dx12GlobalLock[8];

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static void ListPushFront(D3d12LinkNode* head, D3d12LinkNode* node) {
    node->prev = head;
    node->next = head->next;
    head->next->prev = node;
    head->next = node;
}

// 0x14043B710 (1181B) - GxD3d12CreateBuffer_14043B710
D3d12BufObj* GxD3d12CreateBuffer_14043B710(D3d12DevState* dev, const D3d12BufSpec* spec) {
    D3d12BufObj* obj = static_cast<D3d12BufObj*>(
        w57a_AllocTagged(0x88u, 0x0Du, kD3d12File, HashTag(kD3d12File), 0xD86, 0));
    *obj = {};
    obj->idB = InterlockedExchangeAdd(&dev->nextId, 1);
    obj->idA = InterlockedExchangeAdd(&dev->nextId, 1);
    obj->resNode = &obj->resBody;

    const u32 elemStride = spec->hasStride ? spec->stride : static_cast<u32>(w97z_fmt_stride_1403f82a0(spec->format));
    const u64 byteSize = static_cast<u64>(elemStride) * spec->count;

    struct ResDesc {
        u32 dimension;
        u64 alignment;
        u64 width;
        u32 height;
        u16 depthOrArray;
        u16 mipLevels;
        u32 format;
        u32 sampleCount;
        u32 sampleQuality;
        u32 layout;
        u32 flags;
    } resDesc = {};
    resDesc.dimension = 1;
    resDesc.width = byteSize;
    resDesc.height = 1;
    resDesc.depthOrArray = 1;
    resDesc.mipLevels = 1;
    resDesc.sampleCount = 1;
    resDesc.layout = 1;
    resDesc.flags = 4;

    u64 allocInfo[2] = {};
    dev->device->vtbl->getAllocInfo(dev->device, allocInfo, 0, 1, &resDesc);

    struct HeapProps {
        u32 type;
        u32 cpuPage;
        u32 memPool;
        u32 creationMask;
        u32 visibleMask;
    } heapProps = { 1, 0, 0, 1, 1 };

    void* created = nullptr;
    const i32 hr = dev->device->vtbl->createCommitted(
        dev->device, &heapProps, 0, &resDesc, 8u, nullptr, nullptr, &created);
    if (hr < 0) {
        gx_hr_error_1403ef760(dev, static_cast<u32>(hr), "CreateCommittedResource failed");
        if (obj->resource) {
            D3d12ComObj* prev = static_cast<D3d12ComObj*>(obj->resource);
            obj->resource = nullptr;
            prev->vtbl->release(prev);
        }
        obj->srvHandle = 0;
        obj->uavHandle = 0;
        return obj;
    }

    obj->format = spec->format;
    obj->stride = spec->stride;

    D3d12ComObj* newCom = static_cast<D3d12ComObj*>(created);
    if (obj->resource != created) {
        if (newCom) newCom->vtbl->addRef(newCom);
        D3d12ComObj* oldCom = static_cast<D3d12ComObj*>(obj->resource);
        obj->resource = created;
        if (oldCom) oldCom->vtbl->release(oldCom);
    }

    obj->resBody.byteSize = allocInfo[0];
    obj->resBody.resource = created;
    InterlockedExchangeAdd(&dev->totalBytes, static_cast<LONG>(allocInfo[0]));
    ++dev->bufferCount;

    dx12_desc_lock_1404e1320(g_dx12GlobalLock);
    EnterCriticalSection(&dev->resLock);
    if (dev->isResidentEnabled) {
        obj->resBody.state = 1;
        void* resPtr = obj->resBody.resource;
        dev->residencyMgr->vtbl->makeResident(dev->residencyMgr, 1, &resPtr);
    }
    if (obj->resBody.state == 0) {
        ListPushFront(&dev->resQueue.list0, &obj->resBody.link);
        ++dev->resQueue.count0;
        dev->resQueue.bytes0 += obj->resBody.byteSize;
    } else {
        ListPushFront(&dev->resQueue.list1, &obj->resBody.link);
        ++dev->resQueue.count1;
    }
    LeaveCriticalSection(&dev->resLock);

    void* keyPtr = &obj->resource;
    *d3d12_state_map_get_140428720(dev->stateMap, &keyPtr) = 8;
    dx12_desc_unlock_1404e1360(g_dx12GlobalLock);

    obj->bindFlag = 0;
    obj->gpuAddr = newCom->vtbl->getGpuAddr(newCom);

    if (obj->resource && dx12_alloc_srv_140430a70(dev->descPool, &obj->srvHandle)) {
        struct SrvDesc {
            u32 format;
            u32 viewDim;
            u32 shaderComp;
            u64 firstElem;
            u32 numElems;
            u32 structStride;
            u32 flags;
        } srvDesc = {};
        srvDesc.viewDim = 1;
        srvDesc.shaderComp = 0x1688;
        srvDesc.numElems = spec->count;
        if (spec->hasStride) srvDesc.structStride = spec->stride;
        dev->device->vtbl->createSrv(dev->device, obj->resource, &srvDesc, obj->srvHandle);
    } else {
        obj->srvHandle = 0;
    }

    if (obj->resource && dx12_alloc_srv_140430a70(dev->descPool, &obj->uavHandle)) {
        struct UavDesc {
            u32 format;
            u32 viewDim;
            u64 firstElem;
            u32 numElems;
            u32 structStride;
            u64 counterOffset;
            u32 flags;
        } uavDesc = {};
        uavDesc.viewDim = 1;
        uavDesc.numElems = spec->count;
        if (spec->hasStride) uavDesc.structStride = spec->stride;
        dev->device->vtbl->createUav(dev->device, obj->resource, nullptr, &uavDesc, obj->uavHandle);
    } else {
        obj->uavHandle = 0;
    }

    return obj;
}

} // namespace wow
