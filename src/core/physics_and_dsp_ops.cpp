// Physics body allocation, BVH compaction, debug dump, palette alpha expand, and 16-tap butterfly.
#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <xmmintrin.h>

namespace wow::core {

struct alignas(16) PhysBodySlot {
    uint8_t pad00[0x48];
    int32_t linkA;
    int32_t linkB;
    uint8_t pad50[0x48];
    int32_t nextFree;
    uint8_t pad9C[0x0C];
    uint8_t stateKind;
    uint8_t padA9[0x07];
};
static_assert(sizeof(PhysBodySlot) == 0xB0, "PhysBodySlot size");
static_assert(offsetof(PhysBodySlot, nextFree) == 0x98, "PhysBodySlot::nextFree");
static_assert(offsetof(PhysBodySlot, stateKind) == 0xA8, "PhysBodySlot::stateKind");

struct PhysBodyDesc {
    float rot[4];
    float pos[4];
    int32_t linkA;
    int32_t bodyHandle;
    uint8_t pad28[0x0E];
    uint8_t addToWorld;
};
static_assert(offsetof(PhysBodyDesc, linkA) == 0x20, "PhysBodyDesc::linkA");
static_assert(offsetof(PhysBodyDesc, bodyHandle) == 0x24, "PhysBodyDesc::bodyHandle");
static_assert(offsetof(PhysBodyDesc, addToWorld) == 0x36, "PhysBodyDesc::addToWorld");

struct PhysWorldBodyPool {
    uint8_t pad00[0x500];
    uint8_t dirtyFlag;
    uint8_t pad501[0x1F];
    uint8_t broadphase[0x108];
    PhysBodySlot* slots;
    int32_t activeCount;
    int32_t capacity;
    int32_t highWater;
    int32_t freeHead;
};
static_assert(offsetof(PhysWorldBodyPool, dirtyFlag) == 0x500, "PhysWorldBodyPool::dirtyFlag");
static_assert(offsetof(PhysWorldBodyPool, slots) == 0x628, "PhysWorldBodyPool::slots");
static_assert(offsetof(PhysWorldBodyPool, capacity) == 0x634, "PhysWorldBodyPool::capacity");
static_assert(offsetof(PhysWorldBodyPool, freeHead) == 0x63C, "PhysWorldBodyPool::freeHead");

struct PhysSrcTri {
    uint8_t pad00[0x38];
    uint32_t edge0;
    uint32_t v0;
    uint32_t v1;
    uint32_t v2;
    uint32_t normal;
    uint32_t flags;
    uint16_t mat0;
    uint16_t mat1;
    uint16_t mat2;
    uint8_t pad56[0x0A];
};
static_assert(sizeof(PhysSrcTri) == 0x60, "PhysSrcTri size");

struct PhysCompactTri {
    uint32_t edge0;
    uint32_t v0;
    uint32_t v1;
    uint32_t v2;
    uint32_t normal;
    uint32_t flags;
    uint16_t mat0;
    uint16_t mat1;
    uint16_t mat2;
    uint16_t pad1E;
};
static_assert(sizeof(PhysCompactTri) == 0x20, "PhysCompactTri size");

struct PhysSrcBvhNode {
    float aabbMin[4];
    float aabbMax[4];
    struct PhysCompactBvhNode* dstNode;
    const PhysSrcTri* tris;
    uint8_t nodeType;
    uint8_t pad31[0x03];
    int32_t childRight;
    int32_t childLeft;
    int32_t triCount;
    int32_t depth;
    uint16_t tag;
    uint8_t pad46[0x0A];
};
static_assert(sizeof(PhysSrcBvhNode) == 0x50, "PhysSrcBvhNode size");

struct PhysCompactBvhNode {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
    int32_t offsetOrFirst;
    uint16_t tag;
    uint8_t nodeType;
    uint8_t triCount;
};
static_assert(sizeof(PhysCompactBvhNode) == 0x20, "PhysCompactBvhNode size");

struct PhysSrcBvh {
    uint8_t pad00[0x2C];
    int32_t totalTris;
    const PhysSrcBvhNode* nodes;
    int32_t nodeCount;
};
static_assert(offsetof(PhysSrcBvh, totalTris) == 0x2C, "PhysSrcBvh::totalTris");
static_assert(offsetof(PhysSrcBvh, nodes) == 0x30, "PhysSrcBvh::nodes");
static_assert(offsetof(PhysSrcBvh, nodeCount) == 0x38, "PhysSrcBvh::nodeCount");

struct PhysCompactBvh {
    PhysCompactBvhNode* nodes;
    uint8_t pad08[0x08];
    PhysCompactTri* tris;
    int32_t nodeCount;
    uint8_t pad1C[0x04];
    int32_t triCount;
    int32_t maxDepth;
};
static_assert(offsetof(PhysCompactBvh, tris) == 0x10, "PhysCompactBvh::tris");
static_assert(offsetof(PhysCompactBvh, nodeCount) == 0x18, "PhysCompactBvh::nodeCount");
static_assert(offsetof(PhysCompactBvh, maxDepth) == 0x24, "PhysCompactBvh::maxDepth");

struct PhysConstraintDebug {
    uint8_t pad00[0x10];
    float anchorA[4];
    float axisA[4];
    float anchorB[4];
    float axisB[4];
    uint8_t pad50[0x110];
    int8_t limitMode;
    uint8_t pad161[0x07];
    float lowerLimit;
    uint8_t pad16C[0x0C];
    float stiffness;
    float damping;
    uint8_t pad180[0x38];
    uint8_t enabledFlag;
    uint8_t pad1B9[0x03];
    float targetPos;
    float maxForce;
};
static_assert(offsetof(PhysConstraintDebug, anchorA) == 0x10, "PhysConstraintDebug::anchorA");
static_assert(offsetof(PhysConstraintDebug, limitMode) == 0x160, "PhysConstraintDebug::limitMode");
static_assert(offsetof(PhysConstraintDebug, enabledFlag) == 0x1B8, "PhysConstraintDebug::enabledFlag");

struct PhysConstraintPairInfo {
    uint8_t pad00[0xC2];
    uint8_t pairFlag;
};

struct PaletteHeader {
    uint8_t pad00[0x11];
    uint8_t alphaBits;
    uint8_t pad12[0x8A];
    uint8_t rgba[256 * 4];
};
static_assert(offsetof(PaletteHeader, alphaBits) == 0x11, "PaletteHeader::alphaBits");
static_assert(offsetof(PaletteHeader, rgba) == 0x9C, "PaletteHeader::rgba");

extern "C" {
void* PhysPool_AllocMem(uint32_t size, uint32_t align, const void* tag, uint32_t zero, const void* file); // 0x1423C5610
void PhysPool_FreeMem(void* ptr); // 0x1423C5680
extern const uint8_t kPhysTag[]; // 0x1425E1A15
void PhysBody_InitShape(PhysBodySlot* slot, PhysWorldBodyPool* world, const void* shapeDesc); // 0x1423CC1E0
void PhysBody_SetTransform(PhysBodySlot* slot, PhysWorldBodyPool* world, const float* mat4x4, int32_t flags); // 0x1423CCAC0
void PhysBroadphase_MarkDirty(void* bp, PhysWorldBodyPool* world); // 0x1423B8FB0
extern const float kPhysOne4[4]; // 0x142781C20
extern const float kPhysAbsMask4[4]; // 0x142967B90
extern const float kPhysBvhMinPad[4]; // 0x142967950
extern const float kPhysBvhMinClamp[4]; // 0x14296B570

void LogPrintf(void* out, const char* fmt, ...); // 0x140204910
extern const char kFmtHdr[]; // 0x14296AAF0
extern const char kFmtIdxA[]; // 0x14296A710
extern const char kFmtIdxB[]; // 0x14296A730
extern const char kFmtFlag[]; // 0x14296A8A0
extern const char kFmtAxisA[]; // 0x14296AB10
extern const char kFmtAnchorA[]; // 0x14296AB58
extern const char kFmtAxisB[]; // 0x14296ABA0
extern const char kFmtAnchorB[]; // 0x14296ABE8
extern const char kFmtEnabled[]; // 0x14296AC28
extern const char kFmtTarget[]; // 0x14296AC50
extern const char kFmtMaxForce[]; // 0x14296AC70
extern const char kFmtMode[]; // 0x14296AC90
extern const char kFmtLower[]; // 0x14296ACB8
extern const char kFmtStiff[]; // 0x14296ACE0
extern const char kFmtDamp[]; // 0x14296AD08
extern const char kFmtEnd[]; // 0x14296A7C8

extern const uint16_t kAlpha1BitLut[2]; // 0x14294E06C
extern const uint16_t kAlpha8Mask8[8]; // 0x14294E1C0

void Dsp_ButterflyStageA(const int16_t* in, int16_t* tmp); // 0x142341820
void Dsp_ButterflyStageB(const int16_t* in, int16_t* tmp); // 0x142341AB0
}

// 0x1423C8040 (662B)
int32_t PhysicsWorld_CreateBody(PhysBodyDesc* desc, PhysWorldBodyPool* world, const void* shapeDesc) {
    if (world->freeHead == -1) {
        int32_t oldCap = world->capacity;
        int32_t newCap = oldCap + oldCap / 2;
        if (newCap < 2) {
            newCap = 2;
        }
        PhysBodySlot* newSlots = static_cast<PhysBodySlot*>(
            PhysPool_AllocMem(static_cast<uint32_t>(newCap) * sizeof(PhysBodySlot), 16, kPhysTag, 0, kPhysTag));
        std::memset(newSlots, 0, static_cast<size_t>(newCap) * sizeof(PhysBodySlot));
        std::memcpy(newSlots, world->slots, static_cast<size_t>(oldCap) * sizeof(PhysBodySlot));
        world->freeHead = oldCap;
        for (int32_t i = oldCap; i < newCap - 1; ++i) {
            newSlots[i].nextFree = i + 1;
        }
        newSlots[newCap - 1].nextFree = -1;
        PhysPool_FreeMem(world->slots);
        world->slots = newSlots;
        world->capacity = newCap;
    }

    int32_t idx = world->freeHead;
    PhysBodySlot* slot = &world->slots[idx];
    world->freeHead = slot->nextFree;
    slot->nextFree = idx;
    ++world->activeCount;
    if (idx + 1 > world->highWater) {
        world->highWater = idx + 1;
    }
    if (idx == -1) {
        return -1;
    }

    PhysBody_InitShape(slot, world, shapeDesc);
    slot->stateKind = 2;
    slot->linkA = desc->linkA;
    slot->linkB = desc->bodyHandle;
    desc->bodyHandle = idx;

    if (desc->addToWorld != 0) {
        float qx = desc->rot[0], qy = desc->rot[1], qz = desc->rot[2], qw = desc->rot[3];
        float x2 = qx + qx, y2 = qy + qy, z2 = qz + qz;
        float xx = qx * x2, xy = qx * y2, xz = qx * z2;
        float yy = qy * y2, yz = qy * z2, zz = qz * z2;
        float wx = qw * x2, wy = qw * y2, wz = qw * z2;
        alignas(16) float mat[16] = {
            1.0f - (yy + zz), xy + wz, xz - wy, 0.0f,
            xy - wz, 1.0f - (xx + zz), yz + wx, 0.0f,
            xz + wy, yz - wx, 1.0f - (xx + yy), 0.0f,
            desc->pos[0], desc->pos[1], desc->pos[2], desc->pos[3]
        };
        PhysBody_SetTransform(slot, world, mat, 3);
    }
    world->dirtyFlag = 1;
    PhysBroadphase_MarkDirty(world->broadphase, world);
    return idx;
}

// 0x142424B50 (660B)
void PhysicsBvh_CompactTree(const PhysSrcBvh* src, PhysCompactBvh* dst, int32_t rootIdx) {
    dst->triCount = src->totalTris;
    dst->tris = static_cast<PhysCompactTri*>(
        PhysPool_AllocMem(static_cast<uint32_t>(src->totalTris) * sizeof(PhysCompactTri), 16, kPhysTag, 0, kPhysTag));
    std::memset(dst->tris, 0, static_cast<size_t>(src->totalTris) * sizeof(PhysCompactTri));

    dst->nodeCount = src->nodeCount;
    dst->nodes = static_cast<PhysCompactBvhNode*>(
        PhysPool_AllocMem(static_cast<uint32_t>(src->nodeCount) * sizeof(PhysCompactBvhNode), 16, kPhysTag, 0, kPhysTag));
    std::memset(dst->nodes, 0, static_cast<size_t>(src->nodeCount) * sizeof(PhysCompactBvhNode));

    __m128 pad = _mm_max_ps(_mm_load_ps(kPhysBvhMinPad), _mm_load_ps(kPhysBvhMinClamp));
    PhysCompactTri* outTri = dst->tris;
    PhysCompactBvhNode* outNode = dst->nodes;
    int32_t maxDepth = 0;

    int32_t stack[128];
    int32_t sp = 0;
    stack[sp++] = rootIdx;
    while (sp > 0) {
        int32_t nodeIdx = stack[--sp];
        PhysSrcBvhNode* srcNode = const_cast<PhysSrcBvhNode*>(&src->nodes[nodeIdx]);
        if (srcNode->depth > maxDepth) {
            maxDepth = srcNode->depth;
        }
        if (srcNode->triCount > 0) {
            outNode->triCount = static_cast<uint8_t>(srcNode->triCount);
            outNode->offsetOrFirst = static_cast<int32_t>(outTri - dst->tris);
            outNode->nodeType = 3;
            outNode->tag = srcNode->tag;
            for (int32_t i = 0; i < srcNode->triCount; ++i) {
                const PhysSrcTri* t = &srcNode->tris[i];
                outTri->edge0 = t->edge0;
                outTri->v0 = t->v0;
                outTri->v1 = t->v1;
                outTri->v2 = t->v2;
                outTri->normal = t->normal;
                outTri->flags = t->flags;
                outTri->mat0 = t->mat0;
                outTri->mat1 = t->mat1;
                outTri->mat2 = t->mat2;
                ++outTri;
            }
            ++outNode;
        } else {
            outNode->offsetOrFirst = 0;
            outNode->triCount = 0;
            outNode->nodeType = srcNode->nodeType;
            outNode->tag = srcNode->tag;
            stack[sp++] = srcNode->childLeft;
            stack[sp++] = srcNode->childRight;
            __m128 bmin = _mm_sub_ps(_mm_loadu_ps(srcNode->aabbMin), pad);
            __m128 bmax = _mm_add_ps(_mm_loadu_ps(srcNode->aabbMax), pad);
            alignas(16) float mn[4], mx[4];
            _mm_store_ps(mn, bmin);
            _mm_store_ps(mx, bmax);
            outNode->minX = mn[0];
            outNode->minY = mn[1];
            outNode->minZ = mn[2];
            outNode->maxX = mx[0];
            outNode->maxY = mx[1];
            outNode->maxZ = mx[2];
            srcNode->dstNode = outNode++;
        }
    }

    stack[sp++] = rootIdx;
    while (sp > 0) {
        const PhysSrcBvhNode* srcNode = &src->nodes[stack[--sp]];
        if (srcNode->triCount <= 0) {
            const PhysCompactBvhNode* rightDst = src->nodes[srcNode->childLeft].dstNode;
            srcNode->dstNode->offsetOrFirst = static_cast<int32_t>(rightDst - srcNode->dstNode);
            stack[sp++] = srcNode->childLeft;
            stack[sp++] = srcNode->childRight;
        }
    }
    dst->maxDepth = maxDepth;
}

// 0x14240C980 (689B)
void PhysicsConstraint_DumpDebugInfo(
    const PhysConstraintDebug* c,
    const PhysConstraintPairInfo* pair,
    int32_t idxA,
    int32_t idxB,
    void* out) {
    LogPrintf(out, kFmtHdr);
    LogPrintf(out, kFmtIdxA, idxA);
    LogPrintf(out, kFmtIdxB, idxB);
    LogPrintf(out, kFmtFlag, pair->pairFlag);
    LogPrintf(out, kFmtAxisA,
              static_cast<double>(c->axisA[0]), static_cast<double>(c->axisA[1]),
              static_cast<double>(c->axisA[2]), static_cast<double>(c->axisA[3]));
    LogPrintf(out, kFmtAnchorA,
              static_cast<double>(c->anchorA[0]), static_cast<double>(c->anchorA[1]),
              static_cast<double>(c->anchorA[2]));
    LogPrintf(out, kFmtAxisB,
              static_cast<double>(c->axisB[0]), static_cast<double>(c->axisB[1]),
              static_cast<double>(c->axisB[2]), static_cast<double>(c->axisB[3]));
    LogPrintf(out, kFmtAnchorB,
              static_cast<double>(c->anchorB[0]), static_cast<double>(c->anchorB[1]),
              static_cast<double>(c->anchorB[2]));
    LogPrintf(out, kFmtEnabled, c->enabledFlag != 0 ? 1 : 0);
    LogPrintf(out, kFmtTarget, static_cast<double>(c->targetPos));
    LogPrintf(out, kFmtMaxForce, static_cast<double>(c->maxForce));
    LogPrintf(out, kFmtMode, static_cast<int32_t>(c->limitMode));
    LogPrintf(out, kFmtLower, static_cast<double>(c->lowerLimit));
    LogPrintf(out, kFmtStiff, static_cast<double>(c->stiffness));
    LogPrintf(out, kFmtDamp, static_cast<double>(c->damping));
    LogPrintf(out, kFmtEnd);
}

// 0x14235FE20 (677B)
void ImagePalette_ExpandRgb444AndAlpha(
    const PaletteHeader* pal, uint16_t* dst, const uint8_t* src, uint32_t count) {
    uint16_t lut[256];
    for (int i = 0; i < 256; ++i) {
        const uint8_t* p = pal->rgba + i * 4;
        uint16_t r = static_cast<uint16_t>((p[2] & 0xF0u) << 4);
        uint16_t g = static_cast<uint16_t>(p[1] & 0xF0u);
        uint16_t b = static_cast<uint16_t>(p[0] >> 4);
        lut[i] = static_cast<uint16_t>(r + g + b);
    }

    uint16_t* out = dst;
    for (uint32_t i = 0; i < count; ++i) {
        *out++ = lut[src[i]];
    }

    switch (pal->alphaBits) {
    case 1: {
        uint32_t bit = 1;
        for (uint32_t i = 0; i < count; ++i) {
            dst[i] |= kAlpha1BitLut[(*src & bit) != 0 ? 1 : 0];
            bit <<= 1;
            if (bit >= 0x100u) {
                bit = 1;
                ++src;
            }
        }
        break;
    }
    case 4: {
        for (uint32_t i = 0; i < count; ++i) {
            uint16_t a;
            if ((i & 1u) != 0) {
                a = static_cast<uint16_t>((*src++ & 0xF0u) << 8);
            } else {
                a = static_cast<uint16_t>((*src & 0x0Fu) << 12);
            }
            dst[i] |= a;
        }
        break;
    }
    case 8: {
        uint32_t i = 0;
        __m128i mask = _mm_load_si128(reinterpret_cast<const __m128i*>(kAlpha8Mask8));
        __m128i zero = _mm_setzero_si128();
        for (; i + 32 <= count; i += 32) {
            for (int k = 0; k < 4; ++k) {
                __m128i a = _mm_unpacklo_epi8(
                    _mm_loadl_epi64(reinterpret_cast<const __m128i*>(src + i + k * 8)), zero);
                a = _mm_slli_epi16(_mm_and_si128(a, mask), 8);
                __m128i px = _mm_loadu_si128(reinterpret_cast<const __m128i*>(dst + i + k * 8));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst + i + k * 8), _mm_or_si128(a, px));
            }
        }
        for (; i < count; ++i) {
            dst[i] |= static_cast<uint16_t>((src[i] & 0xF0u) << 8);
        }
        break;
    }
    default:
        break;
    }
}

// 0x142341F30 (653B)
void Dsp_SplitButterfly16_Sse2(const int16_t* in, int16_t* out) {
    alignas(16) int16_t tmp[256];
    Dsp_ButterflyStageA(in, tmp);
    Dsp_ButterflyStageB(in, tmp);

    for (int half = 0; half < 2; ++half) {
        int base = half * 64;
        for (int k = 0; k < 8; ++k) {
            __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(tmp + base + k * 8));
            __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(tmp + 248 - base - k * 8));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(out + base + k * 8), _mm_add_epi16(a, b));
            _mm_storeu_si128(reinterpret_cast<__m128i*>(out + 248 - base - k * 8), _mm_sub_epi16(a, b));
        }
    }
}

} // namespace wow::core
