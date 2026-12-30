#include "wow/data.h"

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u32 kAllocLineFree = 4294967290u;
constexpr u32 kAllocLineGrow = 4294967294u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kFloatArrTag = ".?AV?$TSFixedArray@M$07@@";
constexpr const char* kTriArrTag = ".?AV?$TSGrowableArray@VCTerrainBlendMeshTri@@$07@@";
constexpr const char* kPolyArrTag = ".?AV?$TSFixedArray@VCTerrainBlendMeshPoly@@$07@@";
constexpr const char* kShaderStrTag = ".E";

struct Vec3f {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3f) == 12, "Vec3f size mismatch");

struct TerrainBlendVert {
    float x;
    float y;
    float z;
    u8 mid[23];
    u8 alphaByte;
    u8 tail[20];
    float alphaFloat;
    u32 pad3C;
};
static_assert(sizeof(TerrainBlendVert) == 64, "TerrainBlendVert size mismatch");
static_assert(offsetof(TerrainBlendVert, alphaByte) == 35, "TerrainBlendVert::alphaByte offset mismatch");
static_assert(offsetof(TerrainBlendVert, alphaFloat) == 56, "TerrainBlendVert::alphaFloat offset mismatch");

struct TerrainBlendPoly {
    u32 vertCount;
    TerrainBlendVert verts[32];
};
static_assert(sizeof(TerrainBlendPoly) == 2052, "TerrainBlendPoly size mismatch");

struct TerrainBlendTri {
    TerrainBlendVert v[3];
};
static_assert(sizeof(TerrainBlendTri) == 192, "TerrainBlendTri size mismatch");

struct TerrainBlendMesh {
    u8 pad00[96];
    u32 polyCount;
    u32 pad64;
    TerrainBlendPoly* polys;
    u32 polyCap;
    u8 pad74[12];
    u32 triCount;
    u32 pad84;
    TerrainBlendTri* tris;
    u32 triCap;
};
static_assert(offsetof(TerrainBlendMesh, polyCount) == 96, "TerrainBlendMesh::polyCount offset mismatch");
static_assert(offsetof(TerrainBlendMesh, polys) == 104, "TerrainBlendMesh::polys offset mismatch");
static_assert(offsetof(TerrainBlendMesh, polyCap) == 112, "TerrainBlendMesh::polyCap offset mismatch");
static_assert(offsetof(TerrainBlendMesh, triCount) == 128, "TerrainBlendMesh::triCount offset mismatch");
static_assert(offsetof(TerrainBlendMesh, tris) == 136, "TerrainBlendMesh::tris offset mismatch");
static_assert(offsetof(TerrainBlendMesh, triCap) == 144, "TerrainBlendMesh::triCap offset mismatch");

struct SplinePtsArr {
    u32 count;
    u32 pad04;
    Vec3f* data;
    Vec3f inlinePts[24];
    u32 pad130[2];
    i32 inlineCap;
};
static_assert(offsetof(SplinePtsArr, data) == 8, "SplinePtsArr::data offset mismatch");
static_assert(offsetof(SplinePtsArr, inlinePts) == 16, "SplinePtsArr::inlinePts offset mismatch");
static_assert(offsetof(SplinePtsArr, inlineCap) == 312, "SplinePtsArr::inlineCap offset mismatch");

struct SplineDistArr {
    u32 count;
    u32 pad04;
    float* data;
    float inlineDists[22];
    i32 inlineCap;
};
static_assert(offsetof(SplineDistArr, data) == 8, "SplineDistArr::data offset mismatch");
static_assert(offsetof(SplineDistArr, inlineDists) == 16, "SplineDistArr::inlineDists offset mismatch");
static_assert(offsetof(SplineDistArr, inlineCap) == 104, "SplineDistArr::inlineCap offset mismatch");

struct SplineVtbl {
    float(__fastcall* computeLength)(void*);
    void(__fastcall* rebuildTable)(void*);
    void(__fastcall* evalAt)(void*, u32, Vec3f*);
};
static_assert(offsetof(SplineVtbl, rebuildTable) == 8, "SplineVtbl::rebuildTable offset mismatch");
static_assert(offsetof(SplineVtbl, evalAt) == 16, "SplineVtbl::evalAt offset mismatch");

