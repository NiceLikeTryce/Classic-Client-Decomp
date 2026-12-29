#include "wow/m2_scene_batch_merge.h"

#include <cstring>

namespace wow {

namespace {

void ResizeU32VecZero(
    M2BatchMergeVec<uint32_t>* vec,
    uint64_t newSize,
    const M2SceneBatchMergeEnv* env) {
    if (newSize > vec->count) {
        env->ReserveU32Vec(vec, newSize);
        std::memset(vec->data + vec->count, 0, (newSize - vec->count) * sizeof(uint32_t));
        vec->count = newSize;
    } else if (newSize < vec->count) {
        env->TruncateU32Vec(vec, vec->data + newSize);
    }
}

void AppendU32Vec(
    M2BatchMergeVec<uint32_t>* dst,
    const M2BatchMergeVec<uint32_t>* src,
    const M2SceneBatchMergeEnv* env) {
    if (src->count == 0) {
        return;
    }
    M2BatchMergeSpan span{};
    env->InsertU32Range(dst, &span, dst->data + dst->count, src->count);
    const uint32_t* srcPtr = src->data;
    const uint32_t* srcEnd = src->data + src->count;
    uint32_t* dstPtr = static_cast<uint32_t*>(span.begin);
    uint32_t* dstEnd = static_cast<uint32_t*>(span.end);
    const size_t bulkCount = static_cast<size_t>(dstEnd - dstPtr);
    if (bulkCount != 0) {
        std::memcpy(dstPtr, srcPtr, bulkCount * sizeof(uint32_t));
        srcPtr += bulkCount;
    }
    while (srcPtr != srcEnd) {
        *dstEnd++ = *srcPtr++;
    }
}

void PushOffsetIndices(
    M2BatchMergeVec<uint32_t>* dst,
    const M2BatchMergeVec<uint32_t>* src,
    uint32_t baseOffset,
    const M2SceneBatchMergeEnv* env) {
    for (uint64_t i = 0; i < src->count; ++i) {
        const uint64_t cap = dst->capacityFlags & 0x7FFFFFFFFFFFFFFFuLL;
        const uint32_t val = baseOffset + src->data[i];
        if (dst->count == cap) {
            env->ReserveU32Vec(dst, cap + 1);
        }
        if (dst->data != nullptr) {
            dst->data[dst->count] = val;
        }
        ++dst->count;
    }
}

} // namespace

// M2SceneBatchMergeAndDeduplicate (REAL 0x141162BF0, 3135B)
int64_t M2SceneBatchMergeAndDeduplicate(
    M2SceneBatchMerger* merger,
    bool multiThreaded,
    int32_t workerCount,
    int8_t splitMode,
    const M2SceneBatchMergeEnv* env) {
    if (merger == nullptr || env == nullptr) {
        return 0;
    }

    uint32_t bucketBegin = 0;
    uint32_t bucketEnd = 14;
    uint32_t finalizeMode = 0;

    if (!multiThreaded) {
        for (uint32_t b = 0; b < 14; ++b) {
            if (merger->mergedPrimary[b].count != 0) {
                env->TruncateU32Vec(&merger->mergedPrimary[b], merger->mergedPrimary[b].data);
            }
            if (merger->mergedSecondary[b].count != 0) {
                env->TruncateU32Vec(&merger->mergedSecondary[b], merger->mergedSecondary[b].data);
            }
            AppendU32Vec(&merger->mergedPrimary[b], &merger->mainPrimary[b], env);
            AppendU32Vec(&merger->mergedSecondary[b], &merger->mainSecondary[b], env);
        }

        env->ResizeBatches(&merger->mergedBatches, 0);
        env->AppendBatches(
            &merger->mergedBatches,
            merger->mergedBatches.data + merger->mergedBatches.count,
            merger->mainBatches.data,
            merger->mainBatches.data + merger->mainBatches.count);
    } else {
        if (splitMode == 2) {
            finalizeMode = 2;
            bucketBegin = 6;
        } else if (splitMode == 1) {
            finalizeMode = 1;
            bucketEnd = 6;
        }

        uint64_t workerCounts[64]{};
        if (splitMode != 2) {
            uint64_t totalBatches = merger->mainBatches.count;
            for (int32_t w = 0; w < workerCount; ++w) {
                workerCounts[w] = merger->workers[w].batches.count;
                totalBatches += workerCounts[w];
            }

            for (uint32_t b = 0; b < 14; ++b) {
                if (merger->mergedPrimary[b].count != 0) {
                    env->TruncateU32Vec(&merger->mergedPrimary[b], merger->mergedPrimary[b].data);
                }
                if (merger->mergedSecondary[b].count != 0) {
                    env->TruncateU32Vec(&merger->mergedSecondary[b], merger->mergedSecondary[b].data);
                }
            }

            env->ReserveBatches(&merger->mergedBatches, totalBatches);
            env->ResizeBatches(&merger->mergedBatches, 0);
            std::memset(merger->workerBaseOffsets, 0, sizeof(merger->workerBaseOffsets));

            uint64_t runningOffset = merger->mainBatches.count;
            env->AppendBatches(
                &merger->mergedBatches,
                merger->mergedBatches.data + merger->mergedBatches.count,
                merger->mainBatches.data,
                merger->mainBatches.data + runningOffset);

            for (int32_t w = 0; w < workerCount; ++w) {
                merger->workerBaseOffsets[w] = runningOffset;
                const uint64_t wCount = merger->workers[w].batches.count;
                if (wCount != 0) {
                    M2BatchMergeSpan span{};
                    env->InsertBatchRange(
                        &merger->mergedBatches,
                        &span,
                        merger->mergedBatches.data + merger->mergedBatches.count,
                        wCount);
                    const M2BatchMergeRecord* srcPtr = merger->workers[w].batches.data;
                    const M2BatchMergeRecord* srcEnd = srcPtr + wCount;
                    M2BatchMergeRecord* dstPtr = static_cast<M2BatchMergeRecord*>(span.begin);
                    M2BatchMergeRecord* dstEnd = static_cast<M2BatchMergeRecord*>(span.end);
                    const size_t bulkCount = static_cast<size_t>(dstEnd - dstPtr);
                    if (bulkCount != 0) {
                        std::memcpy(dstPtr, srcPtr, bulkCount * sizeof(M2BatchMergeRecord));
                        srcPtr += bulkCount;
                    }
                    while (srcPtr != srcEnd) {
                        *dstEnd++ = *srcPtr++;
                    }
                }
                runningOffset += workerCounts[w];
            }

            --merger->syncBarrierCount;
        } else {
            while (merger->syncBarrierCount >= 0) {
                // Spin-wait until pass 1 finishes merging base batches.
            }
        }

        for (uint32_t b = bucketBegin; b < bucketEnd; ++b) {
            AppendU32Vec(&merger->mergedPrimary[b], &merger->mainPrimary[b], env);
            AppendU32Vec(&merger->mergedSecondary[b], &merger->mainSecondary[b], env);
        }

        for (int32_t w = 0; w < workerCount; ++w) {
            const uint32_t baseOffset = static_cast<uint32_t>(merger->workerBaseOffsets[w]);
            for (uint32_t b = bucketBegin; b < bucketEnd; ++b) {
                PushOffsetIndices(&merger->mergedPrimary[b], &merger->workers[w].primaryBuckets[b], baseOffset, env);
                PushOffsetIndices(&merger->mergedSecondary[b], &merger->workers[w].secondaryBuckets[b], baseOffset, env);
            }
        }
    }

    for (uint32_t b = bucketBegin; b < bucketEnd; ++b) {
        M2BatchMergeVec<uint32_t>& primary = merger->mergedPrimary[b];
        M2BatchMergeVec<uint32_t>& secondary = merger->mergedSecondary[b];
        M2BatchMergeVec<uint32_t>& runCounts = merger->mergedRunCounts[b];
        M2BatchMergeVec<uint32_t>& hashTable = merger->bucketHashTables[b];

        const uint32_t count = static_cast<uint32_t>(primary.count);
        ResizeU32VecZero(&runCounts, count, env);

        uint32_t outCount = 0;
        if (count > 1u) {
            uint32_t tableSize = 128u;
            const uint32_t targetSize = (3u * count) >> 1u;
            while (tableSize < targetSize) {
                tableSize *= 2u;
            }
            if (hashTable.count < tableSize) {
                ResizeU32VecZero(&hashTable, tableSize, env);
            }

            uint32_t* table = hashTable.data;
            std::memset(table, 0xFF, static_cast<size_t>(tableSize) * sizeof(uint32_t));

            for (uint32_t i = 0; i < count; ++i) {
                const uint32_t batchIdx = secondary.data[i];
                M2BatchMergeRecord* records = merger->mergedBatches.data;
                const M2BatchMergeRecord* curRec = &records[batchIdx];
                const uint32_t startSlot = (tableSize - 1u) & curRec->stateHash;
                uint32_t slot = startSlot;
                uint32_t canonical = batchIdx;
                while (true) {
                    slot = (slot + 1u < tableSize) ? (slot + 1u) : 0u;
                    const uint32_t existing = table[slot];
                    if (existing == 0xFFFFFFFFu || slot == startSlot) {
                        table[slot] = batchIdx;
                        canonical = batchIdx;
                        break;
                    }
                    if (env->BatchesEqual(curRec, &records[existing])) {
                        canonical = existing;
                        break;
                    }
                }
                merger->mergedBatches.data[batchIdx].canonicalIdx = canonical;
            }

            env->SortBucketIndices(env->sortCompare, secondary.data, count, merger->mergedBatches.data);
        }

        if (count > 0u) {
            uint32_t i = 0;
            while (i < count) {
                const uint32_t firstIdx = secondary.data[i];
                const uint32_t runStart = outCount;
                secondary.data[outCount++] = firstIdx;
                uint32_t j = i + 1u;
                while (j < count) {
                    const uint32_t nextIdx = secondary.data[j];
                    const uint32_t firstCanon = merger->mergedBatches.data[firstIdx].canonicalIdx;
                    const uint32_t nextCanon = merger->mergedBatches.data[nextIdx].canonicalIdx;
                    if (firstCanon != nextCanon) {
                        break;
                    }
                    secondary.data[outCount++] = nextIdx;
                    ++j;
                }
                runCounts.data[runStart] = j - i;
                i = j;
            }
        }

        ResizeU32VecZero(&secondary, outCount, env);
        ResizeU32VecZero(&runCounts, outCount, env);
    }

    return env->FinalizePass(merger, finalizeMode);
}

} // namespace wow
