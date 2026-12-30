#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <tmmintrin.h>

namespace wow {

namespace {

constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSsoDefaultCap = 0x800000000000000FULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kPemBufTag = ".E";
constexpr const char* kTexOpAreaTag = ".?AUTexOpArea@texture_composition@@";

struct CertSmallStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(CertSmallStr) == 40, "CertSmallStr size mismatch");

struct CertVec24 {
    void* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(CertVec24) == 24, "CertVec24 size mismatch");

struct CertSubject296 {
    CertSmallStr fields[5];
    CertVec24 lists[4];
};
static_assert(sizeof(CertSubject296) == 296, "CertSubject296 size mismatch");
static_assert(offsetof(CertSubject296, lists) == 200, "CertSubject296::lists offset mismatch");

struct CertEntry672 {
    CertSubject296 subject;
    CertSubject296 issuer;
    CertSmallStr serial;
    double notBefore;
    double notAfter;
    CertVec24 pemData;
};
static_assert(sizeof(CertEntry672) == 672, "CertEntry672 size mismatch");
static_assert(offsetof(CertEntry672, issuer) == 296, "CertEntry672::issuer offset mismatch");
static_assert(offsetof(CertEntry672, serial) == 592, "CertEntry672::serial offset mismatch");
static_assert(offsetof(CertEntry672, notBefore) == 632, "CertEntry672::notBefore offset mismatch");
static_assert(offsetof(CertEntry672, notAfter) == 640, "CertEntry672::notAfter offset mismatch");
static_assert(offsetof(CertEntry672, pemData) == 648, "CertEntry672::pemData offset mismatch");

struct RjRawVal {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(RjRawVal) == 16, "RjRawVal size mismatch");

struct SortStrEntry48 {
    CertSmallStr key;
    i32 value;
    u32 pad2C;
};
static_assert(sizeof(SortStrEntry48) == 48, "SortStrEntry48 size mismatch");
static_assert(offsetof(SortStrEntry48, value) == 40, "SortStrEntry48::value offset mismatch");

struct TexArea32 {
    i32 width;
    i32 height;
    i32 coords[6];
};
static_assert(sizeof(TexArea32) == 32, "TexArea32 size mismatch");

struct TexOpDesc {
    u8 startMip;
    u8 endMip;
    u8 targetArea;
    u8 pad03[5];
    const TexArea32* areas;
    u64 areaCount;
};
static_assert(offsetof(TexOpDesc, areas) == 8, "TexOpDesc::areas offset mismatch");
static_assert(offsetof(TexOpDesc, areaCount) == 16, "TexOpDesc::areaCount offset mismatch");

struct TexMipDesc {
    u8 startMip;
    u8 endMip;
    u8 targetArea;
    u8 pad03[5];
    TexArea32* areas;
    u64 areaCount;
    u64 areaCap;
    TexArea32 inlineAreas[8];
};
static_assert(offsetof(TexMipDesc, areas) == 8, "TexMipDesc::areas offset mismatch");
static_assert(offsetof(TexMipDesc, inlineAreas) == 32, "TexMipDesc::inlineAreas offset mismatch");

struct TexStepInfo {
    i32 baseOff;
    i32 rowStride;
    i32 lineAdvance;
    i32 pad0C;
};
static_assert(sizeof(TexStepInfo) == 16, "TexStepInfo size mismatch");

} // namespace