struct SplineObj {
    SplineVtbl* vtable;
    float totalLength;
    u32 pad0C;
    SplinePtsArr pts;
    SplineDistArr dists;
    u32 closedOrMode;
};
static_assert(offsetof(SplineObj, totalLength) == 8, "SplineObj::totalLength offset mismatch");
static_assert(offsetof(SplineObj, pts) == 16, "SplineObj::pts offset mismatch");
static_assert(offsetof(SplineObj, dists) == 336, "SplineObj::dists offset mismatch");
static_assert(offsetof(SplineObj, closedOrMode) == 448, "SplineObj::closedOrMode offset mismatch");

struct CvarStr40 {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(CvarStr40) == 40, "CvarStr40 size mismatch");

struct CvarStrVec {
    CvarStr40* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(CvarStrVec) == 24, "CvarStrVec size mismatch");

struct CvarObj {
    u8 pad00[92];
    u32 intVal;
};
static_assert(offsetof(CvarObj, intVal) == 92, "CvarObj::intVal offset mismatch");

struct SamplerSlot {
    u64 key;
    u64 handle;
};
static_assert(sizeof(SamplerSlot) == 16, "SamplerSlot size mismatch");

struct SamplerCache {
    u64 bucketCount;
    SamplerSlot* buckets;
    u64 pad10;
    u64 hasTombstone;
    u64 pad20;
    SamplerSlot* vecData;
    u64 vecCount;
    u64 vecCap;
    u8 mutex[8];
};
static_assert(offsetof(SamplerCache, hasTombstone) == 24, "SamplerCache::hasTombstone offset mismatch");
static_assert(offsetof(SamplerCache, vecData) == 40, "SamplerCache::vecData offset mismatch");
static_assert(offsetof(SamplerCache, vecCount) == 48, "SamplerCache::vecCount offset mismatch");
static_assert(offsetof(SamplerCache, mutex) == 64, "SamplerCache::mutex offset mismatch");

struct SamplerDesc {
    u8 addrU;
    u8 addrV;
    u8 addrW;
    u8 cmpEnable;
    u8 filterMin;
    u8 filterMag;
    u8 filterMip;
    u8 pad07;
    u32 maxAniso;
    u8 cmpFunc;
    u8 borderMode;
    u16 pad0E;
    float minLod;
    float maxLod;
    u64 pad18;
};
static_assert(sizeof(SamplerDesc) == 32, "SamplerDesc size mismatch");
static_assert(offsetof(SamplerDesc, maxAniso) == 8, "SamplerDesc::maxAniso offset mismatch");
static_assert(offsetof(SamplerDesc, minLod) == 16, "SamplerDesc::minLod offset mismatch");
static_assert(offsetof(SamplerDesc, maxLod) == 20, "SamplerDesc::maxLod offset mismatch");

struct GxDevWrap {
    u8 pad00[9];
    u8 gpuReady;
    u8 pad0A[1094];
    void* device;
    u8 pad458[216];
    void* rootSig;
    u8 pad538[672];
    u8 shaderFlags;
};
static_assert(offsetof(GxDevWrap, gpuReady) == 9, "GxDevWrap::gpuReady offset mismatch");
static_assert(offsetof(GxDevWrap, device) == 1104, "GxDevWrap::device offset mismatch");
static_assert(offsetof(GxDevWrap, rootSig) == 1328, "GxDevWrap::rootSig offset mismatch");
static_assert(offsetof(GxDevWrap, shaderFlags) == 2008, "GxDevWrap::shaderFlags offset mismatch");

struct GxShaderBlob {
    u32 pad00;
    u32 codeSize;
    u64 pad08;
    u8 code[1];
};
static_assert(offsetof(GxShaderBlob, codeSize) == 4, "GxShaderBlob::codeSize offset mismatch");
static_assert(offsetof(GxShaderBlob, code) == 16, "GxShaderBlob::code offset mismatch");

struct GxShaderDesc {
    u8 flags;
    u8 stage;
    u16 pad02;
    u32 pad04;
    const void* bytecode;
    u32 bytecodeSize;
    u32 pad14;
    u64 pad18;
    u32 pad20;
    u32 pad24;
    u64 pad28;
};
static_assert(sizeof(GxShaderDesc) == 48, "GxShaderDesc size mismatch");

struct GxComputePipeDesc {
    void* rootSig;
    void* computeShader;
    u64 pad10;
    u64 pad18;
};
static_assert(sizeof(GxComputePipeDesc) == 32, "GxComputePipeDesc size mismatch");

