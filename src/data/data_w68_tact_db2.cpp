// Wave 68 Tier 1 data / TACT / DB2 / DBCache rebuilds (Batch 1).
// 8 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataFloatVec3_68 {
    f32 x, y, z;
};
static_assert(sizeof(DataFloatVec3_68) == 12, "DataFloatVec3_68 size mismatch");

struct DataDb2LightRec68 {
    f32 enable;
    f32 minVal;
    f32 maxVal;
    f32 nearDist;
    f32 farDist;
    f32 useAltOrigin;
    f32 flatZ;
    f32 pad1C;
    f32 pad20;
    u8  typeId;
};

struct DataLightHost68 {
    u8    pad00[24];
    void* posObj;     // +24
    u8    pad20[16];
    void* targetObj;  // +48
};
static_assert(offsetof(DataLightHost68, posObj) == 24, "posObj mismatch");
static_assert(offsetof(DataLightHost68, targetObj) == 48, "targetObj mismatch");

struct DataDb2RangeQuery68 {
    i32   cursor;
    i32   zoneId;
    char* buf;
    u64   size;
    u64   capBits;
    char  inlineBuf[8192];
    u64   extra0;
    i32   extra1;
};

struct DataDb2RangeRes68 {
    i32   cursor;
    u32   pad04;
    void* heap;
    u64   pad10;
    std::int64_t capBits;
    u8    pad20[8192];
    void* vtblObj;
};

struct DataLruEntry68 {
    u32 keyLo;
    u32 keyHiBe;
    u32 tag;
};
static_assert(sizeof(DataLruEntry68) == 12, "DataLruEntry68 size mismatch");

struct DataLruBucket68 {
    u8              pad00[120];
    DataLruEntry68* entries;
    u64             count;
    u8              pad88[24];
    u8              lock[8];
};
static_assert(offsetof(DataLruBucket68, entries) == 120, "entries mismatch");
static_assert(offsetof(DataLruBucket68, count) == 128, "count mismatch");
static_assert(offsetof(DataLruBucket68, lock) == 160, "lock mismatch");

struct DataLruSet68 {
    u64              bucketCount;
    u64              pad08[12];
    DataLruBucket68* buckets;
};
static_assert(offsetof(DataLruSet68, buckets) == 104, "buckets mismatch");

struct DataKeySortRec68 {
    u8 beLen;
    u8 bytes[23];
};
static_assert(sizeof(DataKeySortRec68) == 24, "DataKeySortRec68 size mismatch");

#pragma pack(push, 1)
struct DataKeySlot68 {
    u32 hashWithFlag;
    u8  key[9];
    u8  offsetBe[5];
    u32 dataSize;
    u8  flags;
    u8  pad17;
};
#pragma pack(pop)
static_assert(sizeof(DataKeySlot68) == 24, "DataKeySlot68 size mismatch");

struct DataKeyIdxEnt68 {
    u8 raw[18];
};
static_assert(sizeof(DataKeyIdxEnt68) == 18, "DataKeyIdxEnt68 size mismatch");

struct DataKeyMapTable68 {
    u8              pad00[8];
    u64             fileHandle;   // +8
    void*           backend;      // +16
    u8              shmem[56];    // +24
    u32             mapFlags;     // +80
    u32             mapSize;      // +84
    u64             pad58;        // +88
    u64             mapBase;      // +96
    u64             pad68[2];     // +104
    DataKeyIdxEnt68* idxEntries;  // +120
    u8*             pageBase;     // +128
    u32             idxCount;     // +136
    u32             pageCount;    // +140
    u8              readOnlyProt; // +144
};
static_assert(offsetof(DataKeyMapTable68, pageBase) == 128, "pageBase mismatch");
static_assert(offsetof(DataKeyMapTable68, readOnlyProt) == 144, "readOnlyProt mismatch");

struct DataMemInfo68 {
    u32 pad00;
    u32 state;
    u8  pad08[40];
};

struct DataKeyQueryCtx68 {
    u8  data[152];
    std::int64_t slotOffset; // +152 (qword 19)
};
static_assert(offsetof(DataKeyQueryCtx68, slotOffset) == 152, "slotOffset mismatch");

struct DataQuestList68 {
    DataQuestList68* next;
    DataQuestList68* prev;
    u64              count;
};

struct DataQuestHashNode68 {
    DataQuestHashNode68* next;
    i32                  id;
    u32                  pad0C;
    DataQuestList68      list;
};
static_assert(sizeof(DataQuestHashNode68) == 40, "DataQuestHashNode68 size mismatch");

struct DataQuestCache68 {
    u64                   pad00;
    u64                   bucketCount;
    DataQuestHashNode68** buckets;
};

struct DataQuestTempMap68 {
    u64                   bucketCount;
    DataQuestHashNode68** buckets;
    u64                   size;
    f32                   maxLoad;
};

struct DataRefCtrl68 {
    void**        vtbl;
    volatile long strong;
    volatile long weak;
    u32           pad10;
    void*         obj;
};

struct DataProxyInfoObj68 {
    void**        vtbl;
    volatile long refCount;
    u32           pad0C;
    u64           cb0;
    u64           cb1;
    void*         owner;
    DataRefCtrl68* ownerCtrl;
    u64           f30;
    u64           f38;
    u64           f40;
    DataProxyInfoObj68* selfNext;
    DataProxyInfoObj68* selfPrev;
    u64           f58;
    u8            f60;
    u8            pad61[7];
    wchar_t       strA[4];
    wchar_t       strB[4];
};
static_assert(offsetof(DataProxyInfoObj68, selfNext) == 72, "selfNext mismatch");
static_assert(offsetof(DataProxyInfoObj68, f60) == 96, "f60 mismatch");

