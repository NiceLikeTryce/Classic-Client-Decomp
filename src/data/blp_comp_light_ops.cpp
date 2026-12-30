#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

__forceinline u32 w47b_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BlpArea32 {
    i32 width;
    i32 height;
    i32 srcAX;
    i32 srcAY;
    i32 srcBX;
    i32 srcBY;
    i32 dstX;
    i32 dstY;
};
static_assert(sizeof(BlpArea32) == 32, "BlpArea32 size");

struct BlpOpDesc {
    u8 minMip;
    u8 maxMip;
    u8 areaIdx;
    u8 pad03[5];
    const BlpArea32* areas;
    u64 count;
};

struct BlpPitch {
    i32 baseOff;
    i32 rowOff;
    i32 rowStride;
    i32 pad;
};

struct BlpLocalDesc {
    u8 lo;
    u8 hi;
    u8 idx;
    u8 pad[5];
    BlpArea32* ptr;
    u64 count;
};

struct LightMat4 {
    float r[4];
};
struct LightObjData {
    u8 pad00[92];               // +0x00..+0x5B
    u8 pad5C[148];              // +0x5C..+0xEF
    float row0[4];              // +0xF0 (240 = [15])
    float row1[4];              // +0x100 (256 = [16])
    float row2[4];              // +0x110 (272 = [17])
    float row3[4];              // +0x120 (288 = [18])
};
static_assert(offsetof(LightObjData, row0) == 240, "LightObjData::row0");

struct PointLightGroup {
    u32 first;
    u32 count;
};
struct PointLightRec96 {
    u32 lightId;                // +0x00
    u32 pad04;                  // +0x04
    float posX;                 // +0x08 (8)
    float posY;                 // +0x0C (12)
    float posZ;                 // +0x10 (16)
    u32 pad14;                  // +0x14
    float radius;               // +0x18 (24)
    u8 pad1C[16];               // +0x1C..+0x2B
    u8 colorA[12];              // +0x2C (44)
    u8 colorB[12];              // +0x38 (56)
    u8 pad44[28];               // +0x44..+0x5F
};
static_assert(sizeof(PointLightRec96) == 96, "PointLightRec96 size");

struct SpotLightRec184 {
    u32 pad00;                  // +0x00
    u32 lightId;                // +0x04 (4)
    u8 flags8;                  // +0x08 (8)
    u8 pad09[3];                // +0x09..+0x0B
    u16 groupIdx;               // +0x0C (12)
    u16 pad0E;                  // +0x0E
    u32 pad10;                  // +0x10
    float posX;                 // +0x14 (20)
    float posY;                 // +0x18 (24)
    float posZ;                 // +0x1C (28)
    u8 pad20[16];               // +0x20..+0x2F
    float radius;               // +0x30 (48)
    u8 pad34[20];               // +0x34..+0x47
    u8 colorA[12];              // +0x48 (72)
    u8 colorB[12];              // +0x54 (84)
    u8 pad60[88];               // +0x60..+0xB7
};
static_assert(sizeof(SpotLightRec184) == 184, "SpotLightRec184 size");

struct VisMapObjLight80 {
    const void* spotRec;        // +0x00
    u64 pad08;                  // +0x08
    const void* pointRec;       // +0x10 (16)
    const void* colorAPtr;      // +0x18 (24)
    const void* colorBPtr;      // +0x20 (32)
    u32 lightId;                // +0x28 (40)
    u32 frameParam;             // +0x2C (44)
    u8 kind;                    // +0x30 (48)
    u8 flags49;                 // +0x31 (49)
    u8 pad32[2];                // +0x32..+0x33
    float worldPos[3];          // +0x34..+0x3F (52)
    float outZ;                 // +0x40 (64)
    float outY;                 // +0x44 (68)
    float outX;                 // +0x48 (72)
    u32 pad4C;                  // +0x4C
};
static_assert(sizeof(VisMapObjLight80) == 80, "VisMapObjLight80 size");

