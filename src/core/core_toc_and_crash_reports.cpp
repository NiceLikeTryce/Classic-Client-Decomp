#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct TocErrorStream {
    const void* vtable;
    TocErrorStream* selfA;
    TocErrorStream* selfB;
    std::uint64_t pad18;
    std::int32_t errorCount;
    std::uint8_t pad24[0x0C];
};

struct TocCallbackVtable {
    std::uint8_t pad00[0x10];
    void (*onFinish)(void* self, const TocErrorStream* stream);
};

struct TocReporter {
    const TocCallbackVtable* vtable;
    std::uint8_t pad08[0x30];
    std::uint32_t reportLevel;
};

struct TocFileHandle {
    std::uint8_t pad00[0x38];
    std::uint64_t handle;
};

struct SystemTimeFields {
    std::uint16_t year;
    std::uint16_t month;
    std::uint16_t dayOfWeek;
    std::uint16_t day;
    std::uint16_t hour;
    std::uint16_t minute;
    std::uint16_t second;
    std::uint16_t milliseconds;
};

struct Db2KeyEntry {
    std::int32_t category;
    std::int32_t keyId;
    std::uint32_t value;
    std::uint8_t hasValue;
    std::uint8_t pad0D[3];
    std::uint8_t flag10;
    std::uint8_t pad11[7];
    void* record;
};

struct Db2KeyRbNode {
    Db2KeyRbNode* parent;
    Db2KeyRbNode* left;
    Db2KeyRbNode* right;
    std::uint8_t isBlack;
    std::uint8_t pad19[7];
    Db2KeyEntry entry;
};

struct Db2KeyRbTree {
    Db2KeyRbNode* root;
    Db2KeyRbNode* leftmost;
    Db2KeyRbNode* rightmost;
    std::uint8_t pad18[8];
    std::size_t count;
};

struct Db2KeyFilterPair {
    std::uint32_t unused;
    std::uint32_t id;
};

struct Db2KeyFilterVec {
    std::uint8_t pad00[0x28];
    Db2KeyFilterPair* data;
    std::size_t count;
};

struct Db2KeyInsertPos {
    Db2KeyRbNode* parent;
    Db2KeyRbNode** link;
};

struct WowConnObj {
    std::uint8_t pad00[0x1E0];
    std::uint32_t pendingFlags;
    std::uint8_t pad1E4[0x2C];
    std::int32_t refCount;
};

struct NetWorkerSlot {
    std::uint8_t pad00[0x30];
    WowConnObj* conn;
    std::uint8_t eventObj[8];
    std::uint8_t stopFlag;
    std::uint8_t pad41[7];
    std::uint8_t lock[0x28];
    std::uint32_t lastTick;
    std::uint8_t pad74[0x24];
};
static_assert(sizeof(NetWorkerSlot) == 0x98, "NetWorkerSlot size");

struct NetWorkerPool {
    std::uint8_t pad00[0xC18];
    std::uint8_t flagLock[0x40];
    std::uint8_t wakeupEvent[0x40];
    void (*onThreadStart)();
    void (*onThreadStop)();
};

struct FmixHashSlot {
    std::uint32_t key;
    std::int32_t index;
};

struct FmixIndexTable {
    std::uint8_t pad00[0x30];
    std::uint8_t stateFlags;
    std::uint8_t pad31[7];
    std::uint32_t* items;
    std::size_t itemCount;
    std::uint8_t pad48[0x20];
    std::size_t bucketCount;
    FmixHashSlot* buckets;
    std::size_t entryCount;
    std::uint8_t pad80[8];
    float maxLoadFactor;
};

struct BlobSinkVtable {
    std::uint8_t pad00[0x08];
    void (*reset)(void* self, void** data, std::uint32_t* pos, std::int32_t* cap);
    std::uint8_t pad10[0x28];
    void (*finalize)(void* self);
};

struct BlobSink {
    const BlobSinkVtable* vtable;
    void* data;
    std::uint32_t pos;
    std::int32_t cap;
    std::uint32_t size;
    std::uint32_t extra;
};

