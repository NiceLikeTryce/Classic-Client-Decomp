#include "wow/ui.h"

#include <cstdint>
#include <cstdlib>

namespace wow {

namespace {

struct SlotPair {
    int32_t id;
    uint32_t weight;
};

struct PairVec {
    uint32_t count;
    uint32_t pad04;
    SlotPair* data;
    uint64_t pad10;
    uint32_t cap;
};

using Db2InitIterFn = int32_t* (*)(void* db, int32_t* out);
using ReadCatFn = uint32_t (*)(const uint8_t* rec);
using ReadFlagsFn = uint32_t (*)(const uint8_t* rec, uint32_t zero);
using ReadTypeFn = uint8_t (*)(const uint8_t* rec);
using GetLocalPlayerFn = uint8_t* (*)();
using GrowVecFn = void (*)(PairVec* vec, uint32_t add, uint32_t extra);
using GetWeightFn = uint32_t (*)(const uint8_t* rec, uint32_t id);
using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outIdx);
using ReadU8AFn = uint8_t (*)(const uint8_t* rec);
using ReadU8BFn = uint8_t (*)(const uint8_t* rec);

const auto fn_db2InitIter = reinterpret_cast<Db2InitIterFn>(0x1408830F0ULL);
const auto fn_readCat = reinterpret_cast<ReadCatFn>(0x14178F720ULL);
const auto fn_readFlags = reinterpret_cast<ReadFlagsFn>(0x1417808C0ULL);
const auto fn_readType = reinterpret_cast<ReadTypeFn>(0x1415CFEB0ULL);
const auto fn_getLocalPlayer = reinterpret_cast<GetLocalPlayerFn>(0x1412696F0ULL);
const auto fn_growVec = reinterpret_cast<GrowVecFn>(0x14178CE80ULL);
const auto fn_getWeight = reinterpret_cast<GetWeightFn>(0x14237B550ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_readU8A = reinterpret_cast<ReadU8AFn>(0x141780F60ULL);
const auto fn_readU8B = reinterpret_cast<ReadU8BFn>(0x141780BC0ULL);

static void* const* const g_dbMain = reinterpret_cast<void* const*>(0x142CFC460ULL);
static void* const g_dbExtraA = reinterpret_cast<void*>(0x142CFB780ULL);
static void* const* const g_dbExtraB = reinterpret_cast<void* const*>(0x142CFB8C0ULL);
static int (*const g_cmpPairs)(const void*, const void*) = reinterpret_cast<int (*)(const void*, const void*)>(0x14178B6E0ULL);

} // namespace

// 0x14178EC20 (770B) - UiFilter_CollectSortedEntries
void UiFilter_CollectSortedEntries(uint8_t altMode, PairVec* out) {
    out->cap = 0x20u;
    void* db = *g_dbMain;
    if (db) {
        int32_t iter = -2;
        iter = *fn_db2InitIter(db, &iter);
        while (iter != -2) {
            uint8_t* rec = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x58 / 8])(db, &iter);
            const uint32_t cat = fn_readCat(rec);
            const uint32_t flags = fn_readFlags(rec + 8, 0);
            bool keep = false;
            if ((flags & 2u) != 0 && fn_readType(rec + 8) == 1 && (fn_readFlags(rec + 8, 0) & 4u) == 0) {
                if (altMode) {
                    keep = (cat == 4u);
                } else {
                    keep = (cat - 1u) <= 1u;
                }
            }
            if (keep) {
                uint8_t* rec2 = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x58 / 8])(db, &iter);
                uint8_t* player = fn_getLocalPlayer();
                bool blocked = false;
                if (player) {
                    const uint8_t* pData = *reinterpret_cast<const uint8_t* const*>(player + 0x188);
                    if (((*reinterpret_cast<const uint32_t*>(pData + 0x168) >> 9) & 1u) == 0) {
                        blocked = ((fn_readFlags(rec2 + 8, 0) >> 10) & 1u) != 0;
                    }
                }
                if (!blocked) {
                    fn_growVec(out, 1, 0);
                    SlotPair* slot = out->data + out->count++;
                    const uint32_t id = reinterpret_cast<uint32_t (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x60 / 8])(db, &iter);
                    slot->id = static_cast<int32_t>(id);
                    uint8_t* rec3 = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x58 / 8])(db, &iter);
                    const uint32_t id2 = reinterpret_cast<uint32_t (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x60 / 8])(db, &iter);
                    slot->weight = fn_getWeight(rec3, id2);
                }
            }
            reinterpret_cast<void (*)(void*, int32_t*)>((*reinterpret_cast<void***>(db))[0x50 / 8])(db, &iter);
        }
    }

    if (altMode) {
        const uint32_t extras[2] = { 0x26u, 0x2Bu };
        uint32_t outIdx = 0;
        for (uint32_t id : extras) {
            uint8_t* rec = fn_getDb2Rec(g_dbExtraA, id, 0, &outIdx);
            if (rec) {
                fn_growVec(out, 1, 0);
                SlotPair* slot = out->data + out->count++;
                slot->id = -static_cast<int32_t>(id);
                slot->weight = fn_readU8A(rec + 4);
            }
        }
    } else {
        void* dbB = *g_dbExtraB;
        if (dbB) {
            int32_t iter = -2;
            iter = *fn_db2InitIter(dbB, &iter);
            while (iter != -2) {
                uint8_t* rec = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(dbB))[0x58 / 8])(dbB, &iter);
                if (fn_readU8B(rec + 4) == 1) {
                    fn_growVec(out, 1, 0);
                    SlotPair* slot = out->data + out->count++;
                    const int32_t id = reinterpret_cast<int32_t (*)(void*, int32_t*)>((*reinterpret_cast<void***>(dbB))[0x60 / 8])(dbB, &iter);
                    slot->id = -id;
                    uint8_t* rec2 = reinterpret_cast<uint8_t* (*)(void*, int32_t*)>((*reinterpret_cast<void***>(dbB))[0x58 / 8])(dbB, &iter);
                    slot->weight = fn_readU8A(rec2 + 4);
                }
                reinterpret_cast<void (*)(void*, int32_t*)>((*reinterpret_cast<void***>(dbB))[0x50 / 8])(dbB, &iter);
            }
        }
    }

    std::qsort(out->data, out->count, sizeof(SlotPair), g_cmpPairs);
}

} // namespace wow
