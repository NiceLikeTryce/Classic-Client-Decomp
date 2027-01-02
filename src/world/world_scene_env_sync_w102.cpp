#include "wow/world.h"
#include <cfloat>
#include <cstdint>
#include <cstring>

// 0x141A6D3C0 (1857B) - WorldSceneEnvSync
void __fastcall WorldSceneEnvSync(uint64_t scene) {
    uint64_t envMgr = *reinterpret_cast<const uint64_t*>(scene + 40);
    if (!envMgr) return;

    uint32_t skyFlags = **reinterpret_cast<const uint32_t* const*>(scene + 96) & 0x1004u;
    int32_t lightParam = 0;
    int32_t timeOfDay = reinterpret_cast<int32_t(__fastcall*)(uint64_t, int32_t*)>(0x141A52650ULL)(scene, &lightParam);
    uint64_t zoneCtx = *reinterpret_cast<const uint64_t*>(scene + 16);
    float fogDist = *reinterpret_cast<const float*>(scene + 1552);

    if (zoneCtx) {
        uint64_t mapInfo = *reinterpret_cast<const uint64_t*>(zoneCtx + 40);
        uint32_t mapFlags = mapInfo ? *reinterpret_cast<const uint32_t*>(mapInfo + 92) : 0;
        if (!(mapFlags & 0x100u) && fogDist >= 1300.0f) {
            fogDist = 1300.0f;
        }
        reinterpret_cast<void(__fastcall*)(uint64_t, uint8_t)>(0x14238C800ULL)(envMgr, (mapFlags & 0x8000u) != 0);
    }

    uint64_t camData = *reinterpret_cast<const uint64_t*>(scene + 96);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t, uint64_t, uint64_t, int32_t, int32_t, float)>(0x14238C520ULL)(
        envMgr, camData + 688, camData + 656, camData + 700, timeOfDay, lightParam, fogDist);
    reinterpret_cast<void(__fastcall*)(uint64_t)>(0x14238CFD0ULL)(envMgr);

    float hitVec[9]{};
    uint8_t hitFlag = 0;
    float hitDist = FLT_MAX;
    int32_t hit = reinterpret_cast<int32_t(__fastcall*)(uint64_t, float*, uint8_t*, float*)>(0x141AEE250ULL)(
        *reinterpret_cast<const uint64_t*>(scene + 96), hitVec, &hitFlag, &hitDist);
    *reinterpret_cast<float*>(scene + 2088) = hitDist;
    *reinterpret_cast<float*>(scene + 2084) = hitDist;
    if (hit != 1) {
        *reinterpret_cast<float*>(scene + 2084) = 0.0f;
        if (hitDist == FLT_MAX) *reinterpret_cast<float*>(scene + 2088) = 0.0f;
    }
    reinterpret_cast<void(__fastcall*)(uint64_t, uint8_t, float*, uint8_t, float)>(0x14238C7F0ULL)(
        envMgr, hit == 1, hitVec, hitFlag, hitDist);

    if (!skyFlags) {
        uint8_t indoorAllowed = 1;
        uint8_t tmp = 0;
        if (zoneCtx) {
            uint64_t rec = reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint32_t, uint64_t, uint8_t*)>(0x1408644B0ULL)(
                0x142D16F50ULL, *reinterpret_cast<const uint32_t*>(zoneCtx + 24), 0, &tmp);
            if (rec) {
                uint32_t recFlags = reinterpret_cast<uint32_t(__fastcall*)(uint64_t, uint64_t)>(0x14142AA40ULL)(rec + 24, 1);
                indoorAllowed = (recFlags & 0x8000000u) != 0;
            }
        }
        uint8_t flag64 = (**reinterpret_cast<const uint8_t* const*>(scene + 96) & 0x40u) != 0;
        uint8_t useSky = reinterpret_cast<uint8_t(__fastcall*)()>(0x141A6F8F0ULL)();
        reinterpret_cast<void(__fastcall*)()>(0x14097B690ULL)();
        reinterpret_cast<void(__fastcall*)()>(0x14097B710ULL)();
        int32_t hour = reinterpret_cast<int32_t(__fastcall*)(uint64_t)>(0x14097B680ULL)(0);
        reinterpret_cast<void(__fastcall*)(uint64_t, int32_t, uint64_t, int32_t, uint8_t, uint64_t, uint64_t, uint8_t, uint8_t)>(
            0x14238D580ULL)(envMgr, hour, scene + 160, 0, useSky, scene + 160, scene + 1564, flag64, indoorAllowed);
    }

    const uint8_t* col = reinterpret_cast<const uint8_t*(__fastcall*)(uint64_t, uint64_t)>(0x14238B2E0ULL)(envMgr, scene + 160);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t)>(0x1411519A0ULL)(scene + 2104, 0);
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t)>(0x141151AA0ULL)(scene + 2104, 1);
    reinterpret_cast<void(__fastcall*)(uint64_t, const uint8_t*)>(0x141151980ULL)(scene + 2104, col);

    auto storeRGB = [&](size_t off, int idx) {
        float* dst = reinterpret_cast<float*>(scene + off);
        dst[0] = static_cast<float>(col[idx + 2]) * 0.0039215689f;
        dst[1] = static_cast<float>(col[idx + 1]) * 0.0039215689f;
        dst[2] = static_cast<float>(col[idx]) * 0.0039215689f;
    };
    storeRGB(2156, 16);
    storeRGB(2168, (col[26] || col[25] || col[24]) ? 24 : 16);
    storeRGB(2180, (col[22] || col[21] || col[20]) ? 20 : 16);
    storeRGB(2192, 12);

    uint8_t dummy = 0;
    const uint8_t* sun = reinterpret_cast<const uint8_t*(__fastcall*)(uint64_t, uint8_t*, uint64_t)>(0x14238BA10ULL)(
        envMgr, &dummy, scene + 160);
    float* sunOut = reinterpret_cast<float*>(scene + 2204);
    sunOut[0] = static_cast<float>(sun[2]) * 0.0039215689f;
    sunOut[1] = static_cast<float>(sun[1]) * 0.0039215689f;
    sunOut[2] = static_cast<float>(sun[0]) * 0.0039215689f;

    static const uint64_t kGetters[5] = {
        0x14238B290ULL, 0x14238B190ULL, 0x14238B1A0ULL, 0x14238B2A0ULL, 0x14238B1B0ULL
    };
    for (int i = 0; i < 5; ++i) {
        const void* src = reinterpret_cast<const void*(__fastcall*)(uint64_t)>(kGetters[i])(envMgr);
        std::memcpy(reinterpret_cast<void*>(scene + 184 + 152ULL * i), src, 152);
    }
}
