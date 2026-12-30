#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kHalfCapMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr u32 kFnv1aOffset = 0x811C9DC5U;
constexpr u32 kFnv1aPrime = 16777619U;

inline u32 Fnv1aCstr(const char* s) {
    u32 h = kFnv1aOffset;
    if (s) {
        while (*s != '\0') {
            h = kFnv1aPrime * (h ^ static_cast<u8>(*s));
            ++s;
        }
    }
    return h;
}

inline u64 MurmurMix64(u64 k) {
    u64 x = k ^ (k >> 33);
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= (x >> 33);
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= (x >> 33);
    return x;
}

struct SmallStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 must be 40 bytes");

struct U32Vec24 {
    u32* data;
    u64 size;
    u64 cap;
};

struct Db2SchemaMeta {
    u8 pad0[12];
    u32 fieldCount;
    u32 recordSize;
    u8 pad20[44];
    const u32* arrayLengths;
    const i32* fieldTypes;
    u8 pad80[24];
    i32 stringFieldCount;
};
static_assert(offsetof(Db2SchemaMeta, fieldCount) == 12, "fieldCount at +12");
static_assert(offsetof(Db2SchemaMeta, recordSize) == 16, "recordSize at +16");
static_assert(offsetof(Db2SchemaMeta, arrayLengths) == 64, "arrayLengths at +64");
static_assert(offsetof(Db2SchemaMeta, fieldTypes) == 72, "fieldTypes at +72");
static_assert(offsetof(Db2SchemaMeta, stringFieldCount) == 104, "stringFieldCount at +104");

struct Db2FieldLayoutPair {
    u16 bitWidth;
    u16 byteOffset;
};
static_assert(sizeof(Db2FieldLayoutPair) == 4, "Db2FieldLayoutPair must be 4 bytes");

struct Db2TableHeader {
    void** vtable;
    const Db2SchemaMeta* schema;
    u8 pad16[360];
    const Db2FieldLayoutPair* fieldLayouts;
};
static_assert(offsetof(Db2TableHeader, fieldLayouts) == 376, "fieldLayouts at +376");

struct Db2WriteContext {
    u8* stringTableBase;
    u32 stringTableOffset;
    u32 pad12;
    void* fileHandle;
    u8* scratchRecord;
    U32Vec24* idList;
};
static_assert(offsetof(Db2WriteContext, stringTableOffset) == 8, "stringTableOffset at +8");
static_assert(offsetof(Db2WriteContext, scratchRecord) == 24, "scratchRecord at +24");
static_assert(offsetof(Db2WriteContext, idList) == 32, "idList at +32");

struct Db2PacketCtx {
    u8 pad0[32];
    std::int64_t streamPtr;
    i32 streamSize;
    u8 pad44[1036];
    u32 recordId;
};
static_assert(offsetof(Db2PacketCtx, streamPtr) == 32, "streamPtr at +32");
static_assert(offsetof(Db2PacketCtx, recordId) == 1080, "recordId at +1080");

struct Db2CacheSlot {
    u8 pad0[24];
    i32 status;
};
static_assert(offsetof(Db2CacheSlot, status) == 24, "status at +24");

struct ComponentChoices64 {
    u32 f0;
    u8 f4;
    u8 pad5[3];
    u32 f8;
    u32 f12;
    u32 f16;
    u32 f20;
    u32 f24;
    u32 f28;
    u8 f32;
    u8 f33;
    u8 f34;
    u8 pad35;
    u32 f36;
    void* choicesData;
    u64 choicesCount;
    std::int64_t choicesCap;
};
static_assert(sizeof(ComponentChoices64) == 64, "ComponentChoices64 must be 64 bytes");
static_assert(offsetof(ComponentChoices64, choicesData) == 40, "choicesData at +40");

struct CharComponentLayout {
    u8 pad0[32];
    u8 dirtyFlags;
    u8 pad33[11];
    u16 overrideFlagA;
    u16 overrideFlagB;
    u8 pad48[48];
    u32 raceOrSex;
    u8 genderByte;
    u8 pad101[3];
    u32 classOrVariant;
    u8 pad108[52];
    void* modelHandle;
    u8 modelFlags;
    u8 pad169[3383];
    u32 hairSlots[3];
};
static_assert(offsetof(CharComponentLayout, dirtyFlags) == 32, "dirtyFlags at +32");
static_assert(offsetof(CharComponentLayout, overrideFlagA) == 44, "overrideFlagA at +44");
static_assert(offsetof(CharComponentLayout, raceOrSex) == 96, "raceOrSex at +96");
static_assert(offsetof(CharComponentLayout, modelHandle) == 160, "modelHandle at +160");
static_assert(offsetof(CharComponentLayout, hairSlots) == 3552, "hairSlots at +3552");

struct CvarLayout {
    u8 pad0[48];
    const char* name;
    u32 pad56;
    u32 flags;
    u8 stringStorage[16];
    const char* currentStr;
    float floatVal;
    i32 intVal;
    std::int64_t int64Val;
    u8 pad104[24];
    const char* defaultStr;
    u8 pad136[16];
    const char* pendingStr;
    u8 pad160[48];
    u64 callbackFn[5];
};
static_assert(offsetof(CvarLayout, name) == 48, "name at +48");
static_assert(offsetof(CvarLayout, flags) == 60, "flags at +60");
static_assert(offsetof(CvarLayout, currentStr) == 80, "currentStr at +80");
static_assert(offsetof(CvarLayout, defaultStr) == 128, "defaultStr at +128");
static_assert(offsetof(CvarLayout, pendingStr) == 152, "pendingStr at +152");
static_assert(offsetof(CvarLayout, callbackFn) == 208, "callbackFn at +208");

struct ListenerHashNode {
    ListenerHashNode* next;
    u64 keyField;
    u64 fnSlot[5];
    std::int64_t tokenId;
};
static_assert(offsetof(ListenerHashNode, fnSlot) == 16, "fnSlot at +16");
static_assert(offsetof(ListenerHashNode, tokenId) == 56, "tokenId at +56");

struct ChainedHashMap32 {
    u64 bucketCount;
    ListenerHashNode** buckets;
    u64 elemCount;
    float maxLoad;
};
static_assert(offsetof(ChainedHashMap32, maxLoad) == 24, "maxLoad at +24");

struct DataCacheListenerOwner {
    u8 pad0[456];
    ChainedHashMap32 listenerMap;
};
static_assert(offsetof(DataCacheListenerOwner, listenerMap) == 456, "listenerMap at +456");

struct Db2HashNode {
    Db2HashNode* next;
    void* db2Ptr;
};

struct AliasEntryName {
    u8 pad0[32];
    u8 payloadAnchor;
    u8 pad33[199];
    u8 validFlags;
};
static_assert(offsetof(AliasEntryName, payloadAnchor) == 32, "payloadAnchor at +32");
static_assert(offsetof(AliasEntryName, validFlags) == 232, "validFlags at +232");

struct AliasEntryRealm {
    u8 pad0[24];
    u8 payloadAnchor;
    u8 pad25[231];
    u8 validFlags;
};
static_assert(offsetof(AliasEntryRealm, payloadAnchor) == 24, "payloadAnchor at +24");
static_assert(offsetof(AliasEntryRealm, validFlags) == 256, "validFlags at +256");

struct AliasStringHashNode {
    AliasStringHashNode* next;
    const char* strData;
    u64 strLen;
};

