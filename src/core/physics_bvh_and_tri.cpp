// Real 1-to-1 C++ rebuilds of physics triangle closest-point query and 4-layer BVH AABB traversal:
//   0x1423FF1E0 (719B) - PhysTriangle_ClosestPoint
//   0x1423B6F30 (708B) - PhysBvh_QueryAabbLayers
#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

struct PhysTri3 {
    __m128 a; // +0x00
    __m128 b; // +0x10
    __m128 c; // +0x20
};
static_assert(sizeof(PhysTri3) == 0x30, "PhysTri3 size");

struct PhysBvhNode {
    __m128       aabbMin;   // +0x00
    __m128       aabbMax;   // +0x10
    std::int32_t dataIndex; // +0x20
    std::uint8_t pad24[0x08];
    std::int32_t leftChild;  // +0x2C
    std::int32_t rightChild; // +0x30
    std::int32_t isInternal; // +0x34
    std::uint8_t pad38[0x08];
};
static_assert(sizeof(PhysBvhNode) == 0x40, "PhysBvhNode size");
static_assert(offsetof(PhysBvhNode, isInternal) == 0x34, "PhysBvhNode::isInternal");

struct PhysBvhLayer {
    std::uint8_t pad00[0x30];
    PhysBvhNode* nodes;    // +0x30
    std::uint8_t pad38[0x0C];
    std::int32_t root;     // +0x44
    std::uint8_t pad48[0x08];
};

struct PhysBvhTree {
    std::uint8_t pad00[0x30];
    PhysBvhNode* nodes; // +0x30
    std::uint8_t pad38[0x0C];
    std::int32_t root;  // +0x44
    std::uint8_t pad48[0x10];
};
static_assert(offsetof(PhysBvhTree, root) == 0x44, "PhysBvhTree::root");

struct PhysBvhWorld {
    std::uint8_t  pad00[0x504];
    std::uint16_t genTag; // +0x504
    std::uint8_t  pad506[0x122];
    std::uint8_t* insts;  // +0x628
};

struct PhysBvhQueryHit {
    std::int32_t  instIdx; // +0x00
    std::uint16_t tag;     // +0x04
    std::uint16_t gen;     // +0x06
};

struct PhysBvhQueryCtx {
    PhysBvhWorld* world;  // +0x00
    std::uint8_t  filter[0x18]; // +0x08
    void*         hits;   // +0x20
};

struct PhysAabbBox {
    __m128 min;
    __m128 max;
};

static inline float Dot3Scalar(__m128 u, __m128 v) {
    __m128 m = _mm_mul_ps(u, v);
    __m128 yz = _mm_shuffle_ps(m, m, _MM_SHUFFLE(2, 1, 2, 1));
    m = _mm_add_ss(m, yz);
    yz = _mm_shuffle_ps(yz, yz, _MM_SHUFFLE(1, 1, 1, 1));
    m = _mm_add_ss(m, yz);
    return _mm_cvtss_f32(m);
}

static inline __m128 Cross3Vec(__m128 u, __m128 v) {
    __m128 uyzx = _mm_shuffle_ps(u, u, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 vyzx = _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 r = _mm_sub_ps(_mm_mul_ps(uyzx, v), _mm_mul_ps(vyzx, u));
    return _mm_shuffle_ps(r, r, _MM_SHUFFLE(3, 0, 2, 1));
}

// 0x1423FF1E0 (719B)
__m128 PhysTriangle_ClosestPoint(const PhysTri3* tri, const __m128* p) {
    const __m128 a = tri->a;
    const __m128 b = tri->b;
    const __m128 c = tri->c;
    const __m128 qp = *p;
    const __m128 ap = _mm_sub_ps(a, qp);
    const __m128 bp = _mm_sub_ps(b, qp);
    const __m128 cp = _mm_sub_ps(c, qp);
    const __m128 ab = _mm_sub_ps(bp, ap);
    const __m128 ac = _mm_sub_ps(cp, ap);
    const __m128 bc = _mm_sub_ps(cp, bp);

    const float snom = -Dot3Scalar(ab, ap);
    const float sdenom = Dot3Scalar(ab, bp);
    const float tnom = -Dot3Scalar(ac, ap);
    const float tdenom = Dot3Scalar(ac, cp);
    const float unom = -Dot3Scalar(bc, bp);
    const float udenom = Dot3Scalar(bc, cp);

    if (snom <= 0.0f && tnom <= 0.0f) return a;
    if (sdenom <= 0.0f && unom <= 0.0f) return b;
    if (tdenom <= 0.0f && udenom <= 0.0f) return c;

    const __m128 n = Cross3Vec(ac, ab);
    const float vc = Dot3Scalar(n, Cross3Vec(ap, bp));
    if (vc <= 0.0f && snom >= 0.0f && sdenom >= 0.0f) {
        return _mm_add_ps(a, _mm_mul_ps(ab, _mm_set1_ps(snom / (snom + sdenom))));
    }
    const float va = Dot3Scalar(n, Cross3Vec(bp, cp));
    if (va <= 0.0f && unom >= 0.0f && udenom >= 0.0f) {
        return _mm_add_ps(b, _mm_mul_ps(bc, _mm_set1_ps(unom / (unom + udenom))));
    }
    const float vb = Dot3Scalar(n, Cross3Vec(cp, ap));
    if (vb <= 0.0f && tnom >= 0.0f && tdenom >= 0.0f) {
        return _mm_add_ps(a, _mm_mul_ps(ac, _mm_set1_ps(tnom / (tnom + tdenom))));
    }

    const float invSum = 1.0f / (va + vb + vc);
    const float u = va * invSum;
    const float v = vb * invSum;
    const float w = 1.0f - u - v;
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(u), a), _mm_mul_ps(_mm_set1_ps(v), b)), _mm_mul_ps(_mm_set1_ps(w), c));
}

