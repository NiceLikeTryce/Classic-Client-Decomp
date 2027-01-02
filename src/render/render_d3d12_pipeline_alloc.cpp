// Clean Tier 2 render reconstruction: GxDeviceD3d12 pipeline object creation.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct D3d12PipelineDesc {
    u64 key;
    u32 flags08;
    u32 kindFlag;
    u8 subFlag;
};

struct D3d12PipelineObj {
    u64 key;
    u32 state08;
    u32 flags0C;
    u8 kind;
    u8 subFlag;
    u8 pad12[0x06];
    void* ptr18;
    u8* dataPtrA;
    u64 lenA;
    u64 capTaggedA;
    u8 inlineBufA[0x5B8];
    void* ptr5F0;
    u8* dataPtrB;
    u64 lenB;
    u64 capTaggedB;
    u8 inlineBufB[0x18];
    u32 tail628;
    u32 typeTag62C;
};
static_assert(offsetof(D3d12PipelineObj, dataPtrA) == 0x20, "dataPtrA");
static_assert(offsetof(D3d12PipelineObj, capTaggedA) == 0x30, "capTaggedA");
static_assert(offsetof(D3d12PipelineObj, inlineBufA) == 0x38, "inlineBufA");
static_assert(offsetof(D3d12PipelineObj, dataPtrB) == 0x5F8, "dataPtrB");
static_assert(offsetof(D3d12PipelineObj, capTaggedB) == 0x608, "capTaggedB");
static_assert(offsetof(D3d12PipelineObj, typeTag62C) == 0x62C, "typeTag62C");
static_assert(sizeof(D3d12PipelineObj) == 0x630, "D3d12PipelineObj");

struct D3d12DeviceVtbl;

struct D3d12Device {
    D3d12DeviceVtbl* vtable;
    u8 pad08[0xD88];
    u8 registry[0x10];
};
static_assert(offsetof(D3d12Device, registry) == 0xD90, "registry");

struct D3d12DeviceVtbl {
    void* slots[0x2B0 / 8];
    bool (*CreateBackendPipeline)(D3d12Device* dev, D3d12PipelineObj* obj, const D3d12PipelineDesc* desc);
};

extern u8 g_d3d12DeviceReady;
extern const char g_d3d12DeviceSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

extern "C" void D3d12RegisterPipeline(void* registry, D3d12PipelineObj** objPtr); // 0x1404464B0
extern "C" void D3d12DestroyPipeline(D3d12Device* dev, D3d12PipelineObj* obj); // 0x14043EB90

static inline u32 HashD3d12SourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14043EA40 (326B)
D3d12PipelineObj* CreateD3d12PipelineObject(D3d12Device* dev, const D3d12PipelineDesc* desc) {
    if (g_d3d12DeviceReady == 0) {
        return nullptr;
    }

    const u32 tagHash = HashD3d12SourceFnv1a(g_d3d12DeviceSourceFile);
    auto* obj = static_cast<D3d12PipelineObj*>(w57a_AllocTagged(
        sizeof(D3d12PipelineObj), 0xDu, g_d3d12DeviceSourceFile, 0xC0Cu, tagHash, 0u));

    obj->key = desc->key;
    obj->state08 = 0;
    obj->flags0C = desc->flags08;
    obj->kind = (desc->kindFlag == 0) ? 2u : 0x13u;
    obj->subFlag = desc->subFlag;
    obj->ptr18 = nullptr;
    obj->dataPtrA = obj->inlineBufA;
    obj->lenA = 0;
    obj->capTaggedA = 0x8000000000000003ull;
    obj->ptr5F0 = nullptr;
    obj->dataPtrB = obj->inlineBufB;
    obj->lenB = 0;
    obj->capTaggedB = 0x8000000000000003ull;
    obj->tail628 = 0;
    obj->typeTag62C = 0x57u;

    D3d12PipelineObj* handle = obj;
    D3d12RegisterPipeline(dev->registry, &handle);
    if (!dev->vtable->CreateBackendPipeline(dev, handle, desc)) {
        D3d12DestroyPipeline(dev, handle);
        return nullptr;
    }
    return handle;
}
