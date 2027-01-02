#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace {

template <typename T>
inline T& w100g2_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline uint32_t w100g2_fnv1a_cstr(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return h;
}

} // namespace

extern "C" {

extern const char aAuRbNodeUPairC_26[];
extern const char aM_0[];
extern uintptr_t qword_142BACF20;

void* sub_14020B0A0(uint64_t size, int align, uint32_t tag, uint32_t hash, int flags, int extra);
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
uintptr_t sub_14020A260(uintptr_t ptr, uint64_t size);

void sub_141B708D0();
uint32_t sub_141A8A430(uintptr_t wmo, uint32_t groupId);
uintptr_t cfg2_141a8aee0(uintptr_t wmo, uint8_t lod, uint32_t groupId, int64_t flags);
void sub_14159A530(float* outPos, const __m128* inVec);
uint8_t sub_141B81280(uintptr_t camCtx, const __m128* wmoInst, const float* portal, const float* camLocalPos);

void sub_14036E720(int64_t* tree, uintptr_t node);

void cfg23_1405b9080(uintptr_t store, void* outByte);
void cdatastore_1405b9120(uintptr_t store, void* outDword);
void sub_1402AA770(uintptr_t store, void* outGuid);
void cfg2_1405b91c0(uintptr_t store, void* outQword);
void CDataStore_GetBytes_1405B97B0(uintptr_t store, void* dst, uint64_t len);
uint8_t sub_140BB82C0(void* entry);
uint8_t sub_140BB6A30(void* entry);

void sub_140A39B30(uintptr_t blockPtr, uint16_t* outPalette);

void sub_14112B830();
void M2ModelAttachAndCloneState(uintptr_t inst, uintptr_t modelA, uintptr_t modelB, int64_t a, uint8_t flag, int b);
void sub_1405B77E0(uintptr_t dst, uintptr_t src);
void sub_14116C280(uintptr_t inst, uintptr_t statePtr);
void sub_14114B5B0(uintptr_t inst, uint32_t mask, uint32_t flags);

uint32_t sub_141A8A4B0(uintptr_t wmo, uint32_t groupId);
void sub_141ADA960(uintptr_t query);
uint8_t sub_141ADA6B0(uintptr_t query, uint8_t maxLod, uintptr_t lodTable);
int16_t sub_141ADAA30(uintptr_t query);

} // extern "C"

// 0x141B81CD0 (782B) - WmoGroupCheckPortalVisibilityForCamera
void WmoGroupCheckPortalVisibilityForCamera(uintptr_t camCtx, const uint32_t* groupList) {
    const uint32_t groupCount = groupList[0];
    if (groupCount == 0) {
        return;
    }

    sub_141B708D0();
    const uintptr_t itemsPtr = *reinterpret_cast<const uintptr_t*>(groupList + 2);
    for (uint32_t idx = 0; idx < groupCount; ++idx) {
        const uintptr_t groupInst = w100g2_at<uintptr_t>(itemsPtr, 8 * static_cast<intptr_t>(idx));
        const __m128* wmoInst = w100g2_at<const __m128*>(groupInst, 24);
        const uintptr_t wmoObj = static_cast<uintptr_t>(wmoInst[5].m128_u64[1]);
        const uint32_t groupId = w100g2_at<uint32_t>(groupInst, 72);

        if ((sub_141A8A430(wmoObj, groupId) & 0x4010000u) != 0) {
            continue;
        }
        const uintptr_t groupData = cfg2_141a8aee0(wmoObj, w100g2_at<uint8_t>(groupInst, 161), groupId, 0);
        if (groupData == 0 || w100g2_at<uint32_t>(groupData, 440) == 0) {
            continue;
        }

        const __m128 px = _mm_set1_ps(w100g2_at<float>(camCtx, 692));
        const __m128 py = _mm_set1_ps(w100g2_at<float>(camCtx, 696));
        const __m128 pz = _mm_set1_ps(w100g2_at<float>(camCtx, 700));
        const __m128 localVec = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(py, wmoInst[20]), _mm_mul_ps(px, wmoInst[19])),
            _mm_add_ps(_mm_mul_ps(pz, wmoInst[21]), wmoInst[22]));

        float localPos[4]{};
        sub_14159A530(localPos, &localVec);

        const uint32_t portalCount = w100g2_at<uint32_t>(groupData, 440);
        const uint16_t* portalRef = reinterpret_cast<const uint16_t*>(
            w100g2_at<uintptr_t>(wmoObj, 560) + 8uLL * w100g2_at<uint32_t>(groupData, 436));

        for (uint32_t p = 0; p < portalCount; ++p, portalRef += 4) {
            if (portalRef[1] == 0xFFFFu) {
                continue;
            }
            const uint32_t portalIdx = portalRef[0];
            const uint32_t wordIdx = portalIdx >> 5;
            if (wordIdx < 8u && (wmoInst[28].m128_i32[wordIdx + 2] & (1 << (portalIdx & 31u))) != 0) {
                continue;
            }
            const float* portalPlane = reinterpret_cast<const float*>(w100g2_at<uintptr_t>(wmoObj, 552) + 20uLL * portalIdx);
            if ((sub_141A8A430(wmoObj, portalRef[1]) & 0x40108u) != 0) {
                float dist = (localPos[1] * portalPlane[2] + localPos[0] * portalPlane[1])
                    + (localPos[2] * portalPlane[3] + portalPlane[4]);
                if ((portalRef[2] & 0x8000u) != 0) {
                    dist = -dist;
                }
                if (dist >= 0.0f && sub_141B81280(camCtx, wmoInst, portalPlane, localPos) != 0) {
                    w100g2_at<uint8_t>(camCtx, 464) |= 0x20u;
                    break;
                }
            }
        }
    }
}

