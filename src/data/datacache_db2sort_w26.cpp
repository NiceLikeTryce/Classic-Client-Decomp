#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

inline u32 fnv1a_hash_w26(const char* s) {
    u32 h = 0x811C9DC5u;
    if (s && *s) {
        const u8* p = reinterpret_cast<const u8*>(s);
        while (*p) {
            h = 16777619u * (h ^ static_cast<u32>(*p));
            ++p;
        }
    }
    return h;
}

inline u64 murmur_mix64_w26(u64 k) {
    u64 h = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

// --- DataCache InvalidateAll shared blueprint ---
struct GuidKey16W26 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(GuidKey16W26) == 16, "GuidKey16W26 size");

struct InvListHeadW26 {
    void* head;
    void* tail;
    u64 count;
};
static_assert(sizeof(InvListHeadW26) == 24, "InvListHeadW26 size");

struct GuidInvHashNodeW26 {
    GuidInvHashNodeW26* next;       // +0x00
    GuidKey16W26 key;               // +0x08..+0x17
    InvListHeadW26 list;            // +0x18..+0x2F
};
static_assert(sizeof(GuidInvHashNodeW26) == 48, "GuidInvHashNodeW26 size");

struct IdInvHashNodeW26 {
    IdInvHashNodeW26* next;         // +0x00
    u32 key;                        // +0x08
    u32 pad0C;                      // +0x0C
    InvListHeadW26 list;            // +0x10..+0x27
};
static_assert(sizeof(IdInvHashNodeW26) == 40, "IdInvHashNodeW26 size");

struct CacheMapHeaderW26 {
    u64 pad00;                      // +0x00
    u64 bucketCount;                // +0x08
    void** buckets;                 // +0x10
};

struct TempHashMapW26 {
    u64 bucketCount;                // +0x00
    void** buckets;                 // +0x08
    u64 size;                       // +0x10
    float maxLoadFactor;            // +0x18
};

struct Db2Rec16W26 {
    u32 key;
    u32 words[3];
};
static_assert(sizeof(Db2Rec16W26) == 16, "Db2Rec16W26 size");

struct Db2Rec8W26 {
    u32 key;
    u32 payload;
};
static_assert(sizeof(Db2Rec8W26) == 8, "Db2Rec8W26 size");

struct Db2Rec4W26 {
    u16 key;
    u16 payload;
};
static_assert(sizeof(Db2Rec4W26) == 4, "Db2Rec4W26 size");

struct Db2Rec2W26 {
    u8 key;
    u8 payload;
};
static_assert(sizeof(Db2Rec2W26) == 2, "Db2Rec2W26 size");

struct Db2LruRingW26 {
    i32* data;                      // +0x00 (a1[59])
    std::int64_t capacity;          // +0x08 (a1[60])
    std::int64_t pad10;             // +0x10 (a1[61])
    i32* writePtr;                  // +0x18 (a1[62])
    i32* readPtr;                   // +0x20 (a1[63])
};

struct Db2CachedBaseW26 {
    const void* const* vtable;      // +0x00 (a1[0])
    u64 pad08[39];                  // +0x08..+0x13F
    void* storage;                  // +0x140 (a1[40])
    u64 pad148[15];                 // +0x148..+0x1BF
    u64 sentinelSlot;               // +0x1C0 (a1[56])
    u64 pad1C8[2];                  // +0x1C8..+0x1D7
    Db2LruRingW26 lru;              // +0x1D8 (a1[59..63])
};
static_assert(offsetof(Db2CachedBaseW26, storage) == 320, "Db2CachedBaseW26::storage");
static_assert(offsetof(Db2CachedBaseW26, sentinelSlot) == 448, "Db2CachedBaseW26::sentinelSlot");
static_assert(offsetof(Db2CachedBaseW26, lru) == 472, "Db2CachedBaseW26::lru");

