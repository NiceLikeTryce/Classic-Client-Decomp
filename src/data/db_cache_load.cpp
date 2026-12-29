// Tier 1 [data] High-Yield Wave 4: DBCache disk loaders, PSV reader binding/streaming, and DB2 string pools
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kDbCacheFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCache.h";
constexpr const char* kPsvHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
constexpr const char* kDb2TypesCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\DBCTypes.cpp";

struct DbCacheDataStore {
    const void* vtable;       // +0x00
    u8* buffer;               // +0x08
    i32 baseOffset;           // +0x10
    i32 allocCap;             // +0x14 (-1 = non-owning view)
    u32 byteSize;             // +0x18
    u32 readPos;              // +0x1C
};
static_assert(sizeof(DbCacheDataStore) == 32, "DbCacheDataStore size");

struct DbCacheRecordHeader {
    u32 recordKey;
    u32 payloadSize;
};

struct PsvSmallStr {
    char* data;               // +0x00
    u64 length;               // +0x08
    u64 capacityFlags;        // +0x10 (bit 63 = inline)
    char inlineBuf[16];       // +0x18..+0x27
};
static_assert(sizeof(PsvSmallStr) == 40, "PsvSmallStr size");

struct PsvParsedRowScratch {
    PsvSmallStr colA;         // +0x00..+0x27
    u8 payloadMid[104];       // +0x28..+0x8F
    PsvSmallStr colB;         // +0x90..+0xB7
};
static_assert(offsetof(PsvParsedRowScratch, colB) == 144, "PsvParsedRowScratch::colB");

struct PsvListNode {
    PsvListNode* next;        // +0x00
    PsvListNode* prev;        // +0x08
};

struct PsvStreamVtableMeta {
    u32 reserved;
    i32 iosBaseDelta;         // +0x04
};

struct PsvIosBaseState {
    u8 pad00[16];
    u32 rdState;              // +0x10 (bit 2 = eof/fail)
};

struct PsvPostHookVtable {
    u64 slot0;
    u8 (*Invoke)(void* self, void* headerState); // +0x08
};

struct PsvLogRec {
    void* parent;             // +0x00
    const char* fmt;          // +0x08
    char* writePtr;           // +0x10
    u64 cap;                  // +0x18
    u64 len;                  // +0x20
    i32 level;                // +0x28
    u32 pad2C;                // +0x2C
    const char* category;     // +0x30
    char inlineBuf[520];      // +0x38
};

inline u32 ComputeFnv1a32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

