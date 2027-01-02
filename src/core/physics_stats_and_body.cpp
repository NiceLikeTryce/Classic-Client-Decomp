// Real 1-to-1 C++ rebuilds in core physics world profiling & body records:
//   0x1423BE4C0 (1,103B) - PhysicsWorld_UpdateProfileStats
//   0x1423D51B0 (  991B) - PhysicsBody_AccumulateChainCost
#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysBodyProfileEntry {
    std::int32_t ownerIndex;  // +0x00
    std::uint8_t pad04[0x1A8];
    std::int8_t  bodyType;    // +0x1AC (0=static, 1=kinematic, 2=dynamic)
    std::uint8_t pad1AD;
    std::uint8_t isAwake;     // +0x1AE
    std::uint8_t isActive;    // +0x1AF
    std::uint8_t pad1B0[0x10];
};
static_assert(sizeof(PhysBodyProfileEntry) == 0x1C0, "PhysBodyProfileEntry size");

struct PhysThreadBucket {
    std::uint8_t pad00[0x28];
};
static_assert(sizeof(PhysThreadBucket) == 0x28, "PhysThreadBucket size");

struct PhysWorldStats {
    std::uint8_t          pad00[0x110];
    float                 frameTimeMin;       // +0x110
    float                 frameTimeMax;       // +0x114
    float                 frameTimeSum;       // +0x118
    std::uint8_t          pad11C[0x3C];
    std::uint32_t         inactiveBodies;     // +0x158
    std::uint32_t         dynamicBodies;      // +0x15C
    std::uint32_t         kinematicBodies;    // +0x160
    std::uint32_t         staticBodies;       // +0x164
    std::uint32_t         awakeDynamicBodies; // +0x168
    std::uint32_t         totalIslands;       // +0x16C
    std::uint32_t         statA;              // +0x170
    std::uint32_t         statB;              // +0x174
    std::uint32_t         statC;              // +0x178
    std::uint32_t         statD;              // +0x17C
    std::int32_t          maxThreadCount;     // +0x180
    float                 maxThreadTime;      // +0x184
    std::uint8_t          pad188[0x114];
    float                 frameHistory[120];  // +0x29C
    std::int32_t          historyHead;        // +0x47C
    std::int32_t          historyCount;       // +0x480
    std::uint8_t          pad484[0xA8];
    std::uint32_t         srcStatA;           // +0x52C
    std::uint8_t          pad530[0x0C];
    std::uint32_t         srcStatC;           // +0x53C
    std::uint32_t         pad540;
    std::uint32_t         srcStatB;           // +0x544
    std::uint32_t         srcStatD;           // +0x548
    std::uint32_t         pad54C;
    PhysThreadBucket      buckets[4];         // +0x550..+0x5EF
    std::uint32_t         srcTotalIslands;    // +0x5F0
    std::uint32_t         pad5F4;
    PhysBodyProfileEntry* bodies;             // +0x5F8
    std::uint8_t          pad600[0x08];
    std::int32_t          bodyCount;          // +0x608
};
static_assert(offsetof(PhysWorldStats, frameTimeMin) == 0x110, "frameTimeMin offset");
static_assert(offsetof(PhysWorldStats, inactiveBodies) == 0x158, "inactiveBodies offset");
static_assert(offsetof(PhysWorldStats, historyHead) == 0x47C, "historyHead offset");
static_assert(offsetof(PhysWorldStats, bodies) == 0x5F8, "bodies offset");
static_assert(offsetof(PhysWorldStats, bodyCount) == 0x608, "bodyCount offset");

struct PhysBodyNode {
    std::uint8_t pad00[0x4C];
    std::int32_t nextIndex; // +0x4C
    std::uint8_t pad50[0x60];
};
static_assert(sizeof(PhysBodyNode) == 0xB0, "PhysBodyNode size");

struct PhysBodyRef {
    std::uint8_t pad00[0x158];
    std::int32_t firstNodeIndex; // +0x158
};

struct PhysBodyPool {
    std::uint8_t  pad00[0x628];
    PhysBodyNode* nodes; // +0x628
};

// 0x1423E0C60
extern "C" std::int32_t phys_bucket_get_peak_count(PhysThreadBucket* bucket) noexcept;
// 0x1423E0A80
extern "C" float phys_bucket_get_peak_time(PhysThreadBucket* bucket) noexcept;
// 0x1423CD7A0
extern "C" float phys_body_node_compute_cost(PhysBodyNode* node, PhysBodyPool* pool) noexcept;

// 0x1423BE4C0 (1103B) - PhysicsWorld_UpdateProfileStats
void __fastcall PhysicsWorld_UpdateProfileStats(PhysWorldStats* world, void* /*ctx*/) noexcept {
    world->totalIslands = world->srcTotalIslands;

    std::int32_t maxCount = 0;
    for (int i = 0; i < 4; ++i) {
        const std::int32_t c = phys_bucket_get_peak_count(&world->buckets[i]);
        if (c > maxCount) maxCount = c;
    }
    world->maxThreadCount = maxCount;

    float maxTime = 0.0f;
    for (int i = 0; i < 4; ++i) {
        const float t = phys_bucket_get_peak_time(&world->buckets[i]);
        if (t > maxTime) maxTime = t;
    }
    world->maxThreadTime = maxTime;

    world->statA = world->srcStatA;
    world->statB = world->srcStatB;
    world->statC = world->srcStatC;
    world->statD = world->srcStatD;

    world->inactiveBodies = 0;
    world->dynamicBodies = 0;
    world->kinematicBodies = 0;
    world->staticBodies = 0;
    world->awakeDynamicBodies = 0;

    for (std::int32_t i = 0; i < world->bodyCount; ++i) {
        const PhysBodyProfileEntry& b = world->bodies[i];
        if (b.ownerIndex != i) continue;
        if (!b.isActive) {
            ++world->inactiveBodies;
            continue;
        }
        switch (b.bodyType) {
        case 0:
            ++world->dynamicBodies;
            if (b.isAwake) ++world->awakeDynamicBodies;
            break;
        case 1:
            ++world->kinematicBodies;
            break;
        case 2:
            ++world->staticBodies;
            break;
        default:
            break;
        }
    }

    float minT = 3.402823466e+38f;
    float maxT = 0.0f;
    float sumT = 0.0f;
    for (std::int32_t i = 0; i < world->historyCount; ++i) {
        const std::int32_t slot = (world->historyHead + i) % 120;
        const float ms = world->frameHistory[slot] * 1000.0f;
        if (ms < minT) minT = ms;
        if (ms > maxT) maxT = ms;
        sumT += ms;
    }
    world->frameTimeMin = minT;
    world->frameTimeMax = maxT;
    world->frameTimeSum = sumT;
}

// 0x1423D51B0 (991B) - PhysicsBody_AccumulateChainCost
float __fastcall PhysicsBody_AccumulateChainCost(
    const PhysBodyRef* body,
    PhysBodyPool* pool) noexcept {
    std::int32_t idx = body->firstNodeIndex;
    float total = 0.0f;
    while (idx != -1) {
        PhysBodyNode* node = &pool->nodes[idx];
        total += phys_body_node_compute_cost(node, pool);
        idx = node->nextIndex;
    }
    return total;
}

} // namespace wow
