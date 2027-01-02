#include "wow/data.h"

#include <cstdint>

namespace wow {

namespace {

using SetCapFn = void (*)(int64_t, uint64_t);
using ClearVecFn = void (*)(int64_t);
using FreeFn = void (*)(void*, const char*, uint32_t);
using AllocFn = uint64_t (*)(int32_t, int32_t, const char*, int32_t, int32_t, int32_t);
using GetUnitFn = int64_t (*)();
using IterInitFn = void (*)(void*, void*);
using SnapCopyFn = void (*)(void*, void*);
using GetU32Fn = uint32_t (*)(int64_t);
using GetMetaFn = int64_t (*)();
using GetBitfieldFn = int32_t (*)(int64_t, int64_t);
using HashInsertFn = void (*)(void*, void*, int32_t*);

const auto fn_setCap = reinterpret_cast<SetCapFn>(0x1416E6500ULL);
const auto fn_clearVec = reinterpret_cast<ClearVecFn>(0x1416DF9F0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_getUnit = reinterpret_cast<GetUnitFn>(0x1412696F0ULL);
const auto fn_iterInit = reinterpret_cast<IterInitFn>(0x1407018F0ULL);
const auto fn_snapCopy = reinterpret_cast<SnapCopyFn>(0x140239250ULL);
const auto fn_getU32 = reinterpret_cast<GetU32Fn>(0x1416475A0ULL);
const auto fn_metaA = reinterpret_cast<GetMetaFn>(0x140712260ULL);
const auto fn_metaB = reinterpret_cast<GetMetaFn>(0x140813FA0ULL);
const auto fn_getBitfield = reinterpret_cast<GetBitfieldFn>(0x140864340ULL);
const auto fn_hashInsert = reinterpret_cast<HashInsertFn>(0x140705550ULL);

static uint64_t* const g_hashCap = reinterpret_cast<uint64_t*>(0x142BB8968ULL);
static uint64_t** const g_hashBuckets = reinterpret_cast<uint64_t**>(0x142BB8970ULL);
static uint64_t* const g_hashCount = reinterpret_cast<uint64_t*>(0x142BB8978ULL);
static const int64_t* const g_tblClass = reinterpret_cast<const int64_t*>(0x142CCA428ULL);
static const int64_t* const g_tblTalent = reinterpret_cast<const int64_t*>(0x142D08338ULL);

const char* const kTagHashNode = reinterpret_cast<const char*>(0x142BF2BB0ULL);
const char* const kTagTalentArr = reinterpret_cast<const char*>(0x142C32A30ULL);
static const char* const kDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct Db2Iter {
    int32_t idx; uint32_t key; void* buf; uint64_t cur, cap; char inlineBuf[0x2000]; int64_t tbl; uint32_t curKey;
};

static uint32_t readSparseField(GetMetaFn metaFn, int64_t rec, int64_t recBase, int32_t colIdx, int32_t ptrOff) {
    int64_t meta = metaFn();
    int64_t sparse = *reinterpret_cast<const int64_t*>(meta + 320);
    if (sparse) {
        uint64_t span = static_cast<uint64_t>(
            *reinterpret_cast<const uint32_t*>(sparse + 48) * *reinterpret_cast<const uint32_t*>(sparse + 64));
        if (static_cast<uint64_t>(recBase - *reinterpret_cast<const int64_t*>(sparse + 8)) < span) {
            int64_t col = *reinterpret_cast<const int64_t*>(metaFn() + 16) + colIdx * 24LL;
            int32_t kind = *reinterpret_cast<const int32_t*>(col + 8);
            uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 12);
            uint8_t bitLen = *reinterpret_cast<const uint8_t*>(col + 16);
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                return static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
            }
            if (kind == 2) {
                uint64_t key = static_cast<uint64_t>(static_cast<int64_t>(fn_getBitfield(metaFn(), recBase)));
                auto* tbl = *reinterpret_cast<int64_t**>(metaFn() + 88) + colIdx * 5LL;
                int64_t cap = tbl[0];
                int64_t data = tbl[1];
                uint64_t h = key ^ (key >> 33);
                h *= 0xFF51AFD7ED558CCDULL; h ^= h >> 33;
                h *= 0xC4CEB9FE1A85EC53ULL; h ^= h >> 33;
                uint64_t mask = static_cast<uint64_t>(cap - 1);
                uint64_t slot = mask & h;
                uint64_t entry = data + slot * 8;
                int32_t k = *reinterpret_cast<const int32_t*>(entry);
                if (k == -2) entry = data + cap * 8;
                else {
                    uint64_t step = 0;
                    while ((tbl[3] && k == -3) || k != static_cast<int32_t>(key)) {
                        slot = mask & (++step + slot);
                        entry = data + slot * 8;
                        k = *reinterpret_cast<const int32_t*>(entry);
                        if (k == -2) { entry = data + cap * 8; break; }
                    }
                }
                return (entry == static_cast<uint64_t>(data + cap * 8))
                    ? *reinterpret_cast<const uint32_t*>(col + 12)
                    : *reinterpret_cast<const uint32_t*>(entry + 4);
            }
            if (kind == 3) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t idx = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                auto* pal = *reinterpret_cast<const uint32_t**>(*reinterpret_cast<const int64_t*>(metaFn() + 40) + colIdx * 24LL);
                return pal[idx];
            }
            if (kind == 5) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t m = 1u << (bitLen - 1);
                uint32_t u = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                return (m ^ u) - m;
            }
            return 0;
        }
    }
    uint32_t off = *reinterpret_cast<const uint32_t*>(
        *reinterpret_cast<const uint8_t**>(*reinterpret_cast<const int64_t*>(metaFn() + 8) + 32) + ptrOff);
    return *reinterpret_cast<const uint32_t*>(recBase + off);
}

