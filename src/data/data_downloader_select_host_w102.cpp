#include "wow/data.h"

#include <cmath>
#include <cstdint>
#include <cstdlib>

namespace wow {

namespace {

using FreeRawFn = void (*)(uint64_t);
using FreeFn = void (*)(void*, const char*, uint32_t);
using AllocFn = uint64_t (*)(int32_t, int32_t, const char*, int32_t, int32_t, int32_t);
using LockFn = void (*)(int64_t);
using UnlockFn = void (*)(int64_t);
using MatchReqFn = uint8_t (*)(void*, int64_t);
using InCooldownFn = uint8_t (*)(void*, int64_t, int64_t*);
using PerfCntFn = int64_t (*)();
using PerfToNsFn = int64_t (*)(int64_t);
using LogInitFn = void (*)(void*, const char*, int64_t);
using LogUrlFn = int64_t (*)(void*, int64_t);
using LogHostFn = int64_t (*)(int64_t, void*);
using LogU64Fn = int64_t (*)(int64_t, uint64_t);
using LogEndFn = void (*)(void*);
using LogFlushFn = void (*)(void*);

const auto fn_freeRaw = reinterpret_cast<FreeRawFn>(0x14020B000ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_lock = reinterpret_cast<LockFn>(0x1404E1910ULL);
const auto fn_unlock = reinterpret_cast<UnlockFn>(0x1404E1940ULL);
const auto fn_matchReq = reinterpret_cast<MatchReqFn>(0x14255A490ULL);
const auto fn_inCooldown = reinterpret_cast<InCooldownFn>(0x142555940ULL);
const auto fn_perfCnt = reinterpret_cast<PerfCntFn>(0x1404E5380ULL);
const auto fn_perfToNs = reinterpret_cast<PerfToNsFn>(0x1404E52F0ULL);
const auto fn_logInit = reinterpret_cast<LogInitFn>(0x1403E0430ULL);
const auto fn_logUrl = reinterpret_cast<LogUrlFn>(0x1425879D0ULL);
const auto fn_logHost = reinterpret_cast<LogHostFn>(0x142571EC0ULL);
const auto fn_logU64 = reinterpret_cast<LogU64Fn>(0x1403DEAB0ULL);
const auto fn_logEnd = reinterpret_cast<LogEndFn>(0x1403E0700ULL);
const auto fn_logFlush = reinterpret_cast<LogFlushFn>(0x1403DEBD0ULL);

const char* const kTagReqNode = reinterpret_cast<const char*>(0x142C54580ULL);
const char* const kTagHostVec = reinterpret_cast<const char*>(0x142C54658ULL);
static const char* const kDlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";

static inline void pushHost(uint64_t* out, uint64_t hostPtr) {
    auto* data = reinterpret_cast<uint64_t*>(out[2]);
    uint64_t count = out[3];
    uint64_t capRaw = out[4];
    uint64_t cap = capRaw & 0x7FFFFFFFFFFFFFFFULL;
    if (count == cap && cap + 1 >= cap) {
        uint64_t grow = (capRaw >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        uint64_t step = (grow + cap >= cap + 1) ? grow : 1;
        uint64_t newCap = cap + step;
        out[4] = (capRaw & 0x8000000000000000ULL) | newCap;
        uint32_t h = 2166136261u;
        for (const char* p = kTagHostVec; *p; ++p) h = 16777619u * (h ^ static_cast<uint8_t>(*p));
        auto* nb = reinterpret_cast<uint64_t*>(
            fn_alloc(static_cast<int32_t>(8 * newCap), 11, kTagHostVec, static_cast<int32_t>(h), -6, 0));
        for (uint64_t i = 0; i < count; ++i) nb[i] = data[i];
        if (static_cast<int64_t>(out[4]) >= 0) {
            fn_free(data, kTagHostVec, 0xFFFFFFFAu);
        }
        out[2] = reinterpret_cast<uint64_t>(nb);
        out[4] &= 0x7FFFFFFFFFFFFFFFULL;
        data = nb;
    }
    data[count] = hostPtr;
    out[3] = count + 1;
}

static inline void pruneList(uint64_t* head, uint64_t* countSlot, int64_t now) {
    uint64_t* cur = reinterpret_cast<uint64_t*>(head[1]);
    while (cur != head) {
        uint64_t* next = reinterpret_cast<uint64_t*>(cur[1]);
        if (static_cast<int64_t>(cur[30]) <= now) {
            *reinterpret_cast<uint64_t*>(cur[0] + 8) = cur[1];
            *reinterpret_cast<uint64_t*>(cur[1]) = cur[0];
            if (cur[19]) fn_freeRaw(cur[19]);
            fn_free(cur, kTagReqNode, 0xFFFFFFFAu);
            --(*countSlot);
        }
        cur = next;
    }
}

} // namespace

// 0x14255BF70 (2633B) - DataDownloaderSelectServerHost
void DataDownloaderSelectServerHost(int64_t dlSet, int32_t* outRes, int64_t req, int64_t pools,
                                    int32_t maxPrio, int64_t* nowPtr, int64_t excludeArr,
                                    uint64_t excludeCnt, uint8_t force) {
    uint8_t checkBad = (*reinterpret_cast<const uint8_t*>(req + 252) & 1u);
    uint8_t probe = 0;
    if (*reinterpret_cast<const uint64_t*>(req + 240) > *reinterpret_cast<const uint64_t*>(dlSet + 208) &&
        !*reinterpret_cast<const uint8_t*>(dlSet + 256)) {
        int r = std::rand();
        probe = (r == 10 * (r / 10));
    }

    auto* out = reinterpret_cast<uint64_t*>(outRes);
    outRes[0] = static_cast<int32_t>(0x80000000u);
    out[1] = 0; out[3] = 0; out[13] = 0; out[14] = 0; out[15] = 0; out[16] = 0;

    auto* bestBad = static_cast<uint64_t*>(nullptr);
    double bestBadScore = 0.0;

    auto* pArr = *reinterpret_cast<uint64_t**>(pools);
    uint64_t pCnt = *reinterpret_cast<const uint64_t*>(pools + 8);
    for (uint64_t pi = 0; pi < pCnt; ++pi) {
        int64_t pool = static_cast<int64_t>(pArr[pi]);
        int32_t prio = *reinterpret_cast<const int32_t*>(pool + 224);
        if (prio > outRes[0]) {
            if (prio > maxPrio) continue;
            outRes[0] = prio;
            out[1] = 0; out[3] = 0; out[13] = 0; out[14] = 0; out[15] = 0; out[16] = 0;
        } else if (prio < outRes[0]) {
            continue;
        }

        auto* listHead = reinterpret_cast<uint64_t*>(pool + 288);
        auto* node = reinterpret_cast<uint64_t*>(listHead[1]);
        while (node != listHead) {
            uint64_t* host = node + 2;
            int64_t now = *nowPtr;
            pruneList(node + 15, &node[17], now);
            uint64_t prevBadCnt = node[20];
            pruneList(node + 18, &node[20], now);
            if (node[20] != prevBadCnt) {
                uint64_t* srv = reinterpret_cast<uint64_t*>(host[0]);
                auto* sh = reinterpret_cast<uint64_t*>(srv + 36);
                uint64_t* sc = reinterpret_cast<uint64_t*>(sh[1]);
                bool any = false;
                while (sc != sh) {
                    if (sc[20]) { any = true; break; }
                    sc = reinterpret_cast<uint64_t*>(sc[1]);
                }
                if (!any) reinterpret_cast<uint8_t*>(srv)[258] = 0;
            }

            bool skip = !reinterpret_cast<const uint8_t*>(host)[96];
            if (!skip) {
                for (uint64_t e = 0; e < excludeCnt; ++e) {
                    if (*reinterpret_cast<uint64_t**>(excludeArr + 8 * e) == host) { skip = true; break; }
                }
            }
            if (!skip) {
                bool markedBad = false;
                auto* badH = node + 15;
                for (auto* c = reinterpret_cast<uint64_t*>(badH[1]); c != badH; c = reinterpret_cast<uint64_t*>(c[1])) {
                    if (fn_matchReq(c + 2, req)) { markedBad = true; break; }
                }
                if (!markedBad && checkBad) {
                    fn_lock(dlSet + 24);
                    auto* sp = *reinterpret_cast<uint64_t**>(dlSet + 72);
                    uint64_t sn = *reinterpret_cast<const uint64_t*>(dlSet + 80);
                    uint64_t online = 0;
                    for (uint64_t k = 0; k < sn; ++k) {
                        if (*reinterpret_cast<const uint8_t*>(sp[k] + 228)) ++online;
                    }
                    fn_unlock(dlSet + 24);
                    if (!online) {
                        auto* rH = node + 18;
                        for (auto* c = reinterpret_cast<uint64_t*>(rH[1]); c != rH; c = reinterpret_cast<uint64_t*>(c[1])) {
                            if (fn_matchReq(c + 2, req)) { markedBad = true; break; }
                        }
                    }
                }
                if (markedBad) {
                    uint8_t* srv = reinterpret_cast<uint8_t*>(host[0]);
                    if (!srv[258]) {
                        srv[258] = 1;
                        struct {
                            int64_t a; const char* fmt; void* buf; int64_t cap, len; int32_t lvl, pad; const char* tag; char st[512];
                        } log{};
                        log.fmt = "Selected as a bad server '%s' by '%s' (%d, %d)";
                        log.buf = log.st; log.cap = 512; log.lvl = 3; log.tag = "Downloader";
                        fn_logInit(&log, kDlPath, 1203);
                        int64_t p1 = fn_logUrl(&log, host[0] + 16);
                        int64_t p2 = fn_logHost(p1, node + 1);
                        int64_t p3 = fn_logU64(p2, *reinterpret_cast<const uint64_t*>(req + 232));
                        fn_logU64(p3, *reinterpret_cast<const uint64_t*>(req + 240));
                        fn_logEnd(&log);
                        fn_logFlush(&log);
                    }
                } else if (host[19] > *reinterpret_cast<const uint64_t*>(dlSet + 216)) {
                    ++out[13];
                } else if (static_cast<int64_t>(host[6]) < 2000000000LL) {
                    if (force || !fn_inCooldown(host + 9, dlSet + 232, nowPtr)) {
                        pushHost(out, reinterpret_cast<uint64_t>(host));
                        if (!out[15]) out[15] = reinterpret_cast<uint64_t>(host);
                    }
                } else {
                    double score = -1.0;
                    if (fn_inCooldown(host + 9, dlSet + 232, nowPtr)) {
                        if (!force || *reinterpret_cast<const uint8_t*>(host[0] + 236)) {
                            ++out[14];
                        } else {
                            double base = *reinterpret_cast<const double*>(host + 7) * 0.25;
                            double expV = static_cast<double>(static_cast<int32_t>((*nowPtr - host[9]) / 1000000)) /
                                          static_cast<double>(static_cast<int32_t>(*reinterpret_cast<const int64_t*>(dlSet + 232) / 1000000)) +
                                          static_cast<double>(*reinterpret_cast<const int32_t*>(host + 10));
                            score = (std::pow(0.9, expV) + 1.0) * base;
                        }
                    } else {
                        score = *reinterpret_cast<const double*>(host + 7);
                    }
                    if (score < 0.0) {
                        ++out[14];
                    } else {
                        ++out[1];
                        double curBest = *reinterpret_cast<const double*>(&out[16]);
                        if (score >= curBest) {
                            if (*reinterpret_cast<const uint8_t*>(host[0] + 258)) {
                                if (score >= bestBadScore) {
                                    bestBadScore = score;
                                    bestBad = host;
                                    node = reinterpret_cast<uint64_t*>(node[1]);
                                    continue;
                                }
                            } else {
                                *reinterpret_cast<double*>(&out[16]) = score;
                                out[15] = reinterpret_cast<uint64_t>(host);
                                node = reinterpret_cast<uint64_t*>(node[1]);
                                continue;
                            }
                        }
                        if (probe && (*nowPtr - static_cast<int64_t>(host[8])) > *reinterpret_cast<const int64_t*>(dlSet + 224)) {
                            host[5] = 0; host[6] = 0;
                            host[7] = 0;
                            host[8] = static_cast<uint64_t>(fn_perfToNs(fn_perfCnt()));
                            pushHost(out, reinterpret_cast<uint64_t>(host));
                        }
                    }
                }
            }
            node = reinterpret_cast<uint64_t*>(node[1]);
        }
    }

    if (!out[15] && bestBad) {
        *reinterpret_cast<double*>(&out[16]) = bestBadScore;
        out[15] = reinterpret_cast<uint64_t>(bestBad);
    }
}

} // namespace wow
