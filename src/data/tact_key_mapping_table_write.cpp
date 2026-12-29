#include "wow/tact_key_mapping_table_write.h"

#include <cerrno>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kKmtSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";

uint32_t HashKmtPath(const char* str) {
    uint32_t hash = 2166136261u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    while (*p != 0) {
        hash = 16777619u * (hash ^ *p);
        ++p;
    }
    return hash;
}

uint32_t LogErrnoError(const char* fmt, int64_t line, int errNum, const TactKmtWriteEnv* env) {
    TactKmtLogBuf log{};
    log.header[0] = 0;
    log.header[1] = reinterpret_cast<uint64_t>(fmt);
    log.header[2] = reinterpret_cast<uint64_t>(log.storage);
    log.header[3] = sizeof(log.storage);
    log.header[4] = 0;
    log.level = 4;
    log.category = "Container";
    env->LogBegin(&log, kKmtSrcPath, line);
    env->LogAppendStr(&log, std::strerror(errNum));
    env->LogFinish(&log);
    env->LogFlush(&log);
    return (errNum == 28) ? 7u : 2u;
}

uint32_t LogCodeError(const char* fmt, int64_t line, uint32_t errCode, const TactKmtWriteEnv* env) {
    TactKmtLogBuf log{};
    log.header[0] = 0;
    log.header[1] = reinterpret_cast<uint64_t>(fmt);
    log.header[2] = reinterpret_cast<uint64_t>(log.storage);
    log.header[3] = sizeof(log.storage);
    log.header[4] = 0;
    log.level = 4;
    log.category = "Container";
    env->LogBegin(&log, kKmtSrcPath, line);
    env->LogAppendStr(&log, env->ErrorCodeToStr(errCode));
    env->LogFinish(&log);
    env->LogFlush(&log);
    return errCode;
}

void PackOffsetBE5(uint8_t dst[5], uint64_t off) {
    dst[0] = static_cast<uint8_t>((off >> 32u) & 0xFFu);
    dst[1] = static_cast<uint8_t>((off >> 24u) & 0xFFu);
    dst[2] = static_cast<uint8_t>((off >> 16u) & 0xFFu);
    dst[3] = static_cast<uint8_t>((off >> 8u) & 0xFFu);
    dst[4] = static_cast<uint8_t>(off & 0xFFu);
}

bool Key9Equal(const uint8_t* a, const uint8_t* b) {
    return std::memcmp(a, b, 9) == 0;
}

} // namespace

