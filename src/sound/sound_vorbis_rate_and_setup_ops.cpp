#include "wow/sound.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <malloc.h>

extern "C" {

extern const uint8_t g_142880f00[];     // 0x142880f00 (LOG2_FRAC_TABLE)
extern int32_t g_142bacac8;             // 0x142bacac8 (intrusive link offset)
extern uint8_t* g_142bacad0;            // 0x142bacad0 (intrusive tail)
extern uint8_t g_142d18df0[];           // 0x142d18df0
extern uint8_t* g_14316f948;            // 0x14316f948 (sound pool)
extern uint8_t g_1415245a0[];           // 0x1415245a0 (callback)
extern uint8_t g_141524610[];           // 0x141524610 (callback)

extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                      // 0x1408638b0
extern void* sub_1408A96D0(uint32_t a, uint32_t b, void* owner, void* c,
                           void* cb0, void* cb1, void* cb2, void* cb3, void* cb4);                            // 0x1408a96d0
extern void sub_1408A9E40(void* job);                                                                         // 0x1408a9e40
extern uint32_t sub_14097AA80();                                                                              // 0x14097aa80
extern void sub_1411F7040(uint32_t poolId, uint32_t tag);                                                     // 0x1411f7040
extern uint8_t sub_141519460(void* rec);                                                                      // 0x141519460
extern void sub_14151A950(void* ch);                                                                          // 0x14151a950
extern void* sub_141523E30(void* errOut, void* req, void* src);                                               // 0x141523e30
extern void sub_141524110(void* ch, void* outA, const void* outB);                                            // 0x141524110
extern uint8_t* sub_141524EE0(uint32_t soundId);                                                              // 0x141524ee0
extern uint8_t sub_14152A200(uint32_t soundId);                                                               // 0x14152a200
extern void sub_1415307B0(void* ch, const void* arg, const void* req, uint32_t flags);                        // 0x1415307b0
extern int32_t sub_141D5A060(void* opb, int32_t bits);                                                        // 0x141d5a060
extern int32_t sub_141D5A270(void* opb, int32_t bits);                                                        // 0x141d5a270
extern int32_t sub_141D5C4A0(void* ec, int32_t logp);                                                         // 0x141d5c4a0
extern int32_t sub_141D5C6E0(void* ec, int32_t ft);                                                           // 0x141d5c6e0
extern int32_t sub_141D746C0(void* opb);                                                                      // 0x141d746c0
extern int32_t sub_141D750A0(void* ctx, void* opb);                                                           // 0x141d750a0
extern int32_t sub_141D763D0(void* ctx, void* opb);                                                           // 0x141d763d0
extern int32_t sub_141D76710(void* ctx, void* opb);                                                           // 0x141d76710

struct SoundCeltMode {
    uint8_t pad00[0x8];
    int32_t nbEBands;
    uint8_t pad0c[0x14];
    const int16_t* eBands;
    int32_t nbAllocVectors;
    uint32_t pad2c;
    const uint8_t* allocVectors;
    uint8_t pad38[0x48];
    const int16_t* logN;
};

struct SoundChannelReq {
    uint8_t pad00[0x14];
    int32_t streamMode;
    uint8_t pad18[0x60];
    uint8_t* existingChannel;
    uint8_t pad80[0xd8];
    uint8_t isBuffered;
    uint8_t pad159[0x5];
    uint8_t immediateStart;
    uint8_t pad15f[0x4];
    uint8_t dirtyFlag;
};

struct SoundChannelMeta {
    uint8_t pad00[0x2c];
    uint32_t soundId;
    uint32_t altFlag;
    uint8_t pad34[0x6];
    uint8_t startedFlag;
    uint8_t pad3b[0x5];
    int32_t playState;
    uint32_t pad44;
    void* job;
    uint32_t startTick;
};

struct SoundChannelOwner {
    uint8_t pad00[0xe0];
    SoundChannelMeta* meta;
    uint8_t padE8[0x221];
    uint8_t flag309;
    uint8_t pad30a[0xe];
    uint32_t channelParam;
};

struct SoundEntryHdr {
    uint8_t pad00[0x30];
    int32_t soundFileId;
};

struct SoundIntrusiveLink {
    uint8_t* next;
    uintptr_t prevRaw;
};

struct SoundPoolHeader {
    uint8_t pad00[0x8];
    int32_t tagOffset;
    uint32_t pad0c;
    int64_t activeCount;
    uint8_t pad18[0x10];
    uint32_t poolId;
};

// 0x141D5C930 (3665B) - CELT/Opus compute_allocation
int32_t sub_141D5C930(const SoundCeltMode* m, int32_t start, int32_t end, const int32_t* offsets,
                      const int32_t* cap, int32_t allocTrim, int32_t* intensity, int32_t* dualStereo,
                      int32_t total, int32_t* balance, int32_t* pulses, int32_t* ebits,
                      int32_t* finePriority, int32_t C, int32_t LM, void* ec) {
    int32_t len = m->nbEBands;
    int32_t origTotal = total > 0 ? total : 0;
    int32_t skipStart = origTotal >= 8 ? 8 : 0;
    total = origTotal - skipStart;

    int32_t intensityRsv = 0;
    int32_t dualStereoRsv = 0;
    if (C == 2) {
        intensityRsv = static_cast<int32_t>(g_142880f00[end - start]);
        if (intensityRsv > total) {
            intensityRsv = 0;
        } else {
            total -= intensityRsv;
            dualStereoRsv = total >= 8 ? 8 : 0;
            total -= dualStereoRsv;
        }
    }

    int32_t* bits1 = static_cast<int32_t*>(_alloca(static_cast<size_t>(len) * sizeof(int32_t)));
    int32_t* bits2 = static_cast<int32_t*>(_alloca(static_cast<size_t>(len) * sizeof(int32_t)));
    int32_t* thresh = static_cast<int32_t*>(_alloca(static_cast<size_t>(len) * sizeof(int32_t)));
    int32_t* trimOffset = static_cast<int32_t*>(_alloca(static_cast<size_t>(len) * sizeof(int32_t)));

    for (int32_t j = start; j < end; ++j) {
        int32_t width = m->eBands[j + 1] - m->eBands[j];
        int32_t t = (3 * width << (LM + 3)) >> 4;
        thresh[j] = (C * 8 > t) ? (C * 8) : t;
        int32_t adj = ((width * (m->nbEBands - j - 1) * (allocTrim - 5 - LM) * C) << LM) >> 6;
        if ((width << LM) == 1) {
            adj -= C * 8;
        }
        trimOffset[j] = adj;
    }

    int32_t lo = 1;
    int32_t hi = m->nbAllocVectors - 1;
    do {
        int32_t done = 0;
        int32_t psum = 0;
        int32_t mid = (lo + hi) >> 1;
        for (int32_t j = end; j-- > start; ) {
            int32_t width = m->eBands[j + 1] - m->eBands[j];
            int32_t tmp = (static_cast<int32_t>(m->allocVectors[mid * len + j]) * width * C << LM) >> 2;
            if (tmp > 0) {
                tmp += trimOffset[j];
                if (tmp < 0) tmp = 0;
            }
            int32_t b = offsets[j] + tmp;
            if (b >= thresh[j] || done) {
                done = 1;
                if (b >= cap[j]) b = cap[j];
                psum += b;
            } else if (b >= C * 8) {
                psum += C * 8;
            }
        }
        if (psum > total) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    } while (lo <= hi);

    int32_t chosen = lo - 1;
    int32_t lastCoded = start;
    for (int32_t j = start; j < end; ++j) {
        int32_t width = m->eBands[j + 1] - m->eBands[j];
        int32_t b1 = (static_cast<int32_t>(m->allocVectors[chosen * len + j]) * width * C << LM) >> 2;
        int32_t b2 = (lo >= m->nbAllocVectors)
            ? cap[j]
            : ((static_cast<int32_t>(m->allocVectors[lo * len + j]) * width * C << LM) >> 2);
        if (b1 > 0) {
            b1 += trimOffset[j];
            if (b1 < 0) b1 = 0;
        }
        if (b2 > 0) {
            b2 += trimOffset[j];
            if (b2 < 0) b2 = 0;
        }
        if (chosen > 0) {
            b1 += offsets[j];
        }
        b2 += offsets[j];
        if (offsets[j] > 0) {
            lastCoded = j;
        }
        bits1[j] = b1;
        bits2[j] = (b2 >= b1) ? (b2 - b1) : 0;
    }

    int32_t fineShift = C > 1 ? 1 : 0;
    int32_t lmShift = LM * 8;
    int32_t interpLo = 0;
    int32_t interpHi = 64;
    for (int32_t k = 0; k < 6; ++k) {
        int32_t mid = (interpLo + interpHi) >> 1;
        int32_t psum = 0;
        int32_t done = 0;
        for (int32_t j = end; j-- > start; ) {
            int32_t tmp = bits1[j] + ((mid * bits2[j]) >> 6);
            if (tmp >= thresh[j] || done) {
                done = 1;
                if (tmp >= cap[j]) tmp = cap[j];
                psum += tmp;
            } else if (tmp >= C * 8) {
                psum += C * 8;
            }
        }
        if (psum > total) {
            interpHi = mid;
        } else {
            interpLo = mid;
        }
    }

    int32_t psum = 0;
    int32_t done = 0;
    for (int32_t j = end; j-- > start; ) {
        int32_t tmp = bits1[j] + ((interpLo * bits2[j]) >> 6);
        if (tmp < thresh[j] && !done) {
            tmp = (tmp >= C * 8) ? (C * 8) : 0;
        } else {
            done = 1;
        }
        if (tmp > cap[j]) tmp = cap[j];
        pulses[j] = tmp;
        psum += tmp;
    }

    int32_t codedBands = end;
    int32_t bandIdx = end;
    int32_t remTotal = total;
    bool skippedOut = false;
    while (--bandIdx > lastCoded) {
        int32_t bandWidthSum = m->eBands[codedBands] - m->eBands[start];
        int32_t left = remTotal - psum;
        int32_t perSample = left / bandWidthSum;
        int32_t bandWidth = m->eBands[codedBands] - m->eBands[bandIdx];
        int32_t rem = left - perSample * bandWidthSum;
        int32_t bandShare = perSample * bandWidth + (rem - bandWidth > 0 ? rem - bandWidth : 0);
        int32_t p = pulses[bandIdx] + bandShare;
        int32_t minThresh = thresh[bandIdx] > C * 8 + 8 ? thresh[bandIdx] : C * 8 + 8;
        if (p >= minThresh) {
            if (sub_141D5C4A0(ec, 1) != 0) {
                skippedOut = true;
                break;
            }
            psum += 8;
            p -= 8;
        }
        psum -= pulses[bandIdx] + intensityRsv;
        if (intensityRsv > 0) {
            intensityRsv = static_cast<int32_t>(g_142880f00[bandIdx - start]);
        }
        psum += intensityRsv;
        if (p >= C * 8) {
            pulses[bandIdx] = C * 8;
            psum += C * 8;
        } else {
            pulses[bandIdx] = 0;
        }
        --codedBands;
    }

    if (!skippedOut) {
        remTotal += skipStart;
    }
    if (intensityRsv > 0) {
        *intensity = start + sub_141D5C6E0(ec, codedBands - start + 1);
    } else {
        *intensity = 0;
    }

    if (*intensity <= start) {
        remTotal += dualStereoRsv;
        dualStereoRsv = 0;
    }
    if (dualStereoRsv != 0) {
        *dualStereo = sub_141D5C4A0(ec, 1);
    } else {
        *dualStereo = 0;
    }

    int32_t left = remTotal - psum;
    int32_t span = m->eBands[codedBands] - m->eBands[start];
    int32_t perSample = left / span;
    left -= perSample * span;
    for (int32_t j = start; j < codedBands; ++j) {
        int32_t w = m->eBands[j + 1] - m->eBands[j];
        pulses[j] += w * perSample;
    }
    for (int32_t j = start; j < codedBands; ++j) {
        int32_t w = m->eBands[j + 1] - m->eBands[j];
        int32_t add = left < w ? left : w;
        pulses[j] += add;
        left -= add;
    }

    int32_t bal = 0;
    for (int32_t j = start; j < codedBands; ++j) {
        int32_t w = (m->eBands[j + 1] - m->eBands[j]) << LM;
        int32_t q = pulses[j] + bal;
        int32_t excess = 0;
        if (w > 1) {
            excess = q - cap[j];
            if (excess < 0) excess = 0;
            q -= excess;
            pulses[j] = q;

            int32_t stereoFlag = (C == 2 && w > 2 && *dualStereo == 0 && j < *intensity) ? 1 : 0;
            int32_t nCh = w * C + stereoFlag;
            int32_t logVal = static_cast<int32_t>(m->logN[j]) + lmShift;
            int32_t offset = nCh * logVal;
            int32_t fineOffset = (offset >> 1) - 21 * nCh;
            if (w == 2) {
                fineOffset += (nCh * 8) >> 2;
            }
            if (q + fineOffset < nCh * 16) {
                fineOffset += offset >> 2;
            } else if (q + fineOffset < nCh * 24) {
                fineOffset += offset >> 3;
            }
            int32_t eb = (q + nCh * 4 + fineOffset) / (nCh * 8);
            if (eb < 0) eb = 0;
            ebits[j] = eb;
            if (eb * C > (q >> 3)) {
                eb = (q >> fineShift) >> 3;
                ebits[j] = eb;
            }
            if (eb > 8) {
                eb = 8;
                ebits[j] = 8;
            }
            finePriority[j] = (eb * nCh * 8 >= q + fineOffset) ? 1 : 0;
            pulses[j] -= (C * eb) << 3;
        } else {
            excess = q - C * 8;
            if (excess < 0) excess = 0;
            pulses[j] = q - excess;
            ebits[j] = 0;
            finePriority[j] = 1;
        }
        if (excess > 0) {
            int32_t maxExtra = 8 - ebits[j];
            int32_t extra = excess >> (fineShift + 3);
            if (extra > maxExtra) extra = maxExtra;
            ebits[j] += extra;
            int32_t spent = (extra * C) << 3;
            finePriority[j] = (spent >= excess - bal) ? 1 : 0;
            excess -= spent;
        }
        bal = excess;
    }

    *balance = bal;
    for (int32_t j = codedBands; j < end; ++j) {
        int32_t eb = (pulses[j] >> fineShift) >> 3;
        ebits[j] = eb;
        pulses[j] = 0;
        finePriority[j] = eb < 1 ? 1 : 0;
    }
    return codedBands;
}

// 0x141522D90 (662B) - Start/open sound channel
uint32_t sub_141522D90(SoundChannelMeta* meta, uint32_t prio, uint32_t channelParam,
                       uint32_t* outHandle, SoundChannelReq* req, const void* arg) {
    SoundChannelOwner* ch = req->existingChannel
        ? reinterpret_cast<SoundChannelOwner*>(req->existingChannel)
        : static_cast<SoundChannelOwner*>(sub_141523E30(outHandle, req, meta));
    ch->meta = meta;
    ch->channelParam = channelParam;

    bool hasArg = req->existingChannel ? (req->existingChannel[0x14] != 0) : (arg != nullptr);
    uint32_t flags = 0;
    if (req->isBuffered == 0 && hasArg) {
        flags = (arg != nullptr) ? 0x20u : 0u;
    } else {
        flags = 0x40u;
    }
    flags |= hasArg ? 0x10u : 0x08u;

    uint32_t openFlags = 0;
    if (meta && req->streamMode == 0) {
        openFlags = (sub_14152A200(meta->soundId) + 0x2010001u) | flags;
    } else {
        openFlags = ((req->streamMode == 1 ? 1u : 0u) + 0x2010001u) | flags;
    }
    if (meta && meta->altFlag != 0) {
        openFlags |= 0x40u;
    }
    sub_1415307B0(ch, arg, req, openFlags);

    uint8_t* entry = sub_141524EE0(meta->soundId);
    if (entry) {
        uint8_t handle[16];
        auto* hdr = reinterpret_cast<const SoundEntryHdr*>(entry);
        uint8_t* rec = sub_1408638B0(g_142d18df0, hdr->soundFileId, 0, handle);
        if (rec && sub_141519460(rec) == 1) {
            ch->flag309 = 1;
        }
    }

    req->dirtyFlag = 0;
    meta->startTick = sub_14097AA80();
    void* job = sub_1408A96D0(prio, 2, reinterpret_cast<void*>(static_cast<intptr_t>(ch->meta->soundId)),
                              nullptr, nullptr, nullptr, g_141524610, g_1415245a0, nullptr);
    meta->job = job;
    if (!job) {
        if (outHandle) {
            *outHandle = 0;
        }
        auto* pool = reinterpret_cast<SoundPoolHeader*>(g_14316f948);
        sub_14151A950(ch);
        _InterlockedExchangeAdd64(&pool->activeCount, -1);
        uint32_t tag = *reinterpret_cast<uint32_t*>(
            reinterpret_cast<uint8_t*>(ch) + pool->tagOffset - 4);
        sub_1411F7040(pool->poolId, tag);
        return 8;
    }

    if (req->immediateStart != 0) {
        sub_1408A9E40(job);
        if (req->existingChannel == nullptr) {
            uint8_t tmpA[0x10];
            uint8_t tmpB[0x10];
            sub_141524110(ch, tmpA, tmpB);
        }
        return meta->startedFlag != 0 ? 0u : 0x13u;
    }

    meta->playState = 2;
    auto* node = reinterpret_cast<SoundIntrusiveLink*>(reinterpret_cast<uint8_t*>(ch) + g_142bacac8);
    if (node->next != nullptr) {
        auto* nextLink = reinterpret_cast<SoundIntrusiveLink*>(node->next);
        uintptr_t prevRaw = node->prevRaw;
        uint8_t** linkSlot = nullptr;
        if ((prevRaw & 1u) == 0 && prevRaw != 0) {
            intptr_t delta = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(node) - static_cast<uint32_t>(nextLink->prevRaw));
            linkSlot = reinterpret_cast<uint8_t**>(prevRaw + delta);
        } else {
            linkSlot = reinterpret_cast<uint8_t**>(prevRaw & ~static_cast<uintptr_t>(1));
        }
        *linkSlot = node->next;
        nextLink->prevRaw = prevRaw;
        node->next = nullptr;
        node->prevRaw = 0;
    }

    auto* tail = reinterpret_cast<SoundIntrusiveLink*>(g_142bacad0);
    node->next = g_142bacad0;
    node->prevRaw = tail->prevRaw;
    tail->prevRaw = reinterpret_cast<uintptr_t>(ch);
    g_142bacad0 = reinterpret_cast<uint8_t*>(node);
    return 0;
}

