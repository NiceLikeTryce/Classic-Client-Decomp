#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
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
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

struct HashNodeInt16 {
    HashNodeInt16* next;
    i32 key8;
    u32 value12;
};
static_assert(sizeof(HashNodeInt16) == 16, "HashNodeInt16 must be 16 bytes");

struct HashSetInt32 {
    u64 bucketCount;
    HashNodeInt16** buckets;
    u64 count;
    float maxLoad;
    u32 pad28;
};
static_assert(sizeof(HashSetInt32) == 32, "HashSetInt32 must be 32 bytes");

struct HotfixEntry24 {
    i32 pushId0;
    i32 uniqueId4;
    u32 tableHash8;
    u32 recordId12;
    i32 status16;
    u32 dataSize20;
};
static_assert(sizeof(HotfixEntry24) == 24, "HotfixEntry24 must be 24 bytes");

struct HotfixBatchLayout {
    u8 pad0[32];
    HotfixEntry24* entries32;
    u64 entryCount40;
    u64 pad48;
    u8 dataStore56[24];
    u32 dataSize80;
};
static_assert(offsetof(HotfixBatchLayout, entries32) == 32, "entries32 at +32");
static_assert(offsetof(HotfixBatchLayout, entryCount40) == 40, "entryCount40 at +40");
static_assert(offsetof(HotfixBatchLayout, dataStore56) == 56, "dataStore56 at +56");
static_assert(offsetof(HotfixBatchLayout, dataSize80) == 80, "dataSize80 at +80");

struct HotfixDataStoreView {
    void* vtbl0;
    std::int64_t dataPtr8;
    i32 readPos16;
    i32 basePos20;
    u32 size24;
    u32 flags28;
};
static_assert(offsetof(HotfixDataStoreView, dataPtr8) == 8, "dataPtr8 at +8");
static_assert(offsetof(HotfixDataStoreView, basePos20) == 20, "basePos20 at +20");

struct Db2TableMetaRef {
    void** vtbl0;
    const u64* tableNamePtr8;
};
static_assert(offsetof(Db2TableMetaRef, tableNamePtr8) == 8, "tableNamePtr8 at +8");

struct SmallVecByte24 {
    u64 data;
    u64 count;
    std::int64_t cap;
};

struct U64PairHiLo {
    u32 lo;
    u32 hi;
};
static_assert(sizeof(U64PairHiLo) == 8, "U64PairHiLo must be 8 bytes");

inline bool LessPairHiLo(std::int64_t aRaw, std::int64_t bRaw) {
    const u64 a = static_cast<u64>(aRaw);
    const u64 b = static_cast<u64>(bRaw);
    const u32 aHi = static_cast<u32>(a >> 32);
    const u32 bHi = static_cast<u32>(b >> 32);
    if (aHi != bHi) {
        return aHi < bHi;
    }
    return static_cast<u32>(a) < static_cast<u32>(b);
}

inline std::int64_t* MedianOfThreePairHiLo(std::int64_t* a, std::int64_t* b, std::int64_t* c) {
    if (LessPairHiLo(*a, *b)) {
        if (LessPairHiLo(*b, *c)) return b;
        return LessPairHiLo(*a, *c) ? c : a;
    }
    if (LessPairHiLo(*a, *c)) return a;
    return LessPairHiLo(*b, *c) ? c : b;
}

struct SpellVisualElem56 {
    u64 word0;
    i32 field8;
    u32 pad12;
    u32 arrCount16;
    u32 pad20;
    u32* arrData24;
    u32 arrCap32;
    u32 pad36;
    i32 field40;
    u32 pad44;
    i32 field48;
    u32 pad52;
};
static_assert(sizeof(SpellVisualElem56) == 56, "SpellVisualElem56 must be 56 bytes");

struct CurveVec2Inner24 {
    void* data;
    u64 count;
    std::int64_t cap;
};
static_assert(sizeof(CurveVec2Inner24) == 24, "CurveVec2Inner24 must be 24 bytes");

struct CurveVec2Outer24 {
    CurveVec2Inner24* data;
    u64 count;
    std::int64_t cap;
};

struct HashBucket24 {
    i32 linkOff0;
    i32 pad4;
    std::uintptr_t next8;
    std::uintptr_t prev16;
};
static_assert(sizeof(HashBucket24) == 24, "HashBucket24 must be 24 bytes");

struct HashBucketArr24 {
    u32 count0;
    u32 pad4;
    HashBucket24* data8;
    u32 cap16;
};
static_assert(offsetof(HashBucketArr24, data8) == 8, "data8 at +8");
static_assert(offsetof(HashBucketArr24, cap16) == 16, "cap16 at +16");

struct DataCacheCallbackNode {
    DataCacheCallbackNode* next;
    u64 key8;
    u64 fnSlot16;
};
static_assert(offsetof(DataCacheCallbackNode, fnSlot16) == 16, "fnSlot16 at +16");

struct DataCacheCallbackMap {
    u64 bucketCount;
    DataCacheCallbackNode** buckets;
    u64 count;
};

struct DataCacheHostLayout {
    u8 pad0[456];
    DataCacheCallbackMap callbacks456;
};
static_assert(offsetof(DataCacheHostLayout, callbacks456) == 456, "callbacks456 at +456");

struct DataCacheIterPair {
    DataCacheCallbackNode* node;
    DataCacheCallbackNode** bucket;
    DataCacheCallbackNode* endNode;
};

struct Db2AssetEntry128 {
    u32 field0;
    u32 pad4;
    u8 flag8;
    u8 pad9[7];
    u32* idsData16;
    u64 idsCount24;
    std::int64_t idsCap32;
    u8 flag40;
    u8 pad41[7];
    u64 subVec48[3];
    u64 inlinePtr72;
    u64 inlineCount80;
    std::int64_t inlineCap88;
    u64 inlineBuf96;
    u32 field104;
    u32 pad108;
    u32 field112;
    u32 field116;
    u32 field120;
    u32 pad124;
};
static_assert(sizeof(Db2AssetEntry128) == 128, "Db2AssetEntry128 must be 128 bytes");
static_assert(offsetof(Db2AssetEntry128, idsData16) == 16, "idsData16 at +16");
static_assert(offsetof(Db2AssetEntry128, flag40) == 40, "flag40 at +40");
static_assert(offsetof(Db2AssetEntry128, subVec48) == 48, "subVec48 at +48");
static_assert(offsetof(Db2AssetEntry128, inlinePtr72) == 72, "inlinePtr72 at +72");
static_assert(offsetof(Db2AssetEntry128, field104) == 104, "field104 at +104");

