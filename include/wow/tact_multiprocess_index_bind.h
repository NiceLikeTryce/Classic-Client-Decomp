#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactMpIndexSharedHeader {
    uint32_t version;           // +0 (valid if version == 4 or 5)
    uint32_t pad04[67];
    uint32_t bucketSeqNums[16]; // +272 (+68 * 4)
};
static_assert(offsetof(TactMpIndexSharedHeader, bucketSeqNums) == 272, "TactMpIndexSharedHeader::bucketSeqNums");

struct TactMpIndexContext {
    uint64_t pad00;                     // +0
    void* buckets[16];                  // +8..135
    const char* rootPath;               // +136
    uint64_t lockOwnerThread;           // +144
    int32_t lockDepth;                  // +152
    uint8_t pad9C[300];
    TactMpIndexSharedHeader* sharedHdr; // +456
    uint64_t pad1D0;                    // +464
    uint8_t mutexState[64];             // +472
};
static_assert(offsetof(TactMpIndexContext, buckets) == 8, "TactMpIndexContext::buckets");
static_assert(offsetof(TactMpIndexContext, rootPath) == 136, "TactMpIndexContext::rootPath");
static_assert(offsetof(TactMpIndexContext, lockOwnerThread) == 144, "TactMpIndexContext::lockOwnerThread");
static_assert(offsetof(TactMpIndexContext, lockDepth) == 152, "TactMpIndexContext::lockDepth");
static_assert(offsetof(TactMpIndexContext, sharedHdr) == 456, "TactMpIndexContext::sharedHdr");
static_assert(offsetof(TactMpIndexContext, mutexState) == 472, "TactMpIndexContext::mutexState");

struct TactMpLogRecord {
    uint64_t flags;       // +0
    const char* format;   // +8
    char* bufPtr;         // +16
    uint64_t bufCap;      // +24
    uint64_t bufLen;      // +32
    int32_t severity;     // +40
    uint32_t pad2C;
    const char* category; // +48
    char inlineBuf[520];  // +56
};
static_assert(offsetof(TactMpLogRecord, severity) == 40, "TactMpLogRecord::severity");
static_assert(offsetof(TactMpLogRecord, category) == 48, "TactMpLogRecord::category");
static_assert(offsetof(TactMpLogRecord, inlineBuf) == 56, "TactMpLogRecord::inlineBuf");

uint32_t TactMultiProcessIndexBindBuckets(
    TactMpIndexContext* index,
    uint8_t createFlags,
    uint64_t keySizeParam,
    int32_t segmentBits);

} // namespace wow