struct VisLightCtx {
    u8 pad00[628];              // +0x00..+0x273
    float maxViewDist;          // +0x274 (628)
    u8 pad278[752];             // +0x278..+0x567
    u32 lightCount;             // +0x568 (1384)
    u32 pad56C;                 // +0x56C
    VisMapObjLight80* lights;   // +0x570 (1392)
    u32 lightCap;               // +0x578 (1400)
    u32 pad57C;                 // +0x57C
    u32 lightGrow;              // +0x580 (1408)
};
static_assert(offsetof(VisLightCtx, maxViewDist) == 628, "VisLightCtx::maxViewDist");
static_assert(offsetof(VisLightCtx, lights) == 1392, "VisLightCtx::lights");

struct MapObjGeomInfo {
    u8 pad00[184];              // +0x00..+0xB7
    const PointLightRec96* ptLights; // +0xB8 (184)
    u64 padC0[2];               // +0xC0..+0xCF
    const u16* spotIndices;     // +0xD0 (208)
    u64 padD8[8];               // +0xD8..+0x117
    const PointLightGroup* groups; // +0x118 (280)
    u8 pad120[76];              // +0x120..+0x16B
    u32 spotCount;              // +0x16C (364)
    u32 pad170[2];              // +0x170..+0x177
    u32 groupCount;             // +0x178 (376)
};
static_assert(offsetof(MapObjGeomInfo, ptLights) == 184, "MapObjGeomInfo::ptLights");
static_assert(offsetof(MapObjGeomInfo, groups) == 280, "MapObjGeomInfo::groups");
static_assert(offsetof(MapObjGeomInfo, groupCount) == 376, "MapObjGeomInfo::groupCount");

struct MapObjPack {
    LightObjData* obj;          // +0x00
    const u8* geom;             // +0x08
    const float* camPos;        // +0x10
    const float* nearPos;       // +0x18
    u8 xform[36];               // +0x20..+0x43 (a2 + 4)
    float fadeFactor;           // +0x44 (a2 + 17)
    float fadeStart;            // +0x48 (a2 + 18)
    u32 frameParam;             // +0x4C (a2 + 19)
    u8 flag80;                  // +0x50 (80)
};
static_assert(offsetof(MapObjPack, fadeFactor) == 68, "MapObjPack::fadeFactor");
static_assert(offsetof(MapObjPack, flag80) == 80, "MapObjPack::flag80");

} // namespace

extern "C" {
u32 w47b_TexGetBpp(const void* tex);                                          // 0x1406C3AA0
void w47b_TexCalcPitch(const void* tex, BlpPitch* out, const void* desc, i32 slot, u8 mip); // 0x1406C3650
u8* w47b_TexGetData(const void* tex, u8 mip);                                 // 0x1406C3A60
void* w47b_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f); // 0x14020BCA0
void w47b_BlzFree(void* ptr, const char* tag, u32 line);                      // 0x14020BD90
void* w47b_SMemAlloc(u64 size, u32 align, void* retAddr, u32 h, i32 line, u32 f); // 0x14020BCA0

u8 w47b_IsGroupVisible(const void* obj, u16 groupIdx);                        // 0x141A90920
void w47b_Vec4ToVec3(float* out3, const __m128* in4);                         // 0x14159B130
u32 w47b_IsLightCulled(void* visCtx, const float* pos3);                      // 0x141B70CE0
u8 w47b_IsSpotCulled(void* visCtx, const void* spot, const float* pos3, const void* mat); // 0x141B71040
void w47b_Mat33Identity(void* mat);                                           // 0x1415A1480
const void* w47b_Mat33Mul(void* out, const void* a, const void* b);           // 0x1415A03E0
void w47b_Mat33ToEuler(const void* mat, float* outX, float* outY, float* outZ); // 0x1415A2F20
u32 w47b_GetRenderFlags();                                                    // 0x1414EE850
VisMapObjLight80* w47b_LightArrayPush(void* arr);                             // 0x141B813B0

extern const __m128i w47b_xmmRound128;  // 0x1426EC5E0
extern const __m128i w47b_xmm255;       // 0x1426EC5D0
extern const __m128i w47b_xmmAlphaHi;   // 0x1426EC5C0
extern const __m128i w47b_xmmAlphaLo;   // 0x1426EC5B0
extern const __m128i w47b_xmmShuf730;   // 0x1426EC730
extern const __m128i w47b_xmmShuf740;   // 0x1426EC740
extern const __m128i w47b_xmmShuf750;   // 0x1426EC750
extern const __m128i w47b_xmmShuf760;   // 0x1426EC760
extern const __m128i w47b_xmmWordFF;    // 0x1426EC770
extern const __m128i w47b_xmmWord80;    // 0x1426EC780
extern const __m128i w47b_xmmAlphaMask; // 0x1426EC5A0
extern const float w47b_matIdentityRow[4]; // 0x1425E76E0
} // extern "C"