extern "C" {
extern const void* g_cDataStoreVtable; // 0x1425F3A68
extern const char g_psvAllocTag[]; // 0x142BE49A0
extern void* g_db2StrPool17; // 0x142D15E68
extern void* g_db2StrPool33; // 0x142D15E70
extern void* g_db2StrPool65; // 0x142D15E78
extern void* g_db2StrPool129; // 0x142D15E80
extern void* g_db2StrPool257; // 0x142D15E88
extern void* g_db2StrPool513; // 0x142D15E90

void DbCacheGetDirPath(char* outPath, u64 cap); // 0x1406EFE90
i32 DbCacheFormatPath(char* outPath, i32 cap, const char* fmt, const char* dir, const char* name); // 0x14020C530
std::int64_t DbCacheOpenFile(const char* path, u32 access, u32 share, u32 disp, u32 flags); // 0x1411C9D60
u8 DbCacheReadFile(std::int64_t handle, void* buf, u64 len, i32* outRead); // 0x1411CB230
u64 DbCacheCloseFile(std::int64_t handle); // 0x1411C9B40
void DbCacheDsReadU32(DbCacheDataStore* ds, u32* outVal); // 0x1405B8520
u64 DbCacheDsDestroy(DbCacheDataStore* ds, u8** bufPtr, i32* basePtr, i32* capPtr); // 0x1405B8F60
u32 DbCacheGetBuildVersion(); // 0x1406EFE80
u32 DbCacheGetLocaleId(); // 0x1402B8590
void* DbCacheAllocTagged(u64 size, u32 align, const char* file, u32 hash, u32 line, u32 flags); // 0x14020B0A0
void DbCacheFreeTagged(void* ptr, const char* file, u64 line); // 0x14020B190

u8* DbCacheInsertItem(void* hashTable, const u32* key); // 0x1406DB310
void DbCacheItemReset(void* rec); // 0x140C17130
u8 DbCacheItemUnpack(void* rec, DbCacheDataStore* ds, u64 flags); // 0x140C1A760

u8* DbCacheInsertQuest(void* hashTable, const u32* key); // 0x1406DB710
void DbCacheQuestReset(void* rec); // 0x140B8F260
u8 DbCacheQuestUnpack(void* rec, DbCacheDataStore* ds, u64 flags); // 0x140BBC480

u8* DbCacheInsertNpc(void* hashTable, const u32* key); // 0x1406DB910
void DbCacheNpcReset(void* rec); // 0x140BE14A0
u8 DbCacheNpcUnpack(void* rec, DbCacheDataStore* ds, i32 flags); // 0x140C03520

u8* DbCacheInsertPageText(void* hashTable, const u32* key); // 0x1406DBB10
u32 DbCachePageTextUnpack(void* rec, DbCacheDataStore* ds); // 0x1411EA820

u8* DbCacheInsertPetName(void* hashTable, const u32* key); // 0x1406DBD00
u32 DbCachePetNameUnpack(void* rec, DbCacheDataStore* ds); // 0x1411EA8C0

void PsvHeaderReset(void* hdrState); // 0x14212DB80
void PsvStreamGetLine(void* stream, PsvSmallStr* outLine, u8 delim); // 0x1405A93B0
i32 PsvReaderGetPhase(PsvStreamReaderHost* reader); // 0x14212EA70
u32 PsvReaderParseHeaderLine(PsvStreamReaderHost* reader, const char* line); // 0x14212EE00
u32 PsvReaderParseMetaLine(void* metaSink, const char* line); // 0x14212EE40
u32 PsvReaderParseRowLine(PsvStreamReaderHost* reader, const char* line, PsvParsedRowScratch* outRow); // 0x1405B4550
PsvListNode* PsvListAllocNode(void* listHead); // 0x1405B6380
void PsvListConstructRow(PsvListNode* node, PsvParsedRowScratch* srcRow); // 0x1405A97C0
void PsvReaderReportMissingCol(PsvStreamReaderHost* reader, const char* colName); // 0x14212EAA0
void PsvReaderReportBadCol(PsvStreamReaderHost* reader, const char* colName); // 0x14212E8F0
void PsvSortColBindings(PsvReaderColBinding** begin, PsvReaderColBinding** end, std::int64_t count, u8 hint); // 0x1405A86E0
void* PsvAllocTag(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void PsvFreeMem(void* ptr); // 0x14020A400
void PsvLogBegin(PsvLogRec* log, const char* file, u64 line); // 0x1403DF830
void PsvLogEnd(PsvLogRec* log); // 0x1403DFB00
void PsvLogFlush(PsvLogRec* log); // 0x1403DDFD0

void* Db2StringPoolCreate(void* mem, u64 blockLen, u64 initialCount); // 0x1408599B0
}

template <u32 kExpectedRecordSize, u32 kExpectedCacheVer, u32 kFlagsOffset, bool kHasReset>
u64 DbCacheLoadGeneric(DbCacheStore* store,
                       u8* (*insertFn)(void*, const u32*),
                       void (*resetFn)(void*),
                       bool (*unpackFn)(void*, DbCacheDataStore*)) {
    store->loadedFromDisk = 1;
    char dirPath[272];
    char fullPath[272];
    DbCacheGetDirPath(dirPath, 260);
    DbCacheFormatPath(fullPath, 260, "%s/%s", dirPath, store->cacheFileName);

    const std::int64_t fileHandle = DbCacheOpenFile(fullPath, 0x80000000u, 1u, 3u, 128u);
    if (fileHandle == -1) {
        return static_cast<u64>(-1);
    }

    u8 stackBuf[16392];
    u8* activeBuf = stackBuf;
    u32 activeCap = 0x4000u;
    i32 bytesRead = 0;

    DbCacheReadFile(fileHandle, stackBuf, 24, &bytesRead);
    if (bytesRead != 24) {
        return DbCacheCloseFile(fileHandle);
    }

    DbCacheDataStore hdrDs{};
    hdrDs.vtable = g_cDataStoreVtable;
    hdrDs.buffer = stackBuf;
    hdrDs.baseOffset = 0;
    hdrDs.allocCap = -1;
    hdrDs.byteSize = 24;
    hdrDs.readPos = 0;

    u32 fileSig = 0, fileBuild = 0, fileLocale = 0, fileRecSize = 0, fileVer = 0;
    DbCacheDsReadU32(&hdrDs, &fileSig);
    bool headerOk = (fileSig == store->signatureTag);
    if (headerOk) {
        DbCacheDsReadU32(&hdrDs, &fileBuild);
        headerOk = (fileBuild == DbCacheGetBuildVersion());
    }
    if (headerOk) {
        DbCacheDsReadU32(&hdrDs, &fileLocale);
        headerOk = (fileLocale == DbCacheGetLocaleId());
    }
    if (headerOk) {
        DbCacheDsReadU32(&hdrDs, &fileRecSize);
        headerOk = (fileRecSize == kExpectedRecordSize);
    }
    if (headerOk) {
        DbCacheDsReadU32(&hdrDs, &fileVer);
        headerOk = (fileVer == kExpectedCacheVer);
    }

    u64 result = 0;
    if (headerOk) {
        u32 timestamp = 0;
        DbCacheDsReadU32(&hdrDs, &timestamp);
        store->cacheTimestamp = timestamp;

        u32 recordKey = 0;
        u32 payloadLen = 0;
        bool needClear = true;

        if (DbCacheReadFile(fileHandle, stackBuf, 8, &bytesRead)) {
            while (true) {
                DbCacheDataStore recHdrDs{};
                recHdrDs.vtable = g_cDataStoreVtable;
                recHdrDs.buffer = activeBuf;
                recHdrDs.baseOffset = 0;
                recHdrDs.allocCap = -1;
                recHdrDs.byteSize = static_cast<u32>(bytesRead);
                recHdrDs.readPos = 0;

                DbCacheDsReadU32(&recHdrDs, &recordKey);
                DbCacheDsReadU32(&recHdrDs, &payloadLen);

                if (recordKey == 0) {
                    needClear = false;
                    if (recHdrDs.allocCap != -1) {
                        DbCacheDsDestroy(&recHdrDs, &recHdrDs.buffer, &recHdrDs.baseOffset, &recHdrDs.allocCap);
                    }
                    break;
                }

                if (payloadLen > activeCap) {
                    if (activeCap > 0x4000u) {
                        DbCacheFreeTagged(activeBuf, kDbCacheFilePath, 834);
                    }
                    activeCap = payloadLen;
                    activeBuf = static_cast<u8*>(
                        DbCacheAllocTagged(payloadLen, 36u, kDbCacheFilePath,
                                           ComputeFnv1a32(kDbCacheFilePath), 836u, 0u));
                }

                if (!DbCacheReadFile(fileHandle, activeBuf, payloadLen, &bytesRead) ||
                    static_cast<u32>(bytesRead) != payloadLen) {
                    if (recHdrDs.allocCap != -1) {
                        DbCacheDsDestroy(&recHdrDs, &recHdrDs.buffer, &recHdrDs.baseOffset, &recHdrDs.allocCap);
                    }
                    break;
                }

                DbCacheDataStore payloadDs{};
                payloadDs.vtable = g_cDataStoreVtable;
                payloadDs.buffer = activeBuf;
                payloadDs.baseOffset = 0;
                payloadDs.allocCap = -1;
                payloadDs.byteSize = payloadLen;
                payloadDs.readPos = 0;

                u8* recordMem = insertFn(store->hashStorage, &recordKey);
                std::memcpy(recordMem + kExpectedRecordSize, &recordKey, sizeof(recordKey));
                if constexpr (kHasReset) {
                    resetFn(recordMem);
                }
                if (!unpackFn(recordMem, &payloadDs)) {
                    if (payloadDs.allocCap != -1) {
                        DbCacheDsDestroy(&payloadDs, &payloadDs.buffer, &payloadDs.baseOffset, &payloadDs.allocCap);
                    }
                    if (recHdrDs.allocCap != -1) {
                        DbCacheDsDestroy(&recHdrDs, &recHdrDs.buffer, &recHdrDs.baseOffset, &recHdrDs.allocCap);
                    }
                    break;
                }

                u32 recFlags = 0;
                std::memcpy(&recFlags, recordMem + kFlagsOffset, sizeof(recFlags));
                recFlags |= 1u;
                std::memcpy(recordMem + kFlagsOffset, &recFlags, sizeof(recFlags));
                needClear = false;

                if (payloadDs.allocCap != -1) {
                    DbCacheDsDestroy(&payloadDs, &payloadDs.buffer, &payloadDs.baseOffset, &payloadDs.allocCap);
                }
                if (recHdrDs.allocCap != -1) {
                    DbCacheDsDestroy(&recHdrDs, &recHdrDs.buffer, &recHdrDs.baseOffset, &recHdrDs.allocCap);
                }

                recordKey = 0;
                if (!DbCacheReadFile(fileHandle, activeBuf, 8, &bytesRead)) {
                    break;
                }
            }

            if (activeCap > 0x4000u) {
                DbCacheFreeTagged(activeBuf, kDbCacheFilePath, 856);
            }
        }

        result = DbCacheCloseFile(fileHandle);
        if (needClear) {
            result = store->vtable->ClearCache(store);
        }
    } else {
        result = DbCacheCloseFile(fileHandle);
    }

    if (hdrDs.allocCap != -1) {
        return DbCacheDsDestroy(&hdrDs, &hdrDs.buffer, &hdrDs.baseOffset, &hdrDs.allocCap);
    }
    return result;
}

bool UnpackItemAdapter(void* rec, DbCacheDataStore* ds) { return DbCacheItemUnpack(rec, ds, 0) != 0; }
bool UnpackQuestAdapter(void* rec, DbCacheDataStore* ds) { return DbCacheQuestUnpack(rec, ds, 0) != 0; }
bool UnpackNpcAdapter(void* rec, DbCacheDataStore* ds) { return DbCacheNpcUnpack(rec, ds, 0) != 0; }
bool UnpackPageTextAdapter(void* rec, DbCacheDataStore* ds) { return DbCachePageTextUnpack(rec, ds) != 0; }
bool UnpackPetNameAdapter(void* rec, DbCacheDataStore* ds) { return DbCachePetNameUnpack(rec, ds) != 0; }

} // namespace

