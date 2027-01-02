#include "wow/world.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101wp_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline std::int32_t w101wp_floor_i32(float x) {
    std::int32_t i = static_cast<std::int32_t>(x);
    if (i != static_cast<std::int32_t>(0x80000000U) && static_cast<float>(i) != x) {
        __m128 v = _mm_set_ss(x);
        i -= (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1);
    }
    return i;
}

} // namespace

// 0x141490E70 (1986B) - ParticleEmitterEmitQuadsStride32
void ParticleEmitterEmitQuadsStride32(
    std::uintptr_t emitter,
    std::uintptr_t outVerts,
    std::uint32_t count,
    __m128* boundsMat,
    __m128** viewCtx) {
    auto evalHigh = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::uint32_t*, void*, __m128**)>(0x14148C690ULL);
    auto evalLow = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t, std::uint32_t, void*, __m128**)>(0x14148C490ULL);
    auto emitHead = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint32_t, void*, __m128**)>(0x14148C890ULL);
    auto emitTail = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint32_t, void*, __m128**)>(0x14148F200ULL);
    auto projectPt = reinterpret_cast<std::uintptr_t (*)(float*, __m128*)>(0x14159B130ULL);

    std::int32_t mode = w101wp_at<std::int32_t>(emitter, 256);
    std::uint32_t emittedVerts = 0;

    if (mode >= 0 && mode <= 4) {
        w101wp_at<std::uint32_t>(emitter, 164) = 0;
        std::uintptr_t cursor = outVerts;
        std::uint8_t scratch[48]{};
        bool highQuality = (w101wp_at<std::uint32_t>(emitter, 480) & 0x1000000U) != 0;

        for (std::uint32_t i = 0; i < count; ++i) {
            std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(w101wp_at<std::uintptr_t>(emitter, 56) + 4ULL * i);
            std::uint32_t stride = w101wp_at<std::uint32_t>(emitter, 112);
            std::uintptr_t particlePtr = w101wp_at<std::uintptr_t>(emitter, 104) + static_cast<std::uint64_t>(stride * idx);

            std::uint8_t active = highQuality
                                      ? evalHigh(emitter, cursor, reinterpret_cast<std::uint32_t*>(particlePtr), scratch, viewCtx)
                                      : evalLow(emitter, cursor, static_cast<std::uint32_t>(particlePtr), scratch, viewCtx);
            if (active) {
                std::uint32_t flags = w101wp_at<std::uint32_t>(emitter, 480);
                if (flags & 4U) {
                    emitHead(emitter, cursor, static_cast<std::uint32_t>(particlePtr), scratch, viewCtx);
                    flags = w101wp_at<std::uint32_t>(emitter, 480);
                    cursor += 128;
                }
                if (flags & 8U) {
                    emitTail(emitter, cursor, static_cast<std::uint32_t>(particlePtr), scratch, viewCtx);
                    cursor += 128;
                }
                ++w101wp_at<std::uint32_t>(emitter, 164);
            }
        }
        emittedVerts = static_cast<std::uint32_t>((cursor - outVerts) >> 5);
    }

    if (*reinterpret_cast<std::uint32_t*>(0x14311F380ULL) != 0 && emittedVerts != 0) {
        const float* v = reinterpret_cast<const float*>(outVerts);
        for (std::uint32_t i = 0; i < emittedVerts; ++i) {
            __m128 vx = _mm_set1_ps(v[0]);
            __m128 vy = _mm_set1_ps(v[1]);
            __m128 vz = _mm_set1_ps(v[2]);
            __m128 transformed = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(vy, boundsMat[1]), _mm_mul_ps(vx, boundsMat[0])),
                _mm_add_ps(_mm_mul_ps(vz, boundsMat[2]), boundsMat[3]));
            float proj[3]{};
            std::uintptr_t ptAddr = projectPt(proj, &transformed);
            const float* pt = ptAddr ? reinterpret_cast<const float*>(ptAddr) : proj;
            if (pt[0] < w101wp_at<float>(emitter, 708)) w101wp_at<float>(emitter, 708) = pt[0];
            if (pt[1] < w101wp_at<float>(emitter, 712)) w101wp_at<float>(emitter, 712) = pt[1];
            if (pt[2] < w101wp_at<float>(emitter, 716)) w101wp_at<float>(emitter, 716) = pt[2];
            if (pt[0] > w101wp_at<float>(emitter, 720)) w101wp_at<float>(emitter, 720) = pt[0];
            if (pt[1] > w101wp_at<float>(emitter, 724)) w101wp_at<float>(emitter, 724) = pt[1];
            if (pt[2] > w101wp_at<float>(emitter, 728)) w101wp_at<float>(emitter, 728) = pt[2];
            v += 8;
        }
    }
}