struct GxComputePipeOut {
    u64 pad00;
    void* pipeline;
    std::int64_t slot16;
    i32 slot24;
    std::int16_t slot28;
    u16 pad1E;
};
static_assert(offsetof(GxComputePipeOut, pipeline) == 8, "GxComputePipeOut::pipeline offset mismatch");
static_assert(offsetof(GxComputePipeOut, slot16) == 16, "GxComputePipeOut::slot16 offset mismatch");
static_assert(offsetof(GxComputePipeOut, slot24) == 24, "GxComputePipeOut::slot24 offset mismatch");
static_assert(offsetof(GxComputePipeOut, slot28) == 28, "GxComputePipeOut::slot28 offset mismatch");

struct GxLargeStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16384];
};
static_assert(offsetof(GxLargeStr, cap) == 16, "GxLargeStr::cap offset mismatch");
static_assert(offsetof(GxLargeStr, inlineBuf) == 24, "GxLargeStr::inlineBuf offset mismatch");

struct GxGlobalState {
    u8 pad00[9];
    u8 valid;
};
static_assert(offsetof(GxGlobalState, valid) == 9, "GxGlobalState::valid offset mismatch");

} // namespace

extern "C" {
extern CvarObj* g_w53a_agentUidCvar;                                               // 0x142C915A8
extern CvarObj* g_w53a_launchAgentCvar;                                            // 0x142C915B0
extern u32 g_w53a_coreInitFlags;                                                   // 0x142C91578
extern const char g_w53a_emptyStr[];                                               // 0x1425E2615
extern void* g_w53a_runOnceVtbl;                                                   // 0x1425E5350
extern u8 g_w53a_samplerFmtLut[];                                                  // 0x1426B7488
extern void* g_w53a_gxResourcePool;                                                // 0x142CB3550
extern GxGlobalState* g_w53a_gxGlobal;                                             // 0x142CB30D0

void w53a_FreeTagged(void* ptr, const char* tag, u32 line);                        // 0x14020BD90
void w53a_TriArrSetAlloc(u32* arr, u32 cap, const char* tag);                      // 0x141B97EF0
void w53a_TriArrGrow(u32* arr, u32 delta);                                         // 0x141B98380

u32 w53a_SplineGetSegCount(const SplineObj* sp);                                   // 0x141592D10
void w53a_DistArrResize(SplineDistArr* arr, u32 newCount);                         // 0x140238210
void w53a_PtsArrReplace(SplinePtsArr* arr, u32 newCount, u32 elemSize, const Vec3f* src); // 0x141592F10

void w53a_CvarSysInit(i32 mode);                                                   // 0x1406CCC60
void w53a_CvarPostInit();                                                          // 0x1406D3690
CvarObj* w53a_CvarRegister(const char* name, const char* desc, i32 flags,
                           const char* defVal, void* cb, i32 cat, i32 extra,
                           CvarObj* parent, i32 sync);                             // 0x1406CDE40
void w53a_CvarCbPortal();                                                          // 0x140224D90
void w53a_CvarCbTextLocale();                                                      // 0x140224F30
void w53a_CvarCbAudioLocale();                                                     // 0x1402246C0
void w53a_CvarCbLocale();                                                          // 0x140224C00
const char* w53a_FormatAgentUid(const char* base);                                 // 0x1402257C0
void w53a_CvarCbTimingMethod();                                                    // 0x140224F70
const char* w53a_GetConfigWtfName();                                               // 0x1408A7DA0
void w53a_LoadConfigFile(const char* path);                                        // 0x1406D3150
void w53a_RunOncePred();                                                           // 0x140213E60
void w53a_EnumWtfFiles(const char* dir, const char* pat, void* filter,
                       CvarStrVec* outVec, i32 flag);                              // 0x1411CB310
void w53a_SortStrVec(CvarStr40* begin, CvarStr40* end, u64 count, void* cmp);     // 0x1402126F0
void w53a_ExecConsoleScript(const char* path);                                     // 0x1406D31C0
void w53a_StrVecFree(CvarStrVec* v);                                               // 0x140213C10
void w53a_CvarApplyTiming(CvarObj* cvar);                                          // 0x1406CF5F0
void w53a_SetTimerMode(u32 mode);                                                  // 0x1411CF250
void w53a_ConsoleRegisterCmd(const char* name, void* fn, i32 flags, i32 cat, void* help); // 0x1406D0C00
void w53a_CmdTimingInfo();                                                         // 0x140224700
u64 w53a_InitBuildInfo();                                                          // 0x1408D15E0

void w53a_LockAcquire(void* lock);                                                 // 0x1404E1910
void w53a_LockRelease(void* lock);                                                 // 0x1404E1940
void w53a_Dx12CreateSampler(void* dev, u8* outErr, const SamplerDesc* desc, u64* outHandle); // 0x1404AF810
void w53a_SamplerVecPush(void* vecPtr, const u64* keyPtr, const u64* handlePtr);   // 0x140408830
void w53a_GxReleaseSampler(void* pool);                                            // 0x1404B1B70

const GxShaderBlob* w53a_LoadShaderBlob(u32 id, u16 flags, GxLargeStr* outBuf);    // 0x1403EE720
u8* w53a_Dx12CreateShader(void* dev, u8* outErr, const GxShaderDesc* desc, void** outShader, void* cb); // 0x140485940
void w53a_GxLogError(const char* fmt, ...);                                        // 0x1403ED790
u8* w53a_Dx12CreateComputePipe(void* dev, void* outErr, const GxComputePipeDesc* desc, void** outPipe); // 0x140482190
void w53a_GxReleaseShader(void* pool, void* shader);                               // 0x140487CB0
}

