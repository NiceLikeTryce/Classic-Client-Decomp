#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <smmintrin.h>

namespace {

template <typename T>
inline T& w100e_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline uint32_t w100e_rol32(uint32_t v, unsigned int shift) {
    shift &= 31u;
    return (v << shift) | (v >> ((32u - shift) & 31u));
}

inline uint32_t w100e_fnv1a_cstr(const char* s) {
    uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        ++s;
    }
    return h;
}

inline void w100e_strlcat_fixed(char* dst, size_t cap, const char* src) {
    size_t pos = 0;
    while (pos < cap && dst[pos] != '\0') {
        ++pos;
    }
    if (pos == cap) {
        return;
    }
    size_t rem = cap - pos;
    const char* p = src;
    while (*p != '\0') {
        if (rem > 1) {
            dst[pos++] = *p;
            --rem;
        }
        ++p;
    }
    dst[pos] = '\0';
}

struct W100BlzString {
    char* data;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};

} // namespace

extern "C" {

extern const char aE_2[];
extern const char aD_9[];
extern const char aAvTsfixedarray_4[];
extern const uint16_t word_1427D6438[];
extern const __m128 xmmword_1425E7720;
extern const __m128 xmmword_1426B5540;
extern const __m128i xmmword_1427D6490;
extern const __m128i xmmword_1426A9B70;
extern const __m128i xmmword_1427D6480;
extern const __m128i xmmword_1427D6470;
extern const uint32_t dword_14311DFC0[];

void* sub_14020B0A0(uint64_t size, int align, uint32_t tag, uint32_t hash, int flags, int extra);
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
void sv_push_unique_1401ff710(void* str, uint64_t newLen);
void sub_1404FF230(void* dst, const void* src, uint64_t len);
void sub_1404FFA10(void* dst, int value, uint64_t len);
void blz_string_move_assign(void* dst, void* src);
void sub_141F88F90(void* outBuf, uint64_t* inOutLen, const void* src, uint64_t srcLen);
void sub_141F89350(void* sha1Out, const char* input);
uint8_t sub_141F890B0(void* outBuf, uint64_t* inOutLen, const void* src, uint64_t srcLen);

void sub_1413855F0(uintptr_t camObj, int64_t slot, uint8_t flag);
double sub_1413857E0(uintptr_t camObj, int64_t slot, uint8_t flag);

const char* sub_140962A00(const char* key, uint32_t maxLen, int64_t extra);
void sub_1419FA4D0(char* outBuf, const char* fmt, uint32_t value);
void w100e_FireEvent(void* target, int eventId, const uint8_t* fmt, const char* text);

void sub_1414B4770(void* polyBuf, uint32_t clipMask);
uint32_t sub_1414B4300(uintptr_t occluder, uint32_t v0, uint32_t v1, uint32_t v2, uint32_t mip);

uint8_t sub_1405AC600(uint32_t fileDataId, uint64_t* outHash, int64_t flags);
uint8_t sub_1405AC660(const void* keyPtr, uint64_t* outHash, int64_t flags);
int sub_1405ABFE0(const void* keyPtr, int64_t flag);

void cfg23_1405b9080(void* store, void* outByte);
void cdatastore_1405b9120(uintptr_t store, void* outDword);
void cdatastore_1405b90d0(void* store, void* outWord);
void sub_1405B8610(void* store, void* outBuf, int64_t size);
uint32_t sub_141488CB0(uint8_t objType, uintptr_t flags);
uint8_t loc_141489BA0(uintptr_t obj, uint8_t section);
uint32_t sub_1412A36B0(uintptr_t obj, uint32_t fieldIdx);
void sub_1412A5AF0(uintptr_t obj, uint32_t fieldIdx, uint32_t value);
uint32_t sub_141488D40(uint8_t objType);
uintptr_t sub_1411EA300(uintptr_t objDynamic, uint32_t dynIdx);

} // extern "C"

int64_t SoftwareOcclusionRasterizeTrianglesScalar(uintptr_t ctx, uint32_t mipLevel);
int64_t SoftwareOcclusionRasterizeTrianglesSse(__m128* ctx, uint32_t mipLevel);