static void pushSpecEntry(uint32_t* arr, uint32_t val) {
    uint32_t cnt = arr[0];
    uint32_t need = cnt + 1;
    if (need > arr[4]) {
        uint32_t gran = arr[6];
        if (!gran) {
            gran = need;
            if (need >= 64u) { gran = 64u; arr[6] = 64u; }
            else {
                for (uint32_t t = cnt & need; t; t &= t - 1) gran = t;
                if (!gran) gran = 1;
            }
        }
        uint32_t newCap = (need % gran) ? (need + gran - need % gran) : need;
        uint64_t oldP = *reinterpret_cast<const uint64_t*>(arr + 2);
        *reinterpret_cast<uint64_t*>(arr + 2) = 0;
        arr[4] = newCap;
        if (newCap) {
            *reinterpret_cast<uint64_t*>(arr + 2) =
                fn_alloc(static_cast<int32_t>(4 * newCap), 8, nullptr, 0, -7, 0);
        }
        if (oldP) {
            uint32_t copyN = (newCap < cnt) ? newCap : cnt;
            auto* dst = *reinterpret_cast<uint32_t**>(arr + 2);
            auto* src = reinterpret_cast<const uint32_t*>(oldP);
            for (uint32_t i = 0; i < copyN; ++i) dst[i] = src[i];
            fn_free(reinterpret_cast<void*>(oldP), kTagTalentArr, 0xFFFFFFFEu);
        }
    }
    (*reinterpret_cast<uint32_t**>(arr + 2))[arr[0]++] = val;
}

} // namespace

