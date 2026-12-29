#include "wow/daynight_blend_lights.h"

#include <cstring>

namespace wow {

extern const float g_dayNightDefaultVecA[4];
extern const float g_dayNightDefaultVecB[4];
extern const float g_dayNightDefaultVecC[4];
extern const float g_dayNightDefaultVecD[4];
extern const float g_dayNightDefaultVecE[4];
extern void*       g_dayNightOverridePool;
extern const char  g_dayNightOverrideArrayTag[];

extern void    DayNightInitNameSlot(wchar_t* buf, void* a2, uint64_t a3, uint64_t a4);
extern void    DayNightAccumulateZoneLight(DayNightBlender* blender, DayNightBlendState* dst, void* lightData, int32_t a4, uint32_t skyLayerIndex, int32_t timeOfDay, int32_t mapId, int32_t weatherId, float totalWeight, float itemWeight);
extern void    DayNightLerpBlendState(DayNightBlendState* dst, const DayNightBlendState* src, float alpha, int32_t flags);
extern void    DayNightApplyAreaLight(DayNightBlender* blender, DayNightBlendState* dst, int32_t deltaTimeMs, void* lightObj, uint32_t skyLayerIndex, int32_t timeOfDay, int32_t mapId, int32_t weatherId, uint8_t isGlobal);
extern uint8_t DayNightHeapCompare(const DayNightHeapItem* a, const DayNightHeapItem* b);
extern void    DayNightReleaseOverrideSphere(void* pool, DayNightLightSphere* sphere, uint64_t a3, uint64_t a4);
extern void*   DayNightAllocOverrides(int32_t size, int32_t align, void* callerTag, int32_t hash, int32_t line, int32_t flags);
extern void    DayNightFreeOverrides(void* ptr, const char* tag, uint64_t line);

namespace {

static inline float ClampFalloffFactor(float distancePct) {
    float t = (100.0f - distancePct) * 0.0099999998f;
    if (t <= 0.0f) {
        return 1.0f;
    }
    float inv = 1.0f - t;
    if (inv < 0.0f) {
        return 0.0f;
    }
    if (inv >= 1.0f) {
        return 1.0f;
    }
    return inv;
}

static void InitScratchBlendState(DayNightBlendState& scratch) {
    std::memset(&scratch, 0, sizeof(scratch));
    std::memcpy(scratch.raw + 80, g_dayNightDefaultVecC, 16);
    std::memcpy(scratch.raw + 96, g_dayNightDefaultVecA, 16);
    std::memcpy(scratch.raw + 112, g_dayNightDefaultVecE, 16);
    std::memcpy(scratch.raw + 128, g_dayNightDefaultVecB, 16);
    std::memcpy(scratch.raw + 160, g_dayNightDefaultVecD, 16);
    scratch.raw[204] = 1;
    uint32_t oneBits = 0x3F800000u;
    uint32_t val45Bits = 1110704128u;
    std::memcpy(scratch.raw + 208, &oneBits, 4);
    std::memcpy(scratch.raw + 312, &oneBits, 4);
    std::memcpy(scratch.raw + 324, &val45Bits, 4);
    DayNightInitNameSlot(reinterpret_cast<wchar_t*>(scratch.raw + 624), nullptr, 0, 0);
    DayNightInitNameSlot(reinterpret_cast<wchar_t*>(scratch.raw + 884), nullptr, 0, 0);
}

static void PopHeapTop(DayNightLightHeap* heap) {
    uint64_t n = heap->count;
    DayNightHeapItem* items = heap->items;
    if (n >= 2) {
        int64_t lastIdx = static_cast<int64_t>(n - 1);
        DayNightHeapItem moved = items[lastIdx];
        items[lastIdx] = items[0];

        int64_t hole = 0;
        int64_t child = 2;
        while (child < lastIdx) {
            if (!DayNightHeapCompare(&items[child], &items[child - 1])) {
                --child;
            }
            items[hole] = items[child];
            hole = child;
            child = 2 * child + 2;
        }
        if (child == lastIdx) {
            items[hole] = items[child - 1];
            hole = child - 1;
        }
        while (hole > 0) {
            int64_t parent = (hole - 1) / 2;
            if (DayNightHeapCompare(&items[parent], &moved)) {
                break;
            }
            items[hole] = items[parent];
            hole = parent;
        }
        items[hole] = moved;
    }
    heap->count = n - 1;
}

}  // namespace

uint64_t DayNightBlendAreaLights(
    DayNightBlender* blender,
    DayNightLightHeap* lightHeap,
    int32_t currentTimeMs,
    DayNightBlendState* outState,
    uint32_t skyLayerIndex,
    int32_t timeOfDay,
    int32_t mapId,
    int32_t weatherId,
    bool directAccumulate) {
    int64_t zoneCount = static_cast<int32_t>(blender->zoneLightCount);
    if (zoneCount != 0) {
        if (directAccumulate) {
            for (int64_t i = 0; i < zoneCount; ++i) {
                DayNightZoneLightEntry& entry = blender->zoneLights[i];
                DayNightAccumulateZoneLight(
                    blender, outState, entry.lightData, 0, skyLayerIndex, timeOfDay, mapId, weatherId, 1.0f, entry.weight);
            }
        } else {
            DayNightBlendState workState = *outState;
            int32_t groupStart = 0;
            int64_t idx = 0;
            while (idx < zoneCount) {
                int32_t groupPrio = blender->zoneLights[idx].priorityGroup;
                int64_t nextIdx = idx + 1;
                int32_t groupEnd = groupStart + 1;
                while (nextIdx < zoneCount && blender->zoneLights[nextIdx].priorityGroup == groupPrio) {
                    ++groupEnd;
                    ++nextIdx;
                }

                int64_t groupLen = groupEnd - groupStart;
                float weightSum = 0.0f;
                for (int64_t k = 0; k < groupLen; ++k) {
                    DayNightZoneLightEntry& e = blender->zoneLights[idx + k];
                    weightSum += ClampFalloffFactor(e.distancePercent) * e.weight;
                }

                DayNightBlendState groupScratch;
                InitScratchBlendState(groupScratch);

                for (int64_t k = 0; k < groupLen; ++k) {
                    DayNightZoneLightEntry& e = blender->zoneLights[idx + k];
                    DayNightAccumulateZoneLight(
                        blender, &groupScratch, e.lightData, 0, skyLayerIndex, timeOfDay, mapId, weatherId, weightSum, e.weight);
                }

                float blendAlpha = 1.0f;
                if (groupLen <= 1) {
                    DayNightZoneLightEntry& single = blender->zoneLights[idx];
                    blendAlpha = ClampFalloffFactor(single.distancePercent) * single.weight;
                }
                DayNightLerpBlendState(&workState, &groupScratch, blendAlpha, 0);

                groupStart = groupEnd;
                idx = nextIdx;
                if (groupEnd >= 5) {
                    break;
                }
            }
            *outState = workState;
        }
    }

    while (lightHeap->count != 0) {
        DayNightApplyAreaLight(
            blender, outState, currentTimeMs, lightHeap->items[0].lightObject, skyLayerIndex, timeOfDay, mapId, weatherId, 0);
        PopHeapTop(lightHeap);
    }

    uint32_t ovCount = blender->overrideCount;
    for (uint32_t i = 0; i < ovCount; ++i) {
        DayNightAreaLightOverride& ov = blender->overrides[i];
        int32_t dt = currentTimeMs - ov.lastTimeMs;
        ov.lastTimeMs = currentTimeMs;

        if (ov.fadeMode == 1) {
            float a = ov.alpha + static_cast<float>(dt) / static_cast<float>(ov.fadeDurationMs);
            ov.alpha = (a > 1.0f) ? 1.0f : a;
        } else if (ov.fadeMode == 2) {
            float a = ov.alpha - static_cast<float>(dt) / static_cast<float>(ov.fadeDurationMs);
            ov.alpha = (a < 0.0f) ? 0.0f : a;
        }

        DayNightLightSphere* sph = ov.sphere;
        float dx = blender->cameraPos[0] - sph->center[0];
        float dy = blender->cameraPos[1] - sph->center[1];
        float dz = blender->cameraPos[2] - sph->center[2];
        float distSq = dx * dx + dy * dy + dz * dz;
        if (ov.alpha > 0.0f && (distSq < sph->outerRadius * sph->outerRadius || ov.isGlobal != 0)) {
            DayNightApplyAreaLight(blender, outState, dt, sph, skyLayerIndex, timeOfDay, mapId, weatherId, ov.isGlobal);
        }

        if (ov.fadeMode == 2 && ov.alpha == 0.0f) {
            --ovCount;
            DayNightReleaseOverrideSphere(g_dayNightOverridePool, ov.sphere, 0, 0);
            blender->overrides[i] = blender->overrides[ovCount];

            if (ovCount > blender->overrideCount && ovCount > blender->overrideCapacity) {
                uint32_t gran = blender->overrideGranularity;
                if (gran == 0) {
                    if (ovCount >= 8) {
                        blender->overrideGranularity = 8;
                        gran = 8;
                    } else {
                        gran = ovCount;
                        for (uint32_t p = ovCount & (ovCount - 1); p != 0; p &= (p - 1)) {
                            gran = p;
                        }
                        if (gran == 0) {
                            gran = 1;
                        }
                    }
                }
                uint32_t newCap = ovCount;
                if (ovCount % gran != 0) {
                    newCap = ovCount + gran - (ovCount % gran);
                }
                DayNightAreaLightOverride* oldBuf = blender->overrides;
                blender->overrides = nullptr;
                blender->overrideCapacity = newCap;
                if (newCap != 0) {
                    blender->overrides = static_cast<DayNightAreaLightOverride*>(
                        DayNightAllocOverrides(static_cast<int32_t>(sizeof(DayNightAreaLightOverride) * newCap), 8, nullptr, 0, -7, 0));
                }
                if (oldBuf) {
                    uint32_t copyCount = (newCap < blender->overrideCount) ? newCap : blender->overrideCount;
                    for (uint32_t c = 0; c < copyCount; ++c) {
                        blender->overrides[c] = oldBuf[c];
                    }
                    DayNightFreeOverrides(oldBuf, g_dayNightOverrideArrayTag, 0xFFFFFFFEu);
                }
            }

            blender->overrideCount = ovCount;
            --i;
        }
    }

    uint32_t weightCount = (skyLayerIndex == 1u) ? blender->skyWeightCount1 : blender->skyWeightCount0;
    DayNightWeightItem* weights = (skyLayerIndex == 1u) ? blender->skyWeights1 : blender->skyWeights0;
    if (weightCount > 1) {
        for (uint32_t j = 1; j < weightCount; ++j) {
            float keep = 1.0f - weights[j].weight;
            for (int64_t prev = static_cast<int64_t>(j) - 1; prev >= 0; --prev) {
                weights[prev].weight *= keep;
            }
        }
    }
    return weightCount;
}

}  // namespace wow