extern "C" {
extern RjRawVal g_w55a_rjNullVal;                                                   // 0x14329DD78
extern const u8 g_w55a_xmm_5A0[];                                                   // 0x1426ED1A0
extern const u8 g_w55a_xmm_5B0[];                                                   // 0x1426ED1B0
extern const u8 g_w55a_xmm_5C0[];                                                   // 0x1426ED1C0
extern const u8 g_w55a_xmm_5D0[];                                                   // 0x1426ED1D0
extern const u8 g_w55a_xmm_5E0[];                                                   // 0x1426ED1E0
extern const u8 g_w55a_xmm_6B0[];                                                   // 0x1426ED2B0
extern const u8 g_w55a_xmm_6C0[];                                                   // 0x1426ED2C0
extern const u8 g_w55a_xmm_6D0[];                                                   // 0x1426ED2D0
extern const u8 g_w55a_xmm_6E0[];                                                   // 0x1426ED2E0
extern const u8 g_w55a_xmm_6F0[];                                                   // 0x1426ED2F0
extern const u8 g_w55a_xmm_700[];                                                   // 0x1426ED300
extern const u8 g_w55a_xmm_710[];                                                   // 0x1426ED310
extern const u8 g_w55a_xmm_720[];                                                   // 0x1426ED320

void* w55a_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w55a_FreeTagged(void* ptr, const char* tag, u32 line);                         // 0x14020BD90
void w55a_StrReserve(CertSmallStr* s, u64 newLen);                                  // 0x1401FF710
void w55a_StrCtorPtrLen(CertSmallStr* s, const char* ptr, u64 len);                 // 0x140200E10
void w55a_StrMoveAssign(CertSmallStr* dst, CertSmallStr* src);                      // 0x140213C90
void w55a_StrMoveCtor(CertSmallStr* dst, CertSmallStr* src);                        // 0x14027DD60
void w55a_StrAssignMoveRaw(CertSmallStr* dst, CertSmallStr* src);                   // 0x14023BD50
void w55a_VecClearFree(CertVec24* v);                                               // 0x140213C10
void w55a_VecMoveAssign(CertVec24* dst, CertVec24* src);                            // 0x140F8A7B0

void w55a_CertSubjectInit(CertSubject296* subj);                                    // 0x141FA6D00
void w55a_CertSubjectDtor(CertSubject296* subj);                                    // 0x141F8D3F0
u64 w55a_RjFindMember(const void* obj, const RjRawVal* key);                        // 0x1402880F0
CertSubject296* w55a_ParseCertSubject(CertSubject296* outSubj, const void* val);    // 0x141FB71F0
void w55a_Base64Decode(CertVec24* outBuf, const char* begin, const char* end, void* flag, i32 mode); // 0x141FA5FC0
void w55a_PemVecAssign(CertVec24* dst, const CertVec24* src);                       // 0x141F49700
void w55a_CertVecGrow(CertVec24* vec, u64 newCap);                                  // 0x141FC1A40
void w55a_CertEntryCopyCtor(CertEntry672* dst, const CertEntry672* src);            // 0x141FA6AD0

SortStrEntry48* w55a_Med3Str48(SortStrEntry48* a, SortStrEntry48* b, SortStrEntry48* c, u8 mode); // 0x142489A90
void w55a_HeapSortStr48(SortStrEntry48* first, SortStrEntry48* last, u8 mode);      // 0x142489D90

u32 w55a_BlpGetBytesPerPixel(void* tex);                                            // 0x1406C3AA0
void w55a_BlpComputeStep(void* tex, TexStepInfo* outStep, const TexMipDesc* desc, i32 slot, u8 mip); // 0x1406C3650
u8* w55a_BlpGetTexData(void* tex, u8 mip);                                          // 0x1406C3A60
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

void StrFree(CertSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        w55a_FreeTagged(s->data, kSmallStrTag, kAllocLineFree);
    }
}

const RjRawVal* RjLookupField(const u8* objPtr, const char* key, u32 keyLen) {
    const u32 count = *reinterpret_cast<const u32*>(objPtr);
    const u64 memBase = *reinterpret_cast<const u64*>(objPtr + 8) & 0xFFFFFFFFFFFFULL;
    RjRawVal keyVal{};
    keyVal.lo = keyLen | (0x0405ULL << 48);
    keyVal.hi = reinterpret_cast<u64>(key) & 0xFFFFFFFFFFFFULL;
    const u64 found = w55a_RjFindMember(objPtr, &keyVal);
    if (found == memBase + 32ULL * count) {
        g_w55a_rjNullVal = RjRawVal{0, 0};
        return &g_w55a_rjNullVal;
    }
    return reinterpret_cast<const RjRawVal*>(found + 16);
}

const char* RjAsCString(const RjRawVal* val) {
    const u16 flags = static_cast<u16>(val->hi >> 48);
    if ((flags & 0x1000u) != 0) {
        return reinterpret_cast<const char*>(val);
    }
    return reinterpret_cast<const char*>(val->hi & 0xFFFFFFFFFFFFULL);
}

