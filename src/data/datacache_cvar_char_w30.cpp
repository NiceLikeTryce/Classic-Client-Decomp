#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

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

struct IntrusiveLink16 {
    IntrusiveLink16* next;
    u64 prevWord;
};

struct CallbackNodeBase {
    CallbackNodeBase* prev;
    CallbackNodeBase* next;
    IntrusiveLink16* extNext;
    u64 extPrevWord;
    u64 guidLo;
    u64 guidHi;
};
static_assert(offsetof(CallbackNodeBase, guidLo) == 32, "guidLo at +32");

struct CallbackNode64 : CallbackNodeBase {
    u64 pad48[2];
    void (*fn)(std::int64_t, const void*, u64, std::int64_t);
    u64 userData;
};
static_assert(offsetof(CallbackNode64, fn) == 64, "fn at +64");

struct CallbackNode72 : CallbackNodeBase {
    u64 pad48[3];
    void (*fn)(std::int64_t, const void*, u64, std::int64_t);
    u64 userData;
};
static_assert(offsetof(CallbackNode72, fn) == 72, "fn at +72");

struct CallbackNode56 : CallbackNodeBase {
    u64 pad48;
    void (*fn)(std::int64_t, const void*, u64, std::int64_t);
    u64 userData;
};
static_assert(offsetof(CallbackNode56, fn) == 56, "fn at +56");

struct CallbackListHead {
    CallbackNodeBase* prev;
    CallbackNodeBase* next;
    u64 count;
};

struct CacheEntry256 {
    u8 pad0[24];
    u8 payloadAnchor;
    u8 pad25[183];
    CallbackListHead cbList;
    u8 pad232[24];
    u32 flags;
};
static_assert(offsetof(CacheEntry256, payloadAnchor) == 24, "payloadAnchor at +24");
static_assert(offsetof(CacheEntry256, cbList) == 208, "cbList at +208");
static_assert(offsetof(CacheEntry256, flags) == 256, "flags at +256");

struct CacheEntry232 {
    u8 pad0[32];
    u8 payloadAnchor;
    u8 pad33[151];
    CallbackListHead cbList;
    u8 pad208[24];
    u32 flags;
};
static_assert(offsetof(CacheEntry232, payloadAnchor) == 32, "payloadAnchor at +32");
static_assert(offsetof(CacheEntry232, cbList) == 184, "cbList at +184");
static_assert(offsetof(CacheEntry232, flags) == 232, "flags at +232");

struct CacheEntry4088 {
    u8 pad0[16];
    u8 payloadAnchor;
    u8 pad17[4023];
    CallbackListHead cbList;
    u8 pad4064[24];
    u32 flags;
};
static_assert(offsetof(CacheEntry4088, payloadAnchor) == 16, "payloadAnchor at +16");
static_assert(offsetof(CacheEntry4088, cbList) == 4040, "cbList at +4040");
static_assert(offsetof(CacheEntry4088, flags) == 4088, "flags at +4088");

struct CacheEntry216 {
    u8 pad0[24];
    u8 payloadAnchor;
    u8 pad25[143];
    CallbackListHead cbList;
    u8 pad192[24];
    u32 flags;
};
static_assert(offsetof(CacheEntry216, payloadAnchor) == 24, "payloadAnchor at +24");
static_assert(offsetof(CacheEntry216, cbList) == 168, "cbList at +168");
static_assert(offsetof(CacheEntry216, flags) == 216, "flags at +216");

struct DataCacheBase {
    void** vtable;
    u64 tableStorage;
};

struct CharCompModelLayout {
    u8 pad0[32];
    u8 dirtyFlags;
    u8 pad33[39];
    u64 geosetMask;
    u8 pad80[80];
    void* modelHandle;
};
static_assert(offsetof(CharCompModelLayout, dirtyFlags) == 32, "dirtyFlags at +32");
static_assert(offsetof(CharCompModelLayout, geosetMask) == 72, "geosetMask at +72");
static_assert(offsetof(CharCompModelLayout, modelHandle) == 160, "modelHandle at +160");

struct CvarRecordStub {
    u8 pad0[40];
    u32 nameHash;
    u32 pad44;
    const char* name;
    u8 pad56[24];
    const char* valueStr;
};
static_assert(offsetof(CvarRecordStub, nameHash) == 40, "nameHash at +40");
static_assert(offsetof(CvarRecordStub, name) == 48, "name at +48");
static_assert(offsetof(CvarRecordStub, valueStr) == 80, "valueStr at +80");

struct CvarBitsetLayout {
    CvarRecordStub* cvar;
    u32* wordsData;
    u64 wordsCount;
    u64 wordsCap;
    u8 dirtyFlag;
    u8 version;
    u8 formatMode;
};
static_assert(offsetof(CvarBitsetLayout, wordsData) == 8, "wordsData at +8");
static_assert(offsetof(CvarBitsetLayout, dirtyFlag) == 32, "dirtyFlag at +32");
static_assert(offsetof(CvarBitsetLayout, version) == 33, "version at +33");
static_assert(offsetof(CvarBitsetLayout, formatMode) == 34, "formatMode at +34");

struct DisplayIdListNode {
    DisplayIdListNode* prev;
    DisplayIdListNode* next;
    u32 displayId;
};

struct DisplayIdHashNode {
    DisplayIdHashNode* next;
    i32 optionKey;
    u32 singleDisplayId;
    DisplayIdListNode* listPrev;
    DisplayIdListNode* listNext;
    u64 listCount;
};
static_assert(offsetof(DisplayIdHashNode, singleDisplayId) == 12, "singleDisplayId at +12");
static_assert(offsetof(DisplayIdHashNode, listPrev) == 16, "listPrev at +16");

struct DataCacheItemLayout {
    u32 f0;
    u32 f4;
    void* ptr8;
    void* ptr16;
    void* ptr24;
    u8 blob32[128];
    u64 f160;
    u32 f168;
    u32 f172;
    i32 inlineInts[4];
    u8 pad192[16];
    i32 inlineCount;
    u32 pad212;
    u32 f216;
    u32 pad220;
    void* tailPtrs[4];
};
static_assert(offsetof(DataCacheItemLayout, inlineInts) == 176, "inlineInts at +176");
static_assert(offsetof(DataCacheItemLayout, inlineCount) == 208, "inlineCount at +208");
static_assert(offsetof(DataCacheItemLayout, tailPtrs) == 224, "tailPtrs at +224");

struct Db2SectionInfo40 {
    u8 pad0[12];
    u32 recordCount;
    u8 pad16[24];
};
static_assert(sizeof(Db2SectionInfo40) == 40, "Db2SectionInfo40 must be 40 bytes");

struct Db2MetaNameId {
    u64 pad0;
    u32 tableHash;
};

struct Db2LoadLayout {
    void** vtable;
    const Db2MetaNameId* meta;
    u8 pad16[280];
    const Db2SectionInfo40* sections;
    u8 pad304[116];
    u32 loadedRecordCount;
};
static_assert(offsetof(Db2LoadLayout, sections) == 296, "sections at +296");
static_assert(offsetof(Db2LoadLayout, loadedRecordCount) == 420, "loadedRecordCount at +420");

struct TexHashKey16 {
    u8 bytes[11];
    u8 genByte;
    u8 slotIndex;
    u8 pad13[3];
};
static_assert(sizeof(TexHashKey16) == 16, "TexHashKey16 must be 16 bytes");

struct TexCompPoolLayout {
    u8 pad0;
    u8 flags;
    u8 genByte;
    u8 pad3[29];
    u64 freeBitmap;
    u8 pad40[32];
    TexHashKey16* keysData;
    u64 keysCount;
    u64 keysCap;
};
static_assert(offsetof(TexCompPoolLayout, freeBitmap) == 32, "freeBitmap at +32");
static_assert(offsetof(TexCompPoolLayout, keysData) == 72, "keysData at +72");

struct GrowableArray56Elem {
    u64 head0;
    u32 keyId;
    u32 padC;
    u32 idsCount;
    u32 pad20;
    u32* idsData;
    u32 idsCap;
    u32 pad36;
    u32 field40;
    u32 pad44;
    u32 field48;
    u32 pad52;
};
static_assert(sizeof(GrowableArray56Elem) == 56, "GrowableArray56Elem must be 56 bytes");
static_assert(offsetof(GrowableArray56Elem, idsData) == 24, "idsData at +24");
static_assert(offsetof(GrowableArray56Elem, field40) == 40, "field40 at +40");
static_assert(offsetof(GrowableArray56Elem, field48) == 48, "field48 at +48");

