#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

struct TactLogBuf;
namespace wow {
struct BnlLogBuf;
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct HttpListNode {
    HttpListNode* prev;
    HttpListNode* next;
    void* value;
};

struct HttpListHead {
    HttpListNode* prev;
    HttpListNode* next;
    u64 count;
};

struct HttpRequestItem {
    void* vtable;
    i32 activeRef;
    i32 pad0C;
    void* ownerSlot;
    u8 pad18[0x60];
    u64 handleA;
    u8 pad80[0x10];
    u64 handleB;
    u8 pad98[0x1040];
    u8 inFlight;
    u8 pad10D9[0x17];
    u64 requestId;
};

struct HttpRequestSlot {
    u8 pad00[0x10];
    HttpRequestItem* item;
};

struct HttpPriorityNode {
    u8 pad00[0x10];
    struct {
        u8 pad00[0x158];
        i32 priority;
    }* info;
    HttpPriorityNode* next;
};

struct HttpHostEntry {
    u8 pad00[0x10];
    u8 hostKey[0x20];
    u8 pad30[0xD8];
    u8 allowHighLimit;
    u8 pad109[0x07];
    HttpListHead activeReqs;
    HttpListHead pendingReqs;
    u64 weight;
    u64 idleStreak;
};

struct HttpHostPtrVec {
    HttpHostEntry** data;
    u64 count;
    u64 capAndFlags;
};

struct HttpRefBlock {
    void* vtable;
    i32 strongCount;
    i32 weakCount;
};

struct HttpFetcherState {
    void* primaryObj;
    HttpRefBlock* weakCtrl;
    u64 normalLimit;
    u64 maxConcurrent;
    u8 pad20[0x10];
    void* policyObj;
    void* blacklistA;
    void* blacklistB;
    u8 pad48[0x68];
    void* contextObj;
    HttpRefBlock* contextCtrl;
    u8 padC0[0x28];
    HttpListHead hosts;
};

struct HttpPruneCtx {
    u64* outA;
    u64* outB;
    i64 nowMs;
    void* policyObj;
};

static u32 HashFetcherFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

static bool HostHasInFlightRequest(const HttpHostEntry* host) {
    for (HttpListNode* n = host->activeReqs.next; n != reinterpret_cast<const HttpListNode*>(&host->activeReqs); n = n->next) {
        const auto* req = reinterpret_cast<const HttpRequestItem*>(n->value);
        if (req->inFlight != 0) {
            return true;
        }
    }
    return false;
}

static bool HostHasPositivePending(const HttpHostEntry* host) {
    for (HttpListNode* n = host->pendingReqs.next; n != reinterpret_cast<const HttpListNode*>(&host->pendingReqs); n = n->next) {
        const auto* p = reinterpret_cast<const HttpPriorityNode*>(n);
        if (p->info->priority > 0) {
            return true;
        }
    }
    return false;
}

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                                     // 0x14020BD90
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);                                                                 // 0x1403DEAB0
extern void w57b_LogFlush(TactLogBuf* buf);                                                                                           // 0x1403DEBD0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                                                               // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                                                             // 0x1403E0700
extern i64 w92_perf_to_ms_1404e52f0(i64 counter);                                                                                     // 0x1404E52F0
extern i64 w92_query_perf_counter_1404e5380();                                                                                        // 0x1404E5380
extern void w93e_log_addr_142571ec0(TactLogBuf* buf, const void* addr);                                                               // 0x142571EC0

extern void HttpHostPruneExpired(HttpListHead* activeList, const HttpPruneCtx* ctx);                                                  // 0x1425603F0
extern void HttpRequestStart(HttpRequestItem* req);                                                                                   // 0x142562D30
extern void* HttpHostCheckThrottle(HttpHostEntry* host, void* blB, void* blA);                                                        // 0x142569240
extern HttpListNode* HttpListAllocNode(HttpListHead* list);                                                                           // 0x14256B0A0
extern void HttpHostVecGrow(HttpHostPtrVec* vec, u64 minCap);                                                                         // 0x14256B310

