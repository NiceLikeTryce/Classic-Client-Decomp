#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char kDb2CppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp";
static constexpr const char kDbCTypesPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char kUniquePtrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char kAuroraDispatcherPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";
static constexpr const char kHttpFetcherPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char kStdNetPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char kShmemPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
static constexpr const char kServerSetPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
static constexpr const char kTlsNetPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkImpl.cpp";

static u32 BnlFnv1aPath(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void InitBnlLog(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

// WowClientDB2 binary file layout structs for WowClientDB2LoadTableFile
struct Db2FileHeader72 {
    u32 magic;                  // +0x00
    u32 recordCount;            // +0x04
    u32 fieldCount;             // +0x08
    u32 recordSize;             // +0x0C
    u32 stringTableSize;        // +0x10
    u32 pad14[6];               // +0x14..+0x2B
    u32 palletCount;            // +0x2C (44)
    u32 minId;                  // +0x30 (48)
    u32 maxId;                  // +0x34 (52)
    u32 copyTableSize;          // +0x38 (56)
    u32 pad3C[2];               // +0x3C..+0x43
    u32 sectionCount;           // +0x44 (68)
};
static_assert(sizeof(Db2FileHeader72) == 72, "Db2FileHeader72 size mismatch");
static_assert(offsetof(Db2FileHeader72, sectionCount) == 68, "Db2FileHeader72::sectionCount");

struct Db2SectionHeader40 {
    u64 tactKeyId;              // +0x00
    u32 fileOffset;             // +0x08
    u32 numRecords;             // +0x0C
    u32 stringTableBytes;       // +0x10
    u32 offsetRecordsEnd;       // +0x14
    u32 idListSize;             // +0x18
    u32 relationshipSize;       // +0x1C (28)
    u32 offsetMapIdCount;       // +0x20 (32)
    u32 copyTableCount;         // +0x24 (36)
};
static_assert(sizeof(Db2SectionHeader40) == 40, "Db2SectionHeader40 size mismatch");

struct Db2TableMetaView {
    u64 pad00;                  // +0x00
    u32 fileDataId;             // +0x08
    u32 pad0C[3];               // +0x0C..+0x17
    i32 idColumnIndex;          // +0x18 (24)
    u8 isSparse;                // +0x1C (28)
    u8 pad1D[63];               // +0x1D..+0x5B
    u32 tableHash;              // +0x5C (92)
};
static_assert(offsetof(Db2TableMetaView, idColumnIndex) == 24, "Db2TableMetaView::idColumnIndex");
static_assert(offsetof(Db2TableMetaView, tableHash) == 92, "Db2TableMetaView::tableHash");

struct Db2TableVtable {
    u64 slots[5];
    void (*Unload)(WowClientDB2* self, u8 keepMeta);        // +0x28 (40)
    u64 slots6[13];
    void** (*GetFileSlot)(WowClientDB2* self);              // +0x98 (152)
    u64 slot20;
    u8 (*OpenSection)(WowClientDB2* self, void* secReader, void* fileHandle, u32 secIdx, u8 strict); // +0xA8 (168)
};
static_assert(offsetof(Db2TableVtable, Unload) == 40, "Db2TableVtable::Unload");
static_assert(offsetof(Db2TableVtable, GetFileSlot) == 152, "Db2TableVtable::GetFileSlot");
static_assert(offsetof(Db2TableVtable, OpenSection) == 168, "Db2TableVtable::OpenSection");

struct Db2LoadLayout {
    const Db2TableVtable* vtable;   // +0x00
    Db2TableMetaView* meta;         // +0x08 (qword[1])
    void* copyTableData;            // +0x10 (qword[2])
    u64 pad18[11];                  // +0x18..+0x6F
    u32 minId;                      // +0x70 (dword[28])
    u32 pad74;                      // +0x74
    u64 pad78[21];                  // +0x78..+0x11F
    Db2FileHeader72* fileHdr;       // +0x120 (qword[36])
    Db2SectionHeader40* sections;   // +0x128 (qword[37])
    void* recordBuffer;             // +0x130 (qword[38])
    u64 pad138[8];                  // +0x138..+0x177
    void* fieldStorage;             // +0x178 (qword[47])
    u64 sectionTracker;             // +0x180 (qword[48])
    u64 pad188[5];                  // +0x188..+0x1AF
    u32 recordStride;               // +0x1B0 (dword[108])
};
static_assert(offsetof(Db2LoadLayout, fileHdr) == 0x120, "Db2LoadLayout::fileHdr");
static_assert(offsetof(Db2LoadLayout, sections) == 0x128, "Db2LoadLayout::sections");
static_assert(offsetof(Db2LoadLayout, recordBuffer) == 0x130, "Db2LoadLayout::recordBuffer");
static_assert(offsetof(Db2LoadLayout, fieldStorage) == 0x178, "Db2LoadLayout::fieldStorage");
static_assert(offsetof(Db2LoadLayout, recordStride) == 0x1B0, "Db2LoadLayout::recordStride");

struct Db2SectionReader {
    const void* vtable;             // +0x00
    u64 handleA;                    // +0x08
    u32 handleB;                    // +0x10
    i32 activeId;                   // +0x14
    i32 flags;                      // +0x18
    i32 state;                      // +0x1C
};
static_assert(sizeof(Db2SectionReader) == 32, "Db2SectionReader size mismatch");

struct Db2IndexEntryVec {
    u64 pad00[2];                   // +0x00..+0x0F
    void* data;                     // +0x10
    u64 count;                      // +0x18
    std::int64_t capFlags;          // +0x20
};
static_assert(sizeof(Db2IndexEntryVec) == 40, "Db2IndexEntryVec size mismatch");

struct Db2SmallVecBuf {
    void* data;                     // +0x00
    u64 count;                      // +0x08
    std::int64_t capFlags;          // +0x10
};
static_assert(sizeof(Db2SmallVecBuf) == 24, "Db2SmallVecBuf size mismatch");

struct AuroraFnVtable {
    void (*Destroy)(void* self, u32 flags);
    u64 slot1;
    void (*GetInfo)(void* self, void* outInfo);
    u64 slot3;
    void (*MoveTo)(void* self, void* dst);
};

struct AuroraFnInfo {
    u64 size;                       // +0x00
    u64 align;                      // +0x08
    u8 isTrivial;                   // +0x10
    u8 pad11[7];                    // +0x11..+0x17
};
static_assert(offsetof(AuroraFnInfo, isTrivial) == 16, "AuroraFnInfo::isTrivial");

struct AuroraClosure {
    const AuroraFnVtable* vtable;   // +0x00
    void* invokeFn;                 // +0x08
    u64 pad10;                      // +0x10
    AuroraDispatcherHost* host;     // +0x18
};
static_assert(sizeof(AuroraClosure) == 32, "AuroraClosure size mismatch");

struct AuroraRpcEntry {
    const void* vtable;             // +0x00
    u64 serviceHash;                // +0x08
    u64 storageSlot;                // +0x10
    u64 pad18[4];                   // +0x18..+0x37
};
static_assert(sizeof(AuroraRpcEntry) == 56, "AuroraRpcEntry size mismatch");

struct BnlTransferDecoderVtable {
    u64 slot0;
    u8 (*Decode)(void* self, const u8* inBuf, u64* inOutInLen, u8* outBuf, u64* inOutOutLen, u8 eof);
    u64 slot2;
    u8 (*IsFinished)(void* self);
};

struct BnlHttpTargetSinkVtable {
    u64 slots[4];
    u8 (*OnData)(void* self, u64 fetchId, const u8* data, u64 offset, u64 length);
};

struct BnlActionObj {
    struct Vtable {
        void (*Destroy)(BnlActionObj* self, u64 flags);
        void (*Execute)(BnlActionObj* self);
    };
    const Vtable* vtable;           // +0x00
    u32 pad08;                      // +0x08
    volatile long refCount;         // +0x0C
};
static_assert(offsetof(BnlActionObj, refCount) == 12, "BnlActionObj::refCount");

struct BnlPollEvent {
    u64 socketHandle;               // +0x00
    u32 eventMask;                  // +0x08
    u32 pad0C;                      // +0x0C
};
static_assert(sizeof(BnlPollEvent) == 16, "BnlPollEvent size mismatch");

struct BnlPollSinkVtable {
    u64 slots[3];
    u32 (*Poll)(void* self, BnlPollEvent** outEvents, u64* outCount, u64* timeout);
};

struct BnlDlServerDescView {
    u8 pad00[184];                  // +0x00..+0xB7
    const char* hostName;           // +0xB8 (184)
};
static_assert(offsetof(BnlDlServerDescView, hostName) == 184, "BnlDlServerDescView::hostName");

struct BnlPerfLogBuf {
    void* parent;                   // +0x00
    const char* fmt;                // +0x08
    char* writePtr;                 // +0x10
    u64 cap;                        // +0x18
    u64 len;                        // +0x20
    i32 level;                      // +0x28
    char inlineBuf[4096];           // +0x2C
};
static_assert(offsetof(BnlPerfLogBuf, level) == 40, "BnlPerfLogBuf::level");

struct BnlPerfFieldBuf {
    BnlPerfLogBuf* parent;          // +0x00
    const char* fmt;                // +0x08
    char* writePtr;                 // +0x10
    u64 cap;                        // +0x18
    u64 len;                        // +0x20
};
static_assert(sizeof(BnlPerfFieldBuf) == 40, "BnlPerfFieldBuf size mismatch");

struct Db2AnimIterVtable {
    u64 slots[5];
    void* (*GetRecord)(void* self, i32* cursor); // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);    // +0x38 (56)
};

struct Db2AnimSectionQuery {
    i32 cursor;                     // +0x00
    u32 filterId;                   // +0x04
    char* inlineBufPtr;             // +0x08
    u64 count;                      // +0x10
    std::int64_t capFlags;          // +0x18
    char inlineStorage[8192];       // +0x20..+0x201F
    void* dbTable;                  // +0x2020
    u32 filterIdCopy;               // +0x2028
    u32 pad202C;                    // +0x202C
};
static_assert(offsetof(Db2AnimSectionQuery, dbTable) == 0x2020, "Db2AnimSectionQuery::dbTable");

struct Db2AnimIterResult {
    i32 cursor;                     // +0x00
    u32 pad04;                      // +0x04
    void* heapBuf;                  // +0x08
    u64 pad10;                      // +0x10
    std::int64_t capFlags;          // +0x18
    char storage[8192];             // +0x20..+0x201F
    void* iterObj;                  // +0x2020
};
static_assert(offsetof(Db2AnimIterResult, iterObj) == 0x2020, "Db2AnimIterResult::iterObj");

extern "C" {
void* BnlAllocTag(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void* BnlAllocTyped(u64 size, u32 align, const char* file, u32 hash, i32 line, u32 flags); // 0x14020B0A0
void BnlFreeMem(void* ptr); // 0x14020A400
void BnlFreeSized(void* ptr, u64 size); // 0x14020A260
void BnlFreeTyped(void* ptr, const char* tag, u32 line); // 0x14020B190
void BnlAssertFail(i32 code, i32 a2, i32 a3, const char* msg); // 0x1402044D0

void BnlLogBegin(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
TactLogEntry* BnlLogArgUrl(TactLogEntry* log, const void* url); // 0x142586DD0
TactLogEntry* BnlLogArgStr(TactLogEntry* log, const char* str); // 0x1403DDDA0
TactLogEntry* BnlLogArgU32(TactLogEntry* log, u32 val); // 0x1403DDC10
TactLogEntry* BnlLogArgU64(TactLogEntry* log, u64 val); // 0x1403DDEB0
void BnlLogEnd(TactLogEntry* log); // 0x1403DFB00
void BnlLogFlush(void* log); // 0x1403DDFD0

i32 Db2FileSeek(void* fileHandle, std::int64_t offset, i32 origin); // 0x1405AF3C0
u64 Db2FileGetSize(void* fileHandle); // 0x1405AC060
u8 Db2ReadExact(WowClientDB2* db2, void* fileHandle, void* dst, u32 bytes, u8 strict); // 0x140866920
u8 Db2ValidateHeader(WowClientDB2* db2, Db2FileHeader72* hdr, u8 strict); // 0x140864060
void Db2InitSectionTracker(u64* tracker, u32 sectionCount); // 0x14086EB60
void Db2AllocCopyTable(void** slot, u32 palletCount); // 0x14086ED90
u8 Db2ReadColumnMeta(WowClientDB2* db2, void* fileHandle, u8 strict); // 0x140865200
void Db2FormatFileName(u32 fileDataId, char* outBuf, u64 bufLen); // 0x1423891D0
u8 Db2LoadSectionData(WowClientDB2* db2, Db2SectionReader* reader, u8 strict, u32 secIdx,
                      Db2SmallVecBuf* vA, Db2SmallVecBuf* vB, Db2SmallVecBuf* vIdx); // 0x140867D40
u8 Db2FinalizeLoad(WowClientDB2* db2, Db2SmallVecBuf* vB, Db2SmallVecBuf* vA, Db2SmallVecBuf* vIdx, u8 strict); // 0x1408696F0
void Db2CloseSectionReader(Db2SectionReader* reader, u64* a, u32* b, i32* c); // 0x1405B8F60
void Db2KeyReadyCallback(); // 0x140868400

void AuroraBaseCtor(AuroraDispatcherHost* host); // 0x141C07F60
u32 AuroraGetRegionId(); // 0x1402B8590
void* AuroraClientServiceCtor(void* mem, AuroraDispatcherHost* host, u32 regionId); // 0x141C30DB0
void AuroraDispatchMethodFn(); // 0x141C0D890
void AuroraDispatchEventFn(); // 0x141C0D080
void AuroraDispatchNotifyFn(); // 0x141C0D8E0
void** AuroraRouterMapGet(void* routerMap, const u64* serviceHash); // 0x141BD4540
void AuroraRouterBindMethod(void* routerMap, u64 hash, AuroraClosure* closure); // 0x142541720
void* AuroraGetServiceChannel(void* clientService); // 0x140518220
void AuroraRegisterChannelListener(void* channel, AuroraClosure* closure, u64 slot); // 0x141C0D1F0
void AuroraDispatcherPostInit(AuroraDispatcherHost* host); // 0x141C0C860

void BnlHttpJobFail(BnlHttpFetchJob* job, u64 reason); // 0x142566960
void BnlHttpConnConsume(BnlHttpRecvConn* conn, u64 count); // 0x142567B80

u16 Db2AnimGetGroupId(const void* animRec); // 0x14130DB90
void* Db2GetRecordById(void* dbTable, u32 id, u64 unused, u8* outFound); // 0x1408644B0
u32 Db2AnimGroupGetFlags(const void* groupRec); // 0x14130EAF0
u32 Db2AnimGetFlags(const void* animRec); // 0x14130E330
u16 Db2AnimGetMode(const void* animRec); // 0x14130E140
u16 Db2AnimGetBaseId(const void* animRec); // 0x1410EF060
i32 Db2AnimSelectVariation(Db2AnimHost* host, u32 animId, u64 modeBit, i32 seed,
                           u32* outState, void* extraOut, i32 priority, u64 unused); // 0x1413106A0
void Db2AnimOpenSectionIter(Db2AnimSectionQuery* query, Db2AnimIterResult* outIter); // 0x140238650
u8 Db2AnimEntryGetSlot(const void* entry); // 0x14130D0B0
u8 Db2AnimSlotGetBone(const void* slotRec); // 0x14130BDD0
u8 Db2ModelHasBone(void* modelCtx, u32 boneId); // 0x141A56610

void BnlMutexLock(void* mtx); // 0x1404E0D10
void BnlMutexUnlock(void* mtx); // 0x1404E0D40
void BnlCondSignal(void* cv); // 0x1404F1730
void BnlDispatchPopBack(void**** buckets); // 0x142578010
std::int64_t BnlQueryPerfCounter(); // 0x1404E4780
std::int64_t BnlPerfToMillis(std::int64_t counter); // 0x1404E52F0
void BnlTimerPopFront(BnlTimerEntry** timers, BnlTimerEntry* first); // 0x142577BE0
u8 BnlNetworkProcessSocketEvent(BnlNetworkImpl* net, u64 sock, u32 mask); // 0x142573C80
const char* BnlNetErrorStr(u32 err); // 0x14256E230

void BnlShmemResetChannel(BnlShmemChannel* chan); // 0x142295820
u32 BnlShmemLocateSlot(BnlShmemChannel* chan, u64* inOutOffset, i32 procSlot, u64* outSize); // 0x142293AE0
void BnlShmemMappingUnmap(BnlShmemMapping* mapping); // 0x142291F70
void BnlShmemLockClose(BnlShmemStreamHolder* lock); // 0x142293B20
void BnlShmemStreamDetach(void** streamSlot); // 0x1404F1760

const char* BnlIpFormatAddr(const u64* ipAddr, char* outBuf, u64 bufLen); // 0x142570F20
void BnlPerfLogBegin(BnlPerfLogBuf* log, const char* moduleName, const char* file, u64 line); // 0x1403DF750
void BnlPerfLogAdvance(BnlPerfLogBuf* log); // 0x1403DE060
BnlPerfFieldBuf* BnlPerfFieldStr(BnlPerfFieldBuf* f, const char* s); // 0x1403DDDA0
BnlPerfFieldBuf* BnlPerfFieldThroughput(BnlPerfFieldBuf* f); // 0x1403DDD00
BnlPerfFieldBuf* BnlPerfFieldU64(BnlPerfFieldBuf* f, u64 val); // 0x1403DDEB0
void BnlPerfLogCommit(BnlPerfLogBuf* log); // 0x1403DFA30
void BnlPerfMetricReset(u64* metric); // 0x1425576F0

void BnlBlzStringAssignCStr(TactBlzString40* dst, const char* src); // 0x140295750

extern u8 (*gDb2HasTactKeyFn)(const u64* keyId); // 0x142D15EF0
extern void (*gDb2RegisterKeyCbFn)(const u64* keyId, u32 tableHash, AuroraClosure* cb); // 0x142D15EF8
extern const void* gDb2SectionReaderVtable; // 0x1425F3A68
extern const AuroraFnVtable gAuroraClosureVtable; // 0x14275E5A0
extern const AuroraFnVtable gAuroraEventVtable; // 0x1428360A8
extern const AuroraFnVtable gAuroraNotifyVtable; // 0x14277DB38
extern const void* gAuroraRpcVtableA; // 0x142836088
extern const void* gAuroraRpcVtableB; // 0x142836098

extern u8 gDb2AnimGroupTable[]; // 0x142D00830
extern void* gDb2AnimSectionTable; // 0x142D01A38
extern u8 gDb2AnimSlotTable[]; // 0x142CFED10
extern u32 gMaxAnimBoneGroups; // 0x142F90E90
extern u16 gMaxFallbackAnims; // 0x142F90E94
} // extern "C"

static void DestroyAuroraClosure(AuroraClosure* closure) {
    u64 raw = reinterpret_cast<u64>(closure->vtable);
    AuroraClosure* target = closure;
    if ((raw & 1ULL) != 0) {
        target = reinterpret_cast<AuroraClosure*>(raw & ~1ULL);
        if (!target) {
            return;
        }
    }
    target->vtable->Destroy(target, 0);
    if ((raw & 1ULL) != 0) {
        BnlFreeTyped(target, nullptr, 4294967290u);
    }
}

static void RegisterAuroraRpcSlot(AuroraDispatcherHost* host, void* routerMap, u64 serviceHash,
                                  const void* entryVtable) {
    AuroraClosure closure = { &gAuroraClosureVtable, reinterpret_cast<void*>(AuroraDispatchMethodFn), 0, host };
    u32 pathHash = BnlFnv1aPath(kAuroraDispatcherPath);
    AuroraRpcEntry* entry = static_cast<AuroraRpcEntry*>(
        BnlAllocTyped(sizeof(AuroraRpcEntry), 25, kAuroraDispatcherPath, pathHash, 295, 0));
    entry->vtable = entryVtable;
    entry->serviceHash = serviceHash;
    entry->storageSlot = 1;

    AuroraFnInfo info = {};
    closure.vtable->GetInfo(&closure, &info);
    void* dstSlot = nullptr;
    if (info.isTrivial && info.size <= 0x28 && info.align <= 8) {
        dstSlot = &entry->storageSlot;
    } else {
        dstSlot = BnlAllocTyped(info.size, 11, nullptr, 0, -6, 0);
        if (dstSlot != &entry->storageSlot) {
            entry->storageSlot = reinterpret_cast<u64>(dstSlot) | 1ULL;
        }
    }
    closure.vtable->MoveTo(&closure, dstSlot);

    void** mapSlot = AuroraRouterMapGet(routerMap, &serviceHash);
    void* prevEntry = *mapSlot;
    *mapSlot = entry;
    if (prevEntry) {
        const TactRefObjVtable* evt = *reinterpret_cast<const TactRefObjVtable* const*>(prevEntry);
        evt->Destroy(prevEntry, 1);
    }
    DestroyAuroraClosure(&closure);
}

static void CleanupShmemHandles(BnlShmemChannel* chan) {
    BnlShmemMapping* mapping = chan->mapping;
    if (mapping) {
        BnlShmemMappingUnmap(mapping);
        mapping = chan->mapping;
    }
    chan->mapping = nullptr;
    if (mapping) {
        BnlShmemMappingUnmap(mapping);
        BnlFreeSized(mapping, sizeof(BnlShmemMapping));
    }
    chan->commonBlockPtr = nullptr;
    chan->commonBlockLen = 0;
    chan->readOffset = 0;

    BnlShmemStreamHolder* lock = chan->lockObj;
    if (lock) {
        BnlShmemLockClose(lock);
        lock = chan->lockObj;
    }
    chan->lockObj = nullptr;
    if (lock) {
        BnlShmemLockClose(lock);
        BnlShmemStreamDetach(&lock->streamPtr);
        BnlFreeSized(lock, sizeof(BnlShmemStreamHolder));
    }
}

} // namespace

// 0x140866140 (1888B) - WoW/Source/DB/DBEngine/WowClientDB2.cpp / DBCTypes.h
u8 WowClientDB2LoadTableFile(WowClientDB2* db2, void* fileHandle, u8 strictCheck) {
    Db2LoadLayout* tbl = reinterpret_cast<Db2LoadLayout*>(db2);
    if (void** fileSlot = tbl->vtable->GetFileSlot(db2)) {
        *fileSlot = fileHandle;
    }
    Db2FileSeek(fileHandle, 0, 0);

    u32 cppHash = BnlFnv1aPath(kDb2CppPath);
    tbl->fileHdr = static_cast<Db2FileHeader72*>(BnlAllocTyped(sizeof(Db2FileHeader72), 36, kDb2CppPath, cppHash, 1234, 0));
    if (!Db2ReadExact(db2, fileHandle, tbl->fileHdr, sizeof(Db2FileHeader72), strictCheck)) {
        return 0;
    }
    if (!Db2ValidateHeader(db2, tbl->fileHdr, strictCheck)) {
        tbl->vtable->Unload(db2, 1);
        return 0;
    }

    u32 secCount = tbl->fileHdr->sectionCount;
    tbl->sections = static_cast<Db2SectionHeader40*>(
        BnlAllocTyped(static_cast<u64>(secCount) * sizeof(Db2SectionHeader40), 36, kDb2CppPath, cppHash, 1245, 0));
    if (!Db2ReadExact(db2, fileHandle, tbl->sections, secCount * static_cast<u32>(sizeof(Db2SectionHeader40)), strictCheck)) {
        return 0;
    }

    Db2InitSectionTracker(&tbl->sectionTracker, secCount);

    u32 fieldBytes = 4u * tbl->fileHdr->fieldCount;
    tbl->fieldStorage = BnlAllocTyped(fieldBytes, 36, kDb2CppPath, cppHash, 1252, 0);
    if (!tbl->fieldStorage || !Db2ReadExact(db2, fileHandle, tbl->fieldStorage, fieldBytes, strictCheck)) {
        return 0;
    }

    if (tbl->fileHdr->recordCount != 0 && tbl->fileHdr->copyTableSize == 0) {
        return 0;
    }
    if (tbl->fileHdr->copyTableSize != 0) {
        Db2AllocCopyTable(&tbl->copyTableData, tbl->fileHdr->palletCount);
        u8 readOk = Db2ReadExact(db2, fileHandle, tbl->copyTableData, tbl->fileHdr->copyTableSize, strictCheck);
        BnlFreeTyped(nullptr, kDbCTypesPath, 255);
        if (!readOk) {
            return 0;
        }
    }

    if (!Db2ReadColumnMeta(db2, fileHandle, strictCheck)) {
        return 0;
    }

    u32 relTotal = 0;
    u32 copyTotal = 0;
    for (u32 s = 0; s < tbl->fileHdr->sectionCount; ++s) {
        relTotal += tbl->sections[s].relationshipSize;
        copyTotal += 8u * tbl->sections[s].copyTableCount;
    }
    u32 idListBytes = (tbl->meta->idColumnIndex == -1) ? (4u * tbl->fileHdr->recordCount) : 0;
    u32 curPos = static_cast<u32>(Db2FileSeek(fileHandle, 0, 1));
    u32 dataBytes = tbl->fileHdr->stringTableSize + tbl->fileHdr->recordCount * tbl->fileHdr->recordSize;
    u32 expectedFileSize = copyTotal + relTotal + idListBytes + curPos + dataBytes;
    u32 actualFileSize = static_cast<u32>(Db2FileGetSize(fileHandle));

    if (!tbl->meta->isSparse && actualFileSize != expectedFileSize) {
        if (strictCheck) {
            char nameBuf[272] = {};
            Db2FormatFileName(tbl->meta->fileDataId, nameBuf, 260);
            BnlAssertFail(-2062548858, 0, 0,
                          "File '%s' has unaccounted for bytes (fileSize %d, size from header: %d)");
        }
        tbl->vtable->Unload(db2, 1);
        return 0;
    }

    tbl->minId = tbl->fileHdr->minId;
    if (tbl->fileHdr->recordCount != 0 && !tbl->meta->isSparse) {
        u32 recStride = tbl->fileHdr->recordSize;
        u32 allocBytes = recStride * tbl->fileHdr->recordCount + tbl->fileHdr->stringTableSize + 8u;
        tbl->recordBuffer = BnlAllocTyped(allocBytes, 36, kDb2CppPath, cppHash, 1321, 0);
        tbl->recordStride = recStride;
        if (!tbl->recordBuffer) {
            return 0;
        }
    }

    u8 inlineA[1024] = {};
    u8 inlineB[2048] = {};
    Db2IndexEntryVec inlineIdx[256] = {};
    Db2SmallVecBuf vecA = { inlineA, 0, static_cast<std::int64_t>(0x8000000000000100ULL) };
    Db2SmallVecBuf vecB = { inlineB, 0, static_cast<std::int64_t>(0x8000000000000100ULL) };
    Db2SmallVecBuf vecIdx = { inlineIdx, 0, static_cast<std::int64_t>(0x8000000000000100ULL) };

    u8 loadedOk = 1;
    for (u32 s = 0; s < tbl->fileHdr->sectionCount; ++s) {
        u64 tactKey = tbl->sections[s].tactKeyId;
        if (tactKey != 0) {
            if (!gDb2HasTactKeyFn) {
                continue;
            }
            if (!gDb2HasTactKeyFn(&tactKey)) {
                AuroraClosure cb = { &gAuroraClosureVtable, reinterpret_cast<void*>(Db2KeyReadyCallback), 0,
                                     reinterpret_cast<AuroraDispatcherHost*>(db2) };
                gDb2RegisterKeyCbFn(&tactKey, tbl->meta->tableHash, &cb);
                continue;
            }
        }

        Db2SectionReader reader = { &gDb2SectionReaderVtable, 0, 0, 0, 0, -1 };
        if (!tbl->vtable->OpenSection(db2, &reader, fileHandle, s, strictCheck)) {
            if (reader.activeId != -1) {
                Db2CloseSectionReader(&reader, &reader.handleA, &reader.handleB, &reader.activeId);
            }
            loadedOk = 0;
            break;
        }

        if (!Db2LoadSectionData(db2, &reader, strictCheck, s, &vecA, &vecB, &vecIdx)) {
            if (strictCheck) {
                char nameBuf[272] = {};
                Db2FormatFileName(tbl->meta->fileDataId, nameBuf, 260);
                BnlAssertFail(-2062548858, 0, 0, "Table '%s' failed to load the table data");
            }
            tbl->vtable->Unload(db2, 1);
            if (reader.activeId != -1) {
                Db2CloseSectionReader(&reader, &reader.handleA, &reader.handleB, &reader.activeId);
            }
            loadedOk = 0;
            break;
        }

        if (reader.activeId != -1) {
            Db2CloseSectionReader(&reader, &reader.handleA, &reader.handleB, &reader.activeId);
        }
    }

    if (loadedOk) {
        loadedOk = Db2FinalizeLoad(db2, &vecB, &vecA, &vecIdx, strictCheck);
    }

    Db2IndexEntryVec* idxItems = static_cast<Db2IndexEntryVec*>(vecIdx.data);
    for (u64 i = 0; i < vecIdx.count; ++i) {
        if (idxItems[i].capFlags >= 0) {
            BnlFreeTyped(idxItems[i].data, ".?AUDBC2IndexEntry@@", 4294967290u);
            idxItems[i].data = nullptr;
        }
    }
    if (vecIdx.capFlags >= 0) {
        BnlFreeTyped(vecIdx.data, ".?AUDBC2IndexData@@", 4294967290u);
    }
    if (vecB.capFlags >= 0) {
        BnlFreeTyped(vecB.data, ".?AUDB2Duplicate@WowClientDB2_Base@@", 4294967290u);
    }
    if (vecA.capFlags >= 0) {
        BnlFreeTyped(vecA.data, ".H", 4294967290u);
    }
    return loadedOk;
}

// 0x141C0B3F0 (1237B) - Build-Packages/blz/3.11.6/include/blz/mem_unique_ptr.h / AuroraDispatcher.h
AuroraDispatcherHost* AuroraDispatcherRegisterHandlers(AuroraDispatcherHost* host, void* routerMap) {
    AuroraBaseCtor(host);
    u32 regionId = AuroraGetRegionId();
    u32 upHash = BnlFnv1aPath(kUniquePtrPath);
    void* mem = BnlAllocTag(112, 11, kUniquePtrPath, upHash, 487);
    host->clientService = mem ? AuroraClientServiceCtor(mem, host, regionId) : nullptr;

    auto initMap = [](AuroraMapSlot* slot) {
        slot->bucketCap = 8;
        slot->buckets = nullptr;
        slot->count = 0;
        slot->maxLoadFactor = 1.0f;
    };
    initMap(&host->mapA);
    initMap(&host->mapB);
    initMap(&host->mapC);

    RegisterAuroraRpcSlot(host, routerMap, 0x890AB85F80000001ULL, &gAuroraRpcVtableA);
    RegisterAuroraRpcSlot(host, routerMap, 0x890AB85F80000002ULL, &gAuroraRpcVtableB);

    AuroraClosure eventClosure = { &gAuroraEventVtable, reinterpret_cast<void*>(AuroraDispatchEventFn), 0, host };
    AuroraRouterBindMethod(routerMap, 0xFA0796FF00000003ULL, &eventClosure);
    DestroyAuroraClosure(&eventClosure);

    void* svcChannel = AuroraGetServiceChannel(host->clientService);
    AuroraClosure notifyClosure = { &gAuroraNotifyVtable, reinterpret_cast<void*>(AuroraDispatchNotifyFn), 0, host };
    AuroraRegisterChannelListener(svcChannel, &notifyClosure, 3);
    DestroyAuroraClosure(&notifyClosure);

    AuroraDispatcherPostInit(host);
    return host;
}

// 0x142566B50 (1062B) - Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/HTTPFetcherImpl.cpp
u8 BnlHttpFetcherProcessBody(BnlHttpFetchJob* job) {
    void* decoder = job->transferDecoder;
    u64 fetchId = job->fetchId;
    u8 discard = job->discardBody;

    if (decoder) {
        const BnlTransferDecoderVtable* dvt = *reinterpret_cast<const BnlTransferDecoderVtable* const*>(decoder);
        if (!dvt->IsFinished(decoder)) {
            u8 chunkBuf[1024] = {};
            while (job->conn->recvBufferOffset != 0) {
                BnlHttpRecvConn* conn = job->conn;
                u64 inCount = conn->recvBufferOffset;
                u64 outCount = sizeof(chunkBuf);
                if (!dvt->Decode(decoder, conn->recvBufferData, &inCount, chunkBuf, &outCount, 0)) {
                    TactLogEntry log = {};
                    InitBnlLog(&log,
                               "HTTP: error processing transfer encoding for request '%s', offset %d, size %s: protocol error",
                               "Downloader", 4);
                    BnlLogBegin(&log, kHttpFetcherPath, 1602);
                    BnlLogArgU64(BnlLogArgU64(BnlLogArgUrl(&log, job->requestPath), job->requestOffset),
                                 job->requestSize);
                    BnlLogEnd(&log);
                    BnlLogFlush(&log);
                    BnlHttpJobFail(job, 8);
                    return 0;
                }

                if (!discard && outCount != 0) {
                    const BnlHttpTargetSinkVtable* svt =
                        *reinterpret_cast<const BnlHttpTargetSinkVtable* const*>(job->targetSink);
                    if (!svt->OnData(job->targetSink, fetchId, chunkBuf, job->bytesWritten, outCount)) {
                        TactLogEntry log = {};
                        InitBnlLog(&log, "HTTP: fetch ID %d: data rejected by target", "Downloader", 1);
                        BnlLogBegin(&log, kHttpFetcherPath, 1613);
                        BnlLogArgU64(&log, job->fetchId);
                        BnlLogEnd(&log);
                        BnlLogFlush(&log);
                        BnlHttpJobFail(job, 2);
                        return 0;
                    }
                }

                job->bytesWritten += outCount;
                conn = job->conn;
                if (inCount > conn->recvBufferOffset) {
                    BnlAssertFail(-2062548858, 0, 0, "count <= m_recvBufferOffset");
                }
                if (conn->recvBufferOffset > conn->recvBufferSize) {
                    BnlAssertFail(-2062548858, 0, 0, "m_recvBufferOffset <= m_recvBuffer.size()");
                }
                if (inCount != 0) {
                    u64 rem = conn->recvBufferSize - inCount;
                    std::memmove(conn->recvBufferData, conn->recvBufferData + inCount, static_cast<std::size_t>(rem));
                    conn->recvBufferSize = rem;
                }
                conn->recvBufferOffset -= inCount;

                if (dvt->IsFinished(decoder)) {
                    break;
                }
            }
        }
        if (dvt->IsFinished(decoder)) {
            job->expectedContentLength = job->bytesWritten;
        }
    } else {
        BnlHttpRecvConn* conn = job->conn;
        u64 toWrite = job->expectedContentLength - job->bytesWritten;
        if (conn->recvBufferOffset < toWrite) {
            toWrite = conn->recvBufferOffset;
        }
        if (!discard) {
            const BnlHttpTargetSinkVtable* svt =
                *reinterpret_cast<const BnlHttpTargetSinkVtable* const*>(job->targetSink);
            if (!svt->OnData(job->targetSink, fetchId, conn->recvBufferData, job->bytesWritten, toWrite)) {
                TactLogEntry log = {};
                InitBnlLog(&log, "HTTP: fetch ID %d: data rejected by target", "Downloader", 1);
                BnlLogBegin(&log, kHttpFetcherPath, 1642);
                BnlLogArgU64(&log, job->fetchId);
                BnlLogEnd(&log);
                BnlLogFlush(&log);
                BnlHttpJobFail(job, 2);
                return 0;
            }
        }
        job->bytesWritten += toWrite;
        BnlHttpConnConsume(job->conn, toWrite);
    }
    return 1;
}

// 0x141316930 (990B) - WoW/Source/DB/DBCTypes.h
u32 Db2ResolveAnimStateFlags(Db2AnimHost* host, void* animRec, const Db2AnimStateInput* input,
                             i32* outAnimId, void* extraOut) {
    u32 boneGroupId = input->boneGroupId;
    u32 fallbackAnimId = input->fallbackAnimId;
    u16 groupId = Db2AnimGetGroupId(animRec);
    u8 foundFlag = 0;
    void* groupRec = Db2GetRecordById(gDb2AnimGroupTable, groupId, 0, &foundFlag);
    if (!groupRec) {
        return 2;
    }

    u32 combinedFlags = Db2AnimGroupGetFlags(groupRec) | Db2AnimGetFlags(animRec);
    u32 modeBit = Db2AnimGetMode(animRec) & 1u;
    u32 primaryState = 0;
    i32 primaryAnim = Db2AnimSelectVariation(host, Db2AnimGetBaseId(animRec), modeBit,
                                             input->variationSeed, &primaryState, extraOut, 5, 0);
    *outAnimId = primaryAnim;
    if ((combinedFlags & 0xC00D8u) == 0) {
        return 0;
    }

    i32 fallbackAnim = primaryAnim;
    if (fallbackAnimId < gMaxFallbackAnims) {
        u32 fbState = 0;
        fallbackAnim = Db2AnimSelectVariation(host, fallbackAnimId, Db2AnimGetMode(animRec) & 1u,
                                              input->variationSeed, &fbState, nullptr, 5, 0);
    }

    u32 maxGroups = gMaxAnimBoneGroups;
    u32 missingGroup = maxGroups;
    if (boneGroupId >= maxGroups) {
        Db2AnimSectionQuery query = {};
        query.cursor = -1;
        query.filterId = Db2AnimGetGroupId(animRec);
        query.inlineBufPtr = query.inlineStorage;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.dbTable = gDb2AnimSectionTable;
        query.filterIdCopy = query.filterId;

        Db2AnimIterResult iter = {};
        Db2AnimOpenSectionIter(&query, &iter);
        while (iter.cursor != -1) {
            const Db2AnimIterVtable* ivt = *reinterpret_cast<const Db2AnimIterVtable* const*>(iter.iterObj);
            void* entry = ivt->GetRecord(iter.iterObj, &iter.cursor);
            u8 slotId = Db2AnimEntryGetSlot(entry);
            if (slotId != 0) {
                void* slotRec = Db2GetRecordById(gDb2AnimSlotTable, slotId, 0, &foundFlag);
                if (slotRec) {
                    u8 boneId = Db2AnimSlotGetBone(static_cast<const u8*>(slotRec) + 4);
                    if (!Db2ModelHasBone(host->modelCtx, boneId)) {
                        missingGroup = slotId;
                        break;
                    }
                }
            }
            ivt->Advance(iter.iterObj, &iter.cursor);
        }
        if (iter.capFlags >= 0) {
            BnlFreeTyped(iter.heapBuf, kDbCTypesPath, 255);
        }
        if (query.capFlags >= 0) {
            BnlFreeTyped(query.inlineBufPtr, kDbCTypesPath, 255);
        }
        maxGroups = gMaxAnimBoneGroups;
        if (missingGroup < maxGroups && (combinedFlags & 0x80u) != 0) {
            return 2;
        }
    } else if (boneGroupId != 0) {
        void* slotRec = Db2GetRecordById(gDb2AnimSlotTable, boneGroupId, 0, &foundFlag);
        if (slotRec) {
            u8 boneId = Db2AnimSlotGetBone(static_cast<const u8*>(slotRec) + 4);
            if (!Db2ModelHasBone(host->modelCtx, boneId)) {
                missingGroup = boneGroupId;
            }
        }
        maxGroups = gMaxAnimBoneGroups;
        if (missingGroup < maxGroups && (combinedFlags & 0x80u) != 0) {
            return 2;
        }
    }

    if (primaryState != 0 && ((combinedFlags & 0x10u) != 0 || (fallbackAnim == 0 && (combinedFlags & 0x80000u) != 0))) {
        return 2;
    }
    bool altMatch = (missingGroup < maxGroups && (combinedFlags & 0x40u) != 0) ||
                    (primaryState != 0 && ((combinedFlags & 8u) != 0 || (fallbackAnim == 0 && (combinedFlags & 0x40000u) != 0)));
    return altMatch ? 1u : 0u;
}

// 0x142575130 (978B) - Build-Packages/bnl_net/2.2.0.6/source/net/StandardNetworkImpl.cpp
u8 BnlNetworkPollOnce(BnlNetworkImpl* net) {
    BnlMutexLock(net->mutex);

    if (net->shutdownFlag) {
        if (net->dispatchCount) {
            BnlAssertFail(-2062548858, 0, 0, "m_dispatcherQueue.empty()");
        }
        if (net->timersCount) {
            BnlAssertFail(-2062548858, 0, 0, "m_timerQueue.empty()");
        }
        if (net->pendingConnectCount) {
            BnlAssertFail(-2062548858, 0, 0, "m_pendingConnect.empty()");
        }
        if (net->pendingAcceptCount) {
            BnlAssertFail(-2062548858, 0, 0, "m_pendingAccept.empty()");
        }
        if (net->pendingRecvCount) {
            BnlAssertFail(-2062548858, 0, 0, "m_pendingRecv.empty()");
        }
        if (net->pendingSendCount) {
            BnlAssertFail(-2062548858, 0, 0, "m_pendingSend.empty()");
        }
        if (!net->shutdownSignaled) {
            net->shutdownSignaled = 1;
            BnlCondSignal(net->condVar);
        }
        BnlMutexUnlock(net->mutex);
        return 0;
    }

    if (net->dispatchCount != 0) {
        u64 backIdx = (net->dispatchCount - 1) + net->dispatchHeadIdx;
        u64 bucketIdx = (net->dispatchBucketCap - 1) & (backIdx >> 3);
        u64 slotIdx = backIdx & 7;
        void** bucket = net->dispatchBuckets[bucketIdx];
        BnlActionObj* action = static_cast<BnlActionObj*>(bucket[slotIdx]);
        bucket[slotIdx] = nullptr;
        BnlDispatchPopBack(&net->dispatchBuckets);
        if (net->dispatchCount == 0) {
            BnlCondSignal(net->condVar);
        }
        BnlMutexUnlock(net->mutex);
        if (action) {
            action->vtable->Execute(action);
            if (_InterlockedExchangeAdd(&action->refCount, -1) == 1) {
                action->vtable->Destroy(action, 1);
            }
        }
        return 1;
    }

    if (net->timersCount != 0) {
        std::int64_t nowMs = BnlPerfToMillis(BnlQueryPerfCounter());
        if (net->timersData->fireTime <= nowMs) {
            BnlActionObj* action = static_cast<BnlActionObj*>(net->timersData->action);
            net->timersData->action = nullptr;
            BnlTimerPopFront(&net->timersData, net->timersData);
            BnlMutexUnlock(net->mutex);
            if (action) {
                action->vtable->Execute(action);
                if (_InterlockedExchangeAdd(&action->refCount, -1) == 1) {
                    action->vtable->Destroy(action, 1);
                }
            }
            return 1;
        }
    }

    if (!net->pendingConnectCount && !net->pendingAcceptCount &&
        !net->pendingRecvCount && !net->pendingSendCount) {
        BnlMutexUnlock(net->mutex);
        return 0;
    }

    BnlPollEvent* events = nullptr;
    u64 eventCount = 0;
    BnlMutexUnlock(net->mutex);

    if (!net->shutdownFlag) {
        u64 timeout = 0;
        const BnlPollSinkVtable* pvt = *reinterpret_cast<const BnlPollSinkVtable* const*>(net->wakeupSink);
        u32 pollErr = pvt->Poll(net->wakeupSink, &events, &eventCount, &timeout);
        BnlMutexLock(net->mutex);
        if (pollErr) {
            TactLogEntry log = {};
            InitBnlLog(&log, "poll error: %s", "Network", 4);
            BnlLogBegin(&log, kStdNetPath, 266);
            BnlLogArgStr(&log, BnlNetErrorStr(pollErr));
            BnlLogEnd(&log);
            BnlLogFlush(&log);
            ++net->pollErrorCount;
            BnlMutexUnlock(net->mutex);
            return 0;
        }
    } else {
        BnlMutexLock(net->mutex);
    }

    net->pollErrorCount = 0;
    for (u64 i = 0; i < eventCount; ++i) {
        if (BnlNetworkProcessSocketEvent(net, events[i].socketHandle, events[i].eventMask)) {
            BnlMutexUnlock(net->mutex);
            return 1;
        }
    }
    BnlMutexUnlock(net->mutex);
    return 0;
}

// 0x1422948F0 (812B) - Build-Packages/bnl_shmem/2.0.9/source/Shmem.cpp
u32 BnlShmemValidateHeader(BnlShmemChannel* chan) {
    u64 mappedSize = chan->mapping->mappedSize;
    u8* base = chan->mapping->baseAddress;
    if (mappedSize < sizeof(BnlShmemHeader)) {
        TactLogEntry log = {};
        InitBnlLog(&log, "truncated shared memory file '%s'", "Shmem", 4);
        BnlLogBegin(&log, kShmemPath, 758);
        BnlLogArgStr(&log, chan->filePath);
        BnlLogEnd(&log);
        BnlLogFlush(&log);
        return 9;
    }

    if (mappedSize > 0x20000000ULL) {
        TactLogEntry log = {};
        InitBnlLog(&log, "shared memory file '%s' too large (%d bytes)", "Shmem", 3);
        BnlLogBegin(&log, kShmemPath, 764);
        BnlLogArgU64(BnlLogArgStr(&log, chan->filePath), mappedSize);
        BnlLogEnd(&log);
        BnlLogFlush(&log);
        mappedSize = 0x20000000ULL;
    }

    const BnlShmemHeader* hdr = reinterpret_cast<const BnlShmemHeader*>(base);
    while (true) {
        u64 gen = hdr->generation;
        if (hdr->version != 1) {
            TactLogEntry log = {};
            InitBnlLog(&log, "unsupprted format version for shmem file '%s'", "Shmem", 4);
            BnlLogBegin(&log, kShmemPath, 777);
            BnlLogArgStr(&log, chan->filePath);
            BnlLogEnd(&log);
            BnlLogFlush(&log);
            BnlShmemResetChannel(chan);
            return 10;
        }
        u64 totalSz = hdr->totalSize;
        if (totalSz > mappedSize) {
            TactLogEntry log = {};
            InitBnlLog(&log, "truncated shared memory file '%s'", "Shmem", 4);
            BnlLogBegin(&log, kShmemPath, 783);
            BnlLogArgStr(&log, chan->filePath);
            BnlLogEnd(&log);
            BnlLogFlush(&log);
            return 9;
        }
        u32 commonSz = hdr->commonBlockSize;
        if (commonSz > 0x100000u) {
            TactLogEntry log = {};
            InitBnlLog(&log, "invalid common block size %d in shmem file '%s'", "Shmem", 4);
            BnlLogBegin(&log, kShmemPath, 788);
            BnlLogArgStr(BnlLogArgU32(&log, commonSz), chan->filePath);
            BnlLogEnd(&log);
            BnlLogFlush(&log);
            return 9;
        }
        u64 procOff = hdr->processDataOffset;
        if (procOff < static_cast<u64>(commonSz) + 24ULL || procOff + 8ULL > totalSz) {
            TactLogEntry log = {};
            InitBnlLog(&log, "invalid process data offset %d in shmem file '%s'", "Shmem", 4);
            BnlLogBegin(&log, kShmemPath, 796);
            BnlLogArgStr(BnlLogArgU32(&log, static_cast<u32>(procOff)), chan->filePath);
            BnlLogEnd(&log);
            BnlLogFlush(&log);
            return 9;
        }

        chan->boundSize = totalSz;
        chan->commonBlockPtr = base + 24;
        chan->commonBlockLen = commonSz;
        chan->readOffset = procOff;
        if (gen == hdr->generation) {
            chan->expectedGen = gen;
            return 0;
        }
    }
}

// 0x142293CF0 (797B) - Build-Packages/bnl_shmem/2.0.9/source/Shmem.cpp
u32 BnlShmemReadProcessBlock(BnlShmemChannel* chan, i32 procSlot, u8** outBuf, u64* outSize) {
    if (!chan->mapping) {
        TactLogEntry log = {};
        InitBnlLog(&log, "shmem file not bound", "Shmem", 4);
        BnlLogBegin(&log, kShmemPath, 222);
        BnlLogEnd(&log);
        BnlLogFlush(&log);
        return 3;
    }

    u8* base = chan->mapping->baseAddress;
    u32 shmemHash = BnlFnv1aPath(kShmemPath);

    while (true) {
        u32 valErr = BnlShmemValidateHeader(chan);
        if (valErr) {
            CleanupShmemHandles(chan);
            return valErr;
        }

        u64 slotOffset = chan->readOffset;
        u64 blockSize = 0;
        u32 locErr = BnlShmemLocateSlot(chan, &slotOffset, procSlot, &blockSize);
        if (locErr == 12) {
            continue;
        }
        if (locErr == 7) {
            return 7;
        }
        if (locErr != 0) {
            CleanupShmemHandles(chan);
            return locErr;
        }

        u64 allocLen = blockSize ? blockSize : 1;
        u8* newBuf = static_cast<u8*>(BnlAllocTag(allocLen, 11, kShmemPath, shmemHash, 253));
        u8* prevBuf = *outBuf;
        *outBuf = newBuf;
        if (prevBuf) {
            BnlFreeMem(prevBuf);
        }
        std::memcpy(*outBuf, base + slotOffset + 8, static_cast<std::size_t>(blockSize));

        const BnlShmemHeader* liveHdr = reinterpret_cast<const BnlShmemHeader*>(chan->mapping->baseAddress);
        if (chan->expectedGen == liveHdr->generation) {
            *outSize = blockSize;
            return 0;
        }
    }
}

// 0x1425577F0 (771B) - Build-Packages/bnl_downloader/2.2.0.6/source/downloader/StandardDownloadServerSet.cpp
void BnlDlServerSetLogPerformance(BnlDlServerPerfEntry* entry) {
    char ipBuf[64] = {};
    const char* ipStr = BnlIpFormatAddr(entry->ipAddrStorage, ipBuf, sizeof(ipBuf));
    const BnlDlServerDescView* desc = static_cast<const BnlDlServerDescView*>(entry->serverDesc);

    BnlPerfLogBuf log = {};
    log.parent = nullptr;
    log.fmt = "|summary=performance%s%s%s%s";
    log.writePtr = log.inlineBuf;
    log.cap = sizeof(log.inlineBuf);
    log.len = 0;
    log.level = 2;
    BnlPerfLogBegin(&log, "bnl_downloader", kServerSetPath, 186);

    auto appendField = [&](BnlPerfFieldBuf* field) {
        field->parent = &log;
        field->fmt = "|%s=%s";
        field->len = 0;
        BnlPerfLogAdvance(&log);
        field->writePtr = log.writePtr + log.len;
        field->cap = log.cap - log.len;
    };

    BnlPerfFieldBuf fHost = {};
    appendField(&fHost);
    BnlPerfFieldStr(BnlPerfFieldStr(&fHost, "hostname"), desc->hostName);
    BnlLogFlush(&fHost);

    BnlPerfFieldBuf fIp = {};
    appendField(&fIp);
    BnlPerfFieldStr(BnlPerfFieldStr(&fIp, "hostip"), ipStr);
    BnlLogFlush(&fIp);

    BnlPerfFieldBuf fThru = {};
    appendField(&fThru);
    BnlPerfFieldThroughput(BnlPerfFieldStr(&fThru, "avgthroughput"));
    BnlLogFlush(&fThru);

    BnlPerfFieldBuf fBytes = {};
    appendField(&fBytes);
    BnlPerfFieldU64(BnlPerfFieldStr(&fBytes, "totalbytes"), entry->totalBytes);
    BnlLogFlush(&fBytes);

    BnlPerfLogCommit(&log);
    BnlLogFlush(&log);
    BnlPerfMetricReset(entry->throughputMetricB);
    BnlPerfMetricReset(entry->throughputMetricA);
}

// 0x14257E160 (757B) - Build-Packages/bnl_net/2.2.0.6/source/net/TLSNetworkImpl.cpp
void BnlTlsNetworkRegisterServerKey(BnlTlsNetworkImpl* net, const char* hostName,
                                    const void* certBuf, u64 certLen, const void* keyBuf, u64 keyLen) {
    static constexpr const char kNodeTag[] = ".?AU?$list_node@UServerKeyInfo@TLSNetworkImpl@bnl@@@blz@@";

    BnlMutexLock(net->mutex);
    BnlTlsServerKeyNode* sentinel = reinterpret_cast<BnlTlsServerKeyNode*>(&net->serverKeys);
    BnlTlsServerKeyNode* node = net->serverKeys.next;
    u64 hostLen = std::strlen(hostName);

    while (node != sentinel) {
        BnlTlsServerKeyNode* next = node->next;
        u64 cmpLen = (hostLen < node->hostName.length) ? hostLen : node->hostName.length;
        if ((cmpLen == 0 || std::memcmp(node->hostName.data, hostName, static_cast<std::size_t>(cmpLen)) == 0) &&
            node->hostName.length == hostLen) {
            node->prev->next = next;
            next->prev = node->prev;
            if (node->keyData) {
                BnlFreeMem(node->keyData);
            }
            if (node->certData) {
                BnlFreeMem(node->certData);
            }
            if (node->hostName.capFlags >= 0) {
                BnlFreeTyped(node->hostName.data, ".D", 4294967290u);
            }
            BnlFreeTyped(node, kNodeTag, 4294967290u);
            --net->serverKeys.count;
        }
        node = next;
    }

    BnlTlsServerKeyNode* added = static_cast<BnlTlsServerKeyNode*>(
        BnlAllocTyped(sizeof(BnlTlsServerKeyNode), 11, kNodeTag, BnlFnv1aPath(kNodeTag), -6, 0));
    if (added) {
        std::memset(added, 0, sizeof(BnlTlsServerKeyNode));
        added->hostName.data = added->hostName.inlineBuf;
        added->hostName.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        added->hostName.inlineBuf[0] = '\0';
    }

    added->prev = net->serverKeys.prev;
    added->next = sentinel;
    net->serverKeys.prev = added;
    added->prev->next = added;
    ++net->serverKeys.count;

    BnlBlzStringAssignCStr(&added->hostName, hostName);

    u32 pathHash = BnlFnv1aPath(kTlsNetPath);
    u8* certCopy = static_cast<u8*>(BnlAllocTag(certLen + 1, 9, kTlsNetPath, pathHash, 77));
    if (added->certData) {
        BnlFreeMem(added->certData);
    }
    added->certData = certCopy;
    std::memcpy(certCopy, certBuf, static_cast<std::size_t>(certLen));
    certCopy[certLen] = 0;
    added->certLen = certLen;

    u8* keyCopy = static_cast<u8*>(BnlAllocTag(keyLen + 1, 9, kTlsNetPath, pathHash, 81));
    if (added->keyData) {
        BnlFreeMem(added->keyData);
    }
    added->keyData = keyCopy;
    std::memcpy(keyCopy, keyBuf, static_cast<std::size_t>(keyLen));
    keyCopy[keyLen] = 0;
    added->keyLen = keyLen;

    BnlMutexUnlock(net->mutex);
}

} // namespace wow