struct GrowableArray56Container {
    u32 count;
    u32 pad4;
    GrowableArray56Elem* data;
    u32 capacity;
};
static_assert(offsetof(GrowableArray56Container, data) == 8, "data at +8");
static_assert(offsetof(GrowableArray56Container, capacity) == 16, "capacity at +16");

struct TreasureHashNode168 {
    TreasureHashNode168* next;
    u32 keyA;
    u32 keyB;
    u8 payload[88];
    u64 field104;
    void* listAPrev;
    void* listANext;
    u64 listACount;
    void* listBPrev;
    void* listBNext;
    u64 listBCount;
    u32 flags;
    u32 pad164;
};
static_assert(sizeof(TreasureHashNode168) == 168, "TreasureHashNode168 must be 168 bytes");
static_assert(offsetof(TreasureHashNode168, listAPrev) == 112, "listAPrev at +112");
static_assert(offsetof(TreasureHashNode168, flags) == 160, "flags at +160");

struct Db2PairI32HiLo {
    i32 lo;
    i32 hi;
};
static_assert(sizeof(Db2PairI32HiLo) == 8, "Db2PairI32HiLo must be 8 bytes");

struct ComponentTexSet12 {
    u32 first0;
    u32 first4;
    u32 tail4;
};
static_assert(sizeof(ComponentTexSet12) == 12, "ComponentTexSet12 must be 12 bytes");

struct CurveHeader {
    u32 packedInfo;
};

struct CvarHashBucket24 {
    i32 linkOffset;
    u32 pad4;
    u64 pad8;
    u64 headPtr;
};
static_assert(sizeof(CvarHashBucket24) == 24, "CvarHashBucket24 must be 24 bytes");

struct CasFileHandle40 {
    u32 mode;
    u32 pad4;
    std::int64_t osHandle;
    u64 pad16[3];
};
static_assert(sizeof(CasFileHandle40) == 40, "CasFileHandle40 must be 40 bytes");

struct CasTlsStatus {
    u8 pad0[568];
    i32 sourceType;
    i32 errorCode;
};
static_assert(offsetof(CasTlsStatus, sourceType) == 568, "sourceType at +568");

struct Dbc2IndexEntry40 {
    u64 pad0[2];
    void* entriesData;
    u64 entriesCount;
    std::int64_t entriesCap;
};
static_assert(sizeof(Dbc2IndexEntry40) == 40, "Dbc2IndexEntry40 must be 40 bytes");

