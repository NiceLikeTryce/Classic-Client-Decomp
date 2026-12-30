#include <intrin.h>
#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static u32 Fnv1aCstrTact24(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct TactPathSeg4 {
    u16 offset;                    // +0x00
    u8 length;                     // +0x02
    u8 sepChar;                    // +0x03
};
static_assert(sizeof(TactPathSeg4) == 4, "TactPathSeg4 size");

struct TactPathObj24 {
    TactPathSeg4 inlineSegs[8];    // +0x00..+0x1F (32 bytes)
    TactPathSeg4* heapSegs;        // +0x20 (32)
    char inlineChars[64];          // +0x28..+0x67 (40..103)
    char* heapChars;               // +0x68 (104)
    u16 segCount;                  // +0x70 (112)
    u16 charCount;                 // +0x72 (114)
};
static_assert(offsetof(TactPathObj24, heapSegs) == 32, "heapSegs offset");
static_assert(offsetof(TactPathObj24, inlineChars) == 40, "inlineChars offset");
static_assert(offsetof(TactPathObj24, heapChars) == 104, "heapChars offset");
static_assert(offsetof(TactPathObj24, segCount) == 112, "segCount offset");

struct TactKey24W24 {
    u8 len;                        // +0x00
    u8 bytes[23];                  // +0x01..+0x17
};
static_assert(sizeof(TactKey24W24) == 24, "TactKey24W24 size");

struct TactEncodingSlot184 {
    void* vtbl;                    // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    volatile long activeFlag;      // +0x10 (16)
    TactKey24W24 cKey;             // +0x14..+0x2B (20..43)
    TactKey24W24 eKey;             // +0x2C..+0x43 (44..67)
    u32 pad44;                     // +0x44
    void* bufferPtr;               // +0x48 (72)
    u64 pad50[2];                  // +0x50..+0x5F
    u64 lruStamp;                  // +0x60 (96)
    u8 pendingLock;                // +0x68 (104)
    u8 pad69[7];                   // +0x69..+0x6F
    u8 slotMutex[32];              // +0x70..+0x8F (112)
    void* decoderObj;              // +0x90 (144)
    u64 pad98;                     // +0x98
    std::int64_t cachedOffset;     // +0xA0 (160)
    u64 padA8;                     // +0xA8
    u64 cachedState;               // +0xB0 (176)
};
static_assert(sizeof(TactEncodingSlot184) == 184, "TactEncodingSlot184 size");
static_assert(offsetof(TactEncodingSlot184, activeFlag) == 16, "activeFlag offset");
static_assert(offsetof(TactEncodingSlot184, lruStamp) == 96, "lruStamp offset");
static_assert(offsetof(TactEncodingSlot184, slotMutex) == 112, "slotMutex offset");
static_assert(offsetof(TactEncodingSlot184, decoderObj) == 144, "decoderObj offset");

struct TactEncodingCache24 {
    u8 cacheMutex[88];             // +0x00..+0x57
    u64 lruClock;                  // +0x58 (88)
    u64 pad60;                     // +0x60
    TactEncodingSlot184* slots;    // +0x68 (104)
};
static_assert(offsetof(TactEncodingCache24, lruClock) == 88, "lruClock offset");
static_assert(offsetof(TactEncodingCache24, slots) == 104, "slots offset");

struct MutexLockGuard24 {
    void* mutexPtr;                // +0x00
    u8 locked;                     // +0x08
    u8 pad09[7];                   // +0x09..+0x0F
};

extern "C" {
extern const char aDBuildserverWo_825[];                                                       // 0x14291AA60

void sub_1404FF230(void* dst, const void* src, u64 len);                                       // 0x1404FF230
void* sub_14020A0E0(i32 size, i32 tag, const char* file, u32 hash, i32 line);                  // 0x14020A0E0
void sub_14020A400(void* ptr);                                                                 // 0x14020A400
void sub_1421D0680(void* outPath);                                                             // 0x1421D0680
void sub_1421CE190(void* dstPath, const void* srcPath);                                        // 0x1421CE190

void sub_1404E0D10(void* mtx);                                                                 // 0x1404E0D10
void sub_1404E0D40(void* mtx);                                                                 // 0x1404E0D40
u8 cfg7_1404e1950(void* mtx);                                                                  // 0x1404E0D50
void sub_1404E11C0(u64 usec);                                                                  // 0x1404E11C0
void sub_14218FAB0(void* decoderPtrSlot);                                                      // 0x14218FAB0
void sub_142170C40(void* slotObj, const void* cKey, const void* eKey, void* cacheObj);         // 0x142170C40

void** sub_1421C49B0(void** a, void** b, void** c, u8 cmpFlag);                                // 0x1421C49B0
bool sub_142179750(void* a, void* b);                                                          // 0x142179750
std::int64_t sub_1421C5250(void** beginPtr, void** endPtr, u8 cmpFlag);                        // 0x1421C5250
}

