#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr char kIdxReconPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerIndexReconstructor.cpp";
constexpr char kMultiProcPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
constexpr char kMetadataPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\Metadata.cpp";
constexpr char kCreateStoragePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\CreateStorageComponent.cpp";
constexpr char kClientHandlerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr u64 kSsoFlag = 0x8000000000000000ULL;

__forceinline u32 Fnv1aPath(const char* s) {
    u32 h = kFnvBasis;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime;
    }
}

struct TactLogBuf {
    u64 state;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* category;
};
static_assert(sizeof(TactLogBuf) == 56, "TactLogBuf size mismatch");

struct TactRefNodeVtbl {
    void (*destroy)(void* self, i32 flag);
    void (*addRef)(void* self);
    void (*release)(void* self);
};

struct TactRefNode {
    const TactRefNodeVtbl* vtbl;
    volatile long refCount;
};

struct ReconEntry24 {
    u64 offset;
    u32 encodedSize;
    u8 key[9];
    u8 extra[3];
};
static_assert(sizeof(ReconEntry24) == 24, "ReconEntry24 size mismatch");

struct ReconChunkTbl {
    u32 count;
    u32 pad04;
    ReconEntry24* buckets[2048];
};

struct ReconState {
    u64 archiveHandle;
    ReconChunkTbl* table;
    ReconEntry24** flatIndex;
};

struct ShardLock {
    u8 lock[8];
    u64 ownerThread;
};
static_assert(sizeof(ShardLock) == 16, "ShardLock size mismatch");

struct MultiProcIndexState {
    u8 pad00[8];
    u64 shards[16];
    u8 pad88[8];
    u64 writerOwner;
    i32 writerDepth;
    u32 pad9C;
    ShardLock shardLocks[16];
    u8 pad1A0[56];
    u8 writerCv[72];
    u32 shardCapacity;
    u8 readOnly;
};
static_assert(offsetof(MultiProcIndexState, shards) == 8, "MultiProcIndexState::shards");
static_assert(offsetof(MultiProcIndexState, writerOwner) == 144, "MultiProcIndexState::writerOwner");
static_assert(offsetof(MultiProcIndexState, writerDepth) == 152, "MultiProcIndexState::writerDepth");
static_assert(offsetof(MultiProcIndexState, shardLocks) == 160, "MultiProcIndexState::shardLocks");
static_assert(offsetof(MultiProcIndexState, writerCv) == 472, "MultiProcIndexState::writerCv");
static_assert(offsetof(MultiProcIndexState, shardCapacity) == 544, "MultiProcIndexState::shardCapacity");
static_assert(offsetof(MultiProcIndexState, readOnly) == 548, "MultiProcIndexState::readOnly");

struct MetadataEntry32 {
    const char* key;
    u64 valueCount;
    char** values;
    char* backingCopy;
};
static_assert(sizeof(MetadataEntry32) == 32, "MetadataEntry32 size mismatch");

struct MetadataList {
    MetadataEntry32* entries;
    u64 count;
};

struct BlzSmallStr {
    char* data;
    u64 size;
    std::int64_t capAndFlag;
    char ssoBuf[16];
};
static_assert(sizeof(BlzSmallStr) == 40, "BlzSmallStr size mismatch");

struct StorageCreateParams {
    const char* basePath;
    u64 hasDir;
    u8 pad10[24];
    u32 opt28;
    u32 opt2C;
    u8 skipPatch;
    u8 hasLimits;
    u8 pad32[6];
    u64 minLimit;
    u64 midLimit;
    u64 maxLimit;
    BlzSmallStr strA;
    BlzSmallStr strB;
};
static_assert(offsetof(StorageCreateParams, opt28) == 40, "StorageCreateParams::opt28");
static_assert(offsetof(StorageCreateParams, skipPatch) == 48, "StorageCreateParams::skipPatch");
static_assert(offsetof(StorageCreateParams, hasLimits) == 49, "StorageCreateParams::hasLimits");
static_assert(offsetof(StorageCreateParams, minLimit) == 56, "StorageCreateParams::minLimit");
static_assert(offsetof(StorageCreateParams, strA) == 80, "StorageCreateParams::strA");
static_assert(offsetof(StorageCreateParams, strB) == 120, "StorageCreateParams::strB");

struct DataStorageInit {
    const char* path;
    u8 flag08;
    u8 pad09[3];
    u32 opt28;
    u32 opt2C;
    u8 flag14;
    u8 hasLimits;
    u8 pad16[2];
    u64 minLimit;
    u64 midLimit;
    u64 maxLimit;
    BlzSmallStr strA;
    BlzSmallStr strB;
};
static_assert(offsetof(DataStorageInit, minLimit) == 24, "DataStorageInit::minLimit");
static_assert(offsetof(DataStorageInit, strA) == 48, "DataStorageInit::strA");
static_assert(offsetof(DataStorageInit, strB) == 88, "DataStorageInit::strB");

