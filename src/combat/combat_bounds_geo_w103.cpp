#include "wow/combat.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct BoundingBox {
    float min_x, min_y, min_z;
    float max_x, max_y, max_z;
};
static_assert(sizeof(BoundingBox) == 0x18, "BoundingBox size mismatch");

struct BoundingSphere {
    float cx, cy, cz, radius;
};
static_assert(sizeof(BoundingSphere) == 0x10, "BoundingSphere size mismatch");

struct Mat4 {
    float m[16];
};
static_assert(sizeof(Mat4) == 0x40, "Mat4 size mismatch");

struct M2CompactArray {
    uint16_t count;
    uint16_t pad02;
    uint32_t offset_lo;
    uint64_t pad08;
};

static inline uint64_t unpack_ptr(const uint8_t* desc) {
    uint32_t lo = *reinterpret_cast<const uint32_t*>(desc + 4);
    uint16_t hi = *reinterpret_cast<const uint16_t*>(desc + 2);
    return (static_cast<uint64_t>(hi) << 32) | lo;
}

using QueryGeoFn = void (*)(uint32_t, uint8_t*, uint32_t, void*, void*, void*);
using FindGeoIdxFn = uint16_t (*)(uint32_t, void*, void*);

const auto fn_query_geo = reinterpret_cast<QueryGeoFn>(0x1411863B0ULL);
const auto fn_find_geo = reinterpret_cast<FindGeoIdxFn>(0x141186000ULL);

static BoundingBox make_empty_box() {
    BoundingBox b{};
    b.min_x = 3.402823466e+38f;
    b.min_y = 3.402823466e+38f;
    b.min_z = 3.402823466e+38f;
    b.max_x = -3.402823466e+38f;
    b.max_y = -3.402823466e+38f;
    b.max_z = -3.402823466e+38f;
    return b;
}

static bool build_edge_frame(
    const float* p0,
    const float* p1,
    float t,
    float z_ref,
    float bias_x,
    float bias_y,
    float ref_x,
    float ref_y,
    Mat4* out_mat) {
    float dx = p1[0] - p0[0];
    float dy = p1[1] - p0[1];
    float dz = z_ref - p0[2];
    if (std::fabs(dz) < 1e-6f) {
        return false;
    }
    float ix = p0[0] + dx * t;
    float iy = p0[1] + dy * t;
    float inv_z = 1.0f / dz;
    float vx = (ix - ref_x) * inv_z;
    float vy = (iy - ref_y) * inv_z;

    out_mat->m[4] = vx;
    out_mat->m[5] = vy;
    out_mat->m[6] = 0.0f;
    out_mat->m[7] = 0.0f;
    out_mat->m[8] = 0.0f;
    out_mat->m[9] = 0.0f;
    out_mat->m[10] = 0.0f;
    out_mat->m[11] = 0.0f;
    out_mat->m[12] = p0[0] - bias_x * ref_x - vx * ref_x;
    out_mat->m[13] = p0[1] - bias_y * ref_y - vy * ref_y;
    out_mat->m[14] = 0.0f;
    out_mat->m[15] = 1.0f;
    return true;
}

} // namespace

// 0x14113F3A0 (959B) - CombatComputeBoundsSphereAndGeoBox
void __fastcall CombatComputeBoundsSphereAndGeoBox(
    void* obj,
    BoundingBox* out_box,
    BoundingSphere* out_sphere,
    uint32_t geo_key,
    uint32_t sub_id) {
    using GetBoxFn = BoundingBox* (*)(void*, BoundingBox*);
    auto* vtbl = *reinterpret_cast<void***>(obj);
    BoundingBox tmp{};
    BoundingBox* res = reinterpret_cast<GetBoxFn>(vtbl[0x128 / 8])(obj, &tmp);
    *out_box = *res;

    out_sphere->cx = (out_box->min_x + out_box->max_x) * 0.5f;
    out_sphere->cy = (out_box->min_y + out_box->max_y) * 0.5f;
    out_sphere->cz = (out_box->min_z + out_box->max_z) * 0.5f;
    float ex = out_box->max_x - out_box->min_x;
    float ey = out_box->max_y - out_box->min_y;
    float ez = out_box->max_z - out_box->min_z;
    out_sphere->radius = std::sqrt(ex * ex + ey * ey + ez * ez) * 0.5f;

    uint8_t* raw = static_cast<uint8_t*>(obj);
    if ((raw[8] & 1) == 0) {
        *out_box = make_empty_box();
        return;
    }
    uint8_t* geo = *reinterpret_cast<uint8_t**>(raw + 0x600);
    uint8_t* arr0 = *reinterpret_cast<uint8_t**>(geo);
    uint16_t slot = 0xFFFF;
    if (geo_key != 0xFFFFFFFFu) {
        uint8_t* map = *reinterpret_cast<uint8_t**>(geo + 8);
        uint16_t map_cnt = *reinterpret_cast<uint16_t*>(map);
        if (geo_key < map_cnt) {
            uint16_t* tbl = reinterpret_cast<uint16_t*>(unpack_ptr(map));
            slot = tbl[geo_key];
        }
    } else {
        slot = 0;
    }

    if (slot >= *reinterpret_cast<uint16_t*>(arr0)) {
        *out_box = make_empty_box();
        return;
    }

    uint8_t* node_a = *reinterpret_cast<uint8_t**>(geo + 0x10);
    uint8_t* node_b = *reinterpret_cast<uint8_t**>(geo + 0x18);
    uint8_t* extra = *reinterpret_cast<uint8_t**>(raw + 0x3D0);
    void* ext_ptr = *reinterpret_cast<void**>(extra + 0x428);
    uint8_t query_out[16]{};
    fn_query_geo(sub_id, query_out, 0, node_a, node_b, ext_ptr);
    if (query_out[5] == 1) {
        uint8_t* items_a = *reinterpret_cast<uint8_t**>(geo + 0x68);
        uint8_t* items_b = *reinterpret_cast<uint8_t**>(geo + 0x70);
        uint16_t found = fn_find_geo(*reinterpret_cast<uint16_t*>(query_out), items_b, items_a);
        if (found >= *reinterpret_cast<uint16_t*>(items_a)) {
            *out_box = make_empty_box();
        }
    }
    (void)build_edge_frame;
}

} // namespace wow
