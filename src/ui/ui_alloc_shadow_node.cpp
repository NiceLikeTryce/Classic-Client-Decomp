#include "wow/ui.h"
#include <intrin.h>

namespace {

struct ShadowNodePool {
    uint8_t pad00[0x08];
    uint32_t tagOffset;
    uint32_t pad0C;
    volatile int64_t allocCount;
    volatile int64_t totalCount;
    uint8_t pad20[0x08];
    uint32_t stride;
};

struct ShadowNode {
    uint64_t links[6];
    uint8_t flag30;
    uint8_t pad31[3];
    uint32_t state34;
    uint64_t state38;
    uint32_t state40;
    uint64_t state44;
    uint64_t state4C;
    uint64_t state54;
    uint64_t state5C;
    uint32_t pad64;
    uint64_t state68;
    uint64_t state70;
    uint64_t state78;
    uint64_t state80;
    uint64_t maxVal;
    uint64_t tailA;
    uint64_t tailB;
    uint64_t tailC;
    uint64_t tailD;
};

} // namespace

// 0x1432489B8
extern void* g_shadowNodePool_1432489B8;

// 0x1411F6DE0
extern "C" uint8_t* sub_1411F6DE0(uint32_t stride, uint32_t* outTag, uint32_t flags);

// 0x141b06ba0 (197B) - ui_alloc_shadow_node
extern "C" void* sub_141B06BA0() {
    auto* pool = static_cast<ShadowNodePool*>(g_shadowNodePool_1432489B8);
    uint32_t tag = 0;
    uint8_t* raw = sub_1411F6DE0(pool->stride, &tag, 0u);
    if (raw == nullptr) {
        return nullptr;
    }
    *reinterpret_cast<uint32_t*>(raw + pool->tagOffset - 4) = tag;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);

    auto* node = reinterpret_cast<ShadowNode*>(raw);
    for (size_t i = 0; i < sizeof(ShadowNode); ++i) {
        raw[i] = 0;
    }
    node->maxVal = 0x7F7FFFFFULL;
    return node;
}