struct StorageCompOut {
    TactRefNode* dataStorage;
    TactRefNode* patchStorage;
    TactRefNode* configStorage;
    u8 ownsData;
};
static_assert(offsetof(StorageCompOut, ownsData) == 24, "StorageCompOut::ownsData");

struct ClientHandlerCfg {
    u64 installInfo;
    u8 pad08[8];
    void* busyCb;
    const char* rootPath;
    u8 pad20[274];
    u16 busyTimeoutSec;
};
static_assert(offsetof(ClientHandlerCfg, busyCb) == 16, "ClientHandlerCfg::busyCb");
static_assert(offsetof(ClientHandlerCfg, rootPath) == 24, "ClientHandlerCfg::rootPath");
static_assert(offsetof(ClientHandlerCfg, busyTimeoutSec) == 306, "ClientHandlerCfg::busyTimeoutSec");

void AssignRef(TactRefNode** slot, TactRefNode* next) {
    TactRefNode* cur = *slot;
    if (cur != next) {
        if (cur) {
            cur->vtbl->release(cur);
        }
        *slot = next;
        if (next) {
            next->vtbl->addRef(next);
        }
    }
}

void LogMsgSimple(const char* fmt, const char* file, i32 line, i32 level, const char* cat) {
    extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
    extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
    extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
    char msg[512]{};
    TactLogBuf log{0, fmt, msg, 512, 0, level, 0, cat};
    w57b_LogBegin(&log, file, line);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

bool IsWs(char c) {
    return c == ' ' || (static_cast<u8>(c - 9) <= 4u);
}

} // namespace

extern "C" {
void* w57c_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line);    // 0x14020ACE0
void w57c_SMemFree(void* ptr, const char* file, i32 line);                        // 0x14020BD90
void w57c_FreePlain(void* ptr);                                                   // 0x14020B000
void w57c_FreeSized(void* ptr, u64 size);                                         // 0x14020AE60
void w57c_DeleteVec(void* ptr);                                                   // 0x1404FEF10
void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line);                  // 0x1403E0430
void w57c_LogStr(void* buf, const char* str);                                     // 0x1403DE9A0
void w57b_LogEnd(TactLogBuf* buf);                                                // 0x1403E0700
void w57b_LogFlush(void* buf);                                                    // 0x1403DEBD0
void* w57c_LogTactErr(void* buf, u32 err);                                        // 0x1421CDE50

u64 w57c_ArchiveGetSize(u64 handle, u8 refresh);                                  // 0x142151460
void w57c_ArchiveRead(u64 handle, u8* dst, u64 off, u32 len, u32* outRead);       // 0x142151570
u32 w57c_HashJenkins(const u8* buf, u64 len);                                     // 0x1405C1D30
extern const u32 g_w57c_reconMagic[];                                             // 0x142BDE6A0

u64 w57c_IdxGetTotalSpace(u64 shard0, void* cb);                                  // 0x142156E30
void w57c_IdxMeasureCb();                                                         // 0x14215F8F0
u32 w57c_IdxBucketOf(const u8* key9, u8 flag);                                    // 0x142163850
u32 w57c_AcquireWriterLock(MultiProcIndexState* st);                              // 0x142157C00
void w57c_InitShardScanOut(void* out);                                            // 0x142166AF0
void w57c_DestroyShardScanOut(void* out);                                         // 0x142166620
void w57c_LockMutex(void* mtx);                                                   // 0x1404E1910
void w57c_UnlockMutex(void* mtx);                                                 // 0x1404E1940
u64 w57c_GetThreadId();                                                           // 0x1404E1AC0
u32 w57c_EnsureShardOpen(MultiProcIndexState* st, u32 idx);                       // 0x14215A640
void w57c_ShardScan(u64 shard, void* fn, void* out, void* key);                   // 0x1421571D0
void w57c_ShardScanFn();                                                          // 0x14215F5A0
void w57c_ReleaseWriterCond(void* cv);                                            // 0x142293EB0
u64 w57c_GetFreeSpaceTable(MultiProcIndexState* st);                              // 0x14215A940
u32 w57c_ReserveFreeSpace(u64 tbl, void* req);                                    // 0x142165260
u32 w57c_WriteShardRefresh(MultiProcIndexState* st, u32 idx, const u8* key, i32 flag, void* span, void* scanOut); // 0x14215C140

