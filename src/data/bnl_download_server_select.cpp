// Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloadServerSet.cpp
// Rebuilt 1-to-1 from 0x14255C05B (2,352B)

#include "wow/data.h"
#include <cmath>
#include <cstdint>

namespace wow {

struct BnlLogBuf {
    void* sink;         // +0x00
    const char* fmt;    // +0x08
    char* cursor;       // +0x10
    u64 capacity;       // +0x18
    u64 flags;          // +0x20
    i32 level;          // +0x28
    i32 pad2C;
    void* extra;        // +0x30
    char inlineBuf[512];// +0x38
};

struct BnlRetryNode {
    BnlRetryNode* prev; // +0x00
    BnlRetryNode* next; // +0x08
    u8 pad10[0x88];
    void* heapTag;      // +0x98
    u8 padA0[0x50];
    std::int64_t expireAt; // +0xF0
};

struct BnlRetryList {
    BnlRetryNode* prev; // +0x00
    BnlRetryNode* next; // +0x08
    u64 count;          // +0x10
};

struct BnlServerHost {
    u8 pad00[0x10];
    u8 urlTag[0xD0];    // +0x10
    i32 tier;           // +0xE0
    u8 padE4[0x08];
    u8 ignoreBackoff;   // +0xEC
    u8 padED[0x15];
    u8 loggedFailure;   // +0x102
    u8 pad103[0x1D];
    BnlRetryList entries; // +0x120
};

struct BnlServerEndpoint {
    BnlServerHost* host;  // +0x00
    u8 addr[0x20];        // +0x08
    u64 probeA;           // +0x28
    std::int64_t lastScoreMs;   // +0x30
    double speedScore;          // +0x38
    std::int64_t lastFailAt;    // +0x40
    std::int64_t backoffStart;  // +0x48
    i32 backoffStep;      // +0x50
    u8 pad54[0x0C];
    u8 eligible;          // +0x60
    u8 pad61[0x07];
    BnlRetryList primaryList;   // +0x68
    BnlRetryList secondaryList; // +0x80
    u64 activeCount;      // +0x98
};

struct BnlServerListEntry {
    BnlServerListEntry* prev; // +0x00
    BnlServerListEntry* next; // +0x08
    BnlServerEndpoint endpoint; // +0x10
};

struct BnlActivePoolItem {
    u8 pad00[0xE4];
    u8 busy; // +0xE4
};

struct BnlDownloadSet {
    u8 pad00[0x18];
    u8 mutex[0x30];           // +0x18
    BnlActivePoolItem** pool; // +0x48
    u64 poolCount;            // +0x50
    u8 pad58[0x80];
    u64 maxActivePerServer;       // +0xD8
    std::int64_t staleTimeoutMs;  // +0xE0
    std::int64_t backoffWindowMs; // +0xE8
};

struct BnlDownloadRequest {
    u8 pad00[0xE8];
    u64 idA; // +0xE8
    u64 idB; // +0xF0
};

struct BnlCandidateVec {
    BnlServerEndpoint** data; // +0x00
    u64 size;                 // +0x08
    u64 capAndFlag;           // +0x10
};

struct BnlServerPickState {
    i32 selectedTier;          // +0x00
    u32 pad04;
    u64 eligibleCount;         // +0x08
    BnlCandidateVec candidates;// +0x10
    u8 pad28[0x40];
    u64 overloadedCount;       // +0x68
    u64 slowOrSkipCount;       // +0x70
    BnlServerEndpoint* best;   // +0x78
    double bestScore;          // +0x80
};

} // namespace wow