using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzAllocExFn = void* (*)(i32, i32, i32, void*, i32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using CacheFindFn = std::int64_t (*)(void*, void*, std::int64_t);
using CacheDispatchFn = std::int64_t (*)(void*, std::int64_t, u32, void*, u64, std::int64_t);
using CacheClearFn = void (*)(void*, std::int64_t, void*, std::int64_t);
using CacheEraseFn = std::int64_t (*)(void*, std::int64_t);
using CharBuildGeosetsFn = void (*)(void*, void*);
using ModelSetGeosetRangeFn = void (*)(void*, u32, u32, std::int64_t);
using CharApplyExtraFn = void (*)(void*, u32);
using CharApplyPostFn = void (*)(void*, void*);
using Db2GetRecordFn = void* (*)(void*, u32, std::int64_t, void*);
using Db2GetU32Fn = u32 (*)(void*);
using Db2GetU8Fn = u8 (*)(void*);
using ModelSetFlagFn = void (*)(void*, u32);
using ModelFinalizeFn = void (*)(void*);
using CleanupStateFn = void (*)(void*);
using BitsetResizeFn = void (*)(void*, u64, const i32*);
using BitsetReserveFn = void (*)(void*, u64, std::int64_t, u64);
using DisplayValidateFn = u8 (*)(void*, u32, u32, std::int64_t);
using ListNodeAllocFn = DisplayIdListNode* (*)(void*);
using CloneCstrFn = void* (*)(void*, std::int64_t, std::int64_t);
using SmallIntClearFn = void (*)(void*, std::int64_t);
using SmallIntPromoteFn = void (*)(void*);
using SmallIntAssignFn = void (*)(void*, u64, u64, const i32*);
using CvarSetValueFn = void (*)(void*, const char*, u8, i32, i32, i32);
using Db2LoadImplFn = u8 (*)(void*, i32, u8, u32, void*, void*, void*);
using Db2PostLoadFn = void (*)(void*, std::int64_t);
using Db2FormatNameFn = void (*)(u32, char*, u64);
using AssertFailFn = void (*)(i32, i32, i32, const char*);
using TreasureRehashFn = void (*)(std::int64_t*, u64);
using TreasureCtorFn = void (*)(void*);
using CacheOrderLookupFn = void** (*)(void*, void*, const u32*);
using TsgGrowFn = void (*)(void*, u32, void*);
using CopyEntry56Fn = std::int64_t (*)(void*, const void*);
using CurveEnsureFn = void (*)();
using CurveGetMgrFn = void* (*)();
using CurveEvalFn = float (*)(const void*, const void*);
using Utf8DecodeFn = i32 (*)(const char*, i32*);
using HashCstrCaseFn = u32 (*)(const char*);
using CasGetPathFn = std::int64_t (*)();
using CasLookupOverrideFn = const char* (*)(void*, std::int64_t, i32*);
using OsOpenFileFn = std::int64_t (*)(const char*, u32, i32, i32, i32);
using CasFindEntryFn = u8* (*)(void*, std::int64_t, const void*, bool);
using CasOpenStreamFn = u8 (*)(void*, u8*, std::int64_t*);
using ModelHasSlotFn = u8 (*)(void*, std::int64_t);
using ModelEnableTabardFn = void (*)(void*, u8);
using ModelSetColorFn = void (*)(void*, u32);
using EmblemLookupFn = void* (*)(u32);
using LoadTexFn = void* (*)(u32, u32, void*, i32, i32, i32);
using ModelBindTexFn = void (*)(void*, std::int64_t, void*);
using ReleaseTexFn = void (*)(void**);
using EnvCloseFn = void (*)(void*);
using GetBaseDirFn = void (*)(char*, u64);
using CreateDirFn = u8 (*)(const char*, std::int64_t, std::int64_t);
using RegisterCmdFn = std::int64_t (*)(const char*, void*, i32, const char*, std::int64_t);

struct W30CacheCvarHooks {
    BlzAllocFn blzAlloc;
    BlzAllocExFn blzAllocEx;
    BlzFreeFn blzFree;
    CacheFindFn findGuid;
    CacheFindFn findCommunity;
    CacheFindFn findId;
    CacheDispatchFn dispGuild;
    CacheDispatchFn dispCommunity;
    CacheDispatchFn dispPet;
    CacheDispatchFn dispPage;
    CacheDispatchFn dispName;
    CacheClearFn clearGuild;
    CacheClearFn clearCommunity;
    CacheClearFn clearPet;
    CacheClearFn clearPage;
    CacheClearFn clearName;
    CacheEraseFn eraseGuild;
    CacheEraseFn eraseCommunity;
    CacheEraseFn erasePet;
    CacheEraseFn erasePage;
    CacheEraseFn eraseName;
    CharBuildGeosetsFn charBuildGeosets;
    ModelSetGeosetRangeFn modelSetGeosetRange;
    CharApplyExtraFn charApplyExtra;
    CharApplyPostFn charApplyPost;
    Db2GetRecordFn db2GetRecord;
    Db2GetU32Fn db2GetU32;
    Db2GetU8Fn db2GetR1;
    Db2GetU8Fn db2GetG1;
    Db2GetU8Fn db2GetB1;
    Db2GetU8Fn db2GetR2;
    Db2GetU8Fn db2GetG2;
    Db2GetU8Fn db2GetB2;
    Db2GetU8Fn db2GetR3;
    Db2GetU8Fn db2GetG3;
    Db2GetU8Fn db2GetB3;
    ModelSetFlagFn modelSetFlag;
    ModelFinalizeFn modelFinalize;
    CleanupStateFn cleanupA;
    CleanupStateFn cleanupB;
    BitsetResizeFn bitsetResize;
    BitsetReserveFn bitsetReserve;
    DisplayValidateFn displayValidate;
    ListNodeAllocFn displayNodeAlloc;
    CloneCstrFn cloneCstr;
    SmallIntClearFn smallIntClear;
    SmallIntPromoteFn smallIntPromote;
    SmallIntAssignFn smallIntAssign;
    CvarSetValueFn cvarSetValue;
    Db2LoadImplFn db2LoadImpl;
    Db2PostLoadFn db2PostLoad;
    Db2FormatNameFn db2FormatName;
    AssertFailFn assertFail;
    TreasureRehashFn treasureRehash;
    TreasureCtorFn treasureCtorA;
    TreasureCtorFn treasureCtorB;
    CacheOrderLookupFn cacheOrderLookup;
    TsgGrowFn tsgGrow;
    CopyEntry56Fn copyEntry56;
    CurveEnsureFn curveEnsure;
    CurveGetMgrFn curveGetMgr;
    CurveEvalFn curveEval;
    Utf8DecodeFn utf8Decode;
    HashCstrCaseFn hashCstrCase;
    CasGetPathFn casGetPath;
    CasLookupOverrideFn casLookupOverride;
    OsOpenFileFn osOpenFile;
    CasFindEntryFn casFindEntry;
    CasOpenStreamFn casOpenStream;
    ModelHasSlotFn modelHasSlot;
    ModelEnableTabardFn modelEnableTabard;
    ModelSetColorFn modelSetColorA;
    ModelSetColorFn modelSetColorB;
    ModelSetColorFn modelSetColorC;
    EmblemLookupFn emblemLookup;
    Db2GetU32Fn emblemGetTexId;
    LoadTexFn loadTex;
    ModelBindTexFn modelBindTex;
    ReleaseTexFn releaseTex;
    EnvCloseFn envClose;
    GetBaseDirFn getBaseDir;
    CreateDirFn createDir;
    RegisterCmdFn registerCmd;
    const i32* defaultGeosetTable;
    void* db2CharTable;
    void* db2TabardColorA;
    void* db2TabardColorB;
    void* db2TabardColorC;
    void* tabardTexAllocTag;
    char* cmdScratchBuf;
    CvarHashBucket24* cvarHashBuckets;
    i32* cvarHashBucketCount;
    u8* casOfflineFlag;
    void* casOverrideMgr;
    void* casIndexMgr;
    void* casStreamMgr;
    CasTlsStatus* casTls;
    u8* cvarSysInited;
    void* cvarSysLock;
    void* cmdSetFn;
    void* cmdResetFn;
    void* cmdDefaultFn;
    void* cmdListFn;
};

W30CacheCvarHooks g_w30{};

inline void UnlinkExtCallback(CallbackNodeBase* node) {
    if (node->extNext == nullptr) {
        return;
    }
    const u64 prevW = node->extPrevWord;
    IntrusiveLink16** prevSlot = nullptr;
    if ((prevW & 1ULL) != 0 || prevW == 0) {
        prevSlot = reinterpret_cast<IntrusiveLink16**>(prevW & ~1ULL);
    } else {
        auto* extBytes = reinterpret_cast<const u8*>(node->extNext);
        const i32 delta = *reinterpret_cast<const i32*>(extBytes + 8);
        const u64 addr = prevW + static_cast<u64>(static_cast<u32>(reinterpret_cast<std::uintptr_t>(node) + 16)) -
                         static_cast<u64>(static_cast<u32>(delta));
        prevSlot = reinterpret_cast<IntrusiveLink16**>(addr);
    }
    *prevSlot = node->extNext;
    node->extNext->prevWord = node->extPrevWord;
    node->extNext = nullptr;
    node->extPrevWord = 0;
}

template <typename EntryT, typename NodeT>
std::int64_t CancelDataCacheCallbackImpl(
    void* cacheObj,
    std::int64_t keyId,
    const u64* guidPair,
    CacheFindFn findFn,
    CacheDispatchFn dispFn,
    CacheClearFn clearFn,
    CacheEraseFn eraseFn,
    const char* nodeTag) {
    auto* cache = reinterpret_cast<DataCacheBase*>(cacheObj);
    EntryT* found[9]{};
    const std::int64_t findRes = findFn ? findFn(&cache->tableStorage, found, keyId) : 0;
    EntryT* entry = found[0];
    if (!entry) {
        return findRes;
    }

    entry->flags = (entry->flags & 0xFFFFFFF9U) | 4U;
    if (guidPair[0] != 0 || guidPair[1] != 0) {
        auto* sentinel = reinterpret_cast<CallbackNodeBase*>(&entry->cbList);
        CallbackNodeBase* cur = entry->cbList.next;
        while (cur != sentinel) {
            if (cur->guidLo == guidPair[0] && cur->guidHi == guidPair[1]) {
                auto* typed = static_cast<NodeT*>(cur);
                if (typed->fn) {
                    typed->fn(keyId, &typed->guidLo, typed->userData, 1);
                }
                CallbackNodeBase* next = cur->next;
                cur->prev->next = next;
                next->prev = cur->prev;
                UnlinkExtCallback(cur);
                if (g_w30.blzFree) {
                    g_w30.blzFree(cur, nodeTag, 0xFFFFFFFAU);
                }
                --entry->cbList.count;
                cur = next;
            } else {
                cur = cur->next;
            }
        }
        if (entry->cbList.count != 0) {
            auto* head = static_cast<NodeT*>(entry->cbList.next);
            const std::int64_t res = dispFn ? dispFn(
                                                  cacheObj,
                                                  keyId,
                                                  static_cast<u32>(reinterpret_cast<std::uintptr_t>(&head->guidLo)),
                                                  reinterpret_cast<void*>(head->fn),
                                                  head->userData,
                                                  0)
                                            : 0;
            entry->flags &= ~4U;
            return res;
        }
    } else if (clearFn) {
        clearFn(cacheObj, keyId, &entry->payloadAnchor, 0);
    }

    entry->flags &= ~4U;
    using OnEvictFn = void (*)(void*, void*);
    reinterpret_cast<OnEvictFn>(cache->vtable[5])(cacheObj, &entry->payloadAnchor);
    return eraseFn ? eraseFn(&cache->tableStorage, keyId) : 0;
}

inline bool PairHiLoLess(const Db2PairI32HiLo& a, const Db2PairI32HiLo& b) {
    return a.hi < b.hi || (a.hi == b.hi && a.lo < b.lo);
}

inline bool CacheOrderLess(void* cacheMap, const GrowableArray56Elem* a, const GrowableArray56Elem* b) {
    u8 tmpA[24]{};
    u8 tmpB[24]{};
    if (!g_w30.cacheOrderLookup) {
        return a->keyId < b->keyId;
    }
    struct OrderSlot {
        u8 pad0[16];
        i32 orderVal;
    };
    const auto* slotA = reinterpret_cast<const OrderSlot*>(*g_w30.cacheOrderLookup(cacheMap, tmpA, &a->keyId));
    const auto* slotB = reinterpret_cast<const OrderSlot*>(*g_w30.cacheOrderLookup(cacheMap, tmpB, &b->keyId));
    const i32 diff = slotA->orderVal - slotB->orderVal;
    if (diff != 0) {
        return diff < 0;
    }
    return a->keyId < b->keyId;
}

} // namespace

// 0x1406FEE80 (480B) — Cancel GuildStats DataCache callback by GUID or evict entry
std::int64_t DataCacheGuildStatsCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair) {
    static constexpr const char kTag[] =
        ".?AU?$list_node@UCallbackNode@?$DataCache@VGuildStats_C@@U?$DataCacheTypedGuidKeyTraits@VGuildGUID@@@@@@@blz@@";
    return CancelDataCacheCallbackImpl<CacheEntry256, CallbackNode64>(
        cacheObj, keyId, guidPair, g_w30.findGuid, g_w30.dispGuild, g_w30.clearGuild, g_w30.eraseGuild, kTag);
}

// 0x1406FD530 (480B) — Cancel CommunityName DataCache callback by GUID or evict entry
std::int64_t DataCacheCommunityNameCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair) {
    static constexpr const char kTag[] =
        ".?AU?$list_node@UCallbackNode@?$DataCache@VCommunityNameCachedData@@UDataCacheCommunityKeyTraits@@@@@blz@@";
    return CancelDataCacheCallbackImpl<CacheEntry232, CallbackNode72>(
        cacheObj, keyId, guidPair, g_w30.findCommunity, g_w30.dispCommunity, g_w30.clearCommunity, g_w30.eraseCommunity, kTag);
}

// 0x1406F7B70 (480B) — Cancel PetName DataCache callback by GUID or evict entry
std::int64_t DataCachePetNameCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair) {
    static constexpr const char kTag[] =
        ".?AU?$list_node@UCallbackNode@?$DataCache@VPetNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@";
    return CancelDataCacheCallbackImpl<CacheEntry256, CallbackNode64>(
        cacheObj, keyId, guidPair, g_w30.findGuid, g_w30.dispPet, g_w30.clearPet, g_w30.erasePet, kTag);
}

// 0x1406F4ED0 (480B) — Cancel PageText DataCache callback by GUID or evict entry
std::int64_t DataCachePageTextCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair) {
    static constexpr const char kTag[] =
        ".?AU?$list_node@UCallbackNode@?$DataCache@U?$JamToCache@UJamCliPageTextInfo@@$01@@UDataCacheIDKeyTraits@@@@@blz@@";
    return CancelDataCacheCallbackImpl<CacheEntry4088, CallbackNode56>(
        cacheObj, keyId, guidPair, g_w30.findId, g_w30.dispPage, g_w30.clearPage, g_w30.erasePage, kTag);
}

