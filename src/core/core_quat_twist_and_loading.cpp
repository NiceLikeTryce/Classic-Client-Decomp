#include "wow/core.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

extern "C" {

// 0x1424136B0
float CoreMath_Atan2_1424136B0(float y, float x);

// 0x140247690
void CoreLoading_ResetLayerStates_140247690(std::uint32_t mask, void* params, void* target);
// 0x1414FD4C0
const void* CoreLoading_LookupTextureId_1414FD4C0(void* outKey, std::int32_t kind);
// 0x1403E4910
void* CoreTex_CreateLoadingTexture_1403E4910(const void* desc, const char* debugName);
// 0x1403E4B00
void CoreTex_ReleaseLoadingTexture_1403E4B00(void** texPtr);

} // extern "C"

// Extern data tables anchored to original VAs
// 0x1425E80CC
extern const std::uint8_t g_loadingTexKindTable[];
// 0x1425E810C
extern const std::uint8_t g_loadingModeTableA[];
// 0x1425E814C
extern const std::uint8_t g_loadingModeTableB[];
// 0x1425E81D0
extern const std::uint16_t g_loadingWidthTable[];
// 0x1425E81D8
extern const std::uint16_t g_loadingHeightTable[];
// 0x1425E8308
extern const std::int32_t g_loadingSlotBaseTable[];
// 0x142B78B20
extern const std::int32_t g_loadingDefaultModeTable[];

namespace {

constexpr float kPi = 3.14159265358979323846f;
constexpr float kTwoPi = 6.28318530717958647692f;

struct CoreVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct CoreSphere {
    CoreVec4 center; // 0x00
    float radius;    // 0x10
};

struct CoreRigidTransform {
    CoreVec4 pos;    // 0x00
    CoreVec4 rot;    // 0x10
};

struct CoreClampResult {
    CoreVec4 point;    // 0x00
    CoreVec4 normal;   // 0x10
    std::uint8_t inside; // 0x20
};

struct CoreJointState {
    std::uint8_t pad00[0x20];
    CoreVec4 localRotA; // 0x20
    std::uint8_t pad30[0x10];
    CoreVec4 localRotB; // 0x40
};

struct CoreBodyPose {
    std::uint8_t pad00[0x60];
    CoreVec4 rot;          // 0x60
    std::uint8_t pad70[0x150];
};
static_assert(sizeof(CoreBodyPose) == 0x1C0, "CoreBodyPose size");

struct CoreBodyArray {
    std::uint8_t pad00[0x5F8];
    const CoreBodyPose* poses; // 0x5F8
};

struct CoreJointBodies {
    std::uint8_t pad00[0xA0];
    std::int32_t bodyIndexA; // 0xA0
    std::uint8_t padA4[0x08];
    std::int32_t bodyIndexB; // 0xAC
};

struct CoreLayerDesc {
    std::uint8_t mode;
    std::uint8_t modeA;
    std::uint8_t modeB;
    std::uint8_t pad03;
    std::uint16_t flags;
    std::uint16_t pad06;
};
static_assert(sizeof(CoreLayerDesc) == 8, "CoreLayerDesc size");

struct CoreLoadingTarget {
    std::uint8_t pad00[0x60];
    CoreLayerDesc layerDescs[4]; // 0x60
    void* cachedTextures[8];     // 0x80
    void* activeTextures[15];    // 0xC0
};
static_assert(offsetof(CoreLoadingTarget, layerDescs) == 0x60, "layerDescs offset");
static_assert(offsetof(CoreLoadingTarget, cachedTextures) == 0x80, "cachedTextures offset");
static_assert(offsetof(CoreLoadingTarget, activeTextures) == 0xC0, "activeTextures offset");

struct CoreLoadingTexDesc {
    std::uint16_t width;     // 0x00
    std::uint16_t zero02;    // 0x02
    std::uint16_t height;    // 0x04
    std::uint16_t format;    // 0x06
    std::uint32_t zero08;    // 0x08
    std::uint32_t packedKey; // 0x0C
    std::uint64_t zero10;    // 0x10
    std::uint8_t texKey[5];  // 0x18
    std::uint8_t pad1D[0x03];
    std::uint64_t tag40;     // 0x20
    std::uint32_t tag48;     // 0x28
    std::uint8_t zero4C;     // 0x2C
};

inline __m128 QuatRotate(__m128 q, __m128 v) {
    const __m128 qyzx = _mm_shuffle_ps(q, q, 0xC9);
    const __m128 qwww = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 vyzx = _mm_shuffle_ps(v, v, 0xC9);
    __m128 t = _mm_sub_ps(_mm_mul_ps(qyzx, v), _mm_mul_ps(vyzx, q));
    t = _mm_add_ps(_mm_shuffle_ps(t, t, 0xC9), _mm_mul_ps(qwww, v));
    const __m128 tyzx = _mm_shuffle_ps(t, t, 0xC9);
    __m128 u = _mm_sub_ps(_mm_mul_ps(tyzx, q), _mm_mul_ps(t, qyzx));
    u = _mm_shuffle_ps(u, u, 0xC9);
    return _mm_add_ps(_mm_add_ps(u, u), v);
}

inline __m128 QuatInvRotate(__m128 q, __m128 v) {
    const __m128 qyzx = _mm_shuffle_ps(q, q, 0xC9);
    const __m128 qwww = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 vyzx = _mm_shuffle_ps(v, v, 0xC9);
    __m128 t = _mm_sub_ps(_mm_mul_ps(vyzx, q), _mm_mul_ps(qyzx, v));
    t = _mm_add_ps(_mm_shuffle_ps(t, t, 0xC9), _mm_mul_ps(qwww, v));
    const __m128 tyzx = _mm_shuffle_ps(t, t, 0xC9);
    __m128 u = _mm_sub_ps(_mm_mul_ps(t, qyzx), _mm_mul_ps(tyzx, q));
    u = _mm_shuffle_ps(u, u, 0xC9);
    return _mm_add_ps(_mm_add_ps(u, u), v);
}

inline __m128 QuatMul(__m128 a, __m128 b) {
    const __m128 aw = _mm_shuffle_ps(a, a, 0xFF);
    const __m128 ax = _mm_shuffle_ps(a, a, 0x00);
    const __m128 ay = _mm_shuffle_ps(a, a, 0x55);
    const __m128 az = _mm_shuffle_ps(a, a, 0xAA);

    const __m128 bx = _mm_mul_ps(_mm_shuffle_ps(b, b, 0x1B), _mm_set_ps(-1.0f, 1.0f, -1.0f, 1.0f));
    const __m128 by = _mm_mul_ps(_mm_shuffle_ps(b, b, 0x4E), _mm_set_ps(-1.0f, -1.0f, 1.0f, 1.0f));
    const __m128 bz = _mm_mul_ps(_mm_shuffle_ps(b, b, 0xB1), _mm_set_ps(-1.0f, 1.0f, 1.0f, -1.0f));

    __m128 r = _mm_add_ps(_mm_mul_ps(ax, bx), _mm_mul_ps(aw, b));
    r = _mm_add_ps(r, _mm_mul_ps(ay, by));
    r = _mm_add_ps(r, _mm_mul_ps(az, bz));
    return r;
}

} // namespace

