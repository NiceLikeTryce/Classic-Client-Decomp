#include "wow/animation.h"

#include <cstdint>
#include <xmmintrin.h>

namespace wow {

namespace {
inline __m128 MulRow4(__m128 row, __m128 m0, __m128 m1, __m128 m2, __m128 m3) {
    return _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), m0),
            _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), m1)),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), m2),
            _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), m3)));
}
} // namespace

// 0x141411D60 (464B) - Actor_GetWorldTransform
__m128* Anim_Actor_GetWorldTransform(std::uint64_t self, __m128* outMat) {
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetMatFn = const __m128*(__fastcall*)(std::uint64_t, void*);

    __m128 r0 = *reinterpret_cast<const __m128*>(self + 112);
    __m128 r1 = *reinterpret_cast<const __m128*>(self + 128);
    __m128 r2 = *reinterpret_cast<const __m128*>(self + 144);
    __m128 r3 = *reinterpret_cast<const __m128*>(self + 160);

    std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(self + 312);
    if (parent) {
        __m128 m0 = *reinterpret_cast<const __m128*>(parent + 156);
        __m128 m1 = *reinterpret_cast<const __m128*>(parent + 172);
        __m128 m2 = *reinterpret_cast<const __m128*>(parent + 188);
        __m128 m3 = *reinterpret_cast<const __m128*>(parent + 204);
        r0 = MulRow4(r0, m0, m1, m2, m3);
        r1 = MulRow4(r1, m0, m1, m2, m3);
        r2 = MulRow4(r2, m0, m1, m2, m3);
        r3 = MulRow4(r3, m0, m1, m2, m3);
    }

    std::uint64_t guid[2]{
        *reinterpret_cast<const std::uint64_t*>(self + 96),
        *reinterpret_cast<const std::uint64_t*>(self + 104),
    };
    if ((guid[1] >> 58) != 0) {
        std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
            guid, 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp", 1151);
        if (obj) {
            std::uint8_t tmp[128]{};
            auto** vt = *reinterpret_cast<void***>(obj);
            const __m128* m = reinterpret_cast<GetMatFn>(vt[90])(obj, tmp);
            r0 = MulRow4(r0, m[0], m[1], m[2], m[3]);
            r1 = MulRow4(r1, m[0], m[1], m[2], m[3]);
            r2 = MulRow4(r2, m[0], m[1], m[2], m[3]);
            r3 = MulRow4(r3, m[0], m[1], m[2], m[3]);
        }
    }

    outMat[0] = r0;
    outMat[1] = r1;
    outMat[2] = r2;
    outMat[3] = r3;
    return outMat;
}

// 0x1412A071F (462B) - ObjectDisplay_ApplySpellVisualOutline
std::uint64_t Anim_ObjectDisplay_ApplySpellVisualOutline(std::uint64_t self, std::uint32_t** req) {
    using BoolObjFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using CheckFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using GetPosFn = const float*(__fastcall*)(std::uint64_t, void*);
    using SetFlagFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using UpdateFn = void(__fastcall*)(std::uint64_t);
    using GetSubFn = std::uint64_t(__fastcall*)(std::uint64_t);

    std::uint64_t disp = *reinterpret_cast<const std::uint64_t*>(self + 8);
    if (!disp) return 1;

    *reinterpret_cast<std::uint32_t*>(disp + 40) &= ~0x8000u;
    std::uint64_t sub = *reinterpret_cast<const std::uint64_t*>(disp + 32);
    if (!sub) return 1;
    std::uint64_t model = *reinterpret_cast<const std::uint64_t*>(sub + 40);
    if (!model || !reinterpret_cast<BoolObjFn>(0x141A568E0ULL)(model)) return 1;

    std::uint32_t count = **req;
    if (count) {
        std::uint64_t target = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
            req + 1, 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectDisplay.cpp", 4575);
        std::uint8_t typeId = *reinterpret_cast<const std::uint8_t*>(self + 32);
        bool isUnit = (reinterpret_cast<const std::uint32_t*>(0x1427BD3C0ULL)[typeId] & 8u) != 0;
        auto* entry = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(*req) + 8);
        auto* end = entry + 28ULL * count;

        for (; entry != end; entry += 28) {
            auto* ids = reinterpret_cast<const std::uint32_t*>(entry + 4);
            bool ok = true;
            for (std::uint32_t i = 0; i < 2; ++i) {
                if (ids[i] && (!isUnit || !reinterpret_cast<CheckFn>(0x1412D8830ULL)(self, target))) {
                    ok = false;
                    break;
                }
            }
            if (!ok) continue;

            int reqState = *reinterpret_cast<const int*>(entry + 12);
            if (reqState && *reinterpret_cast<const char*>(disp + 352) != reqState) continue;

            float maxDist = *reinterpret_cast<const float*>(entry + 20);
            if (maxDist > 0.0f) {
                float p1[3]{}, p2[3]{};
                const float* a = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(target))[56])(target, p1);
                const float* b = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(self))[56])(self, p2);
                float dx = b[0] - a[0], dy = b[1] - a[1], dz = b[2] - a[2];
                if (dx * dx + dy * dy + dz * dz > maxDist * maxDist) continue;
            }

            std::uint8_t eFlags = entry[24];
            std::uint64_t pack = *reinterpret_cast<const std::uint32_t*>(entry);
            std::uint32_t packedHi = static_cast<std::uint32_t>(((eFlags & 2u) != 0 ? 1u : 0u) | (2u * ((eFlags & 4u) | (2u * (eFlags & 1u)))));
            pack |= static_cast<std::uint64_t>(packedHi) << 32;

            auto& dFlags = *reinterpret_cast<std::uint32_t*>(disp + 40);
            dFlags = (eFlags & 4u) ? (dFlags | 0x8000u) : (dFlags & ~0x8000u);

            auto** vt = *reinterpret_cast<void***>(disp);
            std::uint64_t child = reinterpret_cast<GetSubFn>(vt[8])(disp);
            if (child) {
                reinterpret_cast<SetFlagFn>(0x141A4FFC0ULL)(child, 1);
            }
            *reinterpret_cast<std::uint64_t*>(disp + 360) = pack;
            if (eFlags & 1u) {
                reinterpret_cast<SetFlagFn>(0x141A574C0ULL)(model, 1);
            }
            reinterpret_cast<UpdateFn>(0x141292500ULL)(disp);
            return 1;
        }
    }

    std::uint8_t def = reinterpret_cast<BoolObjFn>(0x141A56130ULL)(model);
    reinterpret_cast<SetFlagFn>(0x141A574C0ULL)(model, def);
    *reinterpret_cast<std::uint64_t*>(disp + 360) &= ~0x0000000FFFFFFFFFULL;
    reinterpret_cast<UpdateFn>(0x141292500ULL)(disp);
    auto** vt = *reinterpret_cast<void***>(disp);
    std::uint64_t child = reinterpret_cast<GetSubFn>(vt[8])(disp);
    if (child) {
        reinterpret_cast<SetFlagFn>(0x141A4FFC0ULL)(child, 0);
    }
    return 1;
}

} // namespace wow