struct BlobPacketTarget {
    std::uint8_t pad00[0x20];
    std::uint8_t guid[0x10];
    std::uint8_t subHeader[0x130];
    BlobSink blobA;
    std::uint8_t pad180[0x10];
    BlobSink blobB;
    std::uint8_t pad1B0[0x10];
    BlobSink blobC;
};

using LeakLogFn = void (*)(void* ctx, const char* fmt, ...);

} // namespace wow

extern "C" {
void* SMemAlloc_14020BCA0(std::size_t size, std::int32_t flags, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t extra); // 0x14020BCA0
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
void Memset_140500610(void* dst, std::int32_t val, std::size_t size); // 0x140500610
const char* Crt_Strrchr_1405004A8(const char* s, std::int32_t ch); // 0x1405004A8
std::uint8_t SFile_OpenAll_1405AEC40(const char* path, void** outData, void* outInfo, std::uint32_t flags, std::uint32_t mode); // 0x1405AEC40
void SFile_CloseData_1405B06B0(void* data); // 0x1405B06B0
void TocReporter_LogErr_1405B84E0(wow::TocReporter* rep, std::int32_t level, const char* fmt, const char* path); // 0x1405B84E0
void TocLog_Init_1402013D0(void* logCtx); // 0x1402013D0
void Toc_ReadLine_14020D810(const char** cursor, char* outBuf, std::int32_t maxLen, const char* delim, std::uint32_t* outFlags); // 0x14020D810
void Toc_ProcessEntry_14097E130(const char* line, void* state, wow::TocErrorStream* errStream); // 0x14097E130
void Toc_Flush_140982D50(); // 0x140982D50
void Toc_EmitMsg_1405B8CC0(wow::TocErrorStream* errStream, std::int32_t level, const char* fmt, const char* path); // 0x1405B8CC0
void Toc_StreamDtor_140991920(wow::TocErrorStream* errStream); // 0x140991920
std::int32_t Leak_GetPhase_140204420(); // 0x140204420
void Leak_GetExePath_1404E1610(char* outBuf, std::int32_t maxLen); // 0x1404E1610
const char* Leak_GetCmdLine_1401FF480(); // 0x1401FF480
void Leak_GetLocalTime_1411CDFC0(wow::SystemTimeFields* outTime); // 0x1411CDFC0
std::int32_t Leak_GetUserName_1411CE880(char* outBuf, std::uint32_t* ioLen); // 0x1411CE880
std::int32_t Leak_GetComputerName_1411CE590(char* outBuf, std::uint32_t* ioLen); // 0x1411CE590
std::uint32_t Db2_ReadFlagU32_1405CAD30(const void* field); // 0x1405CAD30
std::uint32_t Db2_GetM2U32_1405F7510(void* rec); // 0x1405F7510
std::uint32_t Db2_GetU32_1405F6C30(void* rec); // 0x1405F6C30
wow::Db2KeyInsertPos* Db2Tree_FindInsert_140602830(wow::Db2KeyRbTree* tree, wow::Db2KeyInsertPos* outPos, const wow::Db2KeyEntry* entry); // 0x140602830
void Db2Tree_Rebalance_14036F320(wow::Db2KeyRbTree* tree, wow::Db2KeyRbNode* node); // 0x14036F320
void Event_Signal_1402117B0(void* evt, std::int32_t count); // 0x1402117B0
std::int32_t Event_Wait_1402117E0(void* evt, std::uint32_t timeoutMs); // 0x1402117E0
std::uint32_t Time_GetMs_1411CEFF0(); // 0x1411CEFF0
void CritSec_Lock_1404E1F20(void* lock); // 0x1404E1F20
void CritSec_Unlock_1404E1F60(void* lock); // 0x1404E1F60
void WowConn_ProcessDelayed_1402511C0(wow::WowConnObj* conn); // 0x1402511C0
void WowConn_Flag1_140251870(wow::WowConnObj* conn); // 0x140251870
void WowConn_PollRead_140251380(wow::WowConnObj* conn); // 0x140251380
void WowConn_Flag4_140251130(wow::WowConnObj* conn); // 0x140251130
void WowConn_Flag8_140250F70(wow::WowConnObj* conn); // 0x140250F70
void WowConn_Release_1402531E0(wow::WowConnObj* conn); // 0x1402531E0
void NetPool_Kick_140257E10(wow::NetWorkerPool* pool); // 0x140257E10
void Fmix_SortItems_14087D5A0(std::uint32_t* begin, std::uint32_t* end, std::ptrdiff_t count, std::uint8_t flag); // 0x14087D5A0
void Fmix_Rehash_140883EE0(std::size_t* bucketCountPtr, std::size_t minCap); // 0x140883EE0
void DataStore_ReadGuid_1402AB370(void* ds, void* outGuid); // 0x1402AB370
void Blob_ReadSub_140B9E510(void* sub, void* ds, std::uint8_t mode); // 0x140B9E510
void DataStore_ReadU32_1405B9120(void* ds, std::uint32_t* outVal); // 0x1405B9120
void DataStore_ReadView_1405B98B0(void* ds, void** outPtr, std::uint32_t size); // 0x1405B98B0
void BlobSink_Write_1405BA730(wow::BlobSink* sink, const void* data, std::size_t size); // 0x1405BA730

extern std::uint8_t g_tocActive_142D21B5C;                // 0x142D21B5C
extern const char g_tocOpenErr_1425ED190[];               // 0x1425ED190
extern const char g_tocLineDelim_1425E2D0C[];             // 0x1425E2D0C
extern const char g_tocLoadingMsg_142777E98[];            // 0x142777E98
extern const void* g_tocStreamVtbl_142770BE0;             // 0x142770BE0
extern void (*g_tocProgressCb_142D21B40)(void*, float);   // 0x142D21B40
extern void* g_tocProgressCtx_142D21B48;                  // 0x142D21B48
extern std::uint32_t g_tocProgressDone_142D21B3C;         // 0x142D21B3C
extern std::uint32_t g_tocProgressTotal_142D21B50;        // 0x142D21B50
extern std::int32_t g_tocVerbose_142D21B38;               // 0x142D21B38
extern std::uint32_t g_leakNesting_142C56540;             // 0x142C56540
extern const char g_leakFmtStr_1425E3C80[];               // 0x1425E3C80
extern const char g_leakStartup_1425E3EC0[];              // 0x1425E3EC0
extern const char g_leakShutdown_1425E3ED0[];             // 0x1425E3ED0
extern const char g_leakEmpty_1425E2615[];                // 0x1425E2615
extern const char g_leakPairFmt_1425E3E58[];              // 0x1425E3E58
extern const char g_leakExeLabel_1425E3E50[];             // 0x1425E3E50
extern const char g_leakCmdLabel_1425E3E60[];             // 0x1425E3E60
extern const char g_leakTimeLabel_1425E3E6C[];            // 0x1425E3E6C
extern const char g_leakTimeFmt_1425E3E78[];              // 0x1425E3E78
extern const char g_leakUnknown_1425E3EA8[];              // 0x1425E3EA8
extern const char g_leakUserLabel_1425E3EB4[];            // 0x1425E3EB4
extern const char g_leakCompLabel_1425E3EE0[];            // 0x1425E3EE0
extern const char g_leakMonths_142B78E40[][4];            // 0x142B78E40
extern const char g_tagDb2Node_142BED808[];               // 0x142BED808
}

