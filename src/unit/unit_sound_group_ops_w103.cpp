#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct SoundNode {
    SoundNode* next;
    uint64_t pad;
    uint8_t* entry;
};

struct SoundRange {
    SoundNode* cur;
    SoundNode** bucket;
    SoundNode** endBucket;
    SoundNode* endNode;
};

using FindRangeFn = void (*)(void* map, SoundRange* out, const uint32_t* key);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using Dispatch0Fn = void (*)(void* mgr, uint8_t* entry);
using Dispatch1Fn = float (*)(void* mgr, const uint8_t* rec);
using Dispatch2Fn = void (*)(uint8_t* entry, float val);
using ClearSlotFn = void (*)(void* mgr, uint32_t idx, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using DestroyEntryFn = void (*)(void* entry);
using DestroyVecFn = void (*)(void* vec);
using FreeBufFn = void (*)(void* ptr);

const auto fn_findRange = reinterpret_cast<FindRangeFn>(0x140710F70ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_clearSlot = reinterpret_cast<ClearSlotFn>(0x1413863E0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_destroyEntry = reinterpret_cast<DestroyEntryFn>(0x1413845E0ULL);
const auto fn_destroyVec = reinterpret_cast<DestroyVecFn>(0x141385D90ULL);
const auto fn_freeBuf = reinterpret_cast<FreeBufFn>(0x14020B000ULL);

static void* const g_soundDb = reinterpret_cast<void*>(0x142CE01F0ULL);
static Dispatch0Fn* const g_dispatch0 = reinterpret_cast<Dispatch0Fn*>(0x142BAAEE0ULL);
static Dispatch1Fn* const g_dispatch1 = reinterpret_cast<Dispatch1Fn*>(0x142BAAEF0ULL);
static Dispatch2Fn* const g_dispatch2 = reinterpret_cast<Dispatch2Fn*>(0x142BAAF00ULL);
static const char* const g_tagA = reinterpret_cast<const char*>(0x142C2A680ULL);
static const char* const g_tagB = reinterpret_cast<const char*>(0x142C2A620ULL);

} // namespace

// 0x14138A030 (368B) - UnitSoundGroup_UpdateByKey
void UnitSoundGroup_UpdateByKey(uint8_t* mgr, uint32_t key) {
    SoundRange range{};
    fn_findRange(mgr + 0x50, &range, &key);
    if (range.cur == range.endNode) {
        return;
    }

    SoundNode* node = range.cur;
    SoundNode** bucket = range.bucket;
    SoundNode** endBucket = range.endBucket;
    while (node != range.endNode) {
        uint8_t* entry = node->entry;
        uint32_t outIdx = 0;
        uint8_t* rec = fn_getDb2Rec(g_soundDb, reinterpret_cast<const UnitSoundGroupOps_EntryLayout*>(entry)->off_0x14_uint32_t, 0, &outIdx);
        if (rec) {
            const uint8_t op0 = rec[0x10];
            const uint8_t op1 = rec[0x11];
            const uint8_t op2 = rec[0x12];
            if (op0 != 0 && op1 > 0 && op2 > 0) {
                g_dispatch0[op0](mgr, entry);
                const uint8_t* arg = (op1 == 1) ? rec : nullptr;
                const float val = g_dispatch1[op1](mgr, arg);
                g_dispatch2[op2](entry, val);
            }
        }
        node = node->next;
        while (!node) {
            ++bucket;
            if (bucket >= endBucket) {
                break;
            }
            node = *bucket;
        }
    }
}

// 0x14138A1A0 (359B) - UnitSoundGroup_Shutdown
void UnitSoundGroup_Shutdown(uint8_t* mgr) {
    for (int32_t i = 0; i < 0x370; ++i) {
        fn_clearSlot(mgr, static_cast<uint32_t>(i), 0);
    }

    void** bucketsA = reinterpret_cast<void**>(reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x58_void);
    if (bucketsA) {
        const uint64_t capA = reinterpret_cast<const UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x50_uint64_t;
        for (uint64_t i = 0; i < capA; ++i) {
            SoundNode* cur = static_cast<SoundNode*>(bucketsA[i]);
            while (cur) {
                SoundNode* nxt = cur->next;
                fn_sMemFree(cur, g_tagA, -6, 0);
                cur = nxt;
            }
            bucketsA[i] = nullptr;
        }
        reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x60_uint64_t = 0;
    }

    void** bucketsB = reinterpret_cast<void**>(reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x38_void);
    if (bucketsB) {
        const uint64_t capB = reinterpret_cast<const UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x30_uint64_t;
        for (uint64_t i = 0; i < capB; ++i) {
            uint8_t* cur = static_cast<uint8_t*>(bucketsB[i]);
            while (cur) {
                uint8_t* nxt = *reinterpret_cast<uint8_t**>(cur);
                fn_destroyEntry(cur + 0x10);
                fn_sMemFree(cur, g_tagB, -6, 0);
                cur = nxt;
            }
            bucketsB[i] = nullptr;
        }
        reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x40_uint64_t = 0;
    }

    fn_destroyVec(mgr + 0x70);
    fn_destroyVec(mgr + 0x80);

    const uint8_t owned = mgr[0x15];
    void* buf = owned ? reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x8_void : (mgr + 8);
    if (buf) {
        if (mgr[0x14] != 0 && owned != 0) {
            fn_freeBuf(reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x8_void);
        }
        reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x8_void = nullptr;
        reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x10_uint32_t = 0;
        reinterpret_cast<UnitSoundGroupOps_MgrLayout*>(mgr)->off_0x14_uint16_t = 0x0101u;
    }
}

} // namespace wow
