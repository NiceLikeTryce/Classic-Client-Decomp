#include <wow/tact_archive_index_group.h>
#include <wow/tact_cdn_parser.h>
#include <cerrno>
#include <cstring>

namespace wow {

using TactMergeHeapCmpFn = bool(__fastcall*)(const TactMergeHeapNode*, const TactMergeHeapNode*);

struct TactKeySliceRef {
    const void* data;
    size_t size;
};

struct TactFmtBuffer {
    u64 state;
    const char* fmt;
    char* outBuf;
    size_t capacity;
    size_t length;
};

extern void* TactAllocTracked(int32_t bytes, int32_t tag, const char* file, int32_t fileHash, int32_t line);
extern void TactFreeRaw(void* ptr);
extern void TactFreeArrayRaw(void* ptr);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFillBytes(void* dst, int32_t val, size_t len);
extern void TactInlineStringReserve(TactInlineString* str, size_t len);

extern void TactStaticArchiveIndexCtor(TactStaticArchiveIndex* idx);
extern u32 TactStaticArchiveIndexOpen(TactStaticArchiveIndex* idx, const char* baseDir, const TactKey24* key);
extern void TactStaticArchiveIndexClose(TactStaticArchiveIndex* idx);
extern size_t TactStaticArchiveIndexReadPage(TactStaticArchiveIndex* idx, size_t pageIdx,
                                             TactArchiveEntryLoc* outLocs, TactKey24* outKeys);
extern u32 TactStaticArchiveIndexGetKeyBytes(const TactStaticArchiveIndex* idx);
extern size_t TactStaticArchiveIndexGetEntriesPerPage(const TactStaticArchiveIndex* idx);
extern u32 TactStaticArchiveIndexGetOffsetBytes(const TactStaticArchiveIndex* idx);
extern u32 TactStaticArchiveIndexGetSizeBytes(const TactStaticArchiveIndex* idx);
extern size_t TactStaticArchiveIndexGetPageCount(const TactStaticArchiveIndex* idx);
extern size_t TactStaticArchiveIndexGetEntryCount(const TactStaticArchiveIndex* idx);

extern u8 TactArchiveBuildIndexPath(char* outPath, const char* baseDir, const TactKey24* key);
extern u8 TactArchiveBuildTempPath(char* outPath);
extern void TactIndexComputeParams(TactArchiveIndexParams* outParams, const TactArchiveIndexParams* inParams);
extern void TactIndexComputeLayout(TactArchiveIndexLayout* outLayout, const TactArchiveIndexParams* inParams);
extern void TactMergeHeapBuild(TactMergeHeapNode* first, TactMergeHeapNode* last,
                               TactMergeHeapCmpFn cmp, int64_t unused);
extern void TactMergeHeapPush(TactMergeHeapNode* first, TactMergeHeapNode* last, TactMergeHeapCmpFn cmp);
extern bool TactMergeHeapNodeLess(const TactMergeHeapNode* lhs, const TactMergeHeapNode* rhs);
extern void TactExtractKeyFromHeapNode(TactKey24* outKey, const TactMergeHeapNode* node);

extern void TactMd5Init(TactMd5Context* ctx);
extern void TactMd5Update(TactMd5Context* ctx, const void* data, size_t len);
extern void TactMd5Final(TactMd5Context* ctx, void* outDigest16);

extern int32_t TactFileOpen(const char* path, int64_t flags, int64_t mode);
extern int32_t TactFileWrite(int32_t fd, const void* buf, u32 count);
extern void TactFileClose(int32_t fd);
extern void TactFileUnlink(const char* path);
extern int32_t TactFileRename(const char* oldPath, const char* newPath);
extern int32_t TactFileAccess(const char* path, int64_t mode);
extern u32 TactGetCurrentProcessId();
extern long TactAtomicIncrement(volatile long* value);

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern TactLogRecord* TactLogAppendStr(TactLogRecord* rec, const char* str);
extern TactLogRecord* TactLogAppendKey(TactLogRecord* rec, const TactKey24* key);
extern TactLogRecord* TactLogAppendKeySlice(TactLogRecord* rec, const TactKeySliceRef* slice);
extern TactLogRecord* TactLogAppendErrCode(TactLogRecord* rec, u32 errCode);
extern void TactLogCommit(TactLogRecord* rec);
extern void TactLogFlush(TactLogRecord* rec);
extern TactFmtBuffer* TactFmtAppendU32(TactFmtBuffer* fmt, u32 val);
extern TactFmtBuffer* TactFmtAppendI32(TactFmtBuffer* fmt, int32_t val);
extern void TactFmtFlush(TactFmtBuffer* fmt);

extern volatile long g_archiveIndexGroupSeq;
extern const char g_tactAllocTagString[];

namespace tact_group_detail {

constexpr const char* kGroupSrcFull =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndexGroup.cpp";
constexpr const char* kGroupSrcTail =
    ":\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndexGroup.cpp";
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;

static int32_t HashSrcPath() {
    uint32_t hash = 2166136261U;
    uint32_t ch = 'D';
    const char* p = kGroupSrcTail;
    do {
        hash = 16777619U * (hash ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return static_cast<int32_t>(hash);
}

static bool MulOverflow(size_t a, size_t b, size_t* out) {
    if (a != 0 && b > (static_cast<size_t>(-1) / a)) {
        *out = static_cast<size_t>(-1);
        return true;
    }
    *out = a * b;
    return false;
}

static int32_t SafeMulBytes(size_t count, size_t elemSize) {
    size_t prod = 0;
    if (MulOverflow(count, elemSize, &prod)) {
        return -1;
    }
    return static_cast<int32_t>(prod);
}

static int32_t SafeMulPlusCookie(size_t count, size_t elemSize) {
    size_t prod = 0;
    if (MulOverflow(count, elemSize, &prod)) {
        return -1;
    }
    if (prod > static_cast<size_t>(-1) - 8) {
        return -1;
    }
    return static_cast<int32_t>(prod + 8);
}

static bool HeapNodeStrictlyLess(const TactMergeHeapNode& a, const TactMergeHeapNode& b) {
    const size_t minLen = (a.keyLen < b.keyLen) ? a.keyLen : b.keyLen;
    const int cmp = std::memcmp(a.keyBytes, b.keyBytes, minLen);
    if (cmp != 0) {
        return cmp < 0;
    }
    if (a.keyLen != b.keyLen) {
        return a.keyLen < b.keyLen;
    }
    return a.archiveIdx < b.archiveIdx;
}

static void HeapPopMin(TactMergeHeapNode* heap, size_t count) {
    if (count < 2) {
        return;
    }
    TactMergeHeapNode moved = heap[count - 1];
    heap[count - 1] = heap[0];

    const size_t limit = count - 1;
    size_t hole = 0;
    size_t child = 2;
    while (child < limit) {
        if (HeapNodeStrictlyLess(heap[child - 1], heap[child])) {
            --child;
        }
        heap[hole] = heap[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == limit) {
        heap[hole] = heap[child - 1];
        hole = child - 1;
    }
    while (hole > 0) {
        const size_t parent = (hole - 1) / 2;
        if (!HeapNodeStrictlyLess(moved, heap[parent])) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = moved;
}

static void WriteBigEndian(char* dst, u64 value, u32 byteCount) {
    for (int32_t i = static_cast<int32_t>(byteCount) - 1; i >= 0; --i) {
        dst[i] = static_cast<char>(value & 0xFFU);
        value >>= 8;
    }
}

static void InitGroupLog(TactLogRecord* rec, const char* fmt, int32_t severity, uint64_t line) {
    rec->state = 0;
    rec->format = fmt;
    rec->buffer = rec->inlineText;
    rec->capacity = 512;
    rec->length = 0;
    rec->severity = severity;
    rec->category = "StaticArchiveIndexGroup";
    TactLogBegin(rec, kGroupSrcFull, line);
}

static void LogWriteError(const char* tempPath, uint64_t line) {
    TactLogRecord rec{};
    InitGroupLog(&rec, "merge: error writing to the merged index file '%s': %s", 4, line);
    TactLogRecord* next = TactLogAppendStr(&rec, tempPath);
    TactLogAppendStr(next, std::strerror(errno));
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static u32 MapErrnoToWriteStatus() {
    return (errno != ENOSPC) ? 15U : 14U;
}

} // namespace tact_group_detail

int64_t StaticArchiveIndexGroupMerge(TactArchiveIndexGroup* group) {
    const size_t initialCount = group->indexCount;
    const char* baseDir = group->baseDir;

    TactStaticArchiveIndex* ownedIndexes = nullptr;
    {
        auto* raw = static_cast<size_t*>(TactAllocTracked(
            tact_group_detail::SafeMulPlusCookie(initialCount, sizeof(TactStaticArchiveIndex)),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 237));
        if (raw) {
            *raw = initialCount;
            ownedIndexes = reinterpret_cast<TactStaticArchiveIndex*>(raw + 1);
            for (size_t i = 0; i < initialCount; ++i) {
                TactStaticArchiveIndexCtor(&ownedIndexes[i]);
            }
        }
    }

    size_t* pageCounts = static_cast<size_t*>(TactAllocTracked(
        tact_group_detail::SafeMulBytes(initialCount, sizeof(size_t)),
        11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 242));

    TactKey24** pageKeys = nullptr;
    {
        auto* raw = static_cast<size_t*>(TactAllocTracked(
            tact_group_detail::SafeMulPlusCookie(initialCount, sizeof(TactKey24*)),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 244));
        if (raw) {
            *raw = initialCount;
            pageKeys = reinterpret_cast<TactKey24**>(raw + 1);
            if (initialCount != 0) {
                TactFillBytes(pageKeys, 0, initialCount * sizeof(TactKey24*));
            }
        }
    }

    TactArchiveEntryLoc** pageLocs = nullptr;
    {
        auto* raw = static_cast<size_t*>(TactAllocTracked(
            tact_group_detail::SafeMulPlusCookie(initialCount, sizeof(TactArchiveEntryLoc*)),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 246));
        if (raw) {
            *raw = initialCount;
            pageLocs = reinterpret_cast<TactArchiveEntryLoc**>(raw + 1);
            if (initialCount != 0) {
                TactFillBytes(pageLocs, 0, initialCount * sizeof(TactArchiveEntryLoc*));
            }
        }
    }

    size_t* pageEntriesLeft = static_cast<size_t*>(TactAllocTracked(
        tact_group_detail::SafeMulBytes(initialCount, sizeof(size_t)),
        11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 247));

    TactStaticArchiveIndex* activeIndexes =
        (group->preloadedIndexes != nullptr) ? group->preloadedIndexes : ownedIndexes;

    u32 commonKeyBytes = 0;
    u32 maxOffsetBytes = 0;
    u32 maxSizeBytes = 0;
    size_t totalEntries = 0;
    u32 status = 5;
    bool hadFatalOpenErr = false;
    bool hadMissingIndex = false;

    size_t* curPageIdx = nullptr;
    size_t* curEntryIdx = nullptr;
    TactMergeHeapNode* heap = nullptr;

    char scratchPath[264]{};
    char tempPath[272]{};
    char tempNameBuf[260]{};
    int32_t fileFd = -1;
    char* diskPageBuf = nullptr;
    char* diskTocBuf = nullptr;
    TactInlineString tempPathStr{};
    tempPathStr.data = tempPathStr.inlineBuf;
    tempPathStr.length = 0;
    tempPathStr.capacityAndFlags = 0x800000000000000FULL;
    tempPathStr.inlineBuf[0] = '\0';

    auto cleanup = [&]() -> int64_t {
        if (fileFd != -1) {
            TactFileClose(fileFd);
            TactFileUnlink(tempPathStr.data);
        }
        if (diskTocBuf) {
            TactFreeRaw(diskTocBuf);
        }
        if (diskPageBuf) {
            TactFreeRaw(diskPageBuf);
        }
        if (static_cast<int64_t>(tempPathStr.capacityAndFlags) >= 0) {
            TactFreeTagged(tempPathStr.data, g_tactAllocTagString, tact_group_detail::kDefaultFreeLine);
        }
        if (heap) {
            TactFreeRaw(heap);
        }
        if (curEntryIdx) {
            TactFreeRaw(curEntryIdx);
        }
        if (curPageIdx) {
            TactFreeRaw(curPageIdx);
        }
        if (pageEntriesLeft) {
            TactFreeRaw(pageEntriesLeft);
        }
        if (pageLocs) {
            const size_t n = *(reinterpret_cast<size_t*>(pageLocs) - 1);
            for (size_t i = n; i > 0; --i) {
                if (pageLocs[i - 1]) {
                    TactFreeRaw(pageLocs[i - 1]);
                }
            }
            TactFreeArrayRaw(reinterpret_cast<size_t*>(pageLocs) - 1);
        }
        if (pageKeys) {
            const size_t n = *(reinterpret_cast<size_t*>(pageKeys) - 1);
            for (size_t i = n; i > 0; --i) {
                if (pageKeys[i - 1]) {
                    TactFreeRaw(pageKeys[i - 1]);
                }
            }
            TactFreeArrayRaw(reinterpret_cast<size_t*>(pageKeys) - 1);
        }
        if (pageCounts) {
            TactFreeRaw(pageCounts);
        }
        if (ownedIndexes) {
            size_t* cookie = reinterpret_cast<size_t*>(ownedIndexes) - 1;
            if (*cookie != 0) {
                ownedIndexes->vtbl[0](ownedIndexes, 3);
            } else {
                TactFreeArrayRaw(cookie);
            }
        }
        return status;
    };

    for (size_t i = 0; i < initialCount; ++i) {
        const TactKey24* idxKey = &group->indexKeys[i];
        TactStaticArchiveIndex* idxObj = &activeIndexes[i];
        if (group->preloadedIndexes == nullptr) {
            if (!TactArchiveBuildIndexPath(scratchPath, group->baseDir, idxKey)) {
                TactLogRecord rec{};
                tact_group_detail::InitGroupLog(&rec, "merge: failed to generate index path for index '%s'", 4, 266);
                TactLogAppendKey(&rec, idxKey);
                TactLogCommit(&rec);
                TactLogFlush(&rec);
                status = 1;
                return cleanup();
            }
            const u32 openErr = TactStaticArchiveIndexOpen(idxObj, baseDir, idxKey);
            if (openErr != 0) {
                TactLogRecord rec{};
                if (openErr == 5) {
                    tact_group_detail::InitGroupLog(&rec, "merge: index '%s' not found in '%s': %s", 1, 274);
                    TactLogRecord* r1 = TactLogAppendKey(&rec, idxKey);
                    TactLogRecord* r2 = TactLogAppendStr(r1, baseDir);
                    TactLogAppendErrCode(r2, 5);
                    hadMissingIndex = true;
                } else {
                    tact_group_detail::InitGroupLog(&rec, "merge: base index '%s' in '%s': %s", 4, 279);
                    TactLogRecord* r1 = TactLogAppendKey(&rec, idxKey);
                    TactLogRecord* r2 = TactLogAppendStr(r1, baseDir);
                    TactLogAppendErrCode(r2, openErr);
                    hadFatalOpenErr = true;
                }
                TactLogCommit(&rec);
                TactLogFlush(&rec);
                TactFileUnlink(scratchPath);
                continue;
            }
        }

        const u32 keyBytes = TactStaticArchiveIndexGetKeyBytes(idxObj);
        if (commonKeyBytes != 0) {
            if (commonKeyBytes != keyBytes) {
                TactLogRecord rec{};
                tact_group_detail::InitGroupLog(&rec, "merge: key size mismatch for index '%s'", 4, 293);
                TactLogAppendKey(&rec, idxKey);
                TactLogCommit(&rec);
                TactLogFlush(&rec);
                status = 16;
                return cleanup();
            }
        } else {
            commonKeyBytes = keyBytes;
        }

        const size_t perPage = TactStaticArchiveIndexGetEntriesPerPage(idxObj);
        const u32 offBytes = TactStaticArchiveIndexGetOffsetBytes(idxObj);
        if (offBytes > maxOffsetBytes) {
            maxOffsetBytes = offBytes;
        }
        const u32 szBytes = TactStaticArchiveIndexGetSizeBytes(idxObj);
        if (szBytes > maxSizeBytes) {
            maxSizeBytes = szBytes;
        }
        pageCounts[i] = TactStaticArchiveIndexGetPageCount(idxObj);
        totalEntries += TactStaticArchiveIndexGetEntryCount(idxObj);

        auto* keyBuf = static_cast<TactKey24*>(TactAllocTracked(
            tact_group_detail::SafeMulBytes(perPage, sizeof(TactKey24)),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 301));
        if (keyBuf) {
            TactFillBytes(keyBuf, 0, perPage * sizeof(TactKey24));
        }
        if (pageKeys[i]) {
            TactFreeRaw(pageKeys[i]);
        }
        pageKeys[i] = keyBuf;

        auto* locBuf = static_cast<TactArchiveEntryLoc*>(TactAllocTracked(
            tact_group_detail::SafeMulBytes(perPage, sizeof(TactArchiveEntryLoc)),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 302));
        if (locBuf) {
            TactFillBytes(locBuf, 0, perPage * sizeof(TactArchiveEntryLoc));
        }
        if (pageLocs[i]) {
            TactFreeRaw(pageLocs[i]);
        }
        pageLocs[i] = locBuf;
    }

    if (hadFatalOpenErr) {
        status = 16;
        return cleanup();
    }
    if (hadMissingIndex) {
        status = 5;
        return cleanup();
    }

    const u32 mergedOffsetBytes = ((initialCount > 0x100) ? 2U : 1U) + maxOffsetBytes;

    curPageIdx = static_cast<size_t*>(TactAllocTracked(
        tact_group_detail::SafeMulBytes(initialCount, sizeof(size_t)),
        11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 323));
    if (initialCount != 0) {
        TactFillBytes(curPageIdx, 0, initialCount * sizeof(size_t));
    }

    curEntryIdx = static_cast<size_t*>(TactAllocTracked(
        tact_group_detail::SafeMulBytes(initialCount, sizeof(size_t)),
        11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 325));
    if (initialCount != 0) {
        TactFillBytes(curEntryIdx, 0, initialCount * sizeof(size_t));
    }

    heap = static_cast<TactMergeHeapNode*>(TactAllocTracked(
        tact_group_detail::SafeMulBytes(initialCount, sizeof(TactMergeHeapNode)),
        11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 329));
    if (heap) {
        TactFillBytes(heap, 0, initialCount * sizeof(TactMergeHeapNode));
    }

    for (size_t i = 0; i < initialCount; ++i) {
        const size_t loaded = TactStaticArchiveIndexReadPage(&activeIndexes[i], 0, pageLocs[i], pageKeys[i]);
        pageEntriesLeft[i] = loaded;
        if (loaded == 0) {
            if (group->preloadedIndexes == nullptr) {
                const TactKey24* idxKey = &group->indexKeys[i];
                TactStaticArchiveIndexClose(&activeIndexes[i]);
                if (TactArchiveBuildIndexPath(scratchPath, group->baseDir, idxKey)) {
                    TactFileUnlink(scratchPath);
                }
            }
            status = 16;
            return cleanup();
        }
        heap[i].keyBytes = pageKeys[i][0].bytes;
        heap[i].keyLen = pageKeys[i][0].size;
        heap[i].archiveIdx = i;
    }

    size_t heapCount = initialCount;
    TactMergeHeapBuild(heap, heap + heapCount, TactMergeHeapNodeLess, 0);

    TactArchiveIndexParams params{};
    params.offsetBytes = mergedOffsetBytes;
    params.sizeBytes = maxSizeBytes;
    params.keyBytes = commonKeyBytes;
    params.footerHashBytes = 8;
    params.pageSizeKb = 4;
    params.totalEntries = static_cast<u32>(totalEntries);
    TactIndexComputeParams(&params, &params);

    TactArchiveIndexLayout layout{};
    TactIndexComputeLayout(&layout, &params);

    char* pageWritePtr = nullptr;
    char* tocKeysPtr = nullptr;

    if (group->preloadedIndexes != nullptr) {
        auto* buf = static_cast<char*>(TactAllocTracked(
            static_cast<int32_t>(layout.totalFileBytes),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 455));
        char* prev = group->mergedBuffer;
        group->mergedBuffer = buf;
        if (prev) {
            TactFreeRaw(prev);
        }
        group->mergedBufferSize = layout.totalFileBytes;
        pageWritePtr = group->mergedBuffer;
        tocKeysPtr = pageWritePtr + layout.pagesTotalBytes;
    } else {
        TactFmtBuffer fmt{};
        fmt.state = 0;
        fmt.fmt = "index_group.%d.%d";
        fmt.outBuf = tempNameBuf;
        fmt.capacity = 260;
        fmt.length = 0;
        TactFmtBuffer* r1 = TactFmtAppendU32(&fmt, TactGetCurrentProcessId());
        TactFmtAppendI32(r1, static_cast<int32_t>(TactAtomicIncrement(&g_archiveIndexGroupSeq)));
        TactFmtFlush(&fmt);

        if (!TactArchiveBuildTempPath(tempPath)) {
            TactLogRecord rec{};
            tact_group_detail::InitGroupLog(&rec, "merge: failed to generate index path for group key '%s'", 4, 438);
            TactLogAppendKey(&rec, &group->groupKey);
            TactLogCommit(&rec);
            TactLogFlush(&rec);
            status = 1;
            return cleanup();
        }

        const size_t tempLen = std::strlen(tempPath);
        TactInlineStringReserve(&tempPathStr, tempLen);
        if (tempLen != 0) {
            TactCopyBytes(tempPathStr.data, tempPath, tempLen);
        }
        tempPathStr.data[tempLen] = '\0';
        tempPathStr.length = tempLen;

        fileFd = TactFileOpen(tempPath, 33538, 438);
        diskPageBuf = static_cast<char*>(TactAllocTracked(
            static_cast<int32_t>(params.pageByteSize),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 399));
        diskTocBuf = static_cast<char*>(TactAllocTracked(
            static_cast<int32_t>(layout.tocTotalBytes),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 400));
        TactFillBytes(diskTocBuf, 0, layout.tocTotalBytes);

        if (fileFd == -1) {
            TactLogRecord rec{};
            tact_group_detail::InitGroupLog(&rec, "merge: error opening merged index file '%s': %s", 4, 444);
            TactLogRecord* r1 = TactLogAppendStr(&rec, tempPath);
            TactLogAppendStr(r1, std::strerror(errno));
            TactLogCommit(&rec);
            TactLogFlush(&rec);
            status = 15;
            return cleanup();
        }
        pageWritePtr = diskPageBuf;
        tocKeysPtr = diskTocBuf;
    }

    char* tocHashesPtr = tocKeysPtr + layout.tocKeysBytes;
    u32 emittedEntries = 0;
    const u32 archiveShift = 8U * maxOffsetBytes;

    for (u32 pageIdx = 0; pageIdx < params.pageCount; ++pageIdx) {
        TactFillBytes(pageWritePtr, 0, params.pageByteSize);
        char* cursor = pageWritePtr;
        u32 pageEnd = emittedEntries + params.entriesPerPage;
        if (pageEnd > params.totalEntries) {
            pageEnd = params.totalEntries;
        }

        while (emittedEntries != pageEnd) {
            tact_group_detail::HeapPopMin(heap, heapCount);
            TactMergeHeapNode* popped = &heap[heapCount - 1];

            TactKey24 entryKey{};
            TactExtractKeyFromHeapNode(&entryKey, popped);
            const size_t archIdx = popped->archiveIdx;
            const size_t entryIdx = curEntryIdx[archIdx];
            const TactArchiveEntryLoc loc = pageLocs[archIdx][entryIdx];

            if (entryIdx + 1 != pageEntriesLeft[archIdx]) {
                const size_t nextEntry = entryIdx + 1;
                curEntryIdx[archIdx] = nextEntry;
                popped->keyBytes = pageKeys[archIdx][nextEntry].bytes;
                popped->keyLen = pageKeys[archIdx][nextEntry].size;
                TactMergeHeapPush(heap, heap + heapCount, TactMergeHeapNodeLess);
            } else {
                const size_t nextPage = ++curPageIdx[archIdx];
                if (nextPage != pageCounts[archIdx]) {
                    const size_t loaded = TactStaticArchiveIndexReadPage(
                        &activeIndexes[archIdx], nextPage, pageLocs[archIdx], pageKeys[archIdx]);
                    pageEntriesLeft[archIdx] = loaded;
                    if (loaded == 0) {
                        const TactKey24* idxKey = &group->indexKeys[archIdx];
                        TactStaticArchiveIndexClose(&activeIndexes[archIdx]);
                        char errPath[264]{};
                        if (TactArchiveBuildIndexPath(errPath, group->baseDir, idxKey)) {
                            TactFileUnlink(errPath);
                        }
                        TactLogRecord rec{};
                        tact_group_detail::InitGroupLog(&rec, "merge: error reading entry from index '%s' (%s)", 4, 510);
                        TactLogRecord* r1 = TactLogAppendKey(&rec, idxKey);
                        TactLogAppendStr(r1, errPath);
                        TactLogCommit(&rec);
                        TactLogFlush(&rec);
                        status = 16;
                        return cleanup();
                    }
                    curEntryIdx[archIdx] = 0;
                    popped->keyBytes = pageKeys[archIdx][0].bytes;
                    popped->keyLen = pageKeys[archIdx][0].size;
                    TactMergeHeapPush(heap, heap + heapCount, TactMergeHeapNodeLess);
                } else {
                    --heapCount;
                }
            }

            TactCopyBytes(cursor, entryKey.bytes, params.keyBytes);
            cursor += params.keyBytes;
            tact_group_detail::WriteBigEndian(cursor, loc.size, params.sizeBytes);
            cursor += params.sizeBytes;
            const u64 packedOffset = loc.offset | (static_cast<u64>(archIdx) << archiveShift);
            tact_group_detail::WriteBigEndian(cursor, packedOffset, params.offsetBytes);
            cursor += params.offsetBytes;
            ++emittedEntries;
        }

        if (group->preloadedIndexes == nullptr) {
            if (TactFileWrite(fileFd, pageWritePtr, params.pageByteSize) != static_cast<int32_t>(params.pageByteSize)) {
                tact_group_detail::LogWriteError(tempPath, 556);
                status = tact_group_detail::MapErrnoToWriteStatus();
                if (fileFd != -1) {
                    TactFileClose(fileFd);
                    fileFd = -1;
                }
                return cleanup();
            }
        }

        TactCopyBytes(tocKeysPtr + static_cast<size_t>(pageIdx) * params.keyBytes,
                      cursor - params.entryByteSize, params.keyBytes);

        TactMd5Context pageMd5{};
        u8 pageDigest[16]{};
        TactMd5Init(&pageMd5);
        TactMd5Update(&pageMd5, pageWritePtr, params.pageByteSize);
        TactMd5Final(&pageMd5, pageDigest);
        TactCopyBytes(tocHashesPtr + static_cast<size_t>(pageIdx) * params.footerHashBytes,
                      pageDigest, params.footerHashBytes);

        if (group->preloadedIndexes != nullptr) {
            pageWritePtr += params.pageByteSize;
        }
    }

    if (group->preloadedIndexes == nullptr) {
        if (TactFileWrite(fileFd, tocKeysPtr, layout.tocTotalBytes) != static_cast<int32_t>(layout.tocTotalBytes)) {
            tact_group_detail::LogWriteError(tempPath, 588);
            status = tact_group_detail::MapErrnoToWriteStatus();
            if (fileFd != -1) {
                TactFileClose(fileFd);
                fileFd = -1;
            }
            return cleanup();
        }
    }

    TactMd5Context tocMd5{};
    u8 tocDigest[16]{};
    u8 tocHashTrunc[16]{};
    TactMd5Init(&tocMd5);
    TactMd5Update(&tocMd5, tocKeysPtr, layout.tocTotalBytes);
    TactMd5Final(&tocMd5, tocDigest);
    TactCopyBytes(tocHashTrunc, tocDigest, params.footerHashBytes);

    if (group->preloadedIndexes != nullptr) {
        TactCopyBytes(tocHashesPtr + layout.tocHashesBytes, tocHashTrunc, params.footerHashBytes);
    } else {
        if (TactFileWrite(fileFd, tocHashTrunc, params.footerHashBytes) != static_cast<int32_t>(params.footerHashBytes)) {
            tact_group_detail::LogWriteError(tempPath, 605);
            status = tact_group_detail::MapErrnoToWriteStatus();
            if (fileFd != -1) {
                TactFileClose(fileFd);
                fileFd = -1;
            }
            return cleanup();
        }
    }

    TactMd5Context overallMd5{};
    TactMd5Init(&overallMd5);
    TactMd5Update(&overallMd5, tocHashTrunc, params.footerHashBytes);

    TactArchiveIndexFooter footer{};
    footer.version = 1;
    footer.reserved = 0;
    footer.pageSizeKb = static_cast<u8>(params.pageSizeKb);
    footer.offsetBytes = static_cast<u8>(params.offsetBytes);
    footer.sizeBytes = static_cast<u8>(params.sizeBytes);
    footer.keyBytes = static_cast<u8>(params.keyBytes);
    footer.footerHashBytes = static_cast<u8>(params.footerHashBytes);
    footer.elementCount = params.totalEntries;
    footer.footerHash = 0;

    TactMd5Context footerMd5{};
    u64 footerDigest[3]{};
    TactMd5Init(&footerMd5);
    TactMd5Update(&footerMd5, &footer, sizeof(footer));
    TactMd5Final(&footerMd5, footerDigest);
    footer.footerHash = footerDigest[0];

    if (group->preloadedIndexes != nullptr) {
        std::memcpy(tocHashesPtr + layout.tocHashesBytes + params.footerHashBytes, &footer, sizeof(footer));
    } else {
        if (TactFileWrite(fileFd, &footer, sizeof(footer)) != static_cast<int32_t>(sizeof(footer))) {
            tact_group_detail::LogWriteError(tempPath, 637);
            status = tact_group_detail::MapErrnoToWriteStatus();
            if (fileFd != -1) {
                TactFileClose(fileFd);
                fileFd = -1;
            }
            return cleanup();
        }
    }

    TactMd5Update(&overallMd5, &footer, sizeof(footer));

    if (group->preloadedIndexes == nullptr) {
        if (fileFd != -1) {
            TactFileClose(fileFd);
            fileFd = -1;
        }
        const size_t baseLen = std::strlen(baseDir);
        char* finalPath = static_cast<char*>(TactAllocTracked(
            static_cast<int32_t>(baseLen + 48),
            11, tact_group_detail::kGroupSrcFull, tact_group_detail::HashSrcPath(), 655));

        u8 finalDigest[16]{};
        TactMd5Final(&overallMd5, finalDigest);

        if (group->groupKey.size != 0) {
            if (group->groupKey.size != 16 || std::memcmp(group->groupKey.bytes, finalDigest, 16) != 0) {
                TactKeySliceRef actualSlice{finalDigest, 16};
                TactLogRecord rec{};
                tact_group_detail::InitGroupLog(
                    &rec, "merge: group index key mismatch (actual = '%s', expected = '%s')", 4, 666);
                TactLogRecord* r1 = TactLogAppendKeySlice(&rec, &actualSlice);
                TactLogAppendKey(r1, &group->groupKey);
                TactLogCommit(&rec);
                TactLogFlush(&rec);
                if (finalPath) {
                    TactFreeRaw(finalPath);
                }
                status = 16;
                return cleanup();
            }
            if (!TactArchiveBuildIndexPath(finalPath, group->baseDir, &group->groupKey)) {
                TactLogRecord rec{};
                tact_group_detail::InitGroupLog(&rec, "merge: failed to generate index path for group key '%s'", 4, 673);
                TactLogAppendKey(&rec, &group->groupKey);
                TactLogCommit(&rec);
                TactLogFlush(&rec);
                if (finalPath) {
                    TactFreeRaw(finalPath);
                }
                status = 1;
                return cleanup();
            }
        } else {
            std::memset(group->groupKey.bytes + 16, 0, 7);
            group->groupKey.size = 16;
            std::memcpy(group->groupKey.bytes, finalDigest, 16);
            if (!TactArchiveBuildIndexPath(finalPath, group->baseDir, &group->groupKey)) {
                TactLogRecord rec{};
                tact_group_detail::InitGroupLog(&rec, "merge: failed to generate index path for group key '%s'", 4, 682);
                TactLogAppendKey(&rec, &group->groupKey);
                TactLogCommit(&rec);
                TactLogFlush(&rec);
                if (finalPath) {
                    TactFreeRaw(finalPath);
                }
                status = 1;
                return cleanup();
            }
        }

        if (TactFileRename(tempPath, finalPath) == -1) {
            const int renameErr = errno;
            TactFileUnlink(tempPath);
            if (TactFileAccess(finalPath, 4) == -1) {
                TactLogRecord rec{};
                tact_group_detail::InitGroupLog(
                    &rec, "merge: failed to rename group index file '%s' -> '%s': %s", 4, 695);
                TactLogRecord* r1 = TactLogAppendStr(&rec, tempPath);
                TactLogRecord* r2 = TactLogAppendStr(r1, finalPath);
                TactLogAppendStr(r2, std::strerror(renameErr));
                TactLogCommit(&rec);
                TactLogFlush(&rec);
                if (finalPath) {
                    TactFreeRaw(finalPath);
                }
                status = 1;
                return cleanup();
            }
        }
        if (finalPath) {
            TactFreeRaw(finalPath);
        }
    }

    status = 0;
    return cleanup();
}

} // namespace wow
