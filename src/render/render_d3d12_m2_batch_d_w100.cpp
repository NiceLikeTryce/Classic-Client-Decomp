#include "wow/render.h"

#include <cctype>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

#if defined(_MSC_VER)
#include <intrin.h>
#endif

namespace {

template <typename T>
inline T& w100rd_at(uintptr_t base, intptr_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline int32_t w100rd_atomic_inc(volatile int32_t* ptr) {
#if defined(_MSC_VER)
    return _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(ptr), 1);
#else
    return __atomic_fetch_add(ptr, 1, __ATOMIC_SEQ_CST);
#endif
}

inline void w100rd_append_escaped(char*& dst, size_t& rem, const char* str, const char* fallback) {
    if (str == nullptr) {
        if (rem > 1) {
            *dst++ = ',';
            --rem;
        }
        const char* p = fallback;
        while (*p != '\0' && rem > 0) {
            *dst++ = *p++;
            --rem;
        }
        return;
    }
    if (rem > 1) {
        *dst++ = ',';
        --rem;
        if (rem > 1) {
            *dst++ = '"';
            --rem;
        }
    }
    for (const char* p = str; *p != '\0' && rem > 0; ++p) {
        if ((*p == '"' || *p == '\\') && rem > 1) {
            *dst++ = '\\';
            --rem;
        }
        *dst++ = *p;
        --rem;
    }
    if (rem > 1) {
        *dst++ = '"';
        --rem;
    }
}

} // namespace

extern "C" {

extern const char word_1426E7BA8[];
extern const int32_t dword_1426B9020[];
extern const __m128 xmmword_1425E7720;
extern uintptr_t qword_142CB24C0;

void sub_1423639C0(int64_t* obj);
void sub_140B667C0(void* dst, void* src);

uint32_t sub_14160FE10(int64_t flag);
uint32_t sub_1402AF800(uintptr_t guidPtr, char* dst, uint64_t maxLen);
uintptr_t sub_14020B810(char* dst, uint64_t cap, const char* fmt, const char* arg1, const char* arg2);
uintptr_t cfgrt_141608ab0(const char* line);

uint8_t sub_140430A70(uintptr_t heap, uintptr_t outHandle);
void sv_res_sc_140447760(uintptr_t vec, uint64_t newCap);

uint32_t db2_get_u32_1409c3040(uintptr_t rec);
const char* sub_14177B600(uint32_t slotType);
const char* sub_140962A00(const char* key, uint32_t maxLen, int64_t extra);
void w100rd_FireEvent(void* control, int eventId, const char* fmt, const char* arg);

void sv_oa_mc_1402ba070(uintptr_t dst, uintptr_t src);

void sub_141503170(void* fogReq);
void cfgrt_141503bf0(uintptr_t fogMgr, int64_t mode, const __m128* camMat);
void cfg11_141502bf0(void* outBlockA);
void cfg3fp_141502c40(void* outBlockB);
void sub_1415025C0(const __m128* camMat, void* outBlockC);

} // extern "C"

// 0x140ABD170 (767B) - JamAuctionEntryRangeMoveCopy
uint64_t* JamAuctionEntryRangeMoveCopy(uint8_t* first, uint8_t* last, uint64_t* dst) {
    uint8_t* src = first;
    while (src != last) {
        if (dst != nullptr) {
            uint8_t* dstBytes = reinterpret_cast<uint8_t*>(dst);
            std::memcpy(dstBytes, src, 109);
            *reinterpret_cast<uint64_t*>(dstBytes + 112) = 0;
            *reinterpret_cast<uint32_t*>(dstBytes + 120) = 0;
            dstBytes[124] = 0;

            if (src + 112 != dstBytes + 112) {
                sub_1423639C0(reinterpret_cast<int64_t*>(dstBytes + 112));
                *reinterpret_cast<uint64_t*>(dstBytes + 112) = *reinterpret_cast<const uint64_t*>(src + 112);
                *reinterpret_cast<uint32_t*>(dstBytes + 120) = *reinterpret_cast<const uint32_t*>(src + 120);
                dstBytes[124] = src[124];
                src[124] = 0;
            }

            std::memset(dstBytes + 128, 0, 24);
            sub_140B667C0(dstBytes + 128, src + 128);
        }
        src += 152;
        dst += 19;
    }
    return dst;
}