// 0x1406EDAD0 (480B) — Cancel NameCache DataCache callback by GUID or evict entry
std::int64_t DataCacheNameCancelCallback(void* cacheObj, std::int64_t keyId, const u64* guidPair) {
    static constexpr const char kTag[] =
        ".?AU?$list_node@UCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@";
    return CancelDataCacheCallbackImpl<CacheEntry216, CallbackNode64>(
        cacheObj, keyId, guidPair, g_w30.findGuid, g_w30.dispName, g_w30.clearName, g_w30.eraseName, kTag);
}

// 0x1405DAAA0 (474B) — Resolve and apply all 44 character geoset groups and DB2 model flags
void CharComponentApplyModelGeosets(void* compObj) {
    auto* comp = reinterpret_cast<CharCompModelLayout*>(compObj);
    if (!comp->modelHandle) {
        return;
    }

    struct GeosetBuildState {
        u32 primaryKey;
        u32 pad4;
        u8 blockA[32];
        u64 slot12Head;
        const u32* recPtr;
        u64 pad56;
        u64 hasRec;
        u8 blockB[32];
        u8 blockC[40];
        u8 blockD[32];
        u8 blockE[40];
        u8 blockF[32];
        u8 blockGHead[40];
        i32 primaryGeosets[44];
        i32 fallbackGeosets[44];
        u8 blockGTail[192];
    } st{};

    if (g_w30.charBuildGeosets) {
        g_w30.charBuildGeosets(compObj, &st);
    }
    if (g_w30.modelSetGeosetRange) {
        g_w30.modelSetGeosetRange(comp->modelHandle, 0, 4500, 0);
        if (comp->geosetMask == 0 || (comp->geosetMask & 1ULL) != 0) {
            g_w30.modelSetGeosetRange(comp->modelHandle, 0, 0, 1);
        }
        for (u32 grp = 0; grp < 44; ++grp) {
            if (comp->geosetMask == 0 || ((comp->geosetMask >> (grp + 1)) & 1ULL) != 0) {
                i32 val = st.primaryGeosets[grp];
                if (val == -1) {
                    val = st.fallbackGeosets[grp];
                    if (val == -1 && g_w30.defaultGeosetTable) {
                        val = g_w30.defaultGeosetTable[2 * grp];
                    }
                } else if (val == -2 && g_w30.defaultGeosetTable) {
                    val = g_w30.defaultGeosetTable[2 * grp + 1];
                }
                const u32 geoId = grp * 100U + static_cast<u32>(val);
                g_w30.modelSetGeosetRange(comp->modelHandle, geoId, geoId, 1);
            }
        }
    }

    if (g_w30.charApplyExtra) {
        g_w30.charApplyExtra(compObj, st.primaryKey);
    }
    if (g_w30.charApplyPost) {
        g_w30.charApplyPost(compObj, &st);
    }
    if (st.hasRec != 0 && st.recPtr != nullptr && g_w30.db2GetRecord) {
        char dummy = 0;
        void* rec = g_w30.db2GetRecord(g_w30.db2CharTable, st.recPtr[9], 0, &dummy);
        if (rec && g_w30.db2GetU32 && g_w30.modelSetFlag) {
            g_w30.modelSetFlag(comp->modelHandle, g_w30.db2GetU32(rec));
        }
    }
    if (g_w30.modelFinalize) {
        g_w30.modelFinalize(comp->modelHandle);
    }
    comp->dirtyFlags &= ~2U;
    if (g_w30.cleanupA && g_w30.cleanupB) {
        g_w30.cleanupA(st.blockGHead);
        g_w30.cleanupB(st.blockF);
        g_w30.cleanupA(st.blockE);
        g_w30.cleanupB(st.blockD);
        g_w30.cleanupA(st.blockC);
        g_w30.cleanupB(st.blockB);
        g_w30.cleanupA(&st.slot12Head);
        g_w30.cleanupB(st.blockA);
    }
}

// 0x1406CCC40 (473B) — Decode base-93 CVar bitset string (v1...) into u32 word vector
std::int64_t CvarDecodeBase93Bitset(void* bitsetObj) {
    auto* bs = reinterpret_cast<CvarBitsetLayout*>(bitsetObj);
    const char* s = bs->cvar ? bs->cvar->valueStr : nullptr;
    u8 majorVer = 0;
    if (s && s[0] == 'v') {
        majorVer = static_cast<u8>(s[1] - '0');
        if (static_cast<u8>(s[1] - '1') <= 41U) {
            const u8 minorVer = static_cast<u8>(s[2] - '0');
            if (static_cast<u8>(s[2] - '1') <= 41U) {
                bs->version = minorVer;
            }
        } else {
            bs->version = 1;
        }
    } else {
        bs->version = 1;
    }

    if (majorVer != 0xD1U && majorVer != 1U) {
        return 0;
    }

    bs->wordsCount = 0;
    bs->dirtyFlag = 0;

    struct WeightVec {
        i32* data;
        u64 count;
        std::int64_t cap;
    } weights{};
    i32 initOne = 1;
    if (g_w30.bitsetResize) {
        g_w30.bitsetResize(&weights, 3, &initOne);
    }
    i32 mul = 1;
    for (i32 i = 2; i >= 0; --i) {
        if (weights.data) {
            weights.data[i] = mul;
        }
        mul *= 93;
    }

    const char* cur = s + ((majorVer != 0xD1U) ? 3 : 2);
    while (cur && *cur != '\0') {
        u32 accum = 0;
        bool valid = true;
        for (u64 i = 0; i < weights.count; ++i) {
            const i32 ch = static_cast<std::int8_t>(*cur);
            if (ch < 35) {
                valid = false;
                break;
            }
            ++cur;
            accum += static_cast<u32>(weights.data[i] * (ch - 35));
        }
        if (!valid) {
            break;
        }
        const u64 cap = bs->wordsCap & kCapMask;
        if (bs->wordsCount == cap && g_w30.bitsetReserve) {
            g_w30.bitsetReserve(&bs->wordsData, cap + 1, 0, kCapMask);
        }
        bs->wordsData[bs->wordsCount] = accum;
        ++bs->wordsCount;
    }

    if (weights.cap >= 0 && g_w30.blzFree) {
        g_w30.blzFree(weights.data, ".I", 0xFFFFFFFAU);
    }
    return static_cast<std::int64_t>(bs->wordsCount);
}

// 0x1405D80D0 (473B) — Lookup valid display ID in fast cache or promote from LRU candidate list
u32 CharComponentLookupValidDisplayId(u64* tableObj, i32 optionKey, void* filterCtx, u32 extraFlags) {
    const u64 hashVal = MurmurMix64(static_cast<u64>(static_cast<std::int64_t>(optionKey)));

    if (tableObj[5] != 0) {
        auto** fastBuckets = reinterpret_cast<DisplayIdHashNode**>(tableObj[5]);
        const u64 idx = (tableObj[4] - 1ULL) & hashVal;
        for (DisplayIdHashNode* cur = fastBuckets[idx]; cur != nullptr; cur = cur->next) {
            if (cur->optionKey == optionKey) {
                if (g_w30.displayValidate && g_w30.displayValidate(filterCtx, cur->singleDisplayId, extraFlags, 0) != 0) {
                    return cur->singleDisplayId;
                }
                break;
            }
        }
    }

    if (tableObj[1] == 0) {
        return 0;
    }
    auto** listBuckets = reinterpret_cast<DisplayIdHashNode**>(tableObj[1]);
    const u64 idx = (tableObj[0] - 1ULL) & hashVal;
    DisplayIdHashNode* entry = listBuckets[idx];
    while (entry != nullptr && entry->optionKey != optionKey) {
        entry = entry->next;
    }
    if (!entry) {
        return 0;
    }

    auto* sentinel = reinterpret_cast<DisplayIdListNode*>(&entry->listPrev);
    for (DisplayIdListNode* cur = entry->listNext; cur != sentinel; cur = cur->next) {
        const u32 cand = cur->displayId;
        if (!g_w30.displayValidate || g_w30.displayValidate(filterCtx, cand, extraFlags, 0) == 0) {
            continue;
        }
        if (cur != entry->listNext) {
            cur->prev->next = cur->next;
            cur->next->prev = cur->prev;
            if (g_w30.blzFree) {
                g_w30.blzFree(cur, ".?AU?$list_node@H@blz@@", 0xFFFFFFFAU);
            }
            --entry->listCount;

            DisplayIdListNode* promoted = g_w30.displayNodeAlloc ? g_w30.displayNodeAlloc(&entry->listPrev) : nullptr;
            if (promoted) {
                promoted->displayId = cand;
                DisplayIdListNode* front = entry->listNext;
                promoted->prev = front->prev;
                promoted->next = front;
                front->prev->next = promoted;
                front->prev = promoted;
                ++entry->listCount;
            }
        }
        return cand;
    }
    return 0;
}

