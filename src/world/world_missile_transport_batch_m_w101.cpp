#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101wm_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct Matrix4x4 {
    float m[4][4];
};

struct TransportTransformCache {
    Matrix4x4 worldMat;
    Matrix4x4 invWorldMat;
    Guid128 transportGuid;
};

static inline void mulMat4x4(Matrix4x4& out, const Matrix4x4& a, const Matrix4x4& b) {
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            out.m[r][c] = a.m[r][0] * b.m[0][c]
                        + a.m[r][1] * b.m[1][c]
                        + a.m[r][2] * b.m[2][c]
                        + a.m[r][3] * b.m[3][c];
        }
    }
}

static inline void mulPointMat4(float out[4], const float p[3], const Matrix4x4& m) {
    for (int c = 0; c < 4; ++c) {
        out[c] = p[0] * m.m[0][c] + p[1] * m.m[1][c] + p[2] * m.m[2][c] + m.m[3][c];
    }
}

static inline void mulDirMat4(float out[4], const float p[3], const Matrix4x4& m) {
    for (int c = 0; c < 4; ++c) {
        out[c] = p[0] * m.m[0][c] + p[1] * m.m[1][c] + p[2] * m.m[2][c];
    }
}

using GetObjMaskFn = uint8_t (__fastcall*)(uintptr_t missile);
using FindObjByGuidFn = uintptr_t (__fastcall*)(const Guid128* guid, uint32_t mask, const char* file, uint64_t line);
using PoolAllocFn = uintptr_t (__fastcall*)(uintptr_t pool, uint32_t a2, const char* tag, int32_t line, int32_t count);
using GetTransportMatFn = uint8_t (__fastcall*)(const Guid128* guid, Matrix4x4* outMat);
using InvertMat4Fn = void (__fastcall*)(const Matrix4x4* src, Matrix4x4* dst);
using ProjectVec4Fn = void (__fastcall*)(float* out3, const float* vec4);
using GetModelMatFn = const Matrix4x4* (__fastcall*)(uintptr_t model);
using SetModelMatFn = void (__fastcall*)(uintptr_t model, const Matrix4x4* mat);
using HasParentAttachFn = uint8_t (__fastcall*)(uintptr_t model);
using SetModelTransportFn = void (__fastcall*)(uintptr_t model, const Matrix4x4* mat);

} // namespace