// 0x141283510 (766B) - CombatLogWriteEmoteEventLine
uintptr_t CombatLogWriteEmoteEventLine(uintptr_t srcGuid, const char* srcName, uintptr_t dstGuid, const char* dstName, const char* emoteFmt) {
    const uint32_t enabled = sub_14160FE10(1);
    if (enabled == 0) {
        return 0;
    }

    char line[4096]{};
    std::memcpy(line, "EMOTE,", 6);
    char* cur = line + 6;
    size_t rem = sizeof(line) - 6;

    const uint32_t n1 = sub_1402AF800(srcGuid, cur, rem);
    cur += n1;
    rem -= n1;

    w100rd_append_escaped(cur, rem, srcName, word_1426E7BA8);
    if (rem > 1) {
        *cur++ = ',';
        --rem;
    }
    if (rem > 0) {
        const uint32_t n2 = sub_1402AF800(dstGuid, cur, rem);
        cur += n2;
        rem -= n2;
    }

    w100rd_append_escaped(cur, rem, dstName, word_1426E7BA8);
    if (rem > 1) {
        *cur++ = ',';
        --rem;
    }
    if (rem > 0) {
        *cur = '\0';
    }

    sub_14020B810(line, sizeof(line), emoteFmt, srcName, srcName);
    return cfgrt_141608ab0(line);
}