void w57c_MetadataMoveAssign(MetadataEntry32* dst, MetadataEntry32* src);         // 0x14212FF80

void w57c_NormalizePath(char* path);                                              // 0x1403DD760
void w57c_SmallStrCopyAssign(BlzSmallStr* dst, const BlzSmallStr* src);           // 0x140383140
TactRefNode** w57c_CreateDataStorage(TactRefNode** out, DataStorageInit* init, i32* outErr); // 0x142148B70
TactRefNode** w57c_CreateConfigStorage(TactRefNode** out, void* init, i32* outErr);          // 0x142184480
void w57c_CreatePatchStorageDefault(TactRefNode** out, StorageCompOut* comp);     // 0x142136900
TactRefNode** w57c_CreatePatchStorageHandler(TactRefNode** out, void* init, u64 z); // 0x14214C220
const char* w57c_TactErrStr(i32 err);                                             // 0x1421CD860
extern const char g_w57c_freeTag[];                                               // 0x142BE55A0

void w57c_RegisterGlobalA();                                                      // 0x1421B8860
void w57c_RegisterGlobalB();                                                      // 0x142146580
void* w57c_GetGlobalState();                                                      // 0x142170100
void* w57c_GetRepairMgr(void* globalState);                                       // 0x142132C00
const char* w57c_RepairReasonStr(u32 code);                                       // 0x14216FF00
std::int64_t w57c_PerfCounter();                                                  // 0x1404E5380
std::int64_t w57c_PerfToNanos(std::int64_t counter);                              // 0x1404E52F0
TactRefNode* w57c_ClientHandlerCtor(void* mem);                                   // 0x142131880
i32 w57c_ClientHandlerInit(TactRefNode* obj, const ClientHandlerCfg* cfg, u64 arg); // 0x1421333B0
void w57c_SleepNanos(std::int64_t ns);                                            // 0x1404E1DC0
extern volatile char g_w57c_tactInited;                                           // 0x1432A3650
}

