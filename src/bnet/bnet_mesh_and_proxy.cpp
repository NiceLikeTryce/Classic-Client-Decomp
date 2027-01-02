#include "wow/bnet.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
const std::uint8_t* BnetRing_GetDefaultDesc_1415A6380(std::uint8_t outDesc[24]);
// 0x141B879D0
void BnetRing_SeedFreeSlots_141B879D0(void* ring, const std::uint16_t* indices, std::uint32_t count);
// 0x141AC4780
void* BnetScene_GetFactory_141AC4780(void* src);
// 0x142511680
void* BnetScene_AllocProxy_142511680(std::uint32_t slot, std::uint32_t flags, void* factory);
// 0x141AC0A90
void* BnetScene_AcquireNode_141AC0A90(void* owner, std::uint8_t createFlag, std::uint32_t extraFlags);
// 0x1414C0C70
void BnetScene_AddRef_1414C0C70(void* obj, std::uint8_t flag);
// 0x141AADEA0
void* BnetScene_ResolveTag_141AADEA0(void* owner);
// 0x141AAF0A0
const std::uint8_t* BnetScene_GetDefaultColor_141AAF0A0(std::uint8_t outColor[16], std::uint32_t mode);

} // extern "C"

namespace {

std::uint32_t Fnv1aHashCStr(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p != 0) {
        h = (h ^ *p) * 0x01000193u;
        ++p;
    }
    return h;
}

struct BnetRingAllocState {
    void* activePtr;         // 0x00
    void* primaryBuf;        // 0x08
    void* secondaryBuf;      // 0x10
    std::uint32_t primaryUsed;   // 0x18
    std::uint32_t secondaryUsed; // 0x1C
    std::uint64_t userTag;   // 0x20
    std::uint32_t capacity;  // 0x28
    std::uint32_t pad2C;     // 0x2C
    void* owner;             // 0x30
    std::uint32_t mode;      // 0x38
    std::uint64_t primaryCap;   // 0x3C (packed unaligned in original)
    std::uint64_t secondaryCap; // 0x44
    std::uint32_t pad4C;     // 0x4C
    std::uint16_t* freeTable;// 0x50
    std::uint32_t freeMax;   // 0x58
    std::uint32_t freeCount; // 0x5C
    std::uint32_t pad60;     // 0x60
    std::uint32_t strideAcc; // 0x64
    std::uint32_t initialized; // 0x68
    std::uint8_t desc[24];   // 0x6C
    std::uint32_t pad84;     // 0x84
    void (*onSeed)(void*, std::uint16_t*, std::uint32_t); // 0x88
    void* onSeedCtx;         // 0x90
};

struct BnetVec3f {
    float x, y, z;
};

struct BnetSceneFactoryVtbl {
    void* slots[8];
    bool (*isStatic)(void* self); // 0x40
};

struct BnetSceneFactory {
    const BnetSceneFactoryVtbl* vtbl;
};

struct BnetSceneProxy {
    std::uint8_t pad00[0x18];
    void* node;           // 0x18
    std::uint8_t pad20[0x08];
    float mat[16];        // 0x28 (3x4 identity + pad/w)
    BnetVec3f center;     // 0x68
    float radius;         // 0x74
    void* refA;           // 0x78
    void* refB;           // 0x80
    void* tag;            // 0x88
    std::uint16_t pad90;  // 0x90
    std::uint16_t dynFlag;// 0x92
    std::uint16_t lodHint;// 0x94
    std::uint8_t pad96[0x06];
    std::uint8_t tint[16];// 0x9C
};
static_assert(offsetof(BnetSceneProxy, center) == 0x68, "center offset");
static_assert(offsetof(BnetSceneProxy, radius) == 0x74, "radius offset");
static_assert(offsetof(BnetSceneProxy, tint) == 0x9C, "tint offset");

struct BnetSceneOwnerSub {
    std::uint8_t pad00[0x5C];
    std::uint32_t flags; // 0x5C
};

struct BnetSceneOwner {
    std::uint8_t pad00[0x10];
    void* nodeSource;       // 0x10
    std::uint8_t pad18[0x10];
    BnetSceneOwnerSub* sub; // 0x28
};

struct BnetSceneSource {
    std::uint8_t pad00[0x20];
    BnetSceneOwner* owner; // 0x20
    BnetVec3f boxMin;      // 0x28
    BnetVec3f boxMax;      // 0x34
    std::uint8_t pad40[0xD0];
    void* refA;            // 0x110
    void* refB;            // 0x118
};