// 0x1423FB1A0 (423B)
void CoreTransform_ClampPointToSphere(
    const void* spherePtr,
    void* outResultPtr,
    const void* transformPtr,
    const void* worldPtPtr) {
    const auto* sphere = reinterpret_cast<const CoreSphere*>(spherePtr);
    auto* out = reinterpret_cast<CoreClampResult*>(outResultPtr);
    const auto* xform = reinterpret_cast<const CoreRigidTransform*>(transformPtr);
    const __m128 worldPt = _mm_loadu_ps(&reinterpret_cast<const CoreVec4*>(worldPtPtr)->x);
    const __m128 xformPos = _mm_loadu_ps(&xform->pos.x);
    const __m128 xformRot = _mm_loadu_ps(&xform->rot.x);
    const __m128 sphCenter = _mm_loadu_ps(&sphere->center.x);
    const __m128 radius = _mm_set1_ps(sphere->radius);

    const __m128 localDelta = _mm_sub_ps(QuatInvRotate(xformRot, _mm_sub_ps(worldPt, xformPos)), sphCenter);
    const __m128 sq = _mm_mul_ps(localDelta, localDelta);
    const __m128 yzw = _mm_shuffle_ps(sq, sq, 0x99);
    const __m128 lenSq = _mm_shuffle_ps(
        _mm_add_ss(_mm_add_ss(sq, yzw), _mm_shuffle_ps(yzw, yzw, 0x55)),
        _mm_add_ss(_mm_add_ss(sq, yzw), _mm_shuffle_ps(yzw, yzw, 0x55)),
        0x00);

    __m128 localNormal;
    if (_mm_movemask_ps(_mm_cmplt_ps(_mm_set1_ps(1.0e-12f), lenSq)) == 0xF) {
        const __m128 half = _mm_set1_ps(0.5f);
        const __m128 est = _mm_rsqrt_ps(lenSq);
        const __m128 nr = _mm_add_ps(est, _mm_mul_ps(est, _mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(est, est), _mm_mul_ps(half, lenSq)))));
        localNormal = _mm_mul_ps(nr, localDelta);
    } else {
        localNormal = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    }

    const __m128 localClamped = _mm_add_ps(_mm_mul_ps(localNormal, radius), sphCenter);
    const __m128 radSq = _mm_mul_ps(radius, radius);
    out->inside = (_mm_movemask_ps(_mm_cmple_ps(lenSq, radSq)) == 0xF) ? 1u : 0u;

    const __m128 worldClamped = _mm_add_ps(QuatRotate(xformRot, localClamped), xformPos);
    const __m128 worldNormal = QuatRotate(xformRot, localNormal);
    _mm_storeu_ps(&out->point.x, worldClamped);
    _mm_storeu_ps(&out->normal.x, worldNormal);
}