// 0x142155FF0 (1513B)
u8 TactReconstructContainerIndex(void* rawState, u8 (*progressCb)(u64, u32, u32), u64 cbCtx) {
    auto* st = static_cast<ReconState*>(rawState);
    if (st->flatIndex) {
        return 1;
    }

    const u64 archiveSize = w57c_ArchiveGetSize(st->archiveHandle, 1);
    if (archiveSize) {
        constexpr u64 kChunkBytes = 0x100000ULL;
        constexpr u64 kOverlap = 29ULL;
        auto* buf = static_cast<u8*>(
            w57c_SMemAlloc(kChunkBytes + kOverlap, 11, kIdxReconPath, Fnv1aPath(kIdxReconPath), 277));
        std::memset(buf, 0, kChunkBytes + kOverlap);

        u32 lastPct = 0;
        u64 pctAccum = 0;
        u64 offset = 0;
        do {
            const u32 pct = static_cast<u32>(pctAccum / archiveSize);
            if (pct != lastPct) {
                lastPct = pct;
                if (progressCb && !progressCb(cbCtx, pct, st->table->count)) {
                    return 0;
                }
            }
            std::memcpy(buf, buf + kChunkBytes, kOverlap);
            u32 bytesRead = 0;
            w57c_ArchiveRead(st->archiveHandle, buf + kOverlap, offset, static_cast<u32>(kChunkBytes), &bytesRead);
            std::memset(buf + bytesRead + kOverlap, 0, static_cast<u32>(kChunkBytes) - bytesRead);
            const u32 total = bytesRead + static_cast<u32>(kOverlap);
            if (total >= 30u) {
                u64 acc[4]{};
                u64 scanOff = offset - kOverlap;
                u8* end = buf + total;
                u8* p = buf;
                for (; p < buf + 30; ++p) {
                    const u64 lane = scanOff++ & 3u;
                    acc[lane] ^= *p;
                }
                u8* cur = p - 15;
                for (;;) {
                    const u64 packed = acc[0] | ((acc[1] | ((acc[2] | (acc[3] << 8)) << 8)) << 8);
                    const u64 expected = static_cast<u32>(scanOff) ^ static_cast<u64>(g_w57c_reconMagic[scanOff & 0xFu]);
                    if (packed == expected) {
                        u64 crc = w57c_HashJenkins(cur - 15, 22);
                        bool match = true;
                        for (i32 k = 0; k < 4; ++k) {
                            if (cur[k + 7] != static_cast<u8>(crc)) {
                                match = false;
                                break;
                            }
                            crc >>= 8;
                        }
                        if (match) {
                            ReconEntry24 entry{};
                            entry.offset = scanOff - 30;
                            entry.encodedSize = cur[1] | ((cur[2] | ((cur[3] | (static_cast<u32>(cur[4]) << 8)) << 8)) << 8);
                            for (i32 b = 0; b < 8; ++b) {
                                entry.key[b] = cur[-b];
                            }
                            entry.key[8] = cur[-8];
                            entry.extra[0] = cur[5];
                            entry.extra[1] = cur[6];

                            ReconChunkTbl* tbl = st->table;
                            u32 idx = tbl->count;
                            u32 bucket = 0;
                            u32 cap = 0;
                            for (u32 shift = 12; bucket < 2048u; ++bucket, ++shift) {
                                const u32 s = (shift > 16u) ? 16u : shift;
                                cap = 1u << s;
                                if (cap > idx) {
                                    break;
                                }
                                idx -= cap;
                            }
                            if (bucket != 2048u) {
                                if (!tbl->buckets[bucket]) {
                                    auto* mem = static_cast<ReconEntry24*>(
                                        w57c_SMemAlloc(static_cast<u64>(cap) * sizeof(ReconEntry24), 11, kIdxReconPath, Fnv1aPath(kIdxReconPath), 183));
                                    ReconEntry24* old = tbl->buckets[bucket];
                                    tbl->buckets[bucket] = mem;
                                    if (old) {
                                        w57c_FreeSized(old, sizeof(ReconEntry24));
                                    }
                                }
                                tbl->buckets[bucket][idx] = entry;
                                ++tbl->count;
                            }
                        }
                    }
                    u8* nxt = cur + 15;
                    if (nxt == end) {
                        break;
                    }
                    acc[(scanOff - 2) & 3u] ^= cur[-15];
                    acc[scanOff & 3u] ^= *nxt;
                    ++scanOff;
                    ++cur;
                }
            }
            offset += kChunkBytes;
            pctAccum += 104857600ULL;
        } while (offset < archiveSize);

        if (progressCb && !progressCb(cbCtx, 100, st->table->count)) {
            return 0;
        }
        w57c_FreePlain(buf);
    }

    ReconChunkTbl* tbl = st->table;
    auto** flat = static_cast<ReconEntry24**>(
        w57c_SMemAlloc(static_cast<u64>(tbl->count) * sizeof(ReconEntry24*), 11, kIdxReconPath, Fnv1aPath(kIdxReconPath), 195));
    u32 rem = tbl->count;
    u32 fullBuckets = 0;
    for (u32 shift = 12; shift < 2061u; ++fullBuckets, ++shift) {
        const u32 s = (shift > 16u) ? 16u : shift;
        const u32 cap = 1u << s;
        if (cap > rem) {
            break;
        }
        rem -= cap;
    }
    ReconEntry24** dst = flat;
    for (u32 b = 0; b < fullBuckets; ++b) {
        const u32 s = (12u + b > 16u) ? 16u : (12u + b);
        const u32 cap = 1u << s;
        ReconEntry24* ptr = tbl->buckets[b];
        for (u32 k = 0; k < cap; ++k) {
            *dst++ = ptr++;
        }
    }
    if (rem) {
        ReconEntry24* ptr = tbl->buckets[fullBuckets];
        for (u32 k = 0; k < rem; ++k) {
            *dst++ = ptr++;
        }
    }
    ReconEntry24** oldFlat = st->flatIndex;
    st->flatIndex = flat;
    if (oldFlat) {
        w57c_FreePlain(oldFlat);
    }
    return 1;
}

