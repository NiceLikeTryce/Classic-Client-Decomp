#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct UnitVec3 {
    float x, y, z;
};

struct UnitMat4 {
    float m[16];
};
static_assert(sizeof(UnitMat4) == 0x40, "UnitMat4 size mismatch");

struct UnitTransformNode {
    uint8_t pad00[0x70];
    UnitMat4 local_mat;     // +0x70..+0xAF
    uint8_t padB0[0x88];
    uint8_t* parent;        // +0x138
    uint8_t pad140[0x60];
    int32_t* override_vals; // +0x1A0
    uint8_t pad1a8[4];
    uint32_t fallback_id;   // +0x1AC
    uint32_t pad1b0;
    uint32_t db2_id;        // +0x1B4
};
static_assert(offsetof(UnitTransformNode, local_mat) == 0x70, "UnitTransformNode::local_mat mismatch");
static_assert(offsetof(UnitTransformNode, parent) == 0x138, "UnitTransformNode::parent mismatch");
static_assert(offsetof(UnitTransformNode, db2_id) == 0x1B4, "UnitTransformNode::db2_id mismatch");

using Db2RecFn = uint8_t* (*)(void*, uint32_t, int32_t, int32_t*);
using Db2GetI8Fn = int8_t (*)(uint8_t*);
using LookupAltFn = uint8_t* (*)(uint32_t);
using NormalizeVecFn = void (*)(UnitVec3*, const UnitVec3*);

const auto fn_db2_rec = reinterpret_cast<Db2RecFn>(0x1408644B0ULL);
const auto fn_db2_a = reinterpret_cast<Db2GetI8Fn>(0x1405C5B10ULL);
const auto fn_db2_b = reinterpret_cast<Db2GetI8Fn>(0x1405C3FB0ULL);
const auto fn_db2_c = reinterpret_cast<Db2GetI8Fn>(0x1405C60A0ULL);
const auto fn_lookup_alt = reinterpret_cast<LookupAltFn>(0x14070A280ULL);
const auto fn_db2_alt_b = reinterpret_cast<Db2GetI8Fn>(0x14125F030ULL);
const auto fn_norm_vec = reinterpret_cast<NormalizeVecFn>(0x14159B130ULL);

static void mul_row_mat4(float* out, const float* row, const float* parent_base) {
    for (int j = 0; j < 4; ++j) {
        out[j] = row[0] * parent_base[j] +
                 row[1] * parent_base[4 + j] +
                 row[2] * parent_base[8 + j] +
                 row[3] * parent_base[12 + j];
    }
}

} // namespace

// 0x141412571 (910B) - UnitComputeAttachmentAttrsAndWorldMat
UnitMat4* __fastcall UnitComputeAttachmentAttrsAndWorldMat(
    UnitTransformNode* node,
    int32_t* out_a,
    int32_t* out_b,
    int32_t* out_c,
    UnitVec3* out_pos,
    UnitMat4* out_mat) {
    *out_a = 0;
    *out_b = 0;
    *out_c = 0;

    uint8_t* owner = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(node) + 8);
    uint8_t* override_obj = owner ? *reinterpret_cast<uint8_t**>(owner + 0x208) : nullptr;
    if (override_obj) {
        *out_a = *reinterpret_cast<int32_t*>(override_obj + 0x60);
        *out_b = static_cast<int8_t>(override_obj[0x64]);
        *out_c = *reinterpret_cast<int32_t*>(override_obj + 0x68);
    } else {
        int32_t unused = 0;
        uint8_t* rec = fn_db2_rec(reinterpret_cast<void*>(0x142CCFE50ULL), node->db2_id, 0, &unused);
        if (rec) {
            *out_a = fn_db2_a(rec);
            *out_b = fn_db2_b(rec);
            *out_c = fn_db2_c(rec);
        } else if (node->override_vals) {
            *out_a = node->override_vals[0];
            *out_b = static_cast<int8_t>(node->override_vals[1]);
            *out_c = node->override_vals[2];
        } else {
            uint8_t* alt = fn_lookup_alt(node->fallback_id);
            if (alt) {
                *out_b = fn_db2_alt_b(alt);
            }
        }
    }

    if (node->parent) {
        const float* pmat = reinterpret_cast<const float*>(node->parent + 0x9C);
        const float* lm = node->local_mat.m;
        UnitVec3 world_p{};
        world_p.x = lm[12] * pmat[0] + lm[13] * pmat[4] + lm[14] * pmat[8] + pmat[12];
        world_p.y = lm[12] * pmat[1] + lm[13] * pmat[5] + lm[14] * pmat[9] + pmat[13];
        world_p.z = lm[12] * pmat[2] + lm[13] * pmat[6] + lm[14] * pmat[10] + pmat[14];
        fn_norm_vec(out_pos, &world_p);

        for (int r = 0; r < 4; ++r) {
            mul_row_mat4(&out_mat->m[r * 4], &lm[r * 4], pmat);
        }
    } else {
        out_pos->x = node->local_mat.m[12];
        out_pos->y = node->local_mat.m[13];
        out_pos->z = node->local_mat.m[14];
        *out_mat = node->local_mat;
    }
    return out_mat;
}

} // namespace wow