extern "C" {
void* sub_14020B0A0(i32 size, i32 align, const char* tag, i32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, std::int64_t line);
void sub_1402044D0(i32 code, i32 a2, i32 a3, const char* fmt);

void rh_reserve_1406ec630(void* tbl, u64 newBuckets);
void blzlist_clear_1406e9b90(void* list, void* unused);
void sub_1406DA290(void* dstList, void* outIter, void* dstPos, void* srcBegin, void* srcEnd);
void umap_clear_1406e8990();
void sub_1406E4C80(void* cacheObj, void* keyPtr, void* listPtr);

void sub_1406EBC60(void* tbl, u64 newBuckets);
void blzlist_clear_1406e9c40(void* list, void* unused);
void sub_1406DA3B0(void* dstList, void* outIter, void* dstPos, void* srcBegin, void* srcEnd);
void umap_clear_1406e8a50();
void sub_1406E4D50(void* cacheObj, void* keyPtr, void* listPtr);

void sub_1406EAD60(void* tbl, u64 newBuckets);
void blzlist_clear_1406e9cf0(void* list);
void sub_1406DA4D0(void* dstList, void* outIter, void* dstPos, void* srcBegin, void* srcEnd);
void sub_1406E7910();
void sub_1406E4E20(void* cacheObj, void* keyPtr, void* listPtr);

void Rh4Map_rehash_1406ebb80(void* tbl, u64 newBuckets);
void blzlist_clear_1406e9da0(void* list);
void sub_1406DA5F0(void* dstList, void* outIter, void* dstPos, void* srcBegin, void* srcEnd);
void sub_1406E79D0();
void sub_1406E4EF0(void* cacheObj, void* keyPtr, void* listPtr);

std::int64_t sub_14087E670(void* beg, void* end, void* pred);
void* sort_ninther_k8_u32_14087E640(void* beg, void* end, u8 cmpFlag);
std::int64_t sub_14087ECD0(void* beg, void* end, u8 cmpFlag);
void* sort_ninther_k2_u8_14087E390(void* beg, void* end, u8 cmpFlag);
std::int64_t sort_ninther_k16_u32_14087E8B0(void* beg, void* end, u8 cmpFlag);
void* sort_ninther_k4_u16_14087E4E0(void* beg, void* end, u8 cmpFlag);
std::int64_t sub_14087EA30(void* beg, void* end, u8 cmpFlag);
void* sub_14087DCB0(void* beg, void* end, u8 cmpFlag);
std::int64_t sub_14087EED0(void* beg, void* end, u8 cmpFlag);
void sub_140886B40(void* lruRing);
void sub_1408870D0(void* lruRing, std::int64_t newCap);
}

static const char kTagNameInvNode[] = ".?AU?$chained_hash_node@U?$pair@$$CBVWOWGUID@@V?$list@UInvalidateCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";
static const char kTagNameInvPtr[] = ".PEAU?$chained_hash_node@U?$pair@$$CBVWOWGUID@@V?$list@UInvalidateCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";
static const char kTagPetInvNode[] = ".?AU?$chained_hash_node@U?$pair@$$CBVWOWGUID@@V?$list@UInvalidateCallbackNode@?$DataCache@VPetNameCachedData@@UDataCacheGuidKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VPetNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";
static const char kTagPetInvPtr[] = ".PEAU?$chained_hash_node@U?$pair@$$CBVWOWGUID@@V?$list@UInvalidateCallbackNode@?$DataCache@VPetNameCachedData@@UDataCacheGuidKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VPetNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";
static const char kTagQuestInvNode[] = ".?AU?$chained_hash_node@U?$pair@$$CBHV?$list@UInvalidateCallbackNode@?$DataCache@VQuestCache@@UDataCacheIDKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VQuestCache@@UDataCacheIDKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";
static const char kTagQuestInvPtr[] = ".PEAU?$chained_hash_node@U?$pair@$$CBHV?$list@UInvalidateCallbackNode@?$DataCache@VQuestCache@@UDataCacheIDKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VQuestCache@@UDataCacheIDKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";
static const char kTagRealmInvNode[] = ".?AU?$chained_hash_node@U?$pair@$$CBIV?$list@UInvalidateCallbackNode@?$DataCache@VRealmCachedData@@UDataCacheRealmAddressKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VRealmCachedData@@UDataCacheRealmAddressKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";
static const char kTagRealmInvPtr[] = ".PEAU?$chained_hash_node@U?$pair@$$CBIV?$list@UInvalidateCallbackNode@?$DataCache@VRealmCachedData@@UDataCacheRealmAddressKeyTraits@@@@V?$allocator@UInvalidateCallbackNode@?$DataCache@VRealmCachedData@@UDataCacheRealmAddressKeyTraits@@@@@blz@@@blz@@@blz@@@blz@@";

