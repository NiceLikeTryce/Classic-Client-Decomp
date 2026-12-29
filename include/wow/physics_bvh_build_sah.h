#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct PhysicsBvhBuildPrim {
    __m128 boundsMin;     // +0
    __m128 boundsMax;     // +16
    __m128 centroid;      // +32
    int32_t binIndex;     // +48
    uint32_t pad34[8];    // +52..83
    uint16_t flagsMask;   // +84
    uint16_t pad56[5];    // +86..95
};
static_assert(sizeof(PhysicsBvhBuildPrim) == 96, "PhysicsBvhBuildPrim size mismatch");
static_assert(offsetof(PhysicsBvhBuildPrim, centroid) == 32, "PhysicsBvhBuildPrim::centroid");
static_assert(offsetof(PhysicsBvhBuildPrim, binIndex) == 48, "PhysicsBvhBuildPrim::binIndex");
static_assert(offsetof(PhysicsBvhBuildPrim, flagsMask) == 84, "PhysicsBvhBuildPrim::flagsMask");

struct PhysicsBvhSahBin {
    __m128 boundsMin;     // +0
    __m128 boundsMax;     // +16
    int32_t count;        // +32
    uint32_t pad24[3];    // +36..47
};
static_assert(sizeof(PhysicsBvhSahBin) == 48, "PhysicsBvhSahBin size mismatch");

struct PhysicsBvhSahSplit {
    __m128 leftMin;       // +0
    __m128 leftMax;       // +16
    __m128 rightMin;      // +32
    __m128 rightMax;      // +48
    int32_t leftCount;    // +64
    int32_t rightCount;   // +68
    uint64_t pad48;       // +72..79
};
static_assert(sizeof(PhysicsBvhSahSplit) == 80, "PhysicsBvhSahSplit size mismatch");
static_assert(offsetof(PhysicsBvhSahSplit, leftCount) == 64, "PhysicsBvhSahSplit::leftCount");
static_assert(offsetof(PhysicsBvhSahSplit, rightCount) == 68, "PhysicsBvhSahSplit::rightCount");

struct PhysicsBvhTreeNode {
    __m128 boundsMin;          // +0
    __m128 boundsMax;          // +16
    uint64_t reserved20;       // +32
    PhysicsBvhBuildPrim* prims;// +40
    int32_t splitAxis;         // +48 (-1 = leaf)
    int32_t leftChild;         // +52
    int32_t rightChild;        // +56
    int32_t primCount;         // +60
    int32_t subtreeDepth;      // +64
    uint16_t flagsMask;        // +68
    uint16_t pad46[5];         // +70..79
};
static_assert(sizeof(PhysicsBvhTreeNode) == 80, "PhysicsBvhTreeNode size mismatch");
static_assert(offsetof(PhysicsBvhTreeNode, splitAxis) == 48, "PhysicsBvhTreeNode::splitAxis");
static_assert(offsetof(PhysicsBvhTreeNode, leftChild) == 52, "PhysicsBvhTreeNode::leftChild");
static_assert(offsetof(PhysicsBvhTreeNode, subtreeDepth) == 64, "PhysicsBvhTreeNode::subtreeDepth");
static_assert(offsetof(PhysicsBvhTreeNode, flagsMask) == 68, "PhysicsBvhTreeNode::flagsMask");

struct PhysicsBvhTreeBuilder {
    uint8_t pad00[48];
    PhysicsBvhTreeNode* nodes; // +48
    int32_t nodeCount;         // +56
    uint32_t pad3C;
};
static_assert(offsetof(PhysicsBvhTreeBuilder, nodes) == 48, "PhysicsBvhTreeBuilder::nodes");
static_assert(offsetof(PhysicsBvhTreeBuilder, nodeCount) == 56, "PhysicsBvhTreeBuilder::nodeCount");

int32_t PhysicsBvhBuildRecursiveSah(
    PhysicsBvhTreeBuilder* builder,
    PhysicsBvhBuildPrim* prims,
    int32_t primCount,
    PhysicsBvhSahBin bins[64],
    PhysicsBvhSahSplit splits[63]);

} // namespace wow
