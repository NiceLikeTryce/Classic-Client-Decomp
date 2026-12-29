#include "wow/bnl_event_analyzer_proxy.h"

#include <cstring>

namespace wow {

extern const char g_bnlStatusNodeTag[];
extern const char g_bnlStringFreeTag[];

extern int64_t BnlQueryPerfCounter(void);
extern int64_t BnlPerfCounterToNs(int64_t ticks);
extern uint8_t BnlStringEquals(const BnlAnalyzerString* a, const BnlAnalyzerString* b, int64_t unused);
extern int32_t BnlStringCopyAssign(BnlAnalyzerString* dst, const BnlAnalyzerString* src);
extern void    BnlStringReserve(BnlAnalyzerString* str, size_t newLen);
extern void    BnlFastCopy(void* dst, const void* src, size_t len);
extern void    BnlRbTreeFindInsertPos(BnlAnalyzerRbTreeHeader* tree, void* outPos, const BnlAnalyzerString* key);
extern void*   BnlAllocTagged(int32_t size, int32_t align, const char* tag, int32_t hash, int32_t line, int32_t flags);
extern void    BnlRbTreeRebalance(BnlAnalyzerRbTreeHeader* tree, BnlAnalyzerStatusNode* node);
extern void    BnlFreeTagged(void* ptr, const char* tag, uint64_t line);

struct BnlLogFormatter {
    void*       parent;
    const char* fmt;
    char*       buf;
    int64_t     capacity;
    int64_t     written;
    int32_t     level;
    const char* category;
};

extern void             BnlLogBeginTelemetry(BnlLogFormatter* log, const char* component, const char* file, int64_t line);
extern void             BnlLogBeginMessage(BnlLogFormatter* log, const char* file, int64_t line);
extern void             BnlLogPrepareSub(BnlLogFormatter* parent);
extern BnlLogFormatter* BnlLogAppendStr(BnlLogFormatter* log, const char* str);
extern BnlLogFormatter* BnlLogAppendU64(BnlLogFormatter* log, uint64_t val);
extern BnlLogFormatter* BnlLogAppendBool(BnlLogFormatter* log, uint8_t val);
extern void             BnlLogCommitTelemetry(BnlLogFormatter* log);
extern void             BnlLogCommitMessage(BnlLogFormatter* log);
extern int32_t          BnlLogFlush(BnlLogFormatter* log);

namespace {

static const BnlAnalyzerTagNode* FindTagByKey(const BnlAnalyzerEventRecord* ev, int32_t targetKey) {
    const BnlAnalyzerTagNode* sentinel = reinterpret_cast<const BnlAnalyzerTagNode*>(&ev->tagTreeRoot);
    const BnlAnalyzerTagNode* cur = ev->tagTreeRoot;
    const BnlAnalyzerTagNode* best = sentinel;
    while (cur) {
        if (cur->key < targetKey) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    if (best != sentinel && best->key <= targetKey) {
        return best;
    }
    return nullptr;
}

static int CompareAnalyzerStrings(const char* aData, size_t aLen, const char* bData, size_t bLen) {
    size_t minLen = (aLen < bLen) ? aLen : bLen;
    if (minLen != 0) {
        int cmp = std::memcmp(aData, bData, minLen);
        if (cmp != 0) {
            return cmp;
        }
    }
    return static_cast<int>(static_cast<int32_t>(aLen) - static_cast<int32_t>(bLen));
}

static void InitEmptyString(BnlAnalyzerString& s) {
    s.data = s.inlineBuf;
    s.length = 0;
    s.capacityAndInlineFlag = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
}

static void FreeIfHeapString(BnlAnalyzerString& s) {
    if (static_cast<int64_t>(s.capacityAndInlineFlag) >= 0) {
        BnlFreeTagged(s.data, g_bnlStringFreeTag, 0xFFFFFFFAu);
    }
}

static void AppendKvStr(BnlLogFormatter& root, const char* key, const char* val) {
    BnlLogFormatter sub = {};
    sub.parent = &root;
    sub.fmt = "|%s=%s";
    BnlLogPrepareSub(&root);
    sub.buf = root.buf + root.written;
    sub.capacity = root.capacity - root.written;
    BnlLogAppendStr(BnlLogAppendStr(&sub, key), val);
    BnlLogFlush(&sub);
}

static void AppendKvU64(BnlLogFormatter& root, const char* key, uint64_t val) {
    BnlLogFormatter sub = {};
    sub.parent = &root;
    sub.fmt = "|%s=%s";
    BnlLogPrepareSub(&root);
    sub.buf = root.buf + root.written;
    sub.capacity = root.capacity - root.written;
    BnlLogAppendU64(BnlLogAppendStr(&sub, key), val);
    BnlLogFlush(&sub);
}

static void AppendKvBool(BnlLogFormatter& root, const char* key, uint8_t val) {
    BnlLogFormatter sub = {};
    sub.parent = &root;
    sub.fmt = "|%s=%s";
    BnlLogPrepareSub(&root);
    sub.buf = root.buf + root.written;
    sub.capacity = root.capacity - root.written;
    BnlLogAppendBool(BnlLogAppendStr(&sub, key), val);
    BnlLogFlush(&sub);
}

}  // namespace

int32_t BnlStandardEventAnalyzerCheckProxy(BnlStandardEventAnalyzer* analyzer, bool isErrorEvent) {
    uint64_t blockMask = analyzer->blockCount - 1ULL;
    uint64_t latestIdx = analyzer->headIndex + analyzer->eventCount - 1ULL;
    BnlAnalyzerEventRecord* latest =
        &analyzer->dequeBlocks[blockMask & (latestIdx >> 3)][latestIdx & 7ULL];

    const BnlAnalyzerTagNode* latestHost = FindTagByKey(latest, 0);
    const BnlAnalyzerTagNode* latestHash = FindTagByKey(latest, 1);
    if (!latestHost || !latestHash) {
        return 0;
    }

    bool flaggedProxy = false;
    BnlAnalyzerString savedPath;
    BnlAnalyzerString savedOtherHost;
    InitEmptyString(savedPath);
    InitEmptyString(savedOtherHost);

    int64_t nowNs = BnlPerfCounterToNs(BnlQueryPerfCounter());
    int64_t windowStartNs = nowNs - 300000000000LL;
    uint64_t endIdx = analyzer->headIndex + analyzer->eventCount - 1ULL;
    int32_t lastRc = 0;

    for (uint64_t idx = analyzer->headIndex; idx != endIdx; ++idx) {
        BnlAnalyzerEventRecord* prev =
            &analyzer->dequeBlocks[blockMask & (idx >> 3)][idx & 7ULL];
        if (prev->timestampNs < windowStartNs || prev->alreadyProcessed) {
            continue;
        }

        const BnlAnalyzerTagNode* prevHost = FindTagByKey(prev, 0);
        const BnlAnalyzerTagNode* prevHash = FindTagByKey(prev, 1);
        if (!prevHost || !prevHash) {
            continue;
        }

        if (CompareAnalyzerStrings(prev->path.data, prev->path.length, latest->path.data, latest->path.length) != 0) {
            continue;
        }
        if (prev->chunkOffset != latest->chunkOffset || prev->chunkSize != latest->chunkSize) {
            continue;
        }

        if (isErrorEvent) {
            if (!latest->isFallback) {
                ++analyzer->statProxyMismatchCount;
                lastRc = BnlStringCopyAssign(&savedPath, &latest->path);
                if (analyzer->proxyCallback) {
                    lastRc = analyzer->proxyCallback->vtable->onProxyDetected(analyzer->proxyCallback, &savedPath);
                }
                break;
            }

            if (prev->isFallback) {
                bool sameHash = BnlStringEquals(&prevHash->value, &latestHash->value, 0) != 0;
                bool sameHost = BnlStringEquals(&prevHost->value, &latestHost->value, 0) != 0;
                if (sameHash) {
                    if (sameHost) {
                        ++analyzer->statFallbackBothMatch;
                    } else {
                        ++analyzer->statFallbackHostDiff;
                    }
                } else if (sameHost) {
                    ++analyzer->statFallbackHashDiffSameHost;
                    flaggedProxy = true;
                } else {
                    ++analyzer->statFallbackBothDiff;
                }
            } else if (BnlStringEquals(&prevHash->value, &latestHash->value, 0) != 0) {
                ++analyzer->statSameHostPrimaryMatch;
            } else {
                ++analyzer->statDiffHostPrimaryMismatch;
                flaggedProxy = true;
            }
        } else {
            if (CompareAnalyzerStrings(prevHost->value.data, prevHost->value.length, latestHost->value.data, latestHost->value.length) == 0) {
                continue;
            }
            if (CompareAnalyzerStrings(prevHash->value.data, prevHash->value.length, latestHash->value.data, latestHash->value.length) != 0) {
                continue;
            }
            ++analyzer->statProxyMismatchCount;
            flaggedProxy = true;
        }

        prev->alreadyProcessed = 1;
        lastRc = BnlStringCopyAssign(&savedOtherHost, &prevHost->value);
        if (!flaggedProxy) {
            break;
        }

        BnlStringCopyAssign(&savedPath, &latest->path);

        BnlAnalyzerStatusNode* sentinel = reinterpret_cast<BnlAnalyzerStatusNode*>(&analyzer->statusTree);
        BnlAnalyzerStatusNode* cur = analyzer->statusTree.root;
        BnlAnalyzerStatusNode* found = sentinel;
        while (cur) {
            if (CompareAnalyzerStrings(cur->path.data, cur->path.length, savedPath.data, savedPath.length) < 0) {
                cur = cur->right;
            } else {
                found = cur;
                cur = cur->left;
            }
        }

        BnlAnalyzerStatusNode* statusNode = nullptr;
        if (found != sentinel &&
            CompareAnalyzerStrings(savedPath.data, savedPath.length, found->path.data, found->path.length) >= 0) {
            found->status = 1;
            statusNode = found;
        } else {
            BnlAnalyzerString tempKey;
            InitEmptyString(tempKey);
            BnlStringReserve(&tempKey, savedPath.length);
            if (savedPath.length != 0) {
                BnlFastCopy(tempKey.data, savedPath.data, savedPath.length);
            }
            tempKey.data[savedPath.length] = '\0';
            tempKey.length = savedPath.length;

            struct InsertLoc {
                BnlAnalyzerStatusNode*  parent;
                BnlAnalyzerStatusNode** linkSlot;
            } loc = {};
            BnlRbTreeFindInsertPos(&analyzer->statusTree, &loc, &tempKey);

            if (loc.linkSlot) {
                uint32_t fnv = 2166136261u;
                for (const char* p = g_bnlStatusNodeTag; *p; ++p) {
                    fnv = 16777619u * (fnv ^ static_cast<uint8_t>(*p));
                }
                statusNode = static_cast<BnlAnalyzerStatusNode*>(
                    BnlAllocTagged(sizeof(BnlAnalyzerStatusNode), 11, g_bnlStatusNodeTag, static_cast<int32_t>(fnv), -6, 0));
                if (statusNode) {
                    if (static_cast<int64_t>(tempKey.capacityAndInlineFlag) < 0) {
                        InitEmptyString(statusNode->path);
                        BnlStringReserve(&statusNode->path, tempKey.length);
                        if (tempKey.length != 0) {
                            BnlFastCopy(statusNode->path.data, tempKey.data, tempKey.length);
                        }
                        statusNode->path.data[tempKey.length] = '\0';
                        statusNode->path.length = tempKey.length;
                    } else {
                        statusNode->path.data = tempKey.data;
                        statusNode->path.length = tempKey.length;
                        statusNode->path.capacityAndInlineFlag = tempKey.capacityAndInlineFlag & 0x7FFFFFFFFFFFFFFFULL;
                        InitEmptyString(tempKey);
                    }
                    statusNode->status = 0;
                }

                ++analyzer->statusTree.nodeCount;
                statusNode->parent = loc.parent;
                statusNode->left = nullptr;
                statusNode->right = nullptr;
                statusNode->color = 0;
                if (loc.parent == sentinel) {
                    analyzer->statusTree.root = statusNode;
                    analyzer->statusTree.leftmost = statusNode;
                    analyzer->statusTree.rightmost = statusNode;
                } else {
                    *loc.linkSlot = statusNode;
                    if (loc.parent == analyzer->statusTree.leftmost && loc.linkSlot == &loc.parent->left) {
                        analyzer->statusTree.leftmost = statusNode;
                    }
                    if (loc.parent == analyzer->statusTree.rightmost && loc.linkSlot == &loc.parent->right) {
                        analyzer->statusTree.rightmost = statusNode;
                    }
                }
                BnlRbTreeRebalance(&analyzer->statusTree, statusNode);
            } else {
                statusNode = loc.parent;
            }
            FreeIfHeapString(tempKey);
        }

        static constexpr const char kSrcFile[] =
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardEventAnalyzer.cpp";
        const char* statusText = (statusNode->status == 0) ? "FLAGGED" : "FAILED";

        char telemetryBuf[4096];
        BnlLogFormatter telLog = {};
        telLog.fmt = "|pattern=transparentProxy%s%s%s%s%s%s%s";
        telLog.buf = telemetryBuf;
        telLog.capacity = 4096;
        telLog.level = 3;
        BnlLogBeginTelemetry(&telLog, "bnl_downloader", kSrcFile, 187);
        AppendKvStr(telLog, "path", savedPath.data);
        AppendKvU64(telLog, "offset", latest->chunkOffset);
        AppendKvU64(telLog, "size", latest->chunkSize);
        AppendKvStr(telLog, "status", statusText);
        AppendKvStr(telLog, "host_one", latestHost->value.data);
        AppendKvStr(telLog, "host_two", savedOtherHost.data);
        AppendKvBool(telLog, "fallback", latest->isFallback);
        BnlLogCommitTelemetry(&telLog);
        BnlLogFlush(&telLog);

        char msgBuf[512];
        BnlLogFormatter msgLog = {};
        msgLog.fmt = "transparent proxy %s: %s %s %s %s";
        msgLog.buf = msgBuf;
        msgLog.capacity = 512;
        msgLog.level = 3;
        msgLog.category = "Downloader";
        BnlLogBeginMessage(&msgLog, kSrcFile, 195);
        BnlLogAppendBool(
            BnlLogAppendStr(
                BnlLogAppendStr(
                    BnlLogAppendStr(
                        BnlLogAppendStr(&msgLog, savedPath.data),
                        statusText),
                    latestHost->value.data),
                savedOtherHost.data),
            latest->isFallback);
        BnlLogCommitMessage(&msgLog);
        lastRc = BnlLogFlush(&msgLog);
        break;
    }

    FreeIfHeapString(savedOtherHost);
    FreeIfHeapString(savedPath);
    return lastRc;
}

}  // namespace wow
