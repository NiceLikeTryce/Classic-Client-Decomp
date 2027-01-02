#include "wow/render.h"
#include <cstdint>
#include <xmmintrin.h>

// 0x141B5F900 (1889B) - RenderLiquidOverlays
uint64_t __fastcall RenderLiquidOverlays(
    uint64_t terrain,
    const uint32_t* enabledFlags,
    uint64_t scene,
    const __m128* worldM,
    const __m128* viewM,
    const __m128* projM)
{
    uint8_t* dev = *reinterpret_cast<uint8_t**>(0x142CB30C0ULL);
    void** vtbl = *reinterpret_cast<void***>(dev);
    reinterpret_cast<void(__fastcall*)(void*, uint64_t)>(vtbl[17])(dev, *reinterpret_cast<uint64_t*>(0x143254170ULL));

    auto mulMat = [](const __m128* a, const __m128* b, __m128* out) {
        for (int r = 0; r < 4; ++r) {
            out[r] = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a[r], a[r], 0), b[0]),
                           _mm_mul_ps(_mm_shuffle_ps(a[r], a[r], 85), b[1])),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a[r], a[r], 170), b[2]),
                           _mm_mul_ps(_mm_shuffle_ps(a[r], a[r], 255), b[3])));
        }
    };
    __m128 wv[4], wvp[4];
    mulMat(worldM, viewM, wv);
    mulMat(wv, projM, wvp);

    __m128* cb = reinterpret_cast<__m128*(__fastcall*)(void*, uint64_t, int64_t, int64_t)>(vtbl[43])(dev, 0, 1, 64);
    cb[0] = wvp[0]; cb[1] = wvp[1]; cb[2] = wvp[2]; cb[3] = wvp[3];
    uint64_t res = reinterpret_cast<uint64_t(__fastcall*)(void*, uint64_t, int64_t)>(vtbl[44])(dev, 0, 1);

    __m128 mA[4] = {
        *reinterpret_cast<const __m128*>(0x1425E82E0ULL),
        *reinterpret_cast<const __m128*>(0x1425E82F0ULL),
        *reinterpret_cast<const __m128*>(0x1425E8310ULL),
        *reinterpret_cast<const __m128*>(0x1425E8320ULL)
    };
    __m128 mB[4] = { mA[0], mA[1], mA[2], mA[3] };

    uint64_t* texIds = reinterpret_cast<uint64_t*>(0x143249498ULL);
    uint64_t* listHeads = reinterpret_cast<uint64_t*>(scene + 16);

    for (uint32_t pass = 0; pass < 2; ++pass) {
        if (enabledFlags[pass]) {
            uint64_t tex = reinterpret_cast<uint64_t(__fastcall*)(uint64_t)>(0x1414C4920ULL)(texIds[pass]);
            res = tex;
            if (tex) {
                uint64_t vb = reinterpret_cast<uint64_t(__fastcall*)(void*, uint64_t, uint64_t)>(0x1403EBC60ULL)(dev, 0, 24);
                uint8_t* vPtr = reinterpret_cast<uint8_t*(__fastcall*)(void*, uint64_t)>(vtbl[46])(dev, vb);
                uint64_t ib = reinterpret_cast<uint64_t(__fastcall*)(void*, uint8_t, uint64_t)>(0x1403EBC60ULL)(dev, 1, 2);
                uint16_t* iPtr = reinterpret_cast<uint16_t*(__fastcall*)(void*, uint64_t)>(vtbl[46])(dev, ib);

                uint16_t idxCursor = 0;
                uint64_t headRaw = listHeads[0];
                float* node = (headRaw && !(headRaw & 1u)) ? reinterpret_cast<float*>(headRaw) : nullptr;
                while (node && !(reinterpret_cast<uintptr_t>(node) & 1u)) {
                    float* next = *reinterpret_cast<float**>(reinterpret_cast<uint8_t*>(node) + reinterpret_cast<const int32_t*>(listHeads)[-4] + 8);
                    uint32_t vCount = *reinterpret_cast<const uint32_t*>(node + 12);
                    if (vCount) {
                        uint8_t tmpCtx[256]{};
                        reinterpret_cast<void(__fastcall*)(void*)>(0x141597080ULL)(tmpCtx);
                        float rad = node[4];
                        float bounds[6] = {
                            node[0] - rad, node[1] - rad, node[2] - 1.0f,
                            node[0] + rad, node[1] + rad, node[2] + 1.0f
                        };
                        reinterpret_cast<void(__fastcall*)(uint64_t, __m128*, __m128*, float*, uint64_t, void*, float, int, int)>(0x141ACB5F0ULL)(
                            terrain, mA, mB, bounds, 0, tmpCtx, 0.5f, 1, 0);
                        uint32_t color = 0x00FFFFFFu | (static_cast<uint32_t>(static_cast<int32_t>(node[6] * 255.0f)) << 24);
                        const uint32_t* verts = *reinterpret_cast<const uint32_t* const*>(node + 14);
                        for (uint32_t vi = 0; vi < vCount; ++vi) {
                            *reinterpret_cast<uint64_t*>(vPtr + 0) = *reinterpret_cast<const uint64_t*>(verts);
                            *reinterpret_cast<uint32_t*>(vPtr + 8) = verts[2];
                            *reinterpret_cast<uint32_t*>(vPtr + 12) = color;
                            __m128 uv = _mm_add_ps(
                                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(*reinterpret_cast<const float*>(&verts[1])), mA[1]),
                                           _mm_mul_ps(_mm_set1_ps(*reinterpret_cast<const float*>(&verts[0])), mA[0])),
                                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(*reinterpret_cast<const float*>(&verts[2])), mA[2]), mA[3]));
                            int32_t uvOut[4]{};
                            reinterpret_cast<void(__fastcall*)(int32_t*, __m128*)>(0x14159B130ULL)(uvOut, &uv);
                            *reinterpret_cast<int32_t*>(vPtr + 16) = uvOut[0];
                            *reinterpret_cast<int32_t*>(vPtr + 20) = uvOut[1];
                            *iPtr++ = idxCursor++;
                            vPtr += 24;
                            verts += 3;
                        }
                    }
                    node = next;
                }

                reinterpret_cast<void(__fastcall*)(void*, uint64_t, uint64_t)>(vtbl[47])(dev, ib, 0);
                res = reinterpret_cast<uint64_t(__fastcall*)(void*, uint64_t, uint64_t)>(vtbl[47])(dev, vb, 0);
                if (idxCursor) {
                    reinterpret_cast<void(__fastcall*)(void*, uint64_t, uint8_t)>(0x1403EA1A0ULL)(dev, vb, 12);
                    reinterpret_cast<void(__fastcall*)(void*, uint64_t, uint8_t)>(vtbl[38])(dev, ib, 1);
                    reinterpret_cast<void(__fastcall*)(void*, uint8_t, uint64_t, uint64_t)>(vtbl[6])(dev, 2, 0, tex);
                    res = reinterpret_cast<uint64_t(__fastcall*)(void*, uint32_t, int64_t)>(vtbl[40])(dev, idxCursor, 1);
                }
            }
        }
        listHeads += 3;
    }
    return res;
}
