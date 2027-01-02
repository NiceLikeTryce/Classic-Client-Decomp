#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct CasterModelInner {
    std::uint8_t pad00[0x06];
    std::uint8_t ready_a;
    std::uint8_t ready_b;
};

struct CasterModelRef {
    std::uint8_t pad00[0x10];
    CasterModelInner* inner;
};

struct CasterMesh {
    std::uint8_t pad00[0x1C0];
    CasterModelRef* model_ref;
    std::uint8_t pad1C8[0x164];
    std::uint16_t vert_count;
};

struct CasterBatchCtx {
    std::uint8_t pad00[0x58];
    void* obj_mgr;
    std::uint8_t pad60[0x90];
    Mat4f world;
    std::uint8_t list_head[1];
};

struct CasterWorkItem {
    std::uint8_t pad00[0x18];
    CasterBatchCtx* batch;
    std::uint8_t pad20[0x28];
    std::uint32_t obj_id;
};

struct CasterRenderState {
    std::uint8_t pad00[0x58];
    void* state_mgr;
    std::uint8_t pad60[0x08];
    std::uint8_t key_data[1];
};

struct CasterRange {
    std::uint32_t start;
    std::uint32_t count;
    std::uint32_t stride;
    std::uint16_t first_idx;
    std::uint16_t last_idx;
};

static_assert(offsetof(CasterMesh, model_ref) == 0x1C0);
static_assert(offsetof(CasterMesh, vert_count) == 0x32C);
static_assert(offsetof(CasterBatchCtx, obj_mgr) == 0x58);
static_assert(offsetof(CasterBatchCtx, world) == 0xF0);
static_assert(offsetof(CasterBatchCtx, list_head) == 0x130);
static_assert(offsetof(CasterWorkItem, batch) == 0x18);
static_assert(offsetof(CasterWorkItem, obj_id) == 0x48);
static_assert(offsetof(CasterRenderState, state_mgr) == 0x58);
static_assert(offsetof(CasterRenderState, key_data) == 0x68);

inline void mul_mat4x3_row(float* dst, const Mat4f& a, const Mat4f& b, float z_bias) {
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
extern void* sub_1414FB390(void* mgr, const void* key, std::uint8_t mode); // 0x1414fb390
extern void sub_141B25040(void* mesh, void** dev); // 0x141b25040
extern void sub_1414FB650(void* pass, void* cb_mem, std::uint8_t flag); // 0x1414fb650

// 0x141acf2a0 (1351B) - ui_draw_shadow_caster_item
void ui_draw_shadow_caster_item(void** dev, void* pass, CasterRenderState* state, const CasterWorkItem* item, const void* filter, const Mat4f* view_proj, float depth_bias, std::uint32_t mode) {
    using SetStateFn = void (*)(void*, void*);
    using MapCbFn = void* (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    using UnmapCbFn = void (*)(void*, std::uint32_t, std::uint32_t);
    using DrawFn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);

    CasterBatchCtx* batch = item->batch;
    auto* mesh = static_cast<CasterMesh*>(sub_141A8A2E0(batch->obj_mgr, 0, item->obj_id, 0));
    if (mesh == nullptr || mesh->model_ref == nullptr) {
        return;
    }
    const CasterModelInner* inner = mesh->model_ref->inner;
    if (inner->ready_a == 0 || inner->ready_b == 0) {
        return;
    }

    std::uint8_t info_buf[24]{};
    sub_141B86E00(batch->list_head, filter, info_buf);

    CasterRange range{};
    range.stride = 1;
    range.first_idx = 0;
    range.last_idx = static_cast<std::uint16_t>(mesh->vert_count - 1);
    sub_141ACA620(dev, mesh, info_buf, mode, &range);
    if (range.count == 0) {
        return;
    }

    auto* vtbl = reinterpret_cast<void**>(*dev);
    const std::uint8_t flag = sub_141B24070(mesh);
    void* render_state = sub_1414FB390(state->state_mgr, state->key_data, flag);
    reinterpret_cast<SetStateFn>(vtbl[0x88 / 8])(dev, render_state);
    sub_141B25040(mesh, dev);

    auto* cb = static_cast<std::uint8_t*>(reinterpret_cast<MapCbFn>(vtbl[0x158 / 8])(dev, 0, 0, 0x110));
    sub_1414FB650(pass, cb, 1);

    const float z_bias = (depth_bias > 0.0010000000474974513f) ? (depth_bias * 0.33000001311302185f) : 0.0f;
    mul_mat4x3_row(reinterpret_cast<float*>(cb + 0x30), batch->world, *view_proj, z_bias);

    reinterpret_cast<UnmapCbFn>(vtbl[0x160 / 8])(dev, 0, 0);
    reinterpret_cast<DrawFn>(vtbl[0x140 / 8])(dev, range.count, 1, range.start, 0, 0, 0);
}

} // extern "C"
