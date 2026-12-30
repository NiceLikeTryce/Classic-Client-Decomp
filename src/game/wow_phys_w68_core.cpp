// Wave 68 Physics / Container core rebuilds (5 clean zero-overlap functions).
// Verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/math.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace wow {

struct PhysStr68 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(PhysStr68) == 40, "PhysStr68 size mismatch");

struct PhysRbStrNode68 {
    PhysRbStrNode68* parent;
    PhysRbStrNode68* left;
    PhysRbStrNode68* right;
    u8               color;
    u8               pad19[7];
    PhysStr68        key;   // +32
    PhysStr68        val;   // +72
};
static_assert(sizeof(PhysRbStrNode68) == 112, "PhysRbStrNode68 size mismatch");
static_assert(offsetof(PhysRbStrNode68, val) == 72, "val mismatch");

struct PhysRbTree68 {
    PhysRbStrNode68* root;
    PhysRbStrNode68* leftmost;
    PhysRbStrNode68* rightmost;
    u64              pad18;
    u64              count;
};

struct PhysRbInsertRes68 {
    PhysRbStrNode68* node;
    u8               inserted;
};

struct PhysBvhNode68 {
    __m128 boundsMin; // +0
    __m128 boundsMax; // +16
    i32    pad20[3];  // +32..+43
    i32    childL;    // +44
    i32    childR;    // +48
    i32    isInternal;// +52
    i32    pad38[2];
};
static_assert(sizeof(PhysBvhNode68) == 64, "PhysBvhNode68 size mismatch");
static_assert(offsetof(PhysBvhNode68, childL) == 44, "childL mismatch");
static_assert(offsetof(PhysBvhNode68, isInternal) == 52, "isInternal mismatch");

struct PhysWorld68 {
    u8            pad00[1228];
    volatile long stepLock;
};
static_assert(offsetof(PhysWorld68, stepLock) == 1228, "stepLock mismatch");

struct PhysHfCell68 {
    f32 height;
    u16 matId;
    u8  meta;
    u8  splitKind;
};
static_assert(sizeof(PhysHfCell68) == 8, "PhysHfCell68 size mismatch");

struct PhysHf68 {
    u32 pad00;
    i32 dim;          // +4
    f32 cellSize;     // +8
    u32 pad0C;
    u16 defaultMat;   // +16
    u16 pad12[3];
    PhysHfCell68* cells; // +24
    u16(__fastcall* matCb)(void*, u32, u8); // +32
};
static_assert(offsetof(PhysHf68, cells) == 24, "cells mismatch");
static_assert(offsetof(PhysHf68, matCb) == 32, "matCb mismatch");

struct PhysTriOut68 {
    __m128 v[3];
    __m128 pad30[5];
    u16    matLo;
    u16    matHi;
};
static_assert(offsetof(PhysTriOut68, matLo) == 128, "matLo mismatch");

struct PhysRay68 {
    __m128 origin;
    __m128 end;
    __m128 maxT;
};

struct PhysHit68 {
    __m128 point;
    __m128 normal;
    __m128 t;
};

static inline u32 PhysFnv1a32_68(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    void  w68p_str_reserve(PhysStr68* s, u64 need);
    void  w68p_str_ctor_len(PhysStr68* dst, const char* p, u64 len);
    void  w68p_blz_free(void* ptr, const char* tag, i32 align);
    void* w68p_blz_alloc_tag(i32 bytes, i32 heap, const char* tag, u32 hash, i32 line, i32 extra);
    void  w68p_rb_find_slot(PhysRbTree68* tree, PhysRbStrNode68** outPair, const PhysStr68* key);
    void  w68p_rb_rebalance(PhysRbTree68* tree, PhysRbStrNode68* node);

    void* w68p_bvh_alloc(u32 bytes, u64 align, const char* tag);
    void  w68p_bvh_free(void* ptr);

    void  w68p_world_step(PhysWorld68* world, __m128* dtVec, i32 a3, i32 a4, u8 a5);

    extern const char* g_w68p_rbNodeTag;
    extern const char* g_w68p_bvhAllocTag;
    extern const __m128 g_w68p_bvhInitSum;
    extern PhysWorld68** g_w68p_worldTable;
    extern const __m128 g_w68p_zeroVec;
}