struct AliasCacheLayout {
    u64 pad0;
    u64 primaryMap[6];
    u64 aliasBucketCount;
    AliasStringHashNode** aliasBuckets;
};
static_assert(offsetof(AliasCacheLayout, aliasBucketCount) == 56, "aliasBucketCount at +56");

struct QuestCacheNode {
    QuestCacheNode* next;
    i32 questId;
    u32 padC;
    u8 payload[12128];
    void* listAPrev;
    void* listANext;
    u64 listACount;
    void* listBPrev;
    void* listBNext;
    u64 listBCount;
    u32 statusFlags;
    u32 pad12196;
};
static_assert(sizeof(QuestCacheNode) == 12200, "QuestCacheNode must be 12200 bytes");
static_assert(offsetof(QuestCacheNode, listAPrev) == 12144, "listAPrev at +12144");
static_assert(offsetof(QuestCacheNode, listBPrev) == 12168, "listBPrev at +12168");
static_assert(offsetof(QuestCacheNode, statusFlags) == 12192, "statusFlags at +12192");

struct GenericHashNode {
    GenericHashNode* next;
    u8 keyBytes[9];
};

struct GenericHashMap {
    u64 bucketCount;
    GenericHashNode** buckets;
    u64 elemCount;
    float maxLoad;
};
static_assert(offsetof(GenericHashMap, maxLoad) == 24, "maxLoad at +24");

struct ReplaceableMaterial600 {
    u8 bytes[600];
};
static_assert(sizeof(ReplaceableMaterial600) == 600, "ReplaceableMaterial600 must be 600 bytes");

using U32VecReserveFn = void (*)(void*, u64, const void*);
using FileWriteFn = std::int64_t (*)(void*, const void*, u32, i32*);
using CasInitPatchFn = bool (*)(std::int64_t*, std::int64_t, u8*, std::int64_t, char, char, void*);
using CasLoadManifestFn = u8 (*)(std::int64_t*, const u8*, std::int64_t, std::int64_t);
using CasErrTextFn = const char* (*)(u32);
using CasLogFmtFn = void (*)(std::int64_t, std::int64_t, const char*, ...);
using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using MoveChoicesFn = void (*)(void*, void*);
using ReadBytesFn = void (*)(void*, void*, u32);
using ReadStrFn = void (*)(void*, std::int64_t*);
using AssignDb2StrFn = void (*)(void*, std::int64_t);
using FlushReaderFn = void (*)(void*, std::int64_t*, i32*, i32*);
using LookupCacheSlotFn = Db2CacheSlot* (*)(u64*, u32);
using CommitDb2SlotFn = void (*)(Db2CacheSlot*, u64*, void*);
using NotifyDb2Fn = void (*)(u64*);
using FinalizePktFn = std::int64_t (*)(void*);
using ResolveHairFn = std::int8_t (*)(u32, u8);
using ResolveCompStyleFn = u8 (*)(void*, u32, u32);
using ModelGeosetFn = void (*)(void*, std::int64_t);
using CompDetachFn = std::int64_t (*)(void*, u8, std::int64_t, std::int64_t);
using ModelDetachFn = std::int64_t (*)(void*, u32);
using CompClearSlotFn = void (*)(void*, std::int64_t, i32, i32, i32);
using CompDirtyFn = void (*)(void*);
using CompRebuildFn = void (*)(void*, bool);
using CvarNotifyMetaFn = void (*)(u64);
using CvarAssignStrFn = void (*)(void*, const char*);
using CvarParseFloatFn = double (*)(const char*);
using CvarLogTestFn = void (*)(std::int64_t, const char*, const char*, const char*, const char*);
using ListenerEqualRangeFn = void (*)(void*, void*, const i32*);
using FreeNodeFn = std::int64_t (*)(void*);
using BlzFnMoveFn = void (*)(void*, void*);
using ItemGetDisplayFn = i32 (*)(const void*, std::int64_t);
using ResolveHelmModelFn = const i32* (*)(void*, i32, i32, u8, u32, u32);
using ItemGetFileIdFn = u32 (*)(const void*, std::int64_t);
using ResolveHelmTexFn = u8 (*)(void*, u32, u8, std::int64_t, i32);
using ModelGetAttachFn = void* (*)(void*, std::int64_t);
using ModelBoolFn = u8 (*)(void*);
using ModelGetTexFn = void* (*)(void*, std::int64_t);
using TexGetIdFn = u32 (*)(void*);
using AttachHelmFn = std::int64_t (*)(void*, void*, u8, i32, void*, i32, i32, i32, const void*, void*);
using ItemGetGeosetFn = i32 (*)(const void*, std::int64_t);
using ModelSetGeosetRangeFn = std::int64_t (*)(void*, u32, u32, std::int64_t);
using LockFn = void (*)(void*);
using UnlockFn = void (*)(void*);
using CacheBaseRegisterFn = void (*)(void*, std::int64_t, const char*);
using CacheFindEntryFn = void (*)(void*, void*, std::int64_t);
using SmallStrCtorFn = void (*)(void*, const char*, u64);
using HashBytesFn = void (*)(u64*, const void*, u64, std::int64_t);
using AliasMapInsertFn = void** (*)(void*, const void*);
using QuestMapRehashFn = void (*)(std::int64_t*, u64);
using QuestNodeCtorFn = void (*)(void*);
using MaterialRangeDtorFn = void (*)(void*, void*, u8);
using CvarRegisterImplFn = std::int64_t (*)(i32, i32, i32, i32, void*, i32, char, char, i32);

struct Db2CacheCvarHooks {
    U32VecReserveFn u32VecReserve;
    FileWriteFn fileWrite;
    CasInitPatchFn casInitPatch;
    CasLoadManifestFn casLoadManifest;
    CasErrTextFn casErrText;
    CasLogFmtFn casLogFmt;
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    MoveChoicesFn moveChoices;
    ReadBytesFn readType0;
    ReadBytesFn readType1;
    ReadStrFn readType2Str;
    AssignDb2StrFn assignDb2Str;
    ReadBytesFn readType3;
    ReadBytesFn readType4;
    ReadBytesFn readType5;
    FlushReaderFn flushReader;
    LookupCacheSlotFn lookupCacheSlot;
    CommitDb2SlotFn commitDb2Slot;
    NotifyDb2Fn notifyDb2;
    FinalizePktFn finalizePkt;
    ResolveHairFn resolveHair;
    ResolveCompStyleFn resolveCompStyle;
    ModelGeosetFn modelGeoset;
    CompDetachFn compDetach;
    ModelDetachFn modelDetach;
    CompClearSlotFn compClearSlot;
    CompDirtyFn compDirty;
    CompRebuildFn compRebuild;
    CvarNotifyMetaFn cvarNotifyMeta;
    CvarAssignStrFn cvarAssignStr;
    CvarParseFloatFn cvarParseFloat;
    CvarLogTestFn cvarLogTest;
    ListenerEqualRangeFn listenerEqualRange;
    FreeNodeFn freeListenerNode;
    BlzFnMoveFn blzFnMove;
    ItemGetDisplayFn itemGetDisplay;
    ResolveHelmModelFn resolveHelmModel;
    ItemGetFileIdFn itemGetFileId;
    ResolveHelmTexFn resolveHelmTex;
    ModelGetAttachFn modelGetAttach;
    ModelBoolFn modelIsLoaded;
    ModelBoolFn modelIsPending;
    ModelBoolFn modelIsValid;
    ModelGetTexFn modelGetTex;
    TexGetIdFn texGetId;
    AttachHelmFn attachHelm;
    ItemGetGeosetFn itemGetGeoset;
    ModelSetGeosetRangeFn modelSetGeosetRange;
    LockFn lock;
    UnlockFn unlock;
    CacheBaseRegisterFn nameCacheReg;
    CacheFindEntryFn nameCacheFind;
    AliasMapInsertFn nameAliasInsert;
    CacheBaseRegisterFn realmCacheReg;
    CacheFindEntryFn realmCacheFind;
    AliasMapInsertFn realmAliasInsert;
    SmallStrCtorFn smallStrCtor;
    HashBytesFn hashBytes;
    QuestMapRehashFn questMapRehash;
    QuestNodeCtorFn questNodeCtor;
    MaterialRangeDtorFn materialRangeDtor;
    CvarRegisterImplFn cvarRegisterImpl;
    void* readerVtable;
    void* cvarThunkVtable;
    i32* globalPatchBuild;
    std::int64_t* globalPatchCtx;
    u32* tlsLastError;
    u8* cvarDirtyFlag;
    u8* cvarTestFlag;
    void* db2RegistryMutex;
    u64* db2RegBucketCount;
    Db2HashNode*** db2RegBuckets;
    u64* db2RegElemCount;
    float* db2RegMaxLoad;
    void (**db2ClearCallbacks)(std::int64_t);
    u64* db2ClearCallbackCount;
};

