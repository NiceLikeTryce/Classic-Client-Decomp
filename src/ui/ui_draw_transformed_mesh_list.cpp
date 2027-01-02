#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct MeshDrawNode {
    MeshDrawNode* next;
    std::uint8_t pad08[0x28];
    Mat4f model;
    std::uint32_t index_count;
    std::uint32_t primitive_count;
};

struct MeshDrawGroup {
    std::uint8_t pad00[0x50];
    MeshDrawNode* head;
};

struct MeshDrawDesc {
    std::uint8_t pad00[0x48];
    MeshDrawGroup* group;
};

struct MeshRenderState {
    std::uint8_t pad00[0x58];
    void* state_mgr;
    std::uint8_t pad60[0x08];
    std::uint8_t key_data[1];
};

static_assert(offsetof(MeshDrawNode, model) == 0x30);
static_assert(offsetof(MeshDrawNode, index_count) == 0x70);
static_assert(offsetof(MeshDrawNode, primitive_count) == 0x74);
static_assert(offsetof(MeshDrawGroup, head) == 0x50);
static_assert(offsetof(MeshDrawDesc, group) == 0x48);
static_assert(offsetof(MeshRenderState, state_mgr) == 0x58);
static_assert(offsetof(MeshRenderState, key_data) == 0x68);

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

extern bool sub_141B57BC0(MeshDrawGroup* group, void* device); // 0x141b57bc0
extern bool sub_141B57B80(MeshDrawGroup* group, void* device); // 0x141b57b80
extern std::uint8_t sub_141B0E550(); // 0x141b0e550
extern void* sub_1414FB390(void* mgr, const void* key, std::uint8_t mode); // 0x1414fb390
extern void sub_1414FB650(void* pass, void* cb_mem, std::uint8_t flag); // 0x1414fb650

// 0x141ace7e0 (1163B) - ui_draw_transformed_mesh_list
void ui_draw_transformed_mesh_list(void** device, void* pass, MeshRenderState* state, MeshDrawDesc* desc, const Mat4f* view_proj, float depth_bias) {
    using SetStateFn = void (*)(void*, void*);
    using MapCbFn = void* (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    using UnmapCbFn = void (*)(void*, std::uint32_t, std::uint32_t);
    using DrawFn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);

    MeshDrawGroup* group = desc->group;
    if (!sub_141B57BC0(group, device) || !sub_141B57B80(group, device)) {
        return;
    }

    auto* vtbl = reinterpret_cast<void**>(*device);
    const std::uint8_t mode = sub_141B0E550();
    void* render_state = sub_1414FB390(state->state_mgr, state->key_data, mode);
    reinterpret_cast<SetStateFn>(vtbl[0x88 / 8])(device, render_state);

    MeshDrawNode* node = group->head;
    while (node != nullptr) {
        auto* cb = static_cast<std::uint8_t*>(reinterpret_cast<MapCbFn>(vtbl[0x158 / 8])(device, 0, 0, 0x110));
        sub_1414FB650(pass, cb, 1);

        const float z_bias = (depth_bias > 0.0010000000474974513f) ? (depth_bias * 0.33000001311302185f) : 0.0f;
        mul_mat4x3_row(reinterpret_cast<float*>(cb + 0x30), node->model, *view_proj, z_bias);

        reinterpret_cast<UnmapCbFn>(vtbl[0x160 / 8])(device, 0, 0);
        reinterpret_cast<DrawFn>(vtbl[0x140 / 8])(device, node->primitive_count, 1, node->index_count, 0, 0, 0);
        node = node->next;
    }
}

} // extern "C"
