#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct SoundNode {
    SoundNode* next;
    uint32_t key;
    uint32_t pad0;
    uint64_t valA;
    uint64_t valB;
    uint64_t valC;
    float weight;
    uint32_t pad1;
};

struct MapIter {
    SoundNode* node;
    SoundNode** bucket;
    SoundNode** end;
    void* map;
};

using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outFlag);
using GetU32Fn = uint32_t (*)(const void* rec);
using GetU16Fn = uint16_t (*)(const void* rec);
using GetU8Fn = uint8_t (*)(const void* rec);
using FindIterFn = void (*)(void* map, MapIter* out, uint32_t* key);
using StopSoundFn = void (*)(uint32_t handle, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using GrowHashFn = void (*)(void* map, uint64_t cap);
using NotifyHashFn = void (*)(void* map);
using DestroyEntryFn = void (*)(void* entry);
using FreeFixedFn = void (*)(void* ptr, size_t size);

const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_getU32 = reinterpret_cast<GetU32Fn>(0x141385B80ULL);
const auto fn_getU8 = reinterpret_cast<GetU8Fn>(0x1413855A0ULL);
const auto fn_getU16 = reinterpret_cast<GetU16Fn>(0x141385790ULL);
const auto fn_findIter = reinterpret_cast<FindIterFn>(0x140710F70ULL);
const auto fn_stopSound = reinterpret_cast<StopSoundFn>(0x1415332A0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_growHash = reinterpret_cast<GrowHashFn>(0x14138B420ULL);
const auto fn_notifyHash = reinterpret_cast<NotifyHashFn>(0x14138ACC0ULL);
const auto fn_destroyEntry = reinterpret_cast<DestroyEntryFn>(0x141384920ULL);
const auto fn_freeFixed = reinterpret_cast<FreeFixedFn>(0x14020AE60ULL);

static void* const g_dbA = reinterpret_cast<void*>(0x142CDECA0ULL);
static void* const g_dbB = reinterpret_cast<void*>(0x142CE01F0ULL);
static const char* const g_nodeTagA = reinterpret_cast<const char*>(0x142C2A680ULL);
static const char* const g_nodeTagB = reinterpret_cast<const char*>(0x142C2A620ULL);

inline uint64_t MurmurMix64(uint64_t x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x141385E50 (925B) - SoundGroup_RemoveAndRelease
void SoundGroup_RemoveAndRelease(uint8_t* mgr, uint8_t* entry) {
    uint32_t tmpFlag = 0;
    uint32_t entryId = *reinterpret_cast<const uint32_t*>(entry + 0x14);
    uint8_t* recA = fn_getDb2Rec(g_dbA, entryId, 0, &tmpFlag);
    if (!recA) {
        return;
    }
    uint32_t subId = fn_getU32(recA + 0x0C);
    uint32_t grpKey = 0;
    if (subId != 0) {
        uint8_t* recB = fn_getDb2Rec(g_dbB, subId, 0, &tmpFlag);
        if (recB && recB[0x10] != 0 && recB[0x11] != 0 && recB[0x12] != 0) {
            grpKey = recB[0x10];
        }
    }
    MapIter it{};
    fn_findIter(mgr + 0x50, &it, &grpKey);
    uint32_t handle = *reinterpret_cast<const uint32_t*>(entry + 0x10);
    if (it.node != reinterpret_cast<SoundNode*>(it.map)) {
        while (it.node && it.node != reinterpret_cast<SoundNode*>(it.map)) {
            uint8_t* checkRec = fn_getDb2Rec(g_dbA, entryId, 0, &tmpFlag);
            if (checkRec && fn_getU8(checkRec + 0x0C) == 1) {
                fn_stopSound(handle, 0);
            }
            SoundNode** prev = it.bucket;
            while (*prev && *prev != it.node) {
                prev = &(*prev)->next;
            }
            if (*prev) {
                SoundNode* nxt = (*prev)->next;
                fn_sMemFree(*prev, g_nodeTagA, -6, 0);
                *prev = nxt;
                --(*reinterpret_cast<uint64_t*>(mgr + 0x60));
                --(*reinterpret_cast<uint32_t*>(entry + 0x20));
            }
            break;
        }
    }

    uint8_t* grpMap = mgr + 0x30;
    uint32_t catKey = fn_getU16(recA + 0x0C);
    SoundNode** buckets = *reinterpret_cast<SoundNode***>(grpMap + 8);
    if (!buckets) {
        fn_growHash(grpMap, *reinterpret_cast<const uint64_t*>(grpMap));
        buckets = *reinterpret_cast<SoundNode***>(grpMap + 8);
    }
    uint64_t mask = *reinterpret_cast<const uint64_t*>(grpMap) - 1;
    SoundNode** slot = &buckets[MurmurMix64(catKey) & mask];
    SoundNode* grp = *slot;
    while (grp && grp->key != catKey) {
        grp = grp->next;
    }
    if (!grp) {
        grp = static_cast<SoundNode*>(fn_sMemAlloc(0x30, 0x0B, g_nodeTagB, -6, 0));
        if (grp) {
            grp->next = *slot;
            grp->key = catKey;
            grp->valA = 8;
            grp->valB = 0;
            grp->valC = 0;
            grp->weight = 1.0f;
            *slot = grp;
            ++(*reinterpret_cast<uint64_t*>(grpMap + 0x10));
            fn_notifyHash(grpMap);
        }
    }
    SoundNode** subBuckets = reinterpret_cast<SoundNode**>(grp->valB);
    if (subBuckets) {
        uint64_t smask = grp->valA - 1;
        SoundNode** prev = &subBuckets[MurmurMix64(static_cast<int64_t>(static_cast<int32_t>(entryId))) & smask];
        while (*prev && (*prev)->key != entryId) {
            prev = &(*prev)->next;
        }
        if (*prev) {
            SoundNode* cur = *prev;
            SoundNode* nxt = cur->next;
            fn_sMemFree(cur, g_nodeTagA, -6, 0);
            *prev = nxt;
            --grp->valC;
        }
    }
    fn_destroyEntry(entry);
    fn_freeFixed(entry, 0x28);
}

} // namespace wow