static i32 RunLz4DictBlock24(
    const u8* src,
    u8* dst,
    i32 srcSize,
    i32 dstCap,
    const u8* lowPrefix,
    const u8* dictEnd,
    u64 dictSize,
    bool hasExtDict) noexcept {
    static const std::int64_t kDec32[8] = {4, 1, 2, 1, 4, 4, 4, 4};
    static const std::int64_t kDec64[8] = {0, 0, 0, -1, 0, 1, 2, 3};

    if (dstCap == 0) {
        return (srcSize == 1 && *src == 0) ? 0 : -1;
    }

    const u8* ip = src;
    const u8* iend = src + srcSize;
    u8* op = dst;
    u8* oend = dst + dstCap;
    const u8* dictBaseLimit = lowPrefix - dictSize;

    for (;;) {
        u32 token = *ip++;
        u64 litLen = token >> 4;
        if (litLen == 15) {
            u32 s = 0;
            do {
                s = *ip++;
                litLen += s;
            } while (ip < iend - 15 && s == 255);
            if (op + litLen < op || ip + litLen < ip) {
                return static_cast<i32>(src - ip) - 1;
            }
        }

        u8* cpy = op + litLen;
        if (cpy > oend - 12 || ip + litLen > iend - 8) {
            if (ip + litLen == iend && cpy <= oend) {
                sub_1404FF230(op, ip, litLen);
                return static_cast<i32>(cpy - dst);
            }
            return static_cast<i32>(src - ip) - 1;
        }

        while (op < cpy) {
            u64 w = 0;
            std::memcpy(&w, ip, 8);
            std::memcpy(op, &w, 8);
            op += 8;
            ip += 8;
        }
        ip -= (op - cpy);
        op = cpy;

        u16 offset = 0;
        std::memcpy(&offset, ip, sizeof(offset));
        ip += 2;
        const u8* match = op - offset;
        if (hasExtDict) {
            if (dictSize < 0x10000ULL && match < dictBaseLimit) {
                return static_cast<i32>(src - ip) - 1;
            }
        } else {
            if (match < dictBaseLimit) {
                return static_cast<i32>(src - ip) - 1;
            }
        }

        u64 matchLen = token & 0x0Fu;
        if (matchLen == 15) {
            u32 s = 0;
            do {
                if (ip > iend - 5) {
                    return static_cast<i32>(src - ip) - 1;
                }
                s = *ip++;
                matchLen += s;
            } while (s == 255);
            if (op + matchLen < op) {
                return static_cast<i32>(src - ip) - 1;
            }
        }
        matchLen += 4;
        cpy = op + matchLen;

        if (hasExtDict && match < lowPrefix) {
            if (cpy > oend - 5) {
                return static_cast<i32>(src - ip) - 1;
            }
            u64 diff = static_cast<u64>(lowPrefix - match);
            if (matchLen <= diff) {
                sub_1404FF230(op, dictEnd - diff, matchLen);
                op = cpy;
            } else {
                sub_1404FF230(op, dictEnd - diff, diff);
                op += diff;
                u64 rem = matchLen - diff;
                if (rem <= static_cast<u64>(op - lowPrefix)) {
                    sub_1404FF230(op, lowPrefix, rem);
                    op += rem;
                } else {
                    const u8* s2 = lowPrefix;
                    while (op < cpy) {
                        *op++ = *s2++;
                    }
                }
            }
        } else {
            if (offset < 8) {
                op[0] = match[0];
                op[1] = match[1];
                op[2] = match[2];
                op[3] = match[3];
                match += kDec32[offset];
                std::memcpy(op + 4, match, 4);
                match -= kDec64[offset];
            } else {
                std::memcpy(op, match, 8);
                match += 8;
            }
            op += 8;

            if (cpy <= oend - 12) {
                while (op < cpy) {
                    std::memcpy(op, match, 8);
                    op += 8;
                    match += 8;
                }
                op = cpy;
            } else {
                if (cpy > oend - 5) {
                    return static_cast<i32>(src - ip) - 1;
                }
                while (op < oend - 8) {
                    std::memcpy(op, match, 8);
                    op += 8;
                    match += 8;
                }
                if (op > oend - 8) {
                    match -= (op - (oend - 8));
                    op = oend - 8;
                }
                while (op < cpy) {
                    *op++ = *match++;
                }
            }
        }
    }
}