// TactKeyMappingTableWrite (REAL 0x1421614D0, 3035B)
// Original source: Build-Packages/tact_container/1.18.1.18/source/KeyMappingTable.cpp
uint32_t TactKeyMappingTableWrite(
    const TactKmtTableObj* table,
    std::FILE* file,
    const TactKmtWriteEnv* env) {
    if (table == nullptr || file == nullptr || env == nullptr) {
        return 2;
    }

    if (std::fseek(file, 0, SEEK_SET) == -1) {
        return LogErrnoError("fseek() failed: %s", 1023, errno, env);
    }

    TactKmtHeader16 hdr = *table->headerPtr;
    hdr.version = 7;

    uint32_t hdrHashC = 0;
    uint32_t hdrHashB = 0;
    env->HashBlock(&hdr, sizeof(hdr), &hdrHashC, &hdrHashB);

    TactKmtSectionPrefix prefix{ sizeof(hdr), hdrHashC };
    if (std::fwrite(&prefix, sizeof(prefix), 1, file) != 1) {
        return LogErrnoError("fwrite() failed: %s", 1046, errno, env);
    }
    if (std::fwrite(&hdr, sizeof(hdr), 1, file) != 1) {
        return LogErrnoError("fwrite() failed: %s", 1054, errno, env);
    }

    const uint32_t alignErr = env->AlignSortedSection(file);
    if (alignErr != 0) {
        return LogCodeError("_Write() failed sorted section alignment : %s", 1062, alignErr, env);
    }

    const long sortedPrefixPos = std::ftell(file);
    prefix = { 0, 0 };
    if (std::fwrite(&prefix, sizeof(prefix), 1, file) != 1) {
        return LogErrnoError("fwrite() failed: %s", 1077, errno, env);
    }

    uint32_t sortedHashC = 0;
    uint32_t sortedHashB = 0;
    const uint32_t sortedBytes = (table->sortedSectionSizePtr != nullptr) ? *table->sortedSectionSizePtr : 0u;
    const uint8_t* sortedCur = table->sortedEntriesPtr;
    const uint8_t* sortedEnd = sortedCur + 18uLL * (sortedBytes / 18u);

    const uint32_t pageCount = table->updatePageCount;
    const uint32_t allocSize = 168u * pageCount;
    const uint32_t pathHash = HashKmtPath(kKmtSrcPath);
    const uint32_t pathLow = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kKmtSrcPath));
    const void** updateBuf = static_cast<const void**>(env->AllocTracked(allocSize, 11, pathLow, pathHash, 1092));

    const void** updateCur = updateBuf;
    const void** updateEnd = updateBuf;
    for (uint32_t p = 0; p < pageCount; ++p) {
        const uint32_t* words = table->updatePages[p].words;
        for (uint32_t slot = 0; slot < 126; slot += 6) {
            if (words[slot] == 0) {
                break;
            }
            *updateEnd++ = &words[slot + 1];
        }
    }

    env->SortUpdatePtrs(updateBuf, updateEnd, static_cast<uint8_t>(sortedHashC));

    TactKmtRangeSet rangeSet{};
    uint32_t finalErr = 0;

    while (true) {
        TactKmtMergedEntry merged{};
        env->InitMergedEntry(&merged);

        if (updateCur == updateEnd) {
            if (sortedCur == sortedEnd) {
                env->ResetRangeSet(&rangeSet);
                break;
            }
            const uint8_t* runKey = sortedCur;
            while (sortedCur != sortedEnd && Key9Equal(sortedCur, runKey)) {
                env->HashBlock(sortedCur, 18, &sortedHashC, &sortedHashB);
                if (std::fwrite(sortedCur, 18, 1, file) != 1) {
                    finalErr = LogErrnoError("fwrite() failed: %s", 1186, errno, env);
                    env->ResetRangeSet(&rangeSet);
                    env->FreeRaw(updateBuf);
                    return finalErr;
                }
                sortedCur += 18;
            }
            env->ResetRangeSet(&rangeSet);
            continue;
        }

        const auto* updKey = static_cast<const uint8_t*>(*updateCur);
        const uint8_t* runSortedBegin = sortedCur;
        const void** runUpdateBegin = updateCur;

        if (sortedCur != sortedEnd) {
            const int cmp = std::memcmp(sortedCur, updKey, 9);
            if (cmp < 0) {
                const uint8_t* runKey = sortedCur;
                while (sortedCur != sortedEnd && Key9Equal(sortedCur, runKey)) {
                    env->HashBlock(sortedCur, 18, &sortedHashC, &sortedHashB);
                    if (std::fwrite(sortedCur, 18, 1, file) != 1) {
                        finalErr = LogErrnoError("fwrite() failed: %s", 1186, errno, env);
                        env->ResetRangeSet(&rangeSet);
                        env->FreeRaw(updateBuf);
                        return finalErr;
                    }
                    sortedCur += 18;
                }
                env->ResetRangeSet(&rangeSet);
                continue;
            }
            if (cmp == 0) {
                sortedCur += 18;
                while (sortedCur != sortedEnd && Key9Equal(sortedCur, updKey)) {
                    sortedCur += 18;
                }
            }
        }

        ++updateCur;
        while (updateCur != updateEnd && Key9Equal(static_cast<const uint8_t*>(*updateCur), updKey)) {
            ++updateCur;
        }

        env->MergeKeyRuns(&merged, updKey, runSortedBegin, sortedCur, runUpdateBegin, updateCur, -1);

        if (merged.valid != 0) {
            TactKmtDiskRecord rec{};
            std::memcpy(rec.key9, updKey, 9);
            PackOffsetBE5(rec.offsetBE, merged.encodedOffset);
            rec.sizeLE = merged.size;
            env->HashBlock(&rec, sizeof(rec), &sortedHashC, &sortedHashB);
            if (std::fwrite(&rec, sizeof(rec), 1, file) != 1) {
                finalErr = LogErrnoError("fwrite() failed: %s", 1235, errno, env);
                env->ResetRangeSet(&rangeSet);
                env->FreeRaw(updateBuf);
                return finalErr;
            }

            if (merged.size != 0) {
                if (env->RangeSetIsEmpty(&rangeSet, merged.encodedOffset, merged.encodedOffset + merged.size)) {
                    std::memset(rec.offsetBE, 0, sizeof(rec.offsetBE));
                    rec.sizeLE = 0;
                    env->HashBlock(&rec, sizeof(rec), &sortedHashC, &sortedHashB);
                    if (std::fwrite(&rec, sizeof(rec), 1, file) != 1) {
                        finalErr = LogErrnoError("fwrite() failed: %s", 1250, errno, env);
                        env->ResetRangeSet(&rangeSet);
                        env->FreeRaw(updateBuf);
                        return finalErr;
                    }
                } else if (!env->RangeSetCoversWhole(&rangeSet, merged.encodedOffset, merged.encodedOffset + merged.size)) {
                    const uint32_t intervalCount = env->RangeSetCount(&rangeSet);
                    for (uint32_t k = 0; k < intervalCount; ++k) {
                        uint64_t ivStart = 0;
                        uint32_t ivEnd = 0;
                        env->RangeSetGetInterval(&rangeSet, k, &ivStart, &ivEnd);
                        PackOffsetBE5(rec.offsetBE, ivStart);
                        rec.sizeLE = ivEnd - static_cast<uint32_t>(ivStart);
                        env->HashBlock(&rec, sizeof(rec), &sortedHashC, &sortedHashB);
                        if (std::fwrite(&rec, sizeof(rec), 1, file) != 1) {
                            finalErr = LogErrnoError("fwrite() failed: %s", 1269, errno, env);
                            env->ResetRangeSet(&rangeSet);
                            env->FreeRaw(updateBuf);
                            return finalErr;
                        }
                    }
                }
            }
        }

        env->ResetRangeSet(&rangeSet);
    }

    const long sortedEndPos = std::ftell(file);
    if (std::fseek(file, sortedPrefixPos, SEEK_SET) != 0) {
        finalErr = LogErrnoError("fseek() failed: %s", 1285, errno, env);
        env->FreeRaw(updateBuf);
        return finalErr;
    }

    prefix.byteSize = static_cast<uint32_t>(sortedEndPos - sortedPrefixPos - 8);
    prefix.hashValue = sortedHashC;
    if (std::fwrite(&prefix, sizeof(prefix), 1, file) != 1) {
        finalErr = LogErrnoError("fwrite() failed: %s", 1293, errno, env);
        env->FreeRaw(updateBuf);
        return finalErr;
    }

    if (std::fseek(file, sortedEndPos, SEEK_SET) != 0) {
        finalErr = LogErrnoError("fseek() failed: %s", 1299, errno, env);
        env->FreeRaw(updateBuf);
        return finalErr;
    }

    if (updateBuf != nullptr) {
        env->FreeRaw(updateBuf);
    }

    const uint32_t updAlignErr = env->AlignSortedSection(file);
    if (updAlignErr != 0) {
        return LogCodeError("_Write() failed update section alignment : %s", 1308, updAlignErr, env);
    }

    prefix = { 0, 0 };
    if (std::fwrite(&prefix, sizeof(prefix), 1, file) != 1) {
        return LogErrnoError("fwrite() failed: %s", 1319, errno, env);
    }

    const long curSize = std::ftell(file);
    const int32_t targetMinSize = (static_cast<int32_t>(curSize) + 96255) & static_cast<int32_t>(0xFFFF0000u);
    if (targetMinSize > curSize) {
        const uint32_t growErr = env->PadMinGrowthRoom(file);
        if (growErr != 0) {
            return LogCodeError("_Write() failed minimum growth room alignment : %s", 1332, growErr, env);
        }
    }

    return 0;
}

} // namespace wow