inline double datacache_guid_invalidate_all_w26(
    void* cacheObj,
    u64 invListQwordOff,
    const char* nodeTag,
    const char* ptrTag,
    void (*rehashFn)(void*, u64),
    void (*listClearFn)(void*, void*),
    void (*listSpliceFn)(void*, void*, void*, void*, void*),
    void (*mapClearFn)(),
    void (*notifyFn)(void*, void*, void*)) {
    auto* hdr = static_cast<CacheMapHeaderW26*>(cacheObj);
    TempHashMapW26 pending{8, nullptr, 0, 1.0f};
    if (hdr->buckets) {
        for (u64 b = 0; b < hdr->bucketCount; ++b) {
            auto* cur = static_cast<u64*>(hdr->buckets[b]);
            while (cur) {
                u64* srcList = cur + invListQwordOff;
                if (!pending.buckets) rehashFn(&pending, pending.bucketCount);
                u64 h = 3603962101uLL * cur[1] + 2729050939uLL * cur[2];
                u64 slotIdx = h & (pending.bucketCount - 1u);
                auto** slot = reinterpret_cast<GuidInvHashNodeW26**>(&pending.buckets[slotIdx]);
                GuidInvHashNodeW26* found = *slot;
                while (found && (found->key.lo != cur[1] || found->key.hi != cur[2])) {
                    found = found->next;
                }
                if (!found) {
                    found = static_cast<GuidInvHashNodeW26*>(
                        sub_14020B0A0(48, 11, nodeTag, static_cast<i32>(fnv1a_hash_w26(nodeTag)), -6, 0));
                    if (found) {
                        found->next = *slot;
                        found->key.lo = cur[1];
                        found->key.hi = cur[2];
                        found->list.head = &found->list;
                        found->list.tail = &found->list;
                        found->list.count = 0;
                    }
                    *slot = found;
                    ++pending.size;
                    if (static_cast<float>(pending.size) / static_cast<float>(pending.bucketCount) > pending.maxLoadFactor) {
                        rehashFn(&pending, pending.bucketCount * 2u);
                    }
                }
                if (static_cast<void*>(&found->list) != static_cast<void*>(srcList)) {
                    void* srcFirst = reinterpret_cast<void*>(srcList[1]);
                    u8 iterScratch[8]{};
                    listClearFn(&found->list, slot);
                    listSpliceFn(&found->list, iterScratch, found->list.tail, srcFirst, srcList);
                }
                cur = reinterpret_cast<u64*>(cur[0]);
            }
        }
    }
    mapClearFn();
    if (!pending.buckets) return 0.0;
    for (u64 b = 0; b < pending.bucketCount; ++b) {
        auto* cur = static_cast<GuidInvHashNodeW26*>(pending.buckets[b]);
        while (cur) {
            notifyFn(cacheObj, &cur->key, &cur->list);
            cur = cur->next;
        }
    }
    for (u64 b = 0; b < pending.bucketCount; ++b) {
        auto* cur = static_cast<GuidInvHashNodeW26*>(pending.buckets[b]);
        while (cur) {
            GuidInvHashNodeW26* next = cur->next;
            listClearFn(&cur->list, nullptr);
            sub_14020B190(cur, nodeTag, 4294967290LL);
            cur = next;
        }
    }
    sub_14020B190(pending.buckets, ptrTag, 4294967290LL);
    return 0.0;
}