// 0x141F84690 (953B) - WebSocketComputeAcceptKey
char WebSocketComputeAcceptKey(const int64_t* clientKeySlice, void* outAcceptString) {
    static const char kWsGuid[] = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";

    const uint32_t hash1 = w100e_fnv1a_cstr(aE_2);
    void* decoded = sub_14020B0A0(32, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aE_2)), hash1, -6, 0);
    std::memset(decoded, 0, 32);

    uint64_t decodedLen = 32;
    sub_141F88F90(decoded, &decodedLen, reinterpret_cast<const void*>(clientKeySlice[0]), static_cast<uint64_t>(clientKeySlice[1]));
    const bool validLen = (decodedLen == 16);
    sub_14020B190(decoded, aE_2, static_cast<std::int32_t>(4294967290LL), 0);
    if (!validLen) {
        return 0;
    }

    const uint64_t keyLen = static_cast<uint64_t>(clientKeySlice[1]);
    const void* keyPtr = reinterpret_cast<const void*>(clientKeySlice[0]);

    W100BlzString concatStr{};
    concatStr.data = concatStr.inlineBuf;
    concatStr.len = 0;
    concatStr.cap = 0x800000000000000FuLL;
    concatStr.inlineBuf[0] = '\0';

    sv_push_unique_1401ff710(&concatStr, keyLen);
    if (keyLen != 0) {
        sub_1404FF230(concatStr.data, keyPtr, keyLen);
    }
    concatStr.data[keyLen] = '\0';
    concatStr.len = keyLen;

    const uint64_t totalLen = keyLen + 36;
    sv_push_unique_1401ff710(&concatStr, totalLen);
    std::memcpy(concatStr.data + concatStr.len, kWsGuid, 36);
    concatStr.data[totalLen] = '\0';
    concatStr.len = totalLen;

    W100BlzString shaInput{};
    shaInput.data = shaInput.inlineBuf;
    shaInput.len = 0;
    shaInput.cap = 0x800000000000000FuLL;
    shaInput.inlineBuf[0] = '\0';

    sv_push_unique_1401ff710(&shaInput, totalLen);
    if (totalLen != 0) {
        sub_1404FF230(shaInput.data, concatStr.data, totalLen);
    }
    shaInput.data[totalLen] = '\0';
    shaInput.len = totalLen;

    if (static_cast<int64_t>(concatStr.cap) >= 0) {
        sub_14020B190(concatStr.data, aD_9, static_cast<std::int32_t>(4294967290LL), 0);
    }

    uint8_t sha1Digest[24]{};
    sub_141F89350(sha1Digest, shaInput.data);

    const uint32_t hash2 = w100e_fnv1a_cstr(aE_2);
    void* encoded = sub_14020B0A0(256, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(aE_2)), hash2, -6, 0);
    sub_1404FFA10(encoded, 0, 256);

    uint64_t encodedLen = 256;
    char ok = 0;
    if (sub_141F890B0(encoded, &encodedLen, sha1Digest, 20) != 0) {
        W100BlzString acceptStr{};
        acceptStr.data = acceptStr.inlineBuf;
        acceptStr.len = 0;
        acceptStr.cap = 0x800000000000000FuLL;
        acceptStr.inlineBuf[0] = '\0';

        sv_push_unique_1401ff710(&acceptStr, encodedLen);
        if (encodedLen != 0) {
            sub_1404FF230(acceptStr.data, encoded, encodedLen);
        }
        acceptStr.data[encodedLen] = '\0';
        acceptStr.len = encodedLen;

        blz_string_move_assign(outAcceptString, &acceptStr);
        if ((acceptStr.cap & 0x8000000000000000uLL) == 0) {
            sub_14020B190(acceptStr.data, aD_9, static_cast<std::int32_t>(4294967290LL), 0);
        }
        ok = 1;
    }

    sub_14020B190(encoded, aE_2, static_cast<std::int32_t>(4294967290LL), 0);
    if ((shaInput.cap & 0x8000000000000000uLL) == 0) {
        sub_14020B190(shaInput.data, aD_9, static_cast<std::int32_t>(4294967290LL), 0);
    }
    return ok;
}

// 0x141367F60 (951B) - CameraViewSetActivePresetSlot
double CameraViewSetActivePresetSlot(uintptr_t wrapper, int presetIndex, int64_t /*unused*/) {
    double result = 0.0;
    const uintptr_t level1 = w100e_at<uintptr_t>(wrapper, 8);
    if (level1 == 0) {
        return result;
    }
    const uintptr_t level2 = w100e_at<uintptr_t>(level1, 8);
    if (level2 == 0) {
        return result;
    }
    const uintptr_t camObj = w100e_at<uintptr_t>(level2, 408);
    if (camObj == 0) {
        return result;
    }

    if (presetIndex == 0) {
        sub_1413855F0(camObj, 2, 1);
        sub_1413857E0(camObj, 3, 1);
        sub_1413857E0(camObj, 4, 1);
        return sub_1413857E0(camObj, 5, 1);
    }
    if (presetIndex == 1) {
        sub_1413855F0(camObj, 3, 1);
        sub_1413857E0(camObj, 2, 1);
        sub_1413857E0(camObj, 4, 1);
        return sub_1413857E0(camObj, 5, 1);
    }
    if (presetIndex == 2) {
        sub_1413855F0(camObj, 4, 1);
        sub_1413857E0(camObj, 3, 1);
        sub_1413857E0(camObj, 2, 1);
        return sub_1413857E0(camObj, 5, 1);
    }
    if (presetIndex == 3) {
        sub_1413855F0(camObj, 5, 1);
        sub_1413857E0(camObj, 3, 1);
        sub_1413857E0(camObj, 4, 1);
        return sub_1413857E0(camObj, 2, 1);
    }
    return result;
}