namespace wow {

namespace {

inline std::uint32_t CalcFnv1a(const char* s) noexcept {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

inline std::uint64_t MixKey64(std::uint64_t x) noexcept {
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= (x >> 33);
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= (x >> 33);
    return x;
}

inline void ApplyBlobField(BlobSink* sink, void* ds, std::uint8_t directMode) noexcept {
    std::uint32_t len = 0;
    DataStore_ReadU32_1405B9120(ds, &len);
    void* ptr = nullptr;
    DataStore_ReadView_1405B98B0(ds, &ptr, len);
    if (directMode != 0) {
        if (sink->cap != -1) {
            sink->vtable->reset(sink, &sink->data, &sink->pos, &sink->cap);
        }
        sink->data = ptr;
        sink->pos = 0;
        sink->cap = -1;
        sink->extra = 0;
        sink->size = len;
    } else {
        BlobSink_Write_1405BA730(sink, ptr, len);
        sink->vtable->finalize(sink);
    }
}

} // namespace

// 0x14097DA60 (895B)
std::int32_t LoadTableOfContentsFile(const char* path, void* state, TocReporter* reporter, std::uint8_t flags) noexcept {
    const std::uint8_t prevActive = g_tocActive_142D21B5C;
    g_tocActive_142D21B5C = 1;

    char dirPrefix[260];
    Memset_140500610(dirPrefix, 0, sizeof(dirPrefix));
    const char* slash = Crt_Strrchr_1405004A8(path, '\\');
    if (slash != nullptr) {
        const std::size_t dirLen = static_cast<std::size_t>(slash - path) + 1;
        if (dirLen < 0x103) {
            std::size_t i = 0;
            for (; i < dirLen && path[i] != '\0'; ++i) {
                dirPrefix[i] = path[i];
            }
            dirPrefix[i] = '\0';
        }
    }

    void* fileData = nullptr;
    std::uint8_t fileInfo[0x40]{};
    if (SFile_OpenAll_1405AEC40(path, &fileData, fileInfo, static_cast<std::uint32_t>(flags) | 2u, 0x20) == 0) {
        TocReporter_LogErr_1405B84E0(reporter, 2, g_tocOpenErr_1425ED190, path);
        return 0;
    }

    const char* cursor = static_cast<const char*>(fileData);
    if (static_cast<std::uint8_t>(cursor[0]) == 0xEF &&
        static_cast<std::uint8_t>(cursor[1]) == 0xBB &&
        static_cast<std::uint8_t>(cursor[2]) == 0xBF) {
        cursor += 3;
    }

    TocErrorStream errStream{};
    errStream.vtable = &g_tocStreamVtbl_142770BE0;
    errStream.selfA = &errStream;
    errStream.selfB = &errStream;
    std::uint8_t logCtx[16]{};
    TocLog_Init_1402013D0(logCtx);
    errStream.errorCount = static_cast<std::int32_t>(reporter->reportLevel);

    char lineBuf[1024]{};
    char fullPath[260]{};
    for (;;) {
        Toc_ReadLine_14020D810(&cursor, lineBuf, 0x400, g_tocLineDelim_1425E2D0C, nullptr);
        if (lineBuf[0] == '\0') {
            break;
        }
        if (lineBuf[0] == '#') {
            continue;
        }
        std::size_t pLen = 0;
        for (; pLen < 0x103 && dirPrefix[pLen] != '\0'; ++pLen) {
            fullPath[pLen] = dirPrefix[pLen];
        }
        fullPath[pLen] = '\0';
        std::size_t remain = 0x103 - pLen;
        for (std::size_t j = 0; lineBuf[j] != '\0' && remain > 1; ++j, --remain) {
            fullPath[pLen++] = lineBuf[j];
        }
        fullPath[pLen] = '\0';
        while (pLen > 0 && fullPath[pLen - 1] == ' ') {
            fullPath[--pLen] = '\0';
        }
        Toc_ProcessEntry_14097E130(fullPath, state, &errStream);
        if (g_tocProgressCb_142D21B40 != nullptr && g_tocProgressDone_142D21B3C < g_tocProgressTotal_142D21B50) {
            ++g_tocProgressDone_142D21B3C;
            const float pct = static_cast<float>(g_tocProgressDone_142D21B3C) / static_cast<float>(g_tocProgressTotal_142D21B50);
            g_tocProgressCb_142D21B40(g_tocProgressCtx_142D21B48, pct);
        }
    }

    Toc_Flush_140982D50();
    SFile_CloseData_1405B06B0(fileData);
    if (g_tocVerbose_142D21B38 > 0 || errStream.errorCount > 0) {
        Toc_EmitMsg_1405B8CC0(&errStream, 0, g_tocLoadingMsg_142777E98, path);
    }
    reporter->vtable->onFinish(reporter, &errStream);
    g_tocActive_142D21B5C = prevActive;
    Toc_StreamDtor_140991920(&errStream);
    return 1;
}

// 0x140207C30 (785B)
void FormatMemoryLeakHeader(std::uint32_t flags, LeakLogFn logFn, void* ctx, const char* title, const SystemTimeFields* timeOverride) noexcept {
    volatile long* nest = reinterpret_cast<volatile long*>(&g_leakNesting_142C56540);
    if (_InterlockedExchangeAdd(nest, 1) + 1 == 1) {
        if (flags == 0 || (flags & 1u) != 0) {
            flags |= 0x3Cu;
            if (title != nullptr && title[0] != '\0') {
                flags |= 2u;
            }
        }
        char eqBar[79];
        std::memset(eqBar, '=', 78);
        eqBar[78] = '\0';
        logFn(ctx, g_leakFmtStr_1425E3C80, eqBar);

        if ((flags & 2u) != 0 && title != nullptr && title[0] != '\0') {
            logFn(ctx, g_leakFmtStr_1425E3C80, title);
            const std::int32_t phase = Leak_GetPhase_140204420();
            if (phase == 2) {
                logFn(ctx, g_leakStartup_1425E3EC0);
            } else if (phase == 3) {
                logFn(ctx, g_leakShutdown_1425E3ED0);
            }
            logFn(ctx, g_leakEmpty_1425E2615);
        }

        if ((flags & 4u) != 0) {
            char exePath[260]{};
            Leak_GetExePath_1404E1610(exePath, 0x104);
            logFn(ctx, g_leakPairFmt_1425E3E58, g_leakExeLabel_1425E3E50, exePath);
            logFn(ctx, g_leakPairFmt_1425E3E58, g_leakCmdLabel_1425E3E60, Leak_GetCmdLine_1401FF480());
        }

        if ((flags & 8u) != 0) {
            SystemTimeFields localTime{};
            const SystemTimeFields* t = timeOverride;
            if (t == nullptr) {
                Leak_GetLocalTime_1411CDFC0(&localTime);
                t = &localTime;
            }
            std::uint16_t hour12 = t->hour;
            if (hour12 > 12) {
                hour12 = static_cast<std::uint16_t>(hour12 - 12);
            } else if (hour12 == 0) {
                hour12 = 12;
            }
            const int amPm = (t->hour < 12) ? 'A' : 'P';
            const char* monthName = g_leakMonths_142B78E40[t->month - 1];
            logFn(
                ctx, g_leakTimeFmt_1425E3E78, g_leakTimeLabel_1425E3E6C, monthName,
                t->day, t->year, hour12, t->minute, t->second, t->milliseconds, amPm);
        }

        if ((flags & 0x20u) != 0) {
            char userBuf[257]{};
            std::uint32_t userLen = 0x101;
            if (Leak_GetUserName_1411CE880(userBuf, &userLen) == 0) {
                std::memcpy(userBuf, g_leakUnknown_1425E3EA8, 10);
            }
            logFn(ctx, g_leakPairFmt_1425E3E58, g_leakUserLabel_1425E3EB4, userBuf);
        }

        if ((flags & 0x10u) != 0) {
            char compBuf[16]{};
            std::uint32_t compLen = 0x10;
            if (Leak_GetComputerName_1411CE590(compBuf, &compLen) == 0) {
                std::memcpy(compBuf, g_leakUnknown_1425E3EA8, 10);
            }
            logFn(ctx, g_leakPairFmt_1425E3E58, g_leakCompLabel_1425E3EE0, compBuf);
        }

        char dashBar[79];
        std::memset(dashBar, '-', 78);
        dashBar[78] = '\0';
        logFn(ctx, g_leakFmtStr_1425E3C80, dashBar);
        logFn(ctx, g_leakEmpty_1425E2615);
    }
    _InterlockedDecrement(nest);
}

// 0x1405FA290 (748B)
std::uint8_t InsertOrUpdateDb2KeyEntry(Db2KeyEntry* entry, std::int32_t expectedCat, const std::uint8_t* rec, const Db2KeyFilterVec* filter, Db2KeyRbTree* tree, std::uint8_t checkFlags) noexcept {
    if (entry->category != expectedCat) {
        return 0;
    }
    if (checkFlags != 0 && (Db2_ReadFlagU32_1405CAD30(rec + 4) & 8u) != 0) {
        if (entry->category != 2 && entry->category != 4) {
            return 0;
        }
        entry->flag10 = 1;
    }
    const std::uint32_t m2Val = Db2_GetM2U32_1405F7510(entry->record);
    if (m2Val != 0) {
        const std::uint32_t val = Db2_GetU32_1405F6C30(entry->record);
        bool matched = false;
        for (std::size_t i = 0; i < filter->count; ++i) {
            if (filter->data[i].id == val) {
                matched = true;
                break;
            }
        }
        if (!matched) {
            return 1;
        }
        matched = false;
        for (std::size_t i = 0; i < filter->count; ++i) {
            if (filter->data[i].id == m2Val) {
                matched = true;
                break;
            }
        }
        if (!matched) {
            return 1;
        }
    }

    Db2KeyRbNode* parent = reinterpret_cast<Db2KeyRbNode*>(tree);
    for (Db2KeyRbNode* cur = tree->root; cur != nullptr; ) {
        const bool less = (cur->entry.category != entry->category)
            ? (cur->entry.category < entry->category)
            : (cur->entry.keyId < entry->keyId);
        if (less) {
            cur = cur->right;
        } else {
            parent = cur;
            cur = cur->left;
        }
    }
    if (parent != reinterpret_cast<Db2KeyRbNode*>(tree)) {
        const bool entryLess = (entry->category != parent->entry.category)
            ? (entry->category < parent->entry.category)
            : (entry->keyId < parent->entry.keyId);
        if (!entryLess) {
            parent->entry.flag10 = (parent->entry.flag10 != 0 || entry->flag10 != 0) ? 1 : 0;
            return 1;
        }
    }

    const std::uint32_t tagHash = CalcFnv1a(g_tagDb2Node_142BED808);
    Db2KeyRbNode* node = static_cast<Db2KeyRbNode*>(
        SMemAlloc_14020BCA0(sizeof(Db2KeyRbNode), 0x0B, g_tagDb2Node_142BED808, tagHash, -6, 0));
    if (node != nullptr) {
        node->entry.category = entry->category;
        node->entry.keyId = entry->keyId;
        node->entry.hasValue = entry->hasValue;
        if (entry->hasValue != 0) {
            node->entry.value = entry->value;
        }
        node->entry.flag10 = entry->flag10;
        node->entry.record = entry->record;
    }

    Db2KeyInsertPos pos{};
    Db2Tree_FindInsert_140602830(tree, &pos, &node->entry);
    if (pos.link == nullptr) {
        node->entry.hasValue = 0;
        SMemFree_14020BD90(node, g_tagDb2Node_142BED808, -6, 0);
        return 1;
    }

    ++tree->count;
    node->parent = pos.parent;
    node->left = nullptr;
    node->right = nullptr;
    node->isBlack = 0;
    if (pos.parent == reinterpret_cast<Db2KeyRbNode*>(tree)) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *pos.link = node;
        if (pos.parent == tree->leftmost && pos.link == &pos.parent->left) {
            tree->leftmost = node;
        }
        if (pos.parent == tree->rightmost && pos.link == &pos.parent->right) {
            tree->rightmost = node;
        }
    }
    Db2Tree_Rebalance_14036F320(tree, node);
    return 1;
}

// 0x140257610 (369B)
void NetThreadWorkerLoop(NetWorkerPool* pool, std::int32_t slotIndex) noexcept {
    if (pool->onThreadStart != nullptr) {
        pool->onThreadStart();
    }
    Event_Signal_1402117B0(pool->wakeupEvent, 1);
    NetWorkerSlot* slot = reinterpret_cast<NetWorkerSlot*>(reinterpret_cast<std::uint8_t*>(pool) + static_cast<std::size_t>(slotIndex) * 0x60);
    for (;;) {
        do {
            slot->lastTick = Time_GetMs_1411CEFF0();
        } while (Event_Wait_1402117E0(slot->eventObj, 1000) != 0);

        if (slot->stopFlag != 0) {
            break;
        }
        WowConnObj* conn = slot->conn;
        std::uint32_t flags = conn->pendingFlags;
        conn->pendingFlags = 0;
        while (flags != 0) {
            if ((flags & 0x16u) != 0) WowConn_ProcessDelayed_1402511C0(conn);
            if ((flags & 0x01u) != 0) WowConn_Flag1_140251870(conn);
            if ((flags & 0x02u) != 0) WowConn_PollRead_140251380(conn);
            if ((flags & 0x04u) != 0) WowConn_Flag4_140251130(conn);
            if ((flags & 0x08u) != 0) WowConn_Flag8_140250F70(conn);
            CritSec_Lock_1404E1F20(pool->flagLock);
            flags = conn->pendingFlags;
            conn->pendingFlags = 0;
            CritSec_Unlock_1404E1F60(pool->flagLock);
        }

        CritSec_Lock_1404E1F20(slot->lock);
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&slot->conn->refCount), -1);
        WowConn_Release_1402531E0(slot->conn);
        slot->conn = nullptr;
        CritSec_Unlock_1404E1F60(slot->lock);
        Event_Signal_1402117B0(pool->wakeupEvent, 1);
        NetPool_Kick_140257E10(pool);
    }
    if (pool->onThreadStop != nullptr) {
        pool->onThreadStop();
    }
}

