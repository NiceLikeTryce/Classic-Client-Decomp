// Engine/Source/Gx/src/GxApi.cpp, D3d11/GxDeviceD3d11.cpp, Prism/GxDevicePrism.cpp,
// D3d12/GxDeviceD3d12.cpp
// Rebuilt 1-to-1 from 0x1403E1550 (200B), 0x1403FCED0 (208B),
// 0x140410F80 (199B), 0x140411050 (199B), 0x14042AD70 (205B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct GxPrismTexEntry {
    u32 format;        // +0x00
    u32 pad04;
    u64 handleA;       // +0x08
    u64 handleB;       // +0x10
    u32 mipCount;      // +0x18
    u16 sliceCount;    // +0x1C
    u16 pad1E;
    u32 flags20;       // +0x20
    u16 state24;       // +0x24
    u16 pad26;
};

struct GxD3d11QueryObj {
    void* owner;       // +0x00
    u32 status;        // +0x08
    u32 pad0C;
    u64 slots[7];      // +0x10..0x47
    u16 tailFlags;     // +0x48
    u16 pad4A[3];
};

struct GxD3d12DescObj {
    u32 format;        // +0x00
    u32 pad04;
    u64 slots[4];      // +0x08..0x27
    u16 state28;       // +0x28
    u16 pad2A;
    u32 flags2C;       // +0x2C
    u16 initFlags;     // +0x30
    u16 pad32[3];
};

extern const char g_gx_api_alloc_tag[];       // 0x1426B1320
extern const char g_gx_d3d11_buf_tag[];       // 0x1426B5870
extern const char g_gx_prism_buf_tag[];       // 0x1426B75E0
extern const char g_gx_d3d12_buf_tag[];       // 0x1426BAEF0
extern u8 g_gx_d3d11_track_buffers;           // 0x142CB3109

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void* gx_mem_realloc_aligned_14020b7e0(void* ptr, void* old, u64 size, u32 tag, const char* file, u32 hash, i32 line, i32 zero); // 0x14020B7E0
extern "C" void* gx_mem_realloc_small_14020bf10(void* ptr, void* old, u32 tag, const char* file, u32 hash, i32 line, i32 zero); // 0x14020BF10
extern "C" void gx_d3d11_init_query_1403fabf0(void* dev, void* desc, void* obj); // 0x1403FABF0
extern "C" void gx_prism_init_tex_a_1404166e0(void* dev, u32 fmt, u32 flags, void* obj); // 0x1404166E0
extern "C" void gx_prism_init_tex_b_140416930(void* dev, u32 fmt, u32 flags, void* obj); // 0x140416930
extern "C" void gx_d3d12_reg_query_140432080(void* dev, void* obj); // 0x140432080

static inline u32 render_fnv1a_b(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline GxPrismTexEntry* gx_prism_alloc_tex_entry(const char* tag, u32 fmt) {
    auto* obj = static_cast<GxPrismTexEntry*>(w57a_AllocTagged(
        sizeof(GxPrismTexEntry), 0xDu, tag, render_fnv1a_b(tag), 0x9CE, 0u));
    *obj = {};
    obj->format = fmt;
    return obj;
}

// 0x1403E1550 (200B) — Allocate or resize small vs aligned Gx API scratch buffer
void* GxApi_ReallocTagged(void*, void* ptr, void* oldSize, u64 newSize) {
    u32 hash = render_fnv1a_b(g_gx_api_alloc_tag);
    if (newSize > 0x10u) {
        return gx_mem_realloc_aligned_14020b7e0(ptr, oldSize, newSize, 0xDu, g_gx_api_alloc_tag, hash, 0x213, 0);
    }
    return gx_mem_realloc_small_14020bf10(ptr, oldSize, 0xDu, g_gx_api_alloc_tag, hash, 0x215, 0);
}

// 0x1403FCED0 (208B) — Allocate and initialize D3D11 GPU query/resource wrapper
GxD3d11QueryObj* GxDeviceD3d11_CreateQueryObj(void* dev, void* desc, void* owner) {
    auto* obj = static_cast<GxD3d11QueryObj*>(w57a_AllocTagged(
        sizeof(GxD3d11QueryObj), 0xDu, g_gx_d3d11_buf_tag, render_fnv1a_b(g_gx_d3d11_buf_tag), 0xA64, 0u));
    *obj = {};
    obj->owner = owner;
    gx_d3d11_init_query_1403fabf0(dev, desc, obj);
    return obj;
}

// 0x140410F80 (199B) — Allocate and initialize Prism texture view A
GxPrismTexEntry* GxDevicePrism_CreateTexA(void* dev, u32 fmt, u16 flags) {
    GxPrismTexEntry* obj = gx_prism_alloc_tex_entry(g_gx_prism_buf_tag, fmt);
    gx_prism_init_tex_a_1404166e0(dev, fmt, static_cast<u32>(flags), obj);
    return obj;
}

// 0x140411050 (199B) — Allocate and initialize Prism texture view B
GxPrismTexEntry* GxDevicePrism_CreateTexB(void* dev, u32 fmt, u16 flags) {
    GxPrismTexEntry* obj = gx_prism_alloc_tex_entry(g_gx_prism_buf_tag, fmt);
    gx_prism_init_tex_b_140416930(dev, fmt, static_cast<u32>(flags), obj);
    return obj;
}

// 0x14042AD70 (205B) — Allocate and optionally register D3D12 texture/query descriptor
GxD3d12DescObj* GxDeviceD3d12_CreateDescObj(void* dev, u32 fmt, u16 flags) {
    auto* obj = static_cast<GxD3d12DescObj*>(w57a_AllocTagged(
        sizeof(GxD3d12DescObj), 0xDu, g_gx_d3d12_buf_tag, render_fnv1a_b(g_gx_d3d12_buf_tag), 0x103A, 0u));
    *obj = {};
    obj->format = fmt;
    obj->initFlags = flags;
    if (g_gx_d3d11_track_buffers) {
        gx_d3d12_reg_query_140432080(dev, obj);
    }
    return obj;
}

} // namespace wow