extern "C" {

// 0x14242DC00 (607B) - blz::rb_tree string->string insert
void* PhysRbTreeInsertStrPair(void* treeRaw, void* outResRaw, const char* const* kvPair) noexcept {
    auto* tree = static_cast<PhysRbTree68*>(treeRaw);
    auto* out = static_cast<PhysRbInsertRes68*>(outResRaw);
    const char* keyStr = kvPair[0];
    u64 keyLen = std::strlen(keyStr);

    PhysStr68 keyTmp{};
    keyTmp.ptr = keyTmp.sso;
    keyTmp.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    w68p_str_reserve(&keyTmp, keyLen);
    if (keyLen) std::memcpy(keyTmp.ptr, keyStr, keyLen);
    keyTmp.ptr[keyLen] = '\0';
    keyTmp.len = keyLen;

    PhysRbStrNode68* slotInfo[2]{};
    w68p_rb_find_slot(tree, slotInfo, &keyTmp);
    if (keyTmp.capBits >= 0) w68p_blz_free(keyTmp.ptr, ".D", -6);

    if (!slotInfo[1]) {
        out->node = slotInfo[0];
        out->inserted = 0;
        return out;
    }

    auto* node = static_cast<PhysRbStrNode68*>(
        w68p_blz_alloc_tag(112, 11, g_w68p_rbNodeTag, PhysFnv1a32_68(g_w68p_rbNodeTag), -6, 0));
    if (node) {
        w68p_str_ctor_len(&node->key, kvPair[0], std::strlen(kvPair[0]));
        w68p_str_ctor_len(&node->val, kvPair[1], std::strlen(kvPair[1]));
    }
    ++tree->count;
    PhysRbStrNode68* parent = slotInfo[0];
    auto** link = reinterpret_cast<PhysRbStrNode68**>(slotInfo[1]);
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;
    if (parent == reinterpret_cast<PhysRbStrNode68*>(tree)) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *link = node;
        if (parent == tree->leftmost && link == &parent->left) tree->leftmost = node;
        if (parent == tree->rightmost && link == &parent->right) tree->rightmost = node;
    }
    w68p_rb_rebalance(tree, node);
    out->node = node;
    out->inserted = 1;
    return out;
}

// 0x1423E0F30 (576B) - BVH subtree surface area sum
__m128* PhysBvhSubtreeSurfaceArea(void* nodesPtrRaw, __m128* outArea, i32 rootIdx) noexcept {
    auto* nodes = *static_cast<PhysBvhNode68**>(nodesPtrRaw);
    i32 inlineStack[256];
    i32* stack = inlineStack;
    i32 cap = 256;
    i32 sp = 0;
    stack[sp++] = rootIdx;
    __m128 sum = g_w68p_bvhInitSum;

    auto growStack = [&]() noexcept {
        i32 newCap = cap + (cap >> 1);
        if (newCap < 2) newCap = 2;
        auto* grown = static_cast<i32*>(w68p_bvh_alloc(static_cast<u32>(newCap * 4), 16, g_w68p_bvhAllocTag));
        std::memcpy(grown, stack, static_cast<size_t>(sp) * 4);
        if (stack != inlineStack) w68p_bvh_free(stack);
        stack = grown;
        cap = newCap;
    };

    while (sp > 0) {
        i32 idx = stack[--sp];
        const PhysBvhNode68& n = nodes[idx];
        __m128 ext = _mm_sub_ps(n.boundsMax, n.boundsMin);
        __m128 ey = _mm_shuffle_ps(ext, ext, 85);
        __m128 ez = _mm_shuffle_ps(ext, ext, 170);
        __m128 halfArea = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0), _mm_add_ps(ez, ey)), _mm_mul_ps(ez, ey));
        sum = _mm_add_ps(sum, _mm_add_ps(halfArea, halfArea));
        if (n.isInternal) {
            if (sp == cap) growStack();
            stack[sp++] = n.childL;
            if (sp == cap) growStack();
            stack[sp++] = n.childR;
        }
    }
    *outArea = sum;
    if (stack != inlineStack) w68p_bvh_free(stack);
    return outArea;
}

// 0x1423C6040 (559B) - Physics world step lock wrapper
u32 PhysWorldStepLocked(u16 worldIdx, f64 dtRaw, i32 a3, i32 a4, u8 a5) noexcept {
    if (worldIdx >= 1024u) return 1024;
    PhysWorld68* world = g_w68p_worldTable[worldIdx];
    if (!world) return 0;
    if (world->stepLock) return static_cast<u32>(world->stepLock);
    _InterlockedExchange(&world->stepLock, 1);
    __m128 dtVec = _mm_set1_ps(static_cast<f32>(dtRaw));
    w68p_world_step(world, &dtVec, a3, a4, a5);
    return static_cast<u32>(_InterlockedExchange(&world->stepLock, 0));
}