// 0x140257790 (158B)
void ProcessWowConnectionFlags(NetWorkerPool* pool, WowConnObj* conn, std::uint32_t flags) noexcept {
    while (flags != 0) {
        if ((flags & 0x16u) != 0) WowConn_ProcessDelayed_1402511C0(conn);
        if ((flags & 0x01u) != 0) WowConn_Flag1_140251870(conn);
        if ((flags & 0x02u) != 0) WowConn_PollRead_140251380(conn);
        if ((flags & 0x04u) != 0) WowConn_Flag4_140251130(conn);
        if ((flags & 0x08u) != 0) WowConn_Flag8_140250F70(conn);
        CritSec_Lock_1404E1F20(pool->flagLock);
        flags = conn->pendingFlags;
        conn->pendingFlags = 0;
        CritSec_Unlock_1404E1F60(pool->flagLock);
    }
}

// 0x14087C170 (448B)
void BuildFmix64IndexTable(FmixIndexTable* table, std::uint8_t sortFlag) noexcept {
    table->maxLoadFactor = 0.6f;
    Fmix_SortItems_14087D5A0(table->items, table->items + table->itemCount, static_cast<std::ptrdiff_t>(table->itemCount), sortFlag);
    std::uint32_t prevKey = 0xFFFFFFFFu;
    for (std::size_t i = 0; i < table->itemCount; ++i) {
        const std::uint32_t key = table->items[i] & 0xFFFFu;
        if (key == prevKey) {
            continue;
        }
        const float load = static_cast<float>(table->entryCount + 1) / static_cast<float>(table->bucketCount);
        if (load > table->maxLoadFactor) {
            Fmix_Rehash_140883EE0(&table->bucketCount, 0);
        }
        const std::size_t mask = table->bucketCount - 1;
        std::size_t idx = static_cast<std::size_t>(MixKey64(key)) & mask;
        std::size_t step = 0;
        FmixHashSlot* tombstone = nullptr;
        FmixHashSlot* slot = &table->buckets[idx];
        while (slot->key != 0x80000001u) {
            if (slot->key == 0x80000000u) {
                if (tombstone == nullptr) {
                    tombstone = slot;
                }
            } else if (slot->key == key) {
                break;
            }
            ++step;
            idx = (idx + step) & mask;
            slot = &table->buckets[idx];
        }
        if (slot->key != key) {
            if (tombstone != nullptr) {
                slot = tombstone;
            }
            slot->key = key;
            slot->index = 0;
            ++table->entryCount;
        }
        slot->index = static_cast<std::int32_t>(i);
        prevKey = key;
    }
    table->stateFlags |= 1u;
}

// 0x140B36080 (510B)
void ReadThreeLengthPrefixedBlobs(BlobPacketTarget* target, void* ds, std::uint8_t directMode) noexcept {
    DataStore_ReadGuid_1402AB370(ds, target->guid);
    Blob_ReadSub_140B9E510(target->subHeader, ds, directMode);
    ApplyBlobField(&target->blobA, ds, directMode);
    ApplyBlobField(&target->blobB, ds, directMode);
    ApplyBlobField(&target->blobC, ds, directMode);
}

} // namespace wow