// 0x1421582B0 (1184B)
u32 TactMultiProcIndexAllocSegments(void* rawState, u8* keys16x9, const u8* baseKey9, u32 segIdx, i32 unusedArg, u8 segCount) {
    auto* st = static_cast<MultiProcIndexState*>(rawState);
    if (st->readOnly) {
        return 2;
    }
    const u64 total = w57c_IdxGetTotalSpace(st->shards[0], reinterpret_cast<void*>(&w57c_IdxMeasureCb));
    const u64 perShard = total / st->shardCapacity;
    if (static_cast<u32>(perShard) > 0x3FFu) {
        return 8;
    }
    for (u32 i = 0; i < 16u; ++i) {
        u8* dst = keys16x9 + i * 9u;
        std::memcpy(dst, baseKey9, 9);
        if (static_cast<u32>(perShard) > 0x100u) {
            dst[2] = static_cast<u8>(segIdx >> 8);
        }
        dst[1] = static_cast<u8>(segIdx);
        dst[0] = 0;
        do {
            if (w57c_IdxBucketOf(dst, 1) == i) {
                break;
            }
            ++dst[0];
        } while (dst[0] != 0xFFu);
    }

    const u32 lockErr = w57c_AcquireWriterLock(st);
    if (lockErr) {
        return lockErr;
    }

    u8 scanOuts[16][160]{};
    for (u32 i = 0; i < 16u; ++i) {
        w57c_InitShardScanOut(scanOuts[i]);
    }

    const u64 baseOff = static_cast<u64>(segIdx) * st->shardCapacity;
    u32 retErr = 0;
    for (u32 i = 0; i < 16u; ++i) {
        ShardLock* sl = &st->shardLocks[i];
        w57c_LockMutex(sl);
        sl->ownerThread = w57c_GetThreadId();
        const u32 openErr = w57c_EnsureShardOpen(st, i);
        if (openErr) {
            if (--st->writerDepth == 0) {
                st->writerOwner = 0;
            }
            w57c_ReleaseWriterCond(st->writerCv);
            sl->ownerThread = 0;
            w57c_UnlockMutex(sl);
            retErr = openErr;
            goto cleanup;
        }
        u8 keyCopy[12]{};
        std::memcpy(keyCopy, keys16x9 + i * 9u, 9);
        const u32 bucket = w57c_IdxBucketOf(keys16x9 + i * 9u, 1);
        w57c_ShardScan(st->shards[bucket], reinterpret_cast<void*>(&w57c_ShardScanFn), scanOuts[i], keyCopy);
        if (scanOuts[i][0]) {
            if (--st->writerDepth == 0) {
                st->writerOwner = 0;
            }
            w57c_ReleaseWriterCond(st->writerCv);
            sl->ownerThread = 0;
            w57c_UnlockMutex(sl);
            retErr = 3;
            goto cleanup;
        }
        sl->ownerThread = 0;
        w57c_UnlockMutex(sl);
    }

    {
        const u64 freeTbl = w57c_GetFreeSpaceTable(st);
        if (!freeTbl) {
            LogMsgSimple("_GetFreeSpaceTable() failed (AllocateSegmentHeaders)", kMultiProcPath, 1678, 4, "MultiProcessIndex");
            if (--st->writerDepth == 0) {
                st->writerOwner = 0;
            }
            w57c_ReleaseWriterCond(st->writerCv);
            retErr = 1;
            goto cleanup;
        }
        struct SpanReq {
            u64 offset;
            u32 len;
        } req{baseOff, static_cast<u32>(segCount) * 16u};
        if (w57c_ReserveFreeSpace(freeTbl, &req)) {
            if (--st->writerDepth == 0) {
                st->writerOwner = 0;
            }
            w57c_ReleaseWriterCond(st->writerCv);
            retErr = 6;
            goto cleanup;
        }
        for (u32 i = 0; i < 16u; ++i) {
            ShardLock* sl = &st->shardLocks[i];
            w57c_LockMutex(sl);
            sl->ownerThread = w57c_GetThreadId();
            SpanReq wreq{baseOff + i * segCount, segCount};
            const u32 wErr = w57c_WriteShardRefresh(st, i, keys16x9 + i * 9u, 1, &wreq, scanOuts[i]);
            if (wErr) {
                if (--st->writerDepth == 0) {
                    st->writerOwner = 0;
                }
                w57c_ReleaseWriterCond(st->writerCv);
                sl->ownerThread = 0;
                w57c_UnlockMutex(sl);
                retErr = wErr;
                goto cleanup;
            }
            sl->ownerThread = 0;
            w57c_UnlockMutex(sl);
        }
        if (--st->writerDepth == 0) {
            st->writerOwner = 0;
        }
        w57c_ReleaseWriterCond(st->writerCv);
    }

cleanup:
    for (i32 i = 15; i >= 0; --i) {
        w57c_DestroyShardScanOut(scanOuts[i]);
    }
    (void)unusedArg;
    return retErr;
}