static bool SlotMatchesKeys24(
    const TactEncodingSlot184* slot, const TactKey24W24* cKey, const TactKey24W24* eKey) noexcept {
    if (slot->activeFlag == 0 || slot->cKey.len != cKey->len || slot->eKey.len != eKey->len) {
        return false;
    }
    return std::memcmp(slot->cKey.bytes, cKey->bytes, slot->cKey.len) == 0
        && std::memcmp(slot->eKey.bytes, eKey->bytes, slot->eKey.len) == 0;
}

static void SwapPtr24(void*& a, void*& b) noexcept {
    void* t = a;
    a = b;
    b = t;
}

} // namespace

// 0x1421B1880 (2588B) - LZ4 safe decompression selecting no-dict, prefix-dict, or external-dict mode
i32 TactLz4DecompressSafeUsingDict(
    const u8* src, u8* dst, i32 srcSize, i32 dstCap, const u8* dictStart, i32 dictSize) {
    if (dictSize == 0) {
        return RunLz4DictBlock24(src, dst, srcSize, dstCap, dst, dst, 0, false);
    }
    if (dictStart + dictSize == dst) {
        u64 prefixLim = (dictSize >= 0xFFFF) ? 0x10000ULL : static_cast<u64>(dictSize);
        return RunLz4DictBlock24(src, dst, srcSize, dstCap, dst, dst, prefixLim, false);
    }
    return RunLz4DictBlock24(
        src, dst, srcSize, dstCap, dst, dictStart + dictSize, static_cast<u64>(dictSize), true);
}

