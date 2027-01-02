#include "wow/data.h"

#include <cstdint>

namespace wow {

namespace {

using FindSecFn = int64_t (*)(int32_t, uint8_t);
using GetU32Fn = uint32_t (*)(int64_t);
using SnapCopyFn = void (*)(void*, void*);
using FreeFn = void (*)(void*, const char*, int64_t);
using GetMetaFn = int64_t (*)();
using GetBitfieldFn = int32_t (*)(int64_t, int64_t);
using LookupBakedFn = int64_t (*)(void*, int32_t*);
using NextBakedFn = int64_t (*)(void*, int32_t*);
using Db2GetRecFn = int64_t (*)(void*, uint32_t, uint32_t, void*);
using ResolveTriFn = void (*)(int32_t*, uint32_t, uint8_t, int32_t, int32_t);

const auto fn_findSec = reinterpret_cast<FindSecFn>(0x140600830ULL);
const auto fn_getU32a = reinterpret_cast<GetU32Fn>(0x1405CBB60ULL);
const auto fn_getU32b = reinterpret_cast<GetU32Fn>(0x1405CC300ULL);
const auto fn_getM2U32 = reinterpret_cast<GetU32Fn>(0x1405CA430ULL);
const auto fn_getSubId = reinterpret_cast<GetU32Fn>(0x1405C85F0ULL);
const auto fn_snapCopy = reinterpret_cast<SnapCopyFn>(0x140239250ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_metaA = reinterpret_cast<GetMetaFn>(0x1407215F0ULL);
const auto fn_metaB = reinterpret_cast<GetMetaFn>(0x140722870ULL);
const auto fn_metaC = reinterpret_cast<GetMetaFn>(0x1407236D0ULL);
const auto fn_getBitfield = reinterpret_cast<GetBitfieldFn>(0x140864340ULL);
const auto fn_lookupBaked = reinterpret_cast<LookupBakedFn>(0x1405F2E40ULL);
const auto fn_nextBaked = reinterpret_cast<NextBakedFn>(0x1405F2FC0ULL);
const auto fn_getDb2 = reinterpret_cast<Db2GetRecFn>(0x1408644B0ULL);
const auto fn_resolveTri = reinterpret_cast<ResolveTriFn>(0x1405E14B0ULL);

static const int64_t* const g_tbl1 = reinterpret_cast<const int64_t*>(0x142CCFB08ULL);
static const int64_t* const g_tbl2 = reinterpret_cast<const int64_t*>(0x142CCE5B8ULL);
static const int64_t* const g_tbl3 = reinterpret_cast<const int64_t*>(0x142CCDC08ULL);
static void* const g_db2Mat = reinterpret_cast<void*>(0x142CCE330ULL);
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

} // namespace

// 0x1405E3E60 (3495B) - DataCharSectionEnumMaterialTextures
void DataCharSectionEnumMaterialTextures(int32_t groupId, uint8_t flag, int32_t extraArg, void (*cb)(uint32_t)) {
    int64_t sec = fn_findSec(groupId, flag);
    if (!sec) return;

    int64_t base = sec + 24;
    uint32_t key1 = fn_getU32a(base);

    Db2Iter q1{}, it1{};
    q1.idx = -1; q1.key = key1; q1.buf = q1.inlineBuf; q1.cap = 0x8000000000000400ULL;
    q1.tbl = *g_tbl1; q1.curKey = key1;
    fn_snapCopy(&q1, &it1);
    if (it1.idx != -1) {
        auto vt1 = *reinterpret_cast<void***>(it1.tbl);
        auto get1 = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vt1[5]);
        auto next1 = reinterpret_cast<void (*)(int64_t, int32_t*)>(vt1[7]);
        while (it1.idx != -1) {
            cb(fn_getU32b(get1(it1.tbl, &it1.idx) + 8));
            next1(it1.tbl, &it1.idx);
        }
    }
    if (static_cast<int64_t>(it1.cap) >= 0) fn_free(it1.buf, kDbcPath, 255);
    if (static_cast<int64_t>(q1.cap) >= 0) fn_free(q1.buf, kDbcPath, 255);

    uint32_t key2 = fn_getM2U32(base);
    Db2Iter q2{}, it2{};
    q2.idx = -1; q2.key = key2; q2.buf = q2.inlineBuf; q2.cap = 0x8000000000000400ULL;
    q2.tbl = *g_tbl2; q2.curKey = key2;
    fn_snapCopy(&q2, &it2);
    if (it2.idx != -1) {
        auto vt2 = *reinterpret_cast<void***>(it2.tbl);
        auto get2 = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vt2[5]);
        auto next2 = reinterpret_cast<void (*)(int64_t, int32_t*)>(vt2[7]);
        while (it2.idx != -1) {
            uint32_t subKey = fn_getSubId(get2(it2.tbl, &it2.idx) + 4);
            Db2Iter q3{}, it3{};
            q3.idx = -1; q3.key = subKey; q3.buf = q3.inlineBuf; q3.cap = 0x8000000000000400ULL;
            q3.tbl = *g_tbl3; q3.curKey = subKey;
            fn_snapCopy(&q3, &it3);
            if (it3.idx != -1) {
                auto vt3 = *reinterpret_cast<void***>(it3.tbl);
                auto get3 = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vt3[5]);
                auto next3 = reinterpret_cast<void (*)(int64_t, int32_t*)>(vt3[7]);
                while (it3.idx != -1) {
                    int64_t r3 = get3(it3.tbl, &it3.idx);
                    uint32_t slotId = readSparseField(fn_metaA, r3 + 4, r3, 1, 4);
                    int32_t cursor = 0;
                    struct { uint64_t a; uint32_t b; uint32_t c; } ctx{ 0, 0, slotId };
                    int64_t baked = fn_lookupBaked(&ctx, &cursor);
                    while (baked) {
                        uint32_t matId = readSparseField(fn_metaB, baked, baked, 5, 20);
                        if (matId) {
                            uint32_t matKey = readSparseField(fn_metaB, baked, baked, 5, 20);
                            uint8_t dm = 0;
                            int64_t matRec = fn_getDb2(g_db2Mat, matKey, 0, &dm);
                            if (matRec) {
                                uint32_t triKey = readSparseField(fn_metaC, matRec, matRec, 2, 8);
                                int32_t ids[3]{};
                                fn_resolveTri(ids, triKey, flag, extraArg, groupId);
                                for (int i = 0; i < 3; ++i) {
                                    if (ids[i]) cb(static_cast<uint32_t>(ids[i]));
                                }
                            }
                        }
                        int32_t nextIdx = cursor + 1;
                        baked = fn_nextBaked(&ctx, &nextIdx);
                        cursor = nextIdx;
                    }
                    next3(it3.tbl, &it3.idx);
                }
            }
            if (static_cast<int64_t>(it3.cap) >= 0) fn_free(it3.buf, kDbcPath, 255);
            if (static_cast<int64_t>(q3.cap) >= 0) fn_free(q3.buf, kDbcPath, 255);
            next2(it2.tbl, &it2.idx);
        }
    }
    if (static_cast<int64_t>(it2.cap) >= 0) fn_free(it2.buf, kDbcPath, 255);
    if (static_cast<int64_t>(q2.cap) >= 0) fn_free(q2.buf, kDbcPath, 255);
}

} // namespace wow
