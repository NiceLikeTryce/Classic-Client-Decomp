#include "wow/core.h"
#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

#include <cstddef>
template <typename T>
static inline T& FieldAt(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline const T& FieldAt(const void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(void* base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(uintptr_t base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(base) + off);
}
template <typename T>
static inline T* PtrAt(int64_t base, std::ptrdiff_t off) {
    return reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base)) + off);
}
template <typename T>
static inline const T* PtrAt(const void* base, std::ptrdiff_t off) {
    return reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + off);
}


namespace {
using AllocAlignedFn = std::int64_t(__fastcall*)(std::uint32_t, std::int64_t, const char*);
using FreeAlignedFn = void(__fastcall*)(std::int64_t);
using MemSetFn = void(__fastcall*)(std::int64_t, std::int32_t, std::int64_t);
using MemCpyFn = void(__fastcall*)(std::int64_t, std::int64_t, std::int64_t);
using InitHullFn = void(__fastcall*)(std::int64_t, std::int64_t, std::int64_t, std::int32_t, std::int64_t);
using FloatFn1 = float(__fastcall*)(std::int64_t);
using InitMeshFn = void(__fastcall*)(std::int64_t, std::int64_t);
using InitHeightFn = void(__fastcall*)(std::int64_t, std::int64_t, std::uint16_t);

inline std::int32_t AllocPoolSlot(
    std::int64_t scene, std::int32_t baseOff, std::int32_t usedOff,
    std::int32_t capOff, std::int32_t hiOff, std::int32_t headOff,
    std::int32_t stride, std::int32_t nextOff) {
    auto* head = reinterpret_cast<std::int32_t*>(scene + headOff);
    auto* cap = reinterpret_cast<std::int32_t*>(scene + capOff);
    auto* base = reinterpret_cast<std::int64_t*>(scene + baseOff);
    if (*head == -1) {
        std::int32_t oldCap = *cap;
        std::int32_t newCap = oldCap + oldCap / 2;
        if (newCap < 2) newCap = 2;
        std::int64_t buf = reinterpret_cast<AllocAlignedFn>(0x1423C5610ULL)(
            static_cast<std::uint32_t>(stride * newCap), 16, reinterpret_cast<const char*>(0x1425E1A15ULL));
        reinterpret_cast<MemSetFn>(0x1404FFA10ULL)(buf, 0, static_cast<std::int64_t>(stride) * newCap);
        reinterpret_cast<MemCpyFn>(0x1404FF230ULL)(buf, *base, static_cast<std::int64_t>(stride) * oldCap);
        *head = oldCap;
        for (std::int32_t i = oldCap; i < newCap - 1; ++i) {
            *reinterpret_cast<std::int32_t*>(buf + static_cast<std::int64_t>(i) * stride + nextOff) = i + 1;
        }
        *reinterpret_cast<std::int32_t*>(buf + static_cast<std::int64_t>(newCap - 1) * stride + nextOff) = -1;
        reinterpret_cast<FreeAlignedFn>(0x1423C5680ULL)(*base);
        *base = buf;
        *cap = newCap;
    }
    std::int32_t idx = *head;
    std::int64_t elem = *base + static_cast<std::int64_t>(idx) * stride;
    *head = *reinterpret_cast<const std::int32_t*>(elem + nextOff);
    *reinterpret_cast<std::int32_t*>(elem + nextOff) = idx;
    ++(*reinterpret_cast<std::int32_t*>(scene + usedOff));
    auto* hi = reinterpret_cast<std::int32_t*>(scene + hiOff);
    if (idx + 1 > *hi) *hi = idx + 1;
    return idx;
}

inline float Vec3Len(__m128 v) {
    __m128 p = _mm_mul_ps(v, v);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p.m128_f32[0] = (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
    return _mm_sqrt_ps(_mm_shuffle_ps(p, p, 0)).m128_f32[0];
}
} // namespace

// 0x1423CC1E0 (2044B) - Physics_Shape_InitFromDesc
extern "C" void __fastcall Physics_Shape_InitFromDesc(
    std::int64_t a1, std::int64_t a2, std::int64_t a3, std::int32_t a4) {
    *PtrAt<__m128>(a1, 40) = *reinterpret_cast<const __m128*>(a3);
    *PtrAt<std::int64_t>(a1, 56) = *PtrAt<std::int64_t>(a3, 16);
    for (int i = 0; i < 9; ++i) {
        *reinterpret_cast<std::int32_t*>(a1 + 92 + 4 * i) = *reinterpret_cast<const std::int32_t*>(a3 + 24 + 4 * i);
    }
    *PtrAt<std::int32_t>(a1, 80) = *PtrAt<std::int32_t>(a3, 60);
    *PtrAt<std::int16_t>(a1, 162) = *PtrAt<std::int16_t>(a3, 86);
    *PtrAt<std::int16_t>(a1, 164) = *PtrAt<std::int16_t>(a3, 88);
    *PtrAt<std::int16_t>(a1, 166) = *PtrAt<std::int16_t>(a3, 90);
    *PtrAt<std::int32_t>(a1, 128) = *PtrAt<std::int32_t>(a3, 64);
    *PtrAt<std::int32_t>(a1, 132) = *PtrAt<std::int32_t>(a3, 68);
    *PtrAt<float>(a1, 136) = std::fmaxf(*PtrAt<float>(a3, 72), 0.0f);
    *PtrAt<float>(a1, 140) = std::fmaxf(*PtrAt<float>(a3, 76), 0.0f);
    *PtrAt<std::int64_t>(a1, 72) = -1;
    *PtrAt<std::int32_t>(a1, 156) = -1;
    *PtrAt<std::int32_t>(a1, 64) = -1;
    *PtrAt<std::int32_t>(a1, 68) = 0;
    *PtrAt<std::int64_t>(a1, 84) = 0;
    *PtrAt<std::int32_t>(a1, 144) = *PtrAt<std::int32_t>(a3, 80);
    *PtrAt<std::int16_t>(a1, 148) = *PtrAt<std::int16_t>(a3, 84);
    *PtrAt<std::uint8_t>(a1, 169) = *PtrAt<std::uint8_t>(a3, 92);
    *PtrAt<std::uint8_t>(a1, 170) = *PtrAt<std::uint8_t>(a3, 93);
    *PtrAt<std::uint8_t>(a1, 171) = *PtrAt<std::uint8_t>(a3, 94);
    std::int8_t type = *PtrAt<std::int8_t>(a3, 95);
    *PtrAt<std::int8_t>(a1, 32) = type;

    if (type == 0) {
        std::int32_t idx = AllocPoolSlot(a2, 1600, 1608, 1612, 1616, 1620, 32, 20);
        *PtrAt<std::int32_t>(a1, 36) = idx;
        std::int64_t slot = *PtrAt<std::int64_t>(a2, 1600) + 32LL * idx;
        __m128 center = *PtrAt<__m128>(a3, 96);
        float rad = *PtrAt<float>(a3, 112);
        *reinterpret_cast<__m128*>(slot) = center;
        *PtrAt<float>(slot, 16) = rad;
        *PtrAt<float>(a1, 84) = rad;
        *PtrAt<float>(a1, 88) = Vec3Len(center);
    } else if (type == 1) {
        std::int32_t idx = AllocPoolSlot(a2, 1624, 1632, 1636, 1640, 1644, 48, 36);
        *PtrAt<std::int32_t>(a1, 36) = idx;
        std::int64_t slot = *PtrAt<std::int64_t>(a2, 1624) + 48LL * idx;
        __m128 p0 = *PtrAt<__m128>(a3, 96);
        __m128 p1 = *PtrAt<__m128>(a3, 112);
        float rad = *PtrAt<float>(a3, 128);
        *reinterpret_cast<__m128*>(slot) = p0;
        *PtrAt<__m128>(slot, 16) = p1;
        *PtrAt<float>(slot, 32) = rad;
        *PtrAt<float>(a1, 84) = rad;
        *PtrAt<float>(a1, 88) = std::fmaxf(Vec3Len(p0), Vec3Len(p1));
    } else if (type == 2) {
        std::int32_t idx = AllocPoolSlot(a2, 1648, 1656, 1660, 1664, 1668, 80, 76);
        *PtrAt<std::int32_t>(a1, 36) = idx;
        std::int64_t slot = *PtrAt<std::int64_t>(a2, 1648) + 80LL * idx;
        reinterpret_cast<InitHullFn>(0x142407040ULL)(
            slot, *PtrAt<std::int64_t>(a3, 96), a3 + 112, a4, a2);
        *PtrAt<float>(a1, 84) = reinterpret_cast<FloatFn1>(0x142406380ULL)(slot);
        *PtrAt<float>(a1, 88) = reinterpret_cast<FloatFn1>(0x142406210ULL)(slot);
    } else if (type == 3) {
        std::int32_t idx = AllocPoolSlot(a2, 1672, 1680, 1684, 1688, 1692, 80, 76);
        *PtrAt<std::int32_t>(a1, 36) = idx;
        std::int64_t slot = *PtrAt<std::int64_t>(a2, 1672) + 80LL * idx;
        reinterpret_cast<InitMeshFn>(0x1423F3D80ULL)(slot, *PtrAt<std::int64_t>(a3, 104));
        std::int64_t mesh = *PtrAt<std::int64_t>(slot, 32);
        *PtrAt<std::int64_t>(a1, 84) = 1008981770LL;
        *PtrAt<std::int16_t>(a1, 146) = mesh ? *PtrAt<std::int16_t>(mesh, 28) : 0;
    } else {
        std::int32_t idx = AllocPoolSlot(a2, 1696, 1704, 1708, 1712, 1716, 48, 40);
        *PtrAt<std::int32_t>(a1, 36) = idx;
        std::int64_t slot = *PtrAt<std::int64_t>(a2, 1696) + 48LL * idx;
        reinterpret_cast<InitHeightFn>(0x1423EFEB0ULL)(
            slot, *PtrAt<std::int64_t>(a3, 96), *PtrAt<std::uint16_t>(a3, 88));
    }
    ++(*PtrAt<std::uint16_t>(a1, 160));
}