Db2CacheCvarHooks g_db2Hooks{};

inline void DestroyBlzFunctionSlot(u64* slot) {
    using DtorFn = void (*)(void*, std::int64_t);
    void* target = ((*slot & 1ULL) != 0) ? reinterpret_cast<void*>(*slot & ~1ULL) : static_cast<void*>(slot);
    if (target) {
        auto** vtbl = *reinterpret_cast<DtorFn**>(target);
        if (vtbl && vtbl[0]) {
            vtbl[0](target, 0);
        }
        if ((*slot & 1ULL) != 0 && g_db2Hooks.blzFree) {
            g_db2Hooks.blzFree(reinterpret_cast<void*>(*slot & ~1ULL), nullptr, 0xFFFFFFFAU);
        }
        *slot = 1ULL;
    }
}

inline void RehashTexCompMap(void* mapObj, u64 minBuckets, const char* allocTag) {
    auto* map = reinterpret_cast<GenericHashMap*>(mapObj);
    const float load = map->maxLoad;
    const float countF = static_cast<float>(map->elemCount);
    u64 needed = static_cast<u64>(countF / load);
    if (countF > static_cast<float>(needed) * load) {
        ++needed;
    }
    if (needed < minBuckets) {
        needed = minBuckets;
    }
    u64 newBuckets = 8;
    while (newBuckets < needed) {
        newBuckets *= 2;
    }
    if (newBuckets == map->bucketCount && map->buckets != nullptr) {
        return;
    }

    auto** table = g_db2Hooks.blzAlloc
                       ? reinterpret_cast<GenericHashNode**>(g_db2Hooks.blzAlloc(
                             static_cast<i32>(8 * newBuckets), 11, allocTag, Fnv1aCstr(allocTag), -6, 0))
                       : nullptr;
    if (table) {
        std::memset(table, 0, static_cast<std::size_t>(8 * newBuckets));
    }

    GenericHashNode** oldTable = map->buckets;
    if (oldTable != nullptr && map->bucketCount != 0 && table != nullptr) {
        for (u64 i = 0; i < map->bucketCount; ++i) {
            GenericHashNode* cur = oldTable[i];
            while (cur != nullptr) {
                u64 h = 0;
                if (g_db2Hooks.hashBytes) {
                    g_db2Hooks.hashBytes(&h, cur->keyBytes, 9, 0);
                }
                GenericHashNode* next = cur->next;
                const u64 dstBucket = h & (newBuckets - 1ULL);
                cur->next = table[dstBucket];
                table[dstBucket] = cur;
                cur = next;
            }
        }
    }
    if (oldTable && g_db2Hooks.blzFree) {
        g_db2Hooks.blzFree(oldTable, allocTag, 0xFFFFFFFAU);
    }
    map->buckets = table;
    map->bucketCount = newBuckets;
}

} // namespace

// 0x1408620C0 (525B) — Serialize DB2 record and relocate type-2 string fields into string table
std::int64_t Db2SerializeRecordWithStrings(i32 recordId, const void* recordData, const void* db2Obj, void* writerCtx) {
    auto* ctx = reinterpret_cast<Db2WriteContext*>(writerCtx);
    const auto* db2 = reinterpret_cast<const Db2TableHeader*>(db2Obj);

    U32Vec24* ids = ctx->idList;
    const u64 cap = ids->cap & kCapMask;
    if (ids->size == cap && g_db2Hooks.u32VecReserve) {
        g_db2Hooks.u32VecReserve(ids, cap + 1, db2Obj);
    }
    ids->data[ids->size] = static_cast<u32>(recordId);
    ++ids->size;

    const Db2SchemaMeta* schema = db2->schema;
    std::memcpy(ctx->scratchRecord, recordData, schema->recordSize);

    u32 strOff = ctx->stringTableOffset;
    u8* strDst = ctx->stringTableBase + strOff;
    const auto* srcBytes = reinterpret_cast<const u8*>(recordData);
    i32 stringsProcessed = 0;
    u32 fieldIdx = 0;

    while (stringsProcessed < schema->stringFieldCount) {
        if (schema->fieldTypes[fieldIdx] == 2) {
            const u32 baseOff = db2->fieldLayouts[fieldIdx].byteOffset;
            const u32 elemCount = schema->arrayLengths[fieldIdx];
            for (u32 j = 0; j < elemCount; ++j) {
                const u32 fieldByteOff = baseOff + 4 * j;
                const u8* srcFieldPtr = srcBytes + fieldByteOff;
                const i32 relStr = *reinterpret_cast<const i32*>(srcFieldPtr);
                const char* strPtr = reinterpret_cast<const char*>(srcFieldPtr + relStr);
                const u32 len = static_cast<u32>(std::strlen(strPtr));
                u32 writtenOff = 0;
                if (len != 0) {
                    writtenOff = strOff;
                    std::memcpy(strDst, strPtr, len + 1);
                    strOff += len + 1;
                    strDst += len + 1;
                }
                u8* dstFieldPtr = ctx->scratchRecord + fieldByteOff;
                *reinterpret_cast<u32*>(dstFieldPtr) = writtenOff;
            }
            stringsProcessed += static_cast<i32>(elemCount);
        }
        ++fieldIdx;
    }

    ctx->stringTableOffset = strOff;
    i32 bytesWritten = 0;
    return g_db2Hooks.fileWrite ? g_db2Hooks.fileWrite(ctx->fileHandle, ctx->scratchRecord, schema->recordSize, &bytesWritten)
                                : 0;
}