struct BnetSceneRecord {
    std::uint8_t pad00[0x08];
    BnetSceneProxy* proxy; // 0x08
    BnetVec3f boxMin;      // 0x10
    BnetVec3f boxMax;      // 0x1C
};
static_assert(offsetof(BnetSceneRecord, boxMax) == 0x1C, "boxMax offset");

struct BnetTriCache {
    __m128 col0;           // 0x00
    __m128 col1;           // 0x10
    __m128 col2;           // 0x20
    __m128 col3;           // 0x30
    __m128 boxMin;         // 0x40
    __m128 boxMax;         // 0x50
    __m128 verts[16];      // 0x60..0x15F
    std::uint32_t tags[16];// 0x160..0x19F
    const float* srcVerts; // 0x1A0
};
static_assert(offsetof(BnetTriCache, verts) == 0x60, "verts offset");
static_assert(offsetof(BnetTriCache, tags) == 0x160, "tags offset");
static_assert(offsetof(BnetTriCache, srcVerts) == 0x1A0, "srcVerts offset");

inline __m128 TransformVertex(const BnetTriCache* cache, __m128 v) {
    __m128 vx = _mm_shuffle_ps(v, v, 0x00);
    __m128 vy = _mm_shuffle_ps(v, v, 0x55);
    __m128 vz = _mm_shuffle_ps(v, v, 0xAA);
    __m128 r = _mm_add_ps(_mm_mul_ps(vy, cache->col1), _mm_mul_ps(vx, cache->col0));
    __m128 tz = _mm_add_ps(_mm_mul_ps(vz, cache->col2), cache->col3);
    return _mm_add_ps(r, tz);
}

inline void StoreCachedTriVertex(BnetTriCache* cache, std::uint32_t idx, __m128 v, float out[3]) {
    std::uint32_t slot = idx & 0x0Fu;
    if (cache->tags[slot] != idx) {
        cache->verts[slot] = TransformVertex(cache, v);
        cache->tags[slot] = idx;
    }
    const float* f = reinterpret_cast<const float*>(&cache->verts[slot]);
    out[0] = f[0];
    out[1] = f[1];
    out[2] = f[2];
}

} // namespace

// 0x141B87F80 (511B)
void BnetRingBuf_ResetAndAlloc(
    void* ringPtr,
    void* owner,
    std::uint32_t mode,
    std::uint64_t userTag,
    std::uint32_t capacity) {
    auto* ring = reinterpret_cast<BnetRingAllocState*>(ringPtr);
    ring->capacity = capacity;
    ring->initialized = 1;
    ring->owner = owner;
    ring->mode = mode;
    ring->userTag = userTag;

    std::uint8_t tmpDesc[24]{};
    const std::uint8_t* desc = BnetRing_GetDefaultDesc_1415A6380(tmpDesc);
    std::memcpy(ring->desc, desc, 24);

    static const char kAllocTag[] = "BnetRingBuf_ResetAndAlloc";
    if (!ring->primaryBuf) {
        ring->primaryBuf = sub_14020B0A0(0x100000u, 3, kAllocTag, Fnv1aHashCStr(kAllocTag), 0x96, 0);
    }
    const std::uint64_t pCap = 0x10000u;
    std::memcpy(reinterpret_cast<std::uint8_t*>(ring) + 0x3C, &pCap, sizeof(pCap));
    ring->primaryUsed = 0;

    if (!ring->secondaryBuf) {
        ring->secondaryBuf = sub_14020B0A0(0x80000u, 3, kAllocTag, Fnv1aHashCStr(kAllocTag), 0x9E, 0);
    }
    const std::uint64_t sCap = 0x40000u;
    std::memcpy(reinterpret_cast<std::uint8_t*>(ring) + 0x44, &sCap, sizeof(sCap));
    ring->secondaryUsed = 0;

    if (!ring->freeTable) {
        ring->freeTable = reinterpret_cast<std::uint16_t*>(
            sub_14020B0A0(0x400000u, 3, kAllocTag, Fnv1aHashCStr(kAllocTag), 0xA6, 0));
    }
    ring->freeMax = 0x200000u;
    std::uint32_t triCount = capacity / 3u;
    ring->freeCount = triCount;

    for (std::uint16_t i = 0; static_cast<std::uint32_t>(i) < triCount; ++i) {
        ring->freeTable[i] = i;
    }

    if (ring->onSeed) {
        ring->onSeed(ring->onSeedCtx, ring->freeTable, triCount);
    }
    BnetRing_SeedFreeSlots_141B879D0(ring, ring->freeTable, triCount);

    ring->freeCount -= triCount;
    ring->strideAcc /= ring->primaryUsed;
    ring->activePtr = ring->primaryBuf;
}