inline double datacache_id_invalidate_all_w26(
    void* cacheObj,
    u64 invListQwordOff,
    bool signExtendHash,
    const char* nodeTag,
    const char* ptrTag,
    void (*rehashFn)(void*, u64),
    void (*listClearFn)(void*),
    void (*listSpliceFn)(void*, void*, void*, void*, void*),
    void (*mapClearFn)(),
    void (*notifyFn)(void*, void*, void*)) {
    auto* hdr = static_cast<CacheMapHeaderW26*>(cacheObj);
    TempHashMapW26 pending{8, nullptr, 0, 1.0f};
    if (hdr->buckets) {
        for (u64 b = 0; b < hdr->bucketCount; ++b) {
            auto* cur = static_cast<u64*>(hdr->buckets[b]);
            while (cur) {
                u64* srcList = cur + invListQwordOff;
                if (!pending.buckets) rehashFn(&pending, pending.bucketCount);
                u32 idKey = static_cast<u32>(cur[1] & 0xFFFFFFFFu);
                u64 hashInput = signExtendHash
                    ? static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(idKey)))
                    : static_cast<u64>(idKey);
                u64 slotIdx = murmur_mix64_w26(hashInput) & (pending.bucketCount - 1u);
                auto** slot = reinterpret_cast<IdInvHashNodeW26**>(&pending.buckets[slotIdx]);
                IdInvHashNodeW26* found = *slot;
                while (found && found->key != idKey) {
                    found = found->next;
                }
                if (!found) {
                    found = static_cast<IdInvHashNodeW26*>(
                        sub_14020B0A0(40, 11, nodeTag, static_cast<i32>(fnv1a_hash_w26(nodeTag)), -6, 0));
                    if (found) {
                        found->next = *slot;
                        found->key = idKey;
                        found->list.head = &found->list;
                        found->list.tail = &found->list;
                        found->list.count = 0;
                    }
                    *slot = found;
                    ++pending.size;
                    if (static_cast<float>(pending.size) / static_cast<float>(pending.bucketCount) > pending.maxLoadFactor) {
                        rehashFn(&pending, pending.bucketCount * 2u);
                    }
                }
                if (static_cast<void*>(&found->list) != static_cast<void*>(srcList)) {
                    void* srcFirst = reinterpret_cast<void*>(srcList[1]);
                    u8 iterScratch[8]{};
                    listClearFn(&found->list);
                    listSpliceFn(&found->list, iterScratch, found->list.tail, srcFirst, srcList);
                }
                cur = reinterpret_cast<u64*>(cur[0]);
            }
        }
    }
    mapClearFn();
    if (!pending.buckets) return 0.0;
    for (u64 b = 0; b < pending.bucketCount; ++b) {
        auto* cur = static_cast<IdInvHashNodeW26*>(pending.buckets[b]);
        while (cur) {
            notifyFn(cacheObj, &cur->key, &cur->list);
            cur = cur->next;
        }
    }
    for (u64 b = 0; b < pending.bucketCount; ++b) {
        auto* cur = static_cast<IdInvHashNodeW26*>(pending.buckets[b]);
        while (cur) {
            IdInvHashNodeW26* next = cur->next;
            listClearFn(&cur->list);
            sub_14020B190(cur, nodeTag, 4294967290LL);
            cur = next;
        }
    }
    sub_14020B190(pending.buckets, ptrTag, 4294967290LL);
    return 0.0;
}

template <typename Rec>
inline void swap_rec_w26(Rec& a, Rec& b) {
    Rec t = a;
    a = b;
    b = t;
}

template <typename Rec, typename KeyFn>
inline Rec* median_of_three_key_w26(Rec* a, Rec* b, Rec* c, KeyFn keyOf) {
    auto ka = keyOf(*a);
    auto kb = keyOf(*b);
    auto kc = keyOf(*c);
    if (ka < kb) {
        if (kb < kc) return b;
        return (ka < kc) ? c : a;
    }
    if (ka < kc) return a;
    return (kb < kc) ? c : b;
}

template <typename Rec, typename PredFn>
inline Rec* median_of_three_pred_w26(Rec* a, Rec* b, Rec* c, PredFn lessFn) {
    if (lessFn(a, b)) {
        if (lessFn(b, c)) return b;
        return lessFn(a, c) ? c : a;
    }
    if (lessFn(a, c)) return a;
    return lessFn(b, c) ? c : b;
}