// 0x141382C20 (2144B) - MissileUpdateTransportTransform
void* __fastcall MissileUpdateTransportTransform(uintptr_t missile) {
    if ((w101wm_at<uint8_t>(missile + 224) & 8u) == 0) {
        uint8_t mask = reinterpret_cast<GetObjMaskFn>(0x14020B5A0ULL)(missile);
        uintptr_t obj = reinterpret_cast<FindObjByGuidFn>(0x141485300ULL)(
            reinterpret_cast<const Guid128*>(missile + 32),
            mask,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp",
            1172);
        if (obj) {
            uintptr_t moveObj = w101wm_at<uintptr_t>(obj + 48);
            using GetTransportGuidVFn = const Guid128* (__fastcall*)(uintptr_t);
            uintptr_t vtbl = w101wm_at<uintptr_t>(moveObj);
            const Guid128* tGuid = reinterpret_cast<GetTransportGuidVFn>(w101wm_at<uintptr_t>(vtbl))(moveObj);
            w101wm_at<Guid128>(missile + 48) = *tGuid;
        }
    }

    auto hasAttach = reinterpret_cast<HasParentAttachFn>(0x1404B93E0ULL);
    auto setModelTransport = reinterpret_cast<SetModelTransportFn>(0x141A57C60ULL);
    TransportTransformCache* cache = w101wm_at<TransportTransformCache*>(missile + 584);
    Guid128 curGuid = w101wm_at<Guid128>(missile + 48);

    if ((curGuid.hi >> 58) == 0) {
        if (cache && (curGuid.lo != cache->transportGuid.lo || curGuid.hi != cache->transportGuid.hi)) {
            uintptr_t visual = w101wm_at<uintptr_t>(missile + 64);
            if (visual && !hasAttach(w101wm_at<uintptr_t>(visual + 24))) {
                if (!w101wm_at<uintptr_t>(visual + 48)) {
                    setModelTransport(w101wm_at<uintptr_t>(visual + 24), nullptr);
                }
            }
            cache->transportGuid = { 0, 0 };
        }
        return cache;
    }

    if (!cache) {
        cache = reinterpret_cast<TransportTransformCache*>(
            reinterpret_cast<PoolAllocFn>(0x142363620ULL)(
                0x142F92580ULL, 0, reinterpret_cast<const char*>(0x142C2A4E0ULL), -2, 1));
        std::memset(cache, 0, sizeof(TransportTransformCache));
        cache->worldMat.m[0][0] = 1.0f;
        cache->worldMat.m[1][1] = 1.0f;
        cache->worldMat.m[2][2] = 1.0f;
        cache->worldMat.m[3][3] = 1.0f;
        cache->invWorldMat = cache->worldMat;
        w101wm_at<TransportTransformCache*>(missile + 584) = cache;
    }

    Matrix4x4 curMat;
    std::memcpy(&curMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(Matrix4x4));

    bool validMat = reinterpret_cast<GetTransportMatFn>(0x141286BB0ULL)(&curGuid, &curMat) != 0;
    float row0LenSq = curMat.m[0][0] * curMat.m[0][0]
                    + curMat.m[0][1] * curMat.m[0][1]
                    + curMat.m[0][2] * curMat.m[0][2];

    if (!validMat || row0LenSq < 0.00000023841858f) {
        uintptr_t visual = w101wm_at<uintptr_t>(missile + 64);
        if (visual && !hasAttach(w101wm_at<uintptr_t>(visual + 24))) {
            if (!w101wm_at<uintptr_t>(visual + 48)) {
                setModelTransport(w101wm_at<uintptr_t>(visual + 24), nullptr);
            }
        }
        cache->transportGuid = { 0, 0 };
        return cache;
    }

    Matrix4x4 invMat;
    reinterpret_cast<InvertMat4Fn>(0x141594FC0ULL)(&curMat, &invMat);

    if (curGuid.lo == cache->transportGuid.lo && curGuid.hi == cache->transportGuid.hi) {
        bool sameMat = (std::memcmp(&cache->worldMat, &curMat, sizeof(Matrix4x4)) == 0);
        if (!sameMat) {
            Matrix4x4 deltaMat;
            mulMat4x4(deltaMat, cache->invWorldMat, curMat);
            auto proj = reinterpret_cast<ProjectVec4Fn>(0x14159B130ULL);

            float v4[4];
            float out3[3];
            static const uintptr_t kMissileVecOffs[3] = { 140ULL, 152ULL, 164ULL };
            for (uintptr_t off : kMissileVecOffs) {
                mulPointMat4(v4, reinterpret_cast<const float*>(missile + off), deltaMat);
                proj(out3, v4);
                std::memcpy(reinterpret_cast<void*>(missile + off), out3, 12);
            }

            uintptr_t visual = w101wm_at<uintptr_t>(missile + 64);
            if (visual) {
                uintptr_t model = w101wm_at<uintptr_t>(visual + 24);
                const Matrix4x4* mMat = reinterpret_cast<GetModelMatFn>(0x141A571B0ULL)(model);
                Matrix4x4 newMat;
                mulMat4x4(newMat, *mMat, deltaMat);
                reinterpret_cast<SetModelMatFn>(0x141A58110ULL)(model, &newMat);
            }

            uintptr_t spline = w101wm_at<uintptr_t>(missile + 216);
            if (spline) {
                for (int i = 0; i < 4; ++i) {
                    mulPointMat4(v4, reinterpret_cast<const float*>(spline + 12ULL * i), deltaMat);
                    proj(out3, v4);
                    std::memcpy(reinterpret_cast<void*>(spline + 12ULL * i), out3, 12);
                }
                mulDirMat4(v4, reinterpret_cast<const float*>(spline + 52), deltaMat);
                proj(out3, v4);
                std::memcpy(reinterpret_cast<void*>(spline + 52), out3, 12);
            }
        }
    }

    uintptr_t visual = w101wm_at<uintptr_t>(missile + 64);
    if (visual && !hasAttach(w101wm_at<uintptr_t>(visual + 24))) {
        if (!w101wm_at<uintptr_t>(visual + 48)) {
            if (!cache || curGuid.lo != cache->transportGuid.lo || curGuid.hi != cache->transportGuid.hi) {
                setModelTransport(w101wm_at<uintptr_t>(visual + 24), nullptr);
            }
            setModelTransport(w101wm_at<uintptr_t>(visual + 24), &curMat);
        }
    }

    cache->transportGuid = curGuid;
    cache->worldMat = curMat;
    cache->invWorldMat = invMat;
    return cache;
}

} // namespace wow
