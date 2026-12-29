#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

template <typename T>
struct M2BatchMergeVec {
    T* data;                // +0x00
    uint64_t count;         // +0x08
    uint64_t capacityFlags; // +0x10
};
static_assert(sizeof(M2BatchMergeVec<uint32_t>) == 24, "M2BatchMergeVec size mismatch");

struct M2BatchMergeRecord {
    uint8_t pad00[24];
    uint32_t stateHash;     // +0x18
    uint8_t pad1C[28];
    uint32_t canonicalIdx;  // +0x38
    uint8_t pad3C[76];
};
static_assert(offsetof(M2BatchMergeRecord, stateHash) == 0x18, "stateHash offset mismatch");
static_assert(offsetof(M2BatchMergeRecord, canonicalIdx) == 0x38, "canonicalIdx offset mismatch");
static_assert(sizeof(M2BatchMergeRecord) == 136, "M2BatchMergeRecord size mismatch");

struct M2BatchMergeWorkerSlot {
    M2BatchMergeVec<M2BatchMergeRecord> batches;    // +0x000
    M2BatchMergeVec<uint32_t> primaryBuckets[14];   // +0x018
    M2BatchMergeVec<uint32_t> secondaryBuckets[14]; // +0x168
    uint8_t pad2B8[64];                             // +0x2B8
};
static_assert(offsetof(M2BatchMergeWorkerSlot, primaryBuckets) == 24, "primaryBuckets offset mismatch");
static_assert(offsetof(M2BatchMergeWorkerSlot, secondaryBuckets) == 360, "secondaryBuckets offset mismatch");
static_assert(sizeof(M2BatchMergeWorkerSlot) == 760, "M2BatchMergeWorkerSlot size mismatch");

struct M2BatchMergeSpan {
    void* begin;
    void* end;
};

struct M2SceneBatchMerger {
    uint64_t header[491];                               // +0x0000
    M2BatchMergeVec<M2BatchMergeRecord> mergedBatches;  // qword 491
    M2BatchMergeVec<uint32_t> mergedPrimary[14];        // qword 494..535
    M2BatchMergeVec<uint32_t> mergedSecondary[14];      // qword 536..577
    M2BatchMergeVec<uint32_t> mergedRunCounts[14];      // qword 578..619
    uint64_t pad620;                                    // qword 620
    M2BatchMergeWorkerSlot workers[64];                 // qword 621..6700 (64 * 95 = 6080 qwords)
    M2BatchMergeVec<M2BatchMergeRecord> mainBatches;    // qword 6701..6703
    M2BatchMergeVec<uint32_t> mainPrimary[14];          // qword 6704..6745
    M2BatchMergeVec<uint32_t> mainSecondary[14];        // qword 6746..6787
    uint64_t padMiddle[104];                            // qword 6788..6891
    M2BatchMergeVec<uint32_t> bucketHashTables[14];     // qword 6892..6933
    uint64_t workerBaseOffsets[64];                     // qword 6934..6997
    uint64_t padTail[6];                                // qword 6998..7003
    int32_t syncBarrierCount;                           // qword 7004 (int32 index 14008)
    int32_t padSync;
};
static_assert(offsetof(M2SceneBatchMerger, mergedBatches) == 491 * 8, "mergedBatches offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, mergedPrimary) == 494 * 8, "mergedPrimary offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, mergedSecondary) == 536 * 8, "mergedSecondary offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, mergedRunCounts) == 578 * 8, "mergedRunCounts offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, workers) == 621 * 8, "workers offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, mainBatches) == 6701 * 8, "mainBatches offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, bucketHashTables) == 6892 * 8, "bucketHashTables offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, workerBaseOffsets) == 6934 * 8, "workerBaseOffsets offset mismatch");
static_assert(offsetof(M2SceneBatchMerger, syncBarrierCount) == 14008 * 4, "syncBarrierCount offset mismatch");

using M2BatchSortCompareFn = int32_t (*)(uint32_t a, uint32_t b, const M2BatchMergeRecord* records);

struct M2SceneBatchMergeEnv {
    void (*TruncateU32Vec)(M2BatchMergeVec<uint32_t>* vec, uint32_t* newEnd);
    void (*ReserveU32Vec)(M2BatchMergeVec<uint32_t>* vec, uint64_t newCap);
    void (*InsertU32Range)(M2BatchMergeVec<uint32_t>* vec, M2BatchMergeSpan* outSpan, uint32_t* pos, uint64_t count);
    void (*ReserveBatches)(M2BatchMergeVec<M2BatchMergeRecord>* vec, uint64_t cap);
    void (*ResizeBatches)(M2BatchMergeVec<M2BatchMergeRecord>* vec, uint64_t count);
    void (*AppendBatches)(
        M2BatchMergeVec<M2BatchMergeRecord>* dst,
        M2BatchMergeRecord* dstPos,
        const M2BatchMergeRecord* srcBegin,
        const M2BatchMergeRecord* srcEnd);
    void (*InsertBatchRange)(
        M2BatchMergeVec<M2BatchMergeRecord>* dst,
        M2BatchMergeSpan* outSpan,
        M2BatchMergeRecord* pos,
        uint64_t count);
    bool (*BatchesEqual)(const M2BatchMergeRecord* a, const M2BatchMergeRecord* b);
    void (*SortBucketIndices)(
        M2BatchSortCompareFn cmp,
        uint32_t* indices,
        uint32_t count,
        const M2BatchMergeRecord* records);
    M2BatchSortCompareFn sortCompare;
    int64_t (*FinalizePass)(M2SceneBatchMerger* merger, uint32_t passMode);
};

int64_t M2SceneBatchMergeAndDeduplicate(
    M2SceneBatchMerger* merger,
    bool multiThreaded,
    int32_t workerCount,
    int8_t splitMode,
    const M2SceneBatchMergeEnv* env);

} // namespace wow