// 0x141B410F0 (497B)
void BnetSceneNode_CreateProxy(void* srcPtr, void* recordPtr) {
    auto* src = reinterpret_cast<BnetSceneSource*>(srcPtr);
    auto* rec = reinterpret_cast<BnetSceneRecord*>(recordPtr);

    auto* factory = reinterpret_cast<BnetSceneFactory*>(BnetScene_GetFactory_141AC4780(src));
    auto* proxy = reinterpret_cast<BnetSceneProxy*>(BnetScene_AllocProxy_142511680(0x2Au, 2u, factory));
    rec->proxy = proxy;

    proxy->node = BnetScene_AcquireNode_141AC0A90(src->owner->nodeSource, 1u, 0u);
    std::memset(proxy->mat, 0, sizeof(proxy->mat));
    proxy->mat[0] = 1.0f;
    proxy->mat[5] = 1.0f;
    proxy->mat[10] = 1.0f;
    proxy->mat[15] = 1.0f;

    proxy->dynFlag = factory->vtbl->isStatic(factory) ? 0u : 1u;

    rec->boxMin = src->boxMin;
    rec->boxMax = src->boxMax;

    proxy->center.x = (src->boxMin.x + src->boxMax.x) * 0.5f;
    proxy->center.y = (src->boxMin.y + src->boxMax.y) * 0.5f;
    proxy->center.z = (src->boxMin.z + src->boxMax.z) * 0.5f;

    float dx = src->boxMax.x - proxy->center.x;
    float dy = src->boxMax.y - proxy->center.y;
    float dz = src->boxMax.z - proxy->center.z;
    proxy->radius = std::sqrt(dy * dy + dx * dx + dz * dz);

    BnetScene_AddRef_1414C0C70(src->refA, 1u);
    BnetScene_AddRef_1414C0C70(src->refB, 1u);
    proxy->refA = src->refA;
    proxy->refB = src->refB;
    proxy->tag = BnetScene_ResolveTag_141AADEA0(src->owner);

    std::uint32_t hasFlag = 0u;
    if (src->owner->sub) {
        hasFlag = src->owner->sub->flags & 0x100u;
    }
    proxy->lodHint = static_cast<std::uint16_t>(hasFlag ? 1u : 2u);

    std::uint8_t tmpColor[16]{};
    const std::uint8_t* tint = BnetScene_GetDefaultColor_141AAF0A0(tmpColor, 2u);
    std::memcpy(proxy->tint, tint, 16);
}

// 0x141B2B1A0 (494B)
bool BnetMesh_TransformCachedTriangle(
    void* cachePtr,
    std::uint32_t i0,
    std::uint32_t i1,
    std::uint32_t i2,
    float outVerts[9]) {
    auto* cache = reinterpret_cast<BnetTriCache*>(cachePtr);
    const float* verts = cache->srcVerts;

    __m128 v0 = _mm_loadu_ps(verts + static_cast<std::size_t>(i0) * 3u);
    __m128 v1 = _mm_loadu_ps(verts + static_cast<std::size_t>(i1) * 3u);
    __m128 v2 = _mm_loadu_ps(verts + static_cast<std::size_t>(i2) * 3u);

    __m128 below = _mm_and_ps(
        _mm_and_ps(_mm_cmplt_ps(v1, cache->boxMin), _mm_cmplt_ps(v0, cache->boxMin)),
        _mm_cmplt_ps(v2, cache->boxMin));
    if ((_mm_movemask_ps(below) & 7) != 0) {
        return false;
    }

    __m128 above = _mm_and_ps(
        _mm_and_ps(_mm_cmplt_ps(cache->boxMax, v1), _mm_cmplt_ps(cache->boxMax, v0)),
        _mm_cmplt_ps(cache->boxMax, v2));
    if ((_mm_movemask_ps(above) & 7) != 0) {
        return false;
    }

    StoreCachedTriVertex(cache, i0, v0, outVerts + 0);
    StoreCachedTriVertex(cache, i1, v1, outVerts + 3);
    StoreCachedTriVertex(cache, i2, v2, outVerts + 6);
    return true;
}