// 0x1406F1810 (467B) — Deep-copy DataCache item struct including cloned strings and small int vector
std::int64_t DataCacheItemCopyConstruct(void* dstItem, const void* srcItem) {
    auto* dst = reinterpret_cast<DataCacheItemLayout*>(dstItem);
    const auto* src = reinterpret_cast<const DataCacheItemLayout*>(srcItem);

    dst->f0 = src->f0;
    dst->f4 = src->f4;
    dst->ptr8 = (src->ptr8 && g_w30.cloneCstr) ? g_w30.cloneCstr(src->ptr8, 0, 0) : nullptr;
    dst->ptr16 = (src->ptr16 && g_w30.cloneCstr) ? g_w30.cloneCstr(src->ptr16, 0, 0) : nullptr;
    dst->ptr24 = (src->ptr24 && g_w30.cloneCstr) ? g_w30.cloneCstr(src->ptr24, 0, 0) : nullptr;
    std::memcpy(dst->blob32, src->blob32, sizeof(dst->blob32));
    dst->f160 = src->f160;
    dst->f168 = src->f168;
    dst->f172 = src->f172;

    if (dst != src) {
        if (g_w30.smallIntClear) {
            g_w30.smallIntClear(dst->inlineInts, 0);
        }
        const i32* srcData = src->inlineInts;
        u32 srcCount = static_cast<u32>(src->inlineCount);
        if (src->inlineCount == -1) {
            struct HeapIntVec {
                u32 count;
                u32 pad;
                const i32* data;
            };
            const auto* hv = reinterpret_cast<const HeapIntVec*>(src->inlineInts);
            srcData = hv->data;
            srcCount = hv->count;
        }
        if (dst->inlineCount == -1) {
            if (g_w30.smallIntAssign) {
                g_w30.smallIntAssign(dst->inlineInts, srcCount, 4, srcData);
            }
        } else if (static_cast<u32>(dst->inlineCount) + srcCount > 4U) {
            if (g_w30.smallIntPromote) {
                g_w30.smallIntPromote(dst->inlineInts);
            }
            if (g_w30.smallIntAssign) {
                g_w30.smallIntAssign(dst->inlineInts, srcCount, 4, srcData);
            }
        } else {
            for (u32 i = 0; i < srcCount; ++i) {
                dst->inlineInts[static_cast<u32>(dst->inlineCount) + i] = srcData[i];
            }
            dst->inlineCount += static_cast<i32>(srcCount);
        }
    }

    dst->f216 = src->f216;
    std::int64_t lastPtr = 0;
    for (u32 i = 0; i < 4; ++i) {
        dst->tailPtrs[i] = (src->tailPtrs[i] && g_w30.cloneCstr) ? g_w30.cloneCstr(src->tailPtrs[i], 0, 0) : nullptr;
        lastPtr = reinterpret_cast<std::int64_t>(dst->tailPtrs[i]);
    }
    return lastPtr;
}

// 0x1406CE010 (467B) — Encode u32 bitset words into base-93 CVar string and commit to CVar
void CvarEncodeBase93Bitset(void* bitsetObj) {
    auto* bs = reinterpret_cast<CvarBitsetLayout*>(bitsetObj);
    if (!bs->cvar || bs->dirtyFlag == 0 || static_cast<u8>(bs->formatMode - 2) > 1U) {
        return;
    }

    char outBuf[1008]{};
    outBuf[0] = 'v';
    outBuf[1] = '1';
    outBuf[2] = static_cast<char>(bs->version + '0');

    struct WeightVec {
        u32* data;
        u64 count;
        std::int64_t cap;
    } weights{};
    i32 initOne = 1;
    if (g_w30.bitsetResize) {
        g_w30.bitsetResize(&weights, 3, &initOne);
    }
    if (weights.data) {
        weights.data[0] = 8649U;
        weights.data[1] = 93U;
        weights.data[2] = 1U;
    }

    u64 writePos = 0;
    for (u64 i = 0; i < bs->wordsCount; ++i) {
        u32 word = bs->wordsData[i];
        if (word <= 0xC4604U && weights.count < 996 - writePos) {
            for (u64 d = 0; d < weights.count; ++d) {
                const u32 q = word / weights.data[d];
                word %= weights.data[d];
                outBuf[3 + writePos + d] = static_cast<char>(q + 35U);
            }
            writePos += weights.count;
            outBuf[3 + writePos] = '\0';
        }
    }
    if (writePos == 0) {
        outBuf[3] = '\0';
    }

    if (g_w30.cvarSetValue) {
        g_w30.cvarSetValue(bs->cvar, outBuf, 1, 0, 0, 1);
    }
    bs->dirtyFlag = 0;
    if (weights.cap >= 0 && g_w30.blzFree) {
        g_w30.blzFree(weights.data, ".I", 0xFFFFFFFAU);
    }
}

// 0x1408860B0 (465B) — Load DB2 table section data and clean up temporary index/duplicate buffers
u8 Db2LoadTableData(void* db2Obj, i32 loadFlags, u32 sectionIndex, u8 logErrors) {
    struct TempVec24 {
        void* data;
        u64 count;
        std::int64_t cap;
    };
    TempVec24 vecA{};
    TempVec24 vecDup{};
    TempVec24 vecIdx{};

    auto* db2 = reinterpret_cast<Db2LoadLayout*>(db2Obj);
    u8 ok = 0;
    if (g_w30.db2LoadImpl && g_w30.db2LoadImpl(db2Obj, loadFlags, logErrors, sectionIndex, &vecA, &vecDup, &vecIdx) != 0) {
        db2->loadedRecordCount += db2->sections[sectionIndex].recordCount;
        using OnLoadedFn = void (*)(void*);
        reinterpret_cast<OnLoadedFn>(db2->vtable[4])(db2Obj);
        if (g_w30.db2PostLoad) {
            g_w30.db2PostLoad(db2Obj, 0);
        }
        ok = 1;
    } else {
        if (logErrors != 0) {
            char nameBuf[272]{};
            if (g_w30.db2FormatName && db2->meta) {
                g_w30.db2FormatName(db2->meta->tableHash, nameBuf, 260);
            }
            if (g_w30.assertFail) {
                g_w30.assertFail(-2062548858, 0, 0, "Table '%s' failed to load the table data");
            }
        }
        using OnFailedFn = void (*)(void*, u8);
        reinterpret_cast<OnFailedFn>(db2->vtable[5])(db2Obj, 1);
    }

    auto* idxArr = reinterpret_cast<Dbc2IndexEntry40*>(vecIdx.data);
    for (u64 i = 0; i < vecIdx.count; ++i) {
        if (idxArr[i].entriesCap >= 0 && g_w30.blzFree) {
            g_w30.blzFree(idxArr[i].entriesData, ".?AUDBC2IndexEntry@@", 0xFFFFFFFAU);
            idxArr[i].entriesData = nullptr;
        }
    }
    if (vecIdx.cap >= 0 && g_w30.blzFree) {
        g_w30.blzFree(vecIdx.data, ".?AUDBC2IndexData@@", 0xFFFFFFFAU);
    }
    if ((static_cast<u64>(vecDup.cap) & kCapInlineFlag) == 0 && g_w30.blzFree) {
        g_w30.blzFree(vecDup.data, ".?AUDB2Duplicate@WowClientDB2_Base@@", 0xFFFFFFFAU);
    }
    if ((static_cast<u64>(vecA.cap) & kCapInlineFlag) == 0 && g_w30.blzFree) {
        g_w30.blzFree(vecA.data, ".H", 0xFFFFFFFAU);
    }
    return ok;
}