// 0x142130960 (1276B)
u8 DistPsvMetadataParseLine(void* rawList, const char* line) {
    auto* list = static_cast<MetadataList*>(rawList);
    const u64 len = std::strlen(line);
    auto* copy = static_cast<char*>(
        w57c_SMemAlloc(len + 1, 11, kMetadataPath, Fnv1aPath(kMetadataPath), 15));
    std::memcpy(copy, line, len + 1);

    char* cur = copy;
    if (cur[0] == '#' && cur[1] == '#') {
        cur += 2;
    }
    while (*cur && IsWs(*cur)) {
        ++cur;
    }
    if (!*cur) {
        w57c_FreePlain(copy);
        return 1;
    }

    MetadataEntry32 parsed{cur, 0, nullptr, copy};
    char* eq = std::strchr(cur, '=');
    if (!eq) {
        w57c_FreePlain(copy);
        return 0;
    }
    for (char* t = eq; t > cur && IsWs(t[-1]); --t) {
        t[0] = 0;
        t[-1] = 0;
    }
    char* valStart = eq + 1;
    while (*valStart && IsWs(*valStart)) {
        ++valStart;
    }

    u64 valCount = 0;
    char* scan = valStart;
    while (*scan) {
        ++valCount;
        while (*scan && !IsWs(*scan)) {
            ++scan;
        }
        while (*scan && IsWs(*scan)) {
            ++scan;
        }
    }
    if (valCount) {
        parsed.valueCount = valCount;
        const u64 arrBytes = (valCount <= (static_cast<u64>(-1) / 8ULL)) ? (valCount * 8ULL) : static_cast<u64>(-1);
        parsed.values = static_cast<char**>(
            w57c_SMemAlloc(arrBytes, 11, kMetadataPath, Fnv1aPath(kMetadataPath), 53));
        char** outPtr = parsed.values;
        char* p = valStart;
        while (*p) {
            *outPtr++ = p;
            while (*p && !IsWs(*p)) {
                ++p;
            }
            while (*p && IsWs(*p)) {
                *p++ = 0;
            }
        }
    }

    const u64 oldCount = list->count;
    const u64 newCount = oldCount + 1;
    list->count = newCount;
    const u64 allocBytes = (newCount <= (static_cast<u64>(-1) - 8ULL) / sizeof(MetadataEntry32))
        ? (newCount * sizeof(MetadataEntry32) + 8ULL)
        : static_cast<u64>(-1);
    auto* rawMem = static_cast<u64*>(
        w57c_SMemAlloc(allocBytes, 11, kMetadataPath, Fnv1aPath(kMetadataPath), 65));
    MetadataEntry32* nextArr = nullptr;
    if (rawMem) {
        *rawMem = newCount;
        nextArr = reinterpret_cast<MetadataEntry32*>(rawMem + 1);
        std::memset(nextArr, 0, newCount * sizeof(MetadataEntry32));
    }
    for (u64 i = 0; i < oldCount; ++i) {
        MetadataEntry32 tmp = nextArr[i];
        nextArr[i].key = list->entries[i].key;
        nextArr[i].valueCount = list->entries[i].valueCount;
        char** newVals = list->entries[i].values;
        list->entries[i].values = nullptr;
        if (nextArr[i].values) {
            w57c_FreePlain(nextArr[i].values);
        }
        nextArr[i].values = newVals;
        char* newBack = list->entries[i].backingCopy;
        list->entries[i].backingCopy = nullptr;
        if (nextArr[i].backingCopy) {
            w57c_FreePlain(nextArr[i].backingCopy);
        }
        nextArr[i].backingCopy = newBack;
        list->entries[i].key = tmp.key;
        list->entries[i].valueCount = tmp.valueCount;
        if (list->entries[i].values) {
            w57c_FreePlain(list->entries[i].values);
        }
        list->entries[i].values = tmp.values;
        if (list->entries[i].backingCopy) {
            w57c_FreePlain(list->entries[i].backingCopy);
        }
        list->entries[i].backingCopy = tmp.backingCopy;
    }
    w57c_MetadataMoveAssign(&nextArr[oldCount], &parsed);
    MetadataEntry32* oldArr = list->entries;
    list->entries = nextArr;
    if (oldArr) {
        u64* header = reinterpret_cast<u64*>(oldArr) - 1;
        for (u64 i = 0; i < *header; ++i) {
            if (oldArr[i].values) {
                w57c_FreePlain(oldArr[i].values);
            }
            if (oldArr[i].backingCopy) {
                w57c_FreePlain(oldArr[i].backingCopy);
            }
        }
        w57c_DeleteVec(header);
    }
    if (parsed.backingCopy) {
        w57c_FreePlain(parsed.backingCopy);
    }
    if (parsed.values) {
        w57c_FreePlain(parsed.values);
    }
    return 1;
}