// 0x1414F4D60 (781B) - VolumetricFogComputeFroxelGridDims
uint32_t* VolumetricFogComputeFroxelGridDims(uint32_t* outDims, uint32_t packedViewport, uint8_t qualityTier) {
    const uint16_t width = static_cast<uint16_t>(packedViewport & 0xFFFFu);
    const uint16_t height = static_cast<uint16_t>(packedViewport >> 16);
    if (width <= 32u || height <= 32u) {
        outDims[0] = 128;
        outDims[1] = 64;
        outDims[2] = 32;
        return outDims;
    }

    float scale = 0.00390625f;
    uint32_t depthSlices = 32;
    if (qualityTier == 1) {
        scale = 0.0052083335f;
        depthSlices = 64;
    } else if (qualityTier == 2) {
        scale = 0.0062500001f;
        depthSlices = 128;
    } else if (qualityTier > 2) {
        scale = 0.0078125f;
        depthSlices = 192;
    }

    outDims[0] = static_cast<uint32_t>(std::fmax(std::trunc(static_cast<float>(width) * scale), 1.0f) * 16.0f);
    outDims[1] = static_cast<uint32_t>(std::fmax(std::trunc(static_cast<float>(height) * scale), 1.0f) * 16.0f);
    outDims[2] = depthSlices;
    return outDims;
}

