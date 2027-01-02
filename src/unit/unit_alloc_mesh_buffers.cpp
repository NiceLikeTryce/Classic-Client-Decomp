#include "wow/unit.h"

#include <cstdint>

extern "C" {
void* sub_1403E4BD0(const void* desc); // 0x1403E4BD0
void* g_unitGfxDevice_142CB24C0; // 0x142CB24C0
}

namespace {

struct BufferDesc {
    uint8_t kind;    // +0x00
    uint8_t pad01[0x03];
    uint32_t count;  // +0x04
    uint8_t mode;    // +0x08
    uint8_t pad09[0x03];
    uint32_t stride; // +0x0C
    uint8_t flag;    // +0x10
};

struct GfxDevice {
    using BindFn = void (*)(GfxDevice*, void*, uint32_t);
    uintptr_t* vtbl; // +0x00
};

struct MeshHeader {
    const uint32_t* countPtr; // +0x00
};

struct UnitBufferSet {
    uint8_t pad00[0x3A8];
    MeshHeader* header; // +0x3A8
    uint8_t pad3B0[0x48];
    void* indexBuf; // +0x3F8
    uint64_t pad400;
    void* vertexBufA; // +0x408
    void* vertexBufB; // +0x410
    void* vertexBufC; // +0x418
};

} // namespace

// 0x14149EE70 (231B) - unit_alloc_mesh_buffers
void unit_alloc_mesh_buffers(UnitBufferSet* set) {
    uint32_t vertexCount = *set->header->countPtr;

    BufferDesc desc = {};
    desc.kind = 0x16u;
    desc.count = 7u;
    desc.mode = 0u;
    desc.stride = 0u;
    desc.flag = 1u;
    set->indexBuf = sub_1403E4BD0(&desc);

    desc.kind = 0u;
    desc.count = vertexCount;
    desc.mode = 1u;
    desc.stride = 0x20u;
    desc.flag = 0u;
    set->vertexBufA = sub_1403E4BD0(&desc);

    desc.stride = 4u;
    set->vertexBufB = sub_1403E4BD0(&desc);

    desc.stride = 4u;
    set->vertexBufC = sub_1403E4BD0(&desc);

    auto* dev = static_cast<GfxDevice*>(g_unitGfxDevice_142CB24C0);
    reinterpret_cast<GfxDevice::BindFn>(dev->vtbl[0xD8 / 8])(dev, set->indexBuf, 0u);
}