struct DbQueryHostLayout {
    u64 pad0[5];
    u32* data40;
    u64 count48;
    std::int64_t cap56;
};
static_assert(offsetof(DbQueryHostLayout, data40) == 40, "data40 at +40");
static_assert(offsetof(DbQueryHostLayout, count48) == 48, "count48 at +48");
static_assert(offsetof(DbQueryHostLayout, cap56) == 56, "cap56 at +56");

struct RcStringArena48 {
    u32 blockCount0;
    u32 pad4;
    u8** blocks8;
    u32 blockCap16;
    u32 pad20;
    u32 growStep24;
    u32 pad28;
    u8* curPos32;
    u8* curEnd40;
};
static_assert(offsetof(RcStringArena48, blocks8) == 8, "blocks8 at +8");
static_assert(offsetof(RcStringArena48, blockCap16) == 16, "blockCap16 at +16");
static_assert(offsetof(RcStringArena48, growStep24) == 24, "growStep24 at +24");
static_assert(offsetof(RcStringArena48, curPos32) == 32, "curPos32 at +32");
static_assert(offsetof(RcStringArena48, curEnd40) == 40, "curEnd40 at +40");

struct DataStoreLayout32 {
    void** vtbl0;
    u8* buf8;
    u32 basePos16;
    u32 allocSize20;
    u32 writePos24;
    u32 readPos28;
};
static_assert(offsetof(DataStoreLayout32, buf8) == 8, "buf8 at +8");
static_assert(offsetof(DataStoreLayout32, basePos16) == 16, "basePos16 at +16");
static_assert(offsetof(DataStoreLayout32, allocSize20) == 20, "allocSize20 at +20");
static_assert(offsetof(DataStoreLayout32, writePos24) == 24, "writePos24 at +24");

struct FilePathHashNode {
    FilePathHashNode* next;
    u64 hash64;
    u8 pad16[260];
    u32 fileDataId276;
    u8 validFlag280;
    u8 pad281[7];
};
static_assert(offsetof(FilePathHashNode, fileDataId276) == 276, "fileDataId276 at +276");

struct FilePathCacheFullLayout {
    char rootDir0[260];
    u32 entryCount260;
    u64 pathBucketCount264;
    FilePathHashNode** pathBuckets272;
    u64 pathNodeCount280;
    float pathMaxLoad288;
    u32 pad292;
    u64 idBucketCount296;
    FilePathHashNode** idBuckets304;
    u64 idNodeCount312;
    float idMaxLoad320;
};
static_assert(offsetof(FilePathCacheFullLayout, entryCount260) == 260, "entryCount260 at +260");
static_assert(offsetof(FilePathCacheFullLayout, pathBuckets272) == 272, "pathBuckets272 at +272");
static_assert(offsetof(FilePathCacheFullLayout, idBucketCount296) == 296, "idBucketCount296 at +296");
static_assert(offsetof(FilePathCacheFullLayout, idBuckets304) == 304, "idBuckets304 at +304");
static_assert(offsetof(FilePathCacheFullLayout, idMaxLoad320) == 320, "idMaxLoad320 at +320");

extern "C" {
extern void(__cdecl* g_wow_hotfix_log_fn)(const char*);
extern void(__fastcall* g_wow_hotfix_entry_log_fn)(u32 pushId, u64 tableName, u32 recId, const char* statusStr);
extern const char* g_wow_hotfix_status_names[5];
extern HashSetInt32 g_wow_hotfix_status_map;
extern u8 g_wow_hotfix_dirty_flag;
extern std::int64_t g_wow_hotfix_cache_file_handle;
extern SmallVecByte24 g_wow_hotfix_write_buf;
extern void* g_wow_hotfix_filter_vtable;
extern void* g_wow_datastore_vtable;
extern void(__fastcall** g_wow_hotfix_done_callbacks)(std::int64_t);
extern u64 g_wow_hotfix_done_callback_count;
extern u16 g_wow_file_path_cache_lock;
extern const char g_wow_empty_str[];

void __cdecl wow_hotfix_prepare_14084EBF0();
void __cdecl wow_hashset_rehash_140709290(HashSetInt32* setObj, u64 newBuckets, u64 unused);
void __cdecl wow_dbcache_build_path_140863490(char* outPath, u64 cap, const char* fileName, u8 createFlag);
std::int64_t __cdecl wow_file_open_1411C9D60(const char* path, i32 access, i32 share, i32 disp, i32 flags);
void __cdecl wow_hotfix_load_cache_14084F750(void* filterFnSlot, std::int64_t fileHandle);
void __cdecl wow_file_close_1411C9B40(std::int64_t fileHandle);
void __cdecl wow_datastore_get_bytes_ptr_1405B8CB0(void* store, std::int64_t* outPtr, u32 size);
void __cdecl wow_hotfix_record_to_cache_14084EA40(i32 pushId, i32 uniqueId, u32 tableHash, u32 recId, i32 status, HotfixDataStoreView* view);
Db2TableMetaRef* __cdecl wow_db2_find_by_hash_140863DF0(u32 tableHash);
u32* __cdecl wow_hotfix_map_get_14084F140(HashSetInt32* mapObj, const i32* keyPtr);
void __cdecl wow_datastore_reset_view_1405B8F60(HotfixDataStoreView* view, std::int64_t* dataPtr, i32* readPos, i32* basePos);
void __cdecl wow_file_write_bytes_1411CBE00(std::int64_t fileHandle, u64 bufPtr, u32 len, i32* outWritten);
void __cdecl wow_smallvec_byte_swap_140858420(SmallVecByte24* a, SmallVecByte24* b);
void __cdecl wow_hotfix_notify_finished_14021A900();

void* __cdecl wow_blz_alloc_14020B0A0(i32 bytes, i32 pool, const char* tag, u32 hash, i32 line, i32 flags);
void* __cdecl wow_blz_alloc_tag_int_14020B0A0(i32 bytes, i32 pool, i32 tagInt, u32 hash, i32 line, i32 flags);
void* __cdecl wow_blz_realloc_14020B310(void* oldPtr, u32 bytes, i32 alignVal, void* retAddr, u32 hash, i32 line, i32 flags);
void __cdecl wow_blz_free_14020B190(void* ptr, const char* tag, u32 line);

std::int64_t __cdecl wow_db2_heapsort_u64_pair_140883FA0(std::int64_t* first, std::int64_t* last, u8 extraFlag);
std::int64_t __cdecl wow_db2_spell_visual_sift56_1407038A0(void* base, std::int64_t hole, std::int64_t len, const SpellVisualElem56* val, std::int64_t cmpCtx);
void __cdecl wow_curve_vec2_inner_move_140858F20(CurveVec2Inner24* dst, CurveVec2Inner24* src);
void __cdecl wow_hash_bucket_clear_140708E10(HashBucket24* bucket);
void __cdecl wow_datacache_find_cb_range_140710370(DataCacheCallbackMap* map, DataCacheIterPair* outRange, const i32* keyPtr);
void __cdecl wow_datacache_free_node_140863480(DataCacheCallbackNode* node, u64 unused);
void __cdecl wow_asset_subvec_move_1406FB720(void* dstSub, const void* srcSub);

u8 __cdecl wow_filepath_normalize_1405BD210(void* cacheObj, const char* rawPath, char* outBuf, std::int64_t cap);
void __cdecl wow_str_copy_1401FF030(const char* src, char* dst, std::int64_t cap);
void __cdecl wow_filepath_hash64_1405C0BB0(const char* buf, std::int64_t len, u32* outHi, u32* outLo);
void __cdecl wow_srw_lock_shared_1404DD4D0(void* lockPtr);
void __cdecl wow_srw_unlock_shared_1404DD620(void* lockPtr);
void __cdecl wow_filepath_idmap_rehash_1405BFA50(void* idMap, u64 minBuckets, void* a3, void* a4, const char* emptyStr, void* cacheObj);
std::int64_t __cdecl wow_filepath_scan_dir_1405BD0B0(char* dirPath, void* ctxPair);
}