// 0x1414F4960 (781B) - VolumeFogRenderableMapFindOrInsert
uintptr_t VolumeFogRenderableMapFindOrInsert(int64_t* tree, const uint32_t* keyPtr) {
    const uint32_t key = *keyPtr;
    int64_t* parent = tree;
    uintptr_t cur = static_cast<uintptr_t>(tree[0]);
    uint32_t lastKey = 0;

    while (cur != 0) {
        lastKey = w100g2_at<uint32_t>(cur, 32);
        parent = reinterpret_cast<int64_t*>(cur);
        cur = (key >= lastKey) ? w100g2_at<uintptr_t>(cur, 16) : w100g2_at<uintptr_t>(cur, 8);
    }

    int64_t** insertSlot = nullptr;
    if (tree[0] != 0 && key >= lastKey) {
        if (key == lastKey) {
            return reinterpret_cast<uintptr_t>(parent + 5);
        }
        insertSlot = reinterpret_cast<int64_t**>(parent + 2);
    } else {
        if (parent != reinterpret_cast<int64_t*>(tree[1])) {
            int64_t* pred = nullptr;
            if (reinterpret_cast<uint8_t*>(parent)[24] != 0 || reinterpret_cast<int64_t*>(parent[0])[0] != reinterpret_cast<int64_t>(parent)) {
                pred = reinterpret_cast<int64_t*>(parent[1]);
                if (pred != nullptr) {
                    while (pred[2] != 0) {
                        pred = reinterpret_cast<int64_t*>(pred[2]);
                    }
                } else {
                    pred = reinterpret_cast<int64_t*>(parent[0]);
                    int64_t* child = parent;
                    while (child == reinterpret_cast<int64_t*>(pred[1])) {
                        child = pred;
                        pred = reinterpret_cast<int64_t*>(pred[0]);
                    }
                }
            } else {
                pred = reinterpret_cast<int64_t*>(parent[2]);
            }
            if (reinterpret_cast<uint32_t*>(pred)[8] >= key) {
                return reinterpret_cast<uintptr_t>(pred + 5);
            }
        }
        insertSlot = reinterpret_cast<int64_t**>(parent + 1);
    }

    const uint32_t hash = w100g2_fnv1a_cstr(aAuRbNodeUPairC_26);
    const uintptr_t newNode = reinterpret_cast<uintptr_t>(
        sub_14020B0A0(184, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aAuRbNodeUPairC_26)), hash, -6, 0));
    if (newNode != 0) {
        std::memset(reinterpret_cast<void*>(newNode + 40), 0, 140);
        w100g2_at<uint8_t>(newNode, 180) &= 0xF8u;
        w100g2_at<uint32_t>(newNode, 32) = key;
    }

    ++tree[4];
    w100g2_at<uintptr_t>(newNode, 8) = 0;
    w100g2_at<uintptr_t>(newNode, 16) = 0;
    w100g2_at<uint8_t>(newNode, 24) = 0;
    w100g2_at<int64_t*>(newNode, 0) = parent;

    if (parent == tree) {
        tree[0] = static_cast<int64_t>(newNode);
        tree[1] = static_cast<int64_t>(newNode);
        tree[2] = static_cast<int64_t>(newNode);
    } else {
        *insertSlot = reinterpret_cast<int64_t*>(newNode);
        if (parent == reinterpret_cast<int64_t*>(tree[1]) && insertSlot == reinterpret_cast<int64_t**>(parent + 1)) {
            tree[1] = static_cast<int64_t>(newNode);
        }
        if (parent == reinterpret_cast<int64_t*>(tree[2]) && insertSlot == reinterpret_cast<int64_t**>(parent + 2)) {
            tree[2] = static_cast<int64_t>(newNode);
        }
    }

    sub_14036E720(tree, newNode);
    return newNode + 40;
}

// 0x140BBD650 (781B) - JamGuildRankEntryDeserialize
char JamGuildRankEntryDeserialize(int32_t* entry, uintptr_t store) {
    uint8_t b0 = 0, b1 = 0, b2 = 0;
    cfg23_1405b9080(store, &b0);
    entry[0] = b0 >> 1;

    cfg23_1405b9080(store, &b1);
    entry[34] = b1 >> 5;

    cfg23_1405b9080(store, &b2);
    entry[37] = static_cast<uint8_t>(b1 << 3) | (b2 >> 5);

    uint32_t tmp32 = 0;
    cdatastore_1405b9120(store, &tmp32);
    entry[35] = static_cast<int32_t>(tmp32);
    tmp32 = 0;
    cdatastore_1405b9120(store, &tmp32);
    entry[36] = static_cast<int32_t>(tmp32);

    sub_1402AA770(store, entry + 102);
    if ((*reinterpret_cast<const uint64_t*>(entry + 104) >> 58) >= 0x35uLL) {
        return 0;
    }

    for (int i = 106; i <= 108; ++i) {
        tmp32 = 0;
        cdatastore_1405b9120(store, &tmp32);
        entry[i] = static_cast<int32_t>(tmp32);
    }

    uint64_t tmp64 = 0;
    cfg2_1405b91c0(store, &tmp64);
    *reinterpret_cast<uint64_t*>(entry + 110) = tmp64;

    const uint32_t str2Len = static_cast<uint32_t>(entry[37]);
    CDataStore_GetBytes_1405B97B0(store, entry + 37, str2Len);
    reinterpret_cast<char*>(entry)[148 + str2Len] = '\0';

    if (w100g2_at<uint32_t>(store, 28) > w100g2_at<uint32_t>(store, 24)) {
        return 0;
    }
    if (sub_140BB82C0(entry + 34) == 0 || sub_140BB6A30(entry + 34) == 0) {
        return 0;
    }

    tmp32 = 0;
    cdatastore_1405b9120(store, &tmp32);
    entry[32] = static_cast<int32_t>(tmp32);

    const uint32_t str1Len = static_cast<uint32_t>(entry[0]);
    CDataStore_GetBytes_1405B97B0(store, entry, str1Len);
    reinterpret_cast<char*>(entry)[str1Len] = '\0';

    if (w100g2_at<uint32_t>(store, 28) > w100g2_at<uint32_t>(store, 24)) {
        return 0;
    }
    if (sub_140BB82C0(entry + 34) == 0 || sub_140BB6A30(entry + 34) == 0) {
        return 0;
    }

    const char* nameBytes = reinterpret_cast<const char*>(entry);
    for (uint32_t i = 0; i < 128u; ++i) {
        if (nameBytes[i] == '\0') {
            return 1;
        }
    }
    return 0;
}

