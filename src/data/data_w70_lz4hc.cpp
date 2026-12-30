// Wave 70 Tier 1 data LZ4HC compressor rebuild (tact_core).
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct Lz4HcStream70 {
    u32       hashTable[32768];   // +0x00000 (128 KiB)
    u16       chainTable[65536];  // +0x20000 (128 KiB)
    const u8* end;                // +0x40000 (offset 262144)
    const u8* base;               // +0x40008 (offset 262152)
    const u8* dictBase;           // +0x40010 (offset 262160)
    u32       inputBuffer;        // +0x40018 (offset 262168)
    u32       pad4001C;
    u32       dictLimit;          // +0x40020 (offset 262176)
    u32       lowLimit;           // +0x40024 (offset 262180)
    u32       nextToUpdate;       // +0x40028 (offset 262184)
};
static_assert(offsetof(Lz4HcStream70, chainTable) == 0x20000, "chainTable mismatch");
static_assert(offsetof(Lz4HcStream70, end) == 0x40000, "end mismatch");
static_assert(offsetof(Lz4HcStream70, base) == 0x40008, "base mismatch");
static_assert(offsetof(Lz4HcStream70, dictBase) == 0x40010, "dictBase mismatch");
static_assert(offsetof(Lz4HcStream70, dictLimit) == 0x40020, "dictLimit mismatch");
static_assert(offsetof(Lz4HcStream70, lowLimit) == 0x40024, "lowLimit mismatch");
static_assert(offsetof(Lz4HcStream70, nextToUpdate) == 0x40028, "nextToUpdate mismatch");

struct Lz4HcMatch70 {
    const u8* ref;
    const u8* start;
    i32       len;
};