static BlpArea32* w47b_CloneBlpAreas(const BlpOpDesc* desc, BlpArea32* inlineBuf, u8 mip, bool* outHeap) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    BlpArea32* areas = inlineBuf;
    *outHeap = false;
    if (desc->count > 8) {
        areas = static_cast<BlpArea32*>(
            w47b_BlzAlloc(desc->count * sizeof(BlpArea32), 11u, kTag, w47b_fnv1a(kTag), -6, 0));
        *outHeap = true;
    }
    if (desc->count != 0) std::memcpy(areas, desc->areas, desc->count * sizeof(BlpArea32));
    for (u64 k = 0; k < desc->count; ++k) {
        i32 w = areas[k].width >> mip;
        i32 h = areas[k].height >> mip;
        areas[k].width = (w > 1) ? w : 1;
        areas[k].height = (h > 1) ? h : 1;
        areas[k].srcAX >>= mip;
        areas[k].srcAY >>= mip;
        areas[k].srcBX >>= mip;
        areas[k].srcBY >>= mip;
        areas[k].dstX >>= mip;
        areas[k].dstY >>= mip;
    }
    return areas;
}

static void w47b_BlendOverPixel(u8* dst, const u8* src, const u8* under) {
    u8 sa = src[3];
    u8 ua = under[3];
    u8 outA = static_cast<u8>(sa + (static_cast<u16>(ua * static_cast<u8>(~sa) + 127u) >> 8));
    dst[3] = outA;
    if (outA == 0) {
        std::memset(dst, 0, 4);
        return;
    }
    u32 invA = 0x10000u / outA;
    u32 invSa = 255u - sa;
    dst[0] = static_cast<u8>((invA * ((static_cast<u32>(sa * src[0]) << 8) + ua * invSa * under[0])) >> 24);
    dst[1] = static_cast<u8>((invA * ((static_cast<u32>(sa * src[1]) << 8) + ua * invSa * under[1])) >> 24);
    dst[2] = static_cast<u8>((invA * ((static_cast<u32>(sa * src[2]) << 8) + ua * invSa * under[2])) >> 24);
    if (src[0] || src[1] || src[2]) dst[3] = 0;
}

