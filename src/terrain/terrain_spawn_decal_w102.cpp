#include "wow/terrain.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using Db2GetRecFn = int64_t (*)(void*, uint32_t, uint32_t, void*);
using GetU32Fn = uint32_t (*)(int64_t);
using GetU8Fn = uint8_t (*)(int64_t);
using LookupAreaFn = int64_t (*)(uint32_t);
using HashNewFn = int64_t (*)(int64_t, uint32_t, uint64_t, uint64_t);
using LoadTexFn = int64_t (*)(uint32_t, uint32_t, void*, int32_t, int32_t, int32_t);
using BranchDtorFn = void (*)(void*);
using MakeBoundsFn = void (*)(void*, int64_t, int64_t);
using QueryTrisFn = uint8_t (*)(int64_t, const void*, int64_t, uint32_t);
using InitFieldFn = void (*)(int64_t);
using InitDecalFn = void (*)(int64_t);
using BuildBasisFn = void (*)(void*, uint32_t, uint64_t, int64_t);
using ProjectUvFn = void (*)(int64_t, void*, void*, float*, uint64_t, void*, float, int32_t, int32_t);
using AllocVertsFn = void (*)(void*, uint32_t);
using XformPtFn = void (*)(void*, const __m128*);

const auto fn_getDb2 = reinterpret_cast<Db2GetRecFn>(0x1408644B0ULL);
const auto fn_getFlags = reinterpret_cast<GetU32Fn>(0x141AF7060ULL);
const auto fn_lookupArea = reinterpret_cast<LookupAreaFn>(0x14089B720ULL);
const auto fn_getAreaFlags = reinterpret_cast<GetU8Fn>(0x1413DD170ULL);
const auto fn_hashNew = reinterpret_cast<HashNewFn>(0x141AF8380ULL);
const auto fn_getTexSet = reinterpret_cast<GetU32Fn>(0x141AF6EA0ULL);
const auto fn_getTexSingle = reinterpret_cast<GetU32Fn>(0x141AF7220ULL);
const auto fn_loadTex = reinterpret_cast<LoadTexFn>(0x1414C2810ULL);
const auto fn_branchDtor = reinterpret_cast<BranchDtorFn>(0x1405B84A0ULL);
const auto fn_makeBounds = reinterpret_cast<MakeBoundsFn>(0x141B86610ULL);
const auto fn_queryTris = reinterpret_cast<QueryTrisFn>(0x141AB6830ULL);
const auto fn_initField = reinterpret_cast<InitFieldFn>(0x1405F3CA0ULL);
const auto fn_initDecal = reinterpret_cast<InitDecalFn>(0x141AF88E0ULL);
const auto fn_buildBasis = reinterpret_cast<BuildBasisFn>(0x141B86690ULL);
const auto fn_projectUv = reinterpret_cast<ProjectUvFn>(0x141ACB5F0ULL);
const auto fn_allocVerts = reinterpret_cast<AllocVertsFn>(0x141AF85C0ULL);
const auto fn_xformPt = reinterpret_cast<XformPtFn>(0x14159B130ULL);

static void* const g_decalDb2 = reinterpret_cast<void*>(0x142D1AD50ULL);
static void* const g_texSetDb2 = reinterpret_cast<void*>(0x142D17710ULL);
static void* const g_branchVtbl = reinterpret_cast<void*>(0x1425E6690ULL);
static const float* const g_idMat = reinterpret_cast<const float*>(0x1425E82E0ULL);

static inline void listUnlink(uint64_t* node) {
    uint64_t next = node[0];
    if (!next) return;
    uint64_t prev = node[1];
    uint64_t* prevLink = ((prev & 1u) || !prev)
        ? reinterpret_cast<uint64_t*>(prev & ~1ULL)
        : reinterpret_cast<uint64_t*>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                                      *reinterpret_cast<const int32_t*>(next + 8));
    *prevLink = next;
    *reinterpret_cast<uint64_t*>(next + 8) = prev;
    node[0] = 0;
    node[1] = 0;
}

} // namespace