// 0x1405B3490 (525B) — Initialize CAS patch container and load manifest by 16-byte key
char CasLoadPatchManifestByKey(
    std::int64_t* containerObj,
    u8* outKey16,
    std::int64_t arg3,
    std::int64_t arg4,
    i32 patchIdx,
    std::int64_t arg6,
    i32 buildNum,
    u8* arg8,
    std::int64_t logCtx,
    char flagA,
    char flagB) {
    u8 keyScratch[24]{};
    char ok = 0;

    if (g_db2Hooks.casInitPatch && g_db2Hooks.casInitPatch(containerObj, arg6, arg8, logCtx, flagA, flagB, keyScratch)) {
        using GetKeyFn = const u8* (*)(std::int64_t);
        auto** vtbl = *reinterpret_cast<GetKeyFn**>(*containerObj);
        const u8* keyInfo = vtbl[7](*containerObj);
        const u8 keyLen = keyInfo[0] <= 16 ? keyInfo[0] : 16;
        std::memcpy(keyScratch, keyInfo + 1, keyLen);
        std::memcpy(outKey16, keyScratch, 16);

        if (g_db2Hooks.casLoadManifest && g_db2Hooks.casLoadManifest(containerObj, outKey16, arg3, arg4) != 0) {
            if (g_db2Hooks.globalPatchBuild) {
                *g_db2Hooks.globalPatchBuild = buildNum;
            }
            ok = 1;
        } else {
            const u32 errCode = g_db2Hooks.tlsLastError ? *g_db2Hooks.tlsLastError : 0;
            const char* errText = g_db2Hooks.casErrText ? g_db2Hooks.casErrText(errCode) : "";
            if (g_db2Hooks.casLogFmt) {
                g_db2Hooks.casLogFmt(
                    logCtx,
                    2,
                    "Unable to load manifest for patch %d at key %02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X: %s",
                    patchIdx,
                    outKey16[0], outKey16[1], outKey16[2], outKey16[3],
                    outKey16[4], outKey16[5], outKey16[6], outKey16[7],
                    outKey16[8], outKey16[9], outKey16[10], outKey16[11],
                    outKey16[12], outKey16[13], outKey16[14], outKey16[15],
                    errText);
            }
        }
    }

    if (g_db2Hooks.globalPatchCtx) {
        *g_db2Hooks.globalPatchCtx = 0;
    }
    return ok;
}

// 0x1406022B0 (523B) — Reserve capacity for blz::vector<ComponentChoices> (64B entries)
std::int64_t CharComponentChoicesVecReserve(std::int64_t* vecObj, u64 newCap) {
    static constexpr const char kCompTag[] = ".?AUComponentChoices@@";
    static constexpr const char kChoiceTag[] = ".?AUChrCustomizationOptionChoice@@";

    const u64 capWord = static_cast<u64>(vecObj[2]);
    const u64 curCap = capWord & kCapMask;
    if (newCap <= curCap) {
        return static_cast<std::int64_t>(curCap);
    }

    u64 nextCap = curCap + ((capWord >> 1) & kHalfCapMask);
    if (nextCap < newCap) {
        nextCap = newCap;
    }
    vecObj[2] = static_cast<std::int64_t>((capWord & kCapInlineFlag) | (nextCap & kCapMask));

    auto* newBuf = g_db2Hooks.blzAlloc
                       ? reinterpret_cast<ComponentChoices64*>(g_db2Hooks.blzAlloc(
                             static_cast<i32>(nextCap << 6), 11, kCompTag, Fnv1aCstr(kCompTag), -6, 0))
                       : nullptr;
    auto* oldBuf = reinterpret_cast<ComponentChoices64*>(vecObj[0]);
    const u64 count = static_cast<u64>(vecObj[1]);
    for (u64 i = 0; i < count; ++i) {
        ComponentChoices64& dst = newBuf[i];
        ComponentChoices64& src = oldBuf[i];
        dst.choicesData = nullptr;
        dst.choicesCount = 0;
        dst.choicesCap = 0;
        dst.f0 = src.f0;
        dst.f4 = src.f4;
        dst.f8 = src.f8;
        dst.f12 = src.f12;
        dst.f16 = src.f16;
        dst.f20 = src.f20;
        dst.f24 = src.f24;
        dst.f28 = src.f28;
        dst.f32 = src.f32;
        dst.f33 = src.f33;
        dst.f34 = src.f34;
        dst.f36 = src.f36;
        if (g_db2Hooks.moveChoices) {
            g_db2Hooks.moveChoices(&dst.choicesData, &src.choicesData);
        }
    }

    for (u64 i = 0; i < count; ++i) {
        if (oldBuf[i].choicesCap >= 0 && g_db2Hooks.blzFree) {
            g_db2Hooks.blzFree(oldBuf[i].choicesData, kChoiceTag, 0xFFFFFFFAU);
            oldBuf[i].choicesData = nullptr;
        }
    }

    if (vecObj[2] >= 0 && g_db2Hooks.blzFree) {
        g_db2Hooks.blzFree(oldBuf, kCompTag, 0xFFFFFFFAU);
    }
    const u64 finalCap = static_cast<u64>(vecObj[2]) & kCapMask;
    vecObj[0] = reinterpret_cast<std::int64_t>(newBuf);
    vecObj[2] = static_cast<std::int64_t>(finalCap);
    return static_cast<std::int64_t>(finalCap);
}

// 0x140884880 (516B) — Deserialize DB2 record fields from packet stream into table cache
std::int64_t Db2DeserializeRecordFromPacket(u64* db2Obj, void* packetCtx) {
    using AllocScratchFn = u8* (*)(u64*);
    auto* db2 = reinterpret_cast<Db2TableHeader*>(db2Obj);
    auto* pkt = reinterpret_cast<Db2PacketCtx*>(packetCtx);

    auto allocScratch = reinterpret_cast<AllocScratchFn>(db2->vtable[40]);
    u8* recBuf = allocScratch(db2Obj);

    struct PacketReader {
        void* vtable;
        std::int64_t dataPtr;
        i32 readPos;
        i32 bitState;
        i32 size;
        i32 flags;
    } reader{};
    reader.vtable = g_db2Hooks.readerVtable;
    reader.dataPtr = pkt->streamPtr;
    reader.readPos = 0;
    reader.bitState = -1;
    reader.size = pkt->streamSize;
    reader.flags = 0;

    const Db2SchemaMeta* schema = db2->schema;
    for (u32 i = 0; i < schema->fieldCount; ++i) {
        const Db2FieldLayoutPair layout = db2->fieldLayouts[i];
        const u32 elemCount = schema->arrayLengths[i];
        u8* fieldDst = recBuf + layout.byteOffset;
        switch (schema->fieldTypes[i]) {
        case 0:
            if (g_db2Hooks.readType0) {
                const u32 elemBytes = 4U - (layout.bitWidth >> 3);
                g_db2Hooks.readType0(&reader, fieldDst, elemBytes * elemCount);
            }
            break;
        case 1:
            if (g_db2Hooks.readType1) {
                g_db2Hooks.readType1(&reader, fieldDst, elemCount);
            }
            break;
        case 2:
            for (u32 j = 0; j < elemCount; ++j) {
                std::int64_t strVal = 0;
                if (g_db2Hooks.readType2Str) {
                    g_db2Hooks.readType2Str(&reader, &strVal);
                }
                if (g_db2Hooks.assignDb2Str) {
                    g_db2Hooks.assignDb2Str(fieldDst + 16ULL * j, strVal);
                }
            }
            break;
        case 3:
            if (g_db2Hooks.readType3) {
                g_db2Hooks.readType3(&reader, fieldDst, elemCount);
            }
            break;
        case 4:
            if (g_db2Hooks.readType4) {
                g_db2Hooks.readType4(&reader, fieldDst, elemCount);
            }
            break;
        case 5:
            if (g_db2Hooks.readType5) {
                g_db2Hooks.readType5(&reader, fieldDst, elemCount);
            }
            break;
        default:
            break;
        }
    }

    if (reader.bitState != -1 && g_db2Hooks.flushReader) {
        g_db2Hooks.flushReader(&reader, &reader.dataPtr, &reader.readPos, &reader.bitState);
    }

    Db2CacheSlot* slot = g_db2Hooks.lookupCacheSlot ? g_db2Hooks.lookupCacheSlot(db2Obj, pkt->recordId) : nullptr;
    if (slot) {
        if (g_db2Hooks.commitDb2Slot) {
            g_db2Hooks.commitDb2Slot(slot, db2Obj, recBuf);
        }
        slot->status = 5;
    }
    if (g_db2Hooks.notifyDb2) {
        g_db2Hooks.notifyDb2(db2Obj);
    }
    return g_db2Hooks.finalizePkt ? g_db2Hooks.finalizePkt(packetCtx) : 0;
}

