#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetRecOptFn = uint8_t* (*)(void*, uint32_t, int32_t, void*);
using GetRecDb2Fn = int64_t (*)(void*, uint32_t, int32_t, void*);
using FlagFn = void (*)(uint8_t*);
using GetNameFn = const char* (*)(uint8_t*, uint32_t);
using GetPlayerFn = uint8_t* (*)();
using GetU8Fn = uint8_t (*)(int64_t);
using GetClassMaskFn = uint32_t (*)(uint32_t);

const auto fn_getOptRec = reinterpret_cast<GetRecOptFn>(0x140885B80ULL);
const auto fn_touchRec = reinterpret_cast<FlagFn>(0x1407E5860ULL);
const auto fn_getRecName = reinterpret_cast<GetNameFn>(0x14070EA90ULL);
const auto fn_getPlayer = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL);
const auto fn_getDb2Rec = reinterpret_cast<GetRecDb2Fn>(0x1408644B0ULL);
const auto fn_getU8A = reinterpret_cast<GetU8Fn>(0x14070B8A0ULL);
const auto fn_getU8B = reinterpret_cast<GetU8Fn>(0x14070BFD0ULL);
const auto fn_getClassMask = reinterpret_cast<GetClassMaskFn>(0x14124660CULL);
const auto fn_releaseRec = reinterpret_cast<FlagFn>(0x1407E5A60ULL);

static void* const g_nameDb = reinterpret_cast<void*>(0x142CFD0B0ULL);
static void* const g_typeDb = reinterpret_cast<void*>(0x142CD47F0ULL);
static void* const g_raceDb = reinterpret_cast<void*>(0x142CC9FB0ULL);

#pragma pack(push, 1)
struct SortableEntry {
    uint32_t kind;
    uint32_t idA;
    uint32_t idB;
    char name[0x100];
    uint32_t sortKey;
    uint8_t flag;
    uint8_t pad[3];
};
#pragma pack(pop)
static_assert(sizeof(SortableEntry) == 0x114, "SortableEntry size");

static inline bool entryLess(const SortableEntry& a, const SortableEntry& b) {
    if (a.sortKey != b.sortKey) return a.sortKey < b.sortKey;
    return std::strcmp(a.name, b.name) < 0;
}

} // namespace

// 0x141823B40 (1114B) - SortableEntryPopHeap
void SortableEntryPopHeap(SortableEntry* first, SortableEntry* last) {
    int64_t count = last - first;
    if (count < 2) return;
    --last;
    SortableEntry val = *last;
    *last = *first;
    int64_t n = count - 1;
    int64_t hole = 0;
    int64_t idx = 2;
    while (idx < n) {
        int64_t pick = entryLess(first[idx], first[idx - 1]) ? (idx - 1) : idx;
        first[hole] = first[pick];
        hole = pick;
        idx = pick * 2 + 2;
    }
    if (idx == n) {
        first[hole] = first[n - 1];
        hole = n - 1;
    }
    while (hole > 0) {
        int64_t parent = (hole - 1) >> 1;
        if (!entryLess(first[parent], val)) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

// 0x141823FA0 (510B) - SortableEntryInit
SortableEntry* SortableEntryInit(SortableEntry* dst, uint32_t idA, uint32_t idB, uint32_t flags) {
    dst->kind = 0xFFFF;
    dst->idA = idA;
    dst->idB = idB;
    dst->sortKey = 0;
    dst->flag = 0;

    uint8_t tmp[8]{};
    uint8_t* rec = fn_getOptRec(g_nameDb, idB, 0, tmp);
    if (rec) {
        fn_touchRec(rec);
        const char* nm = fn_getRecName(rec, 0);
        size_t i = 0;
        for (; i < 0xFF && nm[i]; ++i) dst->name[i] = nm[i];
        dst->name[i] = '\0';
    }

    uint8_t* player = fn_getPlayer();
    int64_t typeRec = fn_getDb2Rec(g_typeDb, dst->idB, 0, tmp);
    if (player && typeRec) {
        uint8_t a = fn_getU8A(typeRec);
        uint8_t b = fn_getU8B(typeRec);
        uint32_t cmask = fn_getClassMask(b);
        if (cmask && b == 4 && (a == 4 || a == 3)) {
            uint8_t raceId = *reinterpret_cast<const uint8_t*>(*reinterpret_cast<uint8_t**>(player + 0x188) + 0xB5);
            int64_t raceRec = fn_getDb2Rec(g_raceDb, raceId, 0, tmp);
            if (raceRec) {
                uint8_t rf = *reinterpret_cast<const uint8_t*>(raceRec + 0x30);
                if (a == 4 && (rf & 0x20u)) a = static_cast<uint8_t>(((cmask & 8u) | 0x10u) >> 3);
                else if (a == 3 && (rf & 0x10u) && (cmask & 4u)) a = 2;
            }
        }
        uint8_t bb = fn_getU8B(typeRec);
        if (bb == 4) a = static_cast<uint8_t>(12 - a);
        dst->sortKey = (static_cast<uint32_t>(bb) << 16) | (static_cast<uint32_t>(a) << 8) | ((flags >> 1) & 1u);
    }

    if (rec) fn_releaseRec(rec);
    return dst;
}

} // namespace wow
