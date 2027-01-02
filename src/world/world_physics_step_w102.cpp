#include "wow/world.h"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <intrin.h>
#include <xmmintrin.h>

struct PhysicsStepParams {
    __m128 dt;
    __m128 invDt;
    __m128 warmFactor;
    int32_t iterA;
    int32_t iterB;
    uint8_t flags[3];
};

// 0x1423C3B40 (1909B) - PhysicsWorldStep
int64_t __fastcall PhysicsWorldStep(
    uint8_t* world,
    const __m128* dtVec,
    int32_t iterA,
    int32_t iterB,
    int32_t flagC)
{
    _InterlockedExchange(reinterpret_cast<volatile long*>(world + 400), 0);
    _InterlockedExchange(reinterpret_cast<volatile long*>(world + 404), 0);
    _InterlockedExchange(reinterpret_cast<volatile long*>(world + 408), 0);
    _InterlockedExchange(reinterpret_cast<volatile long*>(world + 412), 0);

    auto timerStart = reinterpret_cast<void(__fastcall*)(void*)>(0x1423F6730ULL);
    auto timerStop = reinterpret_cast<float(__fastcall*)(void*)>(0x1423F6770ULL);

    uint64_t totalTimer[4]{};
    timerStart(totalTimer);

    if (world[1280]) {
        uint64_t t[4]{};
        timerStart(t);
        reinterpret_cast<void(__fastcall*)(void*, void*)>(0x1423B9BB0ULL)(world + 1312, world);
        world[1280] = 0;
        float dt = timerStop(t);
        volatile long* slot = reinterpret_cast<volatile long*>(world + 400);
        int32_t cur = *slot;
        while (true) {
            float sum = *reinterpret_cast<const float*>(&cur) + dt;
            int32_t desired = *reinterpret_cast<const int32_t*>(&sum);
            int32_t prev = _InterlockedCompareExchange(slot, desired, cur);
            if (prev == cur) break;
            cur = prev;
        }
    }

    const __m128 kZero = *reinterpret_cast<const __m128*>(0x142968430ULL);
    const __m128 kEps  = *reinterpret_cast<const __m128*>(0x142968500ULL);
    const __m128 kTwo  = *reinterpret_cast<const __m128*>(0x1429684C0ULL);

    __m128 dt = *dtVec;
    __m128 rcp = _mm_rcp_ps(dt);
    __m128 mask = _mm_cmplt_ps(kEps, _mm_max_ps(_mm_sub_ps(kZero, dt), dt));
    __m128 invDt = _mm_or_ps(
        _mm_and_ps(_mm_mul_ps(_mm_sub_ps(kTwo, _mm_mul_ps(rcp, dt)), rcp), mask),
        _mm_andnot_ps(mask, kZero));

    PhysicsStepParams params{};
    params.dt = dt;
    params.invDt = invDt;
    float prevInvDt = *reinterpret_cast<const float*>(world + 1288);
    params.warmFactor = _mm_min_ps(_mm_mul_ps(_mm_set1_ps(prevInvDt), dt), kTwo);
    params.iterA = iterA;
    params.iterB = iterB;
    params.flags[0] = world[2077];
    params.flags[1] = world[2076];
    params.flags[2] = static_cast<uint8_t>(flagC);

    uint64_t tBroad[4]{};
    timerStart(tBroad);
    reinterpret_cast<void(__fastcall*)(void*)>(0x1423BFAA0ULL)(world);
    *reinterpret_cast<float*>(world + 300) = timerStop(tBroad);

    bool positiveDt = (_mm_movemask_ps(_mm_cmplt_ps(kZero, dt)) == 15);
    if (world[1282] && positiveDt) {
        uint64_t tSolve[4]{};
        timerStart(tSolve);
        reinterpret_cast<void(__fastcall*)(void*, void*)>(0x1423C0E00ULL)(world, &params);
        *reinterpret_cast<float*>(world + 308) = timerStop(tSolve);
    } else if (*reinterpret_cast<void**>(world + 1232)) {
        *reinterpret_cast<int32_t*>(world + 308) = 0;
        int32_t islandCount = *reinterpret_cast<int32_t*>(world + 1736);
        uint8_t* islands = *reinterpret_cast<uint8_t**>(world + 1720);
        uint8_t* bodies = *reinterpret_cast<uint8_t**>(world + 1576);
        void* listener = *reinterpret_cast<void**>(world + 1232);
        void** vtbl = *reinterpret_cast<void***>(listener);

        for (int32_t idx = 0; idx < islandCount; ++idx) {
            uint8_t* isl = islands + 88LL * idx;
            if (*reinterpret_cast<int32_t*>(isl + 12) != idx) continue;
            uint8_t* bA = bodies + 176LL * (*reinterpret_cast<int32_t*>(isl + 20));
            if (bA[168] != 1) continue;
            uint8_t* bB = bodies + 176LL * (*reinterpret_cast<int32_t*>(isl + 32));
            if (bB[168] != 1) continue;

            int32_t contactCount = *reinterpret_cast<int32_t*>(isl + 56);
            uint8_t* contactBase = *reinterpret_cast<uint8_t**>(isl + 48);
            int16_t gen = *reinterpret_cast<int16_t*>(world + 1284);

            for (int32_t ci = 0; ci < contactCount; ++ci) {
                uint8_t* c = contactBase + 256LL * ci;
                uint8_t report[512]{};
                *reinterpret_cast<__m128*>(report + 192) = *reinterpret_cast<const __m128*>(c + 192);
                *reinterpret_cast<int32_t*>(report + 240) = *reinterpret_cast<const int32_t*>(isl + 20);
                *reinterpret_cast<int16_t*>(report + 244) = *reinterpret_cast<const int16_t*>(bA + 160);
                *reinterpret_cast<int16_t*>(report + 246) = gen;
                *reinterpret_cast<int32_t*>(report + 248) = *reinterpret_cast<const int32_t*>(isl + 32);
                *reinterpret_cast<int16_t*>(report + 252) = *reinterpret_cast<const int16_t*>(bB + 160);
                *reinterpret_cast<int16_t*>(report + 254) = gen;
                int16_t ptCount = *reinterpret_cast<const int16_t*>(c + 246);
                *reinterpret_cast<int16_t*>(report + 256) = ptCount;
                int16_t matId = *reinterpret_cast<const int16_t*>(c + 244);
                for (int32_t pi = 0; pi < ptCount; ++pi) {
                    const uint8_t* sp = c + 48LL * pi;
                    uint8_t* dp = report + 48LL * pi;
                    *reinterpret_cast<__m128*>(dp + 8) = *reinterpret_cast<const __m128*>(sp);
                    *reinterpret_cast<int32_t*>(dp + 36) = *reinterpret_cast<const int32_t*>(sp + 20);
                    *reinterpret_cast<int16_t*>(dp + 40) = *reinterpret_cast<const int16_t*>(sp + 32);
                    *reinterpret_cast<int64_t*>(dp + 28) = 0;
                    *reinterpret_cast<int32_t*>(dp + 24) = 0;
                    *reinterpret_cast<int16_t*>(dp + 42) = matId;
                    dp[44] = 0;
                }
                reinterpret_cast<void(__fastcall*)(void*, void*, int64_t)>(vtbl[1])(listener, report, 1);
            }
        }
    }

    if (world[2078] && positiveDt) {
        uint64_t tPost[4]{};
        timerStart(tPost);
        reinterpret_cast<void(__fastcall*)(void*, void*)>(0x1423C1CD0ULL)(world, &params);
        *reinterpret_cast<float*>(world + 316) = timerStop(tPost);
    }

    if (positiveDt) {
        *reinterpret_cast<int32_t*>(world + 1288) = invDt.m128_i32[0];
    }

    reinterpret_cast<void(__fastcall*)(void*)>(0x1423EAF70ULL)(world + 1312);

    auto bumpMax = [world](uint32_t maxOff, uint32_t curOff) {
        int32_t mx = *reinterpret_cast<int32_t*>(world + maxOff);
        int32_t cv = *reinterpret_cast<int32_t*>(world + curOff);
        if (cv > mx) *reinterpret_cast<int32_t*>(world + maxOff) = cv;
    };
    bumpMax(420, 1536);
    bumpMax(436, 1560);
    bumpMax(448, 1584);
    bumpMax(460, 1752);
    bumpMax(472, 1776);
    bumpMax(484, 1824);
    bumpMax(496, 1848);
    bumpMax(508, 1872);
    bumpMax(520, 1896);
    bumpMax(532, 1920);
    bumpMax(544, 1944);
    bumpMax(556, 1968);
    bumpMax(568, 1992);
    bumpMax(580, 2016);

    float totalMs = timerStop(totalTimer);
    int32_t frames = ++(*reinterpret_cast<int32_t*>(world + 392));
    float accum = *reinterpret_cast<float*>(world + 396) + totalMs;
    *reinterpret_cast<float*>(world + 288) = totalMs;
    *reinterpret_cast<float*>(world + 396) = accum;
    *reinterpret_cast<float*>(world + 292) = accum / static_cast<float>(frames);
    *reinterpret_cast<float*>(world + 296) = std::fmaxf(*reinterpret_cast<float*>(world + 296), totalMs);
    *reinterpret_cast<float*>(world + 304) = std::fmaxf(*reinterpret_cast<float*>(world + 304), *reinterpret_cast<float*>(world + 300));
    *reinterpret_cast<float*>(world + 312) = std::fmaxf(*reinterpret_cast<float*>(world + 312), *reinterpret_cast<float*>(world + 308));
    *reinterpret_cast<float*>(world + 320) = std::fmaxf(*reinterpret_cast<float*>(world + 320), *reinterpret_cast<float*>(world + 316));

    *reinterpret_cast<int32_t*>(world + 328) = *reinterpret_cast<int32_t*>(world + 400);
    *reinterpret_cast<int32_t*>(world + 332) = *reinterpret_cast<int32_t*>(world + 404);
    *reinterpret_cast<int32_t*>(world + 336) = *reinterpret_cast<int32_t*>(world + 408);
    *reinterpret_cast<int32_t*>(world + 340) = *reinterpret_cast<int32_t*>(world + 412);

    int32_t slot = (*reinterpret_cast<int32_t*>(world + 1148) + *reinterpret_cast<int32_t*>(world + 1152)) % 120;
    *reinterpret_cast<int32_t*>(world + 668 + 4LL * slot) = dt.m128_i32[0];
    int32_t histCount = ++(*reinterpret_cast<int32_t*>(world + 1152));
    if (histCount > 120) {
        int32_t nextHead = *reinterpret_cast<int32_t*>(world + 1148) + 1;
        *reinterpret_cast<int32_t*>(world + 1152) = 120;
        *reinterpret_cast<int32_t*>(world + 1148) = (nextHead == 120) ? 0 : nextHead;
        return nextHead;
    }
    return slot;
}