// 0x141A16940 (947B) - UiFormatDurationAbbreviated
void UiFormatDurationAbbreviated(void* outControl, int eventId, uint64_t durationMs, const char* fmtKey) {
    if (outControl == nullptr || fmtKey == nullptr) {
        return;
    }

    uint32_t partsAdded = 0;
    *reinterpret_cast<char*>(outControl) = '\0';

    char unitBuf[256];
    char fullBuf[1024];
    sub_1404FFA10(unitBuf, 0, sizeof(unitBuf));
    sub_1404FFA10(fullBuf, 0, sizeof(fullBuf));

    if (durationMs >= 0x5265C00uLL) {
        const char* fmt = sub_140962A00("DAYS_ABBR", 0xFFFFFFFFu, 0);
        sub_1419FA4D0(unitBuf, fmt, static_cast<uint32_t>(durationMs) / 0x5265C00u);
        w100e_strlcat_fixed(fullBuf, sizeof(fullBuf), unitBuf);
        partsAdded = 1;
        durationMs %= 0x5265C00uLL;
    }

    if (durationMs >= 0x36EE80uLL) {
        if (fullBuf[0] != '\0') {
            const char* delim = sub_140962A00("TIME_UNIT_DELIMITER", 0xFFFFFFFFu, 0);
            w100e_strlcat_fixed(fullBuf, sizeof(fullBuf), delim);
        }
        const char* fmt = sub_140962A00("HOURS_ABBR", 0xFFFFFFFFu, 0);
        sub_1419FA4D0(unitBuf, fmt, static_cast<uint32_t>(durationMs) / 0x36EE80u);
        w100e_strlcat_fixed(fullBuf, sizeof(fullBuf), unitBuf);
        durationMs %= 0x36EE80uLL;
        ++partsAdded;
    }

    if (partsAdded < 2) {
        if (durationMs >= 0xEA60uLL) {
            if (fullBuf[0] != '\0') {
                const char* delim = sub_140962A00("TIME_UNIT_DELIMITER", 0xFFFFFFFFu, 0);
                w100e_strlcat_fixed(fullBuf, sizeof(fullBuf), delim);
            }
            const char* fmt = sub_140962A00("MINUTES_ABBR", 0xFFFFFFFFu, 0);
            sub_1419FA4D0(unitBuf, fmt, static_cast<uint32_t>(durationMs) / 0xEA60u);
            w100e_strlcat_fixed(fullBuf, sizeof(fullBuf), unitBuf);
            durationMs %= 0xEA60uLL;
            ++partsAdded;
        }
        if (partsAdded < 2 && durationMs != 0) {
            if (fullBuf[0] != '\0') {
                const char* delim = sub_140962A00("TIME_UNIT_DELIMITER", 0xFFFFFFFFu, 0);
                w100e_strlcat_fixed(fullBuf, sizeof(fullBuf), delim);
            }
            const char* fmt = sub_140962A00("SECONDS_ABBR", 0xFFFFFFFFu, 0);
            sub_1419FA4D0(unitBuf, fmt, static_cast<uint32_t>(durationMs / 0x3E8uLL));
            w100e_strlcat_fixed(fullBuf, sizeof(fullBuf), unitBuf);
        }
    }

    const uint8_t* outerFmt = reinterpret_cast<const uint8_t*>(sub_140962A00(fmtKey, 0xFFFFFFFFu, 0));
    w100e_FireEvent(outControl, eventId, outerFmt, fullBuf);
}