// 0x1405E44D0 (513B) — Apply hair or facial geoset selection and refresh character component
void CharComponentApplyHairOrFacialGeoset(void* modelObj, void* compObj, u32 slotKind, u32 styleId) {
    if (!modelObj || slotKind > 2) {
        return;
    }

    u8 baseGroup = 0;
    if (slotKind == 0) {
        baseGroup = 1;
    } else if (slotKind == 1) {
        baseGroup = 2;
    }

    const std::int8_t defaultGroup = g_db2Hooks.resolveHair ? g_db2Hooks.resolveHair(styleId, slotKind == 0 ? 1 : 0) : -1;
    const u8 compGroup = (compObj && g_db2Hooks.resolveCompStyle)
                             ? g_db2Hooks.resolveCompStyle(compObj, styleId, slotKind)
                             : static_cast<u8>(defaultGroup);

    auto applyGroup = [&](u8 grp) {
        if (grp == 0 || grp == 2) {
            if (g_db2Hooks.modelGeoset) {
                g_db2Hooks.modelGeoset(modelObj, 1);
            }
        } else if (grp == 1) {
            if (g_db2Hooks.modelGeoset) {
                g_db2Hooks.modelGeoset(modelObj, 0);
            }
        }
        if (compObj && g_db2Hooks.compDetach) {
            g_db2Hooks.compDetach(compObj, grp, 0, 0);
        }
        if (g_db2Hooks.modelDetach) {
            g_db2Hooks.modelDetach(modelObj, static_cast<u32>(static_cast<std::int8_t>(grp)));
        }
    };

    applyGroup(baseGroup);
    if (compGroup != 0xFFU) {
        applyGroup(compGroup);
    }
    if (compGroup != static_cast<u8>(defaultGroup) && static_cast<u8>(defaultGroup) != 0xFFU) {
        applyGroup(static_cast<u8>(defaultGroup));
    }

    if (compObj) {
        auto* comp = reinterpret_cast<CharComponentLayout*>(compObj);
        if (comp->hairSlots[slotKind] != 0) {
            comp->hairSlots[slotKind] = 0;
            if (g_db2Hooks.compClearSlot) {
                g_db2Hooks.compClearSlot(compObj, static_cast<std::int64_t>(slotKind) + 12, 0, 0, 0);
            }
            comp->dirtyFlags |= 2U;
            if ((comp->modelFlags & 1U) == 0) {
                if (g_db2Hooks.compDirty) {
                    g_db2Hooks.compDirty(compObj);
                }
                if (g_db2Hooks.compRebuild) {
                    g_db2Hooks.compRebuild(compObj, (comp->modelFlags & 4U) != 0);
                }
            }
        }
    }
}

// 0x1406CAFB0 (512B) — Apply default or pending string value to CVar with callback validation
void CvarApplyDefaultOrPendingValue(void* cvarObj) {
    auto* cv = reinterpret_cast<CvarLayout*>(cvarObj);
    const char* newVal = cv->defaultStr ? cv->defaultStr : cv->pendingStr;
    if (!newVal) {
        return;
    }

    void* cbTarget = ((cv->callbackFn[0] & 1ULL) != 0)
                         ? reinterpret_cast<void*>(cv->callbackFn[0] & ~1ULL)
                         : static_cast<void*>(cv->callbackFn);
    if (cbTarget != nullptr) {
        using GetMetaFn = const u64* (*)(void*);
        using InvokeCbFn = u8 (*)(void*, void**, const char**, const char**);
        auto** vtbl = *reinterpret_cast<void***>(cbTarget);
        const u64* meta = reinterpret_cast<GetMetaFn>(vtbl[5])(cbTarget);
        if (g_db2Hooks.cvarNotifyMeta && meta) {
            g_db2Hooks.cvarNotifyMeta(*meta);
        }
        void* selfPtr = cvarObj;
        const char* prevStr = cv->currentStr;
        const char* nextStr = newVal;
        if (reinterpret_cast<InvokeCbFn>(vtbl[1])(cbTarget, &selfPtr, &prevStr, &nextStr) == 0) {
            return;
        }
    }

    if ((cv->flags & 4U) != 0) {
        return;
    }

    bool changed = true;
    if (cv->currentStr != nullptr) {
        if (std::strcmp(newVal, cv->currentStr) == 0) {
            return;
        }
    }

    if (g_db2Hooks.cvarAssignStr) {
        g_db2Hooks.cvarAssignStr(cv->stringStorage, newVal);
    }
    const int radix = (newVal[0] == '0' && ((newVal[1] == 'x') || (newVal[1] == 'X'))) ? 16 : 10;
    cv->intVal = static_cast<i32>(std::strtol(newVal, nullptr, radix));
    cv->int64Val = static_cast<std::int64_t>(std::strtoll(newVal, nullptr, radix));
    cv->floatVal = g_db2Hooks.cvarParseFloat ? static_cast<float>(g_db2Hooks.cvarParseFloat(newVal)) : 0.0f;

    if (changed) {
        if (g_db2Hooks.cvarDirtyFlag) {
            *g_db2Hooks.cvarDirtyFlag = 1;
        }
        if ((cv->flags & 0x2000U) != 0 && cv->defaultStr != nullptr && std::strcmp(newVal, cv->defaultStr) != 0) {
            if (g_db2Hooks.cvarTestFlag) {
                *g_db2Hooks.cvarTestFlag = 1;
            }
            if (g_db2Hooks.cvarLogTest) {
                g_db2Hooks.cvarLogTest(0, "Test CVar %s has been set to %s (default %s)", cv->name, newVal, cv->defaultStr);
            }
        }
    }
}

// 0x14070FE40 (506B) — Erase matching DataCache listeners by key ID and token from chained hash map
std::int64_t DataCacheRemoveListenersByToken(void* cacheObj, i32 keyId, std::int64_t tokenId) {
    auto* owner = reinterpret_cast<DataCacheListenerOwner*>(cacheObj);
    ChainedHashMap32* map = &owner->listenerMap;

    struct EqualRangeRes {
        ListenerHashNode* node;
        ListenerHashNode** bucketPtr;
        ListenerHashNode** bucketEnd;
        ListenerHashNode* stopNode;
    } range{};

    if (g_db2Hooks.listenerEqualRange) {
        g_db2Hooks.listenerEqualRange(map, &range, &keyId);
    }

    ListenerHashNode* cur = range.node;
    ListenerHashNode** bucketPtr = range.bucketPtr;
    ListenerHashNode** bucketEnd = range.bucketEnd;
    std::int64_t result = reinterpret_cast<std::int64_t>(cur);

    while (cur != range.stopNode) {
        if (cur->tokenId == tokenId) {
            ListenerHashNode** prevNext = bucketPtr;
            ListenerHashNode* walk = *bucketPtr;
            while (walk != nullptr && walk != cur) {
                prevNext = &walk->next;
                walk = walk->next;
            }
            if (walk == cur) {
                ListenerHashNode* nextNode = cur->next;
                ListenerHashNode** nextBucket = bucketPtr;
                ListenerHashNode** tableEnd = map->buckets + map->bucketCount;
                if (nextNode == nullptr) {
                    ++nextBucket;
                    while (nextBucket < tableEnd && *nextBucket == nullptr) {
                        ++nextBucket;
                    }
                    if (nextBucket < tableEnd) {
                        nextNode = *nextBucket;
                    }
                }
                *prevNext = cur->next;
                DestroyBlzFunctionSlot(cur->fnSlot);
                result = g_db2Hooks.freeListenerNode ? g_db2Hooks.freeListenerNode(cur) : 0;
                --map->elemCount;
                cur = nextNode;
                bucketPtr = nextBucket;
                bucketEnd = tableEnd;
            } else {
                cur = nullptr;
                bucketPtr = map->buckets + map->bucketCount;
                bucketEnd = bucketPtr;
            }
        } else {
            cur = cur->next;
            if (cur == nullptr) {
                for (++bucketPtr; bucketPtr < bucketEnd; ++bucketPtr) {
                    if (*bucketPtr != nullptr) {
                        cur = *bucketPtr;
                        break;
                    }
                }
            }
        }
    }
    return result;
}