struct DataProxyHandle68 {
    void**        vtbl;
    void*         selfPtr;
    DataRefCtrl68* selfCtrl;
    DataProxyInfoObj68* impl;
};
static_assert(sizeof(DataProxyHandle68) == 32, "DataProxyHandle68 size mismatch");

struct DataSharedPair68 {
    void*          obj;
    DataRefCtrl68* ctrl;
};

struct DataDecoderBlock68 {
    u32   compSize;
    u32   decompSize;
    u8    ekey[16];
    void* decoder;
};
static_assert(sizeof(DataDecoderBlock68) == 32, "DataDecoderBlock68 size mismatch");

struct DataDecoderFrame68 {
    DataDecoderBlock68* blocks;
    u64                 blockCount;
    u64                 totalComp;
    u64                 totalDecomp;
    u64                 inOffset;
    u64                 outOffset;
};
static_assert(offsetof(DataDecoderFrame68, outOffset) == 40, "outOffset mismatch");

struct DataTactLogMsg68 {
    u64         pad00;
    const char* fmt;
    char*       buf;
    u64         cap;
    u64         pos;
    i32         level;
    u32         pad2C;
    const char* tag;
    char        inlineBuf[584];
};

static inline u32 DataFnv1a32_68(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline u64 DataMurmurMix64_68(u64 x) noexcept {
    x = (x ^ (x >> 33)) * 0xFF51AFD7ED558CCDuLL;
    x = (x ^ (x >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return x ^ (x >> 33);
}

static inline void DataReleaseCtrl68(DataRefCtrl68* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        using Fn = void(__fastcall*)(DataRefCtrl68*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

extern "C" {
    void  w68d_light_toggle(void* target, u8 hide);
    void  w68d_light_update(void* target, u64 arg);
    void  w68d_db2_range_copy(void* query, void* outRes);
    u8    w68d_db2_get_u8(const void* field);
    void  w68d_blz_free(void* ptr, const char* file, i32 line);
    void  w68d_world_get_pos(void* mgr, i32 a, DataFloatVec3_68* outPos, i32 b, DataFloatVec3_68* outDir, void* c);
    void  w68d_obj_get_pos(void* obj, DataFloatVec3_68* outPos, void* c);

    void  w68d_lock(void* lock);
    void  w68d_unlock(void* lock);
    i32   w68d_memcmp(const void* a, const void* b, u64 len);

    void  w68d_kmap_ctx_init(DataKeyQueryCtx68* ctx);
    void  w68d_kmap_ctx_dtor(void* p);
    i32   w68d_kmap_bsearch(DataKeyMapTable68* tbl, const u8* key);
    void* w68d_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w68d_blz_free_raw(void* ptr);
    void  w68d_kmap_record_dup(DataKeyQueryCtx68* ctx, const u8* key, const void* lo, const void* hi,
                               u8* const* vecBegin, u8* const* vecEnd, std::int64_t flag);
    i32   w68d_kmap_apply_op(DataKeyQueryCtx68* ctx, u32 op, const u64* info);
    u32   w68d_kmap_hash(const void* data, u64 len);
    void  w68d_shmem_flush(void* shmem, void* page, u64 bytes);
    void  w68d_shmem_reset(void* shmem);
    void  w68d_backend_bind(void* backend, u32 flags);
    u32   w68d_shmem_map(void* shmem, u64 handle);
    u32   w68d_kmap_load_idx(DataKeyMapTable68* tbl, void* ptr, u32 count);
    void  w68d_win_virtual_query(const void* addr, DataMemInfo68* info);
    i32   w68d_win_virtual_protect(void* addr, u64 size, u32 prot, void* oldProt);

    const void** w68d_med3_ptr(const void** a, const void** b, const void** c, u32 keyLen);
    i32          w68d_heapsort_ptrs(const void** begin, const void** end, u32 keyLen);

    void  w68d_qmap_rehash(DataQuestTempMap68* map, u64 newBuckets);
    void* w68d_blz_alloc_tag(i32 bytes, i32 heap, const char* tag, u32 hash, i32 line, i32 extra);
    void  w68d_qlist_clear(DataQuestList68* list);
    void  w68d_qlist_copy(DataQuestList68* dst, void* dummy, DataQuestList68* endNode, u64 count, const DataQuestList68* src);
    void  w68d_qcache_flush_hook();
    void  w68d_qcache_fire(DataQuestCache68* cache, const i32* key, DataQuestList68* list);

    bool  w68d_env_str_close(wchar_t* p);
    u32   w68d_proxy_start(DataProxyInfoObj68* impl);

    u64   w68d_dec_find_block(DataDecoderFrame68* frame, u64* outCompBase, u64* outDecompBase);
    void  w68d_dec_create(DataDecoderFrame68* frame, DataDecoderBlock68* blk, u64 idx);
    void  w68d_dec_set_key(void* dec, const void* key24, u32 compSz, u32 decompSz);
    u32   w68d_dec_seek(void* dec, u64* outAdvance, u64 outOff, u64 flags);
    u32   w68d_dec_step(void* dec, void* inBuf, u64* inOutIn, void* outBuf, u64* inOutOut, u32 flags);
    void  w68d_dec_destroy(void** decSlot);
    void  w68d_log_start(DataTactLogMsg68* msg, const char* file, i32 line);
    void  w68d_log_arg_u64(DataTactLogMsg68* msg, u64 v);
    void  w68d_log_end(DataTactLogMsg68* msg);
    void  w68d_log_flush(DataTactLogMsg68* msg);

    extern void* g_w68d_worldMgr;
    extern void* g_w68d_lightMgr;
    extern i32   g_w68d_lightOverrideId;
    extern DataFloatVec3_68 g_w68d_altOrigin;
    extern f32   g_w68d_defDistA;
    extern f32   g_w68d_defDistB;
    extern f32   g_w68d_defNearA;
    extern f32   g_w68d_defFarA;
    extern f32   g_w68d_defMinA;
    extern f32   g_w68d_defMinB;
    extern f32   g_w68d_defMaxB;
    extern f32   g_w68d_defNearB;
    extern f32   g_w68d_defFarB;
    extern u64   g_w68d_defZoneTag;
    extern const char* g_w68d_questNodeTag;
    extern const char* g_w68d_questArrTag;
    extern void* g_w68d_proxyImplVtbl;
    extern void* g_w68d_proxyHandleVtbl;
    extern void* g_w68d_proxyCtrlVtbl;
}

extern "C" {

// 0x141534CA0 (1027B) - WoW/Source/DB/DBCTypes.h
void Db2UpdateLightFadeTarget(void* hostRaw, u8 forceHide, i32 zoneId) noexcept {
    static constexpr const char kDbFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    if (!g_w68d_lightMgr) return;
    const auto* mgrCount = static_cast<const u32*>(g_w68d_lightMgr);
    if (!mgrCount[23]) return;
    auto* host = static_cast<DataLightHost68*>(hostRaw);
    if (!host->targetObj) return;
    if (g_w68d_lightOverrideId > 0) zoneId = g_w68d_lightOverrideId;
    if (zoneId != 0 && forceHide != 0) {
        w68d_light_toggle(host->targetObj, 1);
        return;
    }
    if (!zoneId) zoneId = 29;
    bool hasDist = false, distUseAlt = false;
    bool hasAngle = false, angleUseAlt = false, angleFlatZ = false;
    f32 dMin = g_w68d_defMinA, dMax = g_w68d_defDistA, dNear = g_w68d_defNearA, dFar = g_w68d_defFarA;
    f32 aMin = g_w68d_defMinB, aMax = g_w68d_defDistB, aNear = g_w68d_defNearB, aFar = g_w68d_defFarB;

    DataDb2RangeQuery68 q{};
    q.cursor = -1;
    q.zoneId = zoneId;
    q.buf = q.inlineBuf;
    q.capBits = 0x8000000000000400uLL;
    q.extra0 = g_w68d_defZoneTag;
    q.extra1 = zoneId;
    DataDb2RangeRes68 res{};
    w68d_db2_range_copy(&q, &res);
    if (res.cursor != -1) {
        auto** vtbl = static_cast<void***>(res.vtblObj);
        using GetFn = DataDb2LightRec68*(__fastcall*)(void*, i32*);
        using NextFn = void(__fastcall*)(void*, i32*);
        do {
            auto* rec = reinterpret_cast<GetFn>((*vtbl)[5])(res.vtblObj, &res.cursor);
            u8 kind = w68d_db2_get_u8(&rec->typeId);
            if (kind == 7) {
                hasDist = (rec->enable != 0.0f);
                dMin = rec->minVal;
                dMax = rec->maxVal;
                dNear = rec->nearDist;
                dFar = rec->farDist;
                distUseAlt = (rec->useAltOrigin != 0.0f);
            } else if (kind == 8) {
                hasAngle = (rec->enable != 0.0f);
                aMin = rec->minVal;
                aMax = rec->maxVal;
                aNear = rec->nearDist;
                aFar = rec->farDist;
                angleUseAlt = (rec->useAltOrigin != 0.0f);
                angleFlatZ = (rec->flatZ != 0.0f);
            }
            reinterpret_cast<NextFn>((*vtbl)[7])(res.vtblObj, &res.cursor);
        } while (res.cursor != -1);
    }
    if (res.capBits >= 0) w68d_blz_free(res.heap, kDbFile, 255);
    if (static_cast<std::int64_t>(q.capBits) >= 0) w68d_blz_free(q.buf, kDbFile, 255);

    DataFloatVec3_68 camPos{};
    w68d_world_get_pos(g_w68d_worldMgr, 0, &camPos, 0, nullptr, nullptr);
    DataFloatVec3_68 altPos = g_w68d_altOrigin;
    DataFloatVec3_68 objPos{};
    w68d_obj_get_pos(host->posObj, &objPos, nullptr);

    if (hasDist) {
        const DataFloatVec3_68& ref = distUseAlt ? altPos : camPos;
        f32 dx = ref.x - objPos.x, dy = ref.y - objPos.y, dz = ref.z - objPos.z;
        f32 dist = std::sqrt(dx * dx + dy * dy + dz * dz);
        f32 t = (dist >= dFar) ? 1.0f : (dist < dNear ? 0.0f : (dist - dNear) / (dFar - dNear));
        dMax = (1.0f - t) * (1.0f - t) * (dMax - dMin) + dMin;
    }
    if (hasAngle) {
        DataFloatVec3_68 fwd{};
        w68d_world_get_pos(g_w68d_worldMgr, 0, nullptr, 0, &fwd, nullptr);
        f32 fz = angleFlatZ ? 0.0f : fwd.z;
        f32 fLenSq = fwd.x * fwd.x + fwd.y * fwd.y + fz * fz;
        if (fLenSq > 1.1920929e-7f) {
            const DataFloatVec3_68& ref = angleUseAlt ? altPos : camPos;
            f32 dx = objPos.x - ref.x, dy = objPos.y - ref.y, dz = objPos.z - ref.z;
            f32 dLenSq = dx * dx + dy * dy + dz * dz;
            if (dLenSq > 1.1920929e-7f) {
                f32 invF = 1.0f / std::sqrt(fLenSq);
                f32 invD = 1.0f / std::sqrt(dLenSq);
                f32 dot = (fwd.x * invF) * (dx * invD) + (fwd.y * invF) * (dy * invD) + (fz * invF) * (dz * invD);
                if (dot < -1.0f) dot = -1.0f;
                else if (dot > 1.0f) dot = 1.0f;
                f32 deg = std::acos(dot) * 57.29578f;
                f32 t = (deg >= aFar) ? 1.0f : (deg < aNear ? 0.0f : (deg - aNear) / (aFar - aNear));
                aMax = (aMax - aMin) * (1.0f - t) + aMin;
            }
        }
    }
    f32 best = fminf(aMax, dMax);
    if (best < 10.0f || best >= 22000.0f) {
        w68d_light_toggle(host->targetObj, 1);
    } else {
        w68d_light_toggle(host->targetObj, 0);
        w68d_light_update(host->targetObj, 0);
    }
}

// 0x142154321 (739B) - Build-Packages/tact_container/1.18.1.18/source/ContainerLRU.cpp
u8 TactContainerPruneMissingKeys(void* setRaw, const void* sortedKeysRaw, const u64* keyValues,
                                 u8* outFound, u64 keyCount) noexcept {
    auto* set = static_cast<DataLruSet68*>(setRaw);
    const auto* sortedKeys = static_cast<const DataKeySortRec68*>(sortedKeysRaw);
    u8 anyChanged = 0;
    for (u64 bi = 0; bi < set->bucketCount; ++bi) {
        DataLruBucket68* bucket = &set->buckets[bi];
        w68d_lock(bucket->lock);
        u8 bucketDirty = 0;
        for (u64 ei = 0; ei < bucket->count; ++ei) {
            DataLruEntry68* ent = &bucket->entries[ei];
            u8 keyBe[4]{
                static_cast<u8>(ent->keyHiBe >> 24),
                static_cast<u8>(ent->keyHiBe >> 16),
                static_cast<u8>(ent->keyHiBe >> 8),
                static_cast<u8>(ent->keyHiBe)
            };
            u64 lo = 0, hi = keyCount;
            while (lo != hi) {
                u64 mid = lo + (hi - lo) / 2;
                const DataKeySortRec68& cur = sortedKeys[mid];
                bool less = false;
                if (cur.beLen == 4) {
                    i32 cmp = w68d_memcmp(cur.bytes, keyBe, 4);
                    less = (cmp < 0) || (cmp == 0 && cur.bytes[3] < keyBe[3]);
                } else {
                    u8 cmpLen = (cur.beLen < 4) ? cur.beLen : 4;
                    i32 cmp = w68d_memcmp(cur.bytes, keyBe, cmpLen);
                    less = (cmp < 0) || (cmp == 0 && cur.beLen < 4);
                }
                if (less) lo = mid + 1;
                else hi = mid;
            }
            u32 targetBe = 0;
            std::memcpy(&targetBe, keyBe, 4);
            bool matched = false;
            for (u64 k = lo; k < keyCount; ++k) {
                u32 curBe = 0;
                std::memcpy(&curBe, sortedKeys[k].bytes, 4);
                if (curBe != targetBe) break;
                if (keyValues[k] == *reinterpret_cast<const u64*>(ent)) {
                    if (outFound) outFound[k] = 1;
                    matched = true;
                }
            }
            if (!matched) {
                ent->keyLo = 0;
                ent->keyHiBe = 0;
                ent->tag = 0;
                bucketDirty = 1;
            }
        }
        if (bucketDirty) {
            u64 out = 0;
            for (u64 i = 0; i < bucket->count; ++i) {
                if (bucket->entries[i].keyLo || bucket->entries[i].keyHiBe) {
                    bucket->entries[out++] = bucket->entries[i];
                }
            }
            bucket->count = out;
            anyChanged = 1;
        }
        w68d_unlock(bucket->lock);
    }
    return anyChanged;
}

// 0x1421608D0 (737B) - Build-Packages/tact_container/1.18.1.18/source/KeyMappingTable.cpp
u32 TactKeyMapInsertOrUpdate(void* tblRaw, const u8* key, u32 op, const u64* info, const void* presetCtxRaw) noexcept {
    static constexpr const char kArrFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\include\\tact\\container_internal\\InlineReserveArray.h";
    auto* tbl = static_cast<DataKeyMapTable68*>(tblRaw);
    const auto* presetCtx = static_cast<const DataKeyQueryCtx68*>(presetCtxRaw);
    DataKeyQueryCtx68 ctx{};
    w68d_kmap_ctx_init(&ctx);
    u32 rc = 4;
    if (tbl->readOnlyProt) {
        DataMemInfo68 mi{};
        w68d_win_virtual_query(tbl->pageBase, &mi);
        if (mi.state == 4096) {
            u64 lo = reinterpret_cast<u64>(tbl->pageBase) & ~0xFFFuLL;
            u64 hi = tbl->mapBase + ((tbl->mapSize + 4095u) & ~4095u);
            u8 oldProt[8]{};
            w68d_win_virtual_protect(reinterpret_cast<void*>(lo), hi - lo, 4, oldProt);
        }
        tbl->readOnlyProt = 0;
    }

    DataKeySlot68* slot = nullptr;
    u8* page = nullptr;
    if (presetCtx && presetCtx->slotOffset == -1) {
        ctx = *presetCtx;
        page = tbl->pageBase + (static_cast<u64>(presetCtx->slotOffset) & ~0x1FFuLL);
        slot = reinterpret_cast<DataKeySlot68*>(tbl->pageBase + presetCtx->slotOffset);
    } else {
        const DataKeyIdxEnt68* lo = nullptr;
        const DataKeyIdxEnt68* hi = nullptr;
        i32 hit = w68d_kmap_bsearch(tbl, key);
        if (hit != -1) {
            i32 first = hit, last = hit + 1;
            while (first > 0 && std::memcmp(tbl->idxEntries[first - 1].raw, key, 9) == 0) --first;
            while (last < static_cast<i32>(tbl->idxCount) && std::memcmp(tbl->idxEntries[last].raw, key, 9) == 0) ++last;
            lo = &tbl->idxEntries[first];
            hi = &tbl->idxEntries[last];
        }
        u8* inlineDup[32]{};
        u8** dups = inlineDup;
        u64 dupCount = 0, dupCap = 32;
        u8* endPage = tbl->pageBase + (static_cast<u64>(tbl->pageCount) << 9);
        page = tbl->pageBase;
        for (; page != endPage; page += 512) {
            auto* cur = reinterpret_cast<DataKeySlot68*>(page);
            for (u32 si = 0; si < 21; ++si, ++cur) {
                if (!cur->hashWithFlag) {
                    slot = cur;
                    break;
                }
                if (std::memcmp(cur->key, key, 9) == 0) {
                    if (dupCount == dupCap) {
                        u64 newCap = dupCap * 2;
                        auto** grown = static_cast<u8**>(
                            w68d_blz_alloc_file(static_cast<i32>(newCap * 8), 11, kArrFile, DataFnv1a32_68(kArrFile), 44));
                        std::memcpy(grown, dups, dupCount * 8);
                        if (dups != inlineDup) w68d_blz_free_raw(dups);
                        dups = grown;
                        dupCap = newCap;
                    }
                    dups[dupCount++] = cur->key;
                }
            }
            if (slot) break;
        }
        if (!slot) {
            if (dups != inlineDup) w68d_blz_free_raw(dups);
            w68d_kmap_ctx_dtor(ctx.data + 24);
            return 11;
        }
        w68d_kmap_record_dup(&ctx, key, lo, hi, dups, dups + dupCount, -1);
        if (dups != inlineDup) w68d_blz_free_raw(dups);
        rc = 4;
    }

    i32 opRes = w68d_kmap_apply_op(&ctx, op, info);
    if (opRes == -3) {
        rc = 11;
    } else if (opRes == -1) {
        if (op == 1 || op == 2) rc = 3;
        else if (op < 1 || op > 7) rc = 1;
    } else if (opRes == -2) {
        rc = 1;
    } else {
        std::memcpy(slot->key, key, 9);
        slot->flags = static_cast<u8>(op);
        if (info) {
            u64 off = *info;
            for (i32 i = 4; i >= 0; --i) {
                slot->offsetBe[i] = static_cast<u8>(off);
                off >>= 8;
            }
            slot->dataSize = static_cast<u32>(info[1]);
        } else {
            std::memset(slot->offsetBe, 0, 5);
            slot->dataSize = 0;
        }
        _ReadWriteBarrier();
        slot->hashWithFlag = w68d_kmap_hash(slot->key, 19) | 0x80000000u;
        if (slot == reinterpret_cast<DataKeySlot68*>(page + 480) &&
            (((page - tbl->pageBase) >> 9) % 8) == 7) {
            w68d_shmem_flush(tbl->shmem, page - 3584, 4096);
        }
        rc = 0;
    }
    w68d_kmap_ctx_dtor(ctx.data + 24);
    return rc;
}

// 0x1421576B0 (704B) - Build-Packages/tact_container/1.18.1.18/source/MultiProcessIndex.cpp
i32 TactIntrosortPtrsByMemcmp(const void** begin, const void** end, std::int64_t depth, u32 keyLen) noexcept {
    const void** lo = begin;
    while ((end - lo) > 32 && depth > 0) {
        depth >>= 1;
        std::int64_t step = (end - lo) / 8;
        const void** mid = lo + (end - lo) / 2;
        const void** last = end - 1;
        const void** p1 = w68d_med3_ptr(lo, lo + step, lo + 2 * step, keyLen);
        const void** p2 = w68d_med3_ptr(mid - step, mid, mid + step, keyLen);
        const void** p3 = w68d_med3_ptr(last - 2 * step, last - step, last, keyLen);
        const void** pivSlot = w68d_med3_ptr(p1, p2, p3, keyLen);
        const void* piv = *pivSlot;
        *pivSlot = *last;
        *last = piv;

        const void** eqL = lo;
        const void** eqR = last;
        const void** i = lo;
        const void** j = last;
        while (true) {
            while (w68d_memcmp(*i, piv, keyLen) < 0) ++i;
            do { --j; } while (w68d_memcmp(piv, *j, keyLen) < 0 && j != lo);
            if (i >= j) break;
            const void* tmp = *i;
            *i = *j;
            *j = tmp;
            if (w68d_memcmp(*i, piv, keyLen) == 0) {
                const void* t2 = *eqL;
                *eqL++ = *i;
                *i = t2;
            }
            if (w68d_memcmp(piv, *j, keyLen) == 0) {
                const void* t2 = *--eqR;
                *j = t2;
                *eqR = piv;
            }
            ++i;
        }
        const void* pv = *i;
        *i = *last;
        *last = pv;
        const void** leftEnd = i - 1;
        const void** rightStart = i + 1;
        for (const void** p = lo; p < eqL; ++p, --leftEnd) {
            const void* t = *p;
            *p = *leftEnd;
            *leftEnd = t;
        }
        for (const void** p = last - 1; p > eqR; --p, ++rightStart) {
            const void* t = *rightStart;
            *rightStart = *p;
            *p = t;
        }
        TactIntrosortPtrsByMemcmp(lo, leftEnd + 1, depth, keyLen);
        lo = rightStart;
    }
    if ((end - lo) <= 32) {
        for (const void** cur = lo + 1; cur < end; ++cur) {
            const void* val = *cur;
            const void** hole = cur;
            while (hole != lo && w68d_memcmp(val, *(hole - 1), keyLen) < 0) {
                *hole = *(hole - 1);
                --hole;
            }
            *hole = val;
        }
        return static_cast<i32>((end - lo) * 8);
    }
    return w68d_heapsort_ptrs(lo, end, keyLen);
}

// 0x1406E2A5F (682B) - WoW/Source/DB/DBClient/DBCache.h
void DataCacheQuestInvalidateAllW68(void* cacheRaw) noexcept {
    auto* cache = static_cast<DataQuestCache68*>(cacheRaw);
    DataQuestTempMap68 tmp{};
    tmp.bucketCount = 8;
    tmp.maxLoad = 1.0f;
    if (cache->buckets) {
        for (u64 bi = 0; bi < cache->bucketCount; ++bi) {
            for (DataQuestHashNode68* n = cache->buckets[bi]; n; n = n->next) {
                if (!tmp.buckets) w68d_qmap_rehash(&tmp, tmp.bucketCount);
                u64 idx = (tmp.bucketCount - 1) & DataMurmurMix64_68(static_cast<u64>(static_cast<std::int64_t>(n->id)));
                DataQuestHashNode68* hit = tmp.buckets[idx];
                while (hit && hit->id != n->id) hit = hit->next;
                if (!hit) {
                    hit = static_cast<DataQuestHashNode68*>(
                        w68d_blz_alloc_tag(40, 11, g_w68d_questNodeTag, DataFnv1a32_68(g_w68d_questNodeTag), -6, 0));
                    if (hit) {
                        hit->next = tmp.buckets[idx];
                        hit->id = n->id;
                        hit->list.next = &hit->list;
                        hit->list.prev = &hit->list;
                        hit->list.count = 0;
                    }
                    tmp.buckets[idx] = hit;
                    ++tmp.size;
                    if (static_cast<f32>(tmp.size) / static_cast<f32>(tmp.bucketCount) > tmp.maxLoad) {
                        w68d_qmap_rehash(&tmp, tmp.bucketCount * 2);
                    }
                }
                const auto* srcList = reinterpret_cast<const DataQuestList68*>(
                    reinterpret_cast<const u8*>(n) + 12168);
                if (&hit->list != srcList) {
                    w68d_qlist_clear(&hit->list);
                    u8 dummy = 0;
                    w68d_qlist_copy(&hit->list, &dummy, hit->list.prev, srcList->count, srcList);
                }
            }
        }
    }
    w68d_qcache_flush_hook();
    if (!tmp.buckets) return;
    for (u64 bi = 0; bi < tmp.bucketCount; ++bi) {
        for (DataQuestHashNode68* n = tmp.buckets[bi]; n; n = n->next) {
            w68d_qcache_fire(cache, &n->id, &n->list);
        }
    }
    for (u64 bi = 0; bi < tmp.bucketCount; ++bi) {
        DataQuestHashNode68* n = tmp.buckets[bi];
        while (n) {
            DataQuestHashNode68* nxt = n->next;
            w68d_qlist_clear(&n->list);
            w68d_blz_free(n, g_w68d_questNodeTag, -6);
            n = nxt;
        }
    }
    w68d_blz_free(tmp.buckets, g_w68d_questArrTag, -6);
}

// 0x14215E1A1 (657B) - Build-Packages/tact_container/1.18.1.18/source/KeyMappingTable.cpp
u32 TactKeyMapOpenAndProtect(void* tblRaw, u32 flags) noexcept {
    auto* tbl = static_cast<DataKeyMapTable68*>(tblRaw);
    w68d_shmem_reset(tbl->shmem);
    tbl->mapSize = 0;
    tbl->pad58 = 0;
    tbl->mapBase = 0;
    tbl->pad68[0] = 0;
    tbl->pad68[1] = 0;
    tbl->idxEntries = nullptr;
    tbl->pageBase = nullptr;
    tbl->idxCount = 0;
    tbl->pageCount = 0;
    tbl->readOnlyProt = 0;
    tbl->mapFlags = flags;
    w68d_backend_bind(tbl->backend, flags);
    if (w68d_shmem_map(tbl->shmem, tbl->fileHandle)) return 1;
    u32 rc = w68d_kmap_load_idx(tbl, tbl->pad68, tbl->pad68[1] ? 1u : 0u);
    if (rc) {
        w68d_shmem_reset(tbl->shmem);
        tbl->mapFlags = 0;
        tbl->mapSize = 0;
        tbl->pad58 = 0;
        tbl->mapBase = 0;
        tbl->pad68[0] = 0;
        tbl->pad68[1] = 0;
        tbl->idxEntries = nullptr;
        tbl->pageBase = nullptr;
        tbl->idxCount = 0;
        tbl->pageCount = 0;
        tbl->readOnlyProt = 0;
    } else {
        DataMemInfo68 mi{};
        w68d_win_virtual_query(tbl->pageBase, &mi);
        if (mi.state == 4096) {
            u8 oldProt[8]{};
            tbl->readOnlyProt = w68d_win_virtual_protect(
                reinterpret_cast<void*>(tbl->mapBase),
                (tbl->mapSize + 4095u) & ~4095u,
                2,
                oldProt) != 0 ? 1 : 0;
        }
    }
    return rc;
}

// 0x14255DE30 (528B) - Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h
u32 BnlCreateStandardProxyInfoService(void* outPairRaw, const void* initArgsRaw) noexcept {
    static constexpr const char kSvcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\StandardProxyInfoService.cpp";
    static constexpr const char kPtrFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    auto* outPair = static_cast<DataSharedPair68*>(outPairRaw);
    const auto* initArgs = static_cast<const u64*>(initArgsRaw);
    auto* impl = static_cast<DataProxyInfoObj68*>(
        w68d_blz_alloc_file(120, 9, kSvcFile, DataFnv1a32_68(kSvcFile), 35));
    DataProxyInfoObj68* hold = nullptr;
    if (impl) {
        impl->refCount = 0;
        impl->vtbl = &g_w68d_proxyImplVtbl;
        impl->cb0 = initArgs[0];
        impl->cb1 = initArgs[1];
        impl->owner = reinterpret_cast<void*>(initArgs[2]);
        impl->ownerCtrl = reinterpret_cast<DataRefCtrl68*>(initArgs[3]);
        if (impl->ownerCtrl) {
            long c = impl->ownerCtrl->strong;
            while (c != 0) {
                long prev = _InterlockedCompareExchange(&impl->ownerCtrl->strong, c + 1, c);
                if (prev == c) break;
                c = prev;
            }
            if (c == 0) impl->owner = nullptr;
        }
        impl->f30 = 0;
        impl->f38 = 0;
        impl->f40 = 0;
        impl->selfNext = reinterpret_cast<DataProxyInfoObj68*>(&impl->selfNext);
        impl->selfPrev = reinterpret_cast<DataProxyInfoObj68*>(&impl->selfNext);
        impl->f58 = 0;
        impl->f60 = 0;
        w68d_env_str_close(impl->strA);
        w68d_env_str_close(impl->strB);
        _InterlockedIncrement(&impl->refCount);
        hold = impl;
    }
    u32 rc = w68d_proxy_start(impl);
    if (rc) {
        DataRefCtrl68* oldCtrl = outPair->ctrl;
        outPair->obj = nullptr;
        outPair->ctrl = nullptr;
        DataReleaseCtrl68(oldCtrl);
    } else {
        auto* handle = static_cast<DataProxyHandle68*>(
            w68d_blz_alloc_file(32, 9, kSvcFile, DataFnv1a32_68(kSvcFile), 44));
        if (handle) {
            handle->selfPtr = nullptr;
            handle->selfCtrl = nullptr;
            handle->vtbl = &g_w68d_proxyHandleVtbl;
            handle->impl = impl;
            hold = nullptr;
        }
        auto* ctrl = static_cast<DataRefCtrl68*>(
            w68d_blz_alloc_file(24, 11, kPtrFile, DataFnv1a32_68(kPtrFile), 599));
        if (ctrl) {
            ctrl->strong = 1;
            ctrl->weak = 1;
            ctrl->vtbl = &g_w68d_proxyCtrlVtbl;
            ctrl->obj = handle;
        }
        if (handle) {
            if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);
            DataRefCtrl68* prevWeak = handle->selfCtrl;
            handle->selfPtr = handle;
            handle->selfCtrl = ctrl;
            if (prevWeak && _InterlockedExchangeAdd(&prevWeak->weak, -1) == 1) {
                using Fn = void(__fastcall*)(DataRefCtrl68*);
                reinterpret_cast<Fn>(prevWeak->vtbl[3])(prevWeak);
            }
        }
        DataRefCtrl68* oldCtrl = outPair->ctrl;
        outPair->obj = handle;
        outPair->ctrl = ctrl;
        DataReleaseCtrl68(oldCtrl);
        rc = 0;
    }
    if (hold && _InterlockedExchangeAdd(&hold->refCount, -1) == 1) {
        using DtorFn = void(__fastcall*)(DataProxyInfoObj68*, u64);
        reinterpret_cast<DtorFn>(hold->vtbl[0])(hold, 1);
    }
    return rc;
}

// 0x1421A53C0 (515B) - Build-Packages/tact_core/1.18.1.18/source/DecoderFrame.cpp
u32 TactDecoderFrameDecode(void* frameRaw, void* inBuf, u64* inOutIn, void* outBuf, u64* inOutOut, u32 flags) noexcept {
    static constexpr const char kDecFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
    auto* frame = static_cast<DataDecoderFrame68*>(frameRaw);
    u64 inLimit = *inOutIn;
    u64 outLimit = *inOutOut;
    *inOutIn = 0;
    *inOutOut = 0;
    u32 rc = 1;
    bool eof = false;

    if (frame->blockCount <= 1 && !frame->blocks[0].compSize) {
        DataDecoderBlock68* blk = &frame->blocks[0];
        if (!blk->decoder) w68d_dec_create(frame, blk, 0);
        u64 seekAdv = 0;
        rc = w68d_dec_seek(blk->decoder, &seekAdv, frame->outOffset, 0);
        if (rc) return rc;
        if (frame->inOffset < seekAdv) {
            u64 skip = seekAdv - frame->inOffset;
            if (inLimit < skip) skip = inLimit;
            frame->inOffset += skip;
            *inOutIn += skip;
        }
        u64 gotIn = inLimit, gotOut = outLimit;
        rc = w68d_dec_step(blk->decoder, inBuf, &gotIn, outBuf, &gotOut, flags);
        if (rc != 0 && rc != 20) {
            if (blk->decoder) w68d_dec_destroy(&blk->decoder);
            return rc;
        }
        frame->inOffset += gotIn;
        frame->outOffset += gotOut;
        *inOutIn = gotIn;
        *inOutOut = gotOut;
        return rc;
    }

    u64 prevBlock = ~0uLL;
    while (*inOutIn < inLimit || *inOutOut < outLimit) {
        u64 compBase = 0, decompBase = 0;
        u64 idx = w68d_dec_find_block(frame, &compBase, &decompBase);
        if (idx == frame->blockCount) {
            rc = 0;
            break;
        }
        DataDecoderBlock68* blk = &frame->blocks[idx];
        u64 blkIn = frame->inOffset - compBase;
        u64 blkOut = frame->outOffset - decompBase;
        if (idx != prevBlock) {
            if (!blk->decoder) {
                u8 key24[24]{};
                key24[0] = 16;
                std::memcpy(key24 + 1, blk->ekey, 16);
                w68d_dec_create(frame, blk, idx);
                w68d_dec_set_key(blk->decoder, key24, blk->compSize, blk->decompSize);
            }
            u64 seekAdv = 0;
            rc = w68d_dec_seek(blk->decoder, &seekAdv, blkOut, (!blkIn && (flags & 2)) ? 2 : 0);
            if (rc) return rc;
            if (frame->inOffset < seekAdv + compBase) {
                u64 skip = seekAdv + compBase - frame->inOffset;
                if (inLimit - *inOutIn < skip) skip = inLimit - *inOutIn;
                if (!skip) break;
                frame->inOffset += skip;
                *inOutIn += skip;
                continue;
            }
        }
        prevBlock = idx;
        u64 availIn = blk->compSize - blkIn;
        if (inLimit - *inOutIn < availIn) availIn = inLimit - *inOutIn;
        u64 availOut = blk->decompSize - blkOut;
        if (outLimit - *inOutOut < availOut) availOut = outLimit - *inOutOut;
        u64 stepIn = availIn, stepOut = availOut;
        u32 stepFlags = flags | ((blkIn + availIn == blk->compSize) ? 1u : 0u);
        void* outPtr = outBuf ? static_cast<u8*>(outBuf) + *inOutOut : nullptr;
        rc = w68d_dec_step(blk->decoder, static_cast<u8*>(inBuf) + *inOutIn, &stepIn, outPtr, &stepOut, stepFlags);
        if (rc) {
            if (rc == 20) eof = true;
            else if (rc != 18) return rc;
        }
        if (!stepIn && !stepOut && rc != 18) {
            bool moreIn = (inLimit > *inOutIn) && (blk->compSize > blkIn);
            bool moreOut = (outLimit > *inOutOut) && (blk->decompSize > blkOut);
            const char* fmt = nullptr;
            i32 line = 0;
            if (moreIn && moreOut) { fmt = "block decoder stalled at input offset %d"; line = 293; }
            else if (blkOut == blk->decompSize && moreIn) { fmt = "short block at input offset %d"; line = 299; }
            else if (blkIn == blk->compSize && moreOut) { fmt = "long block at input offset %d"; line = 305; }
            if (fmt) {
                DataTactLogMsg68 msg{};
                msg.fmt = fmt;
                msg.buf = msg.inlineBuf;
                msg.cap = 512;
                msg.level = 4;
                msg.tag = "Decoder";
                w68d_log_start(&msg, kDecFile, line);
                w68d_log_arg_u64(&msg, frame->inOffset);
                w68d_log_end(&msg);
                w68d_log_flush(&msg);
                return 16;
            }
        }
        frame->inOffset += stepIn;
        frame->outOffset += stepOut;
        *inOutIn += stepIn;
        *inOutOut += stepOut;
        if ((!stepIn && !stepOut) || frame->outOffset == frame->totalDecomp ||
            ((flags & 2) && *inOutOut == outLimit) || rc == 18) {
            break;
        }
    }
    return (!rc && eof) ? 20u : rc;
}

} // extern "C"

} // namespace wow