// 0x1421466C0 (1789B)
u32 TactCreateStorageComponent(void* rawOut, const void* rawParams) {
    auto* out = static_cast<StorageCompOut*>(rawOut);
    const auto* params = static_cast<const StorageCreateParams*>(rawParams);
    if (!params->hasDir) {
        LogMsgSimple("no storage directory specified", kCreateStoragePath, 47, 4, "StorageComponent");
        return 2;
    }

    auto BuildSubPath = [&](const char* suffix, u64 extraBytes) {
        const u64 baseLen = std::strlen(params->basePath);
        auto* buf = static_cast<char*>(
            w57c_SMemAlloc(baseLen + extraBytes, 11, kCreateStoragePath, Fnv1aPath(kCreateStoragePath), 24));
        std::memcpy(buf, params->basePath, baseLen);
        char* end = buf + baseLen;
        while (end > buf + 1 && (end[-1] == '/' || end[-1] == '\\')) {
            --end;
        }
        if (!baseLen) {
            *end++ = '.';
        }
        std::strcpy(end, suffix);
        w57c_NormalizePath(buf);
        return buf;
    };

    if (!out->dataStorage) {
        char* dataPath = BuildSubPath("/data", 7);
        DataStorageInit init{};
        init.path = dataPath;
        init.opt28 = params->opt28;
        init.opt2C = params->opt2C;
        init.hasLimits = params->hasLimits;
        init.minLimit = 1;
        init.midLimit = 0x10000;
        init.maxLimit = 0x100000;
        init.strA.data = init.strA.ssoBuf;
        init.strA.capAndFlag = static_cast<std::int64_t>(kSsoFlag | 0xFu);
        init.strB.data = init.strB.ssoBuf;
        init.strB.capAndFlag = static_cast<std::int64_t>(kSsoFlag | 0xFu);
        if (params->hasLimits) {
            init.minLimit = params->minLimit;
            init.midLimit = params->midLimit;
            init.maxLimit = params->maxLimit;
            w57c_SmallStrCopyAssign(&init.strA, &params->strA);
            w57c_SmallStrCopyAssign(&init.strB, &params->strB);
        }
        i32 err = 0;
        TactRefNode* created = nullptr;
        w57c_CreateDataStorage(&created, &init, &err);
        AssignRef(&out->dataStorage, created);
        if (created) {
            created->vtbl->release(created);
        }
        if (!out->dataStorage) {
            char msg[512]{};
            TactLogBuf log{0, "failed to create data storage for base path '%s': %s", msg, 512, 0, 4, 0, "StorageComponent"};
            w57b_LogBegin(&log, kCreateStoragePath, 71);
            w57c_LogStr(&log, dataPath);
            w57c_LogTactErr(&log, static_cast<u32>(err));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            if (init.strB.capAndFlag >= 0) {
                w57c_SMemFree(init.strB.data, g_w57c_freeTag, -6);
            }
            if (init.strA.capAndFlag >= 0) {
                w57c_SMemFree(init.strA.data, g_w57c_freeTag, -6);
            }
            w57c_FreePlain(dataPath);
            return (err == 27) ? 27u : 25u;
        }
        out->ownsData = 1;
        if (init.strB.capAndFlag >= 0) {
            w57c_SMemFree(init.strB.data, g_w57c_freeTag, -6);
        }
        if (init.strA.capAndFlag >= 0) {
            w57c_SMemFree(init.strA.data, g_w57c_freeTag, -6);
        }
        w57c_FreePlain(dataPath);
    }

    if (!out->patchStorage) {
        if (params->skipPatch) {
            w57c_CreatePatchStorageDefault(&out->patchStorage, out);
        } else {
            TactRefNode* dataRef = out->dataStorage;
            if (dataRef) {
                dataRef->vtbl->addRef(dataRef);
            }
            TactRefNode* created = nullptr;
            w57c_CreatePatchStorageHandler(&created, &dataRef, 0);
            AssignRef(&out->patchStorage, created);
            if (created) {
                created->vtbl->release(created);
            }
            if (!out->patchStorage) {
                LogMsgSimple("failed to create patch storage handler", kCreateStoragePath, 88, 4, "StorageComponent");
                if (dataRef) {
                    dataRef->vtbl->release(dataRef);
                }
                return 1;
            }
            if (dataRef) {
                dataRef->vtbl->release(dataRef);
            }
        }
    }

    if (!out->configStorage) {
        char* cfgPath = BuildSubPath("/config", 9);
        struct CfgInit {
            const char* path;
            u8 flag;
        } cInit{cfgPath, 1};
        i32 err = 0;
        TactRefNode* created = nullptr;
        w57c_CreateConfigStorage(&created, &cInit, &err);
        AssignRef(&out->configStorage, created);
        if (created) {
            created->vtbl->release(created);
        }
        if (!out->configStorage) {
            char msg[512]{};
            TactLogBuf log{0, "failed to create config storage for base path '%s': %s", msg, 512, 0, 4, 0, "StorageComponent"};
            w57b_LogBegin(&log, kCreateStoragePath, 111);
            w57c_LogStr(&log, cInit.path);
            w57c_LogStr(&log, w57c_TactErrStr(err));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            w57c_FreePlain(cfgPath);
            return static_cast<u32>(err);
        }
        w57c_FreePlain(cfgPath);
    }
    return 0;
}

