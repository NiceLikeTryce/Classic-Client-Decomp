#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlAnalyzerString {
    char*    data;
    size_t   length;
    uint64_t capacityAndInlineFlag;
    char     inlineBuf[16];
};
static_assert(sizeof(BnlAnalyzerString) == 40, "BnlAnalyzerString size");

struct BnlAnalyzerTagNode {
    BnlAnalyzerTagNode* parent;
    BnlAnalyzerTagNode* left;
    BnlAnalyzerTagNode* right;
    uint64_t            colorPad;
    int32_t             key;
    uint32_t            pad24;
    BnlAnalyzerString   value;
};
static_assert(offsetof(BnlAnalyzerTagNode, key) == 32, "key offset");
static_assert(offsetof(BnlAnalyzerTagNode, value) == 40, "value offset");

struct BnlAnalyzerEventRecord {
    uint64_t            chunkSize;
    uint64_t            chunkOffset;
    BnlAnalyzerString   path;
    uint8_t             isFallback;
    uint8_t             alreadyProcessed;
    uint8_t             pad3A[6];
    BnlAnalyzerTagNode* tagTreeRoot;
    uint8_t             pad48[32];
    int64_t             timestampNs;
};
static_assert(sizeof(BnlAnalyzerEventRecord) == 112, "BnlAnalyzerEventRecord size");
static_assert(offsetof(BnlAnalyzerEventRecord, path) == 16, "path offset");
static_assert(offsetof(BnlAnalyzerEventRecord, isFallback) == 56, "isFallback offset");
static_assert(offsetof(BnlAnalyzerEventRecord, alreadyProcessed) == 57, "alreadyProcessed offset");
static_assert(offsetof(BnlAnalyzerEventRecord, tagTreeRoot) == 64, "tagTreeRoot offset");
static_assert(offsetof(BnlAnalyzerEventRecord, timestampNs) == 104, "timestampNs offset");

struct BnlAnalyzerStatusNode {
    BnlAnalyzerStatusNode* parent;
    BnlAnalyzerStatusNode* left;
    BnlAnalyzerStatusNode* right;
    uint8_t                color;
    uint8_t                pad19[7];
    BnlAnalyzerString      path;
    int32_t                status;
    uint32_t               pad4C;
};
static_assert(sizeof(BnlAnalyzerStatusNode) == 80, "BnlAnalyzerStatusNode size");
static_assert(offsetof(BnlAnalyzerStatusNode, path) == 32, "path offset");
static_assert(offsetof(BnlAnalyzerStatusNode, status) == 72, "status offset");

struct BnlAnalyzerProxyCallbackVtable {
    void* pad0;
    int   (*onProxyDetected)(void* self, BnlAnalyzerString* path);
};

struct BnlAnalyzerProxyCallback {
    const BnlAnalyzerProxyCallbackVtable* vtable;
};

struct BnlAnalyzerRbTreeHeader {
    BnlAnalyzerStatusNode* root;
    BnlAnalyzerStatusNode* leftmost;
    BnlAnalyzerStatusNode* rightmost;
    uint64_t               pad18;
    uint64_t               nodeCount;
};
static_assert(sizeof(BnlAnalyzerRbTreeHeader) == 40, "BnlAnalyzerRbTreeHeader size");

struct BnlStandardEventAnalyzer {
    uint64_t                  pad0;
    BnlAnalyzerEventRecord**  dequeBlocks;
    uint64_t                  blockCount;
    uint64_t                  headIndex;
    uint64_t                  eventCount;
    uint64_t                  pad28;
    BnlAnalyzerProxyCallback* proxyCallback;
    BnlAnalyzerRbTreeHeader   statusTree;
    uint64_t                  statSameHostPrimaryMatch;
    uint64_t                  statDiffHostPrimaryMismatch;
    uint64_t                  statFallbackBothMatch;
    uint64_t                  statFallbackHostDiff;
    uint64_t                  statFallbackHashDiffSameHost;
    uint64_t                  statFallbackBothDiff;
    uint64_t                  statProxyMismatchCount;
};

static_assert(offsetof(BnlStandardEventAnalyzer, dequeBlocks) == 8, "dequeBlocks offset");
static_assert(offsetof(BnlStandardEventAnalyzer, headIndex) == 24, "headIndex offset");
static_assert(offsetof(BnlStandardEventAnalyzer, eventCount) == 32, "eventCount offset");
static_assert(offsetof(BnlStandardEventAnalyzer, proxyCallback) == 48, "proxyCallback offset");
static_assert(offsetof(BnlStandardEventAnalyzer, statusTree) == 56, "statusTree offset");
static_assert(offsetof(BnlStandardEventAnalyzer, statSameHostPrimaryMatch) == 96, "statSameHostPrimaryMatch offset");
static_assert(offsetof(BnlStandardEventAnalyzer, statProxyMismatchCount) == 144, "statProxyMismatchCount offset");

// Reconstructed from sub_142555100 (REAL VA 0x142555D00, 3300 bytes)
int32_t BnlStandardEventAnalyzerCheckProxy(BnlStandardEventAnalyzer* analyzer, bool isErrorEvent);

}  // namespace wow