// 0x1414B3370 (946B) - SoftwareOcclusionTestBoxFaces
int64_t SoftwareOcclusionTestBoxFaces(uintptr_t ctx, uintptr_t clipVerts, uintptr_t clipFlags, uintptr_t /*unused*/, uint32_t mipLevel) {
    struct PolyClipScratch {
        __m128 verts[20];
        uint32_t counts[2];
        uint32_t activeBank;
    } scratch{};

    const uintptr_t depthState = w100e_at<uintptr_t>(ctx, 1112);
    const float nearThreshold = w100e_at<float>(depthState, 124);

    uint32_t faceBase = 0;
    for (uint32_t idxPos = 2; idxPos < 26; idxPos += 4) {
        const uint32_t i0 = word_1427D6438[faceBase];
        const uint32_t i1 = word_1427D6438[idxPos - 1];
        const uint32_t i2 = word_1427D6438[idxPos];
        const uint32_t i3 = word_1427D6438[idxPos + 1];

        scratch.activeBank = 0;
        scratch.counts[0] = 4;

        const uint32_t f0 = w100e_at<uint32_t>(clipFlags, 4 * static_cast<intptr_t>(i0));
        const uint32_t f1 = w100e_at<uint32_t>(clipFlags, 4 * static_cast<intptr_t>(i1));
        const uint32_t f2 = w100e_at<uint32_t>(clipFlags, 4 * static_cast<intptr_t>(i2));
        const uint32_t f3 = w100e_at<uint32_t>(clipFlags, 4 * static_cast<intptr_t>(i3));

        scratch.verts[0] = w100e_at<__m128>(clipVerts, 16 * static_cast<intptr_t>(i0));
        scratch.verts[1] = w100e_at<__m128>(clipVerts, 16 * static_cast<intptr_t>(i1));
        scratch.verts[2] = w100e_at<__m128>(clipVerts, 16 * static_cast<intptr_t>(i2));
        scratch.verts[3] = w100e_at<__m128>(clipVerts, 16 * static_cast<intptr_t>(i3));

        const uint32_t allOut = f0 & f1 & f2 & f3;
        const uint32_t anyOut = f0 | f1 | f2 | f3;

        if ((allOut & 0x1Fu) == 0) {
            uint32_t bank = 0;
            bool ok = true;
            if (anyOut != 0) {
                sub_1414B4770(&scratch, anyOut);
                bank = scratch.activeBank;
                ok = (scratch.counts[bank] >= 3u);
            }
            if (ok) {
                const uint32_t count = scratch.counts[bank];
                __m128* poly = &scratch.verts[10 * bank];
                for (uint32_t v = 0; v < count; ++v) {
                    float* f = reinterpret_cast<float*>(&poly[v]);
                    const float w = f[3];
                    __m128 projected;
                    if (std::fabs(w) > 1.1754944e-35f) {
                        const float invW = 1.0f / w;
                        const float sx = (invW * f[0] + 1.0f) * 0.5f;
                        const float sy = 0.5f - (invW * f[1] * 0.5f);
                        const float sz = invW * f[2];
                        projected = _mm_set_ps(invW, sz, sy, sx);
                    } else {
                        projected = xmmword_1425E7720;
                    }
                    poly[v] = projected;
                    if (nearThreshold >= _mm_shuffle_ps(projected, projected, 170).m128_f32[0]) {
                        return 1;
                    }
                }

                if (count > 2) {
                    const uint32_t lastAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(poly) + 16u * (count - 1));
                    for (uint32_t tri = 0; tri < count - 2; ++tri) {
                        const uint32_t aAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(poly) + 16u * tri);
                        const uint32_t bAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(poly) + 16u * (tri + 1));
                        if (sub_1414B4300(ctx, lastAddr, aAddr, bAddr, mipLevel) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        faceBase += 4;
    }

    int64_t result = 0;
    if (w100e_at<uint32_t>(ctx, 1092) != 0) {
        if ((w100e_at<uint8_t>(depthState, 92) & 1u) != 0) {
            result = SoftwareOcclusionRasterizeTrianglesSse(reinterpret_cast<__m128*>(ctx), mipLevel);
        } else {
            result = SoftwareOcclusionRasterizeTrianglesScalar(ctx, mipLevel);
        }
    }
    w100e_at<uint32_t>(ctx, 1092) = 0;
    return result;
}

// 0x1414C4E90 (943B) - CDataStoreResourceKeyEquals
bool CDataStoreResourceKeyEquals(const int32_t* lhs, uintptr_t rhs) {
    uint64_t hashL[2]{};
    uint64_t hashR[2]{};

    auto tryHash = [](int32_t kind, uintptr_t payloadPtr, uint32_t payloadVal, uint64_t* outHash) -> bool {
        if (kind == 0) {
            const uint32_t fileDataId = w100e_at<uint32_t>(payloadPtr, 248);
            if (fileDataId != 0) {
                return sub_1405AC600(fileDataId, outHash, 0) != 0;
            }
            const void* keyPtr = reinterpret_cast<const void*>(w100e_at<uintptr_t>(payloadPtr, 208));
            return sub_1405AC660(keyPtr, outHash, 0) != 0;
        }
        if (kind == 1) {
            return sub_1405AC660(reinterpret_cast<const void*>(payloadPtr), outHash, 0) != 0;
        }
        if (kind == 2) {
            return sub_1405AC600(payloadVal, outHash, 0) != 0;
        }
        return false;
    };

    const int32_t lhsKind = lhs[0];
    const uintptr_t lhsPayload = (lhsKind == 1)
        ? reinterpret_cast<uintptr_t>(lhs + 2)
        : *reinterpret_cast<const uintptr_t*>(lhs + 2);
    const uint32_t lhsVal = static_cast<uint32_t>(lhs[2]);

    const int32_t rhsKind = w100e_at<int32_t>(rhs, 0);
    const uintptr_t rhsPayload = (rhsKind == 1)
        ? (rhs + 8)
        : w100e_at<uintptr_t>(rhs, 8);
    const uint32_t rhsVal = w100e_at<uint32_t>(rhs, 8);

    if (tryHash(lhsKind, lhsPayload, lhsVal, hashL) && tryHash(rhsKind, rhsPayload, rhsVal, hashR)) {
        return hashL[0] == hashR[0] && hashL[1] == hashR[1];
    }

    auto resolveId = [](int32_t kind, uintptr_t payloadPtr, uint32_t payloadVal) -> int32_t {
        if (kind == 0) {
            const int32_t fileDataId = w100e_at<int32_t>(payloadPtr, 248);
            if (fileDataId != 0) {
                return fileDataId;
            }
            const uint32_t flags = w100e_at<uint32_t>(payloadPtr, 12);
            const void* keyPtr = reinterpret_cast<const void*>(w100e_at<uintptr_t>(payloadPtr, 208));
            return sub_1405ABFE0(keyPtr, (flags >> 1) & 1u);
        }
        if (kind == 1) {
            return sub_1405ABFE0(reinterpret_cast<const void*>(payloadPtr), 1);
        }
        if (kind == 2) {
            return static_cast<int32_t>(payloadVal);
        }
        return 0;
    };

    return resolveId(lhsKind, lhsPayload, lhsVal) == resolveId(rhsKind, rhsPayload, rhsVal);
}

// 0x1414B7450 (943B) - SoftwareOcclusionRasterizeTrianglesScalar
int64_t SoftwareOcclusionRasterizeTrianglesScalar(uintptr_t ctx, uint32_t mipLevel) {
    const uintptr_t depthBuf = w100e_at<uintptr_t>(ctx, 1112);
    const int width = w100e_at<int>(depthBuf, 100) >> mipLevel;
    const int height = w100e_at<int>(depthBuf, 104) >> mipLevel;
    const uintptr_t mipData = w100e_at<uintptr_t>(depthBuf, 0) +
        4 * static_cast<uintptr_t>(w100e_at<uint32_t>(depthBuf, 108 + 4 * static_cast<intptr_t>(mipLevel)));
    const int maxYLimit = height - 1;
    const float fWidth = static_cast<float>(width);
    const float fHeight = static_cast<float>(height);

    const uint32_t triCount = w100e_at<uint32_t>(ctx, 1092);
    for (uint32_t triIdx = 0; triIdx < triCount; ++triIdx) {
        const float* src = reinterpret_cast<const float*>(ctx + 900 + 48 * static_cast<uintptr_t>(triIdx));
        int xi[3];
        int yi[3];
        float zv[3];
        for (int k = 0; k < 3; ++k) {
            const float sx = fWidth * src[4 * k + 0];
            const float sy = fHeight * src[4 * k + 1];
            zv[k] = src[4 * k + 2];
            xi[k] = static_cast<int>(sx + 0.5f);
            yi[k] = static_cast<int>(sy + 0.5f);
        }

        const int x0 = xi[0], y0 = yi[0];
        const int x1 = xi[1], y1 = yi[1];
        const int x2 = xi[2], y2 = yi[2];

        const int a0 = y1 - y2;
        const int b0 = x2 - x1;
        const int c0 = y2 * x1 - y1 * x2;

        const int a1 = y2 - y0;
        const int b1 = x0 - x2;
        const int c1 = y0 * x2 - y2 * x0;

        const int a2 = y0 - y1;
        const int b2 = x1 - x0;
        const int c2 = y1 * x0 - y0 * x1;

        const int area = c0 + b0 * y0 + a0 * x0;
        if (area <= 0) {
            continue;
        }

        ++w100e_at<int>(ctx, 1100);
        const float invArea = 1.0f / static_cast<float>(area);
        const float dz0 = zv[0] * invArea;
        const float dz1 = zv[1] * invArea;
        const float dz2 = zv[2] * invArea;

        int minX = x0 < x1 ? x0 : x1;
        if (x2 < minX) minX = x2;
        if (minX < 0) minX = 0;

        int maxX = x0 > x1 ? x0 : x1;
        if (x2 > maxX) maxX = x2;
        maxX = (maxX + 1 < width - 1) ? (maxX + 1) : (width - 1);

        int minY = y0 < y1 ? y0 : y1;
        if (y2 < minY) minY = y2;
        if (minY < 0) minY = 0;

        int maxY = y0 > y1 ? y0 : y1;
        if (y2 > maxY) maxY = y2;
        maxY = (maxY + 1 < maxYLimit) ? (maxY + 1) : maxYLimit;

        int w0Row = c0 + b0 * minY + a0 * minX;
        int w1Row = c1 + b1 * minY + a1 * minX;
        int w2Row = c2 + b2 * minY + a2 * minX;
        int rowOffset = minX + width * minY;

        for (int y = minY; y <= maxY; ++y) {
            int e0 = w0Row;
            int e1 = w1Row;
            int e2 = w2Row;
            const float* zPtr = reinterpret_cast<const float*>(mipData + 4 * static_cast<uintptr_t>(rowOffset));
            for (int x = minX; x <= maxX; ++x) {
                if ((e0 | e1 | e2) > 0) {
                    const float z = static_cast<float>(e0) * dz0 + static_cast<float>(e1) * dz1 + static_cast<float>(e2) * dz2;
                    if (z < *zPtr) {
                        w100e_at<int>(ctx, 1108) += (y - minY) * (maxX - minX + 1) - minX + x + 1;
                        return 1;
                    }
                }
                e0 += a0;
                e1 += a1;
                e2 += a2;
                ++zPtr;
            }
            rowOffset += width;
            w0Row += b0;
            w1Row += b1;
            w2Row += b2;
        }
        w100e_at<int>(ctx, 1108) += (maxX - minX + 1) * (maxY - minY + 1);
    }
    return 0;
}

// 0x1414B7AD0 (938B) - SoftwareOcclusionRasterizeTrianglesSse
int64_t SoftwareOcclusionRasterizeTrianglesSse(__m128* ctx, uint32_t mipLevel) {
    const uintptr_t depthBuf = static_cast<uintptr_t>(ctx[69].m128_u64[1]);
    const int width = w100e_at<int>(depthBuf, 100) >> mipLevel;
    const int height = w100e_at<int>(depthBuf, 104) >> mipLevel;
    const uintptr_t mipData = w100e_at<uintptr_t>(depthBuf, 0) +
        4 * static_cast<uintptr_t>(w100e_at<uint32_t>(depthBuf, 108 + 4 * static_cast<intptr_t>(mipLevel)));

    const __m128 vW = _mm_set1_ps(static_cast<float>(width));
    const __m128 vH = _mm_set1_ps(static_cast<float>(height));

    const __m128i x0 = _mm_cvtps_epi32(_mm_mul_ps(vW, ctx[0]));
    const __m128i y0 = _mm_cvtps_epi32(_mm_mul_ps(vH, ctx[1]));
    const __m128i x1 = _mm_cvtps_epi32(_mm_mul_ps(vW, ctx[4]));
    const __m128i y1 = _mm_cvtps_epi32(_mm_mul_ps(vH, ctx[5]));
    const __m128i x2 = _mm_cvtps_epi32(_mm_mul_ps(vW, ctx[8]));
    const __m128i y2 = _mm_cvtps_epi32(_mm_mul_ps(vH, ctx[9]));

    const __m128i a0 = _mm_sub_epi32(y1, y2);
    const __m128i b0 = _mm_sub_epi32(x2, x1);
    const __m128i c0 = _mm_sub_epi32(_mm_mullo_epi32(x1, y2), _mm_mullo_epi32(x2, y1));

    const __m128i a1 = _mm_sub_epi32(y2, y0);
    const __m128i b1 = _mm_sub_epi32(x0, x2);
    const __m128i c1 = _mm_sub_epi32(_mm_mullo_epi32(x2, y0), _mm_mullo_epi32(x0, y2));

    const __m128i a2 = _mm_sub_epi32(y0, y1);
    const __m128i b2 = _mm_sub_epi32(x1, x0);
    const __m128i c2 = _mm_sub_epi32(_mm_mullo_epi32(x0, y1), _mm_mullo_epi32(x1, y0));

    const __m128i area = _mm_add_epi32(_mm_add_epi32(_mm_mullo_epi32(a0, x0), _mm_mullo_epi32(b0, y0)), c0);
    const __m128 invArea = _mm_div_ps(xmmword_1426B5540, _mm_cvtepi32_ps(area));

    const __m128i zero = _mm_setzero_si128();
    const __m128i minXs = _mm_and_si128(_mm_max_epi32(_mm_min_epi32(_mm_min_epi32(x0, x1), x2), zero), xmmword_1427D6490);
    const __m128i maxXs = _mm_min_epi32(_mm_add_epi32(_mm_max_epi32(_mm_max_epi32(x0, x1), x2), xmmword_1426A9B70), _mm_set1_epi32(width - 1));
    const __m128i minYs = _mm_and_si128(_mm_max_epi32(_mm_min_epi32(_mm_min_epi32(y0, y1), y2), zero), xmmword_1427D6490);
    const __m128i maxYs = _mm_min_epi32(_mm_add_epi32(_mm_max_epi32(_mm_max_epi32(y0, y1), y2), xmmword_1426A9B70), _mm_set1_epi32(height - 1));

    const uint32_t triCount = ctx[68].m128_u32[1];
    for (uint32_t t = 0; t < triCount; ++t) {
        if (area.m128i_i32[t] <= 0) {
            continue;
        }
        ++ctx[68].m128_i32[3];

        const int minX = minXs.m128i_i32[t];
        const int maxX = maxXs.m128i_i32[t];
        const int minY = minYs.m128i_i32[t];
        const int maxY = maxYs.m128i_i32[t];

        const __m128 invA = _mm_set1_ps(invArea.m128_f32[t]);
        const __m128 dz0 = _mm_mul_ps(_mm_set1_ps(ctx[2].m128_f32[t]), invA);
        const __m128 dz1 = _mm_mul_ps(_mm_set1_ps(ctx[6].m128_f32[t]), invA);
        const __m128 dz2 = _mm_mul_ps(_mm_set1_ps(ctx[10].m128_f32[t]), invA);

        const __m128i va0 = _mm_set1_epi32(a0.m128i_i32[t]);
        const __m128i va1 = _mm_set1_epi32(a1.m128i_i32[t]);
        const __m128i va2 = _mm_set1_epi32(a2.m128i_i32[t]);
        const __m128i vb0 = _mm_set1_epi32(b0.m128i_i32[t]);
        const __m128i vb1 = _mm_set1_epi32(b1.m128i_i32[t]);
        const __m128i vb2 = _mm_set1_epi32(b2.m128i_i32[t]);

        const __m128i stepX0 = _mm_slli_epi32(va0, 1);
        const __m128i stepX1 = _mm_slli_epi32(va1, 1);
        const __m128i stepX2 = _mm_slli_epi32(va2, 1);
        const __m128i stepY0 = _mm_slli_epi32(vb0, 1);
        const __m128i stepY1 = _mm_slli_epi32(vb1, 1);
        const __m128i stepY2 = _mm_slli_epi32(vb2, 1);

        const __m128i xQuad = _mm_add_epi32(_mm_set1_epi32(minX), xmmword_1427D6480);
        const __m128i yQuad = _mm_add_epi32(_mm_set1_epi32(minY), xmmword_1427D6470);

        const __m128i initX0 = _mm_mullo_epi32(va0, xQuad);
        const __m128i initX1 = _mm_mullo_epi32(va1, xQuad);
        const __m128i initX2 = _mm_mullo_epi32(va2, xQuad);

        __m128i row0 = _mm_add_epi32(_mm_mullo_epi32(vb0, yQuad), _mm_set1_epi32(c0.m128i_i32[t]));
        __m128i row1 = _mm_add_epi32(_mm_mullo_epi32(vb1, yQuad), _mm_set1_epi32(c1.m128i_i32[t]));
        __m128i row2 = _mm_add_epi32(_mm_mullo_epi32(vb2, yQuad), _mm_set1_epi32(c2.m128i_i32[t]));

        int rowOffset = width * minY + 2 * minX;
        for (int y = minY; y < maxY; y += 2) {
            __m128i e0 = _mm_add_epi32(row0, initX0);
            __m128i e1 = _mm_add_epi32(row1, initX1);
            __m128i e2 = _mm_add_epi32(row2, initX2);
            const __m128* zPtr = reinterpret_cast<const __m128*>(mipData + 4 * static_cast<uintptr_t>(rowOffset));
            for (int x = minX; x < maxX; x += 2) {
                const __m128i inside = _mm_cmpgt_epi32(_mm_or_si128(_mm_or_si128(e1, e0), e2), zero);
                const __m128 depth = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(e1), dz1), _mm_mul_ps(_mm_cvtepi32_ps(e0), dz0)),
                    _mm_mul_ps(_mm_cvtepi32_ps(e2), dz2));
                const __m128i hit = _mm_and_si128(inside, _mm_castps_si128(_mm_cmple_ps(depth, *zPtr)));
                if (_mm_testz_si128(hit, hit) == 0) {
                    ctx[69].m128_i32[1] += (maxY - minY) * (maxX - minX + 1) - minX + x + 1;
                    return 1;
                }
                ++zPtr;
                e0 = _mm_add_epi32(e0, stepX0);
                e1 = _mm_add_epi32(e1, stepX1);
                e2 = _mm_add_epi32(e2, stepX2);
            }
            row0 = _mm_add_epi32(row0, stepY0);
            row1 = _mm_add_epi32(row1, stepY1);
            row2 = _mm_add_epi32(row2, stepY2);
            rowOffset += 2 * width;
        }
        ctx[69].m128_i32[1] += (maxX - minX + 1) * (maxY - minY + 1);
    }
    return 0;
}