// 0x141B22D40 (1985B) - WmoLiquidClipAabbTriangles
std::uint8_t WmoLiquidClipAabbTriangles(
    std::uintptr_t group,
    float* box,
    std::int32_t queryFlags,
    std::uintptr_t outGeo,
    std::uintptr_t instCtx) {
    auto isLiquidEnabled = reinterpret_cast<std::uint8_t (*)()>(0x141B252F0ULL);
    auto db2GetRecord = reinterpret_cast<std::uintptr_t (*)(void*, std::uint32_t, std::int64_t, std::int32_t*)>(0x1408644B0ULL);
    auto db2ReadType = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x141AAC360ULL);
    auto boxFromPoints = reinterpret_cast<void (*)(float*, const float*, std::uint64_t)>(0x1415A6F80ULL);
    auto resolveSubGroup = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::int64_t, std::uint16_t, std::int64_t)>(0x141A8AEE0ULL);

    std::uint32_t flags = w101wp_at<std::uint32_t>(group, 44);
    if (flags & 0x80U) {
        std::uint16_t subIdx = w101wp_at<std::uint16_t>(group, 36);
        std::uintptr_t subGroup = resolveSubGroup(w101wp_at<std::uintptr_t>(group, 24), 0, subIdx, 0);
        std::uintptr_t subInst = 0;
        if (instCtx) {
            std::uintptr_t instData = w101wp_at<std::uintptr_t>(instCtx, 24);
            if (instData) {
                subInst = *reinterpret_cast<std::uintptr_t*>(w101wp_at<std::uintptr_t>(instData, 384) + 8ULL * subIdx);
            }
        }
        return WmoLiquidClipAabbTriangles(subGroup, box, queryFlags, outGeo, subInst);
    }

    if (!w101wp_at<std::uint32_t>(group, 896) ||
        !w101wp_at<std::uint32_t>(group, 864) ||
        !w101wp_at<std::uint32_t>(group, 868) ||
        ((queryFlags & 0x30000) == 0x10000 && !isLiquidEnabled())) {
        return 0;
    }

    std::int32_t status = 0;
    std::uintptr_t rec = db2GetRecord(reinterpret_cast<void*>(0x142D1D9E0ULL), w101wp_at<std::uint32_t>(group, 896), 0, &status);
    if (rec && db2ReadType(rec + 28) == 10) {
        return 0;
    }

    float baseX = w101wp_at<float>(group, 872);
    float baseY = w101wp_at<float>(group, 876);
    float pts[6] = {box[0] - baseX, box[1] - baseY, box[2], box[3] - baseX, box[4] - baseY, box[5]};
    float localBox[6]{};
    boxFromPoints(localBox, pts, 2);

    std::int32_t maxX = w101wp_floor_i32(localBox[3] * 0.23999999f);
    std::int32_t maxY = w101wp_floor_i32(localBox[4] * 0.23999999f);
    std::int32_t minX = w101wp_floor_i32(localBox[0] * 0.23999999f);
    std::int32_t minY = w101wp_floor_i32(localBox[1] * 0.23999999f);

    if (maxX < 0 || maxY < 0) {
        return 0;
    }
    std::int32_t tileCols = w101wp_at<std::int32_t>(group, 864);
    std::int32_t tileRows = w101wp_at<std::int32_t>(group, 868);
    if (minX >= tileCols || minY >= tileRows) {
        return 0;
    }
    if (maxX >= tileCols - 1) maxX = tileCols - 1;
    if (maxY >= tileRows - 1) maxY = tileRows - 1;
    if (minX < 0) minX = 0;
    if (minY < 0) minY = 0;

    std::int32_t vertCols = w101wp_at<std::int32_t>(group, 856);
    std::int32_t spanX = maxX - minX;
    std::int32_t spanY = maxY - minY;
    std::uint32_t flagCount = static_cast<std::uint32_t>((spanX + 2) * (spanY + 2));
    if (flagCount > 0x2000U) {
        return 0;
    }

    std::uint8_t cullFlags[0x2000];
    std::uintptr_t vertsBase = w101wp_at<std::uintptr_t>(group, 840);
    std::uint32_t startVertIdx = static_cast<std::uint32_t>(minX + vertCols * minY);
    std::uintptr_t vertPtr = vertsBase + 12ULL * startVertIdx;
    std::int32_t rowSkipVerts = minX - maxX + vertCols - 2;

    std::uint8_t* fOut = cullFlags;
    for (std::int32_t y = minY; y <= maxY + 1; ++y) {
        for (std::int32_t x = minX; x <= maxX + 1; ++x) {
            float z = *reinterpret_cast<const float*>(vertPtr + 8);
            vertPtr += 12;
            float below = (z - box[2]) + 0.019444443f;
            float above = (box[5] - z) + 0.019444443f;
            std::uint32_t bBits = 0;
            std::uint32_t aBits = 0;
            std::memcpy(&bBits, &below, 4);
            std::memcpy(&aBits, &above, 4);
            *fOut++ = static_cast<std::uint8_t>(((bBits >> 29) & 4U) | ((aBits >> 26) & 0x20U));
        }
        vertPtr += 12LL * rowSkipVerts;
    }

    const std::int32_t triFlagIdx[2][3] = {
        {0, spanX + 3, spanX + 2},
        {0, 1, spanX + 3},
    };
    const std::uint16_t triVertOff[2][3] = {
        {0, static_cast<std::uint16_t>(vertCols + 1), static_cast<std::uint16_t>(vertCols)},
        {0, 1, static_cast<std::uint16_t>(vertCols + 1)},
    };

    std::uint8_t hitAny = 0;
    std::uintptr_t meshRec = 0;
    std::uintptr_t idxBuf = 0;
    std::uintptr_t curVert = vertsBase + 12ULL * startVertIdx;
    const std::uint8_t* tileFlags = reinterpret_cast<const std::uint8_t*>(
        w101wp_at<std::uintptr_t>(group, 792) + static_cast<std::uint64_t>(minX + tileCols * minY));
    const std::uint8_t* fRow = cullFlags;
    std::int32_t rowVertStep = tileCols + minX - maxX;

    for (std::int32_t y = minY; y <= maxY; ++y) {
        for (std::int32_t x = minX; x <= maxX; ++x) {
            if ((*tileFlags & 0x0FU) != 0x0FU) {
                for (int t = 0; t < 2; ++t) {
                    std::uint8_t mask = static_cast<std::uint8_t>(
                        fRow[triFlagIdx[t][0]] & fRow[triFlagIdx[t][1]] & fRow[triFlagIdx[t][2]]);
                    if (mask == 0) {
                        if (!hitAny) {
                            std::uint32_t meshCnt = w101wp_at<std::uint32_t>(outGeo, 186396);
                            if (meshCnt + 1 < 0x180U) {
                                w101wp_at<std::uint32_t>(outGeo, 186396) = meshCnt + 1;
                                meshRec = w101wp_at<std::uintptr_t>(outGeo, 186376) + 80ULL * meshCnt;
                                std::memset(reinterpret_cast<void*>(meshRec), 0, 80);
                                w101wp_at<std::uint16_t>(meshRec, 60) = 0xFFFFU;
                                w101wp_at<std::uintptr_t>(meshRec, 0) = w101wp_at<std::uintptr_t>(instCtx, 24) + 240;
                                w101wp_at<std::uintptr_t>(meshRec, 8) = vertsBase;
                                std::uint32_t idxUsed = w101wp_at<std::uint32_t>(outGeo, 186388);
                                std::uint32_t idxNext = idxUsed + static_cast<std::uint32_t>(6 * (spanX + 1) * (spanY + 1));
                                if (idxNext >= 0xC000U) {
                                    w101wp_at<std::uint32_t>(outGeo, 186400) |= 1U;
                                    idxBuf = 0;
                                } else {
                                    w101wp_at<std::uint32_t>(outGeo, 186388) = idxNext;
                                    idxBuf = outGeo + 55304 + 2ULL * idxUsed;
                                }
                                w101wp_at<std::uintptr_t>(meshRec, 40) = idxBuf;
                            } else {
                                w101wp_at<std::uint32_t>(outGeo, 186400) |= 1U;
                                meshRec = 0;
                            }
                            hitAny = 1;
                        }

                        if (meshRec && w101wp_at<std::uintptr_t>(meshRec, 40) != 0) {
                            std::uint16_t baseIdx = static_cast<std::uint16_t>((curVert - vertsBase) / 12);
                            for (int k = 0; k < 3; ++k) {
                                std::uint16_t vi = static_cast<std::uint16_t>(baseIdx + triVertOff[t][k]);
                                std::uint16_t pos = w101wp_at<std::uint16_t>(meshRec, 56);
                                *reinterpret_cast<std::uint16_t*>(idxBuf + 2ULL * pos) = vi;
                                w101wp_at<std::uint16_t>(meshRec, 56) = static_cast<std::uint16_t>(pos + 1);
                                if (vi < w101wp_at<std::uint16_t>(meshRec, 60)) {
                                    w101wp_at<std::uint16_t>(meshRec, 60) = vi;
                                }
                                if (vi > w101wp_at<std::uint16_t>(meshRec, 62)) {
                                    w101wp_at<std::uint16_t>(meshRec, 62) = vi;
                                }
                            }
                            ++w101wp_at<std::uint16_t>(meshRec, 58);
                        }
                    }
                }
            }
            curVert += 12;
            ++tileFlags;
            ++fRow;
        }
        curVert += 12LL * rowVertStep;
        tileFlags += (rowVertStep - 1);
        ++fRow;
    }

    return hitAny;
}

} // namespace wow