inline void UnlinkBucketSentinel(HashBucket24* bucket) {
    if (bucket->next8 == 0) {
        return;
    }
    const std::uintptr_t nextAddr = bucket->next8;
    const std::uintptr_t prevAddr = bucket->prev16;
    auto* nextNode = reinterpret_cast<HashBucket24*>(nextAddr);
    std::uintptr_t* prevNextSlot = nullptr;
    if ((prevAddr & 1U) != 0 || prevAddr == 0) {
        prevNextSlot = reinterpret_cast<std::uintptr_t*>(prevAddr & ~std::uintptr_t{1});
    } else {
        const std::uintptr_t selfLink = reinterpret_cast<std::uintptr_t>(&bucket->next8);
        const i32 delta = static_cast<i32>(selfLink) - static_cast<i32>(nextNode->next8);
        prevNextSlot = reinterpret_cast<std::uintptr_t*>(prevAddr + delta);
    }
    *prevNextSlot = nextAddr;
    nextNode->next8 = prevAddr;
    bucket->next8 = 0;
    bucket->prev16 = 0;
}

} // namespace

// 0x140856450 (1826B) — DbCacheApplyInitialHotfixes: applies cached DBCache.bin hotfixes and incoming server hotfix batch
void* DbCacheApplyInitialHotfixes(void* serverBatchObj) {
    auto* batch = static_cast<HotfixBatchLayout*>(serverBatchObj);
    wow_hotfix_prepare_14084EBF0();
    if (g_wow_hotfix_log_fn) {
        g_wow_hotfix_log_fn("---- ApplyingHotfixes from Cache ----");
    }

    HashSetInt32 pendingPushIds{};
    pendingPushIds.bucketCount = 8;
    pendingPushIds.buckets = nullptr;
    pendingPushIds.count = 0;
    pendingPushIds.maxLoad = 1.0f;

    constexpr const char* kIntNodeTag = ".?AU?$chained_hash_node@H@blz@@";
    constexpr const char* kIntArrTag = ".PEAU?$chained_hash_node@H@blz@@";
    constexpr const char* kPairNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBHI@blz@@@blz@@";
    constexpr const char* kPairArrTag = ".PEAU?$chained_hash_node@U?$pair@$$CBHI@blz@@@blz@@";

    if (g_wow_hotfix_status_map.buckets) {
        for (u64 bi = 0; bi < g_wow_hotfix_status_map.bucketCount; ++bi) {
            for (HashNodeInt16* node = g_wow_hotfix_status_map.buckets[bi]; node; node = node->next) {
                if (node->value12 != 1U) {
                    continue;
                }
                const u64 h = MurmurMix64(static_cast<u64>(static_cast<std::int64_t>(node->key8)));
                if (!pendingPushIds.buckets) {
                    wow_hashset_rehash_140709290(&pendingPushIds, pendingPushIds.bucketCount, 0xC4CEB9FE1A85EC53ULL);
                }
                HashNodeInt16** slot = &pendingPushIds.buckets[h & (pendingPushIds.bucketCount - 1ULL)];
                while (*slot && (*slot)->key8 != node->key8) {
                    slot = &(*slot)->next;
                }
                if (!*slot) {
                    auto* newNode = static_cast<HashNodeInt16*>(
                        wow_blz_alloc_14020B0A0(16, 11, kIntNodeTag, Fnv1aCstr(kIntNodeTag), -6, 0));
                    if (newNode) {
                        newNode->next = nullptr;
                        newNode->key8 = node->key8;
                    }
                    *slot = newNode;
                    ++pendingPushIds.count;
                    const float load = static_cast<float>(pendingPushIds.count) / static_cast<float>(pendingPushIds.bucketCount);
                    if (load > pendingPushIds.maxLoad) {
                        wow_hashset_rehash_140709290(&pendingPushIds, pendingPushIds.bucketCount * 2ULL, 0);
                    }
                }
            }
        }
    }

    u64 filterClosure[6]{};
    filterClosure[0] = reinterpret_cast<u64>(&g_wow_hotfix_filter_vtable);
    filterClosure[1] = reinterpret_cast<u64>(&pendingPushIds);

    char cachePath[264]{};
    wow_dbcache_build_path_140863490(cachePath, 260, "DBCache.bin", 1);
    const std::int64_t cacheFd = wow_file_open_1411C9D60(cachePath, -1073741824, 1, 3, 128);
    if (cacheFd != -1) {
        u64 copiedFnSlot[6]{};
        copiedFnSlot[0] = 1ULL;
        void* srcFnObj = ((filterClosure[0] & 1ULL) == 0)
                             ? static_cast<void*>(filterClosure)
                             : reinterpret_cast<void*>(filterClosure[0] & ~1ULL);
        if (srcFnObj) {
            struct FnTraits {
                u64 size;
                u64 align;
                u8 smallOk;
            } traits{};
            using TraitsFn = void(__fastcall*)(void*, FnTraits*);
            using CloneFn = void(__fastcall*)(void*, void*);
            auto* vtbl = *reinterpret_cast<void***>(srcFnObj);
            reinterpret_cast<TraitsFn>(vtbl[2])(srcFnObj, &traits);
            void* dstBuf = copiedFnSlot;
            if (!traits.smallOk || traits.size > 40ULL || traits.align > 8ULL) {
                dstBuf = wow_blz_alloc_14020B0A0(static_cast<i32>(traits.size), 11, nullptr, 0, -6, 0);
                if (dstBuf != copiedFnSlot) {
                    copiedFnSlot[0] = reinterpret_cast<u64>(dstBuf) | 1ULL;
                }
            }
            reinterpret_cast<CloneFn>(vtbl[4])(srcFnObj, dstBuf);
        }
        wow_hotfix_load_cache_14084F750(copiedFnSlot, cacheFd);
        wow_file_close_1411C9B40(cacheFd);
    }

    {
        void* fnObj = ((filterClosure[0] & 1ULL) != 0)
                          ? reinterpret_cast<void*>(filterClosure[0] & ~1ULL)
                          : static_cast<void*>(filterClosure);
        if (fnObj) {
            using DtorFn = void(__fastcall*)(void*, std::int64_t);
            auto* vtbl = *reinterpret_cast<void***>(fnObj);
            reinterpret_cast<DtorFn>(vtbl[0])(fnObj, 0);
            if ((filterClosure[0] & 1ULL) != 0) {
                wow_blz_free_14020B190(reinterpret_cast<void*>(filterClosure[0] & ~1ULL), nullptr, 4294967290U);
            }
            filterClosure[0] = 1ULL;
        }
    }

    if (g_wow_hotfix_log_fn) {
        g_wow_hotfix_log_fn("---- ApplyingHotfixes from Server ----");
    }

    if (batch->entryCount40 != 0) {
        std::int64_t cursorPtr = 0;
        wow_datastore_get_bytes_ptr_1405B8CB0(batch->dataStore56, &cursorPtr, batch->dataSize80);
        for (u64 idx = 0; idx < batch->entryCount40; ++idx) {
            const HotfixEntry24& entry = batch->entries32[idx];
            HotfixDataStoreView view{};
            view.vtbl0 = g_wow_datastore_vtable;
            view.dataPtr8 = cursorPtr;
            view.readPos16 = 0;
            view.basePos20 = -1;
            view.size24 = entry.dataSize20;
            view.flags28 = 0;

            wow_hotfix_record_to_cache_14084EA40(
                entry.pushId0, entry.uniqueId4, entry.tableHash8, entry.recordId12, entry.status16, &view);
            Db2TableMetaRef* db2 = wow_db2_find_by_hash_140863DF0(entry.tableHash8);
            g_wow_hotfix_dirty_flag = 1;
            if (db2) {
                using ApplyHotfixFn = void(__fastcall*)(Db2TableMetaRef*, u32, u8, u8, HotfixDataStoreView*);
                reinterpret_cast<ApplyHotfixFn>(db2->vtbl0[10])(
                    db2, entry.recordId12, entry.status16 == 2 ? 1 : 0, entry.status16 != 1 ? 1 : 0, &view);
                if (entry.pushId0 != -1) {
                    const i32 pushId = entry.pushId0;
                    *wow_hotfix_map_get_14084F140(&g_wow_hotfix_status_map, &pushId) = 4U;
                    if (g_wow_hotfix_entry_log_fn) {
                        const char* statusName = (static_cast<u32>(entry.status16) > 4U)
                                                     ? "Unknown"
                                                     : g_wow_hotfix_status_names[entry.status16];
                        g_wow_hotfix_entry_log_fn(static_cast<u32>(pushId), *db2->tableNamePtr8, entry.recordId12, statusName);
                    }
                }
            }
            cursorPtr += entry.dataSize20;
            view.vtbl0 = g_wow_datastore_vtable;
            if (view.basePos20 != -1) {
                wow_datastore_reset_view_1405B8F60(&view, &view.dataPtr8, &view.readPos16, &view.basePos20);
            }
        }
    }

    if (g_wow_hotfix_write_buf.count != 0) {
        i32 written = 0;
        wow_file_write_bytes_1411CBE00(
            g_wow_hotfix_cache_file_handle,
            g_wow_hotfix_write_buf.data,
            static_cast<u32>(g_wow_hotfix_write_buf.count),
            &written);
        SmallVecByte24 emptyVec{};
        wow_smallvec_byte_swap_140858420(&g_wow_hotfix_write_buf, &emptyVec);
        if (emptyVec.cap >= 0) {
            wow_blz_free_14020B190(reinterpret_cast<void*>(emptyVec.data), ".E", 4294967290U);
        }
    }

    HashNodeInt16** oldStatusBuckets = g_wow_hotfix_status_map.buckets;
    const u64 oldStatusCap = g_wow_hotfix_status_map.bucketCount;
    g_wow_hotfix_status_map.bucketCount = 8;
    g_wow_hotfix_status_map.buckets = nullptr;
    g_wow_hotfix_status_map.count = 0;
    g_wow_hotfix_status_map.maxLoad = 1.0f;
    if (oldStatusBuckets) {
        for (u64 k = 0; k < oldStatusCap; ++k) {
            HashNodeInt16* node = oldStatusBuckets[k];
            while (node) {
                HashNodeInt16* next = node->next;
                wow_blz_free_14020B190(node, kPairNodeTag, 4294967290U);
                node = next;
            }
        }
        wow_blz_free_14020B190(oldStatusBuckets, kPairArrTag, 4294967290U);
    }

    if (g_wow_hotfix_log_fn) {
        g_wow_hotfix_log_fn("---- Done applying initial hotfixes ----");
    }
    for (u64 i = 0; i < g_wow_hotfix_done_callback_count; ++i) {
        if (g_wow_hotfix_done_callbacks[i]) {
            g_wow_hotfix_done_callbacks[i](1);
        }
    }
    wow_hotfix_notify_finished_14021A900();

    if (pendingPushIds.buckets) {
        for (u64 i = 0; i < pendingPushIds.bucketCount; ++i) {
            HashNodeInt16* node = pendingPushIds.buckets[i];
            while (node) {
                HashNodeInt16* next = node->next;
                wow_blz_free_14020B190(node, kIntNodeTag, 4294967290U);
                node = next;
            }
        }
        wow_blz_free_14020B190(pendingPushIds.buckets, kIntArrTag, 4294967290U);
    }
    return pendingPushIds.buckets;
}

