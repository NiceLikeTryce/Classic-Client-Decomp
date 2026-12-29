#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char kInstallInfoPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\InstallationInfo.cpp";
static constexpr const char kKeyMapTablePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";
static constexpr const char kStaticArchivePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
static constexpr const char kStreamingPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\TACTStreaming.cpp";
static constexpr const char kMultiProcIndexPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
static constexpr const char kPsvHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
static constexpr const char kKeyringPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Keyring.cpp";

static u32 TactFnv1aPath(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

struct TactUrlBuf {
    u64 parsedFlag;         // +0x00
    u64 pad08[16];          // +0x08..+0x87
    void* heapStorage;      // +0x88 (136)
    u64 pad90[8];           // +0x90..+0xCF
};
static_assert(offsetof(TactUrlBuf, heapStorage) == 136, "TactUrlBuf::heapStorage");

struct TactStat32i64 {
    u32 stDev;              // +0x00
    u16 stIno;              // +0x04
    u16 stMode;             // +0x06
    std::int16_t stNlink;   // +0x08
    std::int16_t stUid;     // +0x0A
    std::int16_t stGid;     // +0x0C
    u16 pad0E;              // +0x0E
    u32 stRdev;             // +0x10
    u32 stSizeLow;          // +0x14
    u32 stSizeHigh;         // +0x18
    u32 pad1C;              // +0x1C
    u64 stAtime;            // +0x20
    u64 stMtime;            // +0x28
    u64 stCtime;            // +0x30
};
static_assert(sizeof(TactStat32i64) == 56, "TactStat32i64 size mismatch");

#pragma pack(push, 1)
struct TactArchiveFooterPacked {
    u8 formatVersion;       // +0x00
    u16 reserved;           // +0x01
    u8 pageSizeKb;          // +0x03
    u8 offsetBytes;         // +0x04
    u8 sizeBytes;           // +0x05
    u8 keyBytes;            // +0x06
    u8 hashBytes;           // +0x07
    u32 entryCount;         // +0x08
    u64 footerHash;         // +0x0C
};
#pragma pack(pop)
static_assert(sizeof(TactArchiveFooterPacked) == 20, "TactArchiveFooterPacked size mismatch");

struct TactStreamDownloadReq {
    i32 requestType;        // +0x00
    u32 pad04;              // +0x04
    u64 reserved08;         // +0x08
    TactUrlBuf url;         // +0x10..+0xDF
    u64 spanOffset;         // +0xE0
    u64 spanLength;         // +0xE8
    u64 tailFlags;          // +0xF0
};
static_assert(offsetof(TactStreamDownloadReq, url) == 16, "TactStreamDownloadReq::url");

struct TactStreamSinkObj {
    const void* vtable;             // +0x00
    volatile long refCount;         // +0x08
    u32 pad0C;                      // +0x0C
    u64 state10;                    // +0x10
    u32 modeFlag;                   // +0x18
    u32 pad1C;                      // +0x1C
    u8 baseState[280];              // +0x20..+0x137
    u32 downloadStatus;             // +0x138 (312)
    u32 pad13C;                     // +0x13C
    u64 bytesReceived;              // +0x140 (320)
    u8 completedFlag;               // +0x148 (328)
    u8 pad149[7];                   // +0x149..+0x14F
    u8* outputBuffer;               // +0x150 (336)
    u64 expectedSize;               // +0x158 (344)
    u8 bufferMutex[8];              // +0x160 (352)
    u64 remainingSize;              // +0x168 (360)
    void* downloader;               // +0x170 (368)
    TactSharedCtrl* downloaderCtrl; // +0x178 (376)
    u32 priority;                   // +0x180 (384)
    u32 pad184;                     // +0x184
    void* progressCb;               // +0x188 (392)
    u8 waitMutex[8];                // +0x190 (400)
    u8 waitCond[8];                 // +0x198 (408)
};
static_assert(sizeof(TactStreamSinkObj) == 416, "TactStreamSinkObj size mismatch");
static_assert(offsetof(TactStreamSinkObj, downloadStatus) == 312, "TactStreamSinkObj::downloadStatus");
static_assert(offsetof(TactStreamSinkObj, completedFlag) == 328, "TactStreamSinkObj::completedFlag");
static_assert(offsetof(TactStreamSinkObj, outputBuffer) == 336, "TactStreamSinkObj::outputBuffer");
static_assert(offsetof(TactStreamSinkObj, waitMutex) == 400, "TactStreamSinkObj::waitMutex");

struct TactStreamPolicyObj {
    const void* vtable;             // +0x00
    u8 flag08;                      // +0x08
    u8 pad09[3];                    // +0x09..+0x0B
    volatile long refCount;         // +0x0C
    u64 policyBits;                 // +0x10
};
static_assert(sizeof(TactStreamPolicyObj) == 24, "TactStreamPolicyObj size mismatch");

struct TactStreamWriteReq {
    u32 opCode;                     // +0x00
    TactHashKey24 key;              // +0x04..+0x1B
    u32 pad1C;                      // +0x1C
    u64 spanOffset;                 // +0x20
    u64 spanSize;                   // +0x28
    u64 writeLength;                // +0x30
    u8* dataPtr;                    // +0x38
    u64 userCtx;                    // +0x40
    u32 flags;                      // +0x48
    u32 pad4C;                      // +0x4C
    u64 extra50;                    // +0x50
};
static_assert(offsetof(TactStreamWriteReq, key) == 4, "TactStreamWriteReq::key");
static_assert(offsetof(TactStreamWriteReq, dataPtr) == 56, "TactStreamWriteReq::dataPtr");

struct TactIndexLookupResult {
    u8 foundFlag;                   // +0x00
    u8 pad01[7];                    // +0x01..+0x07
    TactKeySpan16 span;             // +0x08..+0x17
    u8 detailBuf[136];              // +0x18..+0x9F
};
static_assert(offsetof(TactIndexLookupResult, span) == 8, "TactIndexLookupResult::span");
static_assert(offsetof(TactIndexLookupResult, detailBuf) == 24, "TactIndexLookupResult::detailBuf");

struct TactFreeSpaceCollectCtx {
    u8* recordsBuf;                 // +0x00
    u32 recordCount;                // +0x08
    u32 pad0C;                      // +0x0C
};
static_assert(sizeof(TactFreeSpaceCollectCtx) == 16, "TactFreeSpaceCollectCtx size mismatch");

struct TactKeyringPair {
    TactHashKey24 keyId;            // +0x00
    TactHashKey24 keyValue;         // +0x18
};
static_assert(sizeof(TactKeyringPair) == 48, "TactKeyringPair size mismatch");

struct TactDirEnumEntry {
    u8 header[3];                   // +0x00..+0x02
    char fileName[260];             // +0x03..+0x106
};
static_assert(offsetof(TactDirEnumEntry, fileName) == 3, "TactDirEnumEntry::fileName");

struct TactStorageVtable {
    u64 slot0;
    u64 slot1;
    u64 slot2;
    TactQueryResult32* (*Query)(void* self, TactQueryResult32* outRes, const TactStreamWriteReq* req);
};

struct TactDownloaderVtable {
    u64 slot0;
    u64 slot1;
    u64 slot2;
    u64 slot3;
    u64 slot4;
    void* (*Enqueue)(void* self, const TactStreamDownloadReq* req, TactStreamSinkObj* sink,
                     u64* policyBits, void** progressSlot);
};

struct TactProgressVtable {
    u64 slot0;
    u64 slot1;
    void (*OnStart)(void* self, u32 priority, u64 a3, u64 a4, u64 a5);
};

struct TactFreeSpaceBuilderVtable {
    void (*Destroy)(void* self, u64 flags);
    void (*Commit)(void* self, void* freeSpaceTable);
};

struct TactCommitPredVtable {
    u64 slot0;
    u8 (*Invoke)(void* self, const void* keyData, TactKeySpan16* inOutSpan);
};

static TactBlzString40 gDefaultKindStr = { nullptr, 0, 0, {} };

extern "C" {
void* TactAllocTag(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void TactFreeMem(void* ptr); // 0x14020A400
void TactFreeTyped(void* ptr, const char* tag, u32 line); // 0x14020B190
void TactStrReserve(TactBlzString40* s, u64 cap); // 0x1401FF710
void TactStrVecReserve(TactBlzStringVec* vec); // 0x140213950
void TactStrCopyCtor(TactBlzString40* dst, const TactBlzString40* src); // 0x14027D160
void TactStrVecCopyAssign(TactBlzStringVec* dst, const TactBlzStringVec* src); // 0x140F89BB0
void TactUrlParse(TactUrlBuf* url, const char* raw); // 0x14212B630
void TactUrlBuildHttp(TactUrlBuf* url, const char* scheme, i32 a3, const char* host, i32 a5, u64 a6, u64 a7, u64 a8); // 0x14212BEE0
u8 TactUrlGetQueryParam(const TactUrlBuf* url, const char* key, const char** outVal, u64* outLen); // 0x14212C060
TactBlzString40* TactUrlFormatString(const TactUrlBuf* url, TactBlzString40* outStr, u64 flags); // 0x14212CB60
void TactUrlFromPath(TactUrlBuf* outUrl, const char* path); // 0x14212C940
void TactUrlCopy(TactUrlBuf* dst, const TactUrlBuf* src); // 0x14212B4B0
void TactUrlAppendSegment(TactUrlBuf* url, const char* seg); // 0x14212BCB0
void TactUrlAssign(TactUrlBuf* dst, const TactUrlBuf* src); // 0x14212B350
u64 TactKeyToHex(const TactHashKey24* key, char* outBuf, u64 maxLen); // 0x1421CD030

void TactLogBegin(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
TactLogEntry* TactLogArgUrl(TactLogEntry* log, const TactUrlBuf* url); // 0x142586DD0
TactLogEntry* TactLogArgStr(TactLogEntry* log, const char* str); // 0x1403DDDA0
TactLogEntry* TactLogArgI32(TactLogEntry* log, i32 val); // 0x1403DDBC0
TactLogEntry* TactLogArgU32(TactLogEntry* log, u32 val); // 0x1403DDC10
TactLogEntry* TactLogArgU64(TactLogEntry* log, u64 val); // 0x1403DDEB0
TactLogEntry* TactLogArgKey(TactLogEntry* log, const TactHashKey24* key); // 0x1421CDE20
TactLogEntry* TactLogArgErr(TactLogEntry* log, u32 err); // 0x1421CDE50
void TactLogEnd(TactLogEntry* log); // 0x1403DFB00
void TactLogFlush(TactLogEntry* log); // 0x1403DDFD0

void TactShmemUnmap(void* mapped); // 0x142291F70
void TactKeyMapFormatPath(void* nameBuilder, u32 version); // 0x142161850
i32 TactOsOpen(const char* path, u64 flags, u64 mode); // 0x1403DCFB0
i32 TactOsFstat(i32 fd, TactStat32i64* st); // 0x1403DC7F0
i32 TactOsRead(i32 fd, void* buf, u32 count); // 0x1403DD390
i32 TactOsWrite(i32 fd, const void* buf, u32 count); // 0x1403DDBB0
i32 TactOsClose(i32 fd); // 0x140548060
std::int64_t TactOsLseek(i32 fd, std::int64_t off, i32 origin); // 0x14053F290
i32* TactOsErrno(); // 0x140536B54
char* TactOsStrerror(i32 err); // 0x14053AF10
void TactHashLookup3(const void* data, u64 len, u32* pc, u32* pb); // 0x1405C0BB0
u32 TactHashLittle(const void* data, u64 len); // 0x1405C1130
void TactKeyMapClear(TactKeyMappingTable* table); // 0x142160440

void TactArmadilloInit(void* ctx, const void* key, u32 keySize); // 0x142589BF0
void TactArmadilloCrypt(void* ctx, void* data, const void* nonce, u64 offset, u64 len); // 0x142589060
void TactArmadilloClear(void* ctx); // 0x142589050
void TactArchiveSortKeys(TactHashKey24** begin, TactHashKey24** end, u64 count, u64 depth); // 0x1421C3B30
void TactMd5Init(void* md5); // 0x140364A70
void TactMd5Update(void* md5, const void* data, u64 len); // 0x142290F30
void TactMd5Final(void* md5, void* outDigest16); // 0x1422901A0

void TactMutexLock(void* mtx); // 0x1404E0D10
void TactMutexUnlock(void* mtx); // 0x1404E0D40
void TactMutexInit(void* mtx); // 0x1404E0D20
void TactCondInit(void* cv); // 0x1404F1740
void TactCondWait(void* cv, void* mtx); // 0x1404F17D0
void TactCondDestroy(void* cv); // 0x1404F1760
u64 TactCurrentThreadId(); // 0x1404E0EC0
void* TactPolicyAlloc(u64 size); // 0x142546610

u32 TactIndexBucketHash(const void* keyData, u8 channel); // 0x142162C50
u32 TactMultiProcAcquireLock(TactMultiProcIndex* idx); // 0x142157000
u32 TactMultiProcRefreshBucket(TactMultiProcIndex* idx, u32 bucketIdx); // 0x142159A40
void TactWriterLockRelease(void* writerLock); // 0x1422932B0
void TactLookupResultInit(TactIndexLookupResult* res); // 0x142166AF0
void TactBucketQuery(void* bucket, void* fn, TactIndexLookupResult* res, const void* keyData); // 0x1421565D0
void TactBucketFindEntryFn(); // 0x14215E9A0
void* TactMultiProcGetFreeSpace(TactMultiProcIndex* idx); // 0x142159D40
u32 TactFreeSpaceAllocate(void* fst, TactKeySpan16* outSpan, i32 size, u32 segSize, u32 align); // 0x142164450
const char* TactIndexErrorStr(u32 err); // 0x142150E10
void TactLookupResultDestroy(void* detailBuf); // 0x142165A20
u32 TactMultiProcCommitRecord(TactMultiProcIndex* idx, u32 bucketIdx, const void* keyData,
                              u32 opCode, const TactKeySpan16* span, const TactIndexLookupResult* res); // 0x14215B540

void TactOsEnsureDir(const char* dir); // 0x1403DCB60
void* TactOsDirOpen(const char* dir); // 0x1403DD100
TactDirEnumEntry* TactOsDirNext(void* handle); // 0x1403DD3A0
void TactOsDirClose(void* handle); // 0x1403DC770
u8 TactIsIndexFileName(const char* name); // 0x142163DE0
u8 TactIsDataFileName(const char* name); // 0x142163E40
u32 TactMultiProcOpenShared(TactMultiProcIndex* idx); // 0x142158A00
u8 TactWriterLockIsValid(void* writerLock); // 0x142292C60
void* TactWriterLockCreate(void* outLock, const void* lockName, u8 shareMode, u64 flags); // 0x142292490
void TactWriterLockMoveAssign(void* dst, void* src); // 0x142293130
void TactWriterLockClose(void* lock); // 0x142293B20
u32 TactMultiProcOpenBuckets(TactMultiProcIndex* idx, u8 flags, void* ctx, i32 a4); // 0x142157C80
u64 TactBucketQueryMetric(void* bucket, void* fn); // 0x142156230
void TactBucketSegmentBitsFn(); // 0x14215EDF0
void TactBucketDataLimitFn(); // 0x14215ECF0
u32 TactBucketCountEntries(void* bucket, void* fn, u8 includePending); // 0x142156290
void TactBucketCountFn(); // 0x14215ED00
void TactBucketEnumEntries(void* bucket, void* fn, void* cb, TactFreeSpaceCollectCtx* ctx, u32 flag); // 0x142156400
void TactBucketEnumFn(); // 0x14215E170
void TactBucketCollectCb(); // 0x14215C670
void* TactFreeSpaceBuilderCreate(u32 segBits, u8** entryPtrs, u32 count); // 0x1421648F0

u64 TactPsvColumnVecPush(TactPsvFieldVec* vec, void** elem); // 0x142139ED0
u8 TactKeyringParseLine(void* keyring, const char* line, i32 lineLen,
                        TactHashKey24* outKeyId, TactHashKey24* outKeyVal); // 0x14216BAC0
u8 TactKeyringInsert(void* keyring, const TactKeyringPair* pair); // 0x14216A8C0

extern const void* gStreamSinkVtable; // 0x142918C10
extern const void* gStreamPolicyVtable; // 0x142918CB0
extern const void* gPsvStringColVtable; // 0x14290B3A0
extern const void* gPsvListColVtable; // 0x14290B3E0
extern u8 gMultiProcShareFlag; // 0x143308091
} // extern "C"

static void InitTactLog(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

static void ReleaseMultiProcLock(TactMultiProcIndex* idx) {
    if (idx->lockRecursion-- == 1) {
        idx->lockOwnerThread = 0;
    }
    TactWriterLockRelease(idx->writerLock);
}

static void InitInlineBlzString(TactBlzString40* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    s->inlineBuf[0] = '\0';
}

static void AssignCStringToBlz(TactBlzString40* s, const char* text, u64 len) {
    TactStrReserve(s, len);
    if (len > 0) {
        std::memcpy(s->data, text, static_cast<std::size_t>(len));
    }
    s->data[len] = '\0';
    s->length = len;
}

} // namespace

// 0x14213DB50 (2379B) - Build-Packages/tact_config/1.18.1.18/source/InstallationInfo.cpp
TactBlzStringVec* TactInstallInfoGetCdnServers(TactInstallCdnEntry* entry, TactBlzStringVec* outServers,
                                               const TactBlzString40* kindFilter) {
    if (!gDefaultKindStr.data) {
        InitInlineBlzString(&gDefaultKindStr);
        AssignCStringToBlz(&gDefaultKindStr, "default", 7);
    }

    TactBlzStringVec collected = { nullptr, 0, 0 };

    auto appendFormatted = [&](const TactUrlBuf* url) {
        TactBlzString40 formatted = {};
        InitInlineBlzString(&formatted);
        TactUrlFormatString(url, &formatted, 127);
        u64 cap = static_cast<u64>(collected.capFlags) & 0x7FFFFFFFFFFFFFFFULL;
        if (collected.count == cap) {
            TactStrVecReserve(&collected);
        }
        TactBlzString40* slot = &collected.data[collected.count];
        if (slot) {
            TactStrCopyCtor(slot, &formatted);
        }
        ++collected.count;
        if (formatted.capFlags >= 0) {
            TactFreeTyped(formatted.data, ".D", 4294967290u);
        }
    };

    if (entry->serverCount > 0) {
        const TactBlzString40* filter = (kindFilter && kindFilter->length > 0) ? kindFilter : &gDefaultKindStr;
        bool fallbackAll = true;

        for (u64 i = 0; i < entry->serverCount; ++i) {
            TactUrlBuf serverUrl = {};
            TactUrlParse(&serverUrl, entry->servers[i].data);
            if (serverUrl.parsedFlag) {
                const char* kindVal = nullptr;
                u64 kindLen = 0;
                if (TactUrlGetQueryParam(&serverUrl, "kind", &kindVal, &kindLen)) {
                    fallbackAll = false;
                    TactBlzString40 kindStr = {};
                    InitInlineBlzString(&kindStr);
                    AssignCStringToBlz(&kindStr, kindVal, kindLen);

                    bool matched = false;
                    if (filter->length == 0) {
                        matched = true;
                    } else if (filter->length <= kindStr.length) {
                        for (u64 pos = 0; pos + filter->length <= kindStr.length; ++pos) {
                            if (std::memcmp(kindStr.data + pos, filter->data, static_cast<std::size_t>(filter->length)) == 0) {
                                matched = true;
                                break;
                            }
                        }
                    }

                    if (matched) {
                        appendFormatted(&serverUrl);
                    }
                    if (kindStr.capFlags >= 0) {
                        TactFreeTyped(kindStr.data, ".D", 4294967290u);
                    }
                }
            } else {
                TactUrlBuf branchUrl = {};
                TactUrlParse(&branchUrl, entry->branchName);
                TactUrlBuf badServerUrl = {};
                TactUrlParse(&badServerUrl, entry->servers[i].data);
                TactLogEntry log = {};
                InitTactLog(&log, "invalid CDN server '%s' in CDN info entry for branch '%s'", "InstallationInfo", 3);
                TactLogBegin(&log, kInstallInfoPath, 88);
                TactLogArgUrl(TactLogArgUrl(&log, &badServerUrl), &branchUrl);
                TactLogEnd(&log);
                TactLogFlush(&log);
                if (badServerUrl.heapStorage) {
                    TactFreeMem(badServerUrl.heapStorage);
                }
                if (branchUrl.heapStorage) {
                    TactFreeMem(branchUrl.heapStorage);
                }
            }
            if (serverUrl.heapStorage) {
                TactFreeMem(serverUrl.heapStorage);
            }
        }

        if (fallbackAll) {
            for (u64 i = 0; i < entry->serverCount; ++i) {
                TactUrlBuf serverUrl = {};
                TactUrlParse(&serverUrl, entry->servers[i].data);
                if (serverUrl.parsedFlag) {
                    appendFormatted(&serverUrl);
                }
                if (serverUrl.heapStorage) {
                    TactFreeMem(serverUrl.heapStorage);
                }
            }
        }
    } else {
        for (u64 i = 0; i < entry->hostCount; ++i) {
            TactUrlBuf hostUrl = {};
            TactUrlBuildHttp(&hostUrl, "http", 0, entry->hosts[i].data, 0, 0, 0, 0);
            if (hostUrl.parsedFlag) {
                appendFormatted(&hostUrl);
            } else {
                TactUrlBuf branchUrl = {};
                TactUrlParse(&branchUrl, entry->branchName);
                TactUrlBuf badHostUrl = {};
                TactUrlParse(&badHostUrl, entry->hosts[i].data);
                TactLogEntry log = {};
                InitTactLog(&log, "invalid CDN host '%s' in CDN info entry for branch '%s'", "InstallationInfo", 3);
                TactLogBegin(&log, kInstallInfoPath, 71);
                TactLogArgUrl(TactLogArgUrl(&log, &badHostUrl), &branchUrl);
                TactLogEnd(&log);
                TactLogFlush(&log);
                if (badHostUrl.heapStorage) {
                    TactFreeMem(badHostUrl.heapStorage);
                }
                if (branchUrl.heapStorage) {
                    TactFreeMem(branchUrl.heapStorage);
                }
            }
            if (hostUrl.heapStorage) {
                TactFreeMem(hostUrl.heapStorage);
            }
        }
    }

    outServers->data = nullptr;
    outServers->count = 0;
    outServers->capFlags = 0;
    TactStrVecCopyAssign(outServers, &collected);

    for (u64 i = 0; i < collected.count; ++i) {
        if (collected.data[i].capFlags >= 0) {
            TactFreeTyped(collected.data[i].data, ".D", 4294967290u);
        }
    }
    if (collected.capFlags >= 0 && collected.data) {
        TactFreeTyped(collected.data, ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@", 4294967290u);
    }
    return outServers;
}

// 0x14215D6B0 (2199B) - Build-Packages/tact_container/1.18.1.18/source/KeyMappingTable.cpp
u32 TactKeyMappingTableBindFile(TactKeyMappingTable* table, u32 version) {
    TactShmemUnmap(table->mappedFile);
    table->fileSize = 0;
    table->fileBuffer = nullptr;
    table->headerSec = nullptr;
    table->entrySec = nullptr;
    table->headerData = nullptr;
    table->entryData = nullptr;
    table->updatePages = nullptr;
    table->entryCount = 0;
    table->updatePageCount = 0;
    table->dirtyFlag = 0;
    table->version = version;
    TactKeyMapFormatPath(table->nameBuilder, version);

    i32 fd = TactOsOpen(table->filePath, 0x8000, 0);
    if (fd == -1) {
        i32 err = *TactOsErrno();
        TactLogEntry log = {};
        InitTactLog(&log, "failed to open file '%s', mode=O_RDONLY|O_BINARY: %s", "Container", 4);
        TactLogBegin(&log, kKeyMapTablePath, 560);
        TactLogArgStr(TactLogArgStr(&log, table->filePath), TactOsStrerror(err));
        TactLogEnd(&log);
        TactLogFlush(&log);
        return 1;
    }

    TactStat32i64 st = {};
    if (TactOsFstat(fd, &st) == -1) {
        i32 err = *TactOsErrno();
        TactLogEntry log = {};
        InitTactLog(&log, "fstat() failed on file '%s', fd=%d: %s", "Container", 4);
        TactLogBegin(&log, kKeyMapTablePath, 570);
        TactLogArgStr(TactLogArgI32(TactLogArgStr(&log, table->filePath), fd), TactOsStrerror(err));
        TactLogEnd(&log);
        TactLogFlush(&log);
        TactOsClose(fd);
        return 1;
    }

    u32 fileSize = st.stSizeLow;
    if (fileSize == 0) {
        TactOsClose(fd);
        return 1;
    }

    table->fileBuffer = static_cast<u8*>(
        TactAllocTag(fileSize, 11, kKeyMapTablePath, TactFnv1aPath(kKeyMapTablePath), 583));

    u32 totalRead = 0;
    while (totalRead < fileSize) {
        i32 n = TactOsRead(fd, table->fileBuffer + totalRead, fileSize - totalRead);
        if (n == -1) {
            i32 err = *TactOsErrno();
            TactLogEntry log = {};
            InitTactLog(&log, "read() failed on file '%s', fd=%d: %s", "Container", 4);
            TactLogBegin(&log, kKeyMapTablePath, 591);
            TactLogArgStr(TactLogArgI32(TactLogArgStr(&log, table->filePath), fd), TactOsStrerror(err));
            TactLogEnd(&log);
            TactLogFlush(&log);
            TactOsClose(fd);
            return 1;
        }
        totalRead += static_cast<u32>(n);
        if (n == 0) {
            fileSize = totalRead;
            break;
        }
    }

    if (TactOsClose(fd) == -1) {
        i32 err = *TactOsErrno();
        TactLogEntry log = {};
        InitTactLog(&log, "error closing file fd=%d: %s", "Container", 4);
        TactLogBegin(&log, kKeyMapTablePath, 609);
        TactLogArgStr(TactLogArgI32(&log, fd), TactOsStrerror(err));
        TactLogEnd(&log);
        TactLogFlush(&log);
    }

    auto failBind = [&](const char* msg, u64 line) -> u32 {
        TactLogEntry log = {};
        InitTactLog(&log, msg, "KeyMappingTable", 4);
        TactLogBegin(&log, kKeyMapTablePath, line);
        TactLogEnd(&log);
        TactLogFlush(&log);
        TactKeyMapClear(table);
        return 1;
    };

    if (!table->fileBuffer || fileSize < 8) {
        TactLogEntry log = {};
        InitTactLog(&log, "Invalid parameters to _Bind: fileData: %d fileSize: %d", "KeyMappingTable", 4);
        TactLogBegin(&log, kKeyMapTablePath, 626);
        TactLogArgU32(TactLogArgU64(&log, reinterpret_cast<u64>(table->fileBuffer)), fileSize);
        TactLogEnd(&log);
        TactLogFlush(&log);
        TactKeyMapClear(table);
        return 1;
    }

    table->fileSize = fileSize;
    table->headerSec = reinterpret_cast<TactKeyMapSectionHdr*>(table->fileBuffer);
    u32 headerSize = table->headerSec->sectionSize;
    if (headerSize < 16 || headerSize > fileSize - 8) {
        TactLogEntry log = {};
        InitTactLog(&log, "Invalid header size: %d", "KeyMappingTable", 4);
        TactLogBegin(&log, kKeyMapTablePath, 646);
        TactLogArgU32(&log, headerSize);
        TactLogEnd(&log);
        TactLogFlush(&log);
        TactKeyMapClear(table);
        return 1;
    }

    table->headerData = reinterpret_cast<TactKeyMapHeader*>(table->fileBuffer + 8);
    u32 pc = 0, pb = 0;
    TactHashLookup3(table->headerData, headerSize, &pc, &pb);
    if (pc != table->headerSec->sectionHash) {
        return failBind("Invalid header", 659);
    }

    const TactKeyMapHeader* hdr = table->headerData;
    if (hdr->revision != 7 || hdr->bucketIndex != table->bucketId || hdr->flags != 0 ||
        hdr->entrySizeBytes != 4 || hdr->entryOffsetBytes != 5 || hdr->entryKeyBytes != 9) {
        TactLogEntry log = {};
        InitTactLog(&log, "Invalid header: revision: %d bucket: %d flags: %d size: %d offset: %d keysize: %d",
                    "KeyMappingTable", 4);
        TactLogBegin(&log, kKeyMapTablePath, 677);
        TactLogArgI32(
            TactLogArgI32(
                TactLogArgI32(
                    TactLogArgI32(
                        TactLogArgI32(TactLogArgI32(&log, hdr->revision), hdr->bucketIndex),
                        hdr->flags),
                    hdr->entrySizeBytes),
                hdr->entryOffsetBytes),
            hdr->entryKeyBytes);
        TactLogEnd(&log);
        TactLogFlush(&log);
        TactKeyMapClear(table);
        return 1;
    }

    u32 entrySecOff = (headerSize + 23u) & ~15u;
    if (entrySecOff > fileSize) {
        return failBind("_Bind data error 1", 689);
    }
    table->entrySec = reinterpret_cast<TactKeyMapSectionHdr*>(table->fileBuffer + entrySecOff);
    u32 entryDataOff = entrySecOff + 8;
    if (entryDataOff > fileSize) {
        return failBind("_Bind data error 2", 703);
    }
    table->entryData = table->fileBuffer + entryDataOff;
    u32 entryBytes = table->entrySec->sectionSize;
    u32 entryEndOff = entryDataOff + entryBytes;
    if (entryEndOff > fileSize) {
        return failBind("_Bind data error 3", 713);
    }

    u32 entryCount = entryBytes / 18u;
    u32 ec = 0, eb = 0;
    for (u32 i = 0; i < entryCount; ++i) {
        TactHashLookup3(table->entryData + static_cast<u64>(i) * 18u, 18, &ec, &eb);
    }
    if (ec != table->entrySec->sectionHash) {
        return failBind("_Bind data error 4", 727);
    }
    table->entryCount = entryCount;

    u32 pagesOff = (entryEndOff + 4095u) & ~4095u;
    if (pagesOff > fileSize) {
        return failBind("_Bind data error 5", 740);
    }
    u32 pagesBytes = fileSize - pagesOff;
    if (pagesBytes < 0x7800u) {
        return failBind("_Bind data error 6", 750);
    }
    u32 pageCount = pagesBytes >> 9;
    u8* pagesBase = table->fileBuffer + pagesOff;
    for (u32 p = 0; p < pageCount; ++p) {
        u8* page = pagesBase + static_cast<u64>(p) * 512u;
        bool terminated = false;
        for (u32 slot = 0; slot < 21; ++slot) {
            u8* rec = page + slot * 24u;
            u32 storedHash = 0;
            std::memcpy(&storedHash, rec, sizeof(u32));
            if (storedHash == 0) {
                terminated = true;
                break;
            }
            if ((TactHashLittle(rec + 4, 19) | 0x80000000u) != storedHash) {
                return failBind("_Bind data error 7", 770);
            }
        }
        if (terminated) {
            break;
        }
    }

    table->updatePages = pagesBase;
    table->updatePageCount = pageCount;
    return 0;
}

// 0x1421C5B50 (2042B) - Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveIndex.cpp
u32 TactStaticArchiveWriteIndex(TactStaticArchiveBuilder* builder, const char* outPath, TactHashKey24* outKey) {
    u32 offsetBytes = builder->offsetBytes;
    u32 sizeBytes = builder->sizeBytes;
    u32 keyBytes = builder->keyBytes;
    u32 entryCount = builder->entryCount;
    u32 recordSize = keyBytes + sizeBytes + offsetBytes;
    u32 entriesPerPage = 4096u / recordSize;
    u32 pageCount = (entriesPerPage + entryCount - 1u) / entriesPerPage;
    u32 tocKeysBytes = keyBytes * pageCount;
    u32 tocTotalBytes = tocKeysBytes + 8u * pageCount;

    u32 armSize = builder->armadilloKeySize;
    if ((armSize & ~0x30u) != 0 || armSize == 48u) {
        TactLogEntry log = {};
        InitTactLog(&log, "invalid armadillo key size %d", "StaticArchiveIndex", 4);
        TactLogBegin(&log, kStaticArchivePath, 732);
        TactLogArgU32(&log, armSize);
        TactLogEnd(&log);
        TactLogFlush(&log);
        return 2;
    }
    if (static_cast<u8>(builder->archiveKey[0] - 1) <= 6u) {
        return 2;
    }

    u8 armCtx[48] = {};
    TactArmadilloInit(armCtx, builder->armadilloKey, armSize);

    u32 pathHash = TactFnv1aPath(kStaticArchivePath);
    u8* pageBuf = static_cast<u8*>(TactAllocTag(4096, 11, kStaticArchivePath, pathHash, 743));
    u8* tocBuf = static_cast<u8*>(TactAllocTag(tocTotalBytes, 11, kStaticArchivePath, pathHash, 746));
    std::memset(tocBuf, 0, tocTotalBytes);
    u8* tocHashes = tocBuf + tocKeysBytes;

    TactHashKey24** sortedPtrs = static_cast<TactHashKey24**>(
        TactAllocTag(static_cast<u64>(entryCount) * sizeof(TactHashKey24*), 11, kStaticArchivePath, pathHash, 754));
    for (u32 i = 0; i < entryCount; ++i) {
        sortedPtrs[i] = &builder->keys[i];
    }
    TactArchiveSortKeys(sortedPtrs, sortedPtrs + entryCount, entryCount, 0);

    u32 status = 0;
    i32 fd = -1;
    if (outPath) {
        fd = TactOsOpen(outPath, 33537, 438);
        if (fd == -1) {
            status = 15;
            goto cleanup;
        }
    }

    {
        u8 pageMd5[96] = {};
        u8 footerMd5[96] = {};
        u64 digest[2] = {};
        u32 idx = 0;

        for (u32 pageIdx = 0; pageIdx < pageCount; ++pageIdx) {
            std::memset(pageBuf, 0, 4096);
            u32 pageEnd = idx + entriesPerPage;
            if (pageEnd > entryCount) {
                pageEnd = entryCount;
            }
            u8* cursor = pageBuf;
            for (; idx < pageEnd; ++idx) {
                u64 origIndex = static_cast<u64>(sortedPtrs[idx] - builder->keys);
                const TactArchiveEntrySpan& span = builder->spans[origIndex];
                std::memcpy(cursor, sortedPtrs[idx]->data, keyBytes);
                u8* sizeField = cursor + keyBytes;
                u64 szVal = span.encodedSize;
                for (i32 b = static_cast<i32>(sizeBytes) - 1; b >= 0; --b) {
                    sizeField[b] = static_cast<u8>(szVal);
                    szVal >>= 8;
                }
                u8* offField = sizeField + sizeBytes;
                u64 offVal = span.offset;
                for (i32 b = static_cast<i32>(offsetBytes) - 1; b >= 0; --b) {
                    offField[b] = static_cast<u8>(offVal);
                    offVal >>= 8;
                }
                cursor += recordSize;
            }

            std::memcpy(tocBuf + static_cast<u64>(keyBytes) * pageIdx, cursor - recordSize, keyBytes);
            TactMd5Init(pageMd5);
            TactMd5Update(pageMd5, pageBuf, 4096);
            TactMd5Final(pageMd5, digest);
            std::memcpy(tocHashes + static_cast<u64>(pageIdx) * 8u, &digest[0], sizeof(u64));

            if (fd != -1) {
                if (armSize) {
                    u64 pos = static_cast<u64>(TactOsLseek(fd, 0, 1));
                    TactArmadilloCrypt(armCtx, pageBuf, builder->archiveKey, pos, 4096);
                }
                if (TactOsWrite(fd, pageBuf, 4096) != 4096) {
                    i32 err = *TactOsErrno();
                    TactOsClose(fd);
                    status = (err != 28 ? 1u : 0u) + 14u;
                    goto cleanup;
                }
            }
        }

        if (fd != -1) {
            TactMd5Init(pageMd5);
            TactMd5Update(pageMd5, tocBuf, tocTotalBytes);
            TactMd5Final(pageMd5, digest);
            u64 tocHash = digest[0];
            TactMd5Init(footerMd5);
            TactMd5Update(footerMd5, &tocHash, 8);

            if (armSize) {
                u64 pos = static_cast<u64>(TactOsLseek(fd, 0, 1));
                TactArmadilloCrypt(armCtx, tocBuf, builder->archiveKey, pos, tocTotalBytes);
            }
            if (static_cast<u32>(TactOsWrite(fd, tocBuf, tocTotalBytes)) != tocTotalBytes) {
                i32 err = *TactOsErrno();
                TactOsClose(fd);
                status = (err != 28 ? 1u : 0u) + 14u;
                goto cleanup;
            }
            if (armSize) {
                u64 pos = static_cast<u64>(TactOsLseek(fd, 0, 1));
                TactArmadilloCrypt(armCtx, &tocHash, builder->archiveKey, pos, 8);
            }
            if (TactOsWrite(fd, &tocHash, 8) != 8) {
                i32 err = *TactOsErrno();
                TactOsClose(fd);
                status = (err != 28 ? 1u : 0u) + 14u;
                goto cleanup;
            }
        }

        TactArchiveFooterPacked footer = {};
        footer.formatVersion = 1;
        footer.reserved = 0;
        footer.pageSizeKb = 4;
        footer.offsetBytes = static_cast<u8>(offsetBytes);
        footer.sizeBytes = static_cast<u8>(sizeBytes);
        footer.keyBytes = static_cast<u8>(keyBytes);
        footer.hashBytes = 8;
        footer.entryCount = entryCount;
        footer.footerHash = 0;

        TactMd5Init(pageMd5);
        TactMd5Update(pageMd5, &footer, sizeof(footer));
        TactMd5Final(pageMd5, digest);
        footer.footerHash = digest[0];
        TactMd5Update(footerMd5, &footer, sizeof(footer));

        if (fd != -1) {
            if (armSize) {
                u64 pos = static_cast<u64>(TactOsLseek(fd, 0, 1));
                TactArmadilloCrypt(armCtx, &footer, builder->archiveKey, pos, sizeof(footer));
            }
            if (TactOsWrite(fd, &footer, sizeof(footer)) != sizeof(footer)) {
                i32 err = *TactOsErrno();
                TactOsClose(fd);
                status = (err != 28 ? 1u : 0u) + 14u;
                goto cleanup;
            }
            TactOsClose(fd);
        }

        if (outKey) {
            TactMd5Final(footerMd5, digest);
            std::memset(outKey, 0, sizeof(TactHashKey24));
            outKey->len = 16;
            std::memcpy(outKey->data, digest, 16);
        }
    }

cleanup:
    if (sortedPtrs) {
        TactFreeMem(sortedPtrs);
    }
    if (tocBuf) {
        TactFreeMem(tocBuf);
    }
    if (pageBuf) {
        TactFreeMem(pageBuf);
    }
    TactArmadilloClear(armCtx);
    return status;
}

// 0x1421B74D0 (1934B) - Build-Packages/tact_streaming/1.18.1.18/source/TACTStreaming.cpp
u32 TactStreamingDownloadAndStore(void* unusedA1, TactStreamDownloadCtx* ctx, const TactHashKey24* key,
                                  u64 totalSize, u32 priority, void* progressCb, void** storageHandler,
                                  const char* subPath) {
    (void)unusedA1;
    if (progressCb) {
        const TactProgressVtable* pvt = *reinterpret_cast<const TactProgressVtable* const*>(progressCb);
        pvt->OnStart(progressCb, priority, 0, 0, 0);
    }

    u32 result = 0;
    u32 pathHash = TactFnv1aPath(kStreamingPath);
    u8* dataBuf = static_cast<u8*>(TactAllocTag(totalSize, 11, kStreamingPath, pathHash, 167));

    char keyHex[128] = {};
    u64 hexLen = TactKeyToHex(key, keyHex, sizeof(keyHex));
    keyHex[hexLen] = '\0';

    TactStreamDownloadReq req = {};
    req.requestType = 1;
    req.spanLength = totalSize;

    TactUrlBuf baseUrl = {};
    TactUrlFromPath(&baseUrl, ctx->cdnPath);
    TactUrlBuf subUrl = {};
    TactUrlCopy(&subUrl, &baseUrl);
    TactUrlAppendSegment(&subUrl, subPath);
    TactUrlBuf fullUrl = {};
    TactUrlCopy(&fullUrl, &subUrl);
    TactUrlAppendSegment(&fullUrl, keyHex);
    TactUrlAssign(&req.url, &fullUrl);

    if (fullUrl.heapStorage) {
        TactFreeMem(fullUrl.heapStorage);
    }
    if (subUrl.heapStorage) {
        TactFreeMem(subUrl.heapStorage);
    }
    if (baseUrl.heapStorage) {
        TactFreeMem(baseUrl.heapStorage);
    }

    TactStreamSinkObj* sink = static_cast<TactStreamSinkObj*>(
        TactAllocTag(sizeof(TactStreamSinkObj), 11, kStreamingPath, pathHash, 176));
    if (sink) {
        std::memset(sink, 0, sizeof(TactStreamSinkObj));
        sink->vtable = &gStreamSinkVtable;
        sink->modeFlag = 1;
        sink->outputBuffer = dataBuf;
        sink->expectedSize = totalSize;
        TactMutexInit(sink->bufferMutex);
        sink->remainingSize = totalSize;
        sink->downloader = ctx->downloader;
        sink->downloaderCtrl = ctx->downloaderCtrl;
        if (sink->downloaderCtrl) {
            long cur = sink->downloaderCtrl->strongRefs;
            while (cur != 0) {
                long prev = _InterlockedCompareExchange(&sink->downloaderCtrl->strongRefs, cur + 1, cur);
                if (prev == cur) {
                    break;
                }
                cur = prev;
            }
            if (cur == 0) {
                sink->downloader = nullptr;
            }
        }
        sink->priority = priority;
        sink->progressCb = progressCb;
        TactMutexInit(sink->waitMutex);
        TactCondInit(sink->waitCond);
        _InterlockedIncrement(&sink->refCount);
    }

    TactStreamPolicyObj* policy = static_cast<TactStreamPolicyObj*>(TactPolicyAlloc(sizeof(TactStreamPolicyObj)));
    if (policy) {
        policy->vtable = &gStreamPolicyVtable;
        policy->flag08 = 0;
        policy->refCount = 1;
        policy->policyBits = 0;
    }

    const TactDownloaderVtable* dvt = *reinterpret_cast<const TactDownloaderVtable* const*>(ctx->downloader);
    void* progressSlot = progressCb;
    void* handle = dvt->Enqueue(ctx->downloader, &req, sink, policy ? &policy->policyBits : nullptr, &progressSlot);

    if (policy && _InterlockedExchangeAdd(&policy->refCount, -1) == 1) {
        const TactRefObjVtable* pvt = *reinterpret_cast<const TactRefObjVtable* const*>(policy);
        pvt->Destroy(policy, 1);
    }

    u32 dlStatus = 2;
    if (handle && sink) {
        TactMutexLock(sink->waitMutex);
        while (!sink->completedFlag) {
            TactCondWait(sink->waitCond, sink->waitMutex);
        }
        dlStatus = sink->downloadStatus;
        TactMutexUnlock(sink->waitMutex);
    }

    if (!handle || dlStatus > 1) {
        TactLogEntry log = {};
        InitTactLog(&log, "failed to download data for '%s'", "Streaming", 4);
        TactLogBegin(&log, kStreamingPath, 182);
        TactLogArgKey(&log, key);
        TactLogEnd(&log);
        TactLogFlush(&log);
        result = 1;
    } else if (dlStatus == 1) {
        result = static_cast<u32>(-1);
    } else {
        if (ctx->armadilloKeySize) {
            u8 armCtx[48] = {};
            TactArmadilloInit(armCtx, ctx->armadilloKey, ctx->armadilloKeySize);
            TactArmadilloCrypt(armCtx, dataBuf, key, 0, totalSize);
            TactArmadilloClear(armCtx);
        }
        TactStreamWriteReq wreq = {};
        wreq.opCode = 3;
        wreq.key = *key;
        wreq.spanSize = totalSize;
        wreq.writeLength = totalSize;
        wreq.dataPtr = dataBuf;

        TactQueryResult32 qres = {};
        const TactStorageVtable* svt = *reinterpret_cast<const TactStorageVtable* const*>(*storageHandler);
        u32 writeErr = svt->Query(storageHandler, &qres, &wreq)->status;
        if (writeErr) {
            TactLogEntry log = {};
            InitTactLog(&log, "failed to write data for '%s': %s", "Streaming", 4);
            TactLogBegin(&log, kStreamingPath, 205);
            TactLogArgErr(TactLogArgKey(&log, key), writeErr);
            TactLogEnd(&log);
            TactLogFlush(&log);
        }
    }

    if (sink && _InterlockedExchangeAdd(&sink->refCount, -1) == 1) {
        const TactRefObjVtable* svt = *reinterpret_cast<const TactRefObjVtable* const*>(sink);
        svt->Destroy(sink, 1);
    }
    if (dataBuf) {
        TactFreeMem(dataBuf);
    }
    if (req.url.heapStorage) {
        TactFreeMem(req.url.heapStorage);
    }
    return result;
}

// 0x1421570F0 (1463B) - Build-Packages/tact_container/1.18.1.18/source/MultiProcessIndex.cpp
u32 TactMultiProcIndexAllocateKey(TactMultiProcIndex* idx, TactKeySpan16* outSpan, const void* keyData,
                                  i32 allocSize, u64* commitPred, u8 channel) {
    u32 bucketIdx = TactIndexBucketHash(keyData, channel);
    if (idx->readOnlyMode) {
        return 2;
    }
    u32 err = TactMultiProcAcquireLock(idx);
    if (err) {
        return err;
    }

    TactMultiProcBucketLock* bucketLock = &idx->bucketLocks[bucketIdx];
    bool lockHeld = true;
    TactMutexLock(bucketLock->mutex);
    bucketLock->ownerThread = TactCurrentThreadId();

    err = TactMultiProcRefreshBucket(idx, bucketIdx);
    if (err) {
        ReleaseMultiProcLock(idx);
        bucketLock->ownerThread = 0;
        TactMutexUnlock(bucketLock->mutex);
        return err;
    }

    TactIndexLookupResult lookup = {};
    TactLookupResultInit(&lookup);
    TactBucketQuery(idx->buckets[bucketIdx], reinterpret_cast<void*>(TactBucketFindEntryFn), &lookup, keyData);
    if (lookup.foundFlag) {
        ReleaseMultiProcLock(idx);
        *outSpan = lookup.span;
        TactLookupResultDestroy(lookup.detailBuf);
        bucketLock->ownerThread = 0;
        TactMutexUnlock(bucketLock->mutex);
        return 3;
    }

    bucketLock->ownerThread = 0;
    TactMutexUnlock(bucketLock->mutex);
    lockHeld = false;

    void* freeSpace = TactMultiProcGetFreeSpace(idx);
    if (!freeSpace) {
        TactLogEntry log = {};
        InitTactLog(&log, "_GetFreeSpaceTable() failed (AllocateKeyMapping) bucketIndex %d channel %d",
                    "MultiProcessIndex", 4);
        TactLogBegin(&log, kMultiProcIndexPath, 1522);
        TactLogArgI32(TactLogArgU32(&log, bucketIdx), channel);
        TactLogEnd(&log);
        TactLogFlush(&log);
        ReleaseMultiProcLock(idx);
        TactLookupResultDestroy(lookup.detailBuf);
        return 1;
    }

    TactKeySpan16 allocSpan = {};
    TactKeySpan16 partialSpan = {};
    bool hasPartial = false;
    u32 commitOp = 2;
    u32 segArg = idx->segmentInitCb ? idx->segmentSize : 0;
    u32 fsRes = TactFreeSpaceAllocate(freeSpace, &allocSpan, allocSize, segArg, idx->allocAlignment);

    while (fsRes == 2) {
        u64 prevOff = allocSpan.offset;
        do {
            ReleaseMultiProcLock(idx);
            u32 segIdx = static_cast<u32>(allocSpan.offset / idx->segmentSize);
            err = idx->segmentInitCb(idx->segmentInitCtx, segIdx, allocSpan.size, 16);
            if (err) {
                TactLogEntry log = {};
                InitTactLog(&log, "SegmentInitCallback() failed (AllocateKeyMapping) bucketIndex %d channel %d error %s",
                            "MultiProcessIndex", 4);
                TactLogBegin(&log, kMultiProcIndexPath, 1540);
                TactLogArgStr(TactLogArgI32(TactLogArgU32(&log, bucketIdx), channel), TactIndexErrorStr(err));
                TactLogEnd(&log);
                TactLogFlush(&log);
                TactLookupResultDestroy(lookup.detailBuf);
                return err;
            }
            err = TactMultiProcAcquireLock(idx);
            if (err) {
                TactLookupResultDestroy(lookup.detailBuf);
                return err;
            }
            prevOff = allocSpan.offset;
            fsRes = TactFreeSpaceAllocate(freeSpace, &allocSpan, allocSize, idx->segmentSize, idx->allocAlignment);
            if (fsRes != 2) {
                break;
            }
        } while (allocSpan.offset != prevOff);

        if (fsRes == 2) {
            fsRes = TactFreeSpaceAllocate(freeSpace, &allocSpan, allocSize, 0, idx->allocAlignment);
        }
    }

    if (fsRes) {
        ReleaseMultiProcLock(idx);
        TactLookupResultDestroy(lookup.detailBuf);
        return 6;
    }

    void* predObj = commitPred;
    if ((reinterpret_cast<u64>(commitPred) & 1ULL) == 0 && commitPred) {
        if ((*commitPred & 1ULL) != 0) {
            predObj = reinterpret_cast<void*>(*commitPred & ~1ULL);
        }
    }
    if (predObj) {
        partialSpan = allocSpan;
        const TactCommitPredVtable* pvt = *reinterpret_cast<const TactCommitPredVtable* const*>(predObj);
        if (!pvt->Invoke(predObj, keyData, &partialSpan)) {
            ReleaseMultiProcLock(idx);
            TactLookupResultDestroy(lookup.detailBuf);
            return 10;
        }
        if (allocSpan.offset == partialSpan.offset && allocSpan.size == partialSpan.size) {
            commitOp = 1;
        } else if (partialSpan.size != 0) {
            if (partialSpan.offset < allocSpan.offset ||
                partialSpan.offset + partialSpan.size > allocSpan.offset + allocSpan.size) {
                ReleaseMultiProcLock(idx);
                TactLookupResultDestroy(lookup.detailBuf);
                return 1;
            }
            hasPartial = true;
        }
    }

    TactMutexLock(bucketLock->mutex);
    bucketLock->ownerThread = TactCurrentThreadId();
    lockHeld = true;

    err = TactMultiProcCommitRecord(idx, bucketIdx, keyData, commitOp, &allocSpan, &lookup);
    if (!err && hasPartial) {
        err = TactMultiProcCommitRecord(idx, bucketIdx, keyData, 6, &partialSpan, nullptr);
    }
    ReleaseMultiProcLock(idx);
    if (!err) {
        *outSpan = allocSpan;
    }
    TactLookupResultDestroy(lookup.detailBuf);
    if (lockHeld) {
        bucketLock->ownerThread = 0;
        TactMutexUnlock(bucketLock->mutex);
    }
    return err;
}

// 0x14215A760 (1371B) - Build-Packages/tact_container/1.18.1.18/source/MultiProcessIndex.cpp
u32 TactMultiProcIndexInitStorage(TactMultiProcIndex* idx, u8 openFlags, void* initCtx, i32 a4, i32 alignUnits) {
    u8 flags = openFlags;
    if ((flags & 0x20u) != 0) {
        idx->readOnlyMode = 1;
    }
    idx->allocAlignment = static_cast<u32>(16 * alignUnits);
    if ((flags & 0x11u) == 0 || (flags & 0x20u) != 0) {
        TactOsEnsureDir(idx->rootDir);
    }

    if ((flags & 3u) == 3u) {
        void* dir = TactOsDirOpen(idx->rootDir);
        if (dir) {
            bool foundExisting = false;
            while (TactDirEnumEntry* ent = TactOsDirNext(dir)) {
                if (TactIsIndexFileName(ent->fileName) || TactIsDataFileName(ent->fileName)) {
                    foundExisting = true;
                    break;
                }
            }
            TactOsDirClose(dir);
            if (!foundExisting) {
                flags &= ~1u;
            }
        }
    }

    u32 err = TactMultiProcOpenShared(idx);
    if (err) {
        TactShmemUnmap(idx->sharedMem);
        return err;
    }

    if (idx->lockInfo && (idx->lockInfo[0] - 4u) <= 1u && !TactWriterLockIsValid(idx->writerLock)) {
        u8 tempLock[48] = {};
        void* created = TactWriterLockCreate(tempLock, idx->lockInfo + 2, gMultiProcShareFlag, 0);
        TactWriterLockMoveAssign(idx->writerLock, created);
        TactWriterLockClose(tempLock);
        TactCondDestroy(tempLock + 32);
        if (!TactWriterLockIsValid(idx->writerLock)) {
            TactLogEntry log = {};
            InitTactLog(&log, "failed to create writer lock '%s', error %d", "MultiProcessIndex", 4);
            TactLogBegin(&log, kMultiProcIndexPath, 863);
            TactLogArgI32(TactLogArgStr(&log, reinterpret_cast<const char*>(idx->lockInfo + 2)),
                          static_cast<i32>(idx->writerLockError));
            TactLogEnd(&log);
            TactLogFlush(&log);
        }
    }

    if (!TactWriterLockIsValid(idx->writerLock)) {
        return 9;
    }

    err = TactMultiProcOpenBuckets(idx, flags, initCtx, a4);
    if (err) {
        return err;
    }

    if (!idx->readOnlyMode) {
        u32 segBits = static_cast<u32>(TactBucketQueryMetric(idx->buckets[0], reinterpret_cast<void*>(TactBucketSegmentBitsFn)));
        u32* freeSpace = static_cast<u32*>(TactMultiProcGetFreeSpace(idx));
        if (!freeSpace) {
            TactLogEntry log = {};
            InitTactLog(&log, "_GetFreeSpaceTable() failed (_InitFreeSpaceTable) segmentBits: %d",
                        "MultiProcessIndex", 4);
            TactLogBegin(&log, kMultiProcIndexPath, 905);
            TactLogArgU32(&log, segBits);
            TactLogEnd(&log);
            TactLogFlush(&log);
            return 6;
        }
        if ((freeSpace[0] - 1u) > 1u) {
            if (TactMultiProcAcquireLock(idx)) {
                return 6;
            }
            if ((freeSpace[0] - 1u) > 1u) {
                u32 totalEntries = 1;
                for (u32 b = 0; b < 16; ++b) {
                    totalEntries += TactBucketCountEntries(idx->buckets[b], reinterpret_cast<void*>(TactBucketCountFn), 1);
                }
                u32 pathHash = TactFnv1aPath(kMultiProcIndexPath);
                u8** ptrArray = static_cast<u8**>(
                    TactAllocTag(static_cast<u64>(totalEntries) * sizeof(u8*), 11, kMultiProcIndexPath, pathHash, 927));
                u8* recordArena = static_cast<u8*>(
                    TactAllocTag(static_cast<u64>(totalEntries) * 9u, 11, kMultiProcIndexPath, pathHash, 928));
                for (u32 i = 0; i < totalEntries; ++i) {
                    ptrArray[i] = recordArena + static_cast<u64>(i) * 9u;
                }

                TactFreeSpaceCollectCtx collect = { recordArena, 0, 0 };
                for (u32 b = 0; b < 16; ++b) {
                    TactBucketEnumEntries(idx->buckets[b], reinterpret_cast<void*>(TactBucketEnumFn),
                                          reinterpret_cast<void*>(TactBucketCollectCb), &collect, 1);
                }

                u32 finalCount = collect.recordCount + 1;
                u8* sentinel = recordArena + static_cast<u64>(collect.recordCount) * 9u;
                u64 dataLimit = TactBucketQueryMetric(idx->buckets[0], reinterpret_cast<void*>(TactBucketDataLimitFn));
                sentinel[4] = static_cast<u8>(dataLimit);
                sentinel[3] = static_cast<u8>(dataLimit >> 8);
                sentinel[2] = static_cast<u8>(dataLimit >> 16);
                sentinel[1] = static_cast<u8>(dataLimit >> 24);
                sentinel[0] = static_cast<u8>(dataLimit >> 32);
                u32 negOne = 0xFFFFFFFFu;
                std::memcpy(sentinel + 5, &negOne, sizeof(u32));

                void* builderObj = TactFreeSpaceBuilderCreate(segBits, ptrArray, finalCount);
                const TactFreeSpaceBuilderVtable* bvt = *reinterpret_cast<const TactFreeSpaceBuilderVtable* const*>(builderObj);
                bvt->Commit(builderObj, freeSpace);
                bvt->Destroy(builderObj, 1);
                TactFreeMem(ptrArray);
                TactFreeMem(recordArena);
            }
            ReleaseMultiProcLock(idx);
        }
    }

    u32 segBitsFinal = static_cast<u32>(TactBucketQueryMetric(idx->buckets[0], reinterpret_cast<void*>(TactBucketSegmentBitsFn)));
    idx->segmentSize = static_cast<u32>(1ULL << segBitsFinal);
    return 0;
}

// 0x142138BD0 (1376B) - Build-Packages/dist_psv/2.0.4/include/dist/PSVReaderWriter.h
u64 TactPsvRegisterCdnColumns(TactPsvCdnSchema* schema) {
    u32 pathHash = TactFnv1aPath(kPsvHeaderPath);

    auto addStringCol = [&](const char* name, u64 nameLen, i32 memberOff, u32 required) -> u64 {
        TactPsvStrCol* col = static_cast<TactPsvStrCol*>(
            TactAllocTag(sizeof(TactPsvStrCol), 9, kPsvHeaderPath, pathHash, 392));
        if (col) {
            col->vtable = &gPsvStringColVtable;
            InitInlineBlzString(&col->name);
            col->requiredFlag = 0;
            col->columnIndex = -1;
            col->parsedFlag = 0;
            InitInlineBlzString(&col->defaultValue);
            col->memberOffset = -1;
        }
        AssignCStringToBlz(&col->name, name, nameLen);
        col->memberOffset = memberOff;
        col->requiredFlag = required;
        void* colPtr = col;
        return TactPsvColumnVecPush(&schema->columns, &colPtr);
    };

    auto addListCol = [&](const char* name, u64 nameLen, i32 memberOff, u32 required) -> u64 {
        TactPsvVecCol* col = static_cast<TactPsvVecCol*>(
            TactAllocTag(sizeof(TactPsvVecCol), 9, kPsvHeaderPath, pathHash, 392));
        if (col) {
            col->vtable = &gPsvListColVtable;
            InitInlineBlzString(&col->name);
            col->requiredFlag = 0;
            col->columnIndex = -1;
            col->parsedFlag = 0;
            col->defaultData = 0;
            col->defaultCount = 0;
            col->defaultCap = 0;
            col->memberOffset = -1;
        }
        AssignCStringToBlz(&col->name, name, nameLen);
        col->memberOffset = memberOff;
        col->requiredFlag = required;
        void* colPtr = col;
        return TactPsvColumnVecPush(&schema->columns, &colPtr);
    };

    addStringCol("Name", 4, 0, 1);
    addStringCol("Path", 4, 40, 1);
    addListCol("Hosts", 5, 120, 1);
    addListCol("Servers", 7, 144, 0);
    return addStringCol("ConfigPath", 10, 80, 0);
}

// 0x14216B7C0 (756B) - Build-Packages/tact_core/1.18.1.18/source/Keyring.cpp
u32 TactKeyringLoadBuffer(void* keyring, const void* buf, u64 bufLen) {
    if (!buf) {
        return 0;
    }
    const char* cur = static_cast<const char*>(buf);
    const char* end = cur + bufLen;
    u32 lineNum = 0;

    while (cur && cur < end) {
        const char* nl = static_cast<const char*>(std::memchr(cur, '\n', static_cast<std::size_t>(end - cur)));
        ++lineNum;
        const char* lineEnd = nl ? nl : end;
        const char* next = nl ? (nl + 1) : nullptr;

        TactHashKey24 keyId = {};
        TactHashKey24 keyVal = {};
        if (!TactKeyringParseLine(keyring, cur, static_cast<i32>(lineEnd - cur), &keyId, &keyVal)) {
            TactLogEntry log = {};
            InitTactLog(&log, "failed to parse keyring at line '%d'", "KeyRing", 4);
            TactLogBegin(&log, kKeyringPath, 220);
            TactLogArgU32(&log, lineNum);
            TactLogEnd(&log);
            TactLogFlush(&log);
            return 16;
        }

        if (keyId.len != 0 && keyVal.len != 0) {
            bool added = false;
            if (static_cast<u8>(keyId.len - 4) > 12u) {
                TactLogEntry log = {};
                InitTactLog(&log, "failed to load key-id, length = %d", "KeyRing", 4);
                TactLogBegin(&log, kKeyringPath, 93);
                TactLogArgI32(&log, keyId.len);
                TactLogEnd(&log);
                TactLogFlush(&log);
            } else if (keyVal.len > 16u) {
                TactLogEntry log = {};
                InitTactLog(&log, "failed to load key-value, length = %d", "KeyRing", 4);
                TactLogBegin(&log, kKeyringPath, 99);
                TactLogArgI32(&log, keyVal.len);
                TactLogEnd(&log);
                TactLogFlush(&log);
            } else {
                TactKeyringPair pair = { keyId, keyVal };
                added = (TactKeyringInsert(keyring, &pair) != 0);
            }

            if (!added) {
                TactLogEntry log = {};
                InitTactLog(&log, "failed to add key to keyring", "KeyRing", 4);
                TactLogBegin(&log, kKeyringPath, 230);
                TactLogEnd(&log);
                TactLogFlush(&log);
                return 16;
            }
        }
        cur = next;
    }
    return 0;
}

} // namespace wow