// 0x1406CA000 (498B) — Swap two 40-byte blz::function SBO/heap slots
void BlzFunctionSwapSlots(u64* lhsSlot, u64* rhsSlot) {
    u64 tmpSlot[6]{1ULL, 0, 0, 0, 0, 0};
    if (g_db2Hooks.blzFnMove) {
        g_db2Hooks.blzFnMove(tmpSlot, lhsSlot);
    }
    DestroyBlzFunctionSlot(lhsSlot);
    if (g_db2Hooks.blzFnMove) {
        g_db2Hooks.blzFnMove(lhsSlot, rhsSlot);
    }
    DestroyBlzFunctionSlot(rhsSlot);

    void* tmpTarget = ((tmpSlot[0] & 1ULL) != 0)
                          ? reinterpret_cast<void*>(tmpSlot[0] & ~1ULL)
                          : static_cast<void*>(tmpSlot);
    if (tmpTarget != nullptr) {
        struct FnTraits {
            u64 size;
            u64 align;
            u8 smallEligible;
        } traits{};
        using TraitsFn = void (*)(void*, FnTraits*);
        using MoveToFn = void (*)(void*, void*);
        auto** vtbl = *reinterpret_cast<void***>(tmpTarget);
        reinterpret_cast<TraitsFn>(vtbl[2])(tmpTarget, &traits);

        if (traits.smallEligible == 0 || ((traits.size > 40 || traits.align > 8) && (tmpSlot[0] & 1ULL) != 0)) {
            const u64 rawPtr = (tmpSlot[0] & 1ULL) != 0
                                   ? (tmpSlot[0] & ~1ULL)
                                   : reinterpret_cast<u64>(tmpSlot);
            *rhsSlot = rawPtr | 1ULL;
            tmpSlot[0] = 1ULL;
        } else {
            void* dst = nullptr;
            if (traits.size > 40 || traits.align > 8) {
                dst = g_db2Hooks.blzAlloc ? g_db2Hooks.blzAlloc(static_cast<i32>(traits.size), 11, nullptr, 0, -6, 0) : nullptr;
                if (dst != rhsSlot) {
                    *rhsSlot = reinterpret_cast<u64>(dst) | 1ULL;
                }
            } else {
                dst = rhsSlot;
            }
            reinterpret_cast<MoveToFn>(vtbl[3])(tmpTarget, dst);
            DestroyBlzFunctionSlot(tmpSlot);
        }
    }
    DestroyBlzFunctionSlot(tmpSlot);
}

// 0x1405F1080 (495B) — Update helm model attachment on slot 53 and toggle helm geosets 1800..1899
std::int64_t CharComponentUpdateHelmAttachment(void* compObj, i32 itemParam, const void* itemRec, i32 flags) {
    auto* comp = reinterpret_cast<CharComponentLayout*>(compObj);
    u64 texInfo[2]{0, 0};
    i32 helmModelId = 0;

    if (itemRec != nullptr && comp->overrideFlagA == 0 && comp->overrideFlagB == 0) {
        const i32 dispId = g_db2Hooks.itemGetDisplay ? g_db2Hooks.itemGetDisplay(itemRec, 0) : 0;
        u8 scratch[16]{};
        if (g_db2Hooks.resolveHelmModel) {
            helmModelId = *g_db2Hooks.resolveHelmModel(scratch, dispId, -1, comp->genderByte, comp->classOrVariant, comp->raceOrSex);
        }
        if (helmModelId != 0) {
            const u32 fileId = g_db2Hooks.itemGetFileId ? g_db2Hooks.itemGetFileId(itemRec, 0) : 0;
            if (g_db2Hooks.resolveHelmTex && g_db2Hooks.resolveHelmTex(texInfo, fileId, 3, 0, 0) == 0) {
                helmModelId = 0;
            }
        }
    }

    void* existing = g_db2Hooks.modelGetAttach ? g_db2Hooks.modelGetAttach(comp->modelHandle, 53) : nullptr;
    bool needReplace = true;
    if (existing != nullptr) {
        const bool stale = !g_db2Hooks.modelIsLoaded || !g_db2Hooks.modelIsLoaded(existing) ||
                           (g_db2Hooks.modelIsPending && g_db2Hooks.modelIsPending(existing));
        if (helmModelId != 0 && !stale && g_db2Hooks.modelIsValid && g_db2Hooks.modelIsValid(existing)) {
            void* curTex = g_db2Hooks.modelGetTex ? g_db2Hooks.modelGetTex(existing, 2) : nullptr;
            const u32 curTexId = g_db2Hooks.texGetId ? g_db2Hooks.texGetId(curTex) : 0;
            if (curTexId == static_cast<u32>(texInfo[0])) {
                needReplace = false;
            }
        }
        if (needReplace) {
            if (g_db2Hooks.compDetach) {
                g_db2Hooks.compDetach(compObj, 53, 0, 0);
            }
            if (comp->modelHandle && g_db2Hooks.modelDetach) {
                g_db2Hooks.modelDetach(comp->modelHandle, 53);
            }
        }
    }

    std::int64_t result = 0;
    if (needReplace && helmModelId != 0) {
        u8 attachOut[8]{};
        if (g_db2Hooks.attachHelm) {
            result = g_db2Hooks.attachHelm(comp->modelHandle, compObj, 53, helmModelId, texInfo, flags, 255, itemParam, itemRec, attachOut);
        }
        if (comp->modelHandle && itemRec && g_db2Hooks.itemGetGeoset) {
            const i32 geosetIdx = g_db2Hooks.itemGetGeoset(itemRec, 0);
            if (geosetIdx >= 0 && g_db2Hooks.modelSetGeosetRange) {
                g_db2Hooks.modelSetGeosetRange(comp->modelHandle, 1800, 1899, 0);
                result = g_db2Hooks.modelSetGeosetRange(
                    comp->modelHandle,
                    static_cast<u32>(geosetIdx + 1801),
                    static_cast<u32>(geosetIdx + 1801),
                    1);
            }
        }
    }
    return result;
}