// 0x140883A60 (1264B) — Db2IntrosortU64PairHiLo: introsort with Tukey ninther, 3-way partition, heapsort fallback, and insertion sort
std::int64_t Db2IntrosortU64PairHiLo(std::int64_t* firstPtr, std::int64_t* lastPtr, std::int64_t depthLimit, u8 extraFlag) {
    std::int64_t* first = firstPtr;
    std::int64_t* last = lastPtr;
    std::int64_t depth = depthLimit;

    while ((last - first) > 32) {
        if (depth <= 0) {
            return wow_db2_heapsort_u64_pair_140883FA0(first, last, extraFlag);
        }
        std::int64_t* back = last - 1;
        const std::ptrdiff_t count = last - first;
        const std::ptrdiff_t step = count / 8;
        std::int64_t* mid = first + (count / 2);

        std::int64_t* m1 = MedianOfThreePairHiLo(first, first + step, first + 2 * step);
        std::int64_t* m2 = MedianOfThreePairHiLo(mid - step, mid, mid + step);
        std::int64_t* m3 = MedianOfThreePairHiLo(back - 2 * step, back - step, back);
        std::int64_t* pivotPtr = MedianOfThreePairHiLo(m1, m2, m3);

        const std::int64_t pivotVal = *pivotPtr;
        *pivotPtr = *back;
        *back = pivotVal;

        std::int64_t* leftEq = first;
        std::int64_t* rightEq = back;
        std::int64_t* scanL = first;
        std::int64_t* scanR = back;

        while (true) {
            while (LessPairHiLo(*scanL, *back)) {
                ++scanL;
            }
            do {
                --scanR;
            } while (LessPairHiLo(*back, *scanR) && scanR != first);

            if (scanL >= scanR) {
                break;
            }
            const std::int64_t tmp = *scanL;
            *scanL = *scanR;
            *scanR = tmp;

            if (!LessPairHiLo(*scanL, *back) && !LessPairHiLo(*back, *scanL)) {
                const std::int64_t eqTmp = *leftEq;
                *leftEq = *scanL;
                *scanL = eqTmp;
                ++leftEq;
            }
            if (!LessPairHiLo(*back, *scanR) && !LessPairHiLo(*scanR, *back)) {
                --rightEq;
                const std::int64_t eqTmp = *rightEq;
                *rightEq = *scanR;
                *scanR = eqTmp;
            }
            ++scanL;
        }

        const std::int64_t finalSwap = *scanL;
        *scanL = *back;
        *back = finalSwap;

        std::int64_t* lessEnd = scanL - 1;
        for (std::int64_t* p = first; p + 1 < leftEq; ++p, --lessEnd) {
            const std::int64_t t = *p;
            *p = *lessEnd;
            *lessEnd = t;
        }
        std::int64_t* greaterBegin = scanL + 1;
        for (std::int64_t* p = back - 1; p > rightEq; --p, ++greaterBegin) {
            const std::int64_t t = *greaterBegin;
            *greaterBegin = *p;
            *p = t;
        }

        depth >>= 1;
        Db2IntrosortU64PairHiLo(first, lessEnd + 1, depth, extraFlag);
        first = greaterBegin;
    }

    if ((last - first) > 32) {
        return wow_db2_heapsort_u64_pair_140883FA0(first, last, extraFlag);
    }

    std::int64_t res = static_cast<std::int64_t>((last - first) * 8);
    if (last > first) {
        for (std::int64_t* it = first + 1; it != last; ++it) {
            const std::int64_t val = *it;
            res = val;
            std::int64_t* hole = it;
            while (hole != first && LessPairHiLo(val, *(hole - 1))) {
                *hole = *(hole - 1);
                --hole;
            }
            *hole = val;
        }
    }
    return res;
}