// 0x1406031E0 (464B) — Allocate slot for texture_composition::TexHashKey from free bitmap or vector
void TexCompAllocHashKeySlot(void* poolObj, void* keyObj) {
    static constexpr const char kKeyTag[] = ".?AUTexHashKey@texture_composition@@";
    auto* pool = reinterpret_cast<TexCompPoolLayout*>(poolObj);
    auto* key = reinterpret_cast<TexHashKey16*>(keyObj);
    if ((pool->flags & 3U) != 0) {
        return;
    }

    key->genByte = pool->genByte;
    unsigned long bitIdx = 0;
    if (_BitScanForward64(&bitIdx, pool->freeBitmap)) {
        pool->freeBitmap &= ~(1ULL << bitIdx);
        key->slotIndex = static_cast<u8>(bitIdx);
        pool->keysData[bitIdx] = *key;
        return;
    }

    key->slotIndex = static_cast<u8>(pool->keysCount);
    const bool isAliased = (key >= pool->keysData && key < pool->keysData + pool->keysCount);
    const u64 aliasIdx = isAliased ? static_cast<u64>(key - pool->keysData) : pool->keysCount;

    const u64 curCap = pool->keysCap & kCapMask;
    if (pool->keysCount == curCap) {
        const u64 grow = ((pool->keysCap >> 1) & kHalfCapMask) >= 1 ? ((pool->keysCap >> 1) & kHalfCapMask) : 1;
        const u64 nextCap = curCap + grow;
        pool->keysCap = (pool->keysCap & kCapInlineFlag) | (nextCap & kCapMask);
        auto* newBuf = g_w30.blzAlloc
                           ? reinterpret_cast<TexHashKey16*>(g_w30.blzAlloc(
                                 static_cast<i32>(16 * nextCap), 11, kKeyTag, Fnv1aCstr(kKeyTag), -6, 0))
                           : nullptr;
        if (pool->keysCount > 0 && newBuf && pool->keysData) {
            std::memcpy(newBuf, pool->keysData, static_cast<std::size_t>(16 * pool->keysCount));
        }
        if ((pool->keysCap & kCapInlineFlag) == 0 && pool->keysData && g_w30.blzFree) {
            g_w30.blzFree(pool->keysData, kKeyTag, 0xFFFFFFFAU);
        }
        pool->keysData = newBuf;
        pool->keysCap &= kCapMask;
    }

    pool->keysData[pool->keysCount] = isAliased ? pool->keysData[aliasIdx] : *key;
    ++pool->keysCount;
}

// 0x1407081D0 (462B) — Reallocate TSGrowableArray of 56-byte character component entries
void CharCompGrowableArray56Resize(u32* arrObj, u32 newCap, const char* freeTag, i32 allocTag) {
    static constexpr const char kArrTag[] = ".?AV?$TSFixedArray@H$07@@";
    auto* arr = reinterpret_cast<GrowableArray56Container*>(arrObj);
    GrowableArray56Elem* oldData = arr->data;

    for (u32 i = newCap; i < arr->count; ++i) {
        if (oldData[i].idsData && g_w30.blzFree) {
            g_w30.blzFree(oldData[i].idsData, kArrTag, 0xFFFFFFFEU);
        }
    }

    arr->capacity = newCap;
    arr->data = nullptr;
    if (newCap != 0 && g_w30.blzAlloc) {
        arr->data = reinterpret_cast<GrowableArray56Elem*>(g_w30.blzAlloc(
            static_cast<i32>(56 * newCap), 8, reinterpret_cast<const char*>(static_cast<std::uintptr_t>(allocTag)), 0, -7, 0));
    }

    if (oldData != nullptr) {
        const u32 copyCount = (newCap < arr->count) ? newCap : arr->count;
        for (u32 i = 0; i < copyCount; ++i) {
            GrowableArray56Elem& dst = arr->data[i];
            GrowableArray56Elem& src = oldData[i];
            dst.head0 = src.head0;
            dst.keyId = src.keyId;
            dst.idsCount = 0;
            dst.idsData = nullptr;
            dst.idsCap = 0;
            if (src.idsCount != 0 && g_w30.blzAllocEx) {
                dst.idsCap = src.idsCount;
                dst.idsData = reinterpret_cast<u32*>(g_w30.blzAllocEx(0, static_cast<i32>(4 * src.idsCount), 8, nullptr, 0, -7, 0));
                for (u32 j = 0; j < src.idsCount; ++j) {
                    dst.idsData[j] = src.idsData[j];
                }
            }
            dst.idsCount = src.idsCount;
            dst.field40 = src.field40;
            dst.field48 = src.field48;
            if (src.idsData && g_w30.blzFree) {
                g_w30.blzFree(src.idsData, kArrTag, 0xFFFFFFFEU);
            }
        }
        if (g_w30.blzFree) {
            g_w30.blzFree(oldData, freeTag, 0xFFFFFFFEU);
        }
    }
}

// 0x1406FACE0 (460B) — Lookup or insert 168B JamTreasurePickerPick node in DataCache hash map
void* DataCacheTreasurePickerGetOrInsert(std::int64_t* mapObj, const u32* keyPair) {
    static constexpr const char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBUTreasureKey@DataCacheTreasurePickerTraits@@UTableNode@?$DataCache@U?$JamToCache@UJamTreasurePickerPick@@$00@@UDataCacheTreasurePickerTraits@@@@@blz@@@blz@@";

    struct TreasureHashMap {
        u64 bucketCount;
        TreasureHashNode168** buckets;
        u64 elemCount;
        float maxLoad;
    };
    auto* map = reinterpret_cast<TreasureHashMap*>(mapObj);
    if (map->buckets == nullptr && g_w30.treasureRehash) {
        g_w30.treasureRehash(mapObj, map->bucketCount);
    }

    const u32 keyHash = keyPair[1] + (keyPair[0] << 16);
    const u64 bucketIdx = static_cast<u64>(keyHash) & (map->bucketCount - 1ULL);
    TreasureHashNode168** headSlot = &map->buckets[bucketIdx];
    for (TreasureHashNode168* cur = *headSlot; cur != nullptr; cur = cur->next) {
        if (keyHash == cur->keyB + (cur->keyA << 16)) {
            return cur->payload;
        }
    }

    auto* node = g_w30.blzAlloc
                     ? reinterpret_cast<TreasureHashNode168*>(g_w30.blzAlloc(
                           sizeof(TreasureHashNode168), 11, kTag, Fnv1aCstr(kTag), -6, 0))
                     : nullptr;
    if (node) {
        node->next = *headSlot;
        node->keyA = keyPair[0];
        node->keyB = keyPair[1];
        if (g_w30.treasureCtorA) {
            g_w30.treasureCtorA(node->payload);
        }
        if (g_w30.treasureCtorB) {
            g_w30.treasureCtorB(node->payload);
        }
        node->flags &= 0xFFFFFFF0U;
        node->listAPrev = &node->listAPrev;
        node->listANext = &node->listAPrev;
        node->listACount = 0;
        node->listBPrev = &node->listBPrev;
        node->listBNext = &node->listBPrev;
        node->listBCount = 0;
        node->field104 = 0;
    }
    *headSlot = node;
    ++map->elemCount;
    if (static_cast<float>(map->elemCount) / static_cast<float>(map->bucketCount) > map->maxLoad &&
        g_w30.treasureRehash) {
        g_w30.treasureRehash(mapObj, 2ULL * map->bucketCount);
    }
    return node ? node->payload : nullptr;
}

// 0x14085E710 (457B) — Full heapsort over 8-byte (lo, hi) i32 pairs ordered by (hi, lo)
void Db2HeapsortPairI32HiLo(char* firstPtr, char* lastPtr) {
    auto* arr = reinterpret_cast<Db2PairI32HiLo*>(firstPtr);
    const std::int64_t count = reinterpret_cast<Db2PairI32HiLo*>(lastPtr) - arr;

    if (count >= 2) {
        std::int64_t start = (count >> 1) - 1;
        for (;;) {
            std::int64_t hole = start;
            std::int64_t child = 2 * start + 2;
            const Db2PairI32HiLo val = arr[start];

            while (child < count) {
                if (PairHiLoLess(arr[child], arr[child - 1])) {
                    --child;
                }
                arr[hole] = arr[child];
                hole = child;
                child = 2 * child + 2;
            }
            if (child == count) {
                arr[hole] = arr[child - 1];
                hole = child - 1;
            }
            while (hole > start) {
                const std::int64_t parent = (hole - 1) >> 1;
                if (!PairHiLoLess(arr[parent], val)) {
                    break;
                }
                arr[hole] = arr[parent];
                hole = parent;
            }
            arr[hole] = val;
            if (start == 0) {
                break;
            }
            --start;
        }
    }

    Db2PairI32HiLo* end = arr + count;
    while ((end - arr) > 1) {
        --end;
        const Db2PairI32HiLo val = *end;
        *end = arr[0];
        const std::int64_t heapLen = end - arr;
        std::int64_t hole = 0;
        std::int64_t child = 2;

        while (child < heapLen) {
            if (PairHiLoLess(arr[child], arr[child - 1])) {
                --child;
            }
            arr[hole] = arr[child];
            hole = child;
            child = 2 * child + 2;
        }
        if (child == heapLen) {
            arr[hole] = arr[child - 1];
            hole = child - 1;
        }
        while (hole > 0) {
            const std::int64_t parent = (hole - 1) >> 1;
            if (!PairHiLoLess(arr[parent], val)) {
                break;
            }
            arr[hole] = arr[parent];
            hole = parent;
        }
        arr[hole] = val;
    }
}

