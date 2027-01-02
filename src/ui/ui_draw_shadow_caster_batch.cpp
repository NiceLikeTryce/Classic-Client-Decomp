#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct ShadowModelInner {
    std::uint8_t pad00[0x06];
    std::uint8_t ready_a;
    std::uint8_t ready_b;
};

struct ShadowModelRef {
    std::uint8_t pad00[0x10];
    ShadowModelInner* inner;
};

struct ShadowMesh {
    std::uint8_t pad00[0x1C0];
    ShadowModelRef* model_ref;
    std::uint8_t pad1C8[0x164];
    std::uint16_t vert_count;
};

struct ShadowBatchCtx {
    std::uint8_t pad00[0x58];
    void* obj_mgr;
    std::uint8_t pad60[0x90];
    Mat4f world;
    std::uint8_t list_head[1];
};

struct ShadowWorkItem {
    std::uint8_t pad00[0x18];
    ShadowBatchCtx* batch;
    std::uint8_t pad20[0x28];
    std::uint32_t obj_id;
};

struct ShadowRange {
    std::uint32_t start;
    std::uint32_t count;
    std::uint32_t stride;
    std::uint16_t first_idx;
    std::uint16_t last_idx;
};

static_assert(offsetof(ShadowMesh, model_ref) == 0x1C0);
static_assert(offsetof(ShadowMesh, vert_count) == 0x32C);
static_assert(offsetof(ShadowBatchCtx, obj_mgr) == 0x58);
static_assert(offsetof(ShadowBatchCtx, world) == 0xF0);
static_assert(offsetof(ShadowBatchCtx, list_head) == 0x130);
static_assert(offsetof(ShadowWorkItem, batch) == 0x18);
static_assert(offsetof(ShadowWorkItem, obj_id) == 0x48);

inline void mul_mat4x4(float* dst, const Mat4f& a, const Mat4f& b, float z_bias) {
    Mat4f biased = a;
    biased.m[3][2] += z_bias;
    for (int col = 0; col < 4; ++col) {
        for (int row = 0; row < 4; ++row) {
            dst[col * 4 + row] =
                biased.m[row][0] * b.m[0][col] +
                biased.m[row][1] * b.m[1][col] +
                biased.m[row][2] * b.m[2][col] +
                biased.m[row][3] * b.m[3][col];
        }
    }
}

inline void mul_mat4x3(float* dst, const Mat4f& a, const Mat4f& b, float z_bias) {
    Mat4f biased = a;
    biased.m[3][2] += z_bias;
    for (int col = 0; col < 3; ++col) {
        for (int row = 0; row < 4; ++row) {
            dst[col * 4 + row] =
                biased.m[row][0] * b.m[0][col] +
                biased.m[row][1] * b.m[1][col] +
                biased.m[row][2] * b.m[2][col] +
                biased.m[row][3] * b.m[3][col];
        }
    }
}

} // namespace

extern "C" {

extern void* sub_141A8A2E0(void* mgr, uint32_t zero_a, uint32_t id, uint32_t zero_b); // 0x141a8a2e0
extern void sub_141B86E00(const void* list, const void* filter, void* out_buf); // 0x141b86e00
extern void sub_141ACA620(void** dev, void* mesh, const void* info, std::uint32_t mode, void* range); // 0x141aca620
extern std::uint8_t sub_141B24070(void* mesh); // 0x141b24070
extern void* sub_141ACB310(std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d, void* e, std::uint32_t f, std::uint32_t g); // 0x141acb310
extern void sub_141B25040(void* mesh, void** dev); // 0x141b25040

// 0x141acd920 (2182B) - ui_draw_shadow_caster_batch
void ui_draw_shadow_caster_batch(void** dev, const ShadowWorkItem* item, const void* filter, const Mat4f* view_mat, const Mat4f* proj_mat, std::uint32_t mode, void* state_a, std::uint32_t state_b, std::uint32_t state_c, std::uint32_t state_d, float z_bias) {
    using SetStateFn = void (*)(void*, void*);
    using MapCbFn = float* (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    using UnmapCbFn = void (*)(void*, std::uint32_t, std::uint32_t);
    using DrawFn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);

    ShadowBatchCtx* batch = item->batch;
    auto* mesh = static_cast<ShadowMesh*>(sub_141A8A2E0(batch->obj_mgr, 0, item->obj_id, 0));
    if (mesh == nullptr || mesh->model_ref == nullptr) {
        return;
    }
    const ShadowModelInner* inner = mesh->model_ref->inner;
    if (inner->ready_a == 0 || inner->ready_b == 0) {
        return;
    }

    std::uint8_t info_buf[24]{};
    sub_141B86E00(batch->list_head, filter, info_buf);

    ShadowRange range{};
    range.stride = 1;
    range.first_idx = 0;
    range.last_idx = static_cast<std::uint16_t>(mesh->vert_count - 1);
    sub_141ACA620(dev, mesh, info_buf, mode, &range);
    if (range.count == 0) {
        return;
    }

    auto* vtbl = reinterpret_cast<void**>(*dev);
    const std::uint8_t flag = sub_141B24070(mesh);
    void* state_obj = sub_141ACB310(0, 0, state_d, flag, state_a, state_b, state_c);
    reinterpret_cast<SetStateFn>(vtbl[0x88 / 8])(dev, state_obj);
    sub_141B25040(mesh, dev);

    float* cb = reinterpret_cast<MapCbFn>(vtbl[0x158 / 8])(dev, 0, 2, 0x80);
    const float bias = (z_bias > 9.999999747378752e-05f) ? z_bias : 0.0f;
    mul_mat4x4(cb, batch->world, *proj_mat, bias);
    mul_mat4x3(cb + 16, batch->world, *view_mat, bias);

    reinterpret_cast<UnmapCbFn>(vtbl[0x160 / 8])(dev, 0, 2);
    reinterpret_cast<DrawFn>(vtbl[0x140 / 8])(dev, range.count, range.stride, range.start, 0, 0, 0);
}

} // extern "C"