template <typename Rec>
inline std::int64_t introsort_by_key_w26(
    Rec* beg,
    Rec* end,
    std::int64_t depthLimit,
    u8 cmpFlag,
    void* (*nintherFn)(void*, void*, u8),
    std::int64_t (*heapSortFn)(void*, void*, u8)) {
    while (end - beg > 32) {
        if (depthLimit <= 0) break;
        Rec* pivotSlot = end - 1;
        Rec* eqLo = beg;
        Rec* eqHi = pivotSlot;
        Rec* lo = beg;
        Rec* hi = pivotSlot;
        Rec* med = static_cast<Rec*>(nintherFn(beg, end, cmpFlag));
        swap_rec_w26(*med, *pivotSlot);
        auto pivotKey = pivotSlot->key;

        while (true) {
            while (lo->key < pivotKey) ++lo;
            do { --hi; } while (pivotKey < hi->key && hi != beg);
            if (lo >= hi) break;
            swap_rec_w26(*lo, *hi);
            if (lo->key == pivotKey) {
                swap_rec_w26(*eqLo, *lo);
                ++eqLo;
            }
            if (hi->key == pivotKey) {
                --eqHi;
                swap_rec_w26(*eqHi, *hi);
            }
            ++lo;
        }
        swap_rec_w26(*lo, *pivotSlot);
        Rec* leftEnd = lo;
        Rec* rightBeg = lo + 1;
        for (Rec* p = beg; p < eqLo; ++p) {
            --leftEnd;
            swap_rec_w26(*p, *leftEnd);
        }
        for (Rec* p = pivotSlot - 1; p > eqHi; --p) {
            swap_rec_w26(*rightBeg, *p);
            ++rightBeg;
        }
        depthLimit >>= 1;
        introsort_by_key_w26<Rec>(beg, leftEnd, depthLimit, cmpFlag, nintherFn, heapSortFn);
        beg = rightBeg;
    }

    std::int64_t remBytes = (end - beg) * static_cast<std::int64_t>(sizeof(Rec));
    if (end - beg > 32) {
        return heapSortFn(beg, end, cmpFlag);
    }
    if (end > beg) {
        for (Rec* cur = beg + 1; cur != end; ++cur) {
            Rec val = *cur;
            Rec* pos = cur;
            while (pos != beg && val.key < (pos - 1)->key) {
                *pos = *(pos - 1);
                --pos;
            }
            *pos = val;
        }
    }
    return remBytes;
}

} // namespace

// 0x1406E1430 (999B) - DataCacheNameInvalidateAll
double DataCacheNameInvalidateAll(void* cacheObj) {
    return datacache_guid_invalidate_all_w26(
        cacheObj, 24, kTagNameInvNode, kTagNameInvPtr,
        rh_reserve_1406ec630, blzlist_clear_1406e9b90, sub_1406DA290, umap_clear_1406e8990, sub_1406E4C80);
}

// 0x1406E1820 (999B) - DataCachePetNameInvalidateAll
double DataCachePetNameInvalidateAll(void* cacheObj) {
    return datacache_guid_invalidate_all_w26(
        cacheObj, 29, kTagPetInvNode, kTagPetInvPtr,
        sub_1406EBC60, blzlist_clear_1406e9c40, sub_1406DA3B0, umap_clear_1406e8a50, sub_1406E4D50);
}

// 0x1406E1C10 (1015B) - DataCacheQuestInvalidateAll
double DataCacheQuestInvalidateAll(void* cacheObj) {
    return datacache_id_invalidate_all_w26(
        cacheObj, 1521, true, kTagQuestInvNode, kTagQuestInvPtr,
        sub_1406EAD60, blzlist_clear_1406e9cf0, sub_1406DA4D0, sub_1406E7910, sub_1406E4E20);
}

// 0x1406E2010 (1015B) - DataCacheRealmInvalidateAll
double DataCacheRealmInvalidateAll(void* cacheObj) {
    return datacache_id_invalidate_all_w26(
        cacheObj, 71, false, kTagRealmInvNode, kTagRealmInvPtr,
        Rh4Map_rehash_1406ebb80, blzlist_clear_1406e9da0, sub_1406DA5F0, sub_1406E79D0, sub_1406E4EF0);
}