namespace {

float TriangleArea3D(const TerrainBlendVert& a, const TerrainBlendVert& b, const TerrainBlendVert& c) {
    const float abx = b.x - a.x;
    const float aby = b.y - a.y;
    const float abz = b.z - a.z;
    const float acx = c.x - a.x;
    const float acy = c.y - a.y;
    const float acz = c.z - a.z;
    const float cx = aby * acz - abz * acy;
    const float cy = abz * acx - abx * acz;
    const float cz = abx * acy - aby * acx;
    const float lenSq = cx * cx + cy * cy + cz * cz;
    return lenSq > 0.0000099999997f ? std::sqrt(lenSq) * 0.5f : lenSq;
}

float DistSq3(const Vec3f& a, const Vec3f& b) {
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

Vec3f GetSplinePoint(const SplinePtsArr* arr, u32 idx) {
    return arr->inlineCap == -1 ? arr->data[idx] : arr->inlinePts[idx];
}

float GetSplineDist(const SplineDistArr* arr, u32 idx) {
    return arr->inlineCap == -1 ? arr->data[idx] : arr->inlineDists[idx];
}

u64 HashKey64(u64 k) {
    u64 h = 0xFF51AFD7ED558CCDULL * (k ^ (k >> 33));
    h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
    return h ^ (h >> 33);
}

void ReleaseBlzFn(u64* fnBuf) {
    void(__fastcall** target)(void*, i32) = nullptr;
    if ((fnBuf[0] & 1ULL) != 0) {
        target = reinterpret_cast<void(__fastcall**)(void*, i32)>(fnBuf[0] & ~1ULL);
        if (target == nullptr) {
            return;
        }
    } else {
        target = reinterpret_cast<void(__fastcall**)(void*, i32)>(fnBuf);
    }
    (*target)(target, 0);
    if ((fnBuf[0] & 1ULL) != 0) {
        w53a_FreeTagged(reinterpret_cast<void*>(fnBuf[0] & ~1ULL), nullptr, kAllocLineFree);
    }
}

} // namespace

// 0x141B952C0 (2568B)
void TerrainBlendMeshTriangulate(void* rawMesh) {
    TerrainBlendMesh* mesh = static_cast<TerrainBlendMesh*>(rawMesh);
    if (mesh->triCount != 0 || mesh->polyCount == 0) {
        return;
    }

    u32 totalTris = 0;
    for (u32 i = 0; i < mesh->polyCount; ++i) {
        if (mesh->polys[i].vertCount > 2) {
            totalTris += mesh->polys[i].vertCount - 2;
        }
    }
    if (totalTris > mesh->triCap) {
        w53a_TriArrSetAlloc(&mesh->triCount, totalTris, kTriArrTag);
    }

    for (u32 p = 0; p < mesh->polyCount; ++p) {
        const TerrainBlendPoly& poly = mesh->polys[p];
        const u32 n = poly.vertCount;
        if (n <= 2) {
            continue;
        }
        const u32 fanTris = n - 2;
        u32 bestRoot = 0;
        if (fanTris > 1) {
            float bestSpread = FLT_MAX;
            for (u32 root = 0; root < n; ++root) {
                float minArea = FLT_MAX;
                float maxArea = -FLT_MAX;
                u32 i1 = (root + 1) % n;
                u32 i2 = (root + 2) % n;
                for (u32 t = 0; t < fanTris; ++t) {
                    const float area = TriangleArea3D(poly.verts[root], poly.verts[i1], poly.verts[i2]);
                    if (area < minArea) {
                        minArea = area;
                    }
                    if (area > maxArea) {
                        maxArea = area;
                    }
                    i1 = (i1 + 1) % n;
                    i2 = (i2 + 1) % n;
                }
                const float spread = maxArea - minArea;
                if (spread < bestSpread) {
                    bestSpread = spread;
                    bestRoot = root;
                }
            }
        }

        u32 i1 = (bestRoot + 1) % n;
        u32 i2 = (bestRoot + 2) % n;
        for (u32 t = 0; t < fanTris; ++t) {
            w53a_TriArrGrow(&mesh->triCount, 1);
            TerrainBlendTri& outTri = mesh->tris[mesh->triCount++];
            std::memset(&outTri, 0, sizeof(outTri));
            outTri.v[0] = poly.verts[bestRoot];
            outTri.v[1] = poly.verts[i1];
            outTri.v[2] = poly.verts[i2];
            outTri.v[0].alphaByte = static_cast<u8>(static_cast<i32>(poly.verts[bestRoot].alphaFloat * 255.0f));
            outTri.v[1].alphaByte = static_cast<u8>(static_cast<i32>(poly.verts[i1].alphaFloat * 255.0f));
            outTri.v[2].alphaByte = static_cast<u8>(static_cast<i32>(poly.verts[i2].alphaFloat * 255.0f));
            i1 = (i1 + 1) % n;
            i2 = (i2 + 1) % n;
        }
    }

    if (mesh->polys != nullptr) {
        w53a_FreeTagged(mesh->polys, kPolyArrTag, kAllocLineGrow);
    }
    mesh->polyCap = 0;
    mesh->polyCount = 0;
    mesh->polys = nullptr;
}

// 0x141593280 (2260B)
u64 SplineResamplePoints(void* rawSpline, float maxStep, i32 keepStart) {
    SplineObj* sp = static_cast<SplineObj*>(rawSpline);
    if (sp->closedOrMode == 0) {
        return 0;
    }
    u32 rawPtCount = sp->pts.inlineCap == -1 ? sp->pts.count : static_cast<u32>(sp->pts.inlineCap);
    const i32 segCount = rawPtCount > 3 ? static_cast<i32>(rawPtCount - 3) : 0;
    if (segCount <= 1) {
        return 0;
    }

    const u32 startIdx = keepStart != 0 ? 1u : 0u;
    float minSegLen = GetSplineDist(&sp->dists, startIdx);
    if (maxStep > minSegLen) {
        minSegLen = maxStep;
    }
    const u32 distCount = w53a_SplineGetSegCount(sp);
    for (u32 i = startIdx + 1; i < distCount; ++i) {
        const float d = GetSplineDist(&sp->dists, i);
        if (d > maxStep && d < minSegLen) {
            minSegLen = d;
        }
    }

    const float totalLen = sp->totalLength;
    const i32 estMax = segCount + static_cast<i32>(totalLen / minSegLen) + 4;
    if (estMax > 100) {
        return 0;
    }

    Vec3f outPts[100];
    std::memset(outPts, 0, sizeof(Vec3f) * static_cast<size_t>(estMax));
    i32 outCount = 1;
    float accumDist = 0.0f;
    u32 distCursor = startIdx;

    if (keepStart != 0 && estMax > 1) {
        const Vec3f p1 = GetSplinePoint(&sp->pts, 1);
        if (std::fabs(DistSq3(outPts[0], p1)) >= 2.3841858e-7f) {
            outPts[1] = p1;
            outCount = 2;
            accumDist = GetSplineDist(&sp->dists, 0);
        }
    }

    u32 ptCursor = startIdx + 1;
    for (i32 seg = 0; seg < segCount && static_cast<i32>(outCount) < estMax; ++seg) {
        const Vec3f pt = GetSplinePoint(&sp->pts, ptCursor);
        if (std::fabs(DistSq3(outPts[outCount - 1], pt)) >= 2.3841858e-7f) {
            outPts[outCount++] = pt;
        }
        const float segLen = GetSplineDist(&sp->dists, distCursor);
        if (segLen > minSegLen) {
            const i32 subdivs = static_cast<i32>(segLen / minSegLen);
            const i32 extra = subdivs - 1;
            const float stepLen = segLen / static_cast<float>(subdivs);
            const float invTotal = 1.0f / totalLen;
            for (i32 s = 0; s < extra && outCount < estMax; ++s) {
                const u32 savedMode = sp->closedOrMode;
                sp->closedOrMode = 0;
                const float t = (static_cast<float>(s) * stepLen + (stepLen + accumDist)) * invTotal;
                Vec3f sampled{};
                if (t <= 0.0f) {
                    sampled = GetSplinePoint(&sp->pts, 1);
                } else if (t < 1.0f) {
                    sp->vtable->evalAt(sp, static_cast<u32>(estMax), &sampled);
                } else {
                    const u32 cnt = sp->pts.inlineCap == -1 ? sp->pts.count : static_cast<u32>(sp->pts.inlineCap);
                    sampled = cnt <= 1 ? GetSplinePoint(&sp->pts, 0) : GetSplinePoint(&sp->pts, cnt - 2);
                }
                sp->closedOrMode = savedMode;
                if (std::fabs(DistSq3(outPts[outCount - 1], sampled)) >= 2.3841858e-7f) {
                    outPts[outCount++] = sampled;
                }
            }
        }
        accumDist += segLen;
        ++ptCursor;
        ++distCursor;
    }

    if (outCount >= estMax - 2) {
        return 0;
    }

    float dx = outPts[0].x - outPts[1].x;
    float dy = outPts[0].y - outPts[1].y;
    float dz = outPts[0].z - outPts[1].z;
    const float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq > 2.3841858e-7f) {
        const float inv = 1.0f / std::sqrt(lenSq);
        dx *= inv;
        dy *= inv;
        dz *= inv;
    }
    outPts[0].x = dx * minSegLen + outPts[1].x;
    outPts[0].y = dy * minSegLen + outPts[1].y;
    outPts[0].z = dz * minSegLen + outPts[1].z;

