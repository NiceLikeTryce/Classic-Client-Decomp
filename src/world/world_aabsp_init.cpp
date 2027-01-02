// Clean Tier 2 world reconstruction: AaBsp tree builder initialization and scratch pool setup.

#include "wow/world.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct AaBspBounds24 {
    float values[6];
};

using AaBspRemapFn = void (*)(void* ctx, u16* indices, u32 count);

struct AaBspBuilder {
    void* activeNodes;
    void* nodePool;
    void* leafPool;
    u32 nodeCount;
    u32 leafCount;
    const void* vertices;
    u32 vertexCount;
    u32 pad2C;
    const void* triangles;
    u32 triangleCount;
    u32 maxNodes;
    u32 pad40;
    u32 maxLeaves;
    u32 pad48;
    u32 pad4C;
    u16* indexPool;
    u32 maxIndices;
    u32 indexCount;
    u32 pad60;
    u32 splitDepthSum;
    u32 initialized;
    AaBspBounds24 bounds;
    u32 pad84;
    AaBspRemapFn remapCallback;
    void* remapContext;
};
static_assert(offsetof(AaBspBuilder, activeNodes) == 0x00, "activeNodes");
static_assert(offsetof(AaBspBuilder, nodePool) == 0x08, "nodePool");
static_assert(offsetof(AaBspBuilder, leafPool) == 0x10, "leafPool");
static_assert(offsetof(AaBspBuilder, vertices) == 0x20, "vertices");
static_assert(offsetof(AaBspBuilder, triangles) == 0x30, "triangles");
static_assert(offsetof(AaBspBuilder, indexPool) == 0x50, "indexPool");
static_assert(offsetof(AaBspBuilder, initialized) == 0x68, "initialized");
static_assert(offsetof(AaBspBuilder, bounds) == 0x6C, "bounds");
static_assert(offsetof(AaBspBuilder, remapCallback) == 0x88, "remapCallback");

extern const char g_aaBspSourceFile[];                                                  // 0x142833A80
extern "C" AaBspBounds24* ComputeAaBspBounds(AaBspBounds24* outBounds);                 // 0x1415A6F80
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::size_t _a0, u32 _a1, const char* _a2, i32 _a3, i32 _a4) { return w57a_AllocTagged(static_cast<u64>(_a0), _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void BuildAaBspRecursive(AaBspBuilder* builder, u16* indices, u32 triCount); // 0x141B885D0

// 0x141B88B80 (511B)
void BuildAaBspTree(
    AaBspBuilder* builder,
    const void* triangles,
    u32 triangleCount,
    const void* vertices,
    u32 vertexCount) {
    builder->vertexCount = vertexCount;
    builder->initialized = 1u;
    builder->triangles = triangles;
    builder->triangleCount = triangleCount;
    builder->vertices = vertices;

    AaBspBounds24 computed = {};
    builder->bounds = *ComputeAaBspBounds(&computed);

    if (builder->nodePool == nullptr) {
        builder->nodePool = Adapt_w57a_AllocTagged(0x100000u, 3u, g_aaBspSourceFile, 0x96, 0);
    }
    builder->maxNodes = 0x10000u;
    builder->nodeCount = 0u;

    if (builder->leafPool == nullptr) {
        builder->leafPool = Adapt_w57a_AllocTagged(0x80000u, 3u, g_aaBspSourceFile, 0x9E, 0);
    }
    builder->maxLeaves = 0x40000u;
    builder->leafCount = 0u;

    if (builder->indexPool == nullptr) {
        builder->indexPool = static_cast<u16*>(Adapt_w57a_AllocTagged(0x400000u, 3u, g_aaBspSourceFile, 0xA6, 0));
    }
    builder->maxIndices = 0x200000u;

    const u32 triCount = vertexCount / 3u;
    builder->indexCount = triCount;
    for (u32 i = 0; i < triCount; ++i) {
        builder->indexPool[i] = static_cast<u16>(i);
    }

    if (builder->remapCallback != nullptr) {
        builder->remapCallback(builder->remapContext, builder->indexPool, triCount);
    }

    BuildAaBspRecursive(builder, builder->indexPool, triCount);
    builder->indexCount -= triCount;
    builder->splitDepthSum /= builder->nodeCount;
    builder->activeNodes = builder->nodePool;
}