// 0x14087C330 (1055B) - Db2IntroSortRecord16Pred
std::int64_t Db2IntroSortRecord16Pred(void* beginPtr, void* endPtr, std::int64_t depthLimit, void* lessPredFn) {
    using LessFn = u8 (*)(const void*, const void*);
    auto lessFn = reinterpret_cast<LessFn>(lessPredFn);
    auto* beg = static_cast<Db2Rec16W26*>(beginPtr);
    auto* end = static_cast<Db2Rec16W26*>(endPtr);

    while (end - beg > 32) {
        if (depthLimit <= 0) break;
        std::int64_t count = end - beg;
        std::int64_t step = count / 8;
        Db2Rec16W26* mid = beg + (count / 2);
        Db2Rec16W26* last = end - 1;

        Db2Rec16W26* m1 = median_of_three_pred_w26(beg, beg + step, beg + 2 * step, lessFn);
        Db2Rec16W26* m2 = median_of_three_pred_w26(mid - step, mid, mid + step, lessFn);
        Db2Rec16W26* m3 = median_of_three_pred_w26(last - 2 * step, last - step, last, lessFn);
        Db2Rec16W26* med = median_of_three_pred_w26(m1, m2, m3, lessFn);
        swap_rec_w26(*med, *last);

        Db2Rec16W26* lo = beg;
        Db2Rec16W26* hi = last;
        Db2Rec16W26* eqLo = beg;
        Db2Rec16W26* eqHi = last;

        while (true) {
            while (lessFn(lo, last)) ++lo;
            do { --hi; } while (lessFn(last, hi) && hi != beg);
            if (lo >= hi) break;
            swap_rec_w26(*lo, *hi);
            if (!lessFn(lo, last) && !lessFn(last, lo)) {
                swap_rec_w26(*eqLo, *lo);
                ++eqLo;
            }
            if (!lessFn(last, hi) && !lessFn(hi, last)) {
                --eqHi;
                swap_rec_w26(*eqHi, *hi);
            }
            ++lo;
        }
        swap_rec_w26(*lo, *last);
        Db2Rec16W26* leftEnd = lo;
        Db2Rec16W26* rightBeg = lo + 1;
        for (Db2Rec16W26* p = beg; p < eqLo; ++p) {
            --leftEnd;
            swap_rec_w26(*p, *leftEnd);
        }
        for (Db2Rec16W26* p = last - 1; p > eqHi; --p) {
            swap_rec_w26(*rightBeg, *p);
            ++rightBeg;
        }
        depthLimit >>= 1;
        Db2IntroSortRecord16Pred(beg, leftEnd, depthLimit, lessPredFn);
        beg = rightBeg;
    }

    std::int64_t remBytes = (end - beg) * static_cast<std::int64_t>(sizeof(Db2Rec16W26));
    if (end - beg > 32) {
        return sub_14087E670(beg, end, lessPredFn);
    }
    if (end > beg) {
        for (Db2Rec16W26* cur = beg + 1; cur != end; ++cur) {
            Db2Rec16W26 val = *cur;
            Db2Rec16W26* pos = cur;
            while (pos != beg && lessFn(&val, pos - 1)) {
                *pos = *(pos - 1);
                --pos;
            }
            *pos = val;
        }
    }
    return remBytes;
}

// 0x14087CBE0 (875B) - Db2IntroSortRecord8ByU32
std::int64_t Db2IntroSortRecord8ByU32(void* beginPtr, void* endPtr, std::int64_t depthLimit, u8 cmpFlag) {
    auto* beg = static_cast<Db2Rec8W26*>(beginPtr);
    auto* end = static_cast<Db2Rec8W26*>(endPtr);

    while (end - beg > 32) {
        if (depthLimit <= 0) break;
        Db2Rec8W26* pivotSlot = end - 1;
        Db2Rec8W26* eqLo = beg;
        Db2Rec8W26* eqHi = pivotSlot;
        Db2Rec8W26* lo = beg;
        Db2Rec8W26* hi = pivotSlot;
        auto* med = static_cast<Db2Rec8W26*>(sort_ninther_k8_u32_14087E640(beg, end, cmpFlag));
        swap_rec_w26(*med, *pivotSlot);
        u32 pivotKey = pivotSlot->key;

        while (true) {
            while (lo->key < pivotKey) ++lo;
            do { --hi; } while (pivotKey < hi->key && hi != beg);
            if (lo >= hi) break;
            swap_rec_w26(*lo, *hi);
            if (lo->key == pivotKey) {
                swap_rec_w26(*eqLo, *lo);
                ++eqLo;
            }
            if (hi->key == pivotKey) {
                --eqHi;
                swap_rec_w26(*eqHi, *hi);
            }
            ++lo;
        }
        swap_rec_w26(*lo, *pivotSlot);
        Db2Rec8W26* leftEnd = lo;
        Db2Rec8W26* rightBeg = lo + 1;
        for (Db2Rec8W26* p = beg; p < eqLo; ++p) {
            --leftEnd;
            swap_rec_w26(*p, *leftEnd);
        }
        for (Db2Rec8W26* p = pivotSlot - 1; p > eqHi; --p) {
            swap_rec_w26(*rightBeg, *p);
            ++rightBeg;
        }
        depthLimit >>= 1;
        Db2IntroSortRecord8ByU32(beg, leftEnd, depthLimit, cmpFlag);
        beg = rightBeg;
    }

    std::int64_t n = end - beg;
    if (n <= 32) {
        if (end > beg) {
            for (Db2Rec8W26* cur = beg + 1; cur != end; ++cur) {
                Db2Rec8W26 val = *cur;
                Db2Rec8W26* pos = cur;
                while (pos != beg && val.key < (pos - 1)->key) {
                    *pos = *(pos - 1);
                    --pos;
                }
                *pos = val;
            }
        }
        return n * 8;
    }

    auto siftDown = [](Db2Rec8W26* arr, std::int64_t hole, std::int64_t len, Db2Rec8W26 val) {
        std::int64_t top = hole;
        std::int64_t child = 2 * hole + 2;
        while (child < len) {
            if (arr[child].key < arr[child - 1].key) --child;
            arr[hole] = arr[child];
            hole = child;
            child = 2 * child + 2;
        }
        if (child == len) {
            arr[hole] = arr[child - 1];
            hole = child - 1;
        }
        while (hole > top) {
            std::int64_t parent = (hole - 1) >> 1;
            if (arr[parent].key >= val.key) break;
            arr[hole] = arr[parent];
            hole = parent;
        }
        arr[hole] = val;
    };

    for (std::int64_t i = (n >> 1) - 1; i >= 0; --i) {
        siftDown(beg, i, n, beg[i]);
    }
    for (std::int64_t len = n - 1; len > 0; --len) {
        Db2Rec8W26 val = beg[len];
        beg[len] = beg[0];
        siftDown(beg, 0, len, val);
    }
    return 0;
}