extern "C" void* PhysPool_Alloc(std::size_t bytes, std::uint32_t align, const char* tag, std::uint32_t flags); // 0x1423C5610
extern "C" void  PhysPool_Free(void* ptr); // 0x1423C5680
extern "C" bool  PhysFilter_Accept(const void* filter, const void* instMeta); // 0x1423D0080
extern "C" void  PhysQueryHits_Push(void* hits, const PhysBvhQueryHit* hit); // 0x1423BF7F0

// 0x1423B6F30 (708B)
void PhysBvh_QueryAabbLayers(
    PhysBvhTree* firstLayer,
    PhysBvhQueryCtx* ctx,
    const PhysAabbBox* box,
    std::uint8_t layerMask) {
    const char* kStackTag = "PhysBvhStack";
    auto* cur = reinterpret_cast<std::uint8_t*>(firstLayer);
    for (int layer = 0; layer < 4; ++layer, cur += 0x28) {
        if (layerMask & 1) {
            std::int32_t root = *reinterpret_cast<const std::int32_t*>(cur + 0x44);
            if (root != -1) {
                const PhysBvhNode* nodes = *reinterpret_cast<PhysBvhNode* const*>(cur + 0x30);
                std::int32_t localStack[256];
                std::int32_t* stack = localStack;
                std::int32_t cap = 256;
                std::int32_t sp = 1;
                stack[0] = root;

                const __m128 qMin = box->min;
                const __m128 qMax = box->max;

                while (sp > 0) {
                    const PhysBvhNode* node = &nodes[stack[--sp]];
                    __m128 miss = _mm_or_ps(_mm_sub_ps(qMax, node->aabbMin), _mm_sub_ps(node->aabbMax, qMin));
                    if ((_mm_movemask_ps(miss) & 7) != 0) {
                        continue;
                    }
                    if (node->isInternal == 0) {
                        std::int32_t instIdx = node->dataIndex;
                        const std::uint8_t* inst = ctx->world->insts + static_cast<std::ptrdiff_t>(instIdx) * 0xB0;
                        if (PhysFilter_Accept(ctx->filter, inst + 0x90)) {
                            PhysBvhQueryHit hit = {};
                            hit.instIdx = instIdx;
                            hit.tag = *reinterpret_cast<const std::uint16_t*>(inst + 0xA0);
                            hit.gen = ctx->world->genTag;
                            PhysQueryHits_Push(ctx->hits, &hit);
                        }
                    } else {
                        if (sp == cap) {
                            std::int32_t newCap = cap + cap / 2;
                            if (newCap < 2) newCap = 2;
                            auto* grown = static_cast<std::int32_t*>(PhysPool_Alloc(static_cast<std::size_t>(newCap) * 4, 16, kStackTag, 0));
                            std::memcpy(grown, stack, static_cast<std::size_t>(sp) * 4);
                            if (stack != localStack) PhysPool_Free(stack);
                            stack = grown;
                            cap = newCap;
                        }
                        stack[sp++] = node->leftChild;
                        if (sp == cap) {
                            std::int32_t newCap = cap + cap / 2;
                            if (newCap < 2) newCap = 2;
                            auto* grown = static_cast<std::int32_t*>(PhysPool_Alloc(static_cast<std::size_t>(newCap) * 4, 16, kStackTag, 0));
                            std::memcpy(grown, stack, static_cast<std::size_t>(sp) * 4);
                            if (stack != localStack) PhysPool_Free(stack);
                            stack = grown;
                            cap = newCap;
                        }
                        stack[sp++] = node->rightChild;
                    }
                }
                if (stack != localStack) {
                    PhysPool_Free(stack);
                }
            }
        }
        layerMask >>= 1;
    }
}

} // namespace wow