static volatile i64 gNextHttpRequestId = 0;

// 0x142563450 (2618B) - Rebalance idle HTTP host connections and schedule highest-weight pending hosts
void HttpFetcherScheduleHosts(HttpFetcherState* fetcher) {
    static const char kFileTag[] = "HTTPFetcherImpl.cpp";
    const i64 nowMs = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380());

    u64 statA = 0;
    u64 statB = 0;
    auto* hostSentinel = reinterpret_cast<HttpListNode*>(&fetcher->hosts);
    for (HttpListNode* node = fetcher->hosts.next; node != hostSentinel; node = node->next) {
        auto* host = reinterpret_cast<HttpHostEntry*>(node->value);
        HttpPruneCtx ctx{ &statA, &statB, nowMs, fetcher->policyObj };
        HttpHostPruneExpired(&host->activeReqs, &ctx);
    }

    u64 neededReclaims = 0;
    for (HttpListNode* node = fetcher->hosts.next; node != hostSentinel; node = node->next) {
        auto* host = reinterpret_cast<HttpHostEntry*>(node->value);
        if (host->weight != 0 && !HostHasInFlightRequest(host) &&
            HttpHostCheckThrottle(host, fetcher->blacklistB, fetcher->blacklistA) == nullptr) {
            ++neededReclaims;
        }
    }

    u64 reclaimed = 0;
    u64 activeTotal = 0;
    for (HttpListNode* node = fetcher->hosts.next; node != hostSentinel; node = node->next) {
        auto* host = reinterpret_cast<HttpHostEntry*>(node->value);
        if (host->weight == 0) {
            auto* reqSentinel = reinterpret_cast<HttpListNode*>(&host->activeReqs);
            HttpListNode* cur = host->activeReqs.next;
            while (cur != reqSentinel) {
                HttpListNode* next = cur->next;
                auto* req = reinterpret_cast<HttpRequestItem*>(cur->value);
                if (reclaimed < neededReclaims && req->handleA == 0 && req->handleB == 0 && req->inFlight == 0) {
                    u8 logStorage[0x238]{};
                    auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
                    w57b_LogBegin(logBuf, kFileTag, 0x795);
                    tact_log_i64_1403ddeb0(logBuf, req->requestId);
                    w57b_LogEnd(logBuf);
                    w57b_LogFlush(logBuf);

                    req->ownerSlot = nullptr;
                    cur->prev->next = cur->next;
                    cur->next->prev = cur->prev;
                    if (req != nullptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&req->activeRef), -1) == 1) {
                        using DtorFn = void (*)(void*, i32);
                        (*reinterpret_cast<DtorFn*>(req->vtable))(req, 1);
                    }
                    w57a_SMemFree(cur, kFileTag, -6);
                    --host->activeReqs.count;
                    ++reclaimed;
                }
                cur = next;
            }
            activeTotal += host->activeReqs.count;
        }
    }

    HttpHostEntry* inlineBuf[4]{};
    HttpHostPtrVec selected{ inlineBuf, 0, 0x8000000000000004ULL };

    for (HttpListNode* node = fetcher->hosts.next; node != hostSentinel; node = node->next) {
        auto* host = reinterpret_cast<HttpHostEntry*>(node->value);
        if (HttpHostCheckThrottle(host, fetcher->blacklistB, fetcher->blacklistA) != nullptr) {
            continue;
        }
        if (!HostHasPositivePending(host) || HostHasInFlightRequest(host)) {
            continue;
        }

        const u64 cap = selected.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (selected.count == cap) {
            HttpHostVecGrow(&selected, cap + 1);
        }
        selected.data[selected.count++] = host;

        u8 logStorage[0x238]{};
        auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
        w57b_LogBegin(logBuf, kFileTag, 0x7C2);
        w93e_log_addr_142571ec0(logBuf, host->hostKey);
        w57b_LogEnd(logBuf);
        w57b_LogFlush(logBuf);
    }

    while (activeTotal + selected.count < fetcher->maxConcurrent) {
        u64 bestWeight = 0;
        HttpHostEntry* bestHost = nullptr;

        for (HttpListNode* node = fetcher->hosts.next; node != hostSentinel; node = node->next) {
            auto* candidate = reinterpret_cast<HttpHostEntry*>(node->value);
            bool alreadySelected = false;
            for (u64 i = 0; i < selected.count; ++i) {
                if (selected.data[i] == candidate) {
                    alreadySelected = true;
                    break;
                }
            }
            if (alreadySelected) {
                continue;
            }

            const u64 limit = (candidate->allowHighLimit != 0) ? fetcher->maxConcurrent : fetcher->normalLimit;
            if (candidate->weight <= bestWeight || candidate->activeReqs.count >= limit) {
                continue;
            }
            if (HttpHostCheckThrottle(candidate, fetcher->blacklistB, fetcher->blacklistA) != nullptr) {
                continue;
            }
            if (!HostHasInFlightRequest(candidate)) {
                bestWeight = candidate->weight;
                bestHost = candidate;
            }
        }

        if (bestHost == nullptr) {
            break;
        }
        const u64 cap = selected.capAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (selected.count == cap) {
            HttpHostVecGrow(&selected, cap + 1);
        }
        selected.data[selected.count++] = bestHost;

        u8 logStorage[0x238]{};
        auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
        w57b_LogBegin(logBuf, kFileTag, 0x7E8);
        w93e_log_addr_142571ec0(logBuf, bestHost->hostKey);
        w57b_LogEnd(logBuf);
        w57b_LogFlush(logBuf);
    }

    const u32 fileHash = HashFetcherFileTag(kFileTag);
    for (u64 i = 0; i < selected.count; ++i) {
        HttpHostEntry* host = selected.data[i];
        if (host->activeReqs.count == 0) {
            ++host->idleStreak;
        } else {
            host->idleStreak = 0;
        }

        auto* req = reinterpret_cast<HttpRequestItem*>(
            blz_alloc_tagged_14020a0e0(0x10F8, 9, kFileTag, fileHash, 0x7F6));
        if (req != nullptr) {
            req->activeRef = 0;
            req->ownerSlot = host;
            req->inFlight = 0;
            req->requestId = static_cast<u64>(_InterlockedExchangeAdd64(&gNextHttpRequestId, 1) + 1);
            if (fetcher->contextCtrl != nullptr) {
                _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&fetcher->contextCtrl->weakCount), 1);
            }
            if (fetcher->weakCtrl != nullptr) {
                long cur = fetcher->weakCtrl->strongCount;
                while (cur != 0) {
                    if (_InterlockedCompareExchange(
                            reinterpret_cast<volatile long*>(&fetcher->weakCtrl->strongCount),
                            cur + 1,
                            cur) == cur) {
                        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&fetcher->weakCtrl->weakCount), 1);
                        break;
                    }
                    cur = fetcher->weakCtrl->strongCount;
                }
            }
        }

        HttpListNode* slot = HttpListAllocNode(&host->activeReqs);
        if (slot != nullptr) {
            slot->value = req;
            if (req != nullptr) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&req->activeRef));
            }
        }
        slot->prev = host->activeReqs.prev;
        slot->next = reinterpret_cast<HttpListNode*>(&host->activeReqs);
        host->activeReqs.prev = slot;
        slot->prev->next = slot;
        ++host->activeReqs.count;

        HttpRequestStart(host->activeReqs.prev->value ? reinterpret_cast<HttpRequestItem*>(host->activeReqs.prev->value) : req);
    }

    if ((selected.capAndFlags & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(selected.data, kFileTag, -6);
    }
}