// 0x14063AC60 (1528B)
u64 BlpCompOverAlphaBlend(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 stride = 4u * w47b_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpArea32 inlineBuf[8]{};
        bool heap = false;
        BlpArea32* areas = w47b_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpPitch pA{}, pB{}, pO{};
        w47b_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w47b_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w47b_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w47b_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w47b_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w47b_TexGetData(texOut, mip) + pO.baseOff;
        u32 blocks = static_cast<u32>(areas[desc->areaIdx].width) >> 2;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (u32 bx = 0; bx < blocks; ++bx) {
                u8 mid[16];
                u8 out[16];
                for (u32 i = 0; i < 4; ++i) w47b_BlendOverPixel(mid + i * 4, sB + i * 4, sA + i * 4);
                for (u32 i = 0; i < 4; ++i) w47b_BlendOverPixel(out + i * 4, mid + i * 4, dst + i * 4);
                std::memcpy(dst, out, 16);
                sA += stride;
                sB += stride;
                dst += stride;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w47b_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
    return 0;
}

// 0x14062B860 (1488B)
u64 BlpCompPremulOverThenScreen(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 stride = 4u * w47b_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpArea32 inlineBuf[8]{};
        bool heap = false;
        BlpArea32* areas = w47b_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpPitch pA{}, pB{}, pO{};
        w47b_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w47b_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w47b_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w47b_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w47b_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w47b_TexGetData(texOut, mip) + pO.baseOff;
        u32 blocks = static_cast<u32>(areas[desc->areaIdx].width) >> 2;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (u32 bx = 0; bx < blocks; ++bx) {
                __m128i round = _mm_load_si128(&w47b_xmmRound128);
                __m128i maskFF = _mm_load_si128(&w47b_xmm255);
                __m128i b = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sB));
                __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sA));
                __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(dst));
                __m128i aHi = _mm_shuffle_epi8(b, w47b_xmmAlphaHi);
                __m128i aLo = _mm_shuffle_epi8(b, w47b_xmmAlphaLo);
                __m128i dLo = _mm_shuffle_epi8(d, w47b_xmmShuf730);
                __m128i dHi = _mm_shuffle_epi8(d, w47b_xmmShuf740);
                __m128i zero = _mm_setzero_si128();
                __m128i lo = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(a, zero), _mm_xor_si128(aLo, maskFF)), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(b, zero), aLo), round), 8));
                __m128i hi = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(a, zero), _mm_xor_si128(aHi, maskFF)), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(b, zero), aHi), round), 8));
                __m128i over = _mm_or_si128(_mm_packus_epi16(lo, hi), w47b_xmmAlphaMask);
                __m128i oLo = _mm_shuffle_epi8(over, w47b_xmmAlphaLo);
                __m128i oHi = _mm_shuffle_epi8(over, w47b_xmmAlphaHi);
                __m128i wff = _mm_load_si128(&w47b_xmmWordFF);
                __m128i resLo = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(
                        _mm_xor_si128(_mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(over, w47b_xmmShuf750), w47b_xmmWord80),
                                                      _mm_xor_si128(dLo, wff)), wff), oLo), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(oLo, maskFF), dLo), round), 8));
                __m128i resHi = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(
                        _mm_xor_si128(_mm_mulhi_epu16(_mm_xor_si128(_mm_shuffle_epi8(over, w47b_xmmShuf760), w47b_xmmWord80),
                                                      _mm_xor_si128(dHi, wff)), wff), oHi), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(oHi, maskFF), dHi), round), 8));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                                 _mm_or_si128(_mm_packus_epi16(resLo, resHi), w47b_xmmAlphaMask));
                sA += stride;
                sB += stride;
                dst += stride;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w47b_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
    return 0;
}

// 0x1406989C0 (1060B)
void BlpCompScalarDesaturate(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 bpp = w47b_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpArea32 inlineBuf[8]{};
        bool heap = false;
        BlpArea32* areas = w47b_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpPitch pA{}, pB{}, pO{};
        w47b_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w47b_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w47b_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w47b_TexGetData(texA, mip) + pA.baseOff;
        w47b_TexGetData(texB, mip);
        u8* rowO = w47b_TexGetData(texOut, mip) + pO.baseOff;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                i32 lum = static_cast<i32>(static_cast<float>(sA[1]) * 0.72000003f)
                        - static_cast<i32>(static_cast<float>(sA[2]) * -0.20999999f)
                        - static_cast<i32>(static_cast<float>(sA[0]) * -0.07f);
                u8 c = (lum < 0) ? 0u : (lum > 255 ? 255u : static_cast<u8>(lum));
                dst[0] = c;
                dst[1] = c;
                dst[2] = c;
                dst[3] = sA[3];
                sA += bpp;
                dst += bpp;
            }
            rowA = sA + pA.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w47b_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

static __m128 w47b_TransformPoint(const LightObjData* obj, float x, float y, float z) {
    __m128 r0 = _mm_loadu_ps(obj->row0);
    __m128 r1 = _mm_loadu_ps(obj->row1);
    __m128 r2 = _mm_loadu_ps(obj->row2);
    __m128 r3 = _mm_loadu_ps(obj->row3);
    __m128 px = _mm_set1_ps(x);
    __m128 py = _mm_set1_ps(y);
    __m128 pz = _mm_set1_ps(z);
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(py, r1), _mm_mul_ps(px, r0)),
                      _mm_add_ps(_mm_mul_ps(pz, r2), r3));
}