// 0x142132660 (1174B)
void** TactClientHandlerCreate_0(void** outPtr, const void* rawCfg, i32* outErr, u64 arg4) {
    if (!_InterlockedCompareExchange8(&g_w57c_tactInited, 1, 0)) {
        w57c_RegisterGlobalA();
        w57c_RegisterGlobalB();
    }
    i32 localErr = 0;
    i32* errPtr = outErr ? outErr : &localErr;
    const auto* cfg = static_cast<const ClientHandlerCfg*>(rawCfg);
    if (!cfg->installInfo) {
        LogMsgSimple("missing installation information", kClientHandlerPath, 143, 4, "ClientHandler");
        *errPtr = 2;
        *outPtr = nullptr;
        return outPtr;
    }

    auto* gs = w57c_GetGlobalState();
    auto* repairSlot = static_cast<void**>(w57c_GetRepairMgr(gs));
    if (repairSlot && *repairSlot) {
        using CheckRepairFn = u32 (*)(void*, const char*);
        auto checkFn = reinterpret_cast<CheckRepairFn>((*reinterpret_cast<const void* const* const*>(*repairSlot))[4]);
        const u32 code = checkFn(*repairSlot, cfg->rootPath);
        if (code) {
            char msg[512]{};
            TactLogBuf log{0, "repair marker detected in '%s' (%s)", msg, 512, 0, 4, 0, "ClientHandler"};
            w57b_LogBegin(&log, kClientHandlerPath, 155);
            w57c_LogStr(&log, cfg->rootPath);
            w57c_LogStr(&log, w57c_RepairReasonStr(code));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            *errPtr = 28;
            *outPtr = nullptr;
            return outPtr;
        }
    }

    const std::int64_t timeoutSec = cfg->busyTimeoutSec;
    const std::int64_t startNs = w57c_PerfToNanos(w57c_PerfCounter());
    u32 sleepMs = 10;
    TactRefNode* handler = nullptr;
    for (u32 attempt = 0;; ++attempt) {
        if (attempt >= 3u && *errPtr != 27) {
            *outPtr = nullptr;
            return outPtr;
        }
        void* mem = w57c_SMemAlloc(1448, 11, kClientHandlerPath, Fnv1aPath(kClientHandlerPath), 168);
        handler = mem ? w57c_ClientHandlerCtor(mem) : nullptr;
        if (handler) {
            handler->vtbl->addRef(handler);
        }
        const i32 err = w57c_ClientHandlerInit(handler, cfg, arg4);
        *errPtr = err;
        if (err == -1) {
            *outPtr = nullptr;
            if (handler) {
                handler->vtbl->release(handler);
            }
            return outPtr;
        }
        if (err == 0) {
            break;
        }
        if (err == 27) {
            if (cfg->busyCb) {
                using BusyFn = u8 (*)(void*, u32);
                auto busyFn = reinterpret_cast<BusyFn>((*reinterpret_cast<const void* const* const*>(cfg->busyCb))[7]);
                if (!busyFn(cfg->busyCb, attempt)) {
                    LogMsgSimple("Initialization has been cancelled by the busy-callback", kClientHandlerPath, 185, 2, "ClientHandler");
                    *outPtr = nullptr;
                    if (handler) {
                        handler->vtbl->release(handler);
                    }
                    return outPtr;
                }
            }
            const std::int64_t nowNs = w57c_PerfToNanos(w57c_PerfCounter());
            if ((nowNs - startNs) / 1000000LL > timeoutSec) {
                LogMsgSimple("Initialization has been cancelled by busy-timeout", kClientHandlerPath, 193, 2, "ClientHandler");
                *outPtr = nullptr;
                if (handler) {
                    handler->vtbl->release(handler);
                }
                return outPtr;
            }
        }
        w57c_SleepNanos(1000000LL * sleepMs);
        sleepMs *= 10u;
        if (sleepMs > 1000u) {
            sleepMs = 1000u;
        }
        if (handler) {
            handler->vtbl->release(handler);
        }
    }

    gs = w57c_GetGlobalState();
    repairSlot = static_cast<void**>(w57c_GetRepairMgr(gs));
    if (repairSlot && *repairSlot) {
        using ClearRepairFn = void (*)(void*, const char*);
        auto clearFn = reinterpret_cast<ClearRepairFn>((*reinterpret_cast<const void* const* const*>(*repairSlot))[5]);
        clearFn(*repairSlot, cfg->rootPath);
    }
    *outPtr = handler;
    return outPtr;
}

} // namespace wow
