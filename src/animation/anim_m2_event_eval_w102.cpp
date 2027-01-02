#include "wow/animation.h"
#include <cmath>
#include <cstdint>
#include <cstring>

struct M2CallbackVec {
    uint8_t* data;
    uint64_t count;
    uint64_t cap;
};

// 0x141147DF0 (1857B) - AnimM2EvalCallbacks
uint64_t __fastcall AnimM2EvalCallbacks(uint64_t model, M2CallbackVec* outList, M2CallbackVec* scratch) {
    if ((*reinterpret_cast<const uint32_t*>(model + 940) & 0x800u) ||
        *reinterpret_cast<const uint32_t*>(model + 948) ||
        (*reinterpret_cast<const uint32_t*>(model + 936) & 0x800u) == 0) {
        scratch->count = 0;
        return 1;
    }

    uint64_t clock = *reinterpret_cast<const uint64_t*>(model + 24);
    int32_t budget = 100;
    int32_t endTime = *reinterpret_cast<const int32_t*>(clock + 120);
    uint32_t curTime = endTime - *reinterpret_cast<const int32_t*>(clock + 124);
    if (static_cast<int32_t>(curTime - endTime) >= 0) return 1;

    uint64_t* modelData = *reinterpret_cast<uint64_t* const*>(model + 1536);
    uint64_t seqTbl = modelData[0];
    uint64_t bones = modelData[6];
    const uint16_t* rootIdxPtr = reinterpret_cast<const uint16_t*>(modelData[9]);

    for (;;) {
        uint32_t nodeIdx = *rootIdxPtr;
        uint32_t nextTime = static_cast<uint32_t>(endTime);
        int32_t savedBudget = budget;
        uint32_t prevTime = curTime;
        int32_t triggered = 0;

        while (nodeIdx != 0xFFFFu) {
            uint64_t bone = bones + 144ULL * nodeIdx;
            uint64_t anim = *reinterpret_cast<const uint64_t*>(bone + 64);
            if (!*reinterpret_cast<const uint8_t*>(anim + 10)) {
                uint64_t seqDesc = *reinterpret_cast<const uint64_t*>(anim + 56);
                uint16_t seqId = *reinterpret_cast<const uint16_t*>(anim + 8);
                float speed = std::fabs(*reinterpret_cast<const float*>(anim + 24));
                uint64_t seqArr = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(seqDesc + 4)) |
                                  (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(seqDesc + 2)) << 32);
                uint64_t seqOff = static_cast<uint64_t>(seqId) << 6;
                uint32_t dur = *reinterpret_cast<const uint32_t*>(seqArr + seqOff + 4);
                if (std::fabs(speed - 1.0f) >= 2.3841858e-7f) {
                    dur = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(static_cast<int32_t>(dur)) * speed));
                }
                if (dur) {
                    uint32_t iterStart = 0, iterEnd = 0;
                    if (*reinterpret_cast<const uint8_t*>(seqArr + seqOff + 12) & 1) {
                        iterEnd = *reinterpret_cast<const uint32_t*>(anim + 16);
                        if (*reinterpret_cast<const uint32_t*>(anim + 32) > 1u) {
                            uint32_t base = *reinterpret_cast<const uint32_t*>(anim + 12);
                            uint32_t clamped = (static_cast<int32_t>(curTime - base) < 0) ? base : curTime;
                            uint32_t loops = (clamped - base) / dur;
                            iterStart = loops ? (dur * loops + 1) : 0;
                        }
                        triggered = (static_cast<int32_t>(iterEnd - nextTime) <= 0);
                    } else {
                        uint32_t base = *reinterpret_cast<const uint32_t*>(anim + 12);
                        uint32_t clamped = (static_cast<int32_t>(curTime - base + 1) >= 0) ? (curTime + 1) : base;
                        uint32_t loops = (clamped - base) / dur;
                        iterStart = dur * loops;
                        iterEnd = base + dur * (loops + 1) - 1;
                        if (static_cast<int32_t>(iterEnd - curTime) > 0 && static_cast<int32_t>(iterEnd - nextTime) <= 0) {
                            triggered = 1;
                        }
                    }

                    uint32_t evalEnd = reinterpret_cast<uint32_t(__fastcall*)(
                        uint64_t, uint64_t, uint64_t, uint64_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int32_t, M2CallbackVec*)>(
                        0x1411485F0ULL)(model, bone, seqDesc, seqTbl, nodeIdx, seqId, iterStart, dur, curTime, nextTime, endTime, scratch);
                    nextTime = evalEnd;
                    if (budget <= 0 && evalEnd <= curTime && scratch->count) break;

                    uint64_t tblArr = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(seqTbl + 4)) |
                                      (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(seqTbl + 2)) << 32);
                    int32_t nextSeq = *reinterpret_cast<const int32_t*>(tblArr + 88ULL * nodeIdx);
                    if (triggered && (nextSeq != -1 || nodeIdx == 0)) {
                        triggered = 0;
                        if (iterEnd != evalEnd) {
                            scratch->count = 0;
                            nextTime = iterEnd;
                        }
                        int32_t cbSeq = (*reinterpret_cast<const uint16_t*>(tblArr + 88ULL * nodeIdx + 8) == 0xFFFFu) ? -1 : nextSeq;
                        if (scratch->count < 0x400u) {
                            uint8_t entry[80]{};
                            *reinterpret_cast<uint64_t*>(entry + 8) = model;
                            *reinterpret_cast<int32_t*>(entry + 16) = cbSeq;
                            *reinterpret_cast<uint64_t*>(entry + 24) = *reinterpret_cast<const uint64_t*>(model + 1024);
                            *reinterpret_cast<uint32_t*>(entry + 32) = *reinterpret_cast<const uint32_t*>(bone + 92);
                            *reinterpret_cast<uint32_t*>(entry + 40) = *reinterpret_cast<const uint16_t*>(anim + 8);
                            *reinterpret_cast<uint32_t*>(entry + 44) = *reinterpret_cast<const uint32_t*>(anim + 12);
                            *reinterpret_cast<uint32_t*>(entry + 56) = static_cast<uint32_t>(endTime) - iterEnd;
                            std::memcpy(entry + 64, reinterpret_cast<const void*>(model + 1032), 16);
                            reinterpret_cast<void(__fastcall*)(M2CallbackVec*, const void*)>(0x141150AC0ULL)(scratch, entry);
                        }
                    } else {
                        triggered = 0;
                    }
                }
            }
            nodeIdx = *reinterpret_cast<const uint16_t*>(bone + 98);
        }

        if (!scratch->count) return 1;
        for (uint64_t i = 0; i < scratch->count; ++i) {
            uint8_t* ev = scratch->data + 80ULL * i;
            if (*reinterpret_cast<const uint32_t*>(ev) == 0) {
                uint32_t evSeq = *reinterpret_cast<const uint32_t*>(ev + 16);
                uint16_t mapped = 0;
                if (evSeq != 0xFFFFFFFFu) {
                    const uint16_t* lut = reinterpret_cast<const uint16_t*>(modelData[1]);
                    mapped = (evSeq < lut[0])
                        ? reinterpret_cast<const uint16_t*>(static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(lut + 2)) |
                                                            (static_cast<uint64_t>(lut[1]) << 32))[evSeq]
                        : 0xFFFFu;
                }
                uint64_t targetAnim = *reinterpret_cast<const uint64_t*>(bones + 144ULL * mapped + 64);
                uint16_t tSeqId = *reinterpret_cast<const uint16_t*>(targetAnim + 8);
                if (*reinterpret_cast<const uint32_t*>(ev + 44) != *reinterpret_cast<const uint32_t*>(targetAnim + 12) ||
                    *reinterpret_cast<const uint32_t*>(ev + 40) != tSeqId || tSeqId == 0xFFFFu) {
                    continue;
                }
                uint64_t tDesc = *reinterpret_cast<const uint64_t*>(targetAnim + 56);
                uint64_t tArr = static_cast<uint64_t>(*reinterpret_cast<const uint32_t*>(tDesc + 4)) |
                                (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(tDesc + 2)) << 32);
                if (*reinterpret_cast<const uint8_t*>(tArr + (static_cast<uint64_t>(tSeqId) << 6) + 12) & 1) {
                    *reinterpret_cast<uint8_t*>(targetAnim + 10) = 1;
                }
            }
            uint64_t capVal = outList->cap & 0x7FFFFFFFFFFFFFFFULL;
            if (outList->count == capVal) {
                uint64_t grow = ((outList->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
                if (grow < 1) grow = 1;
                uint64_t newCap = capVal + grow;
                const char* tag = reinterpret_cast<const char*>(0x142C26D50ULL);
                uint32_t hash = 0x811C9DC5u;
                for (const char* p = tag; *p; ++p) hash = 16777619u * (hash ^ static_cast<uint8_t>(*p));
                uint8_t* newBuf = reinterpret_cast<uint8_t*(__fastcall*)(uint64_t, uint32_t, const char*, uint32_t, int32_t, uint32_t)>(
                    0x14020BCA0ULL)(80ULL * newCap, 11, tag, hash, -6, 0);
                if (outList->count) std::memcpy(newBuf, outList->data, 80ULL * outList->count);
                if (static_cast<int64_t>(outList->cap) >= 0) {
                    reinterpret_cast<void(__fastcall*)(void*, const char*, uint32_t)>(0x14020BD90ULL)(outList->data, tag, 0xFFFFFFFAu);
                }
                outList->data = newBuf;
                outList->cap = newCap;
            }
            std::memcpy(outList->data + 80ULL * outList->count, ev, 80);
            ++outList->count;
        }

        budget = (nextTime > prevTime) ? savedBudget : (budget - 1);
        curTime = nextTime;
        scratch->count = 0;
        if (static_cast<int32_t>(nextTime - endTime) >= 0) return 1;
    }
}