// 0x1423F13B0 (554B) - Heightfield triangle lookup
u32 PhysHeightfieldGetTriangle(void* hfRaw, void* outTriRaw, i32 triIdx) noexcept {
    auto* hf = static_cast<PhysHf68*>(hfRaw);
    auto* out = static_cast<PhysTriOut68*>(outTriRaw);
    i32 cols = hf->dim - 1;
    i32 row = (triIdx >> 1) / cols;
    i32 col = (triIdx >> 1) - row * cols;
    i32 r0 = row * hf->dim;
    i32 r1 = (row + 1) * hf->dim;
    const PhysHfCell68& c00 = hf->cells[r0 + col];
    const PhysHfCell68& c01 = hf->cells[r0 + col + 1];
    const PhysHfCell68& c10 = hf->cells[r1 + col];
    const PhysHfCell68& c11 = hf->cells[r1 + col + 1];
    if (c00.splitKind == 4) return 4;

    f32 x0 = static_cast<f32>(row) * hf->cellSize;
    f32 x1 = x0 + hf->cellSize;
    f32 y0 = static_cast<f32>(col) * hf->cellSize;
    f32 y1 = y0 + hf->cellSize;

    out->matLo = c00.matId;
    out->matHi = hf->matCb ? hf->matCb(hf, static_cast<u32>(triIdx), c00.meta) : hf->defaultMat;

    bool flip = c00.splitKind ? (c00.splitKind == 1) : ((row & 1) == (col & 1));
    i32 odd = triIdx & 1;
    if (flip) {
        out->v[0] = _mm_setr_ps(x0, y0, c00.height, 0.0f);
        __m128 diag = _mm_setr_ps(x1, y1, c11.height, 0.0f);
        if (odd) {
            out->v[1] = diag;
            out->v[2] = _mm_setr_ps(x0, y1, c01.height, 0.0f);
        } else {
            out->v[2] = diag;
            out->v[1] = _mm_setr_ps(x1, y0, c10.height, 0.0f);
        }
    } else {
        out->v[2] = _mm_setr_ps(x0, y1, c01.height, 0.0f);
        __m128 diag = _mm_setr_ps(x1, y0, c10.height, 0.0f);
        if (!odd) {
            out->v[1] = diag;
            out->v[0] = _mm_setr_ps(x0, y0, c00.height, 0.0f);
        } else {
            out->v[0] = diag;
            out->v[1] = _mm_setr_ps(x1, y1, c11.height, 0.0f);
        }
    }
    return out->matHi;
}

// 0x1423E02E0 (539B) - Ray vs AABB slab test
u8 PhysRayVsAabb(const __m128* boxMinMax, void* hitRaw, const void* rayRaw) noexcept {
    const auto* ray = static_cast<const PhysRay68*>(rayRaw);
    auto* hit = static_cast<PhysHit68*>(hitRaw);

    f32 bMin[4], bMax[4], rOrg[4], dir[4], tMinA[4], tMaxA[4];
    _mm_storeu_ps(bMin, boxMinMax[0]);
    _mm_storeu_ps(bMax, boxMinMax[1]);
    _mm_storeu_ps(rOrg, ray->origin);
    __m128 dVec = _mm_sub_ps(ray->end, ray->origin);
    _mm_storeu_ps(dir, dVec);
    __m128 rcp = _mm_rcp_ps(dVec);
    __m128 invD = _mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, rcp), dVec));
    _mm_storeu_ps(tMinA, _mm_mul_ps(_mm_sub_ps(boxMinMax[0], ray->origin), invD));
    _mm_storeu_ps(tMaxA, _mm_mul_ps(_mm_sub_ps(boxMinMax[1], ray->origin), invD));

    f32 tEnter = -3.4028235e38f;
    f32 tExit = 3.4028235e38f;
    f32 normal[4]{ 0.0f, 0.0f, 0.0f, 0.0f };
    for (i32 axis = 0; axis < 3; ++axis) {
        if (std::fabs(dir[axis]) >= 1.1920929e-7f) {
            f32 t0 = tMinA[axis];
            f32 t1 = tMaxA[axis];
            f32 nSign = (t1 < t0) ? 1.0f : -1.0f;
            f32 lo = fminf(t0, t1);
            f32 hi = fmaxf(t0, t1);
            if (lo > tEnter) {
                tEnter = lo;
                normal[0] = normal[1] = normal[2] = normal[3] = 0.0f;
                normal[axis] = nSign;
            }
            tExit = fminf(tExit, hi);
            if (tEnter > tExit) return 0;
        } else {
            if (bMin[axis] > rOrg[axis] || rOrg[axis] > bMax[axis]) return 0;
        }
    }
    f32 maxT = _mm_cvtss_f32(ray->maxT);
    if (tEnter >= 0.0f && maxT >= tEnter) {
        hit->normal = _mm_loadu_ps(normal);
        __m128 tv = _mm_set1_ps(tEnter);
        hit->t = tv;
        hit->point = _mm_add_ps(_mm_mul_ps(tv, dVec), ray->origin);
        return 1;
    }
    return 0;
}

} // extern "C"

} // namespace wow