// 0x140A37670 (781B) - Dxt1DecompressBlockGridRgb565
uint64_t Dxt1DecompressBlockGridRgb565(const int32_t* dims, uintptr_t srcData, uint32_t srcStride, uintptr_t dstData, uint32_t dstStride) {
    const int32_t width = dims[0];
    const int32_t height = dims[1];
    for (int32_t y = 0; y < height; y += 4) {
        uintptr_t rowPtrs[4] = {
            dstData,
            dstData + dstStride,
            dstData + 2uLL * dstStride,
            dstData + 3uLL * dstStride
        };
        dstData += 4uLL * dstStride;

        uintptr_t blockPtr = srcData;
        for (int32_t x = 0; x < width; x += 4) {
            uint16_t palette[4]{};
            sub_140A39B30(blockPtr, palette);
            const uint8_t* idxRows = reinterpret_cast<const uint8_t*>(blockPtr + 4);
            for (int r = 0; r < 4; ++r) {
                uint8_t bits = idxRows[r];
                uint16_t* dstPx = reinterpret_cast<uint16_t*>(rowPtrs[r]);
                for (int c = 0; c < 4; ++c) {
                    dstPx[c] = palette[bits & 3u];
                    bits >>= 2;
                }
                rowPtrs[r] += 8;
            }
            blockPtr += 8;
        }
        srcData += srcStride;
    }
    return srcStride;
}

// 0x141149190 (780B) - M2InstanceCopyAttachAndLightingState
uint32_t M2InstanceCopyAttachAndLightingState(uintptr_t dstInst, uintptr_t srcDesc) {
    sub_14112B830();
    w100g2_at<uint64_t>(dstInst, 96) = w100g2_at<uint64_t>(srcDesc, 400);
    M2ModelAttachAndCloneState(
        dstInst,
        w100g2_at<uintptr_t>(srcDesc, 8),
        w100g2_at<uintptr_t>(srcDesc, 16),
        0,
        w100g2_at<uint8_t>(srcDesc, 408),
        0);

    if ((w100g2_at<uint8_t>(dstInst, 8) & 1u) == 0) {
        using InitFn = void (*)(uintptr_t, int64_t);
        reinterpret_cast<InitFn>(w100g2_at<uintptr_t>(w100g2_at<uintptr_t>(dstInst, 0), 8))(dstInst, 0);
    }

    sub_1405B77E0(dstInst + 120, srcDesc + 24);
    std::memcpy(reinterpret_cast<void*>(dstInst + 496), reinterpret_cast<const void*>(srcDesc + 96), 288);

    w100g2_at<uint64_t>(dstInst, 792) = w100g2_at<uint64_t>(srcDesc, 384);
    w100g2_at<uint64_t>(dstInst, 800) = w100g2_at<uint64_t>(srcDesc, 392);
    w100g2_at<uint32_t>(dstInst, 808) = w100g2_at<uint32_t>(srcDesc, 444);
    w100g2_at<uint32_t>(dstInst, 812) = w100g2_at<uint32_t>(srcDesc, 448);
    w100g2_at<uint32_t>(dstInst, 816) = w100g2_at<uint32_t>(srcDesc, 452);
    w100g2_at<uint32_t>(dstInst, 820) = w100g2_at<uint32_t>(srcDesc, 456);

    sub_14116C280(dstInst, srcDesc + 28);
    sub_14114B5B0(dstInst, 0xFFFFFFFFu, w100g2_at<uint32_t>(srcDesc, 412));

    const uint64_t cbPtr = w100g2_at<uint64_t>(srcDesc, 416);
    if (w100g2_at<uint64_t>(dstInst, 1024) != cbPtr
        || w100g2_at<uint64_t>(dstInst, 1032) != w100g2_at<uint64_t>(srcDesc, 424)
        || w100g2_at<uint64_t>(dstInst, 1040) != w100g2_at<uint64_t>(srcDesc, 432)) {
        w100g2_at<uint64_t>(dstInst, 1024) = cbPtr;
        w100g2_at<uint64_t>(dstInst, 1032) = w100g2_at<uint64_t>(srcDesc, 424);
        w100g2_at<uint64_t>(dstInst, 1040) = w100g2_at<uint64_t>(srcDesc, 432);
        if ((w100g2_at<uint8_t>(dstInst, 8) & 1u) != 0) {
            if (cbPtr != 0) {
                w100g2_at<uint32_t>(dstInst, 936) |= 0x800u;
            } else {
                const uintptr_t animData = w100g2_at<uintptr_t>(dstInst, 1536);
                if (w100g2_at<uint16_t>(w100g2_at<uintptr_t>(animData, 16), 0) <= 1u
                    && (w100g2_at<uint8_t>(animData, 144) & 1u) != 0
                    && (w100g2_at<uintptr_t>(dstInst, 1392) == 0
                        || w100g2_at<uint16_t>(w100g2_at<uintptr_t>(w100g2_at<uintptr_t>(dstInst, 976), 472), 256) == 0)) {
                    w100g2_at<uint32_t>(dstInst, 936) &= ~0x800u;
                }
            }
        }
    }

    const uint32_t flags = w100g2_at<uint32_t>(srcDesc, 440);
    w100g2_at<uint32_t>(dstInst, 1016) = flags;
    return flags;
}