// 0x1416E3A00 (3547B) - DataBuildClassTalentGrid
void DataBuildClassTalentGrid(int64_t gridPtr, int32_t classId) {
    fn_setCap(gridPtr, 0);
    *reinterpret_cast<uint64_t*>(gridPtr + 64) = 0;
    fn_clearVec(gridPtr + 32);
    *reinterpret_cast<uint32_t*>(gridPtr + 48) = 0;
    *reinterpret_cast<uint32_t*>(gridPtr + 32) = 0;
    *reinterpret_cast<uint64_t*>(gridPtr + 40) = 0;
    fn_setCap(gridPtr + 32, 21);

    if (*g_hashBuckets) {
        for (uint64_t i = 0; i < *g_hashCap; ++i) {
            uint64_t* n = (*g_hashBuckets)[i] ? reinterpret_cast<uint64_t*>((*g_hashBuckets)[i]) : nullptr;
            while (n) {
                auto* next = reinterpret_cast<uint64_t*>(n[0]);
                fn_free(n, kTagHashNode, 0xFFFFFFFAu);
                n = next;
            }
            (*g_hashBuckets)[i] = 0;
        }
    }
    *g_hashCount = 0;

    int64_t unit = fn_getUnit();
    int32_t playerLvl = unit ? *reinterpret_cast<const int32_t*>(*reinterpret_cast<const int64_t*>(unit + 392) + 292) : 60;

    Db2Iter q1{}, it1{};
    q1.idx = -1; q1.key = static_cast<uint32_t>(classId); q1.buf = q1.inlineBuf; q1.cap = 0x8000000000000400ULL;
    q1.tbl = *g_tblClass; q1.curKey = static_cast<uint32_t>(classId);
    fn_iterInit(&q1, &it1);

    if (it1.idx != -1) {
        auto vt1 = *reinterpret_cast<void***>(it1.tbl);
        auto get1 = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vt1[5]);
        auto next1 = reinterpret_cast<void (*)(int64_t, int32_t*)>(vt1[7]);
        while (it1.idx != -1) {
            int64_t row = get1(it1.tbl, &it1.idx) + 12;
            uint32_t specId = fn_getU32(row);

            Db2Iter q2{}, it2{};
            q2.idx = -1; q2.key = specId; q2.buf = q2.inlineBuf; q2.cap = 0x8000000000000400ULL;
            q2.tbl = *g_tblTalent; q2.curKey = specId;
            fn_snapCopy(&q2, &it2);

            if (it2.idx != -1) {
                auto vt2 = *reinterpret_cast<void***>(it2.tbl);
                auto get2 = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vt2[5]);
                auto next2 = reinterpret_cast<void (*)(int64_t, int32_t*)>(vt2[7]);
                uint32_t tier = 0;
                while (it2.idx != -1) {
                    int64_t trow = get2(it2.tbl, &it2.idx);
                    if (tier >= *reinterpret_cast<const uint32_t*>(gridPtr + 32)) break;
                    auto* slotArr = reinterpret_cast<uint32_t*>(*reinterpret_cast<int64_t*>(gridPtr + 40) + 32ULL * tier);
                    uint16_t hi = static_cast<uint16_t>(readSparseField(fn_metaA, row, row - 12, 3, 12));
                    uint16_t lo = static_cast<uint16_t>(readSparseField(fn_metaB, trow + 4, trow, 1, 4));
                    pushSpecEntry(slotArr, static_cast<uint32_t>(lo) | (static_cast<uint32_t>(hi) << 16));

                    int32_t reqLvl = static_cast<int32_t>(readSparseField(fn_metaB, trow + 4, trow, 8, 32));
                    int32_t talentId = static_cast<int32_t>(readSparseField(fn_metaB, trow + 4, trow, 1, 4));
                    if (playerLvl < reqLvl) {
                        uint8_t dummy[32]{};
                        fn_hashInsert(g_hashCap, dummy, &talentId);
                    } else if (*g_hashBuckets) {
                        uint64_t h = static_cast<uint64_t>(talentId) ^ (static_cast<uint64_t>(talentId) >> 33);
                        h *= 0xFF51AFD7ED558CCDULL; h ^= h >> 33;
                        h *= 0xC4CEB9FE1A85EC53ULL; h ^= h >> 33;
                        uint64_t b = (*g_hashCap - 1) & h;
                        auto** link = reinterpret_cast<uint64_t**>(&(*g_hashBuckets)[b]);
                        while (*link && static_cast<int32_t>((*link)[1]) != talentId) {
                            link = reinterpret_cast<uint64_t**>(&(*link)[0]);
                        }
                        if (*link) {
                            uint64_t* victim = *link;
                            *link = reinterpret_cast<uint64_t*>(victim[0]);
                            fn_free(victim, kTagHashNode, 0xFFFFFFFAu);
                            --(*g_hashCount);
                        }
                    }
                    ++tier;
                    next2(it2.tbl, &it2.idx);
                }
            }
            if (static_cast<int64_t>(it2.cap) >= 0) fn_free(it2.buf, kDbcPath, 255);
            if (static_cast<int64_t>(q2.cap) >= 0) fn_free(q2.buf, kDbcPath, 255);
            next1(it1.tbl, &it1.idx);
        }
    }
    if (static_cast<int64_t>(it1.cap) >= 0) fn_free(it1.buf, kDbcPath, 255);
    if (static_cast<int64_t>(q1.cap) >= 0) fn_free(q1.buf, kDbcPath, 255);
}

} // namespace wow