// 0x1407041A0 (425B) — Db2SpellVisualHeapMake56: builds heap over 56-byte SpellVisual elements with TSFixedArray<int> copy
std::int64_t Db2SpellVisualHeapMake56(void* firstPtr, void* lastPtr, std::int64_t cmpCtx) {
    auto* first = static_cast<SpellVisualElem56*>(firstPtr);
    auto* last = static_cast<SpellVisualElem56*>(lastPtr);
    const std::int64_t count = last - first;
    std::int64_t result = 0;
    if (count < 2) {
        return result;
    }

    constexpr const char* kFixedArrTag = ".?AV?$TSFixedArray@H$07@@";
    for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
        const SpellVisualElem56& src = first[hole];
        SpellVisualElem56 copy{};
        copy.word0 = src.word0;
        copy.field8 = src.field8;
        copy.arrCount16 = src.arrCount16;
        if (src.arrCount16 != 0) {
            copy.arrCap32 = src.arrCount16;
            copy.arrData24 = static_cast<u32*>(
                wow_blz_realloc_14020B310(nullptr, 4U * src.arrCount16, 8, _ReturnAddress(), 0, -7, 0));
            for (u32 i = 0; i < src.arrCount16; ++i) {
                copy.arrData24[i] = src.arrData24[i];
            }
        }
        copy.field40 = src.field40;
        copy.field48 = src.field48;
        result = wow_db2_spell_visual_sift56_1407038A0(first, hole, count, &copy, cmpCtx);
        if (copy.arrData24) {
            wow_blz_free_14020B190(copy.arrData24, kFixedArrTag, 4294967294U);
        }
    }
    return result;
}