// 0x140437880 (766B) - D3d12CreateDepthStencilViewForTexture
char D3d12CreateDepthStencilViewForTexture(uintptr_t deviceCtx, uintptr_t texDesc, const uint8_t* viewDesc, uintptr_t d3dResource, uintptr_t outView) {
    if (d3dResource == 0) {
        w100rd_at<uint64_t>(outView, 80) = 0;
    } else {
        struct DsvDesc {
            int32_t format;
            int32_t viewDimension;
            int32_t flags;
            int32_t mipSlice;
            int32_t firstArraySlice;
            int32_t arraySize;
        } dsv{};

        dsv.format = dword_1426B9020[w100rd_at<uint8_t>(texDesc, 8)];
        dsv.flags = *reinterpret_cast<const uint16_t*>(viewDesc + 6) & 1;

        const uint8_t texType = w100rd_at<uint8_t>(texDesc, 7);
        if (texType == 1) {
            dsv.viewDimension = 4;
            dsv.mipSlice = viewDesc[0];
            dsv.firstArraySlice = 0;
            dsv.arraySize = 6;
        } else if (texType == 4) {
            dsv.viewDimension = 1;
            dsv.mipSlice = viewDesc[0];
        } else if (texType == 5) {
            const uint16_t firstSlice = *reinterpret_cast<const uint16_t*>(viewDesc + 2);
            const uint16_t sliceCountRaw = *reinterpret_cast<const uint16_t*>(viewDesc + 4);
            dsv.viewDimension = 4;
            dsv.mipSlice = viewDesc[0];
            dsv.firstArraySlice = firstSlice;
            dsv.arraySize = (sliceCountRaw == 0xFFFFu)
                ? static_cast<int32_t>(w100rd_at<uint16_t>(texDesc, 4) - firstSlice)
                : static_cast<int32_t>(sliceCountRaw);
        } else if (texType != 3) {
            if ((w100rd_at<uint32_t>(texDesc, 20) & 0xE00000u) != 0) {
                dsv.viewDimension = 5;
            } else {
                dsv.viewDimension = 3;
                dsv.mipSlice = viewDesc[0];
            }
        }

        if (sub_140430A70(deviceCtx + 3088, outView + 80) == 0) {
            return 0;
        }
        const uintptr_t d3dDev = w100rd_at<uintptr_t>(deviceCtx, 1216);
        using CreateDsvFn = void (*)(uintptr_t, uintptr_t, const DsvDesc*, uint64_t);
        reinterpret_cast<CreateDsvFn>(w100rd_at<uintptr_t>(w100rd_at<uintptr_t>(d3dDev, 0), 168))(
            d3dDev, d3dResource, &dsv, w100rd_at<uint64_t>(outView, 80));
    }

    w100rd_at<uint64_t>(outView, 40) = 0;
    w100rd_at<uintptr_t>(outView, 0) = texDesc;
    w100rd_at<uint32_t>(outView, 24) = ((viewDesc[6] & 1u) != 0) ? 224u : 16u;
    w100rd_at<uint32_t>(outView, 64) = viewDesc[0];
    w100rd_at<uint32_t>(outView, 68) = static_cast<uint32_t>(viewDesc[0]) + 1u;

    if (w100rd_at<uint8_t>(texDesc, 7) == 5) {
        const uint32_t firstSlice = *reinterpret_cast<const uint16_t*>(viewDesc + 2);
        const uint16_t sliceCountRaw = *reinterpret_cast<const uint16_t*>(viewDesc + 4);
        w100rd_at<uint32_t>(outView, 72) = firstSlice;
        w100rd_at<uint32_t>(outView, 76) = (sliceCountRaw == 0xFFFFu)
            ? static_cast<uint32_t>(w100rd_at<uint16_t>(texDesc, 4))
            : (firstSlice + sliceCountRaw);
    } else {
        w100rd_at<uint32_t>(outView, 72) = 0;
        w100rd_at<uint32_t>(outView, 76) = 1;
    }

    w100rd_at<int32_t>(outView, 8) = w100rd_atomic_inc(&w100rd_at<volatile int32_t>(deviceCtx, 1088));
    w100rd_at<uint8_t>(outView, 16) = viewDesc[0];

    if ((w100rd_at<uint8_t>(texDesc, 16) & 0x40u) == 0) {
        const uint64_t texFlags = w100rd_at<uint64_t>(texDesc, 20);
        auto pushSubRes = [outView](uintptr_t subResPtr) {
            uint64_t len = w100rd_at<uint64_t>(outView, 40);
            const uint64_t cap = w100rd_at<uint64_t>(outView, 48) & 0x7FFFFFFFFFFFFFFFuLL;
            if (len == cap) {
                sv_res_sc_140447760(outView + 32, cap + 1);
                len = w100rd_at<uint64_t>(outView, 40);
            }
            w100rd_at<uintptr_t>(w100rd_at<uintptr_t>(outView, 32), 8 * static_cast<intptr_t>(len)) = subResPtr;
            w100rd_at<uint64_t>(outView, 40) = len + 1;
        };

        if ((texFlags & 0x108000000uLL) != 0) {
            const uint32_t mipStart = w100rd_at<uint32_t>(outView, 64);
            const uint32_t mipEnd = w100rd_at<uint32_t>(outView, 68);
            const uint32_t sliceStart = w100rd_at<uint32_t>(outView, 72);
            const uint32_t sliceEnd = w100rd_at<uint32_t>(outView, 76);
            sv_res_sc_140447760(outView + 32, (mipEnd - mipStart) * (sliceEnd - sliceStart));
            const uint32_t mipCount = w100rd_at<uint8_t>(texDesc, 6);
            const uintptr_t subResBase = w100rd_at<uintptr_t>(texDesc, 32);
            for (uint32_t s = sliceStart; s < sliceEnd; ++s) {
                for (uint32_t m = mipStart; m < mipEnd; ++m) {
                    pushSubRes(subResBase + 24uLL * (m + s * mipCount));
                }
            }
        } else {
            pushSubRes(w100rd_at<uintptr_t>(texDesc, 32));
        }
    }
    return 1;
}