// 0x141B7CCE0 (1350B)
u64 MapObjCollectPointLights(void* rawCtx, void* const* objPack) {
    auto* ctx = static_cast<VisLightCtx*>(rawCtx);
    auto* pack = reinterpret_cast<const MapObjPack*>(objPack);
    auto* geom = reinterpret_cast<const MapObjGeomInfo*>(pack->geom);
    void* retAddr = _ReturnAddress();

    for (u32 g = 0; g < geom->groupCount; ++g) {
        if (!w47b_IsGroupVisible(pack->obj, static_cast<u16>(g))) continue;
        const PointLightGroup& grp = geom->groups[g];
        for (u32 li = grp.first; li < grp.first + grp.count; ++li) {
            const PointLightRec96* rec = &geom->ptLights[li];
            __m128 tx = w47b_TransformPoint(pack->obj, rec->posX, rec->posY, rec->posZ);
            float wp[3]{};
            w47b_Vec4ToVec3(wp, &tx);
            if (w47b_IsLightCulled(ctx, wp)) continue;

            float dx = pack->camPos[0] - wp[0];
            float dy = pack->camPos[1] - wp[1];
            float dz = pack->camPos[2] - wp[2];
            float camDist = std::sqrtf(dy * dy + dx * dx + dz * dz);
            if ((camDist - rec->radius) > ctx->maxViewDist) continue;
            float att = camDist - pack->fadeStart;
            if (att < 0.0f) att = 0.0f;
            float radLimit = (rec->radius * rec->radius) * 9.0f;
            if ((att * pack->fadeFactor) * (att * pack->fadeFactor) > radLimit) continue;

            float ndx = pack->nearPos[0] - wp[0];
            float ndy = pack->nearPos[1] - wp[1];
            float ndz = pack->nearPos[2] - wp[2];
            float nearDist = std::sqrtf(ndy * ndy + ndx * ndx + ndz * ndz);
            u8 farFlag = 1;
            if ((nearDist - rec->radius) <= ctx->maxViewDist) {
                float natt = nearDist - pack->fadeStart;
                if (natt < 0.0f) natt = 0.0f;
                farFlag = ((natt * pack->fadeFactor) * (natt * pack->fadeFactor) > radLimit) ? 1u : 0u;
            }

            if (ctx->lightCount + 1u > ctx->lightCap) {
                u32 needed = ctx->lightCount + 1u;
                u32 step = ctx->lightGrow;
                if (step == 0) {
                    step = needed;
                    if (needed >= 8u) { ctx->lightGrow = 8u; step = 8u; }
                    else {
                        for (u32 b = needed & ctx->lightCount; b; b &= b - 1u) step = b;
                        if (!step) step = 1u;
                    }
                }
                u32 rem = needed % step;
                if (rem != 0) needed += step - rem;
                VisMapObjLight80* oldBuf = ctx->lights;
                ctx->lights = nullptr;
                ctx->lightCap = needed;
                if (needed != 0) {
                    ctx->lights = static_cast<VisMapObjLight80*>(
                        w47b_SMemAlloc(static_cast<u64>(needed) * sizeof(VisMapObjLight80), 8u, retAddr, 0, -7, 0));
                }
                if (oldBuf) {
                    u32 copyN = (needed < ctx->lightCount) ? needed : ctx->lightCount;
                    if (copyN != 0) std::memcpy(ctx->lights, oldBuf, static_cast<u64>(copyN) * sizeof(VisMapObjLight80));
                    w47b_BlzFree(oldBuf, ".?AV?$TSGrowableArray@VCVisMapObjLight@@$07@@", 0xFFFFFFFEu);
                }
            }
            VisMapObjLight80* slot = &ctx->lights[ctx->lightCount++];
            slot->lightId = rec->lightId;
            slot->kind = 2;
            float ident[9];
            std::memcpy(ident, w47b_matIdentityRow, 16);
            std::memcpy(ident + 4, w47b_matIdentityRow, 16);
            ident[8] = 1.0f;
            w47b_Mat33Identity(ident);
            float resMat[9];
            std::memcpy(resMat, w47b_Mat33Mul(resMat, ident, pack->xform), sizeof(resMat));
            w47b_Mat33ToEuler(resMat, &slot->outX, &slot->outY, &slot->outZ);
            slot->pointRec = rec;
            slot->colorAPtr = rec->colorA;
            slot->colorBPtr = rec->colorB;
            slot->frameParam = pack->frameParam;
            slot->worldPos[0] = wp[0];
            slot->worldPos[1] = wp[1];
            slot->worldPos[2] = wp[2];
            slot->flags49 = static_cast<u8>((slot->flags49 & ~3u) | farFlag | ((pack->flag80 & 1u) << 1));
        }
    }
    return geom->groupCount;
}