// 0x1406E2410 (1194B)
u64 DbCacheLoadItemRecords(DbCacheStore* store) {
    return DbCacheLoadGeneric<128u, 1u, 184u, true>(
        store, &DbCacheInsertItem, &DbCacheItemReset, &UnpackItemAdapter);
}

// 0x1406E2D70 (1194B)
u64 DbCacheLoadQuestRecords(DbCacheStore* store) {
    return DbCacheLoadGeneric<4944u, 2u, 5000u, true>(
        store, &DbCacheInsertQuest, &DbCacheQuestReset, &UnpackQuestAdapter);
}

// 0x1406E3220 (1194B)
u64 DbCacheLoadNpcRecords(DbCacheStore* store) {
    return DbCacheLoadGeneric<376u, 4u, 432u, true>(
        store, &DbCacheInsertNpc, &DbCacheNpcReset, &UnpackNpcAdapter);
}

// 0x1406E36D0 (1183B)
u64 DbCacheLoadPageTextRecords(DbCacheStore* store) {
    return DbCacheLoadGeneric<256u, 4u, 312u, false>(
        store, &DbCacheInsertPageText, nullptr, &UnpackPageTextAdapter);
}

// 0x1406E3B70 (1171B)
u64 DbCacheLoadPetNameRecords(DbCacheStore* store) {
    return DbCacheLoadGeneric<64u, 2u, 120u, false>(
        store, &DbCacheInsertPetName, nullptr, &UnpackPetNameAdapter);
}