// 0x1421CE770 (1555B) - Concatenate two segmented TACT paths handling inline/heap buffers and separators
void* TactPathConcat(const void* lhsPath, void* outPath, const void* rhsPath) {
    const auto* lhs = static_cast<const TactPathObj24*>(lhsPath);
    const auto* rhs = static_cast<const TactPathObj24*>(rhsPath);
    auto* out = static_cast<TactPathObj24*>(outPath);

    TactPathObj24 tmp{};
    bool lhsValid = (lhs->charCount == 0 || lhs->segCount != 0);
    bool rhsValid = (rhs->charCount == 0 || rhs->segCount != 0);

    if (!lhsValid || !rhsValid) {
        std::memcpy(tmp.inlineChars, "<invalid>", 9);
        tmp.charCount = 9;
    } else if (rhs->segCount == 0) {
        sub_1421CE190(&tmp, lhs);
    } else if (lhs->segCount == 0) {
        sub_1421CE190(&tmp, rhs);
    } else {
        const TactPathSeg4* lhsSegs = (lhs->segCount <= 8) ? lhs->inlineSegs : lhs->heapSegs;
        const TactPathSeg4* rhsSegs = (rhs->segCount <= 8) ? rhs->inlineSegs : rhs->heapSegs;
        const char* lhsChars = (lhs->charCount <= 64) ? lhs->inlineChars : lhs->heapChars;
        const char* rhsChars = (rhs->charCount <= 64) ? rhs->inlineChars : rhs->heapChars;

        u16 rhsCount = rhs->segCount;
        u8 bridgeSep = 0;
        if (rhsSegs[0].length == 0) {
            u8 lhsTailSep = lhsSegs[lhs->segCount - 1].sepChar;
            if (lhsTailSep != 0 && lhsTailSep != rhsSegs[0].sepChar) {
                sub_1421D0680(out);
                return out;
            }
            bridgeSep = rhsSegs[0].sepChar;
            ++rhsSegs;
            --rhsCount;
        }

        u64 totalSegs = static_cast<u64>(lhs->segCount) + rhsCount;
        u64 totalChars = static_cast<u64>(lhs->charCount) + rhs->charCount;
        bool mergeTail = (lhsSegs[lhs->segCount - 1].sepChar == 0 && bridgeSep == 0);
        if (mergeTail) {
            --totalSegs;
        }

        tmp.segCount = static_cast<u16>(totalSegs);
        tmp.charCount = static_cast<u16>(totalChars);

        u32 pathHash = Fnv1aCstrTact24(aDBuildserverWo_825);
        if (totalSegs > 8) {
            auto* segBuf = static_cast<TactPathSeg4*>(
                sub_14020A0E0(static_cast<i32>(totalSegs * sizeof(TactPathSeg4)), 11, aDBuildserverWo_825, pathHash, 560));
            if (segBuf) {
                std::memset(segBuf, 0, static_cast<std::size_t>(totalSegs * sizeof(TactPathSeg4)));
            }
            tmp.heapSegs = segBuf;
        }
        if (totalChars > 64) {
            tmp.heapChars = static_cast<char*>(
                sub_14020A0E0(static_cast<i32>(totalChars), 11, aDBuildserverWo_825, pathHash, 562));
        }

        TactPathSeg4* dstSegs = (tmp.segCount <= 8) ? tmp.inlineSegs : tmp.heapSegs;
        char* dstChars = (tmp.charCount <= 64) ? tmp.inlineChars : tmp.heapChars;

        sub_1404FF230(dstSegs, lhsSegs, static_cast<u64>(lhs->segCount) * sizeof(TactPathSeg4));
        if (!mergeTail) {
            sub_1404FF230(dstSegs + lhs->segCount, rhsSegs, static_cast<u64>(rhsCount) * sizeof(TactPathSeg4));
            for (u64 i = lhs->segCount; i < totalSegs; ++i) {
                dstSegs[i].offset = static_cast<u16>(dstSegs[i].offset + lhs->charCount);
            }
            sub_1404FF230(dstChars, lhsChars, lhs->charCount);
            sub_1404FF230(dstChars + lhs->charCount, rhsChars, rhs->charCount);
            if (dstSegs[lhs->segCount - 1].sepChar == 0) {
                dstSegs[lhs->segCount - 1].sepChar = bridgeSep;
            }
        } else {
            dstSegs[lhs->segCount - 1].length = static_cast<u8>(dstSegs[lhs->segCount - 1].length + rhsSegs[0].length);
            dstSegs[lhs->segCount - 1].sepChar = rhsSegs[0].sepChar;
            if (rhsCount > 1) {
                sub_1404FF230(dstSegs + lhs->segCount, rhsSegs + 1, static_cast<u64>(rhsCount - 1) * sizeof(TactPathSeg4));
            }
            u64 writeOff = 0;
            for (u16 i = 0; i < lhs->segCount; ++i) {
                sub_1404FF230(dstChars + writeOff, lhsChars + lhsSegs[i].offset, lhsSegs[i].length);
                dstSegs[i].offset = static_cast<u16>(writeOff);
                writeOff += lhsSegs[i].length;
            }
            sub_1404FF230(dstChars + writeOff, rhsChars + rhsSegs[0].offset, rhsSegs[0].length);
            writeOff += rhsSegs[0].length;
            for (u64 i = lhs->segCount; i < totalSegs; ++i) {
                sub_1404FF230(dstChars + writeOff, rhsChars + dstSegs[i].offset, dstSegs[i].length);
                dstSegs[i].offset = static_cast<u16>(writeOff);
                writeOff += dstSegs[i].length;
            }
        }
    }

    std::memset(out, 0, sizeof(*out));
    if (&tmp != out) {
        out->segCount = tmp.segCount;
        if (tmp.segCount <= 8) {
            std::memcpy(out->inlineSegs, tmp.inlineSegs, sizeof(out->inlineSegs));
        } else {
            out->heapSegs = tmp.heapSegs;
            tmp.heapSegs = nullptr;
        }
        out->charCount = tmp.charCount;
        if (tmp.charCount <= 64) {
            std::memcpy(out->inlineChars, tmp.inlineChars, sizeof(out->inlineChars));
        } else {
            out->heapChars = tmp.heapChars;
            tmp.heapChars = nullptr;
        }
    }
    if (tmp.heapChars) sub_14020A400(tmp.heapChars);
    if (tmp.heapSegs) sub_14020A400(tmp.heapSegs);
    return out;
}