// 0x14086AFC0 (492B) — Clear global WowClientDB2_Base hash table and fire pre/post clear listeners
void Db2GlobalRegistryClearAndNotify() {
    static constexpr const char kNodeTag[] = ".?AU?$chained_hash_node@PEAVWowClientDB2_Base@@@blz@@";
    static constexpr const char kBucketTag[] = ".PEAU?$chained_hash_node@PEAVWowClientDB2_Base@@@blz@@";

    if (g_db2Hooks.lock) {
        g_db2Hooks.lock(g_db2Hooks.db2RegistryMutex);
    }
    const u64 oldCount = g_db2Hooks.db2RegBucketCount ? *g_db2Hooks.db2RegBucketCount : 0;
    Db2HashNode** oldBuckets = g_db2Hooks.db2RegBuckets ? *g_db2Hooks.db2RegBuckets : nullptr;
    if (g_db2Hooks.db2RegMaxLoad) {
        *g_db2Hooks.db2RegMaxLoad = 1.0f;
    }
    if (g_db2Hooks.db2RegBucketCount) {
        *g_db2Hooks.db2RegBucketCount = 8;
    }
    if (g_db2Hooks.db2RegBuckets) {
        *g_db2Hooks.db2RegBuckets = nullptr;
    }
    if (g_db2Hooks.db2RegElemCount) {
        *g_db2Hooks.db2RegElemCount = 0;
    }
    if (g_db2Hooks.unlock) {
        g_db2Hooks.unlock(g_db2Hooks.db2RegistryMutex);
    }

    const u64 cbCount = g_db2Hooks.db2ClearCallbackCount ? *g_db2Hooks.db2ClearCallbackCount : 0;
    for (u64 i = 0; i < cbCount; ++i) {
        if (g_db2Hooks.db2ClearCallbacks[i]) {
            g_db2Hooks.db2ClearCallbacks[i](0);
        }
    }

    if (oldBuckets != nullptr) {
        using ResetDb2Fn = void (*)(void*);
        for (u64 i = 0; i < oldCount; ++i) {
            for (Db2HashNode* cur = oldBuckets[i]; cur != nullptr; cur = cur->next) {
                auto** vtbl = *reinterpret_cast<ResetDb2Fn**>(cur->db2Ptr);
                vtbl[4](cur->db2Ptr);
            }
        }
        for (u64 i = 0; i < oldCount; ++i) {
            Db2HashNode* cur = oldBuckets[i];
            while (cur != nullptr) {
                Db2HashNode* next = cur->next;
                if (g_db2Hooks.blzFree) {
                    g_db2Hooks.blzFree(cur, kNodeTag, 0xFFFFFFFAU);
                }
                cur = next;
            }
            oldBuckets[i] = nullptr;
        }
    }

    for (u64 i = 0; i < cbCount; ++i) {
        if (g_db2Hooks.db2ClearCallbacks[i]) {
            g_db2Hooks.db2ClearCallbacks[i](1);
        }
    }

    if (oldBuckets != nullptr && g_db2Hooks.blzFree) {
        g_db2Hooks.blzFree(oldBuckets, kBucketTag, 0xFFFFFFFAU);
    }
}

// 0x1406FC110 (491B) — Register NameCache entry and insert lowercase/alias lookup key if missing
void DataCacheRegisterNameAliasEntry(void* cacheObj, std::int64_t keyId, const char* entryPayload) {
    if (g_db2Hooks.nameCacheReg) {
        g_db2Hooks.nameCacheReg(cacheObj, keyId, entryPayload);
    }
    auto* cache = reinterpret_cast<AliasCacheLayout*>(cacheObj);
    AliasEntryName* findRes[3]{};
    if (g_db2Hooks.nameCacheFind) {
        g_db2Hooks.nameCacheFind(cache->primaryMap, findRes, keyId);
    }
    if (!findRes[0] || (findRes[0]->validFlags & 1U) == 0) {
        return;
    }

    void* anchorPtr = &findRes[0]->payloadAnchor;
    const char* aliasName = entryPayload + 1;
    const u64 nameLen = std::strlen(aliasName);

    SmallStr40 keyStr{};
    if (g_db2Hooks.smallStrCtor) {
        g_db2Hooks.smallStrCtor(&keyStr, aliasName, nameLen);
    }

    bool found = false;
    if (cache->aliasBuckets != nullptr) {
        u64 h = 0;
        if (g_db2Hooks.hashBytes) {
            g_db2Hooks.hashBytes(&h, keyStr.data, keyStr.size, 0);
        }
        const u64 bucket = h & (cache->aliasBucketCount - 1ULL);
        for (AliasStringHashNode* cur = cache->aliasBuckets[bucket]; cur != nullptr; cur = cur->next) {
            if (cur->strLen == keyStr.size && (cur->strLen == 0 || std::memcmp(keyStr.data, cur->strData, static_cast<std::size_t>(cur->strLen)) == 0)) {
                found = true;
                break;
            }
        }
    }
    if (keyStr.cap >= 0 && g_db2Hooks.blzFree) {
        g_db2Hooks.blzFree(keyStr.data, ".D", 0xFFFFFFFAU);
    }

    if (!found && g_db2Hooks.nameAliasInsert) {
        SmallStr40 insertKey{};
        if (g_db2Hooks.smallStrCtor) {
            g_db2Hooks.smallStrCtor(&insertKey, aliasName, nameLen);
        }
        *g_db2Hooks.nameAliasInsert(&cache->aliasBucketCount, &insertKey) = anchorPtr;
        if (insertKey.cap >= 0 && g_db2Hooks.blzFree) {
            g_db2Hooks.blzFree(insertKey.data, ".D", 0xFFFFFFFAU);
        }
    }
}

// 0x1406F6E50 (489B) — Register RealmCache entry and insert string alias lookup key if missing
void DataCacheRegisterRealmAliasEntry(void* cacheObj, std::int64_t keyId, const char* entryName) {
    if (g_db2Hooks.realmCacheReg) {
        g_db2Hooks.realmCacheReg(cacheObj, keyId, entryName);
    }
    auto* cache = reinterpret_cast<AliasCacheLayout*>(cacheObj);
    AliasEntryRealm* findRes[3]{};
    if (g_db2Hooks.realmCacheFind) {
        g_db2Hooks.realmCacheFind(cache->primaryMap, findRes, keyId);
    }
    if (!findRes[0] || (findRes[0]->validFlags & 1U) == 0) {
        return;
    }

    void* anchorPtr = &findRes[0]->payloadAnchor;
    const u64 nameLen = std::strlen(entryName);

    SmallStr40 keyStr{};
    if (g_db2Hooks.smallStrCtor) {
        g_db2Hooks.smallStrCtor(&keyStr, entryName, nameLen);
    }

    bool found = false;
    if (cache->aliasBuckets != nullptr) {
        u64 h = 0;
        if (g_db2Hooks.hashBytes) {
            g_db2Hooks.hashBytes(&h, keyStr.data, keyStr.size, 0);
        }
        const u64 bucket = h & (cache->aliasBucketCount - 1ULL);
        for (AliasStringHashNode* cur = cache->aliasBuckets[bucket]; cur != nullptr; cur = cur->next) {
            if (cur->strLen == keyStr.size && (cur->strLen == 0 || std::memcmp(keyStr.data, cur->strData, static_cast<std::size_t>(cur->strLen)) == 0)) {
                found = true;
                break;
            }
        }
    }
    if (keyStr.cap >= 0 && g_db2Hooks.blzFree) {
        g_db2Hooks.blzFree(keyStr.data, ".D", 0xFFFFFFFAU);
    }

    if (!found && g_db2Hooks.realmAliasInsert) {
        SmallStr40 insertKey{};
        if (g_db2Hooks.smallStrCtor) {
            g_db2Hooks.smallStrCtor(&insertKey, entryName, nameLen);
        }
        *g_db2Hooks.realmAliasInsert(&cache->aliasBucketCount, &insertKey) = anchorPtr;
        if (insertKey.cap >= 0 && g_db2Hooks.blzFree) {
            g_db2Hooks.blzFree(insertKey.data, ".D", 0xFFFFFFFAU);
        }
    }
}