// 0x140859520 (417B) — Db2CurveVec2VecReserve: reserves capacity for blz::vector<blz::vector<pair<u64, C2Vector>>>
u64 Db2CurveVec2VecReserve(std::int64_t* vecObj, u64 newCap) {
    auto* vec = reinterpret_cast<CurveVec2Outer24*>(vecObj);
    const u64 capWord = static_cast<u64>(vec->cap);
    const u64 capVal = capWord & kCapMask;
    if (newCap <= capVal) {
        return capVal;
    }

    u64 grownCap = capVal + ((capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grownCap < newCap) {
        grownCap = newCap;
    }
    vec->cap = static_cast<std::int64_t>(capWord ^ ((grownCap ^ capWord) & kCapMask));

    constexpr const char* kOuterTag = ".?AV?$vector@U?$pair@_KVC2Vector@@@blz@@V?$allocator@U?$pair@_KVC2Vector@@@blz@@@2@@blz@@";
    constexpr const char* kInnerTag = ".?AU?$pair@_KVC2Vector@@@blz@@";
    auto* newData = static_cast<CurveVec2Inner24*>(
        wow_blz_alloc_14020B0A0(static_cast<i32>(24 * grownCap), 11, kOuterTag, Fnv1aCstr(kOuterTag), -6, 0));
    for (u64 i = 0; i < vec->count; ++i) {
        if (newData) {
            newData[i].data = nullptr;
            newData[i].count = 0;
            newData[i].cap = 0;
            wow_curve_vec2_inner_move_140858F20(&newData[i], &vec->data[i]);
        }
    }
    for (u64 i = 0; i < vec->count; ++i) {
        if (vec->data[i].cap >= 0) {
            wow_blz_free_14020B190(vec->data[i].data, kInnerTag, 4294967290U);
            vec->data[i].data = nullptr;
        }
    }
    if (vec->cap >= 0) {
        wow_blz_free_14020B190(vec->data, kOuterTag, 4294967290U);
    }
    vec->data = newData;
    const u64 finalCap = static_cast<u64>(vec->cap) & kCapMask;
    vec->cap = static_cast<std::int64_t>(finalCap);
    return finalCap;
}

// 0x140708020 (417B) — Db2HashBucketArrayResize24: resizes array of 24-byte intrusive hash list buckets
void Db2HashBucketArrayResize24(u32* arrObj, u32 newCap, const char* freeTag, i32 allocTag) {
    auto* arr = reinterpret_cast<HashBucketArr24*>(arrObj);
    HashBucket24* oldData = arr->data8;
    for (u32 i = newCap; i < arr->count0; ++i) {
        wow_hash_bucket_clear_140708E10(&oldData[i]);
        UnlinkBucketSentinel(&oldData[i]);
    }

    arr->cap16 = newCap;
    arr->data8 = nullptr;
    if (newCap != 0) {
        arr->data8 = static_cast<HashBucket24*>(wow_blz_alloc_tag_int_14020B0A0(static_cast<i32>(24U * newCap), 8, allocTag, 0, -7, 0));
    }

    if (oldData) {
        const u32 copyCount = (newCap < arr->count0) ? newCap : arr->count0;
        for (u32 i = 0; i < copyCount; ++i) {
            HashBucket24& dst = arr->data8[i];
            const std::uintptr_t sentinelAddr = reinterpret_cast<std::uintptr_t>(&dst.next8);
            dst.linkOff0 = oldData[i].linkOff0;
            dst.next8 = sentinelAddr;
            dst.prev16 = sentinelAddr | 1U;
            wow_hash_bucket_clear_140708E10(&oldData[i]);
            UnlinkBucketSentinel(&oldData[i]);
        }
        wow_blz_free_14020B190(oldData, freeTag, 4294967294U);
    }
}

// 0x14070FCA0 (413B) — DataCacheRemoveCallbacksByKey: erases all callbacks matching keyId from chained hash map
void* DataCacheRemoveCallbacksByKey(void* cacheObj, i32 keyId) {
    auto* host = static_cast<DataCacheHostLayout*>(cacheObj);
    DataCacheCallbackMap* map = &host->callbacks456;
    DataCacheIterPair range{};
    wow_datacache_find_cb_range_140710370(map, &range, &keyId);

    DataCacheCallbackNode* cur = range.node;
    DataCacheCallbackNode** bucket = range.bucket;
    DataCacheCallbackNode* const endNode = range.endNode;
    DataCacheCallbackNode** const bucketsEnd = map->buckets + map->bucketCount;

    while (cur != endNode) {
        DataCacheCallbackNode** prevSlot = bucket;
        DataCacheCallbackNode* scan = *bucket;
        bool found = false;
        while (scan) {
            if (scan == cur) {
                found = true;
                break;
            }
            prevSlot = &scan->next;
            scan = scan->next;
        }

        DataCacheCallbackNode* nextNode = nullptr;
        DataCacheCallbackNode** nextBucket = bucketsEnd;
        if (found) {
            nextBucket = bucket;
            nextNode = scan->next;
            if (!nextNode) {
                DataCacheCallbackNode** bScan = bucket + 1;
                while (bScan < bucketsEnd) {
                    if (*bScan) {
                        nextNode = *bScan;
                        break;
                    }
                    ++bScan;
                }
                nextBucket = bScan;
            }

            DataCacheCallbackNode* unlinkedNext = scan->next;
            void* fnObj = ((scan->fnSlot16 & 1ULL) != 0)
                              ? reinterpret_cast<void*>(scan->fnSlot16 & ~1ULL)
                              : static_cast<void*>(&scan->fnSlot16);
            if (fnObj) {
                using DtorFn = void(__fastcall*)(void*, std::int64_t);
                auto* vtbl = *reinterpret_cast<void***>(fnObj);
                reinterpret_cast<DtorFn>(vtbl[0])(fnObj, 0);
                if ((scan->fnSlot16 & 1ULL) != 0) {
                    wow_blz_free_14020B190(reinterpret_cast<void*>(scan->fnSlot16 & ~1ULL), nullptr, 4294967290U);
                }
                scan->fnSlot16 = 1ULL;
            }
            wow_datacache_free_node_140863480(scan, reinterpret_cast<u64>(bucketsEnd));
            *prevSlot = unlinkedNext;
            --map->count;
        }

        cur = nextNode;
        bucket = nextBucket;
    }
    return cur;
}

// 0x1406FA610 (412B) — Db2AssetEntryVecUninitializedCopy128: copy-constructs 128-byte asset entry range
void* Db2AssetEntryVecUninitializedCopy128(void* srcFirst, void* srcLast, void* dstFirst) {
    auto* src = static_cast<const Db2AssetEntry128*>(srcFirst);
    auto* end = static_cast<const Db2AssetEntry128*>(srcLast);
    auto* dst = static_cast<Db2AssetEntry128*>(dstFirst);
    constexpr const char* kU32Tag = ".H";

    while (src != end) {
        if (dst) {
            dst->field0 = src->field0;
            dst->flag8 = src->flag8;
            dst->idsData16 = nullptr;
            dst->idsCount24 = 0;
            dst->idsCap32 = 0;

            const u64 count = src->idsCount24;
            auto* newIds = static_cast<u32*>(
                wow_blz_alloc_14020B0A0(static_cast<i32>(4 * count), 11, kU32Tag, Fnv1aCstr(kU32Tag), -6, 0));
            dst->idsData16 = newIds;
            dst->idsCap32 = static_cast<std::int64_t>(count & kCapMask);
            for (u64 i = 0; i < count; ++i) {
                newIds[i] = src->idsData16[i];
            }
            dst->idsCount24 = count;

            dst->flag40 = src->flag40;
            dst->subVec48[0] = 0;
            dst->subVec48[1] = 0;
            dst->subVec48[2] = 0;
            dst->inlinePtr72 = reinterpret_cast<u64>(&dst->inlineBuf96);
            dst->inlineCount80 = 0;
            dst->inlineCap88 = static_cast<std::int64_t>(kCapInlineFlag | 2ULL);
            wow_asset_subvec_move_1406FB720(dst->subVec48, src->subVec48);
            dst->inlineCount80 = 0;
            dst->field104 = src->field104;
            dst->field112 = src->field112;
            dst->field116 = src->field116;
            dst->field120 = src->field120;
        }
        ++src;
        ++dst;
    }
    return dst;
}

// 0x140887470 (377B) — DbQueryVecEmplaceU32: grows blz::vector<DBQuery> u32 array and appends value
u64 DbQueryVecEmplaceU32(std::int64_t unusedArg, u64* queryObj, i32 value) {
    (void)unusedArg;
    auto* host = reinterpret_cast<DbQueryHostLayout*>(queryObj);
    const u64 capWord = static_cast<u64>(host->cap56);
    const u64 capVal = capWord & kCapMask;
    if (host->count48 == capVal && capVal + 1 >= capVal) {
        u64 delta = 1;
        const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        if (capVal + half >= capVal + 1) {
            delta = half;
        }
        const u64 newCap = capVal + delta;
        host->cap56 = static_cast<std::int64_t>(capWord ^ ((capWord ^ newCap) & kCapMask));
        constexpr const char* kTag = ".?AUDBQuery@@";
        auto* newData = static_cast<u32*>(
            wow_blz_alloc_14020B0A0(static_cast<i32>(4 * newCap), 11, kTag, Fnv1aCstr(kTag), -6, 0));
        for (u64 i = 0; i < host->count48; ++i) {
            newData[i] = host->data40[i];
        }
        if (host->cap56 >= 0) {
            wow_blz_free_14020B190(host->data40, kTag, 4294967290U);
        }
        host->data40 = newData;
        host->cap56 = static_cast<std::int64_t>(static_cast<u64>(host->cap56) & kCapMask);
    }

    const u64 idx = host->count48;
    u32* slot = &host->data40[idx];
    if (slot) {
        *slot = 0;
    }
    host->count48 = idx + 1;
    *slot = static_cast<u32>(value);
    return idx + 1;
}

// 0x1405BA580 (410B) — RcStringArenaAllocateBlock: grows TSGrowableArray<void*> and allocates >=64KB RCString block
std::int64_t RcStringArenaAllocateBlock(u32* arenaObj, u64 minBytes) {
    auto* arena = reinterpret_cast<RcStringArena48*>(arenaObj);
    const u32 oldCount = arena->blockCount0;
    const u64 blockSize = (minBytes > 0x10000ULL) ? minBytes : 0x10000ULL;
    const u32 needCount = oldCount + 1U;

    if (needCount >= oldCount && needCount > arena->blockCap16) {
        u32 step = arena->growStep24;
        if (step == 0) {
            if (needCount >= 32U) {
                step = 32U;
                arena->growStep24 = 32U;
            } else {
                step = needCount;
                u32 mask = oldCount & needCount;
                while (mask != 0) {
                    step = mask;
                    mask &= mask - 1U;
                }
                if (step == 0) {
                    step = 1U;
                }
            }
        }
        u32 newCap = needCount;
        if (needCount % step != 0) {
            newCap = needCount + step - (needCount % step);
        }
        u8** oldBlocks = arena->blocks8;
        arena->blocks8 = nullptr;
        arena->blockCap16 = newCap;
        if (newCap != 0) {
            arena->blocks8 = static_cast<u8**>(
                wow_blz_alloc_tag_int_14020B0A0(static_cast<i32>(8U * newCap), 8, static_cast<i32>(reinterpret_cast<std::uintptr_t>(_ReturnAddress())), 0, -7, 0));
        }
        if (oldBlocks) {
            const u32 copyCount = (newCap < arena->blockCount0) ? newCap : arena->blockCount0;
            for (u32 i = 0; i < copyCount; ++i) {
                arena->blocks8[i] = oldBlocks[i];
            }
            wow_blz_free_14020B190(oldBlocks, ".?AV?$TSGrowableArray@PEAX$07@@", 4294967294U);
        }
    }

    arena->blockCount0 = needCount;
    constexpr const char* kSrcPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\RCString.cpp";
    auto* blockMem = static_cast<u8*>(
        wow_blz_alloc_14020B0A0(static_cast<i32>(blockSize), 1, kSrcPath, Fnv1aCstr(kSrcPath), 38, 0));
    arena->blocks8[oldCount] = blockMem;
    arena->curPos32 = blockMem;
    arena->curEnd40 = blockMem + blockSize;
    return reinterpret_cast<std::int64_t>(arena->curEnd40);
}

// 0x1405B99C0 (367B) — DataStorePutU64ArrayChunked: writes array of 8-byte elements into CDataStore in buffer-sized chunks
void* DataStorePutU64ArrayChunked(void* storeObj, const void* srcData, i32 elemCount) {
    if (!srcData) {
        return storeObj;
    }
    auto* store = static_cast<DataStoreLayout32*>(storeObj);
    using ReserveFn = void(__fastcall*)(void*, u32, u32, u8**, u32*, u32*, void*, i32);
    auto reserve = reinterpret_cast<ReserveFn>(store->vtbl0[3]);

    u32 remBytes = static_cast<u32>(8 * elemCount);
    if (store->writePos24 < store->basePos16 || store->writePos24 + remBytes > store->allocSize20 + store->basePos16) {
        reserve(storeObj, store->writePos24, remBytes, &store->buf8, &store->basePos16, &store->allocSize20, _ReturnAddress(), -7);
    }

    const auto* srcBytes = static_cast<const u8*>(srcData);
    while (remBytes != 0) {
        u32 chunk = (remBytes < store->allocSize20) ? remBytes : store->allocSize20;
        if (chunk <= 8U) {
            chunk = 8U;
        }
        chunk &= ~7U;

        if (store->writePos24 < store->basePos16 || store->writePos24 + chunk > store->basePos16 + store->allocSize20) {
            reserve(storeObj, store->writePos24, chunk, &store->buf8, &store->basePos16, &store->allocSize20, _ReturnAddress(), -7);
        }
        std::memcpy(store->buf8 + (store->writePos24 - store->basePos16), srcBytes, chunk);
        store->writePos24 += chunk;
        srcBytes += chunk;
        remBytes -= chunk;
    }
    return storeObj;
}

// 0x1405BDBF0 (431B) — FilePathCacheLookupIdByPathUnchecked: normalizes path, hashes, and returns cached FileDataID
u32 FilePathCacheLookupIdByPathUnchecked(void* cacheObj, const char* rawPath) {
    auto* cache = static_cast<FilePathCacheFullLayout*>(cacheObj);
    char normBuf[288]{};
    if (!wow_filepath_normalize_1405BD210(cacheObj, rawPath, normBuf, 260)) {
        wow_str_copy_1401FF030(rawPath, normBuf, 260);
    }

    u64 len = 0;
    while (normBuf[len] != '\0') {
        ++len;
    }
    for (u64 i = 0; i < len; ++i) {
        char ch = normBuf[i];
        if (static_cast<u8>(ch - 'a') <= 25U) {
            ch = static_cast<char>(ch & 0xDF);
        } else if (ch == '/') {
            ch = '\\';
        }
        normBuf[i] = ch;
    }
    normBuf[len] = '\0';

    u32 hashHi = 0;
    u32 hashLo = 0;
    wow_filepath_hash64_1405C0BB0(normBuf, static_cast<std::int64_t>(len), &hashHi, &hashLo);
    const u64 fullHash = static_cast<u64>(hashLo) | (static_cast<u64>(hashHi) << 32);

    u32 fileId = 0;
    wow_srw_lock_shared_1404DD4D0(&g_wow_file_path_cache_lock);
    if (cache->pathBuckets272) {
        const u64 bucketIdx = (cache->pathBucketCount264 - 1ULL) & MurmurMix64(fullHash);
        FilePathHashNode* node = cache->pathBuckets272[bucketIdx];
        while (node && node->hash64 != fullHash) {
            node = node->next;
        }
        if (node) {
            fileId = node->fileDataId276;
        }
    }
    wow_srw_unlock_shared_1404DD620(&g_wow_file_path_cache_lock);
    return fileId;
}

// 0x1405BE1A0 (413B) — FilePathCacheResetAndScanOverrideDir: clears override maps, reserves buckets, and rescans directory
std::int64_t FilePathCacheResetAndScanOverrideDir(void* cacheObj, char* dirPath) {
    auto* cache = static_cast<FilePathCacheFullLayout*>(cacheObj);
    std::size_t idx = 0;
    for (; idx < 259; ++idx) {
        cache->rootDir0[idx] = dirPath[idx];
        if (dirPath[idx] == '\0') {
            break;
        }
    }
    if (idx == 259) {
        cache->rootDir0[259] = '\0';
    }
    cache->entryCount260 = 0;

    constexpr const char* kIdNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CBHPEAULocalManifestEntry@@@blz@@@blz@@";
    constexpr const char* kPathNodeTag = ".?AU?$chained_hash_node@U?$pair@$$CB_KULocalManifestEntry@@@blz@@@blz@@";

    if (cache->idBuckets304) {
        for (u64 i = 0; i < cache->idBucketCount296; ++i) {
            FilePathHashNode* node = cache->idBuckets304[i];
            while (node) {
                FilePathHashNode* next = node->next;
                wow_blz_free_14020B190(node, kIdNodeTag, 4294967290U);
                node = next;
            }
            cache->idBuckets304[i] = nullptr;
        }
    }
    cache->idNodeCount312 = 0;

    const float targetBucketsF = (1024.0f / cache->idMaxLoad320) + 0.5f;
    const u64 minBuckets = static_cast<u64>(targetBucketsF);
    struct ScanCtx {
        const char* prefix;
        void* cache;
    } scanCtx{g_wow_empty_str, cacheObj};
    wow_filepath_idmap_rehash_1405BFA50(&cache->idBucketCount296, minBuckets, cache->rootDir0, dirPath, scanCtx.prefix, scanCtx.cache);

    if (cache->pathBuckets272) {
        for (u64 i = 0; i < cache->pathBucketCount264; ++i) {
            FilePathHashNode* node = cache->pathBuckets272[i];
            while (node) {
                FilePathHashNode* next = node->next;
                wow_blz_free_14020B190(node, kPathNodeTag, 4294967290U);
                node = next;
            }
            cache->pathBuckets272[i] = nullptr;
        }
    }
    cache->pathNodeCount280 = 0;
    return wow_filepath_scan_dir_1405BD0B0(dirPath, &scanCtx);
}

} // namespace wow