// 0x1405A8360 (885B)
u8 PsvReaderParseStreamToList(PsvStreamReaderHost* reader, void* stream, PsvParsedListHost* outList, void* metaSink) {
    PsvSmallStr lineBuf{};
    lineBuf.data = lineBuf.inlineBuf;
    lineBuf.length = 0;
    lineBuf.capacityFlags = 0x800000000000000Full;
    lineBuf.inlineBuf[0] = '\0';

    PsvHeaderReset(reader->headerState);

    auto streamAtEof = [](void* strm) -> bool {
        const auto* vtable = *reinterpret_cast<const PsvStreamVtableMeta* const*>(strm);
        const auto* iosBase = reinterpret_cast<const PsvIosBaseState*>(
            reinterpret_cast<const u8*>(strm) + vtable->iosBaseDelta);
        return (iosBase->rdState & 2u) != 0;
    };

    u8 ok = 0;
    while (!streamAtEof(stream)) {
        PsvParsedRowScratch rowScratch{};
        rowScratch.colA.data = rowScratch.colA.inlineBuf;
        rowScratch.colA.length = 0;
        rowScratch.colA.capacityFlags = 0x800000000000000Full;
        rowScratch.colA.inlineBuf[0] = '\0';
        rowScratch.colB.data = rowScratch.colB.inlineBuf;
        rowScratch.colB.length = 0;
        rowScratch.colB.capacityFlags = 0x800000000000000Full;
        rowScratch.colB.inlineBuf[0] = '\0';

        PsvStreamGetLine(stream, &lineBuf, '\n');
        const char* p = lineBuf.data;
        while (*p == ' ' || (*p >= '\t' && *p <= '\r')) {
            ++p;
        }

        if (*p != '\0') {
            const i32 phase = PsvReaderGetPhase(reader);
            bool lineFailed = false;
            if (phase == 0) {
                if (PsvReaderParseRowLine(reader, lineBuf.data, &rowScratch) != 0) {
                    lineFailed = true;
                } else {
                    PsvListNode* node = PsvListAllocNode(&outList->headNode);
                    if (node) {
                        PsvListConstructRow(node, &rowScratch);
                    }
                    auto* head = reinterpret_cast<PsvListNode*>(&outList->headNode);
                    node->next = head->next;
                    node->prev = head;
                    head->next = node;
                    node->next->prev = node;
                    ++outList->nodeCount;
                }
            } else if (phase == 2) {
                if (PsvReaderParseMetaLine(metaSink, lineBuf.data) != 2u) {
                    lineFailed = true;
                }
            } else if (phase == 3) {
                if (PsvReaderParseHeaderLine(reader, lineBuf.data) != 3u) {
                    lineFailed = true;
                }
            } else if (phase == 4) {
                lineFailed = true;
            }

            if (lineFailed) {
                if (static_cast<std::int64_t>(rowScratch.colB.capacityFlags) >= 0) {
                    DbCacheFreeTagged(rowScratch.colB.data, g_psvAllocTag, 0xFFFFFFFAull);
                }
                if (static_cast<std::int64_t>(rowScratch.colA.capacityFlags) >= 0) {
                    DbCacheFreeTagged(rowScratch.colA.data, g_psvAllocTag, 0xFFFFFFFAull);
                }
                ok = 0;
                goto cleanup;
            }
        }

        if ((rowScratch.colB.capacityFlags & 0x8000000000000000ull) == 0) {
            DbCacheFreeTagged(rowScratch.colB.data, g_psvAllocTag, 0xFFFFFFFAull);
        }
        if ((rowScratch.colA.capacityFlags & 0x8000000000000000ull) == 0) {
            DbCacheFreeTagged(rowScratch.colA.data, g_psvAllocTag, 0xFFFFFFFAull);
        }
    }

    if (!reader->hooksExecuted) {
        for (PsvHookListNode* it = reader->hookSentinel.next;
             it != &reader->hookSentinel;
             it = it->next) {
            u64 hookAddr = reinterpret_cast<u64>(&it->taggedHook);
            if ((it->taggedHook & 1ull) != 0) {
                hookAddr = it->taggedHook & ~1ull;
            }
            auto* hookObj = reinterpret_cast<void*>(hookAddr);
            const auto* vt = *reinterpret_cast<const PsvPostHookVtable* const*>(hookObj);
            if (!vt->Invoke(hookObj, reader->headerState)) {
                PsvLogRec log{};
                log.parent = nullptr;
                log.fmt = "post header hook failed";
                log.writePtr = log.inlineBuf;
                log.cap = 512;
                log.len = 0;
                log.level = 4;
                log.category = "PSVReaderWriter";
                PsvLogBegin(&log, kPsvHeaderPath, 853);
                PsvLogEnd(&log);
                PsvLogFlush(&log);
                ok = 0;
                goto cleanup;
            }
        }
        reader->hooksExecuted = 1;
    }

    ok = 1;
cleanup:
    if ((lineBuf.capacityFlags & 0x8000000000000000ull) == 0) {
        DbCacheFreeTagged(lineBuf.data, g_psvAllocTag, 0xFFFFFFFAull);
    }
    return ok;
}