// 0x140703600 (455B) — Heap sift-up of 56-byte character component entries ordered by cache map
std::int64_t CharCompHeapPush56ByCacheOrder(
    void* baseArray,
    std::int64_t topIdx,
    std::int64_t holeIdx,
    const void* insertElem,
    void* cacheMap) {
    auto* arr = reinterpret_cast<GrowableArray56Elem*>(baseArray);
    const auto* ins = reinterpret_cast<const GrowableArray56Elem*>(insertElem);
    std::int64_t hole = holeIdx;

    while (hole > topIdx) {
        const std::int64_t parent = (hole - 1) >> 1;
        if (!CacheOrderLess(cacheMap, &arr[parent], ins)) {
            break;
        }
        GrowableArray56Elem& dst = arr[hole];
        const GrowableArray56Elem& src = arr[parent];
        dst.head0 = src.head0;
        dst.keyId = src.keyId;
        if (&dst != &src) {
            if (src.idsCount > dst.idsCount && g_w30.tsgGrow) {
                g_w30.tsgGrow(&dst.idsCount, src.idsCount - dst.idsCount, nullptr);
            }
            for (u32 i = 0; i < src.idsCount; ++i) {
                dst.idsData[i] = src.idsData[i];
            }
            dst.idsCount = src.idsCount;
        }
        dst.field48 = src.field48;
        hole = parent;
    }

    return g_w30.copyEntry56 ? g_w30.copyEntry56(&arr[hole], insertElem) : 0;
}

// 0x140703080 (451B) — Median-of-three pivot selector on 56-byte entries ordered by cache map
std::int64_t CharCompMedianOfThreeByCacheOrder(const void* aPtr, const void* bPtr, const void* cPtr, void* cacheMap) {
    const auto* a = reinterpret_cast<const GrowableArray56Elem*>(aPtr);
    const auto* b = reinterpret_cast<const GrowableArray56Elem*>(bPtr);
    const auto* c = reinterpret_cast<const GrowableArray56Elem*>(cPtr);

    if (CacheOrderLess(cacheMap, a, b)) {
        if (CacheOrderLess(cacheMap, b, c)) {
            return reinterpret_cast<std::int64_t>(bPtr);
        }
        return CacheOrderLess(cacheMap, a, c) ? reinterpret_cast<std::int64_t>(cPtr)
                                              : reinterpret_cast<std::int64_t>(aPtr);
    }
    if (CacheOrderLess(cacheMap, a, c)) {
        return reinterpret_cast<std::int64_t>(aPtr);
    }
    return CacheOrderLess(cacheMap, b, c) ? reinterpret_cast<std::int64_t>(cPtr)
                                          : reinterpret_cast<std::int64_t>(bPtr);
}

// 0x1405F2450 (449B) — Push ComponentTextureSet (12B) into vector with 1.5x growth and aliasing safety
u32 CharComponentTextureSetPushBack(std::int64_t* vecObj, const void* elemPtr) {
    static constexpr const char kTag[] = ".?AUComponentTextureSet@@";
    auto* data = reinterpret_cast<ComponentTexSet12*>(vecObj[0]);
    const auto* elem = reinterpret_cast<const ComponentTexSet12*>(elemPtr);
    const u64 capWord = static_cast<u64>(vecObj[2]);
    const u64 curCap = capWord & kCapMask;
    const u64 count = static_cast<u64>(vecObj[1]);
    const bool isAliased = (elem >= data && elem < data + count);
    const u64 aliasIdx = isAliased ? static_cast<u64>(elem - data) : count;

    if (count == curCap) {
        const u64 grow = ((capWord >> 1) & kHalfCapMask) >= 1 ? ((capWord >> 1) & kHalfCapMask) : 1;
        const u64 nextCap = curCap + grow;
        vecObj[2] = static_cast<std::int64_t>((capWord & kCapInlineFlag) | (nextCap & kCapMask));
        auto* newBuf = g_w30.blzAlloc
                           ? reinterpret_cast<ComponentTexSet12*>(g_w30.blzAlloc(
                                 static_cast<i32>(12 * nextCap), 11, kTag, Fnv1aCstr(kTag), -6, 0))
                           : nullptr;
        if (count > 0 && newBuf && data) {
            std::memcpy(newBuf, data, static_cast<std::size_t>(12 * count));
        }
        if (vecObj[2] >= 0 && data && g_w30.blzFree) {
            g_w30.blzFree(data, kTag, 0xFFFFFFFAU);
        }
        data = newBuf;
        vecObj[0] = reinterpret_cast<std::int64_t>(newBuf);
        vecObj[2] = static_cast<std::int64_t>(static_cast<u64>(vecObj[2]) & kCapMask);
    }

    data[count] = isAliased ? data[aliasIdx] : *elem;
    ++vecObj[1];
    return data[count].tail4;
}

// 0x14085AA40 (448B) — Finite-difference numerical derivative of DB2 Curve at evalX
float Db2CurveEvaluateDerivative(i32 curveId, float evalX) {
    if (g_w30.curveEnsure) {
        g_w30.curveEnsure();
    }
    void* mgr = g_w30.curveGetMgr ? g_w30.curveGetMgr() : nullptr;
    if (!mgr) {
        return 0.0f;
    }

    using GetCountFn = i32 (*)(void*);
    using GetCurveFn = const CurveHeader* (*)(void*, u32);
    using GetPointsFn = const float* (*)(void*);
    auto** vtbl = *reinterpret_cast<void***>(mgr);
    if (static_cast<u64>(curveId) >= static_cast<u64>(reinterpret_cast<GetCountFn>(vtbl[0])(mgr))) {
        return 0.0f;
    }

    const CurveHeader* curve = reinterpret_cast<GetCurveFn>(vtbl[1])(mgr, static_cast<u32>(curveId));
    const float* pts = reinterpret_cast<GetPointsFn>(vtbl[2])(mgr);
    const float y0 = g_w30.curveEval ? g_w30.curveEval(curve, pts) : 0.0f;

    const u32 packed = curve->packedInfo;
    const u32 ptCount = packed >> 24;
    const u32 startIdx = (packed >> 4) & 0xFFFFFU;
    const float minX = (ptCount != 0) ? pts[2ULL * startIdx] : 0.0f;
    const u32 lastRel = ((packed & 1U) == 0 ? ptCount : 0U) - 1U;
    const float maxX = (lastRel < ptCount) ? pts[2ULL * (startIdx + lastRel)] : 0.0f;

    if ((maxX - minX) > 1.1754944e-36f) {
        const float dx = (maxX - minX) * 0.01f;
        if (evalX + dx <= maxX) {
            const float yPlus = g_w30.curveEval ? g_w30.curveEval(curve, pts) : 0.0f;
            return (yPlus - y0) / dx;
        }
        if (evalX - dx >= minX) {
            const float yMinus = g_w30.curveEval ? g_w30.curveEval(curve, pts) : 0.0f;
            return (y0 - yMinus) / dx;
        }
    }
    return 0.0f;
}

// 0x1406D0E30 (448B) — Parse command name + trimmed argument string and look up CVar in hash table
void* CvarFindAndSplitCommand(const char* inputCmd, const char** outCmdName, char* outArgsBuf, u32 outArgsCap) {
    char* cmdBuf = g_w30.cmdScratchBuf;
    char* writePtr = cmdBuf;
    i32 rem = 63;
    const char* cur = inputCmd;

    while (rem > 0) {
        i32 step = 0;
        const i32 cp = g_w30.utf8Decode ? g_w30.utf8Decode(cur, &step) : static_cast<u8>(*cur);
        if (cp == -1 || cp == ' ' || step > rem) {
            break;
        }
        if (step <= 0) {
            step = 1;
        }
        rem -= step;
        for (i32 i = 0; i < step; ++i) {
            *writePtr++ = *cur++;
        }
    }
    *writePtr = '\0';

    if (outCmdName) {
        *outCmdName = cmdBuf;
    }

    if (outArgsBuf) {
        for (;;) {
            i32 step = 0;
            const i32 cp = g_w30.utf8Decode ? g_w30.utf8Decode(cur, &step) : static_cast<u8>(*cur);
            if (cp == -1 || cp != ' ') {
                break;
            }
            cur += (step > 0 ? step : 1);
        }
        if (outArgsCap > 0) {
            u32 copied = 0;
            while (copied + 1 < outArgsCap && cur[copied] != '\0') {
                outArgsBuf[copied] = cur[copied];
                ++copied;
            }
            outArgsBuf[copied] = '\0';
            while (copied > 0 && outArgsBuf[copied - 1] == ' ') {
                outArgsBuf[--copied] = '\0';
            }
        }
    }

    if (!g_w30.cvarHashBucketCount || *g_w30.cvarHashBucketCount == -1) {
        return nullptr;
    }
    const u32 h = g_w30.hashCstrCase ? g_w30.hashCstrCase(cmdBuf) : Fnv1aCstr(cmdBuf);
    const CvarHashBucket24& bucket = g_w30.cvarHashBuckets[h % static_cast<u32>(*g_w30.cvarHashBucketCount)];
    u64 nodeAddr = bucket.headPtr;
    while ((nodeAddr & 1ULL) == 0 && nodeAddr != 0) {
        auto* rec = reinterpret_cast<CvarRecordStub*>(nodeAddr);
        auto* linkBytes = reinterpret_cast<const u8*>(nodeAddr) + bucket.linkOffset + 8;
        const u64 nextAddr = *reinterpret_cast<const u64*>(linkBytes);
        if (rec->nameHash == h && (rec->name == cmdBuf || _stricmp(rec->name, cmdBuf) == 0)) {
            return rec;
        }
        nodeAddr = nextAddr;
    }
    return nullptr;
}