// 0x1421B1190 (1013B) - LZ4 safe decompression against an explicit external dictionary buffer
i32 TactLz4DecompressSafeExtDict(
    const u8* src, u8* dst, i32 srcSize, i32 dstCap, const u8* dictStart, i32 dictSize) {
    return RunLz4DictBlock24(
        src, dst, srcSize, dstCap, dst, dictStart + dictSize, static_cast<u64>(dictSize), true);
}

// 0x1421726E0 (936B) - Acquire or LRU-evict a cached TACT EncodingHandler decoder slot under lock
void* TactEncodingCacheAcquireSlot(
    void* cacheObj, void* outSlotPtr, const void* cKeyPtr, const void* eKeyPtr, bool tryLockOnly, void* lockGuardPtr) {
    auto* cache = static_cast<TactEncodingCache24*>(cacheObj);
    auto* outSlot = static_cast<TactEncodingSlot184**>(outSlotPtr);
    const auto* cKey = static_cast<const TactKey24W24*>(cKeyPtr);
    const auto* eKey = static_cast<const TactKey24W24*>(eKeyPtr);
    auto* guard = static_cast<MutexLockGuard24*>(lockGuardPtr);

    sub_1404E0D10(cache->cacheMutex);

    for (;;) {
        TactEncodingSlot184* hit = nullptr;
        for (u32 idx = 0; idx < 8; ++idx) {
            TactEncodingSlot184* slot = &cache->slots[idx];
            if (SlotMatchesKeys24(slot, cKey, eKey)) {
                hit = slot;
                break;
            }
        }

        if (hit) {
            hit->lruStamp = ++cache->lruClock;
            if (!tryLockOnly) {
                hit->pendingLock = 1;
                sub_1404E0D40(cache->cacheMutex);
                sub_1404E0D10(hit->slotMutex);
                if (guard->locked) {
                    sub_1404E0D40(guard->mutexPtr);
                }
                guard->mutexPtr = hit->slotMutex;
                guard->locked = 1;
                hit->pendingLock = 0;
                if (SlotMatchesKeys24(hit, cKey, eKey)) {
                    *outSlot = hit;
                    _InterlockedExchangeAdd(&hit->refCount, 1);
                    return outSlot;
                }
                sub_1404E0D40(guard->mutexPtr);
                guard->locked = 0;
                sub_1404E0D10(cache->cacheMutex);
                continue;
            }
            if (cfg7_1404e1950(hit->slotMutex)) {
                if (guard->locked) {
                    sub_1404E0D40(guard->mutexPtr);
                }
                guard->mutexPtr = hit->slotMutex;
                guard->locked = 1;
                if (SlotMatchesKeys24(hit, cKey, eKey)) {
                    *outSlot = hit;
                    _InterlockedExchangeAdd(&hit->refCount, 1);
                    sub_1404E0D40(cache->cacheMutex);
                    return outSlot;
                }
                sub_1404E0D40(guard->mutexPtr);
                guard->locked = 0;
                continue;
            }
            *outSlot = nullptr;
            sub_1404E0D40(cache->cacheMutex);
            return outSlot;
        }

        for (;;) {
            i32 victimIdx = -1;
            u64 oldestStamp = static_cast<u64>(-1LL);
            TactEncodingSlot184* chosen = nullptr;

            for (i32 idx = 0; idx < 8; ++idx) {
                TactEncodingSlot184* slot = &cache->slots[idx];
                if (slot->pendingLock) continue;
                if (slot->activeFlag) {
                    if (slot->lruStamp < oldestStamp) {
                        oldestStamp = slot->lruStamp;
                        victimIdx = idx;
                    }
                } else {
                    if (cfg7_1404e1950(slot->slotMutex)) {
                        if (guard->locked) {
                            sub_1404E0D40(guard->mutexPtr);
                        }
                        guard->mutexPtr = slot->slotMutex;
                        guard->locked = 1;
                        if (slot->activeFlag == 0) {
                            chosen = slot;
                            break;
                        }
                        slot->pendingLock = 0;
                        sub_1404E0D40(guard->mutexPtr);
                        guard->locked = 0;
                    }
                }
            }

            if (chosen) {
                sub_142170C40(chosen, cKey, eKey, cache);
                chosen->lruStamp = ++cache->lruClock;
                *outSlot = chosen;
                _InterlockedExchangeAdd(&chosen->refCount, 1);
                sub_1404E0D40(cache->cacheMutex);
                return outSlot;
            }

            if (victimIdx == -1) {
                *outSlot = nullptr;
                sub_1404E0D40(cache->cacheMutex);
                return outSlot;
            }

            TactEncodingSlot184* victim = &cache->slots[victimIdx];
            if (cfg7_1404e1950(victim->slotMutex)) {
                if (guard->locked) {
                    sub_1404E0D40(guard->mutexPtr);
                }
                guard->mutexPtr = victim->slotMutex;
                guard->locked = 1;
                if (victim->decoderObj) {
                    victim->decoderObj = nullptr;
                    sub_14218FAB0(&victim->decoderObj);
                }
                victim->cachedOffset = -1;
                victim->cachedState = 0;
                if (victim->bufferPtr) {
                    void* b = victim->bufferPtr;
                    victim->bufferPtr = nullptr;
                    sub_14020A400(b);
                }
                _InterlockedExchange(&victim->activeFlag, 0);
                sub_142170C40(victim, cKey, eKey, cache);
                victim->lruStamp = ++cache->lruClock;
                *outSlot = victim;
                _InterlockedExchangeAdd(&victim->refCount, 1);
                sub_1404E0D40(cache->cacheMutex);
                return outSlot;
            }

            victim->lruStamp = ++cache->lruClock;
            sub_1404E0D40(cache->cacheMutex);
            sub_1404E11C0(1000);
            sub_1404E0D10(cache->cacheMutex);
        }
    }
}

