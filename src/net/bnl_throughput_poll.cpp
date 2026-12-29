#include "wow/bnl_throughput_poll.h"

#include <cstdint>

namespace wow {

extern const char g_bnlPollTupleTag[];

extern void        BnlPollMutexLock(void* mtx);
extern void        BnlPollMutexUnlock(void* mtx);
extern void        BnlPollCondNotifyAll(void* cond);
extern int64_t     BnlPollQueryPerfCounter(void);
extern int64_t     BnlPollPerfCounterToNs(int64_t ticks);
extern const char* BnlPollFormatMask(uint32_t mask, char* buf, int64_t bufSize);
extern void*       BnlPollFindBucket(void* bucketTree, uint64_t* groupKey);
extern uint8_t     BnlPollCanForwardSocket(BnlThroughputNetwork* net, BnlNetSocketInfo* sockInfo, uint32_t mask, void* bucket, int64_t* nowNs);
extern const char* BnlPollErrorToString(uint32_t err);
extern void        BnlPollRefillBucket(void* bucket, int64_t* nowNs);
extern void        BnlPollOnThrottledTimeout(BnlThroughputNetwork* net, int64_t* nowNs);
extern void        BnlPollUpdateMetrics(BnlThroughputNetwork* net, int64_t* nowNs, void* outMetrics);
extern void*       BnlPollAlloc(int32_t size, int32_t align, const char* tag, int32_t hash, int32_t line, int32_t flags);
extern void        BnlPollFree(void* ptr, const char* tag, uint64_t line);

struct BnlNetLogLine {
    void*       parent;
    const char* fmt;
    char*       buf;
    int64_t     capacity;
    int64_t     written;
    int32_t     level;
    const char* category;
};

extern void           BnlNetLogBegin(BnlNetLogLine* log, const char* file, int64_t line);
extern BnlNetLogLine* BnlNetLogArgI64(BnlNetLogLine* log, int64_t val);
extern BnlNetLogLine* BnlNetLogArgU64(BnlNetLogLine* log, uint64_t val);
extern BnlNetLogLine* BnlNetLogArgStr(BnlNetLogLine* log, const char* str);
extern void           BnlNetLogCommit(BnlNetLogLine* log);
extern void           BnlNetLogFlush(BnlNetLogLine* log);

namespace {

struct ForwardedSocketEntry {
    uint32_t mask;
    uint32_t pad;
    int64_t  socketId;
};
static_assert(sizeof(ForwardedSocketEntry) == 16, "ForwardedSocketEntry size");

template <typename NodeT>
static NodeT* RbTreeNext(NodeT* cur) {
    if (cur->right) {
        NodeT* next = cur->right;
        while (next->left) {
            next = next->left;
        }
        return next;
    }
    NodeT* parent = cur->parent;
    if (cur == parent->right) {
        do {
            cur = parent;
            parent = parent->parent;
        } while (cur == parent->right);
    }
    return (cur->right != parent) ? parent : cur;
}

static constexpr const char kPollSrcFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";

static void LogNetMsg(const char* fmt, int32_t level, int64_t line) {
    char buf[512];
    BnlNetLogLine log = {nullptr, fmt, buf, 512, 0, level, "Network"};
    BnlNetLogBegin(&log, kPollSrcFile, line);
    BnlNetLogCommit(&log);
    BnlNetLogFlush(&log);
}

static void LogNetMsgI64(const char* fmt, int32_t level, int64_t line, int64_t a1) {
    char buf[512];
    BnlNetLogLine log = {nullptr, fmt, buf, 512, 0, level, "Network"};
    BnlNetLogBegin(&log, kPollSrcFile, line);
    BnlNetLogArgI64(&log, a1);
    BnlNetLogCommit(&log);
    BnlNetLogFlush(&log);
}

static void LogNetMsgI64Str(const char* fmt, int32_t level, int64_t line, int64_t a1, const char* a2) {
    char buf[512];
    BnlNetLogLine log = {nullptr, fmt, buf, 512, 0, level, "Network"};
    BnlNetLogBegin(&log, kPollSrcFile, line);
    BnlNetLogArgStr(BnlNetLogArgI64(&log, a1), a2);
    BnlNetLogCommit(&log);
    BnlNetLogFlush(&log);
}

}  // namespace

uint32_t ThroughputSocketPollSetPoll(BnlThroughputPollSet* pollSet, void* outEvents, uint64_t* outEventCount, int64_t* timeoutNs) {
    BnlPollMutexLock(&pollSet->pollLock);
    BnlThroughputNetwork* net = pollSet->network;
    int64_t effectiveTimeout = *timeoutNs;
    BnlPollMutexLock(&net->netLock);

    if (pollSet->notifyPending) {
        LogNetMsg("ThroughputSocketPollSet::Poll: skip on notify", 0, 113);
        pollSet->notifyPending = 0;
        BnlPollMutexUnlock(&net->netLock);
        BnlPollMutexUnlock(&pollSet->pollLock);
        return 0;
    }

    pollSet->notifyPending = 0;
    pollSet->isPolling = 1;
    int64_t nowNs = BnlPollPerfCounterToNs(BnlPollQueryPerfCounter());

    ForwardedSocketEntry inlineForwarded[16];
    ForwardedSocketEntry* forwarded = inlineForwarded;
    uint64_t forwardedCount = 0;
    uint64_t capAndInlineFlag = 0x8000000000000010ULL;

    uint32_t lastErr = 0;
    bool anyThrottled = false;

    BnlPollSocketNode* pollSentinel = reinterpret_cast<BnlPollSocketNode*>(&pollSet->socketTreeRoot);
    BnlNetSocketNode* netSentinel = reinterpret_cast<BnlNetSocketNode*>(&net->socketTreeRoot);

    for (BnlPollSocketNode* cur = pollSet->socketTreeLeftmost; cur != pollSentinel; cur = RbTreeNext(cur)) {
        int64_t sockId = cur->socketId;
        BnlNetSocketNode* search = net->socketTreeRoot;
        BnlNetSocketNode* found = netSentinel;
        while (search) {
            if (search->socketId < sockId) {
                search = search->right;
            } else {
                found = search;
                search = search->left;
            }
        }
        if (found == netSentinel || sockId < found->socketId) {
            LogNetMsgI64("invalid socket %d referenced by throttling poll set", 4, 154, sockId);
            continue;
        }

        if (cur->eventMask == 0) {
            continue;
        }

        char maskStrBuf[136];
        const char* maskStr = BnlPollFormatMask(cur->eventMask, maskStrBuf, 128);
        LogNetMsgI64Str("ThroughputSocketPollSet::Poll: polling socket %d for %s", 0, 167, sockId, maskStr);

        if (found->info.isConnecting) {
            LogNetMsgI64("ThroughputSocketPollSet::Poll: forwardding connecting socket %d", 0, 191, sockId);
        } else {
            auto* bucketEntry = static_cast<uint64_t*>(BnlPollFindBucket(&net->bucketTreeRoot, &found->info.groupKey));
            if (!BnlPollCanForwardSocket(net, &found->info, cur->eventMask, reinterpret_cast<void*>(bucketEntry[4]), &nowNs)) {
                LogNetMsgI64("ThroughputSocketPollSet::Poll: throttling socket %d", 0, 182, sockId);
                anyThrottled = true;
                continue;
            }
        }

        uint64_t cap = capAndInlineFlag & 0x7FFFFFFFFFFFFFFFULL;
        if (forwardedCount == cap && cap + 1 >= cap) {
            uint64_t grow = ((capAndInlineFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL);
            uint64_t newCap = cap + ((grow >= 1) ? grow : 1);
            uint32_t fnv = 2166136261u;
            for (const char* p = g_bnlPollTupleTag; *p; ++p) {
                fnv = 16777619u * (fnv ^ static_cast<uint8_t>(*p));
            }
            auto* newBuf = static_cast<ForwardedSocketEntry*>(
                BnlPollAlloc(static_cast<int32_t>(16 * newCap), 11, g_bnlPollTupleTag, static_cast<int32_t>(fnv), -6, 0));
            for (uint64_t k = 0; k < forwardedCount; ++k) {
                newBuf[k] = forwarded[k];
            }
            if (static_cast<int64_t>(capAndInlineFlag) >= 0) {
                BnlPollFree(forwarded, g_bnlPollTupleTag, 0xFFFFFFFAu);
            }
            forwarded = newBuf;
            capAndInlineFlag = newCap & 0x7FFFFFFFFFFFFFFFULL;
        }

        forwarded[forwardedCount].mask = cur->eventMask;
        forwarded[forwardedCount].socketId = sockId;
        ++forwardedCount;

        lastErr = pollSet->innerPollSet->vtable->addSocket(pollSet->innerPollSet, sockId, cur->eventMask);
        if (lastErr != 0) {
            LogNetMsgI64Str("error forwardding throttled socket %d in poll: %s", 4, 198, sockId, BnlPollErrorToString(lastErr));
        }
    }

    bool hasMinWait = false;
    int64_t minWaitNs = 0;
    BnlNetBucketNode* bucketSentinel = reinterpret_cast<BnlNetBucketNode*>(&net->bucketTreeRoot);
    for (BnlNetBucketNode* b = net->bucketTreeLeftmost; b != bucketSentinel; b = RbTreeNext(b)) {
        if (b->activeCount != 0) {
            BnlPollRefillBucket(&b->bytesPerSecond, &nowNs);
            uint64_t avail = (b->bucketCapacity > b->usedBytes) ? (b->bucketCapacity - b->usedBytes) : 0ULL;
            uint64_t needed = (b->limitInfo->minBurstBytes > avail) ? (b->limitInfo->minBurstBytes - avail) : 0ULL;
            if (b->maxWaitBytes < needed) {
                needed = b->maxWaitBytes;
            }
            int64_t waitNs = 1000000LL;
            int64_t computedNs = static_cast<int64_t>(1000ULL * (1000000ULL * needed / b->bytesPerSecond));
            if (computedNs >= 1000000LL) {
                waitNs = computedNs;
            }
            if (!hasMinWait || waitNs < minWaitNs) {
                minWaitNs = waitNs;
                hasMinWait = true;
            }
        }
    }

    if (hasMinWait && minWaitNs < effectiveTimeout) {
        effectiveTimeout = minWaitNs;
    }

    if (anyThrottled) {
        if (effectiveTimeout < 0 || net->throttlePollIntervalNs < effectiveTimeout) {
            effectiveTimeout = net->throttlePollIntervalNs;
        }
    }

    if (pollSet->notifyPending) {
        *outEventCount = 0;
        LogNetMsg("ThroughputSocketPollSet::Poll: poll forward skipped due to notification", 0, 278);
    } else {
        BnlPollMutexUnlock(&net->netLock);
        if (effectiveTimeout < 0) {
            LogNetMsg("ThroughputSocketPollSet::Poll: polling with no timeout", 0, 249);
        } else {
            LogNetMsgI64("ThroughputSocketPollSet::Poll: polling with timeout %d", 0, 244, effectiveTimeout);
        }

        lastErr = pollSet->innerPollSet->vtable->poll(pollSet->innerPollSet, outEvents, outEventCount, &effectiveTimeout);

        char evtBuf[512];
        BnlNetLogLine evtLog = {nullptr, "ThroughputSocketPollSet::Poll: forwarded poll reported %d events (%s)", evtBuf, 512, 0, 0, "Network"};
        BnlNetLogBegin(&evtLog, kPollSrcFile, 253);
        BnlNetLogArgStr(BnlNetLogArgU64(&evtLog, *outEventCount), BnlPollErrorToString(lastErr));
        BnlNetLogCommit(&evtLog);
        BnlNetLogFlush(&evtLog);

        nowNs = BnlPollPerfCounterToNs(BnlPollQueryPerfCounter());
        BnlPollMutexLock(&net->netLock);
    }

    if (anyThrottled && *outEventCount == 0) {
        BnlPollOnThrottledTimeout(net, &nowNs);
    }

    for (uint64_t k = 0; k < forwardedCount; ++k) {
        uint32_t rmErr = pollSet->innerPollSet->vtable->removeSocket(
            pollSet->innerPollSet,
            forwarded[k].socketId,
            forwarded[k].mask);
        if (rmErr != 0) {
            LogNetMsgI64Str("error un-forwardding throttled socket %d in poll: %s", 4, 290, forwarded[k].socketId, BnlPollErrorToString(rmErr));
        }
    }

    int64_t endNowNs = BnlPollPerfCounterToNs(BnlPollQueryPerfCounter());
    char metricsBuf[24];
    BnlPollUpdateMetrics(net, &endNowNs, metricsBuf);

    char endBuf[512];
    BnlNetLogLine endLog = {nullptr, "ThroughputSocketPollSet::Poll: ending poll with %d reported events", endBuf, 512, 0, 0, "Network"};
    BnlNetLogBegin(&endLog, kPollSrcFile, 299);
    BnlNetLogArgU64(&endLog, *outEventCount);
    BnlNetLogCommit(&endLog);
    BnlNetLogFlush(&endLog);

    pollSet->notifyPending = 0;
    if (static_cast<int64_t>(capAndInlineFlag) >= 0) {
        BnlPollFree(forwarded, g_bnlPollTupleTag, 0xFFFFFFFAu);
    }
    pollSet->isPolling = 0;
    BnlPollCondNotifyAll(&pollSet->pollDoneCondVar);

    BnlPollMutexUnlock(&net->netLock);
    BnlPollMutexUnlock(&pollSet->pollLock);
    return lastErr;
}

}  // namespace wow