    outPts[outCount] = GetSplinePoint(&sp->pts, static_cast<u32>(segCount + 1));
    outPts[outCount + 1] = GetSplinePoint(&sp->pts, static_cast<u32>(segCount + 2));
    const u32 finalCount = static_cast<u32>(outCount + 2);

    if (outCount == -2) {
        if (sp->dists.inlineCap == -1) {
            if (sp->dists.data != nullptr) {
                w53a_FreeTagged(sp->dists.data, kFloatArrTag, kAllocLineGrow);
            }
        } else {
            w53a_DistArrResize(&sp->dists, 0);
        }
        sp->dists.inlineCap = 0;
    } else {
        w53a_DistArrResize(&sp->dists, static_cast<u32>(outCount - 1));
    }
    w53a_PtsArrReplace(&sp->pts, finalCount, 12, outPts);

    const u32 updatedCount = sp->pts.inlineCap == -1 ? sp->pts.count : static_cast<u32>(sp->pts.inlineCap);
    if (updatedCount > 3) {
        sp->vtable->rebuildTable(sp);
        sp->totalLength = sp->vtable->computeLength(sp);
    }
    return 1;
}

// 0x1402247D0 (1063B)
u64 ClientInitCoreCvars() {
    w53a_CvarSysInit(1);
    w53a_CvarPostInit();
    w53a_CvarRegister("portal", "Name of Battle.net portal to use", 2048,
                      g_w53a_emptyStr, reinterpret_cast<void*>(w53a_CvarCbPortal), 6, 0, nullptr, 0);
    w53a_CvarRegister("textLocale", "Set the game locale for text", 2048,
                      g_w53a_emptyStr, reinterpret_cast<void*>(w53a_CvarCbTextLocale), 4, 0, nullptr, 0);
    w53a_CvarRegister("audioLocale", "Set the game locale for audio content", 2048,
                      g_w53a_emptyStr, reinterpret_cast<void*>(w53a_CvarCbAudioLocale), 4, 0, nullptr, 0);
    w53a_CvarRegister("locale", "Set the game locale", 1024,
                      g_w53a_emptyStr, reinterpret_cast<void*>(w53a_CvarCbLocale), 5, 0, nullptr, 0);
    g_w53a_agentUidCvar = w53a_CvarRegister(
        "agentUID", "The UID provided by Battle.net to be passed to Agent", 0,
        w53a_FormatAgentUid(g_w53a_emptyStr), nullptr, 4, 0, nullptr, 0);
    CvarObj* timingErr = w53a_CvarRegister(
        "timingTestError", "Error reported by the timing validation system", 6,
        "0", nullptr, 5, 0, nullptr, 0);
    CvarObj* timingMethod = w53a_CvarRegister(
        "timingMethod", "Desired method for game timing", 2,
        "0", reinterpret_cast<void*>(w53a_CvarCbTimingMethod), 5, 0, timingErr, 0);
    w53a_CvarRegister("enableAssetTracking", "Whether to track which assets are least recently used",
                      0, "1", nullptr, 4, 0, nullptr, 0);
    g_w53a_launchAgentCvar = w53a_CvarRegister(
        "launchAgent", "Set this to have the client start up Agent", 0,
        "1", nullptr, 4, 0, nullptr, 0);

    const char* cfgPath = w53a_GetConfigWtfName();
    if (cfgPath == nullptr || *cfgPath == '\0') {
        cfgPath = "Config.wtf";
    }
    w53a_LoadConfigFile(cfgPath);

    CvarStrVec scripts{};
    char dirBuf[272];
    std::strncpy(dirBuf, "WTF\\", 259);
    dirBuf[259] = '\0';
    void* filter[2] = {&g_w53a_runOnceVtbl, reinterpret_cast<void*>(w53a_RunOncePred)};
    w53a_EnumWtfFiles(dirBuf, "RunOnce*.wtf", filter, &scripts, 1);
    w53a_SortStrVec(scripts.data, scripts.data + scripts.count, scripts.count, nullptr);
    for (u64 i = 0; i < scripts.count; ++i) {
        w53a_ExecConsoleScript(scripts.data[i].data);
    }
    for (u64 i = 0; i < scripts.count; ++i) {
        if (static_cast<std::int64_t>(scripts.data[i].cap) >= 0) {
            w53a_FreeTagged(scripts.data[i].data, kSmallStrTag, kAllocLineFree);
        }
    }
    scripts.count = 0;
    w53a_StrVecFree(&scripts);

    w53a_CvarApplyTiming(timingMethod);
    w53a_SetTimerMode(timingMethod->intVal);
    w53a_ConsoleRegisterCmd("timingInfo", reinterpret_cast<void*>(w53a_CmdTimingInfo), 0, 0, nullptr);
    const u64 res = w53a_InitBuildInfo();
    g_w53a_coreInitFlags |= 2u;
    return res;
}