// 0x141A13CA0 (764B) - UiFormatRelicTooltipType
void UiFormatRelicTooltipType(void* control, int eventId, uintptr_t db2Rec) {
    const uint32_t slotTypeId = db2_get_u32_1409c3040(db2Rec);
    const char* rawName = sub_14177B600(slotTypeId);

    char upperBuf[32]{};
    size_t n = 0;
    while (n < 31 && rawName[n] != '\0') {
        upperBuf[n] = static_cast<char>(std::toupper(static_cast<unsigned char>(rawName[n])));
        ++n;
    }
    upperBuf[n] = '\0';

    char keyBuf[64]{};
    static const char kPrefix[] = "RELIC_SLOT_TYPE_";
    std::memcpy(keyBuf, kPrefix, sizeof(kPrefix) - 1);
    size_t pos = sizeof(kPrefix) - 1;
    for (size_t i = 0; upperBuf[i] != '\0' && pos + 1 < 50; ++i) {
        keyBuf[pos++] = upperBuf[i];
    }
    keyBuf[pos] = '\0';

    const char* slotLabel = sub_140962A00(keyBuf, 0xFFFFFFFFu, 0);
    const char* tooltipFmt = sub_140962A00("RELIC_TOOLTIP_TYPE", 0xFFFFFFFFu, 0);
    w100rd_FireEvent(control, eventId, tooltipFmt, slotLabel);
}

// 0x1402BAE70 (764B) - JamCharacterInfoCopy1104Bytes
uintptr_t JamCharacterInfoCopy1104Bytes(uintptr_t dst, uintptr_t src) {
    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 74);
    w100rd_at<uint32_t>(dst, 76) = w100rd_at<uint32_t>(src, 76);
    w100rd_at<uint32_t>(dst, 80) = w100rd_at<uint32_t>(src, 80);
    std::memcpy(reinterpret_cast<void*>(dst + 88), reinterpret_cast<const void*>(src + 88), 551);
    sv_oa_mc_1402ba070(dst + 640, src + 640);
    std::memcpy(reinterpret_cast<void*>(dst + 944), reinterpret_cast<const void*>(src + 944), 160);
    return dst;
}

// 0x141AD7C90 (763B) - VolumetricFogUploadCameraConstants
int64_t VolumetricFogUploadCameraConstants(uintptr_t worldCtx, uintptr_t viewCtx, const __m128* camMat, const __m128* projMat) {
    struct FogUpdateReq {
        uintptr_t fogMgr;
        int32_t mode;
        uint32_t pad;
        uintptr_t view;
        __m128 camRows[4];
        __m128 projRows[4];
    } req{};

    const uintptr_t fogMgr = worldCtx + 8928;
    req.fogMgr = fogMgr;
    req.mode = 2;
    req.view = viewCtx;
    req.camRows[0] = camMat[0];
    req.camRows[1] = camMat[1];
    req.camRows[2] = camMat[2];
    req.camRows[3] = xmmword_1425E7720;
    req.projRows[0] = projMat[0];
    req.projRows[1] = projMat[1];
    req.projRows[2] = projMat[2];
    req.projRows[3] = projMat[3];

    sub_141503170(&req);
    cfgrt_141503bf0(fogMgr, 2, camMat);

    __m128 blockA[6]{};
    __m128 blockB[2]{};
    __m128 blockC[3]{};
    cfg11_141502bf0(blockA);
    cfg3fp_141502c40(blockB);
    sub_1415025C0(camMat, blockC);

    const uintptr_t dev = qword_142CB24C0;
    const uintptr_t vtbl = w100rd_at<uintptr_t>(dev, 0);
    using MapCbFn = __m128* (*)(uintptr_t, uint8_t, int64_t, int64_t);
    using UnmapCbFn = int64_t (*)(uintptr_t, uint8_t, int64_t);

    __m128* cbOut = reinterpret_cast<MapCbFn>(w100rd_at<uintptr_t>(vtbl, 344))(dev, 2, 9, 176);
    std::memcpy(cbOut + 0, blockA, sizeof(blockA));
    std::memcpy(cbOut + 6, blockB, sizeof(blockB));
    std::memcpy(cbOut + 8, blockC, sizeof(blockC));
    return reinterpret_cast<UnmapCbFn>(w100rd_at<uintptr_t>(vtbl, 352))(dev, 2, 9);
}

