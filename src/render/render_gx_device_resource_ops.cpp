// Engine/Source/Gx/src/Prism/GxDevicePrism.cpp, D3d11/GxDeviceD3d11.cpp, D3d12/GxDeviceD3d12.cpp
// Rebuilt 1-to-1 from 0x14041BF70 (267B), 0x1403F54F0 (267B), 0x140429940 (248B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct GxPrismBufSpec {
    u64 handle;        // +0x00
    u32 byteSize;      // +0x08
    u32 pad0C;
    u8 isDynamic;      // +0x10
};

struct GxPrismBufObj {
    u64 handle;        // +0x00
    u8 isDynamic;      // +0x08
    u8 pad09[7];
    u64 reserved10;    // +0x10
};

struct GxPrismDeviceInfo {
    u8 pad00[0x1C3];
    u8 featureTier;    // +0x1C3
};

struct GxPrismDevice {
    u8 pad00[0x18];
    const GxPrismDeviceInfo* info; // +0x18
    u8 pad20[0x430];
    void* allocator;   // +0x450
};

struct GxPrismAllocDesc {
    u8 kind;           // +0x00
    u8 poolType;       // +0x01
    u8 pad02[2];
    u32 alignedSize;   // +0x04
    u64 handle;        // +0x08
};

struct GxBufCreateDesc {
    u8 usage;          // +0x00
    u8 pool;           // +0x01
    u8 pad02[6];
    u64 size;          // +0x08
    u8 flag;           // +0x10
    u8 pad11[3];
    u32 stride;        // +0x14
};

struct GxIntrusiveNode {
    GxIntrusiveNode* next;
    GxIntrusiveNode* prev;
};

struct GxBufferHeader {
    u64 header00;      // +0x00
    GxIntrusiveNode link; // +0x08
    u64 slot18;        // +0x18
    u64 handleLo;      // +0x20
    u64 handleHi;      // +0x28
};

extern const char g_gx_prism_buf_tag[];          // 0x1426B75E0
extern const char g_gx_prism_err_tag[];          // 0x1426B7850
extern const char g_gx_d3d11_buf_tag[];          // 0x1426B5870
extern const char g_gx_d3d12_buf_tag[];          // 0x1426BAEF0
extern u8 g_gx_buf_list_lock[];                  // 0x142CB8460
extern GxIntrusiveNode g_gx_buf_list_head;       // 0x142B83850
extern u8 g_gx_d3d11_track_buffers;              // 0x142CB3109

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void gx_prism_suballoc_140482da0(void* heap, void* outRes, const GxPrismAllocDesc* desc); // 0x140482DA0
extern "C" void prism_report_err_a_1403e2a60(u64 code, const char* tag); // 0x1403E2A60
extern "C" void* w97ao_prism_buf_ctor_1403ea970(void* mem, std::uint32_t usage, std::uint8_t pool, std::uint64_t size, std::uint8_t flag, std::uint32_t stride); // 0x1403EB570
extern "C" void tact_mutex_lock_1404e0d10(void* cs); // 0x1404E1910
extern "C" void tact_mutex_unlock_1404e0d40(void* cs); // 0x1404E1940
extern "C" bool gx_d3d11_reg_buf_1403f9050(void* dev, void* buf); // 0x1403F9050
extern "C" void gx_d3d12_reg_buf_140431730(void* dev, void* buf); // 0x140431730

static inline u32 render_fnv1a_a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline void gx_register_buffer_node(GxBufferHeader* buf) {
    tact_mutex_lock_1404e0d10(g_gx_buf_list_lock);
    GxIntrusiveNode* node = &buf->link;
    node->prev = g_gx_buf_list_head.prev;
    node->next = &g_gx_buf_list_head;
    g_gx_buf_list_head.prev = node;
    node->prev->next = node;
    tact_mutex_unlock_1404e0d40(g_gx_buf_list_lock);
}

// 0x14041BF70 (267B) — Create Prism GPU buffer wrapper and allocate backing sub-block
bool GxDevicePrism_CreateBuffer(GxPrismDevice* device, const GxPrismBufSpec* spec, void** outBuf) {
    auto* obj = static_cast<GxPrismBufObj*>(w57a_AllocTagged(
        sizeof(GxPrismBufObj), 0xDu, g_gx_prism_buf_tag, render_fnv1a_a(g_gx_prism_buf_tag), 0xBFF, 0u));
    obj->handle = spec->handle;
    obj->isDynamic = spec->isDynamic;
    obj->reserved10 = 0;

    GxPrismAllocDesc desc{};
    desc.kind = 2;
    if (device->info->featureTier >= 2) {
        desc.poolType = 0x0C;
    } else {
        desc.poolType = spec->isDynamic ? 8 : 4;
    }
    desc.alignedSize = spec->byteSize > 0x10000u ? spec->byteSize : 0x10000u;
    desc.handle = spec->handle;

    u64 result = 0;
    gx_prism_suballoc_140482da0(device->allocator, &result, &desc);
    if ((result & 0xFFu) != 0) {
        prism_report_err_a_1403e2a60(result, g_gx_prism_err_tag);
    }
    *outBuf = obj;
    return true;
}

// 0x1403F54F0 (267B) — Create D3D11 GPU buffer object and register it in global tracker
void* GxDeviceD3d11_CreateBuffer(void* device, const GxBufCreateDesc* desc) {
    void* mem = w57a_AllocTagged(
        0x48u, 0xDu, g_gx_d3d11_buf_tag, render_fnv1a_a(g_gx_d3d11_buf_tag), 0x78B, 0u);
    auto* buf = static_cast<GxBufferHeader*>(
        w97ao_prism_buf_ctor_1403ea970(mem, desc->usage, desc->pool, desc->size, desc->flag, desc->stride));
    if (desc->pool != 2) {
        gx_register_buffer_node(buf);
    }
    if (!g_gx_d3d11_track_buffers || !gx_d3d11_reg_buf_1403f9050(device, buf)) {
        buf->handleLo = 0;
        buf->handleHi = 0;
    }
    return buf;
}

// 0x140429940 (248B) — Create D3D12 GPU buffer object and link it into device buffer list
void* GxDeviceD3d12_CreateBuffer(void* device, const GxBufCreateDesc* desc) {
    void* mem = w57a_AllocTagged(
        0x48u, 0xDu, g_gx_d3d12_buf_tag, render_fnv1a_a(g_gx_d3d12_buf_tag), 0xCC8, 0u);
    auto* buf = static_cast<GxBufferHeader*>(
        w97ao_prism_buf_ctor_1403ea970(mem, desc->usage, desc->pool, desc->size, desc->flag, desc->stride));
    if (desc->pool != 2) {
        gx_register_buffer_node(buf);
    }
    if (desc->pool == 0) {
        gx_d3d12_reg_buf_140431730(device, buf);
    }
    return buf;
}

} // namespace wow