// 0x1415436F0 (779B) - SoundCacheFreeAllQueuedEntries
uintptr_t SoundCacheFreeAllQueuedEntries() {
    uintptr_t node = qword_142BACF20;
    if ((node & 1u) != 0 || node == 0) {
        return node;
    }

    uintptr_t result = node;
    while ((node & 1u) == 0 && node != 0) {
        const uintptr_t prev = w100g2_at<uintptr_t>(node, 0);
        const uintptr_t next = w100g2_at<uintptr_t>(node, 8);
        if (prev != 0) {
            uintptr_t* nextPrevSlot = nullptr;
            if ((next & 1u) != 0 || next == 0) {
                nextPrevSlot = reinterpret_cast<uintptr_t*>(next & ~uintptr_t(1));
            } else {
                nextPrevSlot = reinterpret_cast<uintptr_t*>(next + static_cast<int32_t>(node) - w100g2_at<int32_t>(prev, 8));
            }
            *nextPrevSlot = prev;
            w100g2_at<uintptr_t>(prev, 8) = next;
            w100g2_at<uintptr_t>(node, 0) = 0;
            w100g2_at<uintptr_t>(node, 8) = 0;
        }
        result = sub_14020A260(node, 104);
        node = next;
    }
    return result;
}

// 0x141B29F60 (776B) - WmoGroupUpdateLodLevelForCamera
void WmoGroupUpdateLodLevelForCamera(uintptr_t groupInst, uintptr_t wmoObj, const __m128* wmoInst, const float* camPos, uintptr_t lodQuery) {
    if ((w100g2_at<uint8_t>(wmoObj, 856) & 8u) == 0) {
        return;
    }
    if (w100g2_at<uint8_t>(w100g2_at<uintptr_t>(wmoObj, 488), 62) == 1u) {
        return;
    }

    int16_t lodTag = -1;
    if (sub_141A8A4B0(wmoObj, w100g2_at<uint32_t>(groupInst, 72)) != 0) {
        const __m128 localVec = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(camPos[1]), wmoInst[20]), _mm_mul_ps(_mm_set1_ps(camPos[0]), wmoInst[19])),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(camPos[2]), wmoInst[21]), wmoInst[22]));

        float localPos[4]{};
        sub_14159A530(localPos, &localVec);
        w100g2_at<float>(lodQuery, 36) = localPos[0];
        w100g2_at<float>(lodQuery, 40) = localPos[1];
        w100g2_at<float>(lodQuery, 44) = localPos[2];
        w100g2_at<float>(lodQuery, 48) = static_cast<float>(wmoInst[13].m128_u8[4]) * 0.0078125f;

        sub_141ADA960(lodQuery);

        auto getMaxLod = [wmoObj]() -> uint8_t {
            if ((w100g2_at<uint8_t>(wmoObj, 856) & 8u) == 0) {
                return 0;
            }
            const uint8_t raw = w100g2_at<uint8_t>(w100g2_at<uintptr_t>(wmoObj, 488), 62);
            return (raw != 0) ? static_cast<uint8_t>(raw - 1u) : 2u;
        };

        const uint8_t maxLod = getMaxLod();
        uint8_t chosenLod = sub_141ADA6B0(lodQuery, maxLod, wmoObj + 156);
        const uint8_t clampMax = getMaxLod();
        if ((w100g2_at<uint8_t>(wmoObj, 856) & 8u) == 0 || chosenLod >= clampMax) {
            chosenLod = clampMax;
        }
        w100g2_at<uint8_t>(groupInst, 160) = chosenLod;
        w100g2_at<uint8_t>(groupInst, 161) = chosenLod;
        lodTag = sub_141ADAA30(lodQuery);
    } else {
        w100g2_at<uint16_t>(groupInst, 160) = 0;
    }
    w100g2_at<int16_t>(groupInst, 164) = lodTag;
}