// 0x141AF7420 (1739B) - TerrainSpawnWorldDecal
int64_t TerrainSpawnWorldDecal(int64_t mgr, int64_t scene, uint32_t decalId, int64_t pos, int64_t normal,
                               int32_t /*unused*/, uint32_t rot, uint32_t areaId, int32_t highPrio) {
    uint8_t dummy = 0;
    int64_t rec = fn_getDb2(g_decalDb2, decalId, 0, &dummy);
    if (!rec) return 0;

    if ((fn_getFlags(rec) & 1u) == 0) {
        int64_t area = fn_lookupArea(areaId);
        if (!area || (fn_getAreaFlags(area + 4) & 3u) == 0) return 0;
    }

    int64_t cacheNode = 0;
    uint32_t bucketCount = *reinterpret_cast<uint32_t*>(mgr + 30800);
    if (bucketCount != 0xFFFFFFFFu) {
        uint32_t b = decalId % bucketCount;
        int64_t buckets = *reinterpret_cast<int64_t*>(mgr + 30776);
        int64_t slot = buckets + static_cast<int64_t>(b) * 24;
        uint64_t head = *reinterpret_cast<uint64_t*>(slot + 16);
        if (!(head & 1u) && head) {
            cacheNode = static_cast<int64_t>(head);
            while (cacheNode && !(cacheNode & 1)) {
                if (*reinterpret_cast<uint32_t*>(cacheNode + 40) == decalId) {
                    if (!*reinterpret_cast<uint8_t*>(cacheNode + 76)) return 0;
                    break;
                }
                int32_t linkOff = *reinterpret_cast<int32_t*>(slot);
                cacheNode = *reinterpret_cast<int64_t*>(cacheNode + linkOff + 8);
            }
            if (cacheNode & 1) cacheNode = 0;
        }
    }

    if (!cacheNode) {
        cacheNode = fn_hashNew(mgr + 30728, decalId, 0, 0);
        *reinterpret_cast<uint32_t*>(cacheNode + 40) = decalId;
        struct { void* vtbl; uint64_t a, b, c; int32_t d; } br{};
        br.vtbl = g_branchVtbl;
        br.a = reinterpret_cast<uint64_t>(&br.a);
        br.b = reinterpret_cast<uint64_t>(&br.a);

        if (static_cast<int32_t>(fn_getTexSet(rec)) > 0) {
            uint32_t tsId = fn_getTexSet(rec);
            auto* ts = reinterpret_cast<uint32_t*>(fn_getDb2(g_texSetDb2, tsId, 0, &dummy));
            if (!ts) {
                *reinterpret_cast<uint16_t*>(cacheNode + 72) = 0;
                fn_branchDtor(&br);
                return 0;
            }
            *reinterpret_cast<uint16_t*>(cacheNode + 72) = static_cast<uint16_t>(tsId);
            for (uint32_t i = 0; i < 3; ++i) {
                uint32_t flag = i ? 532625u : 532481u;
                int64_t t = fn_loadTex(ts[i], flag, &br, 1, 1, 0);
                *reinterpret_cast<int64_t*>(cacheNode + 48 + i * 8) = t;
                if (!t) {
                    fn_branchDtor(&br);
                    return 0;
                }
            }
        } else {
            *reinterpret_cast<uint16_t*>(cacheNode + 72) = 0;
            int64_t t = fn_loadTex(fn_getTexSingle(rec), 532481u, &br, 1, 1, 0);
            *reinterpret_cast<int64_t*>(cacheNode + 48) = t;
            if (!t) {
                fn_branchDtor(&br);
                return 0;
            }
        }
        fn_branchDtor(&br);
        *reinterpret_cast<uint8_t*>(cacheNode + 76) = 1;
    }

    uint8_t bounds[24]{};
    fn_makeBounds(bounds, pos, normal);
    int64_t triBuf = *reinterpret_cast<int64_t*>(mgr + 30808);
    if (!fn_queryTris(scene, bounds, triBuf, 2097442u)) return 0;

    uint32_t totalTris = *reinterpret_cast<uint32_t*>(triBuf + 8);
    if (!totalTris) return 0;
    const auto* triData = *reinterpret_cast<const uint8_t* const*>(triBuf + 16);
    uint32_t validTris = 0;
    for (uint32_t i = 0; i < totalTris; ++i) {
        if (*reinterpret_cast<const float*>(triData + i * 52 + 8) > 0.70700002f) ++validTris;
    }
    if (!validTris) return 0;

    int64_t slotIdx;
    if (highPrio) {
        slotIdx = *reinterpret_cast<int32_t*>(mgr + 30724);
        int32_t next = static_cast<int32_t>(slotIdx) + 1;
        *reinterpret_cast<int32_t*>(mgr + 30724) = (next >= 64) ? 0 : next;
    } else {
        slotIdx = *reinterpret_cast<int32_t*>(mgr + 30720);
        int32_t next = static_cast<int32_t>(slotIdx) + 1;
        *reinterpret_cast<int32_t*>(mgr + 30720) = (next >= 320) ? 64 : next;
    }
    int64_t decal = mgr + 96 * slotIdx;
    fn_initField(decal + 64);
    fn_initDecal(decal);
    *reinterpret_cast<uint16_t*>(decal) = 3000;
    *reinterpret_cast<uint8_t*>(decal + 2) = 127;
    std::memset(reinterpret_cast<void*>(decal + 4), 0, 16);

    __m128 uv0[4], uv1[4], basis[4];
    for (int i = 0; i < 4; ++i) {
        uv0[i] = _mm_loadu_ps(g_idMat + i * 4);
        uv1[i] = uv0[i];
        basis[i] = uv0[i];
    }
    fn_buildBasis(basis, rot, 0, pos);
    fn_projectUv(*reinterpret_cast<int64_t*>(scene + 16), uv0, uv1,
                 reinterpret_cast<float*>(bounds), 0, basis, 0.5f, 1, 0);

    fn_allocVerts(reinterpret_cast<void*>(decal + 32), 3 * validTris);
    auto* dst = *reinterpret_cast<uint8_t**>(decal + 40);
    for (uint32_t i = 0; i < totalTris; ++i) {
        const auto* tri = triData + i * 52;
        if (*reinterpret_cast<const float*>(tri + 8) <= 0.70700002f) continue;
        const auto* v = reinterpret_cast<const float*>(tri + 16);
        for (int k = 0; k < 3; ++k) {
            const float* pt = v + k * 3;
            std::memcpy(dst, pt, 8);
            *reinterpret_cast<float*>(dst + 8) = pt[2] + 0.0099999998f;
            __m128 px = _mm_set1_ps(pt[0]);
            __m128 py = _mm_set1_ps(pt[1]);
            __m128 pz = _mm_set1_ps(pt[2]);
            __m128 t0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(py, uv0[1]), _mm_mul_ps(px, uv0[0])),
                                   _mm_add_ps(_mm_mul_ps(pz, uv0[2]), uv0[3]));
            __m128 t1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(py, uv1[1]), _mm_mul_ps(px, uv1[0])),
                                   _mm_add_ps(_mm_mul_ps(pz, uv1[2]), uv1[3]));
            float u0[2], u1[2];
            fn_xformPt(u0, &t0);
            fn_xformPt(u1, &t1);
            std::memcpy(dst + 12, u0, 8);
            std::memcpy(dst + 20, u1, 8);
            dst += 28;
        }
    }

    auto* mgrLink = reinterpret_cast<uint64_t*>(decal + *reinterpret_cast<int32_t*>(mgr + 30816));
    listUnlink(mgrLink);
    uint64_t mh = *reinterpret_cast<uint64_t*>(mgr + 30824);
    mgrLink[0] = mh;
    mgrLink[1] = *reinterpret_cast<uint64_t*>(mh + 8);
    *reinterpret_cast<uint64_t*>(mh + 8) = static_cast<uint64_t>(decal);
    *reinterpret_cast<uint64_t*>(mgr + 30824) = reinterpret_cast<uint64_t>(mgrLink);

    *reinterpret_cast<int64_t*>(decal + 24) = cacheNode;
    auto* cnLink = reinterpret_cast<uint64_t*>(decal + *reinterpret_cast<int32_t*>(cacheNode + 80));
    listUnlink(cnLink);
    uint64_t ch = *reinterpret_cast<uint64_t*>(cacheNode + 88);
    cnLink[0] = ch;
    cnLink[1] = *reinterpret_cast<uint64_t*>(ch + 8);
    *reinterpret_cast<uint64_t*>(ch + 8) = static_cast<uint64_t>(decal);
    *reinterpret_cast<uint64_t*>(cacheNode + 88) = reinterpret_cast<uint64_t>(cnLink);

    uint16_t vertCnt = *reinterpret_cast<uint16_t*>(decal + 32);
    *reinterpret_cast<uint16_t*>(cacheNode + 74) += vertCnt;
    return vertCnt;
}

} // namespace wow