// 0x14087CF50 (611B) - Db2IntroSortRecord16ByU32
std::int64_t Db2IntroSortRecord16ByU32(void* beginPtr, void* endPtr, std::int64_t depthLimit, u8 cmpFlag) {
    auto nintherWrap = [](void* b, void* e, u8) -> void* {
        return Db2TukeyNintherRecord16ByU32(static_cast<u32*>(b), reinterpret_cast<std::int64_t>(e));
    };
    return introsort_by_key_w26<Db2Rec16W26>(
        static_cast<Db2Rec16W26*>(beginPtr),
        static_cast<Db2Rec16W26*>(endPtr),
        depthLimit,
        cmpFlag,
        nintherWrap,
        sub_14087ECD0);
}

// 0x14087C750 (589B) - Db2IntroSortRecord2ByU8
std::int64_t Db2IntroSortRecord2ByU8(u16* beginPtr, u16* endPtr, std::int64_t depthLimit, u8 cmpFlag) {
    return introsort_by_key_w26<Db2Rec2W26>(
        reinterpret_cast<Db2Rec2W26*>(beginPtr),
        reinterpret_cast<Db2Rec2W26*>(endPtr),
        depthLimit,
        cmpFlag,
        sort_ninther_k2_u8_14087E390,
        sort_ninther_k16_u32_14087E8B0);
}

// 0x14087C9A0 (571B) - Db2IntroSortRecord4ByU16
std::int64_t Db2IntroSortRecord4ByU16(u32* beginPtr, u32* endPtr, std::int64_t depthLimit, u8 cmpFlag) {
    return introsort_by_key_w26<Db2Rec4W26>(
        reinterpret_cast<Db2Rec4W26*>(beginPtr),
        reinterpret_cast<Db2Rec4W26*>(endPtr),
        depthLimit,
        cmpFlag,
        sort_ninther_k4_u16_14087E4E0,
        sub_14087EA30);
}

