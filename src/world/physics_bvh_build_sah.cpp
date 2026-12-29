#include "wow/physics_bvh_build_sah.h"

#include <algorithm>
#include <cfloat>
#include <cmath>

namespace wow {

namespace {

inline float SurfaceAreaHalf(__m128 bMin, __m128 bMax) {
    __m128 ext = _mm_sub_ps(bMax, bMin);
    float ex = ext.m128_f32[0];
    float ey = _mm_shuffle_ps(ext, ext, 85).m128_f32[0];
    float ez = _mm_shuffle_ps(ext, ext, 170).m128_f32[0];
    float halfArea = ex * (ey + ez) + ey * ez;
    return halfArea + halfArea;
}

inline int32_t LongestAxis(__m128 ext) {
    float ex = ext.m128_f32[0];
    float ey = _mm_shuffle_ps(ext, ext, 85).m128_f32[0];
    float ez = _mm_shuffle_ps(ext, ext, 170).m128_f32[0];
    if (ex > ey && ex > ez) {
        return 0;
    }
    return (ey > ez) ? 1 : 2;
}

} // namespace

int32_t PhysicsBvhBuildRecursiveSah(
    PhysicsBvhTreeBuilder* builder,
    PhysicsBvhBuildPrim* prims,
    int32_t primCount,
    PhysicsBvhSahBin bins[64],
    PhysicsBvhSahSplit splits[63]) {
    if (primCount <= 4) {
        int32_t nodeIdx = builder->nodeCount++;
        PhysicsBvhTreeNode& leaf = builder->nodes[nodeIdx];
        leaf.reserved20 = 0;
        leaf.leftChild = -1;
        leaf.rightChild = -1;
        leaf.prims = prims;
        leaf.primCount = primCount;
        leaf.boundsMin = prims[0].boundsMin;
        leaf.boundsMax = prims[0].boundsMax;
        leaf.flagsMask = prims[0].flagsMask;
        for (int32_t i = 1; i < primCount; ++i) {
            leaf.boundsMin = _mm_min_ps(leaf.boundsMin, prims[i].boundsMin);
            leaf.boundsMax = _mm_max_ps(leaf.boundsMax, prims[i].boundsMax);
            leaf.flagsMask |= prims[i].flagsMask;
        }
        leaf.splitAxis = -1;
        leaf.subtreeDepth = 1;
        return nodeIdx;
    }

    __m128 cMin = prims[0].centroid;
    __m128 cMax = cMin;
    for (int32_t i = 1; i < primCount; ++i) {
        cMin = _mm_min_ps(cMin, prims[i].centroid);
        cMax = _mm_max_ps(cMax, prims[i].centroid);
    }

    __m128 cExt = _mm_sub_ps(cMax, cMin);
    bool canBin =
        cExt.m128_f32[0] >= 0.0049999999f ||
        _mm_shuffle_ps(cExt, cExt, 85).m128_f32[0] >= 0.0049999999f ||
        _mm_shuffle_ps(cExt, cExt, 170).m128_f32[0] >= 0.0049999999f;

    if (!canBin) {
        __m128 bMin = prims[0].boundsMin;
        __m128 bMax = prims[0].boundsMax;
        for (int32_t i = 1; i < primCount; ++i) {
            bMin = _mm_min_ps(bMin, prims[i].boundsMin);
            bMax = _mm_max_ps(bMax, prims[i].boundsMax);
        }

        int32_t axis = LongestAxis(_mm_sub_ps(bMax, bMin));
        int32_t nodeIdx = builder->nodeCount++;
        PhysicsBvhTreeNode& node = builder->nodes[nodeIdx];
        node.reserved20 = 0;
        node.prims = nullptr;
        node.primCount = 0;
        node.subtreeDepth = 0;
        node.splitAxis = axis;
        node.flagsMask = 0;
        node.boundsMin = bMin;
        node.boundsMax = bMax;
        node.leftChild = -1;
        node.rightChild = -1;

        int32_t mid = static_cast<int32_t>(static_cast<uint32_t>(primCount) >> 1);
        int32_t leftIdx = PhysicsBvhBuildRecursiveSah(builder, prims, mid, bins, splits);
        int32_t rightIdx = PhysicsBvhBuildRecursiveSah(builder, prims + mid, primCount - mid, bins, splits);

        PhysicsBvhTreeNode& cur = builder->nodes[nodeIdx];
        cur.leftChild = leftIdx;
        cur.rightChild = rightIdx;
        const PhysicsBvhTreeNode& leftNode = builder->nodes[leftIdx];
        const PhysicsBvhTreeNode& rightNode = builder->nodes[rightIdx];
        int32_t maxDepth = (rightNode.subtreeDepth > leftNode.subtreeDepth) ? rightNode.subtreeDepth : leftNode.subtreeDepth;
        cur.subtreeDepth = maxDepth + 1;
        cur.flagsMask = leftNode.flagsMask | rightNode.flagsMask;
        return nodeIdx;
    }

    int32_t axis = LongestAxis(cExt);
    float invExtent = 1.0f / cExt.m128_f32[axis];
    float minOrigin = cMin.m128_f32[axis];

    const __m128 posInf = _mm_set1_ps(FLT_MAX);
    const __m128 negInf = _mm_set1_ps(-FLT_MAX);
    for (int32_t b = 0; b < 64; ++b) {
        bins[b].boundsMin = posInf;
        bins[b].boundsMax = negInf;
        bins[b].count = 0;
    }

    for (int32_t i = 0; i < primCount; ++i) {
        int32_t bin = static_cast<int32_t>(((prims[i].centroid.m128_f32[axis] - minOrigin) * 64.0f) * invExtent);
        if (bin < 0) {
            bin = 0;
        } else if (bin > 63) {
            bin = 63;
        }
        prims[i].binIndex = bin;
        ++bins[bin].count;
        bins[bin].boundsMin = _mm_min_ps(bins[bin].boundsMin, prims[i].boundsMin);
        bins[bin].boundsMax = _mm_max_ps(bins[bin].boundsMax, prims[i].boundsMax);
    }

    splits[0].leftMin = bins[0].boundsMin;
    splits[0].leftMax = bins[0].boundsMax;
    splits[0].leftCount = bins[0].count;
    for (int32_t i = 1; i < 63; ++i) {
        splits[i].leftMin = _mm_min_ps(splits[i - 1].leftMin, bins[i].boundsMin);
        splits[i].leftMax = _mm_max_ps(splits[i - 1].leftMax, bins[i].boundsMax);
        splits[i].leftCount = splits[i - 1].leftCount + bins[i].count;
    }

    splits[62].rightMin = bins[63].boundsMin;
    splits[62].rightMax = bins[63].boundsMax;
    splits[62].rightCount = bins[63].count;
    for (int32_t i = 61; i >= 0; --i) {
        splits[i].rightMin = _mm_min_ps(splits[i + 1].rightMin, bins[i + 1].boundsMin);
        splits[i].rightMax = _mm_max_ps(splits[i + 1].rightMax, bins[i + 1].boundsMax);
        splits[i].rightCount = splits[i + 1].rightCount + bins[i + 1].count;
    }

    float bestCost = FLT_MAX;
    int32_t bestSplit = 0;
    for (int32_t i = 0; i < 63; ++i) {
        float cost =
            static_cast<float>(splits[i].leftCount) * SurfaceAreaHalf(splits[i].leftMin, splits[i].leftMax) +
            static_cast<float>(splits[i].rightCount) * SurfaceAreaHalf(splits[i].rightMin, splits[i].rightMax);
        if (cost < bestCost) {
            bestCost = cost;
            bestSplit = i;
        }
    }

    int32_t nodeIdx = builder->nodeCount++;
    PhysicsBvhTreeNode& node = builder->nodes[nodeIdx];
    node.reserved20 = 0;
    node.prims = nullptr;
    node.primCount = 0;
    node.subtreeDepth = 0;
    node.leftChild = -1;
    node.rightChild = -1;
    node.boundsMin = _mm_min_ps(splits[bestSplit].leftMin, splits[bestSplit].rightMin);
    node.boundsMax = _mm_max_ps(splits[bestSplit].leftMax, splits[bestSplit].rightMax);
    node.splitAxis = axis;
    node.flagsMask = 0;

    int32_t splitCount = 0;
    for (int32_t i = 0; i < primCount; ++i) {
        if (prims[i].binIndex <= bestSplit) {
            std::swap(prims[splitCount], prims[i]);
            ++splitCount;
        }
    }

    int32_t leftIdx = PhysicsBvhBuildRecursiveSah(builder, prims, splitCount, bins, splits);
    int32_t rightIdx = PhysicsBvhBuildRecursiveSah(builder, prims + splitCount, primCount - splitCount, bins, splits);

    PhysicsBvhTreeNode& cur = builder->nodes[nodeIdx];
    cur.leftChild = leftIdx;
    cur.rightChild = rightIdx;
    const PhysicsBvhTreeNode& leftNode = builder->nodes[leftIdx];
    const PhysicsBvhTreeNode& rightNode = builder->nodes[rightIdx];
    int32_t maxDepth = (rightNode.subtreeDepth > leftNode.subtreeDepth) ? rightNode.subtreeDepth : leftNode.subtreeDepth;
    cur.subtreeDepth = maxDepth + 1;
    cur.flagsMask = leftNode.flagsMask | rightNode.flagsMask;
    return nodeIdx;
}

} // namespace wow