// 0x140408D30 (744B)
void* GxSamplerStateGetOrCreate(void* rawCache, const u64* keyPtr, void* rawDev) {
    SamplerCache* cache = static_cast<SamplerCache*>(rawCache);
    GxDevWrap* devWrap = static_cast<GxDevWrap*>(rawDev);
    const u64 key = *keyPtr;
    const u64 mask = cache->bucketCount - 1;
    u64 idx = HashKey64(key) & mask;
    u64 step = 0;
    SamplerSlot* endSlot = cache->buckets + cache->bucketCount;
    SamplerSlot* found = endSlot;
    for (;;) {
        SamplerSlot* cur = cache->buckets + idx;
        if (cur->key == 0) {
            break;
        }
        if (!(cache->hasTombstone != 0 && cur->key == ~0ULL) && cur->key == key) {
            found = cur;
            break;
        }
        idx = (idx + ++step) & mask;
    }
    if (found != endSlot) {
        return &found->handle;
    }

    w53a_LockAcquire(cache->mutex);
    SamplerSlot* vecBegin = cache->vecData;
    SamplerSlot* vecEnd = vecBegin + cache->vecCount;
    SamplerSlot* slot = vecBegin;
    while (slot != vecEnd && slot->key != key) {
        ++slot;
    }
    if (slot == vecEnd) {
        SamplerDesc desc{};
        const u8 b0 = static_cast<u8>(key & 0xFFu);
        const u8 b1 = static_cast<u8>((key >> 8) & 0xFFu);
        const u8 b2 = static_cast<u8>((key >> 16) & 0xFFu);
        const u8 b3 = static_cast<u8>((key >> 24) & 0xFFu);
        const u16 w2 = static_cast<u16>((key >> 32) & 0xFFFFu);
        desc.addrU = g_w53a_samplerFmtLut[b0];
        desc.addrV = g_w53a_samplerFmtLut[b0 + 8];
        desc.addrW = g_w53a_samplerFmtLut[b0 + 16];
        desc.cmpEnable = static_cast<u8>((key >> 32) & 1u);
        desc.filterMin = g_w53a_samplerFmtLut[b1 + 24];
        desc.filterMag = g_w53a_samplerFmtLut[b2 + 24];
        desc.filterMip = g_w53a_samplerFmtLut[b3 + 24];
        desc.borderMode = g_w53a_samplerFmtLut[b1 + 32];
        desc.maxAniso = b0 == 5 ? ((w2 >> 1) & 0x1Fu) : 1u;
        desc.cmpFunc = static_cast<u8>((key >> 32) & 1u);
        desc.minLod = static_cast<float>((w2 >> 6) & 0x1Fu);
        desc.maxLod = static_cast<float>(w2 >> 11);

        u64 handle = 0;
        u8 errBuf = 0;
        w53a_Dx12CreateSampler(devWrap->device, &errBuf, &desc, &handle);
        u64 handleCopy = handle;
        w53a_SamplerVecPush(&cache->vecData, keyPtr, &handleCopy);
        if (handleCopy != 0) {
            w53a_GxReleaseSampler(g_w53a_gxResourcePool);
        }
        vecBegin = cache->vecData;
        slot = vecBegin + (cache->vecCount - 1);
    }

    while (slot != vecBegin) {
        SamplerSlot* parent = vecBegin + (static_cast<u64>(slot - vecBegin) - 1) / 2;
        const SamplerSlot tmp = *parent;
        *parent = *slot;
        *slot = tmp;
        slot = parent;
    }
    w53a_LockRelease(cache->mutex);
    return &slot->handle;
}

