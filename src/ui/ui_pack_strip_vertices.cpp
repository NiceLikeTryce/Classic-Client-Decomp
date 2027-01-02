#include "wow/ui.h"

#include <cstdint>

extern "C" void* g_gfx_device_141CB21C0; // 0x141CB21C0

// ui 0x141A9C900 (781B): lock a GPU vertex buffer, pack 36-byte source entries into 48-byte vertices, and unlock.
namespace {

struct SrcVert36 {
    float pos[3];
    float normal[3];
    float uv[2];
    float extra;
};
static_assert(sizeof(SrcVert36) == 36, "SrcVert36 size mismatch");

struct DstVert48 {
    float pos[3];
    float normal[3];
    float uv[2];
    float param_40;
    float extra;
    float param_48;
    float param_4c;
};
static_assert(sizeof(DstVert48) == 48, "DstVert48 size mismatch");

struct Params {
    std::uint8_t pad00[0x40];
    float p40;
    float pad44;
    float p48;
    float p4c;
};

struct VertexBatch {
    std::uint8_t pad00[0x14];
    SrcVert36 verts[1];
};

using LockFn = DstVert48*(__fastcall*)(void* dev, void* buf);
using UnlockFn = void(__fastcall*)(void* dev, void* buf, std::uint32_t flags);

} // namespace

// 0x141A9C900 (781B) - ui_pack_strip_vertices
extern "C" void ui_pack_strip_vertices_141A9C900(const void* params_raw, const void* batch_raw) {
    const auto* params = reinterpret_cast<const Params*>(params_raw);
    const auto* batch = reinterpret_cast<const std::uint8_t*>(batch_raw);
    void* buf = *reinterpret_cast<void* const*>(batch + 0x36030);
    void* dev = g_gfx_device_141CB21C0;
    auto** vtbl = *reinterpret_cast<void***>(dev);
    auto lock_fn = reinterpret_cast<LockFn>(vtbl[0x170 / 8]);
    DstVert48* dst = lock_fn(dev, buf);

    const std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(batch + 0x36014);
    const auto* src = reinterpret_cast<const SrcVert36*>(batch + 0x14);
    for (std::uint32_t i = 0; i < count; ++i) {
        dst[i].pos[0] = src[i].pos[0];
        dst[i].pos[1] = src[i].pos[1];
        dst[i].pos[2] = src[i].pos[2];
        dst[i].normal[0] = src[i].normal[0];
        dst[i].normal[1] = src[i].normal[1];
        dst[i].normal[2] = src[i].normal[2];
        dst[i].uv[0] = src[i].uv[0];
        dst[i].uv[1] = src[i].uv[1];
        dst[i].param_40 = params->p40;
        dst[i].extra = src[i].extra;
        dst[i].param_48 = params->p48;
        dst[i].param_4c = params->p4c;
    }

    dev = g_gfx_device_141CB21C0;
    buf = *reinterpret_cast<void* const*>(batch + 0x36030);
    vtbl = *reinterpret_cast<void***>(dev);
    auto unlock_fn = reinterpret_cast<UnlockFn>(vtbl[0x178 / 8]);
    unlock_fn(dev, buf, 0);
}