// 0x1406DBEF0 (488B) — Lookup or insert 12,200B QuestCache TableNode in MurmurHash3 chained hash map
void* QuestCacheHashMapGetOrInsert(std::int64_t* mapObj, const i32* keyPtr) {
    static constexpr const char kQuestTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBHUTableNode@?$DataCache@VQuestCache@@UDataCacheIDKeyTraits@@@@@blz@@@blz@@";

    struct QuestHashMap {
        u64 bucketCount;
        QuestCacheNode** buckets;
        u64 elemCount;
        float maxLoad;
    };
    auto* map = reinterpret_cast<QuestHashMap*>(mapObj);
    if (map->buckets == nullptr && g_db2Hooks.questMapRehash) {
        g_db2Hooks.questMapRehash(mapObj, map->bucketCount);
    }

    const i32 key = *keyPtr;
    const u64 bucketIdx = (map->bucketCount - 1ULL) & MurmurMix64(static_cast<u64>(static_cast<std::int64_t>(key)));
    QuestCacheNode** headSlot = &map->buckets[bucketIdx];
    for (QuestCacheNode* cur = *headSlot; cur != nullptr; cur = cur->next) {
        if (cur->questId == key) {
            return cur->payload;
        }
    }

    auto* node = g_db2Hooks.blzAlloc
                     ? reinterpret_cast<QuestCacheNode*>(g_db2Hooks.blzAlloc(
                           sizeof(QuestCacheNode), 11, kQuestTag, Fnv1aCstr(kQuestTag), -6, 0))
                     : nullptr;
    if (node) {
        node->next = *headSlot;
        node->questId = key;
        if (g_db2Hooks.questNodeCtor) {
            g_db2Hooks.questNodeCtor(node->payload);
        }
        node->statusFlags &= 0xFFFFFFF0U;
        node->listAPrev = &node->listAPrev;
        node->listANext = &node->listAPrev;
        node->listACount = 0;
        node->listBPrev = &node->listBPrev;
        node->listBNext = &node->listBPrev;
        node->listBCount = 0;
    }
    *headSlot = node;
    ++map->elemCount;
    if (static_cast<float>(map->elemCount) / static_cast<float>(map->bucketCount) > map->maxLoad &&
        g_db2Hooks.questMapRehash) {
        g_db2Hooks.questMapRehash(mapObj, 2ULL * map->bucketCount);
    }
    return node ? node->payload : nullptr;
}

// 0x1406C9820 (488B) — Rehash texture_composition::TexHashKey -> u16 chained hash map
void TexCompKeyU16MapRehash(void* mapObj, u64 minBuckets) {
    static constexpr const char kTag[] =
        ".PEAU?$chained_hash_node@U?$pair@$$CBUTexHashKey@texture_composition@@G@blz@@@blz@@";
    RehashTexCompMap(mapObj, minBuckets, kTag);
}

// 0x1406C9630 (488B) — Rehash texture_composition::TexHashKey -> IntermediateTexture* chained hash map
void TexCompKeyTextureMapRehash(void* mapObj, u64 minBuckets) {
    static constexpr const char kTag[] =
        ".PEAU?$chained_hash_node@U?$pair@$$CBUTexHashKey@texture_composition@@PEAVIntermediateTexture@2@@blz@@@blz@@";
    RehashTexCompMap(mapObj, minBuckets, kTag);
}

// 0x1405F2D80 (488B) — Reserve capacity for blz::vector<CComponentReplaceableMaterial> (600B entries)
std::int64_t CharReplaceableMaterialVecReserve(std::int64_t* vecObj, u64 newCap) {
    static constexpr const char kMatTag[] = ".?AVCComponentReplaceableMaterial@@";
    const u64 capWord = static_cast<u64>(vecObj[2]);
    const u64 curCap = capWord & kCapMask;
    if (newCap <= curCap) {
        return static_cast<std::int64_t>(curCap);
    }

    u64 nextCap = curCap + ((capWord >> 1) & kHalfCapMask);
    if (nextCap < newCap) {
        nextCap = newCap;
    }
    vecObj[2] = static_cast<std::int64_t>((capWord & kCapInlineFlag) | (nextCap & kCapMask));

    auto* newBuf = g_db2Hooks.blzAlloc
                       ? reinterpret_cast<ReplaceableMaterial600*>(g_db2Hooks.blzAlloc(
                             static_cast<i32>(600 * nextCap), 11, kMatTag, Fnv1aCstr(kMatTag), -6, 0))
                       : nullptr;
    auto* oldBuf = reinterpret_cast<ReplaceableMaterial600*>(vecObj[0]);
    const u64 count = static_cast<u64>(vecObj[1]);
    if (count > 0 && newBuf && oldBuf) {
        std::memcpy(newBuf, oldBuf, static_cast<std::size_t>(sizeof(ReplaceableMaterial600) * count));
    }
    if (g_db2Hooks.materialRangeDtor) {
        g_db2Hooks.materialRangeDtor(oldBuf, oldBuf + count, 0);
    }
    if (vecObj[2] >= 0 && g_db2Hooks.blzFree) {
        g_db2Hooks.blzFree(oldBuf, kMatTag, 0xFFFFFFFAU);
    }
    const u64 finalCap = static_cast<u64>(vecObj[2]) & kCapMask;
    vecObj[0] = reinterpret_cast<std::int64_t>(newBuf);
    vecObj[2] = static_cast<std::int64_t>(finalCap);
    return static_cast<std::int64_t>(finalCap);
}

// 0x1406CD240 (487B) — Register CVar wrapping legacy callback+userdata into 48B blz::function thunk
std::int64_t CvarRegisterWithCallbackThunk(
    i32 nameHash,
    i32 descHash,
    i32 flags,
    i32 defaultVal,
    std::int64_t callbackPtr,
    i32 category,
    char flag7,
    std::int64_t userData,
    char flag9) {
    struct CvarCallbackThunk48 {
        void* vtable;
        std::int64_t fnPtr;
        std::int64_t userData;
        u64 pad24[3];
    };
    static_assert(sizeof(CvarCallbackThunk48) == 48, "CvarCallbackThunk48 must be 48 bytes");

    u64 srcSlot[6]{1ULL, 0, 0, 0, 0, 0};
    u64 forwardSlot[6]{1ULL, 0, 0, 0, 0, 0};

    if (callbackPtr != 0) {
        auto* thunk = g_db2Hooks.blzAlloc
                          ? reinterpret_cast<CvarCallbackThunk48*>(g_db2Hooks.blzAlloc(sizeof(CvarCallbackThunk48), 11, nullptr, 0, -6, 0))
                          : nullptr;
        if (thunk) {
            thunk->vtable = g_db2Hooks.cvarThunkVtable;
            thunk->fnPtr = callbackPtr;
            thunk->userData = userData;
            srcSlot[0] = reinterpret_cast<u64>(thunk) | 1ULL;
        }
    }

    if (g_db2Hooks.blzFnMove) {
        g_db2Hooks.blzFnMove(forwardSlot, srcSlot);
    }
    const std::int64_t result = g_db2Hooks.cvarRegisterImpl
                                    ? g_db2Hooks.cvarRegisterImpl(nameHash, descHash, flags, defaultVal, forwardSlot, category, flag7, flag9, 0)
                                    : 0;
    DestroyBlzFunctionSlot(srcSlot);
    return result;
}

} // namespace wow