static inline u32 Lz4HcRead32(const u8* p) noexcept {
    u32 v;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u64 Lz4HcRead64(const u8* p) noexcept {
    u64 v;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline void Lz4HcWrite16(u8* p, u16 v) noexcept {
    std::memcpy(p, &v, sizeof(v));
}

static inline u32 Lz4HcHashPtr(const u8* p) noexcept {
    return (Lz4HcRead32(p) * 2654435761u) >> 17;
}

static inline void Lz4HcInsert(Lz4HcStream70* hc4, const u8* ip) noexcept {
    const u32 target = static_cast<u32>(ip - hc4->base);
    u32 idx = hc4->nextToUpdate;
    while (idx < target) {
        const u32 h = Lz4HcHashPtr(hc4->base + idx);
        u32 delta = idx - hc4->hashTable[h];
        if (delta > 0xFFFFu)
            delta = 0xFFFFu;
        hc4->chainTable[idx & 0xFFFFu] = static_cast<u16>(delta);
        hc4->hashTable[h] = idx;
        ++idx;
    }
    hc4->nextToUpdate = target;
}

static inline u32 Lz4HcCount(const u8* pIn, const u8* pMatch, const u8* pInLimit) noexcept {
    const u8* pStart = pIn;
    while (pIn < pInLimit - 7) {
        const u64 diff = Lz4HcRead64(pMatch) ^ Lz4HcRead64(pIn);
        if (diff) {
            unsigned long idx = 0;
            _BitScanForward64(&idx, diff);
            return static_cast<u32>((pIn - pStart) + (idx >> 3));
        }
        pIn += 8;
        pMatch += 8;
    }
    if (pIn < pInLimit - 3 && Lz4HcRead32(pMatch) == Lz4HcRead32(pIn)) {
        pIn += 4;
        pMatch += 4;
    }
    if (pIn < pInLimit - 1) {
        u16 a, b;
        std::memcpy(&a, pMatch, 2);
        std::memcpy(&b, pIn, 2);
        if (a == b) {
            pIn += 2;
            pMatch += 2;
        }
    }
    if (pIn < pInLimit && *pMatch == *pIn)
        ++pIn;
    return static_cast<u32>(pIn - pStart);
}

static inline i32 Lz4HcInsertAndFindBestMatch(
    Lz4HcStream70* hc4,
    const u8* ip,
    const u8* iLimit,
    const u8** matchpos,
    i32 maxNbAttempts) noexcept {
    const u8* const base = hc4->base;
    const u8* const dictBase = hc4->dictBase;
    const u32 dictLimit = hc4->dictLimit;
    u32 lowLimit = hc4->lowLimit;
    const u32 ipIndex = static_cast<u32>(ip - base);
    if (lowLimit + 0x10000u <= ipIndex)
        lowLimit = ipIndex - 0xFFFFu;
    Lz4HcInsert(hc4, ip);
    u32 matchIndex = hc4->hashTable[Lz4HcHashPtr(ip)];
    const u32 pattern = Lz4HcRead32(ip);
    i32 ml = 0;
    while (matchIndex >= lowLimit && maxNbAttempts-- > 0) {
        if (matchIndex < dictLimit) {
            const u8* ref = dictBase + matchIndex;
            if (Lz4HcRead32(ref) == pattern) {
                const u8* vLimit = ip + (dictLimit - matchIndex);
                if (vLimit > iLimit)
                    vLimit = iLimit;
                u32 mlt = Lz4HcCount(ip + 4, ref + 4, vLimit) + 4;
                if (ip + mlt == vLimit && vLimit < iLimit)
                    mlt += Lz4HcCount(ip + mlt, base + dictLimit, iLimit);
                if (static_cast<i32>(mlt) > ml) {
                    ml = static_cast<i32>(mlt);
                    *matchpos = base + matchIndex;
                }
            }
        } else {
            const u8* ref = base + matchIndex;
            if (ref[ml] == ip[ml] && Lz4HcRead32(ref) == pattern) {
                const i32 mlt = static_cast<i32>(Lz4HcCount(ip + 4, ref + 4, iLimit)) + 4;
                if (mlt > ml) {
                    ml = mlt;
                    *matchpos = ref;
                }
            }
        }
        matchIndex -= hc4->chainTable[matchIndex & 0xFFFFu];
    }
    return ml;
}

static inline i32 Lz4HcInsertAndGetWiderMatch(
    Lz4HcStream70* hc4,
    const u8* ip,
    const u8* iLowLimit,
    const u8* iHighLimit,
    i32 longest,
    const u8** matchpos,
    const u8** startpos,
    i32 maxNbAttempts) noexcept {
    const u8* const base = hc4->base;
    const u8* const dictBase = hc4->dictBase;
    const u32 dictLimit = hc4->dictLimit;
    const u8* const lowPrefixPtr = base + dictLimit;
    u32 lowLimit = hc4->lowLimit;
    const u32 ipIndex = static_cast<u32>(ip - base);
    if (lowLimit + 0x10000u <= ipIndex)
        lowLimit = ipIndex - 0xFFFFu;
    Lz4HcInsert(hc4, ip);
    u32 matchIndex = hc4->hashTable[Lz4HcHashPtr(ip)];
    const i32 delta = static_cast<i32>(ip - iLowLimit);
    const u32 pattern = Lz4HcRead32(ip);
    while (matchIndex >= lowLimit && maxNbAttempts-- > 0) {
        if (matchIndex < dictLimit) {
            const u8* ref = dictBase + matchIndex;
            if (Lz4HcRead32(ref) == pattern) {
                const u8* vLimit = ip + (dictLimit - matchIndex);
                if (vLimit > iHighLimit)
                    vLimit = iHighLimit;
                i32 mlt = static_cast<i32>(Lz4HcCount(ip + 4, ref + 4, vLimit)) + 4;
                if (ip + mlt == vLimit && vLimit < iHighLimit)
                    mlt += static_cast<i32>(Lz4HcCount(ip + mlt, lowPrefixPtr, iHighLimit));
                i32 back = 0;
                while (ip + back > iLowLimit && matchIndex + back > lowLimit && ip[back - 1] == ref[back - 1])
                    --back;
                mlt -= back;
                if (mlt > longest) {
                    longest = mlt;
                    *matchpos = base + matchIndex + back;
                    *startpos = ip + back;
                }
            }
        } else {
            const u8* ref = base + matchIndex;
            if (ref[longest - delta] == iLowLimit[longest] && Lz4HcRead32(ref) == pattern) {
                i32 mlt = static_cast<i32>(Lz4HcCount(ip + 4, ref + 4, iHighLimit)) + 4;
                i32 back = 0;
                while (ip + back > iLowLimit && ref + back > lowPrefixPtr && ip[back - 1] == ref[back - 1])
                    --back;
                mlt -= back;
                if (mlt > longest) {
                    longest = mlt;
                    *matchpos = ref + back;
                    *startpos = ip + back;
                }
            }
        }
        matchIndex -= hc4->chainTable[matchIndex & 0xFFFFu];
    }
    return longest;
}

static inline bool Lz4HcEncodeSequence(
    const u8** ip,
    u8** op,
    const u8** anchor,
    i32 matchLength,
    const u8* ref,
    i32 limit,
    u8* oend) noexcept {
    u8* const token = (*op)++;
    const i32 litLen = static_cast<i32>(*ip - *anchor);
    if (limit && *op + litLen + 8 + (litLen >> 8) > oend)
        return false;
    if (litLen >= 15) {
        i32 len = litLen - 15;
        *token = 0xF0u;
        if (len > 254) {
            const u32 count = static_cast<u32>(len - 255) / 255u + 1u;
            std::memset(*op, 0xFF, count);
            *op += count;
            len -= static_cast<i32>(count * 255u);
        }
        *(*op)++ = static_cast<u8>(len);
    } else {
        *token = static_cast<u8>(litLen << 4);
    }
    if (litLen > 0) {
        std::memcpy(*op, *anchor, static_cast<std::size_t>(litLen));
        *op += litLen;
    }
    Lz4HcWrite16(*op, static_cast<u16>(*ip - ref));
    *op += 2;
    i32 mlLen = matchLength - 4;
    if (limit && *op + 6 + (mlLen >> 8) > oend)
        return false;
    if (mlLen >= 15) {
        *token += 15;
        mlLen -= 15;
        while (mlLen > 509) {
            *(*op)++ = 0xFFu;
            *(*op)++ = 0xFFu;
            mlLen -= 510;
        }
        if (mlLen > 254) {
            mlLen -= 255;
            *(*op)++ = 0xFFu;
        }
        *(*op)++ = static_cast<u8>(mlLen);
    } else {
        *token += static_cast<u8>(mlLen);
    }
    *ip += matchLength;
    *anchor = *ip;
    return true;
}

extern "C" {

// 0x14219DF00 (2712B) LZ4HC_compress_generic core sliding-window compressor
i32 __fastcall Lz4HcCompressGeneric70(
    Lz4HcStream70* hc4,
    const u8* source,
    u8* dest,
    i32 inputSize,
    i32 maxOutputSize,
    i32 compressionLevel,
    i32 limit) {
    const u8* ip = source;
    const u8* anchor = ip;
    const u8* const iend = ip + inputSize;
    const u8* const mflimit = iend - 12;
    const u8* const matchlimit = iend - 5;
    u8* op = dest;
    u8* const oend = op + maxOutputSize;

    i32 level = compressionLevel;
    if (level > 16)
        level = 16;
    if (level < 1)
        level = 9;
    const i32 maxNbAttempts = 1 << (level - 1);
    hc4->end += static_cast<std::size_t>(inputSize);

    const u8* ref = nullptr;
    const u8* start2 = nullptr;
    const u8* ref2 = nullptr;
    const u8* start3 = nullptr;
    const u8* ref3 = nullptr;

    while (ip < mflimit) {
        i32 ml = Lz4HcInsertAndFindBestMatch(hc4, ip, matchlimit, &ref, maxNbAttempts);
        if (!ml) {
            ++ip;
            continue;
        }
        const u8* start0 = ip;
        const u8* ref0 = ref;
        i32 ml0 = ml;

    search2:
        i32 ml2 = 0;
        if (ip + ml < mflimit) {
            ml2 = Lz4HcInsertAndGetWiderMatch(
                hc4, ip + ml - 2, ip + 1, matchlimit, ml, &ref2, &start2, maxNbAttempts);
        } else {
            ml2 = ml;
        }
        if (ml2 == ml) {
            if (!Lz4HcEncodeSequence(&ip, &op, &anchor, ml, ref, limit, oend))
                return 0;
            continue;
        }
        if (start0 < ip && start2 < ip + ml0) {
            ip = start0;
            ref = ref0;
            ml = ml0;
        }
        if (start2 - ip < 3) {
            ml = ml2;
            ip = start2;
            ref = ref2;
            goto search2;
        }

    search3:
        if (start2 - ip < 18) {
            i32 newMl = (ml > 18) ? 18 : ml;
            if (ip + newMl > start2 + ml2 - 4)
                newMl = static_cast<i32>(start2 - ip) + ml2 - 4;
            const i32 correction = newMl - static_cast<i32>(start2 - ip);
            if (correction > 0) {
                start2 += correction;
                ref2 += correction;
                ml2 -= correction;
            }
        }
        i32 ml3 = 0;
        if (start2 + ml2 < mflimit) {
            ml3 = Lz4HcInsertAndGetWiderMatch(
                hc4, start2 + ml2 - 3, start2, matchlimit, ml2, &ref3, &start3, maxNbAttempts);
        } else {
            ml3 = ml2;
        }
        if (ml3 == ml2) {
            if (start2 < ip + ml)
                ml = static_cast<i32>(start2 - ip);
            if (!Lz4HcEncodeSequence(&ip, &op, &anchor, ml, ref, limit, oend))
                return 0;
            ip = start2;
            if (!Lz4HcEncodeSequence(&ip, &op, &anchor, ml2, ref2, limit, oend))
                return 0;
            continue;
        }
        if (start3 < ip + ml + 3) {
            if (start3 >= ip + ml) {
                if (start2 < ip + ml) {
                    const i32 correction = static_cast<i32>(ip + ml - start2);
                    start2 += correction;
                    ref2 += correction;
                    ml2 -= correction;
                    if (ml2 < 4) {
                        start2 = start3;
                        ref2 = ref3;
                        ml2 = ml3;
                    }
                }
                if (!Lz4HcEncodeSequence(&ip, &op, &anchor, ml, ref, limit, oend))
                    return 0;
                ip = start3;
                ref = ref3;
                ml = ml3;
                start0 = start2;
                ref0 = ref2;
                ml0 = ml2;
                goto search2;
            }
            start2 = start3;
            ref2 = ref3;
            ml2 = ml3;
            goto search3;
        }
        if (start2 < ip + ml) {
            if (start2 - ip < 15) {
                if (ml > 18)
                    ml = 18;
                if (ip + ml > start2 + ml2 - 4)
                    ml = static_cast<i32>(start2 - ip) + ml2 - 4;
                const i32 correction = ml - static_cast<i32>(start2 - ip);
                if (correction > 0) {
                    start2 += correction;
                    ref2 += correction;
                    ml2 -= correction;
                }
            } else {
                ml = static_cast<i32>(start2 - ip);
            }
        }
        if (!Lz4HcEncodeSequence(&ip, &op, &anchor, ml, ref, limit, oend))
            return 0;
        ip = start2;
        ref = ref2;
        ml = ml2;
        start2 = start3;
        ref2 = ref3;
        ml2 = ml3;
        goto search3;
    }

    const i32 lastRun = static_cast<i32>(iend - anchor);
    if (limit && op + lastRun + 1 + static_cast<std::size_t>(lastRun + 240) / 255u > oend)
        return 0;
    if (lastRun >= 15) {
        i32 rem = lastRun - 15;
        *op++ = 0xF0u;
        while (rem > 254) {
            *op++ = 0xFFu;
            rem -= 255;
        }
        *op++ = static_cast<u8>(rem);
    } else {
        *op++ = static_cast<u8>(lastRun << 4);
    }
    std::memcpy(op, anchor, static_cast<std::size_t>(lastRun));
    op += lastRun;
    return static_cast<i32>(op - dest);
}

} // extern "C"

} // namespace wow