// 0x1421C3B30 (909B) - Three-way Bentley-McIlroy introsort over pointer array with heap/insertion fallback
std::int64_t TactIntroSortPtrs(void** beginPtr, void** endPtr, std::int64_t depthLimit, u8 cmpFlag) {
    void** first = beginPtr;
    void** last = endPtr;

    while ((last - first) > 32 && depthLimit > 0) {
        void** rightEnd = last - 1;
        std::int64_t step = ((rightEnd - first) + 1) / 8;
        void** mid = first + ((last - first) / 2);

        void** m0 = sub_1421C49B0(first, first + step, first + 2 * step, cmpFlag);
        void** m1 = sub_1421C49B0(mid - step, mid, mid + step, cmpFlag);
        void** m2 = sub_1421C49B0(rightEnd - 2 * step, rightEnd - step, rightEnd, cmpFlag);
        void** pivotPos = sub_1421C49B0(m0, m1, m2, cmpFlag);

        void* pivot = *pivotPos;
        *pivotPos = *rightEnd;
        *rightEnd = pivot;

        void** lo = first;
        void** hi = rightEnd;
        void** eqLo = first;
        void** eqHi = rightEnd;

        for (;;) {
            while (sub_142179750(*lo, pivot)) {
                ++lo;
            }
            do {
                --hi;
            } while (sub_142179750(pivot, *hi) && hi != first);

            if (lo >= hi) {
                break;
            }
            SwapPtr24(*lo, *hi);
            if (!sub_142179750(*lo, *rightEnd) && !sub_142179750(*rightEnd, *lo)) {
                SwapPtr24(*eqLo, *lo);
                ++eqLo;
            }
            if (!sub_142179750(*rightEnd, *hi) && !sub_142179750(*hi, *rightEnd)) {
                --eqHi;
                SwapPtr24(*hi, *eqHi);
            }
            ++lo;
        }

        SwapPtr24(*lo, *rightEnd);
        void** leftTail = lo - 1;
        void** rightHead = lo + 1;
        for (void** p = first; p < eqLo; ++p, --leftTail) {
            SwapPtr24(*p, *leftTail);
        }
        for (void** q = rightEnd - 1; q > eqHi; --q, ++rightHead) {
            SwapPtr24(*rightHead, *q);
        }

        depthLimit >>= 1;
        TactIntroSortPtrs(first, leftTail + 1, depthLimit, cmpFlag);
        first = rightHead;
    }

    std::int64_t spanBytes = static_cast<std::int64_t>(last - first) * static_cast<std::int64_t>(sizeof(void*));
    if (spanBytes > 256) {
        return sub_1421C5250(first, last, cmpFlag);
    }
    if (last > first) {
        for (void** it = first + 1; it != last; ++it) {
            void* val = *it;
            void** hole = it;
            while (hole != first && sub_142179750(val, *(hole - 1))) {
                *hole = *(hole - 1);
                --hole;
            }
            *hole = val;
        }
    }
    return spanBytes;
}

} // namespace wow
