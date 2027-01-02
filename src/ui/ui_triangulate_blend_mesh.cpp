#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct BlendMeshVertex {
    Vec3f pos;
    std::uint8_t pad0C[0x30];
    float alpha;
};

struct BlendMeshPoly {
    std::uint32_t vert_count;
    BlendMeshVertex verts[32];
};

struct BlendMeshTri {
    std::uint8_t raw[0xC0];
};

struct BlendMeshTriArray {
    std::uint32_t count;
    std::uint32_t pad04;
    BlendMeshTri* data;
    std::uint32_t capacity;
};

struct TerrainBlendMesh {
    std::uint8_t pad00[0x60];
    std::uint32_t poly_count;
    std::uint32_t pad64;
    BlendMeshPoly* polys;
    std::uint32_t poly_cap;
    std::uint8_t pad74[0x0C];
    BlendMeshTriArray tris;
};

static_assert(sizeof(BlendMeshVertex) == 0x40);
static_assert(sizeof(BlendMeshPoly) == 0x804);
static_assert(sizeof(BlendMeshTri) == 0xC0);
static_assert(offsetof(TerrainBlendMesh, poly_count) == 0x60);
static_assert(offsetof(TerrainBlendMesh, polys) == 0x68);
static_assert(offsetof(TerrainBlendMesh, poly_cap) == 0x70);
static_assert(offsetof(TerrainBlendMesh, tris) == 0x80);

inline float triangle_area(const Vec3f& a, const Vec3f& b, const Vec3f& c) {
    const float ux = b.x - a.x;
    const float uy = b.y - a.y;
    const float uz = b.z - a.z;
    const float vx = c.x - a.x;
    const float vy = c.y - a.y;
    const float vz = c.z - a.z;
    const float cx = uy * vz - uz * vy;
    const float cy = uz * vx - ux * vz;
    const float cz = ux * vy - uy * vx;
    const float len_sq = cx * cx + cy * cy + cz * cz;
    if (len_sq <= 9.999999747378752e-06f) {
        return 0.0f;
    }
    return std::sqrt(len_sq) * 0.5f;
}

inline void copy_vertex_bytes(std::uint8_t* dst, const BlendMeshVertex* src) {
    const auto* in = reinterpret_cast<const std::uint8_t*>(src);
    for (std::size_t i = 0; i < 0x40; ++i) {
        dst[i] = in[i];
    }
    dst[0x23] = static_cast<std::uint8_t>(static_cast<std::int32_t>(src->alpha * 255.0f));
}

} // namespace

extern "C" {

extern void sub_141B972F0(BlendMeshTriArray* arr, std::uint32_t needed, const char* tag, void* alloc_ctx); // 0x141b972f0
extern void sub_141B97780(BlendMeshTriArray* arr, std::uint32_t add_count, void* alloc_ctx); // 0x141b97780
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern const char g_tag_blend_tri[]; // 0x142c3cc40
extern const char g_tag_blend_poly[]; // 0x142c3e610

// 0x141b946c0 (2568B) - ui_triangulate_blend_mesh
void ui_triangulate_blend_mesh(TerrainBlendMesh* mesh, void* alloc_ctx) {
    if (mesh->tris.count != 0 || mesh->poly_count == 0) {
        return;
    }

    std::uint32_t total_tris = 0;
    for (std::uint32_t p = 0; p < mesh->poly_count; ++p) {
        const std::uint32_t vc = mesh->polys[p].vert_count;
        if (vc > 2) {
            total_tris += vc - 2;
        }
    }
    if (total_tris > mesh->tris.capacity) {
        sub_141B972F0(&mesh->tris, total_tris, g_tag_blend_tri, alloc_ctx);
    }

    for (std::uint32_t p = 0; p < mesh->poly_count; ++p) {
        const BlendMeshPoly& poly = mesh->polys[p];
        const std::uint32_t vc = poly.vert_count;
        if (vc <= 2) {
            continue;
        }
        const std::uint32_t tri_count = vc - 2;

        std::uint32_t best_base = 0;
        float best_spread = 3.4028234663852886e+38f;
        if (tri_count > 1) {
            for (std::uint32_t base = 0; base < vc; ++base) {
                float min_area = 3.4028234663852886e+38f;
                float max_area = -3.4028234663852886e+38f;
                std::uint32_t i1 = (base + 1) % vc;
                std::uint32_t i2 = (base + 2) % vc;
                for (std::uint32_t k = 0; k < tri_count; ++k) {
                    const float a = triangle_area(poly.verts[base].pos, poly.verts[i1].pos, poly.verts[i2].pos);
                    if (a < min_area) min_area = a;
                    if (a > max_area) max_area = a;
                    i1 = (i1 + 1) % vc;
                    i2 = (i2 + 1) % vc;
                }
                const float spread = max_area - min_area;
                if (spread < best_spread) {
                    best_spread = spread;
                    best_base = base;
                }
            }
        }

        std::uint32_t i1 = (best_base + 1) % vc;
        std::uint32_t i2 = (best_base + 2) % vc;
        for (std::uint32_t k = 0; k < tri_count; ++k) {
            sub_141B97780(&mesh->tris, 1, alloc_ctx);
            BlendMeshTri& out = mesh->tris.data[mesh->tris.count++];
            for (std::size_t z = 0; z < sizeof(out.raw); ++z) {
                out.raw[z] = 0;
            }
            copy_vertex_bytes(out.raw + 0x00, &poly.verts[best_base]);
            copy_vertex_bytes(out.raw + 0x40, &poly.verts[i1]);
            copy_vertex_bytes(out.raw + 0x80, &poly.verts[i2]);
            i1 = (i1 + 1) % vc;
            i2 = (i2 + 1) % vc;
        }
    }

    if (mesh->polys != nullptr) {
        sub_14020B190(mesh->polys, g_tag_blend_poly, -2, 0);
        mesh->polys = nullptr;
        mesh->poly_count = 0;
        mesh->poly_cap = 0;
    }
}

} // extern "C"