// 0x1405AEB00 (447B) — Open CAS file via local override path or CASC storage stream
bool CasOpenFileByPathOrLocalOverride(const void* fileIdOrPath, std::int64_t* outFileHandle, char openFlags) {
    static constexpr const char kCasFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";

    *outFileHandle = 0;
    const std::int64_t pathKey = g_w30.casGetPath ? g_w30.casGetPath() : 0;

    if ((openFlags & 1) != 0 && g_w30.casOverrideMgr != nullptr && g_w30.casLookupOverride != nullptr) {
        i32 ovFlags = 0;
        const char* localPath = g_w30.casLookupOverride(g_w30.casOverrideMgr, pathKey, &ovFlags);
        if (localPath != nullptr) {
            if (g_w30.casTls) {
                g_w30.casTls->sourceType = 2;
            }
            const std::int64_t osFd = g_w30.osOpenFile ? g_w30.osOpenFile(localPath, 0x80000000U, 1, 3, 0) : -1;
            if (osFd == -1) {
                return false;
            }
            auto* fh = g_w30.blzAlloc
                           ? reinterpret_cast<CasFileHandle40*>(g_w30.blzAlloc(
                                 sizeof(CasFileHandle40), 10, kCasFile, Fnv1aCstr(kCasFile), 2943, 0))
                           : nullptr;
            if (fh) {
                fh->mode = 1;
                fh->osHandle = osFd;
            }
            *outFileHandle = reinterpret_cast<std::int64_t>(fh);
            return fh != nullptr;
        }
    }

    if (g_w30.casTls) {
        g_w30.casTls->sourceType = 1;
    }
    if (!g_w30.casOfflineFlag || *g_w30.casOfflineFlag == 0) {
        if (g_w30.casIndexMgr && g_w30.casFindEntry) {
            u8* entry = g_w30.casFindEntry(g_w30.casIndexMgr, pathKey, fileIdOrPath, (openFlags & 0x20) != 0);
            if (entry) {
                if (g_w30.casTls) {
                    g_w30.casTls->sourceType = 0;
                }
                return g_w30.casOpenStream && g_w30.casOpenStream(g_w30.casStreamMgr, entry + 16, outFileHandle) != 0;
            }
        }
        if (g_w30.casTls) {
            g_w30.casTls->sourceType = 1;
            g_w30.casTls->errorCode = 2;
        }
    } else if (g_w30.casTls) {
        g_w30.casTls->errorCode = 3;
    }
    *outFileHandle = 0;
    return false;
}

// 0x1405D11A0 (445B) — Apply guild tabard colors and emblem texture onto character model slot 18
void CharComponentApplyTabardEmblem(
    void* compObj,
    u32 emblemId,
    u32 borderColorId,
    std::int64_t unusedArg,
    u32 bgColorId,
    u32 iconColorId) {
    (void)unusedArg;
    auto* comp = reinterpret_cast<CharCompModelLayout*>(compObj);
    void* model = comp->modelHandle;
    if (!g_w30.modelHasSlot || g_w30.modelHasSlot(model, 18) == 0) {
        return;
    }

    if (g_w30.modelEnableTabard) {
        g_w30.modelEnableTabard(model, 1);
    }

    auto packRgb = [](u8 r, u8 g, u8 b) -> u32 {
        return static_cast<u32>(r) | (static_cast<u32>(g) << 8) | (static_cast<u32>(b) << 16) | 0xFF000000U;
    };

    u64 tmp = 0;
    if (g_w30.db2GetRecord) {
        if (void* rec = g_w30.db2GetRecord(g_w30.db2TabardColorA, iconColorId, 0, &tmp)) {
            if (g_w30.modelSetColorA) {
                g_w30.modelSetColorA(model, packRgb(g_w30.db2GetR1(rec), g_w30.db2GetG1(rec), g_w30.db2GetB1(rec)));
            }
        }
        if (void* rec = g_w30.db2GetRecord(g_w30.db2TabardColorB, bgColorId, 0, &tmp)) {
            if (g_w30.modelSetColorB) {
                g_w30.modelSetColorB(model, packRgb(g_w30.db2GetR2(rec), g_w30.db2GetG2(rec), g_w30.db2GetB2(rec)));
            }
        }
        if (void* rec = g_w30.db2GetRecord(g_w30.db2TabardColorC, borderColorId, 0, &tmp)) {
            if (g_w30.modelSetColorC) {
                g_w30.modelSetColorC(model, packRgb(g_w30.db2GetR3(rec), g_w30.db2GetG3(rec), g_w30.db2GetB3(rec)));
            }
        }
    }

    if (void* emblemRec = g_w30.emblemLookup ? g_w30.emblemLookup(emblemId) : nullptr) {
        const u32 texFileId = g_w30.emblemGetTexId ? g_w30.emblemGetTexId(emblemRec) : 0;
        if (texFileId != 0 && g_w30.loadTex) {
            void* tex = g_w30.loadTex(texFileId, 532481U, g_w30.tabardTexAllocTag, 0, 1, 12);
            if (tex) {
                if (g_w30.modelBindTex) {
                    g_w30.modelBindTex(model, 18, tex);
                }
                if (g_w30.releaseTex) {
                    g_w30.releaseTex(&tex);
                }
            }
        }
    }
}

// 0x1406CC060 (444B) — Initialize CVar subsystem, create WTF directory tree, register CVar console commands
std::int64_t CvarSystemInitialize(i32 createWtfDir) {
    if (g_w30.cvarSysInited) {
        *g_w30.cvarSysInited = 1;
    }
    if (g_w30.envClose && g_w30.cvarSysLock) {
        g_w30.envClose(g_w30.cvarSysLock);
    }

    if (createWtfDir != 0) {
        char pathBuf[260]{};
        if (g_w30.getBaseDir) {
            g_w30.getBaseDir(pathBuf, sizeof(pathBuf));
        }
        const std::size_t baseLen = std::strlen(pathBuf);
        static constexpr const char kWtf[] = "WTF\\";
        if (baseLen + sizeof(kWtf) <= sizeof(pathBuf)) {
            std::memcpy(pathBuf + baseLen, kWtf, sizeof(kWtf));
        }

        if (pathBuf[0] != '\0' && g_w30.createDir) {
            char subBuf[280]{};
            for (const char* slash = std::strchr(pathBuf + 1, '\\'); slash != nullptr; slash = std::strchr(slash + 1, '\\')) {
                const std::size_t segLen = static_cast<std::size_t>(slash - pathBuf);
                if (segLen >= 260) {
                    break;
                }
                std::memcpy(subBuf, pathBuf, segLen);
                subBuf[segLen] = '\0';
                if (g_w30.createDir(subBuf, 0, 0) == 0) {
                    break;
                }
            }
        }
    }

    if (!g_w30.registerCmd) {
        return 0;
    }
    g_w30.registerCmd("set", g_w30.cmdSetFn, 5, "Set the value of a CVar", 0);
    g_w30.registerCmd("cvar_reset", g_w30.cmdResetFn, 5, "Set the value of a CVar to its startup value", 0);
    g_w30.registerCmd("cvar_default", g_w30.cmdDefaultFn, 5, "Set the value of a CVar to its coded default value", 0);
    return g_w30.registerCmd("cvarlist", g_w30.cmdListFn, 5, "List CVars", 0);
}

} // namespace wow