// 0x142414920 (421B)
float CoreJoint_ComputeTwistAngle(
    const void* jointPtr,
    const void* bodiesPtr,
    const void* indicesPtr) {
    const auto* joint = reinterpret_cast<const CoreJointState*>(jointPtr);
    const auto* bodies = reinterpret_cast<const CoreBodyArray*>(bodiesPtr);
    const auto* indices = reinterpret_cast<const CoreJointBodies*>(indicesPtr);

    const __m128 bodyRotA = _mm_loadu_ps(&bodies->poses[indices->bodyIndexA].rot.x);
    const __m128 bodyRotB = _mm_loadu_ps(&bodies->poses[indices->bodyIndexB].rot.x);
    const __m128 localA = _mm_loadu_ps(&joint->localRotA.x);
    const __m128 localB = _mm_loadu_ps(&joint->localRotB.x);

    const __m128 worldB = QuatMul(localB, bodyRotB);
    const __m128 worldA = QuatMul(localA, bodyRotA);
    const __m128 invWorldA = _mm_xor_ps(worldA, _mm_set_ps(0.0f, -0.0f, -0.0f, -0.0f));
    const __m128 rel = QuatMul(worldB, invWorldA);

    const float qz = _mm_cvtss_f32(_mm_shuffle_ps(rel, rel, 0xAA));
    const float qw = _mm_cvtss_f32(_mm_shuffle_ps(rel, rel, 0xFF));
    float angle = CoreMath_Atan2_1424136B0(qz, qw) * 2.0f;
    if (angle < -kPi) {
        angle += kTwoPi;
    } else if (angle > kPi) {
        angle -= kTwoPi;
    }
    return angle;
}

// 0x140245EB0 (484B)
void CoreLoading_InitLayers(const std::uint32_t* requestedModes, void* targetPtr) {
    auto* target = reinterpret_cast<CoreLoadingTarget*>(targetPtr);
    CoreLoading_ResetLayerStates_140247690(0xFFFFFFFFu, const_cast<std::uint32_t*>(requestedModes), target);

    for (std::uint32_t i = 0u; i < 4u; ++i) {
        CoreLayerDesc desc{};
        desc.mode = 3u;
        desc.modeA = g_loadingModeTableA[i];
        desc.modeB = g_loadingModeTableB[i];
        desc.flags = 0x8002u;
        target->layerDescs[i] = desc;
    }

    for (std::uint32_t slot = 0u; slot < 15u; ++slot) {
        std::uint32_t mode = requestedModes[slot];
        if (mode > 3u) {
            mode = static_cast<std::uint32_t>(g_loadingDefaultModeTable[slot]);
        }
        const std::int32_t base = g_loadingSlotBaseTable[slot];
        const std::int32_t cacheIdx = base + static_cast<std::int32_t>(mode) * 2;
        void* tex = target->cachedTextures[cacheIdx];
        if (tex == nullptr) {
            CoreLoadingTexDesc desc{};
            desc.width = g_loadingWidthTable[mode];
            desc.height = g_loadingHeightTable[mode];
            desc.format = 4u;
            std::uint8_t keyBytes[4]{ g_loadingTexKindTable[base], 0x00u, 0x0Fu, 0x00u };
            desc.packedKey =
                static_cast<std::uint32_t>(keyBytes[0]) |
                (static_cast<std::uint32_t>(keyBytes[2]) << 16);
            desc.tag40 = 0x59u;
            desc.tag48 = 0x9Au;

            std::uint8_t lookupBuf[16]{};
            const auto* keyPtr = reinterpret_cast<const std::uint8_t*>(
                CoreLoading_LookupTextureId_1414FD4C0(lookupBuf, 11));
            for (std::size_t k = 0; k < 5; ++k) {
                desc.texKey[k] = keyPtr[k];
            }
            desc.zero4C = 0u;

            tex = CoreTex_CreateLoadingTexture_1403E4910(&desc, "LoadingScreen2");
            void* oldTex = target->cachedTextures[cacheIdx];
            target->cachedTextures[cacheIdx] = tex;
            if (oldTex != nullptr) {
                CoreTex_ReleaseLoadingTexture_1403E4B00(&oldTex);
            }
        }
        target->activeTextures[slot] = tex;
    }
}