// 0x1405B5170 (676B)
u8 PsvReaderBindHeaderColumns(PsvStreamReaderHost* reader) {
    const u32 colCount = reader->hdrColCount;
    PsvReaderHeaderColEntry* hdrCols = reader->hdrCols;

    for (u32 colIdx = 0; colIdx < colCount; ++colIdx) {
        const u64 bindCount = reader->bindingCount;
        PsvReaderHeaderColEntry* hdrCol = &hdrCols[colIdx];
        if (bindCount == 0) {
            continue;
        }

        PsvReaderColBinding* matched = nullptr;
        for (u64 i = 0; i < bindCount; ++i) {
            PsvReaderColBinding* cand = reader->bindings[i];
            if (cand->boundIndex != -1) {
                continue;
            }
            const u64 hdrLen = std::strlen(hdrCol->colName);
            const u64 minLen = (hdrLen < cand->nameLen) ? hdrLen : cand->nameLen;
            if (minLen != 0 && std::memcmp(cand->namePtr, hdrCol->colName, minLen) != 0) {
                continue;
            }
            if (static_cast<u32>(cand->nameLen) == static_cast<u32>(hdrLen)) {
                matched = cand;
                break;
            }
        }

        if (!matched) {
            continue;
        }

        if (!matched->vtable->AcceptHeader(matched, hdrCol)) {
            PsvReaderReportBadCol(reader, hdrCol->colName);
            return 0;
        }

        if ((matched->colFlags & 0x10u) == 0) {
            matched->boundIndex = static_cast<i32>(colIdx);
            continue;
        }

        for (u64 j = 0; j < bindCount; ++j) {
            PsvReaderColBinding* target = reader->bindings[j];
            if ((target->colFlags & 0x10u) == 0 && target->vtable->MatchesAlias(target, matched)) {
                if (!target->vtable->AcceptHeader(target, hdrCol)) {
                    PsvReaderReportBadCol(reader, hdrCol->colName);
                    return 0;
                }
                target->boundIndex = static_cast<i32>(colIdx);
                break;
            }
        }
    }

    for (u64 i = 0; i < reader->bindingCount; ++i) {
        PsvReaderColBinding* b = reader->bindings[i];
        if (b->boundIndex == -1 && (b->colFlags & 9u) != 0) {
            PsvReaderReportMissingCol(reader, b->namePtr);
            return 0;
        }
    }

    PsvSortColBindings(reader->bindings, reader->bindings + reader->bindingCount,
                       static_cast<std::int64_t>(reader->bindingCount), static_cast<u8>(colCount));

    const u64 allocBytes = (colCount > (0xFFFFFFFFFFFFFFFFull / sizeof(PsvRowSlicePair)))
        ? static_cast<u64>(-1)
        : static_cast<u64>(colCount) * sizeof(PsvRowSlicePair);
    auto* newSlices = static_cast<PsvRowSlicePair*>(
        PsvAllocTag(allocBytes, 11u, kPsvHeaderPath, ComputeFnv1a32(kPsvHeaderPath), 730u));
    if (newSlices) {
        for (u32 i = 0; i < colCount; ++i) {
            newSlices[i].ptr = nullptr;
            newSlices[i].len = 0;
        }
    }

    PsvRowSlicePair* oldSlices = reader->rowSlices;
    reader->rowSlices = newSlices;
    if (oldSlices) {
        PsvFreeMem(oldSlices);
    }
    return 1;
}

// 0x140859E90 (610B)
void* Db2InitStringPools() {
    const u32 hash = ComputeFnv1a32(kDb2TypesCppPath);
    g_db2StrPool17  = Db2StringPoolCreate(DbCacheAllocTagged(40, 36, kDb2TypesCppPath, hash, 87, 0), 17, 128);
    g_db2StrPool33  = Db2StringPoolCreate(DbCacheAllocTagged(40, 36, kDb2TypesCppPath, hash, 88, 0), 33, 512);
    g_db2StrPool65  = Db2StringPoolCreate(DbCacheAllocTagged(40, 36, kDb2TypesCppPath, hash, 89, 0), 65, 128);
    g_db2StrPool129 = Db2StringPoolCreate(DbCacheAllocTagged(40, 36, kDb2TypesCppPath, hash, 90, 0), 129, 32);
    g_db2StrPool257 = Db2StringPoolCreate(DbCacheAllocTagged(40, 36, kDb2TypesCppPath, hash, 91, 0), 257, 32);
    void* pool513   = Db2StringPoolCreate(DbCacheAllocTagged(40, 36, kDb2TypesCppPath, hash, 92, 0), 513, 16);
    g_db2StrPool513 = pool513;
    return pool513;
}

} // namespace wow
