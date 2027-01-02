#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Plane4f {
    float x;
    float y;
    float z;
    float d;
};

struct TileBounds {
    std::int32_t min_row;
    std::int32_t min_col;
    std::int32_t max_row;
    std::int32_t max_col;
};

struct TileMeshData {
    std::uint8_t pad00[0x318];
    const std::uint8_t* cell_flags;
    std::uint8_t pad320[0x28];
    void* material;
    std::uint8_t pad350[0x08];
    std::uint16_t stride_verts;
    std::uint8_t pad35A[0x06];
    std::int32_t grid_width;
    std::int32_t grid_height;
    std::uint8_t pad368[0x18];
    std::uint32_t enabled;
};

struct TileTriCache {
    std::uint8_t pad00[0x160];
    std::uint32_t indices[16];
    void* material;
};

struct TilePlaneList {
    std::uint8_t pad00[0x08];
    std::uint8_t inner[1];
};

static_assert(offsetof(TileMeshData, cell_flags) == 0x318);
static_assert(offsetof(TileMeshData, material) == 0x348);
static_assert(offsetof(TileMeshData, stride_verts) == 0x358);
static_assert(offsetof(TileMeshData, grid_width) == 0x360);
static_assert(offsetof(TileMeshData, grid_height) == 0x364);
static_assert(offsetof(TileMeshData, enabled) == 0x380);
static_assert(offsetof(TileTriCache, indices) == 0x160);
static_assert(offsetof(TileTriCache, material) == 0x1A0);

inline float fast_rsqrt(float x) {
    float out = 0.0f;
    _mm_store_ss(&out, _mm_rsqrt_ss(_mm_set_ss(x)));
    return out;
}

inline Plane4f compute_tri_plane(const Vec3f v[3]) {
    const float ux = v[1].x - v[0].x;
    const float uy = v[1].y - v[0].y;
    const float uz = v[1].z - v[0].z;
    const float wx = v[2].x - v[0].x;
    const float wy = v[2].y - v[0].y;
    const float wz = v[2].z - v[0].z;
    const float nx = uy * wz - uz * wy;
    const float ny = uz * wx - ux * wz;
    const float nz = ux * wy - uy * wx;
    const float inv_len = fast_rsqrt(nx * nx + ny * ny + nz * nz);
    Plane4f p;
    p.x = nx * inv_len;
    p.y = ny * inv_len;
    p.z = nz * inv_len;
    p.d = -(p.x * v[0].x + p.y * v[0].y + p.z * v[0].z);
    return p;
}

} // namespace

extern "C" {

extern bool sub_141B246F0(TileMeshData* mesh); // 0x141b246f0
extern bool sub_141B21EE0(TileMeshData* mesh, const void* box, TileBounds* out_bounds); // 0x141b21ee0
extern void sub_1415A6BB0(Plane4f* out_plane, float angle); // 0x1415a6bb0
extern bool sub_141B23360(TileTriCache* cache, const std::uint16_t tri_idx[3], Vec3f out_verts[3]); // 0x141b23360
extern void sub_141B1CAF0(void* list, std::int32_t flag, const Plane4f* plane); // 0x141b1caf0

// 0x141b21920 (1214B) - ui_collect_tile_tri_planes
bool ui_collect_tile_tri_planes(TileMeshData* mesh, const void* box, TileTriCache* cache, std::uint32_t flags, TilePlaneList* out_list) {
    if (mesh->enabled == 0 || mesh->grid_width == 0 || mesh->grid_height == 0) {
        return false;
    }
    if ((flags & 0x30000U) == 0x10000U && !sub_141B246F0(mesh)) {
        return false;
    }

    TileBounds bounds{};
    if (!sub_141B21EE0(mesh, box, &bounds)) {
        return false;
    }

    const std::uint8_t* row = mesh->cell_flags + (bounds.min_row * mesh->grid_width);
    cache->material = mesh->material;
    if (mesh->material != nullptr) {
        for (int i = 0; i < 16; ++i) {
            cache->indices[i] = 0xFFFFFFFFU;
        }
    }

    Plane4f plane{ 0.0f, 0.0f, 1.0f, 0.0f };
    sub_1415A6BB0(&plane, 0.0f);

    for (std::int32_t r = bounds.min_row; r <= bounds.max_row; ++r) {
        for (std::int32_t c = bounds.min_col; c <= bounds.max_col; ++c) {
            if ((row[c] & 0x0FU) == 0x0FU) {
                continue;
            }
            const std::uint16_t v_base = static_cast<std::uint16_t>(static_cast<std::uint16_t>(r) * mesh->stride_verts + static_cast<std::uint16_t>(c));
            const std::uint16_t v_next = static_cast<std::uint16_t>(v_base + mesh->stride_verts);

            Vec3f tri[3]{};
            const std::uint16_t idx0[3] = { v_base, static_cast<std::uint16_t>(v_next + 1), v_next };
            if (sub_141B23360(cache, idx0, tri)) {
                plane = compute_tri_plane(tri);
                sub_141B1CAF0(out_list->inner, 1, &plane);
            } else {
                const std::uint16_t idx1[3] = { v_base, static_cast<std::uint16_t>(v_base + 1), static_cast<std::uint16_t>(v_next + 1) };
                if (sub_141B23360(cache, idx1, tri)) {
                    plane = compute_tri_plane(tri);
                    sub_141B1CAF0(out_list->inner, 1, &plane);
                }
            }
        }
        row += mesh->grid_width;
    }
    return true;
}

} // extern "C"
