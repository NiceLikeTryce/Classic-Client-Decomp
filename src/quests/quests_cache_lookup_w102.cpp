#include "wow/quests.h"

#include <cstdint>

namespace wow {

namespace {

using GetU16Fn = uint16_t (*)(int64_t);
using GetU32Fn = uint32_t (*)(int64_t);
using QueryQuestFn = uint32_t (*)(void*, uint32_t, void*, int64_t, int64_t);
using SMemAllocFn = int64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using SMemFreeFn = void (*)(void*, const char*, int64_t);
using HashNewFn = int64_t (*)(void*, uint32_t, int64_t, int64_t);
using Db2BeginFn = const int32_t* (*)(int64_t, int64_t*);
using PushWaiterFn = int64_t (*)(int64_t);

const auto fn_getQuestPkgId = reinterpret_cast<GetU16Fn>(0x1409BE6B0ULL);
const auto fn_getQuestItemId = reinterpret_cast<GetU32Fn>(0x1409BE870ULL);
const auto fn_queryQuest = reinterpret_cast<QueryQuestFn>(0x1409ABBC0ULL);
const auto fn_alloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_hashNew = reinterpret_cast<HashNewFn>(0x1409C02B0ULL);
const auto fn_db2Begin = reinterpret_cast<Db2BeginFn>(0x1408830F0ULL);
const auto fn_pushWaiter = reinterpret_cast<PushWaiterFn>(0x1409BDDB0ULL);

static int32_t* const g_bucketCount = reinterpret_cast<int32_t*>(0x142BA3F58ULL);
static uint8_t* const* const g_buckets = reinterpret_cast<uint8_t* const*>(0x142BA3F40ULL);
static void* const g_hashTable = reinterpret_cast<void*>(0x142BA3F10ULL);
static void* const g_itemCache = reinterpret_cast<void*>(0x142CFD0B0ULL);
static int64_t* const g_pkgDb = reinterpret_cast<int64_t*>(0x142D13000ULL);
static void* const g_cbVtblA = reinterpret_cast<void*>(0x14277C500ULL);
static void* const g_cbVtblB = reinterpret_cast<void*>(0x14277C530ULL);
static const char* const kQuestSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\QuestCache.cpp";
static const char* const kTypeTag = ".PEBVQuestPackageItemRec_C@@";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s++));
    }
    return h;
}

struct QuestCbCtx {
    void* vtbl;
    uint32_t pkgId;
};

struct PtrArray {
    int64_t* data;
    uint64_t count;
    uint64_t capFlags;
};

} // namespace

// 0x1409BF640 (1058B) - QuestCacheLookupPackageItems
int64_t __fastcall QuestCacheLookupPackageItems(uint32_t pkgId, int64_t cb, int64_t argA, int64_t argB) {
    int32_t nBuckets = *g_bucketCount;
    if (nBuckets != -1) {
        const uint8_t* slot = *g_buckets + 24ULL * (pkgId % static_cast<uint32_t>(nBuckets));
        uint64_t head = *reinterpret_cast<const uint64_t*>(slot + 16);
        int64_t node = ((head & 1u) || !head) ? 0 : static_cast<int64_t>(head);
        while (node && !(static_cast<uint64_t>(node) & 1u)) {
            if (*reinterpret_cast<const uint32_t*>(node + 40) == pkgId) {
                if (!*reinterpret_cast<const uint32_t*>(node + 80) && !*reinterpret_cast<const uint64_t*>(node + 64)) {
                    PtrArray* arr = *reinterpret_cast<PtrArray* const*>(node + 48);
                    for (uint32_t i = 0; i < static_cast<uint32_t>(arr->count); ++i) {
                        int64_t rec = arr->data[i];
                        if (fn_getQuestPkgId(rec) == pkgId && cb) {
                            QuestCbCtx ctx{ g_cbVtblA, pkgId };
                            if (fn_queryQuest(g_itemCache, fn_getQuestItemId(rec), &ctx, 0, 0) == 2) {
                                ++(*reinterpret_cast<uint32_t*>(node + 80));
                            }
                        }
                    }
                    if (!*reinterpret_cast<const uint32_t*>(node + 80)) {
                        return *reinterpret_cast<const int64_t*>(node + 48);
                    }
                }
                if (!cb) return 0;
                int64_t w = fn_pushWaiter(node + 56);
                *reinterpret_cast<int64_t*>(w + 16) = argA;
                *reinterpret_cast<int64_t*>(w + 8) = argB;
                *reinterpret_cast<int64_t*>(w) = cb;
                *reinterpret_cast<uint32_t*>(w + 24) = pkgId;
                return 0;
            }
            int32_t linkOff = *reinterpret_cast<const int32_t*>(slot);
            node = *reinterpret_cast<const int64_t*>(linkOff + node + 8);
        }
    }

    auto* arr = reinterpret_cast<PtrArray*>(fn_alloc(24, 3, kQuestSrc, fnv1a(kQuestSrc), 612, 0));
    arr->data = nullptr; arr->count = 0; arr->capFlags = 0;

    int64_t node = fn_hashNew(g_hashTable, pkgId, 0, 0);
    *reinterpret_cast<uint32_t*>(node + 40) = pkgId;
    *reinterpret_cast<PtrArray**>(node + 48) = arr;

    int64_t db = *g_pkgDb;
    if (db) {
        int64_t tmp = 0;
        int32_t idx = *fn_db2Begin(db, &tmp);
        auto* vtbl = *reinterpret_cast<void* const*>(db);
        auto fn_getRec = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(reinterpret_cast<const uint64_t*>(vtbl)[11]);
        auto fn_next = reinterpret_cast<void (*)(int64_t, int32_t*)>(reinterpret_cast<const uint64_t*>(vtbl)[10]);
        while (idx != -2) {
            int64_t rec = fn_getRec(db, &idx);
            if (fn_getQuestPkgId(rec) == pkgId) {
                uint64_t cap = arr->capFlags & 0x7FFFFFFFFFFFFFFFULL;
                if (arr->count == cap && cap + 1 >= cap) {
                    uint64_t grow = (arr->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                    if (grow < 1) grow = 1;
                    uint64_t newCap = cap + grow;
                    auto* newBuf = reinterpret_cast<int64_t*>(fn_alloc(8 * newCap, 11, kTypeTag, fnv1a(kTypeTag), -6, 0));
                    for (uint64_t i = 0; i < arr->count; ++i) newBuf[i] = arr->data[i];
                    if (static_cast<int64_t>(arr->capFlags) >= 0) fn_free(arr->data, kTypeTag, -6);
                    arr->data = newBuf;
                    arr->capFlags = newCap;
                }
                arr->data[arr->count++] = rec;
                if (cb) {
                    QuestCbCtx ctx{ g_cbVtblB, pkgId };
                    if (fn_queryQuest(g_itemCache, fn_getQuestItemId(rec), &ctx, 0, 0) == 2) {
                        ++(*reinterpret_cast<uint32_t*>(node + 80));
                    }
                }
            }
            fn_next(db, &idx);
        }
    }

    if (!*reinterpret_cast<const uint32_t*>(node + 80)) {
        return *reinterpret_cast<const int64_t*>(node + 48);
    }
    if (cb) {
        int64_t w = fn_pushWaiter(node + 56);
        *reinterpret_cast<int64_t*>(w + 16) = argA;
        *reinterpret_cast<int64_t*>(w + 8) = argB;
        *reinterpret_cast<int64_t*>(w) = cb;
        *reinterpret_cast<uint32_t*>(w + 24) = pkgId;
    }
    return 0;
}

} // namespace wow