// 0x1404166E0 (579B)
u8 GxCreateComputePipeline(void* rawDev, u32 shaderId, u16 shaderFlags, void* rawOutPipe) {
    GxDevWrap* devWrap = static_cast<GxDevWrap*>(rawDev);
    GxComputePipeOut* outPipe = static_cast<GxComputePipeOut*>(rawOutPipe);
    GxLargeStr shaderBuf;
    shaderBuf.data = shaderBuf.inlineBuf;
    shaderBuf.len = 0;
    shaderBuf.cap = 0x8000000000004000ULL;

    const GxShaderBlob* blob = w53a_LoadShaderBlob(shaderId, shaderFlags, &shaderBuf);
    u64 cbSlot[5]{};
    cbSlot[0] = 1;
    void* shaderObj = nullptr;

    if (devWrap->gpuReady != 0) {
        if (blob->codeSize != 0) {
            GxShaderDesc sdesc{};
            sdesc.flags = devWrap->shaderFlags;
            sdesc.stage = 7;
            sdesc.bytecode = blob->code;
            sdesc.bytecodeSize = blob->codeSize;
            u8 errFlag = 0;
            if (*w53a_Dx12CreateShader(devWrap->device, &errFlag, &sdesc, &shaderObj, cbSlot) != 0) {
                w53a_GxLogError("CreateShader failed: %d", shaderId);
                g_w53a_gxGlobal->valid = 0;
            }
        } else {
            w53a_GxLogError("Shader %d failed to load", shaderId);
        }
        ReleaseBlzFn(cbSlot);
    }

    GxComputePipeDesc pdesc{};
    pdesc.rootSig = devWrap->rootSig;
    pdesc.computeShader = shaderObj;
    void* pipeline = nullptr;
    u8 pipeErr = 0;
    u8 ok = 0;
    if (*w53a_Dx12CreateComputePipe(devWrap->device, &pipeErr, &pdesc, &pipeline) != 0) {
        w53a_GxLogError("Compute Pipeline Create Failed");
        g_w53a_gxGlobal->valid = 0;
        ok = 0;
    } else {
        outPipe->slot16 = -1;
        outPipe->slot28 = -1;
        outPipe->pipeline = pipeline;
        outPipe->slot24 = -1;
        ok = 1;
    }

    if (shaderObj != nullptr) {
        w53a_GxReleaseShader(g_w53a_gxResourcePool, shaderObj);
    }
    if (static_cast<std::int64_t>(shaderBuf.cap) >= 0) {
        w53a_FreeTagged(shaderBuf.data, kShaderStrTag, kAllocLineFree);
    }
    return ok;
}

} // namespace wow
