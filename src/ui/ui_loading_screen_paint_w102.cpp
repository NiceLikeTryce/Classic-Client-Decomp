#include "wow/ui.h"
#include <cstdint>
#include <xmmintrin.h>

// 0x140234A40 (1897B) - LoadingScreenPaint
uint8_t __fastcall LoadingScreenPaint(uint8_t* dev, uint8_t* rt, uint8_t force) {
    if (!reinterpret_cast<uint8_t(__fastcall*)()>(0x1403E39B0ULL)()) {
        return 0;
    }
    if (!reinterpret_cast<uint8_t(__fastcall*)()>(0x140231F90ULL)()) {
        return reinterpret_cast<uint8_t(__fastcall*)(const char*, ...)>(0x140214090ULL)(
            reinterpret_cast<const char*>(0x1425E7F48ULL));
    }

    auto& gInPaint = *reinterpret_cast<uint8_t*>(0x142C932ECULL);
    if (!force && gInPaint) return 0;

    auto& gDisabled = *reinterpret_cast<uint32_t*>(0x142C93230ULL);
    if (gDisabled) return 0;

    gInPaint = 1;

    auto& gBgTex = *reinterpret_cast<uint64_t*>(0x142C93348ULL);
    auto& gCustomFlag = *reinterpret_cast<uint8_t*>(0x142C932EFULL);
    auto& gScreenId = *reinterpret_cast<int32_t*>(0x142C93338ULL);
    auto& gAspectMode = *reinterpret_cast<int32_t*>(0x142C932E8ULL);
    auto& gMapId = *reinterpret_cast<int32_t*>(0x142B79658ULL);

    auto makeTex = reinterpret_cast<uint64_t(__fastcall*)(uint32_t, uint32_t, void*, int, int, int)>(0x1414C2810ULL);
    auto dtorHandle = reinterpret_cast<void(__fastcall*)(void*)>(0x1405B84A0ULL);
    auto getScreenInfo = reinterpret_cast<uint8_t(__fastcall*)(uint32_t, uint32_t*, int32_t*)>(0x140234190ULL);
    auto checkReady = reinterpret_cast<uint8_t(__fastcall*)()>(0x14020B5A0ULL);
    auto checkAsset = reinterpret_cast<uint32_t(__fastcall*)(uint32_t, void*, void*)>(0x1405ABE00ULL);
    auto releaseAsset = reinterpret_cast<void(__fastcall*)(uint32_t)>(0x1408A9E00ULL);

    auto makeDefaultScope = [](uint64_t* scope) {
        scope[0] = *reinterpret_cast<uint64_t*>(0x1425E6690ULL);
        scope[1] = reinterpret_cast<uint64_t>(&scope[1]);
        scope[2] = reinterpret_cast<uint64_t>(&scope[1]);
        scope[3] = 0;
        scope[4] = 0;
    };

    if (!gBgTex) {
        if (gCustomFlag) {
            reinterpret_cast<void(__fastcall*)()>(0x1402389B0ULL)();
            uint32_t dbBuf[2]{};
            void* rec = reinterpret_cast<void*(__fastcall*)(void*, uint32_t, void*, uint32_t*)>(0x1408644B0ULL)(
                reinterpret_cast<void*>(0x142CCB120ULL), static_cast<uint32_t>(gScreenId), nullptr, dbBuf);
            if (rec) {
                void* customObj = reinterpret_cast<void*>(0x142C93FC0ULL);
                reinterpret_cast<void(__fastcall*)(void*, uint32_t)>(0x140248680ULL)(customObj, static_cast<uint32_t>(gScreenId));
                if (!reinterpret_cast<uint8_t(__fastcall*)(void*)>(0x140246670ULL)(customObj)) {
                    gCustomFlag = 0;
                    gScreenId = 0;
                    gAspectMode = 0;
                    gBgTex = makeTex(131809, 532481, nullptr, 1, 1, 0);
                    reinterpret_cast<void(__fastcall*)(const char*, ...)>(0x140214090ULL)(
                        reinterpret_cast<const char*>(0x1425E7EA0ULL), gScreenId);
                    *reinterpret_cast<int32_t*>(0x142B79650ULL) = -1;
                    gScreenId = 0;
                    *reinterpret_cast<int32_t*>(0x142C9333CULL) = 0;
                    gCustomFlag = 0;
                    *reinterpret_cast<uint8_t*>(0x142C93340ULL) = 0;
                    reinterpret_cast<void(__fastcall*)()>(0x1402312A0ULL)();
                } else {
                    reinterpret_cast<void(__fastcall*)(void*)>(0x140248610ULL)(customObj);
                }
            } else {
                uint32_t texId = 0;
                gCustomFlag = 1;
                gAspectMode = 0;
                if (getScreenInfo(static_cast<uint32_t>(gScreenId), &texId, &gAspectMode)) {
                    if (checkReady() && checkAsset(texId, nullptr, nullptr) != 2u) {
                        gCustomFlag = 0;
                        gScreenId = 0;
                        releaseAsset(texId);
                        gAspectMode = 0;
                        texId = 131809;
                    }
                } else {
                    gCustomFlag = 0;
                    gScreenId = 0;
                    texId = 131809;
                }
                uint64_t scope[5]{};
                makeDefaultScope(scope);
                gBgTex = makeTex(texId, 532481, scope, 1, 1, 0);
                dtorHandle(scope);
                if (!gBgTex || !gCustomFlag) {
                    *reinterpret_cast<int32_t*>(0x142B79650ULL) = -1;
                    gScreenId = 0;
                    *reinterpret_cast<int32_t*>(0x142C9333CULL) = 0;
                    gCustomFlag = 0;
                    *reinterpret_cast<uint8_t*>(0x142C93340ULL) = 0;
                    reinterpret_cast<void(__fastcall*)()>(0x1402312A0ULL)();
                }
            }
        } else if (gMapId != -1) {
            reinterpret_cast<void(__fastcall*)()>(0x1402389B0ULL)();
            uint32_t texId = 0;
            gAspectMode = 0;
            uint32_t lsId = reinterpret_cast<uint32_t(__fastcall*)(void*)>(0x140232060ULL)(&gMapId);
            if (getScreenInfo(lsId, &texId, &gAspectMode)) {
                if (checkReady() && checkAsset(texId, nullptr, nullptr) != 2u) {
                    releaseAsset(texId);
                    gAspectMode = 0;
                    texId = 131809;
                }
            } else {
                texId = 131809;
            }
            uint64_t scope[5]{};
            makeDefaultScope(scope);
            gBgTex = makeTex(texId, 532481, scope, 1, 1, 0);
            bool ok = (gBgTex != 0);
            dtorHandle(scope);
            if (!ok) {
                gMapId = -1;
                *reinterpret_cast<uint8_t*>(0x142B79668ULL) = 0;
            }
        }
    }

    auto drawTex = reinterpret_cast<void(__fastcall*)(uint64_t)>(0x1414C44A0ULL);
    uint64_t layerCount = *reinterpret_cast<uint64_t*>(0x142C93270ULL);
    if (layerCount && *reinterpret_cast<uint8_t*>(0x142C93341ULL)) {
        uint64_t* layers = *reinterpret_cast<uint64_t**>(0x142C93268ULL);
        for (uint64_t i = 0; i < layerCount; ++i) {
            drawTex(layers[i]);
        }
        drawTex(*reinterpret_cast<uint64_t*>(0x142C93358ULL));
    } else if (gBgTex) {
        drawTex(gBgTex);
    } else {
        reinterpret_cast<void(__fastcall*)(void*)>(0x140246880ULL)(reinterpret_cast<void*>(0x142C93FC0ULL));
    }

    float* vp = reinterpret_cast<float*>(dev + 28);
    float s3 = vp[3], s4 = vp[4], s5 = vp[5];
    if (vp[0] != 0.0f || vp[1] != 1.0f || vp[2] != 0.0f || s3 != 1.0f || s4 != 0.0f || s5 != 1.0f) {
        vp[0] = 0.0f; vp[1] = 1.0f; vp[2] = 0.0f; vp[3] = 1.0f; vp[4] = 0.0f; vp[5] = 1.0f;
        dev[24] = 1;
    }

    void** vtbl = *reinterpret_cast<void***>(dev);
    reinterpret_cast<void(__fastcall*)(void*, void*, int64_t, uint32_t, int, int)>(vtbl[21])(
        dev, rt, 63, 0xFF000000u, 0, 0);

    float targetAspect = 1.0f;
    float screenAspect = *reinterpret_cast<const float*>(0x142B8CE50ULL);
    if (gAspectMode == 1) {
        targetAspect = 1.2f;
    } else if (gAspectMode == 2) {
        if (screenAspect > 1.6f) {
            targetAspect = (screenAspect < 1.7777778f) ? (screenAspect * 0.75f) : 1.3333334f;
        } else {
            targetAspect = 1.2f;
        }
    }

    float scaleX = *reinterpret_cast<const float*>(0x142B8CE5CULL) / targetAspect;
    float padX = 0.0f;
    float widthX = 1.0f;
    if (scaleX < 1.0f) {
        widthX = scaleX;
        padX = (1.0f - scaleX) * 0.5f;
    }

    reinterpret_cast<void(__fastcall*)(void*, int, int, int, float, int, float)>(0x1402391D0ULL)(
        dev, 0, 0, 0, widthX + padX, 0, 1.0f);

    __m128 mBase[4] = {
        *reinterpret_cast<const __m128*>(0x1425E82E0ULL),
        *reinterpret_cast<const __m128*>(0x1425E82F0ULL),
        *reinterpret_cast<const __m128*>(0x1425E8310ULL),
        *reinterpret_cast<const __m128*>(0x1425E8320ULL)
    };
    __m128 mDraw[4] = { mBase[0], mBase[1], mBase[2], mBase[3] };
    reinterpret_cast<void(__fastcall*)(int, int, int, int, int, float, void*)>(0x140A19100ULL)(
        0, 0, 0, 0, 0, 500.0f, mDraw);
    reinterpret_cast<void(__fastcall*)(void*, uint8_t, uint64_t)>(0x140238720ULL)(dev, 4, 0);
    reinterpret_cast<void(__fastcall*)(void*, void*)>(0x1402387C0ULL)(dev, mDraw);

    if (rt) {
        const uint16_t* dims = *reinterpret_cast<const uint16_t* const*>(rt + 72);
        if (dims) {
            uint32_t d[2] = { dims[0], dims[1] };
            reinterpret_cast<void(__fastcall*)(void*, uint32_t*)>(0x140248630ULL)(
                reinterpret_cast<void*>(0x142C93FC0ULL), d);
        }
    }

    if (!reinterpret_cast<uint8_t(__fastcall*)(void*)>(0x140235470ULL)(dev)) {
        if (reinterpret_cast<uint8_t(__fastcall*)(void*, void*, void*)>(0x1402363E0ULL)(dev, mBase, mDraw)) {
            reinterpret_cast<void(__fastcall*)(void*, void*)>(0x1402387C0ULL)(dev, mDraw);
            reinterpret_cast<void(__fastcall*)(void*, uint64_t, void*, void*)>(0x140236090ULL)(
                dev, 3, reinterpret_cast<void*>(0x1425E79B0ULL), reinterpret_cast<void*>(0x142C932F0ULL));
            reinterpret_cast<void(__fastcall*)(void*, uint64_t, void*, void*)>(0x140235C60ULL)(
                dev, 3, reinterpret_cast<void*>(0x1425E79B0ULL), reinterpret_cast<void*>(0x142C932F0ULL));
        }
    }

    uint8_t ret = reinterpret_cast<uint8_t(__fastcall*)(void*, int, int, int, float, float, float)>(0x1402391D0ULL)(
        dev, 0, 0, 0, s3, s4, s5);
    gInPaint = 0;
    return ret;
}