// 0x141D59E60 (508B) - Tremor setup header size pass
int32_t sub_141D59E60(void* ctx, void* opb) {
    int32_t numBooks = sub_141D5A270(opb, 8) + 1;
    int32_t bytes = numBooks << 6;
    for (int32_t i = 0; i < numBooks; ++i) {
        int32_t r = sub_141D746C0(opb);
        if (r < 0) {
            return -1;
        }
        bytes = ((bytes + 15) & ~15) + r;
    }

    bytes = (bytes + 3) & ~3;
    int32_t numTimes = sub_141D5A270(opb, 6);
    for (int32_t i = numTimes; i >= 0; --i) {
        sub_141D5A060(opb, 16);
    }

    int32_t numFloors = sub_141D5A270(opb, 6) + 1;
    bytes = (bytes + numFloors * 8 + numFloors + 3) & ~3;
    for (int32_t i = 0; i < numFloors; ++i) {
        sub_141D5A270(opb, 16);
        int32_t r = sub_141D750A0(ctx, opb);
        if (r < 0) {
            return -1;
        }
        bytes += (r + 3) & ~3;
    }

    int32_t numResidues = sub_141D5A270(opb, 6) + 1;
    bytes = (bytes + numResidues * 40 + 3) & ~3;
    for (int32_t i = 0; i < numResidues; ++i) {
        int32_t r = sub_141D763D0(ctx, opb);
        if (r < 0) {
            return -1;
        }
        bytes = (bytes + 3 + r) & ~3;
    }

    int32_t numMappings = sub_141D5A270(opb, 6) + 1;
    bytes += numMappings * 40;
    for (int32_t i = 0; i < numMappings; ++i) {
        sub_141D5A060(opb, 16);
        bytes = (bytes + sub_141D76710(ctx, opb) + 3) & ~3;
    }

    int32_t numModes = sub_141D5A270(opb, 6) + 1;
    bytes = (bytes + numModes * 2 + 3) & ~3;
    for (int32_t i = 0; i < numModes; ++i) {
        sub_141D5A060(opb, 1);
        sub_141D5A060(opb, 16);
        sub_141D5A060(opb, 16);
        sub_141D5A060(opb, 8);
    }
    return bytes;
}

} // extern "C"
