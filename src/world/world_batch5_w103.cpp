#include "wow/world.h"

#include <cmath>
#include <cstdint>

namespace wow {

// 0x1412A4B56 (394B) - Object_C_ComputeDistanceFade
void World_Object_C_ComputeDistanceFade(std::uint64_t obj, std::uint8_t* outCull, std::uint8_t* outFade, float* outAlpha) {
    using PlayerFn = std::uint64_t(__fastcall*)();
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetRangesFn = std::uint8_t(__fastcall*)(std::uint64_t, float*, float*, std::uint64_t);
    using GetCamGuidFn = void(__fastcall*)(std::uint64_t*);
    using TagFn = char(__fastcall*)();
    using FindAnyFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using FocusFn = std::uint64_t(__fastcall*)();
    using GetPosFn = void(__fastcall*)(std::uint64_t, float*);
    using GetFallbackPosFn = void(__fastcall*)(std::uint64_t, float*, std::uint64_t);
    using GetObjPosFn = const float*(__fastcall*)(std::uint64_t, float*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Object_C.cpp";
    *outCull = 0;
    *outFade = 0;

    std::uint64_t player = reinterpret_cast<PlayerFn>(0x141268AF0ULL)();
    if (!player) return;

    std::uint64_t unit = 0;
    std::uint32_t typeMask = reinterpret_cast<const std::uint32_t*>(0x1427BD3C0ULL)[*reinterpret_cast<const std::uint8_t*>(obj + 32)];
    if (typeMask & 8u) {
        unit = obj;
    } else if (typeMask & 0x200u) {
        const auto* g = reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(obj + 384) + 56);
        if ((g[1] >> 58) == 8u) {
            unit = reinterpret_cast<LookupObjFn>(0x141484770ULL)(g, 8, kSrc, 1773);
        }
    }

    float maxDist = 0.0f;
    float fadeDist = 0.0f;
    if (!reinterpret_cast<GetRangesFn>(0x1412435E8ULL)(player, &maxDist, &fadeDist, unit)) {
        return;
    }

    std::uint64_t camGuid[2]{0, 0};
    reinterpret_cast<GetCamGuidFn>(0x1413B4A00ULL)(camGuid);
    std::uint64_t disp = 0;
    if (camGuid[1] >> 58) {
        std::uint32_t tag = static_cast<unsigned char>(reinterpret_cast<TagFn>(0x14020A9A0ULL)());
        disp = reinterpret_cast<FindAnyFn>(0x141484700ULL)(camGuid, tag, kSrc, 1348);
    }

    float refPos[3]{};
    if (!disp) {
        std::uint64_t focus = reinterpret_cast<FocusFn>(0x1412C87A0ULL)();
        if (!focus) focus = reinterpret_cast<PlayerFn>(0x141268AF0ULL)();
        if (focus) {
            if ((reinterpret_cast<const std::uint32_t*>(0x1427BD3C0ULL)[*reinterpret_cast<const std::uint8_t*>(focus + 32)] & 0x20u) &&
                (*reinterpret_cast<const std::uint8_t*>(focus + 72860) & 1u)) {
                const auto* tg = reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(focus + 73400) + 2064);
                if (tg[1] >> 58) {
                    std::uint64_t trans = reinterpret_cast<LookupObjFn>(0x141484770ULL)(tg, 1, kSrc, 1361);
                    if (trans) focus = trans;
                }
            }
            disp = *reinterpret_cast<const std::uint64_t*>(focus + 8);
        }
    }

    if (disp) {
        std::uint64_t inner = *reinterpret_cast<const std::uint64_t*>(disp + 48);
        reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(inner))[1])(inner, refPos);
    } else {
        std::uint64_t base = *reinterpret_cast<const std::uint64_t*>(player + 408);
        reinterpret_cast<GetFallbackPosFn>(0x14118E340ULL)(base, refPos, base + 32);
    }

    float objPosBuf[3]{};
    const float* objPos = reinterpret_cast<GetObjPosFn>((*reinterpret_cast<void***>(obj))[56])(obj, objPosBuf);
    float dx = objPos[0] - refPos[0];
    float dy = objPos[1] - refPos[1];
    float dz = objPos[2] - refPos[2];
    float distSq = dx * dx + dy * dy + dz * dz;

    if (distSq > fadeDist * fadeDist) {
        float dist = std::sqrt(distSq);
        float clamped = dist < fadeDist ? fadeDist : (dist < maxDist ? dist : maxDist);
        *outAlpha = 1.0f - ((clamped - fadeDist) / (maxDist - fadeDist)) * 0.9f;
        *outFade = 1;
    }
    if (distSq > maxDist * maxDist) {
        *outCull = 1;
    }
}

// 0x1413C3980 (393B) - Vehicle_C_UpdateMaxPassengerScale
void World_Vehicle_C_UpdateMaxPassengerScale(float* vehicle) {
    using LookupObjFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using GetModelFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using BoolFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetBoundsFn = const float*(__fastcall*)(void*, std::uint64_t);
    using GetScaleFn = float(__fastcall*)(std::uint64_t);
    using GetGuidFn = std::uint64_t(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Vehicle_C.cpp";
    while (vehicle) {
        float prevMax = vehicle[38];
        vehicle[38] = 0.0f;

        std::uint64_t node = *reinterpret_cast<const std::uint64_t*>(vehicle + 196);
        int linkOff = reinterpret_cast<const int*>(vehicle)[192];
        while (node && (node & 1u) == 0u) {
            std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(node + linkOff + 8);
            std::uint64_t pass = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
                *reinterpret_cast<const std::uint64_t*>(node + 56), 8, kSrc, 241);
            std::uint64_t model = reinterpret_cast<GetModelFn>((*reinterpret_cast<void***>(pass))[95])(pass);
            if (model && reinterpret_cast<BoolFn>(0x141A568E0ULL)(model)) {
                std::uint8_t boundsBuf[16]{};
                std::uint64_t disp = *reinterpret_cast<const std::uint64_t*>(pass + 8);
                const float* b = reinterpret_cast<GetBoundsFn>(0x141A56190ULL)(boundsBuf, model);
                float scale = reinterpret_cast<GetScaleFn>((*reinterpret_cast<void***>(disp))[11])(disp);
                float h = scale * b[3];
                std::uint64_t subVeh = *reinterpret_cast<const std::uint64_t*>(pass + 59408);
                if (subVeh) {
                    h += *reinterpret_cast<const float*>(subVeh + 152) * 2.0f;
                }
                if (h > vehicle[38]) vehicle[38] = h;
            }
            node = next;
        }

        if (prevMax == vehicle[38]) break;
        std::uint64_t owner = *reinterpret_cast<const std::uint64_t*>(vehicle);
        if (!reinterpret_cast<BoolFn>(0x1413BE0C0ULL)(owner)) break;
        std::uint64_t parentGuid = reinterpret_cast<GetGuidFn>((*reinterpret_cast<void***>(owner))[66])(owner);
        std::uint64_t parentObj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(parentGuid, 8, kSrc, 258);
        if (!parentObj) break;
        vehicle = *reinterpret_cast<float**>(parentObj + 59408);
    }
}

} // namespace wow
