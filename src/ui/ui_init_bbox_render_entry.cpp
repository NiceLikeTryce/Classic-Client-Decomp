#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_141596880(void* mat, const float* scaleVec);
}

namespace {

struct AaBox6f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct RenderMat4 {
    float m[16];
};

struct BboxRenderEntry {
    RenderMat4* transform;
    void* vtable08;
    void* reserved10;
    void* reserved18;
    uint8_t pad20[0x08];
    void* vtable28;
    void* reserved30;
    uint32_t flags38;
    uint32_t flags3C;
    uint8_t pad40[0x10];
};

struct BboxPoolState {
    uint8_t pad00[0xD800];
    RenderMat4* matrices;
    uint8_t padD808[0x20000];
    BboxRenderEntry* activeEntry;
    uint32_t matrixCount;
    uint32_t pad2D814;
    uint32_t pad2D818;
    uint32_t flag2D81C;
    uint32_t overflowFlags;
};

} // namespace

extern uint64_t g_bboxVtableA; // 0x142BC4C50
extern uint64_t g_bboxVtableB; // 0x142BC4C80

// 0x141acb710 (417B) - ui_init_bbox_render_entry
void ui_init_bbox_render_entry(const AaBox6f* box, BboxPoolState* pool) {
    BboxRenderEntry* entry = pool->activeEntry;
    pool->flag2D81C = 1;
    pool->matrixCount = 0;
    pool->pad2D814 = 0;
    pool->pad2D818 = 0;

    *entry = {};
    entry->flags38 = 0x4000Cu;
    entry->flags3C = 0x30000u;

    RenderMat4* mat = nullptr;
    if (pool->matrixCount + 1 < 0x180u) {
        const uint32_t idx = pool->matrixCount;
        pool->matrixCount = idx + 1;
        mat = &pool->matrices[idx];
    } else {
        pool->overflowFlags |= 1u;
    }

    for (int i = 0; i < 16; ++i) {
        mat->m[i] = 0.0f;
    }
    mat->m[0] = 1.0f;
    mat->m[5] = 1.0f;
    mat->m[10] = 1.0f;
    mat->m[15] = 1.0f;

    const float halfExtents[3] = {
        (box->maxX - box->minX) * 0.5f,
        (box->maxY - box->minY) * 0.5f,
        (box->maxZ - box->minZ) * 0.5f,
    };
    sub_141596880(mat, halfExtents);

    mat->m[12] = (box->maxX + box->minX) * 0.5f;
    mat->m[13] = (box->maxY + box->minY) * 0.5f;
    mat->m[14] = (box->maxZ + box->minZ) * 0.5f;

    entry->transform = mat;
    entry->vtable08 = &g_bboxVtableA;
    entry->vtable28 = &g_bboxVtableB;
    entry->reserved10 = nullptr;
    entry->reserved18 = nullptr;
    entry->reserved30 = nullptr;
}
