#include "wow/sound.h"

#include <cstdint>

// sound 0x14150E880 (658B): transform position+normal vertices by a 4x4 matrix palette and copy UVs.
namespace {

struct OutVert32 {
    float pos[3];
    float normal[3];
    float uv[2];
};
static_assert(sizeof(OutVert32) == 32, "OutVert32 size mismatch");

struct SrcVert48 {
    float pos[3];
    std::uint32_t pad0C;
    std::uint8_t bone_idx;
    std::uint8_t pad11[3];
    float normal[3];
    std::uint8_t pad20[0x30 - 0x20];
};
static_assert(sizeof(SrcVert48) == 48, "SrcVert48 size mismatch");

} // namespace

// 0x14150E880 (658B) - sound_transform_indexed_vertices
extern "C" void sound_transform_indexed_vertices_14150E880(
    void* dst_raw,
    const std::uint8_t* src_raw,
    std::uint32_t count,
    const float* matrices,
    std::uint32_t uv_set) {
    if (count == 0) {
        return;
    }
    auto* dst = reinterpret_cast<OutVert32*>(dst_raw);
    const std::uint8_t* src = src_raw;
    const std::size_t uv_byte_off = 0x20U + static_cast<std::size_t>(uv_set) * 8U;

    for (std::uint32_t i = 0; i < count; ++i) {
        const auto* v = reinterpret_cast<const SrcVert48*>(src);
        const float* m = matrices + static_cast<std::size_t>(v->bone_idx) * 16U;

        const float px = v->pos[0];
        const float py = v->pos[1];
        const float pz = v->pos[2];
        const float nx = v->normal[0];
        const float ny = v->normal[1];
        const float nz = v->normal[2];

        dst[i].pos[0] = px * m[0] + py * m[4] + (pz * m[8] + m[12]);
        dst[i].pos[1] = px * m[1] + py * m[5] + (pz * m[9] + m[13]);
        dst[i].pos[2] = px * m[2] + py * m[6] + (pz * m[10] + m[14]);

        dst[i].normal[0] = nx * m[0] + ny * m[4] + nz * m[8];
        dst[i].normal[1] = nx * m[1] + ny * m[5] + nz * m[9];
        dst[i].normal[2] = nx * m[2] + ny * m[6] + nz * m[10];

        const auto* uv = reinterpret_cast<const std::uint32_t*>(src + uv_byte_off);
        std::uint32_t* out_uv = reinterpret_cast<std::uint32_t*>(dst[i].uv);
        out_uv[0] = uv[0];
        out_uv[1] = uv[1];
        src += 0x30U;
    }
}
