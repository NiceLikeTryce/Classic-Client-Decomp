#include "wow/animation.h"
#include <cstdint>

static inline uint32_t FindKeyIndex(const uint32_t* times, uint32_t count, uint32_t queryTime, uint32_t hint, float* outFrac) {
    if (hint >= count) hint = 0;
    uint32_t idx = 0;
    uint32_t delta = queryTime - times[hint];
    if (delta < 250u) {
        idx = hint;
        while (idx + 1 < count && times[idx + 1] <= queryTime) ++idx;
    } else if (delta >= 0xFFFFFF06u) {
        idx = hint;
        while (idx > 0 && times[idx] > queryTime) --idx;
    } else if (queryTime < 250u) {
        while (idx + 1 < count && times[idx + 1] <= queryTime) ++idx;
    } else {
        uint32_t lo = 0, hi = count;
        while (lo < hi) {
            uint32_t mid = (lo + hi) >> 1;
            if (queryTime < times[mid]) {
                if (mid == 0) {
                    *outFrac = 0.0f;
                    return 0;
                }
                hi = mid - 1;
            } else {
                uint32_t next = mid + 1;
                if (next < count && queryTime >= times[next]) {
                    lo = next;
                } else {
                    idx = mid;
                    break;
                }
            }
        }
    }
    uint32_t nextIdx = idx + 1;
    if (nextIdx >= count) {
        *outFrac = 0.0f;
    } else {
        *outFrac = static_cast<float>(static_cast<int32_t>(queryTime - times[idx])) /
                   static_cast<float>(times[nextIdx] - times[idx]);
    }
    return idx;
}

static inline float EvalTrackFloat(uint16_t interp, uint64_t valArrBase, uint32_t i0, uint32_t i1, float t) {
    const float* v0 = reinterpret_cast<const float*>(valArrBase + 12ULL * i0);
    const float* v1 = reinterpret_cast<const float*>(valArrBase + 12ULL * i1);
    if (interp == 0) return v0[0];
    if (interp == 1) return (v1[0] - v0[0]) * t + v0[0];
    float t2 = t * t;
    float t3 = t2 * t;
    if (interp == 2) {
        return (((t3 * 3.0f - t2 * 6.0f + t * 3.0f) * v0[2]) +
                ((t2 * 3.0f - t3 - t * 3.0f + 1.0f) * v0[0])) +
               (((t2 * 3.0f - t3 * 3.0f) * v1[1]) + (t3 * v1[0]));
    }
    if (interp == 3) {
        return (((t3 - (t2 + t2) + t) * v0[2]) +
                (((t3 + t3) - t2 * 3.0f + 1.0f) * v0[0])) +
               (((t3 - t2) * v1[1]) + ((t2 * 3.0f - (t3 + t3)) * v1[0]));
    }
    return (v1[0] - v0[0]) * t + v0[0];
}

static inline uint64_t UnpackM2ArrayPtr(uint64_t entryAddr) {
    uint32_t lo = *reinterpret_cast<const uint32_t*>(entryAddr + 4);
    uint64_t hi = *reinterpret_cast<const uint16_t*>(entryAddr + 2);
    return static_cast<uint64_t>(lo) | (hi << 32);
}