double RjAsDouble(const RjRawVal* val) {
    const u16 flags = static_cast<u16>(val->hi >> 48);
    if ((flags & 0x200u) != 0) {
        double d = 0.0;
        std::memcpy(&d, &val->lo, sizeof(d));
        return d;
    }
    if ((flags & 0x60u) != 0) {
        return static_cast<double>(static_cast<i32>(val->lo));
    }
    if ((flags & 0x80u) != 0) {
        return static_cast<double>(static_cast<i32>(val->lo));
    }
    double d = 0.0;
    std::memcpy(&d, &val->lo, sizeof(d));
    if (d < 0.0) {
        const u64 halfBits = (val->lo & 1ULL) | (val->lo >> 1);
        const double half = static_cast<double>(static_cast<i32>(halfBits));
        return half + half;
    }
    return static_cast<double>(static_cast<i32>(val->lo));
}

void AssignCertSubject(CertSubject296* dst, const RjRawVal* jsonVal) {
    CertSubject296 parsed{};
    w55a_ParseCertSubject(&parsed, jsonVal);
    for (i32 i = 0; i < 5; ++i) {
        w55a_StrMoveAssign(&dst->fields[i], &parsed.fields[i]);
    }
    for (i32 i = 0; i < 4; ++i) {
        if (&dst->lists[i] != &parsed.lists[i]) {
            w55a_VecClearFree(&dst->lists[i]);
            w55a_VecMoveAssign(&dst->lists[i], &parsed.lists[i]);
        }
    }
    for (i32 i = 3; i >= 0; --i) {
        w55a_VecClearFree(&parsed.lists[i]);
    }
    for (i32 i = 4; i >= 0; --i) {
        StrFree(&parsed.fields[i]);
    }
}

bool StrLess(const CertSmallStr& a, const CertSmallStr& b) {
    const size_t minLen = static_cast<size_t>(a.len < b.len ? a.len : b.len);
    if (minLen != 0) {
        const i32 cmp = std::memcmp(a.data, b.data, minLen);
        if (cmp != 0) {
            return cmp < 0;
        }
    }
    return static_cast<i32>(a.len) - static_cast<i32>(b.len) < 0;
}

void SwapEntry48(SortStrEntry48* a, SortStrEntry48* b) {
    SortStrEntry48 tmp;
    w55a_StrMoveCtor(&tmp.key, &a->key);
    tmp.value = a->value;
    w55a_StrAssignMoveRaw(&a->key, &b->key);
    a->value = b->value;
    w55a_StrAssignMoveRaw(&b->key, &tmp.key);
    b->value = tmp.value;
    StrFree(&tmp.key);
}

__m128i LoadMask(const u8* p) {
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(p));
}

} // namespace