// 0x141488F80 (938B) - ObjectDescriptorsDeserializeUpdateFields
int64_t ObjectDescriptorsDeserializeUpdateFields(uintptr_t obj, uintptr_t flags, uint32_t* store, char skipRewrite, char zeroMissing, uintptr_t outDynLog) {
    uint8_t maskWordCount = 0;
    cfg23_1405b9080(store, &maskWordCount);
    if (maskWordCount > 0x93u) {
        return 0;
    }

    uint32_t fieldMask[148]{};
    uint32_t idx = 0;
    while (idx < maskWordCount) {
        cdatastore_1405b9120(reinterpret_cast<uintptr_t>(store), &fieldMask[idx++]);
    }
    if (idx < 0x93u) {
        sub_1404FFA10(&fieldMask[idx], 0, 4uLL * (147u - idx));
    }

    uint8_t section = 0;
    const uint32_t fieldCount = sub_141488CB0(w100e_at<uint8_t>(obj, 32), flags);
    uint32_t bitMask = 1u;
    for (uint32_t fieldIdx = 0; fieldIdx < fieldCount; ++fieldIdx) {
        if (fieldIdx >= dword_14311DFC0[section]) {
            section = loc_141489BA0(obj, section);
        }
        const uint32_t prevVal = sub_1412A36B0(obj, fieldIdx);
        const uint32_t readPos = store[7];
        const uint32_t present = bitMask & fieldMask[fieldIdx >> 5];

        uint32_t newVal = 0;
        if (present != 0) {
            sub_1405B8610(store, &newVal, 4);
            if (skipRewrite == 0) {
                uint8_t* basePtr = nullptr;
                using GetDataFn = void (*)(uint32_t*, uint8_t**, int64_t, int64_t);
                reinterpret_cast<GetDataFn>(w100e_at<uintptr_t>(w100e_at<uintptr_t>(reinterpret_cast<uintptr_t>(store), 0), 64))(store, &basePtr, 0, 0);
                *reinterpret_cast<uint32_t*>(basePtr + readPos) = prevVal;
            }
            sub_1412A5AF0(obj, fieldIdx, newVal);
        } else if (zeroMissing != 0) {
            sub_1412A5AF0(obj, fieldIdx, 0);
        }
        bitMask = w100e_rol32(bitMask, 1);
    }

    uintptr_t storeBase[4]{};
    using GetBaseFn = void (*)(uint32_t*, uintptr_t*, int64_t, int64_t);
    reinterpret_cast<GetBaseFn>(w100e_at<uintptr_t>(w100e_at<uintptr_t>(reinterpret_cast<uintptr_t>(store), 0), 64))(store, storeBase, 0, 0);

    uint8_t dynMaskCount = 0;
    cfg23_1405b9080(store, &dynMaskCount);
    uint32_t dynMask[5]{};
    for (uint32_t i = 0; i < dynMaskCount && i < 5u; ++i) {
        cdatastore_1405b9120(reinterpret_cast<uintptr_t>(store), &dynMask[i]);
    }

    const uint32_t dynCount = sub_141488D40(w100e_at<uint8_t>(obj, 32));
    uint32_t dynBit = 1u;
    uint32_t* logCur = reinterpret_cast<uint32_t*>(outDynLog + 20);
    for (uint32_t dynIdx = 0; dynIdx < dynCount; ++dynIdx) {
        if ((dynBit & dynMask[dynIdx >> 5]) != 0) {
            uint16_t headerWord = 0;
            cdatastore_1405b90d0(store, &headerWord);
            const bool hasResize = (headerWord & 0x8000u) != 0;
            const uint32_t wordCount = headerWord & 0x7FFFu;

            const uintptr_t dynField = sub_1411EA300(obj + 16, dynIdx);
            const uintptr_t dynVtbl = w100e_at<uintptr_t>(dynField, 0);
            using GetCountFn = uint32_t (*)(uintptr_t);
            using ResizeFn = void (*)(uintptr_t, uint32_t);
            using EnsureFn = void (*)(uintptr_t, uint32_t, int64_t);
            using GetElemFn = uint32_t (*)(uintptr_t, uint32_t);
            using SetElemFn = void (*)(uintptr_t, uint32_t, uint32_t);

            const uint32_t oldCount = reinterpret_cast<GetCountFn>(w100e_at<uintptr_t>(dynVtbl, 8))(dynField);
            uint32_t newCount = 0;
            if (hasResize) {
                cdatastore_1405b9120(reinterpret_cast<uintptr_t>(store), &newCount);
            } else if (zeroMissing != 0) {
                reinterpret_cast<ResizeFn>(w100e_at<uintptr_t>(dynVtbl, 24))(dynField, 0);
            }

            const uint32_t startOffset = store[7];
            uint32_t* dynBits = nullptr;
            if (wordCount != 0) {
                dynBits = static_cast<uint32_t*>(sub_14020B0A0(4uLL * wordCount, 8, 0, 0, -7, 0));
                for (uint32_t w = 0; w < wordCount; ++w) {
                    cdatastore_1405b9120(reinterpret_cast<uintptr_t>(store), &dynBits[w]);
                }
            }

            if (outDynLog != 0) {
                *reinterpret_cast<uintptr_t*>(logCur - 5) = storeBase[0] + startOffset;
                *logCur = oldCount;
                *(logCur - 1) = wordCount;
                *reinterpret_cast<uintptr_t*>(logCur - 3) = storeBase[0] + store[7];
            }

            for (uint32_t w = 0; w < wordCount; ++w) {
                const uint32_t wordVal = dynBits[w];
                if (wordVal == 0) {
                    continue;
                }
                const uint32_t baseBit = w * 32u;
                uint32_t endBit = baseBit + 32u;
                if (hasResize && endBit > newCount) {
                    endBit = newCount;
                }
                for (uint32_t b = baseBit; b < endBit; ++b) {
                    if ((wordVal & (1u << (b - baseBit))) != 0) {
                        const uint32_t elemPos = store[7];
                        uint32_t elemVal = 0;
                        cdatastore_1405b9120(reinterpret_cast<uintptr_t>(store), &elemVal);
                        if (reinterpret_cast<GetCountFn>(w100e_at<uintptr_t>(dynVtbl, 8))(dynField) <= b) {
                            reinterpret_cast<EnsureFn>(w100e_at<uintptr_t>(dynVtbl, 0))(dynField, b, 1);
                        }
                        if (b < oldCount) {
                            const uint32_t prevElem = reinterpret_cast<GetElemFn>(w100e_at<uintptr_t>(dynVtbl, 64))(dynField, b);
                            uintptr_t dataPtr = 0;
                            reinterpret_cast<GetBaseFn>(w100e_at<uintptr_t>(w100e_at<uintptr_t>(reinterpret_cast<uintptr_t>(store), 0), 64))(store, &dataPtr, 0, 0);
                            *reinterpret_cast<uint32_t*>(dataPtr + elemPos) = prevElem;
                        }
                        reinterpret_cast<SetElemFn>(w100e_at<uintptr_t>(dynVtbl, 40))(dynField, b, elemVal);
                    }
                }
            }

            if (hasResize) {
                reinterpret_cast<ResizeFn>(w100e_at<uintptr_t>(dynVtbl, 24))(dynField, newCount);
            }
            if (dynBits != nullptr) {
                sub_14020B190(dynBits, aAvTsfixedarray_4, static_cast<std::int32_t>(4294967294LL), 0);
            }
        }
        logCur += 6;
        dynBit = w100e_rol32(dynBit, 1);
    }

    return 1;
}
