#include "wow/player.h"
#include <intrin.h>

namespace {

struct MovementPool {
    uint8_t pad00[0x08];
    uint32_t tagOffset;
    uint32_t pad0C;
    volatile int64_t allocCount;
    volatile int64_t totalCount;
    uint8_t pad20[0x08];
    uint32_t stride;
};

struct MovementNode {
    uint8_t pad00[0x10];
    uint64_t nextLink;
    uint64_t prevLink;
    uint64_t ownerNode;
    uint32_t linkFlags;
    uint32_t pad2C;
    void* vtable;
    uint32_t stateA;
    uint8_t pad3C[0x13C];
    uint32_t stateB;
    uint8_t pad17C[0x6C];
    uint32_t stateC;
    uint32_t pad1EC;
    uint32_t refFlag;
    uint32_t pad1F4;
    float posX;
    float posY;
    float posZ;
    float scaleX;
    float scaleY;
    uint32_t zero20C;
    uint8_t active;
};

} // namespace

// 0x1425E6F18
extern uint8_t g_movementNodeVtable_1425E6F18[];

// 0x1411F6DE0
extern "C" uint8_t* sub_1411F6DE0(uint32_t stride, uint32_t* outTag, uint32_t flags);

// 0x14118eb40 (204B) - player_alloc_movement_node
extern "C" void* sub_14118EB40(void* rawPool, const float* pos) {
    auto* pool = static_cast<MovementPool*>(rawPool);
    uint32_t tag = 0;
    uint8_t* raw = sub_1411F6DE0(pool->stride, &tag, 0u);
    if (raw == nullptr) {
        return nullptr;
    }
    *reinterpret_cast<uint32_t*>(raw + pool->tagOffset - 4) = tag;
    _InterlockedExchangeAdd64(&pool->allocCount, 1);
    _InterlockedExchangeAdd64(&pool->totalCount, 1);

    auto* node = reinterpret_cast<MovementNode*>(raw);
    node->vtable = g_movementNodeVtable_1425E6F18;
    node->nextLink = 0;
    node->stateA = 0;
    node->stateB = 0;
    node->stateC = 0;
    node->refFlag = 1u;
    node->prevLink = 0;
    node->ownerNode = 0;
    node->linkFlags = 0;
    node->posX = pos[0];
    node->posY = pos[1];
    node->posZ = pos[2];
    node->scaleX = 1.0f;
    node->scaleY = 1.0f;
    node->zero20C = 0;
    node->active = 0;
    return node;
}
