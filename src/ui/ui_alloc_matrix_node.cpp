#include "wow/ui.h"
#include <intrin.h>

namespace {

struct MatrixPool {
    uint8_t pad00[0x08];
    uint32_t tagOffset;
    uint32_t pad0C;
    volatile int64_t allocCount;
    volatile int64_t freeCount;
    uint8_t pad20[0x08];
    uint32_t slotStride;
};

struct MatrixNode {
    uint64_t header;
    uint32_t handle;
    uint32_t pad0C;
    uint8_t pad10[0x14];
    float m00;
    uint8_t pad28[0x10];
    float m11;
    uint8_t pad3C[0x10];
    float m22;
    uint8_t pad50[0x10];
    float m33;
    uint8_t pad64[0x34];
};

} // namespace

// 0x143248968
extern void* g_matrixPool_143248968;

// 0x1411F6DE0
extern "C" uint8_t* sub_1411F6DE0(uint32_t stride, uint32_t* outTag, uint32_t flags);

// 0x141b067b0 (195B) - ui_alloc_matrix_node
extern "C" void* sub_141B067B0() {
    auto* pool = static_cast<MatrixPool*>(g_matrixPool_143248968);
    uint32_t tag = 0;
    uint8_t* raw = sub_1411F6DE0(pool->slotStride, &tag, 0u);
    if (raw == nullptr) {
        return nullptr;
    }
    *reinterpret_cast<uint32_t*>(raw + pool->tagOffset - 4) = tag;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->freeCount, 1);

    auto* node = reinterpret_cast<MatrixNode*>(raw);
    for (size_t i = 0; i < sizeof(MatrixNode); ++i) {
        raw[i] = 0;
    }
    node->header = 0;
    node->handle = 0xFFFFFFFFu;
    node->m00 = 1.0f;
    node->m11 = 1.0f;
    node->m22 = 1.0f;
    node->m33 = 1.0f;
    return node;
}