// 0x141B7C820 (1024B)
u64 MapObjCollectSpotLights(void* rawCtx, void* const* objPack) {
    auto* ctx = static_cast<VisLightCtx*>(rawCtx);
    auto* pack = reinterpret_cast<const MapObjPack*>(objPack);
    auto* geom = reinterpret_cast<const MapObjGeomInfo*>(pack->geom);
    const u8* objBytes = reinterpret_cast<const u8*>(pack->obj);
    u64 scenePtr = 0;
    std::memcpy(&scenePtr, objBytes + 88, 8);
    u32 maxSpots = 0;
    std::memcpy(&maxSpots, reinterpret_cast<const u8*>(scenePtr) + 800, 4);
    u64 spotBase = 0;
    std::memcpy(&spotBase, reinterpret_cast<const u8*>(scenePtr) + 584, 8);
    bool showAll = (w47b_GetRenderFlags() & 2u) != 0;

    for (u32 i = 0; i < geom->spotCount; ++i) {
        u16 idx = (geom->spotIndices[i] < maxSpots) ? geom->spotIndices[i] : 0u;
        auto* spot = reinterpret_cast<const SpotLightRec184*>(spotBase + static_cast<u64>(idx) * sizeof(SpotLightRec184));
        if (!w47b_IsGroupVisible(pack->obj, spot->groupIdx)) continue;
        if (!showAll && (spot->flags8 & 4u) != 0) continue;

        __m128 tx = w47b_TransformPoint(pack->obj, spot->posX, spot->posY, spot->posZ);
        float wp[3]{};
        w47b_Vec4ToVec3(wp, &tx);
        float ident[9];
        std::memcpy(ident, w47b_matIdentityRow, 16);
        std::memcpy(ident + 4, w47b_matIdentityRow, 16);
        ident[8] = 1.0f;
        w47b_Mat33Identity(ident);
        float resMat[9];
        std::memcpy(resMat, w47b_Mat33Mul(resMat, ident, pack->xform), sizeof(resMat));
        if (w47b_IsSpotCulled(ctx, spot, wp, resMat)) continue;

        float dx = pack->camPos[0] - wp[0];
        float dy = pack->camPos[1] - wp[1];
        float dz = pack->camPos[2] - wp[2];
        float camDist = std::sqrtf(dy * dy + dx * dx + dz * dz);
        if ((camDist - spot->radius) > ctx->maxViewDist) continue;
        float att = camDist - pack->fadeStart;
        if (att < 0.0f) att = 0.0f;
        float radLimit = (spot->radius * spot->radius) * 9.0f;
        if ((att * pack->fadeFactor) * (att * pack->fadeFactor) > radLimit) continue;

        float ndx = pack->nearPos[0] - wp[0];
        float ndy = pack->nearPos[1] - wp[1];
        float ndz = pack->nearPos[2] - wp[2];
        float nearDist = std::sqrtf(ndy * ndy + ndx * ndx + ndz * ndz);
        u8 farFlag = 1;
        if ((nearDist - spot->radius) <= ctx->maxViewDist) {
            float natt = nearDist - pack->fadeStart;
            if (natt < 0.0f) natt = 0.0f;
            farFlag = ((natt * pack->fadeFactor) * (natt * pack->fadeFactor) > radLimit) ? 1u : 0u;
        }

        VisMapObjLight80* slot = w47b_LightArrayPush(&ctx->lightCount);
        slot->spotRec = spot;
        slot->kind = 4;
        slot->lightId = spot->lightId;
        slot->colorAPtr = spot->colorA;
        slot->colorBPtr = spot->colorB;
        slot->frameParam = pack->frameParam;
        slot->worldPos[0] = wp[0];
        slot->worldPos[1] = wp[1];
        slot->worldPos[2] = wp[2];
        slot->flags49 = static_cast<u8>((slot->flags49 & ~3u) | farFlag | ((pack->flag80 & 1u) << 1));
        w47b_Mat33ToEuler(resMat, &slot->outX, &slot->outY, &slot->outZ);
    }
    return geom->spotCount;
}

} // namespace wow