// 0x140A193E0 (771B) - MatrixBuildOrthoOffCenterD3D
float* MatrixBuildOrthoOffCenterD3D(float left, float right, float bottom, float top, float zNear, float zFar, float* outMat) {
    std::memset(outMat, 0, 64);
    outMat[0] = 2.0f / (right - left);
    outMat[5] = 2.0f / (top - bottom);
    outMat[10] = 1.0f / (zNear - zFar);
    outMat[12] = -(left + right) / (right - left);
    outMat[13] = -(bottom + top) / (top - bottom);
    outMat[14] = -zFar / (zNear - zFar);
    outMat[15] = 1.0f;
    return outMat;
}

// 0x141A2BBF0 (768B) - FloatVectorInsertUninitGap
char** FloatVectorInsertUninitGap(int64_t* vec, char** outRange, char* insertPos, uint64_t count) {
    uint32_t* base = reinterpret_cast<uint32_t*>(vec[0]);
    const uint64_t idx = static_cast<uint64_t>(insertPos - reinterpret_cast<char*>(base)) >> 2;
    const uint64_t oldLen = static_cast<uint64_t>(vec[1]);
    const uint64_t newLen = oldLen + count;
    const uint64_t capRaw = static_cast<uint64_t>(vec[2]);
    const uint64_t oldCap = capRaw & 0x7FFFFFFFFFFFFFFFuLL;
    vec[1] = static_cast<int64_t>(newLen);

    if (newLen > oldCap) {
        uint64_t grownCap = oldCap + ((capRaw >> 1) & 0x3FFFFFFFFFFFFFFFuLL);
        if (grownCap < newLen) {
            grownCap = newLen;
        }
        vec[2] = static_cast<int64_t>((capRaw & 0x8000000000000000uLL) | (grownCap & 0x7FFFFFFFFFFFFFFFuLL));

        const uint32_t hash = w100g2_fnv1a_cstr(aM_0);
        uint32_t* newBuf = static_cast<uint32_t*>(
            sub_14020B0A0(4 * grownCap, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aM_0)), hash, -6, 0));

        if (idx != 0) {
            std::memcpy(newBuf, base, 4 * idx);
        }
        const uint64_t tailCount = oldLen - idx;
        if (tailCount != 0) {
            std::memcpy(newBuf + idx + count, base + idx, 4 * tailCount);
        }

        if (vec[2] >= 0) {
            sub_14020B190(base, aM_0, static_cast<std::int32_t>(4294967290LL), 0);
        }
        vec[0] = reinterpret_cast<int64_t>(newBuf);
        vec[2] &= 0x7FFFFFFFFFFFFFFFLL;
        outRange[0] = reinterpret_cast<char*>(newBuf + idx);
        outRange[1] = reinterpret_cast<char*>(newBuf + idx);
        outRange[2] = reinterpret_cast<char*>(newBuf + idx + count);
        return outRange;
    }

    const uint64_t afterGap = idx + count;
    if (afterGap >= oldLen) {
        const uint64_t tailCount = oldLen - idx;
        if (tailCount != 0) {
            std::memmove(base + afterGap, base + idx, 4 * tailCount);
        }
        outRange[0] = reinterpret_cast<char*>(base + idx);
        outRange[1] = reinterpret_cast<char*>(base + oldLen);
        outRange[2] = reinterpret_cast<char*>(base + afterGap);
    } else {
        const uint64_t tailCount = oldLen - idx;
        if (tailCount != 0) {
            std::memmove(base + afterGap, base + idx, 4 * tailCount);
        }
        outRange[0] = reinterpret_cast<char*>(base + idx);
        outRange[1] = reinterpret_cast<char*>(base + afterGap);
        outRange[2] = reinterpret_cast<char*>(base + afterGap);
    }
    return outRange;
}