// 0x141FB7E90 (2868B)
void* BnetParseCertBundleJson(void* rawOutVec, const void* rawJsonVal) {
    CertVec24* outVec = static_cast<CertVec24*>(rawOutVec);
    outVec->data = nullptr;
    outVec->count = 0;
    outVec->cap = 0;

    const u8* arrBase = static_cast<const u8*>(rawJsonVal);
    if (*reinterpret_cast<const u16*>(arrBase + 14) != 4) {
        return outVec;
    }
    const u32 count = *reinterpret_cast<const u32*>(arrBase);
    for (u32 i = 0; i < count; ++i) {
        CertEntry672 entry{};
        w55a_CertSubjectInit(&entry.subject);
        w55a_CertSubjectInit(&entry.issuer);
        entry.serial.data = entry.serial.inlineBuf;
        entry.serial.len = 0;
        entry.serial.cap = kSsoDefaultCap;
        entry.serial.inlineBuf[0] = '\0';

        const u64 elemBase = *reinterpret_cast<const u64*>(arrBase + 8) & 0xFFFFFFFFFFFFULL;
        const u8* obj = reinterpret_cast<const u8*>(elemBase + 16ULL * i);
        if (*reinterpret_cast<const u16*>(obj + 14) == 3) {
            AssignCertSubject(&entry.subject, RjLookupField(obj, "subject", 7));
            AssignCertSubject(&entry.issuer, RjLookupField(obj, "issuer", 6));

            const char* serialStr = RjAsCString(RjLookupField(obj, "serial_number", 13));
            const u64 serialLen = std::strlen(serialStr);
            w55a_StrReserve(&entry.serial, serialLen);
            if (serialLen != 0) {
                std::memmove(entry.serial.data, serialStr, static_cast<size_t>(serialLen));
            }
            entry.serial.data[serialLen] = '\0';
            entry.serial.len = serialLen;

            entry.notBefore = RjAsDouble(RjLookupField(obj, "not_before", 10));
            entry.notAfter = RjAsDouble(RjLookupField(obj, "not_after", 9));

            const char* pemStr = RjAsCString(RjLookupField(obj, "pem_encoded_data", 16));
            CertSmallStr pemCopy{};
            w55a_StrCtorPtrLen(&pemCopy, pemStr, std::strlen(pemStr));
            CertVec24 decoded{};
            u8 flag = 0;
            w55a_Base64Decode(&decoded, pemCopy.data, pemCopy.data + pemCopy.len, &flag, 0);
            StrFree(&pemCopy);
            if (static_cast<std::int64_t>(entry.pemData.cap) >= 0) {
                w55a_FreeTagged(entry.pemData.data, kPemBufTag, kAllocLineFree);
                entry.pemData.data = nullptr;
            }
            w55a_PemVecAssign(&entry.pemData, &decoded);
            if (static_cast<std::int64_t>(decoded.cap) >= 0) {
                w55a_FreeTagged(decoded.data, kPemBufTag, kAllocLineFree);
            }
        }

        const u64 curCap = outVec->cap & kSsoCapMask;
        if (outVec->count == curCap) {
            w55a_CertVecGrow(outVec, curCap + 1);
        }
        CertEntry672* dst = static_cast<CertEntry672*>(outVec->data) + outVec->count;
        w55a_CertEntryCopyCtor(dst, &entry);
        ++outVec->count;

        if (static_cast<std::int64_t>(entry.pemData.cap) >= 0) {
            w55a_FreeTagged(entry.pemData.data, kPemBufTag, kAllocLineFree);
        }
        StrFree(&entry.serial);
        w55a_CertSubjectDtor(&entry.issuer);
        w55a_CertSubjectDtor(&entry.subject);
    }
    return outVec;
}

// 0x142489370 (1818B)
void SortKeyValStr48(void* rawBegin, void* rawEnd, std::int64_t depthLimit, u8 mode) {
    SortStrEntry48* first = static_cast<SortStrEntry48*>(rawBegin);
    SortStrEntry48* last = static_cast<SortStrEntry48*>(rawEnd);

    while (reinterpret_cast<u8*>(last) - reinterpret_cast<u8*>(first) >= 1584) {
        if (depthLimit <= 0) {
            w55a_HeapSortStr48(first, last, mode);
            return;
        }
        SortStrEntry48* back = last - 1;
        SortStrEntry48* mid = first + ((last - first) / 2);
        const std::ptrdiff_t step = (back - first) / 8;
        SortStrEntry48* m1 = w55a_Med3Str48(first, first + step, first + 2 * step, mode);
        SortStrEntry48* m2 = w55a_Med3Str48(mid - step, mid, mid + step, mode);
        SortStrEntry48* m3 = w55a_Med3Str48(back - 2 * step, back - step, back, mode);
        SortStrEntry48* pivot = w55a_Med3Str48(m1, m2, m3, mode);
        SwapEntry48(pivot, back);

        SortStrEntry48* eqLo = first;
        SortStrEntry48* eqHi = back;
        SortStrEntry48* lo = first;
        SortStrEntry48* hi = back;
        for (;;) {
            while (StrLess(lo->key, back->key)) {
                ++lo;
            }
            do {
                --hi;
            } while (StrLess(back->key, hi->key) && hi != first);
            if (lo >= hi) {
                break;
            }
            SwapEntry48(lo, hi);
            if (!StrLess(lo->key, back->key) && !StrLess(back->key, lo->key)) {
                SwapEntry48(eqLo++, lo);
            }
            if (!StrLess(back->key, hi->key) && !StrLess(hi->key, back->key)) {
                SwapEntry48(hi, --eqHi);
            }
            ++lo;
        }
        SwapEntry48(lo, back);

        SortStrEntry48* pLo = lo - 1;
        SortStrEntry48* pHi = lo + 1;
        for (SortStrEntry48* it = first; it + 1 < eqLo; ++it, --pLo) {
            SwapEntry48(it, pLo);
        }
        for (SortStrEntry48* it = last - 2; it > eqHi; --it, ++pHi) {
            SwapEntry48(pHi, it);
        }

        depthLimit >>= 1;
        SortKeyValStr48(first, pLo + 1, depthLimit, mode);
        first = pHi;
    }

    for (SortStrEntry48* it = first + 1; it < last; ++it) {
        SortStrEntry48 val;
        w55a_StrMoveCtor(&val.key, &it->key);
        val.value = it->value;
        SortStrEntry48* hole = it;
        while (hole != first && StrLess(val.key, (hole - 1)->key)) {
            w55a_StrAssignMoveRaw(&hole->key, &(hole - 1)->key);
            hole->value = (hole - 1)->value;
            --hole;
        }
        w55a_StrAssignMoveRaw(&hole->key, &val.key);
        hole->value = val.value;
        StrFree(&val.key);
    }
}

