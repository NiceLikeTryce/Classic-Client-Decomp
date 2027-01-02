#include "wow/render.h"
#include <cmath>
#include <cstdint>

namespace {
using Fn2 = std::int64_t(__fastcall*)(std::int64_t, std::int64_t);
using AllocFn = std::int64_t(__fastcall*)(std::int32_t sz, std::int32_t align, std::int32_t tag, std::int32_t h, std::int32_t line, std::int32_t fl);
using FreeFn = void(__fastcall*)(std::int64_t ptr, std::uint64_t rtti, std::int64_t line);
} // namespace

// 0x1423A1BF0 (1354B) - Render_DebugDome_BuildMesh
extern "C" std::int64_t __fastcall Render_DebugDome_BuildMesh(std::uint64_t a1, float radius) {
    reinterpret_cast<Fn2>(0x1414DFBC0ULL)(static_cast<std::int64_t>(a1 + 152), 192);
    reinterpret_cast<Fn2>(0x1423A2F40ULL)(static_cast<std::int64_t>(a1 + 176), 192);

    auto alloc = reinterpret_cast<AllocFn>(0x14020B0A0ULL);
    auto freeFn = reinterpret_cast<FreeFn>(0x14020B190ULL);

    if (*reinterpret_cast<std::uint32_t*>(a1 + 200) != 192) {
        std::int64_t oldBuf = *reinterpret_cast<std::int64_t*>(a1 + 208);
        *reinterpret_cast<std::uint32_t*>(a1 + 216) = 192;
        std::int64_t newBuf = alloc(768, 8, 0, 0, -7, 0);
        *reinterpret_cast<std::int64_t*>(a1 + 208) = newBuf;
        std::uint32_t oldCnt = *reinterpret_cast<std::uint32_t*>(a1 + 200);
        if (oldBuf) {
            std::uint32_t copyCnt = oldCnt <= 192u ? oldCnt : 192u;
            for (std::uint32_t i = 0; i < copyCnt; ++i) {
                reinterpret_cast<std::uint32_t*>(newBuf)[i] = reinterpret_cast<const std::uint32_t*>(oldBuf)[i];
            }
            freeFn(oldBuf, 0x142C1A5D8ULL, 4294967294LL);
        }
        for (std::uint32_t i = oldCnt; i < 192u; ++i) {
            reinterpret_cast<std::uint32_t*>(newBuf)[i] = 0;
        }
        *reinterpret_cast<std::uint32_t*>(a1 + 200) = 192;
    }

    if (*reinterpret_cast<std::uint32_t*>(a1 + 224) != 374) {
        std::int64_t oldBuf = *reinterpret_cast<std::int64_t*>(a1 + 232);
        *reinterpret_cast<std::uint32_t*>(a1 + 240) = 374;
        std::int64_t newBuf = alloc(748, 8, 0, 0, -7, 0);
        *reinterpret_cast<std::int64_t*>(a1 + 232) = newBuf;
        if (oldBuf) {
            std::uint32_t oldCnt = *reinterpret_cast<std::uint32_t*>(a1 + 224);
            std::uint32_t copyCnt = oldCnt <= 374u ? oldCnt : 374u;
            for (std::uint32_t i = 0; i < copyCnt; ++i) {
                reinterpret_cast<std::uint16_t*>(newBuf)[i] = reinterpret_cast<const std::uint16_t*>(oldBuf)[i];
            }
            freeFn(oldBuf, 0x142C28DF8ULL, 4294967294LL);
        }
        *reinterpret_cast<std::uint32_t*>(a1 + 224) = 374;
    }

    const float* ringTable = reinterpret_cast<const float*>(0x1429672A0ULL);
    const std::uint8_t* alphaTable = reinterpret_cast<const std::uint8_t*>(0x1429672D0ULL);
    float* posBase = *reinterpret_cast<float**>(a1 + 160);
    float* pos = posBase;
    float* uv = *reinterpret_cast<float**>(a1 + 184);
    std::uint16_t* idx = *reinterpret_cast<std::uint16_t**>(a1 + 232);
    std::uint32_t* col = *reinterpret_cast<std::uint32_t**>(a1 + 208);

    std::uint16_t prevStart = 0;
    float prevAngle = 0.0f;
    for (std::int32_t ring = 0; ring < 12; ++ring) {
        float angle = ringTable[ring] * 3.1415927f;
        float sRing = std::sin(angle) * radius;
        float zRing = std::cos(angle) * radius - 0.70710677f;
        float uvScale = static_cast<float>(ring) * 0.045454547f;
        std::uint16_t curStart = static_cast<std::uint16_t>(pos - posBase) / 3;
        bool isPole = (std::fabs(angle) < 0.00000095367432f) ||
                      (std::fabs(angle - 6.2831855f) < 0.00000095367432f);
        std::uint32_t color = 0x00FFFFFFu | (static_cast<std::uint32_t>(alphaTable[ring]) << 24);
        float theta = 0.0f;
        for (std::int32_t seg = 0; seg < 16; ++seg) {
            float s = std::sin(theta);
            float c = std::cos(theta);
            pos[0] = sRing * s;
            pos[1] = sRing * c;
            pos[2] = zRing;
            pos += 3;
            *col++ = color;
            uv[0] = s * uvScale + 0.5f;
            uv[1] = c * uvScale + 0.5f;
            uv += 2;
            if (isPole) break;
            theta += 0.39269909f;
        }
        if (ring > 0) {
            bool prevPole = std::fabs(prevAngle) < 0.00000095367432f;
            bool curPole = std::fabs(angle - 6.2831855f) < 0.00000095367432f;
            for (std::int32_t k = 0; k < 17; ++k) {
                std::uint16_t m = static_cast<std::uint16_t>(k & 15);
                *idx++ = prevStart + (prevPole ? 0 : m);
                *idx++ = curStart + (curPole ? 0 : m);
            }
        }
        prevStart = curStart;
        prevAngle = angle;
    }

    *reinterpret_cast<std::uint16_t*>(a1 + 248) = 374;
    *reinterpret_cast<std::uint16_t*>(a1 + 250) = static_cast<std::uint16_t>((pos - posBase) / 3);
    return 374;
}