// 0x141140940 (760B) - M2InstanceComputeBoneWorldTransform
const float* M2InstanceComputeBoneWorldTransform(const __m128* inst, const float* localOffset, uint32_t boneIdx, __m128* outMat) {
    auto mulRow = [](const __m128& r, const __m128& m0, const __m128& m1, const __m128& m2, const __m128& m3) -> __m128 {
        return _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), m0),
                _mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), m1)),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), m2),
                _mm_mul_ps(_mm_shuffle_ps(r, r, 0xFF), m3)));
    };

    const uintptr_t boneTable = w100rd_at<uintptr_t>(static_cast<uintptr_t>(inst[96].m128_u64[0]), 80);
    const float* boneMat = reinterpret_cast<const float*>(boneTable + (static_cast<uintptr_t>(boneIdx) << 6));

    if (inst[1].m128_u64[0] == 0 || (inst[0].m128_i32[2] & 0x4000) != 0) {
        const __m128 m0 = inst[16];
        const __m128 m1 = inst[17];
        const __m128 m2 = inst[18];
        const __m128 m3 = inst[19];

        outMat[0] = mulRow(_mm_loadu_ps(boneMat + 0), m0, m1, m2, m3);
        outMat[1] = mulRow(_mm_loadu_ps(boneMat + 4), m0, m1, m2, m3);
        outMat[2] = mulRow(_mm_loadu_ps(boneMat + 8), m0, m1, m2, m3);
        outMat[3] = mulRow(_mm_loadu_ps(boneMat + 12), m0, m1, m2, m3);

        const float lenSq = outMat[0].m128_f32[0] * outMat[0].m128_f32[0]
            + outMat[0].m128_f32[1] * outMat[0].m128_f32[1]
            + outMat[0].m128_f32[2] * outMat[0].m128_f32[2]
            + outMat[0].m128_f32[3] * outMat[0].m128_f32[3];
        if (std::fabs(lenSq) < 0.00000023841858f) {
            outMat[0] = m0;
            outMat[1] = m1;
            outMat[2] = m2;
        }

        const __m128 delta = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(localOffset[0]), outMat[0]), _mm_mul_ps(_mm_set1_ps(localOffset[1]), outMat[1])),
            _mm_mul_ps(_mm_set1_ps(localOffset[2]), outMat[2]));
        outMat[3].m128_f32[0] += delta.m128_f32[0];
        outMat[3].m128_f32[1] += delta.m128_f32[1];
        outMat[3].m128_f32[2] += delta.m128_f32[2];
        return boneMat;
    }

    const __m128 b0 = mulRow(_mm_loadu_ps(boneMat + 0), inst[8], inst[9], inst[10], inst[11]);
    const __m128 b1 = mulRow(_mm_loadu_ps(boneMat + 4), inst[8], inst[9], inst[10], inst[11]);
    const __m128 b2 = mulRow(_mm_loadu_ps(boneMat + 8), inst[8], inst[9], inst[10], inst[11]);
    __m128 b3 = mulRow(_mm_loadu_ps(boneMat + 12), inst[8], inst[9], inst[10], inst[11]);

    const __m128 delta = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(localOffset[0]), b0), _mm_mul_ps(_mm_set1_ps(localOffset[1]), b1)),
        _mm_mul_ps(_mm_set1_ps(localOffset[2]), b2));
    b3.m128_f32[0] += delta.m128_f32[0];
    b3.m128_f32[1] += delta.m128_f32[1];
    b3.m128_f32[2] += delta.m128_f32[2];

    const float* sceneMat = reinterpret_cast<const float*>(inst[1].m128_u64[1]);
    const __m128 s0 = _mm_loadu_ps(sceneMat + 13606);
    const __m128 s1 = _mm_loadu_ps(sceneMat + 13610);
    const __m128 s2 = _mm_loadu_ps(sceneMat + 13614);
    const __m128 s3 = _mm_loadu_ps(sceneMat + 13618);

    outMat[0] = mulRow(b0, s0, s1, s2, s3);
    outMat[1] = mulRow(b1, s0, s1, s2, s3);
    outMat[2] = mulRow(b2, s0, s1, s2, s3);
    outMat[3] = mulRow(b3, s0, s1, s2, s3);
    return sceneMat;
}