// 0x1408865E0 (562B) - Db2CacheTouchAndEvictLru
std::int64_t Db2CacheTouchAndEvictLru(std::int64_t* dbObj, i32 recordId) {
    auto* db = reinterpret_cast<Db2CachedBaseW26*>(dbObj);
    Db2LruRingW26& ring = db->lru;
    i32* ringEnd = ring.data + ring.capacity;

    i32* it = ring.readPtr;
    if (it != ring.writePtr) {
        if (it >= ring.writePtr) {
            while (it != ringEnd && *it != recordId) ++it;
            if (it == ringEnd) {
                it = ring.data;
                while (it != ring.writePtr && *it != recordId) ++it;
            }
        } else {
            while (it != ring.writePtr && *it != recordId) ++it;
        }
    }
    if (it != ring.writePtr) {
        sub_140886B40(&ring);
    }

    std::int64_t curSize = (ring.writePtr < ring.readPtr)
        ? (ring.capacity - (ring.readPtr - ring.writePtr))
        : (ring.writePtr - ring.readPtr);

    using GetMaxFn = std::int64_t (*)(Db2CachedBaseW26*);
    auto getMaxCache = reinterpret_cast<GetMaxFn>(const_cast<void*>(db->vtable[41]));
    if (curSize == getMaxCache(db)) {
        i32* scan = ring.readPtr;
        auto* storageVtbl = *static_cast<void***>(db->storage);
        using LookupFn = std::int64_t (*)(void*, u32);
        using RemoveFn = void (*)(void*, u32, std::int64_t);
        using IsPinnedFn = u32 (*)(Db2CachedBaseW26*, std::int64_t);
        using FreeRecFn = void (*)(Db2CachedBaseW26*, std::int64_t);
        auto lookupFn = reinterpret_cast<LookupFn>(storageVtbl[1]);
        auto removeFn = reinterpret_cast<RemoveFn>(storageVtbl[6]);
        auto isPinnedFn = reinterpret_cast<IsPinnedFn>(const_cast<void*>(db->vtable[15]));
        auto freeRecFn = reinterpret_cast<FreeRecFn>(const_cast<void*>(db->vtable[16]));
        std::int64_t sentinelAddr = reinterpret_cast<std::int64_t>(&db->sentinelSlot);

        while (scan != ring.writePtr) {
            i32 candId = *scan;
            if (candId == recordId) break;
            std::int64_t recPtr = lookupFn(db->storage, static_cast<u32>(candId));
            if (!recPtr) {
                sub_140886B40(&ring);
                break;
            }
            if (recPtr == sentinelAddr || !isPinnedFn(db, recPtr)) {
                removeFn(db->storage, static_cast<u32>(candId), 0);
                if (recPtr != sentinelAddr) freeRecFn(db, recPtr);
                sub_140886B40(&ring);
                break;
            }
            if (++scan == ringEnd) scan = ring.data;
            if (scan == ring.writePtr) {
                getMaxCache(db);
                sub_1402044D0(-2062548858, 0, 0, "Failed to evict record. CacheSize = %zu, Table: %s");
                break;
            }
        }
    }

    i32* nextWrite = ring.writePtr + 1;
    if (nextWrite == ring.data + ring.capacity) nextWrite = ring.data;
    if (nextWrite == ring.readPtr) {
        sub_1408870D0(&ring, ring.capacity + 1);
    }
    *ring.writePtr = recordId;
    i32* adv = ring.writePtr + 1;
    if (adv == ring.data + ring.capacity) adv = ring.data;
    ring.writePtr = adv;
    return ring.capacity;
}

// 0x14087D1C0 (560B) - Db2IntroSortRecord16ByU32Field
std::int64_t Db2IntroSortRecord16ByU32Field(void* beginPtr, void* endPtr, std::int64_t depthLimit, u8 cmpFlag) {
    return introsort_by_key_w26<Db2Rec16W26>(
        static_cast<Db2Rec16W26*>(beginPtr),
        static_cast<Db2Rec16W26*>(endPtr),
        depthLimit,
        cmpFlag,
        sub_14087DCB0,
        sub_14087EED0);
}

// 0x14087DB80 (298B) - Db2TukeyNintherRecord16ByU32
u32* Db2TukeyNintherRecord16ByU32(u32* beginPtr, std::int64_t endAddr) {
    auto* beg = reinterpret_cast<Db2Rec16W26*>(beginPtr);
    auto* end = reinterpret_cast<Db2Rec16W26*>(static_cast<std::uintptr_t>(endAddr));
    std::int64_t count = end - beg;
    std::int64_t step = count / 8;
    Db2Rec16W26* mid = beg + (count / 2);
    Db2Rec16W26* last = end - 1;
    auto keyOf = [](const Db2Rec16W26& r) { return r.key; };

    Db2Rec16W26* m1 = median_of_three_key_w26(beg, beg + step, beg + 2 * step, keyOf);
    Db2Rec16W26* m2 = median_of_three_key_w26(mid - step, mid, mid + step, keyOf);
    Db2Rec16W26* m3 = median_of_three_key_w26(last - 2 * step, last - step, last, keyOf);
    Db2Rec16W26* best = median_of_three_key_w26(m1, m2, m3, keyOf);
    return &best->key;
}

} // namespace wow