extern "C" {
void blz_free_14020a400(void* ptr); // 0x14020B000
void* w57a_AllocTagged(wow::u64 sz, wow::u32 tag, const char* file, wow::u32 hash, wow::i32 line, wow::u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
void w57b_LogBegin(wow::BnlLogBuf* buf, const char* fmt, wow::i32 level); // 0x1403E0430
void w57b_LogEnd(wow::BnlLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(wow::BnlLogBuf* buf); // 0x1403DEBD0
void tact_log_i64_1403ddeb0(wow::BnlLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
std::int64_t BnlPerfToMillis(std::int64_t counter); // 0x1404E52F0
std::int64_t w92_query_perf_counter_1404e5380(); // 0x1404E5380
double bnl_pow_140545320(double base, double exp); // 0x140545320
wow::u8 bnl_backoff_active_142555940(void* start, void* window, const std::int64_t* now); // 0x142555940
wow::u8 bnl_retry_matches_req_14255a490(const void* nodePayload, const wow::BnlDownloadRequest* req); // 0x14255A490
void w93e_log_addr_142571ec0(wow::BnlLogBuf* buf, const void* addr); // 0x142571EC0
void* w92_log_fmt_url_1425879d0(void* buf, void* url); // 0x1425879D0
}

namespace wow {

using i64 = std::int64_t;

static constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;

static u32 bnl_fnv1a_tag(const char* s) {
    u32 h = 0x811C9DC5U;
    for (const char* p = s; *p; ++p) {
        h = (static_cast<unsigned char>(*p) ^ h) * 0x01000193U;
    }
    return h;
}

static void bnl_prune_retry_list(BnlRetryList* list, i64 now, i64* outLastExpire) {
    BnlRetryNode* node = list->next;
    BnlRetryNode* sentinel = reinterpret_cast<BnlRetryNode*>(list);
    while (node != sentinel) {
        BnlRetryNode* next = node->next;
        if (outLastExpire) *outLastExpire = node->expireAt;
        if (node->expireAt <= now) {
            node->prev->next = next;
            next->prev = node->prev;
            if (node->heapTag) blz_free_14020a400(node->heapTag);
            w57a_SMemFree(node, "StandardDownloadServerSet.cpp", -6);
            --list->count;
        }
        node = next;
    }
}

static void bnl_push_candidate(BnlCandidateVec* vec, BnlServerEndpoint* ep) {
    const u64 cap = vec->capAndFlag & kCapMask;
    if (vec->size == cap) {
        const u64 grow = cap / 2;
        const u64 newCap = cap + (grow > 0 ? grow : 1);
        auto* buf = static_cast<BnlServerEndpoint**>(
            w57a_AllocTagged(newCap * sizeof(BnlServerEndpoint*), 0x0B, "StandardDownloadServerSet.cpp", bnl_fnv1a_tag("StandardDownloadServerSet.cpp"), -6, 0));
        for (u64 i = 0; i < vec->size; ++i) buf[i] = vec->data[i];
        if ((vec->capAndFlag & (1ULL << 63)) == 0 && vec->data) {
            w57a_SMemFree(vec->data, "StandardDownloadServerSet.cpp", -6);
        }
        vec->data = buf;
        vec->capAndFlag = newCap;
    }
    vec->data[vec->size++] = ep;
}

// 0x14255C05B (2352B) - Filter download server hosts, prune retries, and pick best endpoint
BnlServerEndpoint* BnlSelectBestDownloadServer(
    BnlDownloadSet* set,
    BnlServerHost** hostsBegin,
    BnlServerHost** hostsEnd,
    BnlServerPickState* state,
    i32 maxTier,
    const i64* nowPtr,
    const BnlDownloadRequest* req,
    BnlServerEndpoint** excluded,
    u64 excludedCount,
    bool checkSecondary,
    bool applyBackoff,
    bool allowFallback)
{
    BnlServerEndpoint* fallbackBest = nullptr;
    double fallbackScore = 0.0;
    const i64 now = *nowPtr;

    for (BnlServerHost** it = hostsBegin; it != hostsEnd; ++it) {
        BnlServerHost* host = *it;
        if (host->tier > state->selectedTier) {
            if (host->tier > maxTier) continue;
            state->selectedTier = host->tier;
            state->eligibleCount = 0;
            state->candidates.size = 0;
            state->overloadedCount = 0;
            state->slowOrSkipCount = 0;
            state->best = nullptr;
            state->bestScore = 0.0;
        }
        if (host->tier != state->selectedTier) continue;

        auto* sentinel = reinterpret_cast<BnlServerListEntry*>(&host->entries);
        for (BnlServerListEntry* entry = sentinel->next; entry != sentinel; entry = entry->next) {
            BnlServerEndpoint* ep = &entry->endpoint;
            bnl_prune_retry_list(&ep->primaryList, now, nullptr);
            i64 lastSecondaryExpire = now + 1;
            bnl_prune_retry_list(&ep->secondaryList, now, &lastSecondaryExpire);
            if (lastSecondaryExpire <= now) {
                bool anyActive = false;
                auto* hostSentinel = reinterpret_cast<BnlServerListEntry*>(&ep->host->entries);
                for (BnlServerListEntry* h = hostSentinel->next; h != hostSentinel; h = h->next) {
                    if (h->endpoint.activeCount != 0) { anyActive = true; break; }
                }
                if (!anyActive) ep->host->loggedFailure = 0;
            }
            if (!ep->eligible) continue;

            bool isExcluded = false;
            for (u64 i = 0; i < excludedCount; ++i) {
                if (excluded[i] == ep) { isExcluded = true; break; }
            }
            if (isExcluded) continue;

            bool blocked = false;
            auto* pSentinel = reinterpret_cast<BnlRetryNode*>(&ep->primaryList);
            for (BnlRetryNode* n = pSentinel->next; n != pSentinel; n = n->next) {
                if (bnl_retry_matches_req_14255a490(n->heapTag, req)) { blocked = true; break; }
            }
            if (!blocked && checkSecondary) {
                tact_mutex_lock_1404e0d10(set->mutex);
                u64 busyCount = 0;
                for (u64 i = 0; i < set->poolCount; ++i) {
                    if (set->pool[i]->busy) ++busyCount;
                }
                tact_mutex_unlock_1404e0d40(set->mutex);
                if (busyCount == 0) {
                    auto* sSentinel = reinterpret_cast<BnlRetryNode*>(&ep->secondaryList);
                    for (BnlRetryNode* n = sSentinel->next; n != sSentinel; n = n->next) {
                        if (bnl_retry_matches_req_14255a490(n->heapTag, req)) { blocked = true; break; }
                    }
                }
            }
            if (blocked) {
                if (!ep->host->loggedFailure) {
                    ep->host->loggedFailure = 1;
                    BnlLogBuf log = {};
                    log.fmt = "skipping blocked endpoint";
                    log.cursor = log.inlineBuf;
                    log.capacity = 0x200;
                    log.level = 3;
                    w57b_LogBegin(&log, "StandardDownloadServerSet.cpp", 0x4B3);
                    w92_log_fmt_url_1425879d0(&log, ep->host->urlTag);
                    w93e_log_addr_142571ec0(&log, ep->addr);
                    tact_log_i64_1403ddeb0(&log, req->idA);
                    tact_log_i64_1403ddeb0(&log, req->idB);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                }
                continue;
            }

            if (ep->activeCount > set->maxActivePerServer) {
                ++state->overloadedCount;
                continue;
            }

            if (ep->lastScoreMs >= 0) {
                double score = ep->speedScore;
                if (bnl_backoff_active_142555940(&ep->backoffStart, &set->backoffWindowMs, nowPtr)) {
                    if (!applyBackoff || ep->host->ignoreBackoff) {
                        ++state->slowOrSkipCount;
                        continue;
                    }
                    const double elapsedMs = static_cast<double>((now - ep->backoffStart) / 1000000LL);
                    const double windowMs = static_cast<double>(set->backoffWindowMs / 1000000LL);
                    const double factor = bnl_pow_140545320(0.5, elapsedMs / windowMs + static_cast<double>(ep->backoffStep));
                    score = (ep->speedScore * 0.25) * (factor + 1.0);
                }
                if (score < 0.0) {
                    ++state->slowOrSkipCount;
                    continue;
                }
                ++state->eligibleCount;
                if (score >= state->bestScore) {
                    if (!ep->host->loggedFailure) {
                        state->bestScore = score;
                        state->best = ep;
                    } else if (score >= fallbackScore) {
                        fallbackScore = score;
                        fallbackBest = ep;
                    }
                } else if (allowFallback && (now - ep->lastFailAt) > set->staleTimeoutMs) {
                    ep->probeA = 0;
                    ep->lastScoreMs = BnlPerfToMillis(w92_query_perf_counter_1404e5380());
                    ep->speedScore = 0.0;
                    ep->lastFailAt = 0;
                    bnl_push_candidate(&state->candidates, ep);
                }
            } else {
                if (applyBackoff || !bnl_backoff_active_142555940(&ep->backoffStart, &set->backoffWindowMs, nowPtr)) {
                    bnl_push_candidate(&state->candidates, ep);
                    if (!state->best) state->best = ep;
                }
            }
        }
    }
    return state->best ? state->best : fallbackBest;
}

} // namespace wow