// 0x141181FD0 (1868B) - AnimEvalScalarTrackPair
uint64_t __fastcall AnimEvalScalarTrackPair(
    uint64_t globalTimes,
    uint64_t state,
    uint16_t* trackA,
    uint64_t trackB,
    uint32_t* cache,
    float* fallback,
    char flags) {
    uint64_t animA = *reinterpret_cast<const uint64_t*>(state + 64);
    uint64_t seqIdxA = 0;
    if (animA && *reinterpret_cast<const uint16_t*>(animA + 4) < trackA[6]) {
        seqIdxA = *reinterpret_cast<const uint16_t*>(animA + 4);
    }
    uint64_t valsHdrA = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(trackA + 8)) |
                        (static_cast<uint64_t>(trackA[7]) << 32);
    uint16_t globalSeqA = trackA[1];
    float* cacheF = reinterpret_cast<float*>(cache);
    uint64_t result = *reinterpret_cast<const uint32_t*>(fallback);

    if (!*reinterpret_cast<const uint16_t*>(valsHdrA + 8 * seqIdxA) || (flags & 2) != 0) {
        cacheF[2] = *fallback;
        if (!trackA[0]) return result;
    } else {
        uint16_t numTsA = trackA[2];
        uint32_t tA = *reinterpret_cast<const uint32_t*>(animA);
        uint16_t tsSeqA = *reinterpret_cast<const uint16_t*>(animA + 4);
        uint32_t i0 = 0, i1 = 0;
        float frac = 0.0f;
        if (!numTsA) {
            cache[0] = 0;
        } else {
            if (globalSeqA == 0xFFFF) {
                if (tsSeqA >= numTsA) tsSeqA = 0;
            } else {
                tsSeqA = 0;
                if (*reinterpret_cast<const float*>(animA + 20) > 0.0f) {
                    tA = *reinterpret_cast<const uint32_t*>(globalTimes + 4ULL * globalSeqA);
                }
            }
            uint64_t tsHdrA = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(trackA + 4)) |
                              (static_cast<uint64_t>(trackA[3]) << 32);
            uint32_t cnt = *reinterpret_cast<const uint16_t*>(tsHdrA + 8ULL * tsSeqA);
            if (cnt <= 1) {
                cache[0] = 0;
            } else {
                const uint32_t* times = reinterpret_cast<const uint32_t*>(UnpackM2ArrayPtr(tsHdrA + 8ULL * tsSeqA));
                i0 = FindKeyIndex(times, cnt, tA, cache[0], &frac);
                cache[0] = i0;
                i1 = (i0 + 1 < cnt) ? (i0 + 1) : i0;
            }
        }
        uint64_t arrBase = UnpackM2ArrayPtr(valsHdrA + 8 * seqIdxA);
        if (trackA[0] == 0) {
            uint32_t v = *reinterpret_cast<const uint32_t*>(arrBase + 12ULL * i0);
            cache[2] = v;
            return v;
        }
        result = i1;
        if (trackA[0] <= 3) {
            cacheF[2] = EvalTrackFloat(trackA[0], arrBase, i0, i1, frac);
        }
    }

    float blend = *reinterpret_cast<const float*>(state + 124);
    if (blend == 0.0f || globalSeqA != 0xFFFF) return result;
    uint64_t animB = *reinterpret_cast<const uint64_t*>(state + 72);
    if (!animB) return result;

    uint16_t tsSeqB = *reinterpret_cast<const uint16_t*>(animB + 4);
    uint64_t seqIdxB = (tsSeqB < *reinterpret_cast<const uint16_t*>(trackB + 12)) ? tsSeqB : 0;
    uint64_t valsHdrB = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(trackB + 16)) |
                        (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(trackB + 14)) << 32);
    float valB = *fallback;
    if (*reinterpret_cast<const uint16_t*>(valsHdrB + 8 * seqIdxB) && (flags & 4) == 0) {
        uint16_t numTsB = *reinterpret_cast<const uint16_t*>(trackB + 4);
        uint32_t tB = *reinterpret_cast<const uint32_t*>(animB);
        uint32_t i0 = 0, i1 = 0;
        float frac = 0.0f;
        if (numTsB) {
            uint16_t gsB = *reinterpret_cast<const uint16_t*>(trackB + 2);
            if (gsB == 0xFFFF) {
                if (tsSeqB >= numTsB) tsSeqB = 0;
            } else {
                tsSeqB = 0;
                if (*reinterpret_cast<const float*>(animB + 20) > 0.0f) {
                    tB = *reinterpret_cast<const uint32_t*>(globalTimes + 4ULL * gsB);
                }
            }
            uint64_t tsHdrB = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(trackB + 8)) |
                              (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(trackB + 6)) << 32);
            uint32_t cnt = *reinterpret_cast<const uint16_t*>(tsHdrB + 8ULL * tsSeqB);
            if (cnt <= 1) {
                cacheF[1] = 0.0f;
            } else {
                const uint32_t* times = reinterpret_cast<const uint32_t*>(UnpackM2ArrayPtr(tsHdrB + 8ULL * tsSeqB));
                i0 = FindKeyIndex(times, cnt, tB, cache[1], &frac);
                cache[1] = i0;
                i1 = (i0 + 1 < cnt) ? (i0 + 1) : i0;
            }
        } else {
            cacheF[1] = 0.0f;
        }
        uint64_t arrBase = UnpackM2ArrayPtr(valsHdrB + 8 * seqIdxB);
        valB = EvalTrackFloat(*reinterpret_cast<const uint16_t*>(trackB), arrBase, i0, i1, frac);
    }
    cacheF[2] = (valB - cacheF[2]) * blend + cacheF[2];
    return state;
}