// 0x1406300F0 (1706B)
void BlpCompOverThenOverlayMipChain(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    const TexOpDesc* srcDesc = reinterpret_cast<const TexOpDesc*>(rawDesc);
    const i32 mipSpan = static_cast<i32>(srcDesc->endMip) - static_cast<i32>(srcDesc->startMip);
    const u32 rowStride = 4u * w55a_BlpGetBytesPerPixel(texA);

    const __m128i m5A0 = LoadMask(g_w55a_xmm_5A0);
    const __m128i m5B0 = LoadMask(g_w55a_xmm_5B0);
    const __m128i m5C0 = LoadMask(g_w55a_xmm_5C0);
    const __m128i m5D0 = LoadMask(g_w55a_xmm_5D0);
    const __m128i m5E0 = LoadMask(g_w55a_xmm_5E0);
    const __m128i m6B0 = LoadMask(g_w55a_xmm_6B0);
    const __m128i m6C0 = LoadMask(g_w55a_xmm_6C0);
    const __m128i m6D0 = LoadMask(g_w55a_xmm_6D0);
    const __m128i m6E0 = LoadMask(g_w55a_xmm_6E0);
    const __m128i m6F0 = LoadMask(g_w55a_xmm_6F0);
    const __m128i m700 = LoadMask(g_w55a_xmm_700);
    const __m128i m710 = LoadMask(g_w55a_xmm_710);
    const __m128i m720 = LoadMask(g_w55a_xmm_720);

    for (i32 step = 0; step <= mipSpan; ++step) {
        TexMipDesc desc{};
        desc.startMip = srcDesc->startMip;
        desc.endMip = srcDesc->endMip;
        desc.targetArea = srcDesc->targetArea;
        desc.areas = desc.inlineAreas;
        desc.areaCap = 0x8000000000000008ULL;

        const u64 nAreas = srcDesc->areaCount;
        if (nAreas != 0) {
            if (nAreas > 8) {
                desc.areas = static_cast<TexArea32*>(
                    w55a_SMemAlloc(sizeof(TexArea32) * static_cast<u32>(nAreas),
                                   11, kTexOpAreaTag, Fnv1aHash(kTexOpAreaTag), -6, 0));
                desc.areaCap = nAreas & kSsoCapMask;
            }
            for (u64 i = 0; i < nAreas; ++i) {
                desc.areas[i] = srcDesc->areas[i];
            }
            desc.areaCount = nAreas;
        }

        const u8 mip = static_cast<u8>(srcDesc->startMip + step);
        for (u64 i = 0; i < desc.areaCount; ++i) {
            TexArea32& a = desc.areas[i];
            a.width = (a.width >> mip) > 1 ? (a.width >> mip) : 1;
            a.height = (a.height >> mip) > 1 ? (a.height >> mip) : 1;
            for (i32 c = 0; c < 6; ++c) {
                a.coords[c] >>= mip;
            }
        }

        TexStepInfo sA{}, sB{}, sOut{};
        w55a_BlpComputeStep(texA, &sA, &desc, 0, mip);
        w55a_BlpComputeStep(texB, &sB, &desc, 1, mip);
        w55a_BlpComputeStep(texOut, &sOut, &desc, 2, mip);

        u8* pA = w55a_BlpGetTexData(texA, mip) + sA.baseOff;
        u8* pB = w55a_BlpGetTexData(texB, mip) + sB.baseOff;
        u8* pOut = w55a_BlpGetTexData(texOut, mip) + sOut.baseOff;

        const TexArea32& area = desc.areas[desc.targetArea];
        const u32 quadCols = static_cast<u32>(area.width) >> 2;
        for (u32 y = 0; y < static_cast<u32>(area.height); ++y) {
            u8* rowA = pA + sA.rowStride;
            u8* rowB = pB + sB.rowStride;
            u8* rowOut = pOut + sOut.rowStride;
            for (u32 x = 0; x < quadCols; ++x) {
                u8 blended[16]{};
                for (u32 p = 0; p < 4; ++p) {
                    const u32 off = p * 4;
                    const u32 aA = rowA[off + 3];
                    const u32 aB = rowB[off + 3];
                    const u32 invB = (~aB) & 0xFFu;
                    const u32 term = (aA * invB + 127u) >> 8;
                    const u8 outA = static_cast<u8>(aB + term);
                    blended[off + 3] = outA;
                    if (outA == 0) {
                        blended[off] = 0;
                        blended[off + 1] = 0;
                        blended[off + 2] = 0;
                    } else {
                        const u32 invA = 0x10000u / outA;
                        const u32 mul = 255u - aB;
                        blended[off] = static_cast<u8>(
                            (invA * (((aB * rowB[off]) << 8) + aA * mul * rowA[off])) >> 24);
                        blended[off + 1] = static_cast<u8>(
                            (invA * (((aB * rowB[off + 1]) << 8) + aA * mul * rowA[off + 1])) >> 24);
                        blended[off + 2] = static_cast<u8>(
                            (invA * (((aB * rowB[off + 2]) << 8) + aA * mul * rowA[off + 2])) >> 24);
                    }
                }
                const __m128i src = _mm_loadu_si128(reinterpret_cast<const __m128i*>(blended));
                const __m128i dst = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rowOut));
                const __m128i sLo = _mm_shuffle_epi8(src, m6E0);
                const __m128i sHi = _mm_shuffle_epi8(src, m6D0);
                const __m128i sALo = _mm_shuffle_epi8(src, m5C0);
                const __m128i sAHi = _mm_shuffle_epi8(src, m5B0);
                const __m128i dLo = _mm_shuffle_epi8(dst, m6C0);
                const __m128i dHi = _mm_shuffle_epi8(dst, m6B0);
                const __m128i cmpLo = _mm_cmpgt_epi16(m6F0, dLo);
                const __m128i cmpHi = _mm_cmpgt_epi16(m6F0, dHi);
                const __m128i loMul = _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sLo, dLo), 1), cmpLo);
                const __m128i loScr = _mm_and_si128(
                    _mm_xor_si128(_mm_min_epi16(
                        _mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sLo, m720), _mm_xor_si128(dLo, m710)), 1),
                        m710), m710),
                    _mm_xor_si128(cmpLo, m700));
                const __m128i ovLo = _mm_or_si128(loScr, loMul);
                const __m128i hiMul = _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sHi, dHi), 1), cmpHi);
                const __m128i hiScr = _mm_and_si128(
                    _mm_xor_si128(_mm_min_epi16(
                        _mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sHi, m720), _mm_xor_si128(dHi, m710)), 1),
                        m710), m710),
                    _mm_xor_si128(cmpHi, m700));
                const __m128i ovHi = _mm_or_si128(hiScr, hiMul);
                const __m128i resLo = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(sALo, m5D0), dLo), m5E0), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(sALo, ovLo), m5E0), 8));
                const __m128i resHi = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovHi, sAHi), m5E0), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(sAHi, m5D0), dHi), m5E0), 8));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(rowOut),
                                 _mm_or_si128(_mm_packus_epi16(resHi, resLo), m5A0));
                rowA += rowStride;
                rowB += rowStride;
                rowOut += rowStride;
            }
            pA = rowA + sA.lineAdvance;
            pB = rowB + sB.lineAdvance;
            pOut = rowOut + sOut.lineAdvance;
        }

        if (static_cast<std::int64_t>(desc.areaCap) >= 0) {
            w55a_FreeTagged(desc.areas, kTexOpAreaTag, kAllocLineFree);
        }
    }
}

} // namespace wow
