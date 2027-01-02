#include "wow/data.h"

#include <cstdint>

namespace wow {

namespace {

using LookupCntFn = uint32_t (*)(void*, uint32_t);
using IterInitFn = void (*)(void*, void*);
using GetMetaFn = int64_t (*)();
using GetBitfieldFn = int32_t (*)(int64_t, int64_t);
using HashLookupFn = void (*)(void*, void*, void*);
using Db2GetRecFn = int64_t (*)(void*, uint32_t, uint32_t, void*);
using GetU32Fn = uint32_t (*)(int64_t);
using CheckValidFn = uint8_t (*)(uint32_t);
using FreeFn = void (*)(void*, const char*, int64_t);

const auto fn_lookupCnt = reinterpret_cast<LookupCntFn>(0x140864410ULL);
const auto fn_iterInit = reinterpret_cast<IterInitFn>(0x1407018F0ULL);
const auto fn_metaA = reinterpret_cast<GetMetaFn>(0x14084DF40ULL);
const auto fn_metaB = reinterpret_cast<GetMetaFn>(0x14084A890ULL);
const auto fn_getBitfield = reinterpret_cast<GetBitfieldFn>(0x140864340ULL);
const auto fn_hashLookup = reinterpret_cast<HashLookupFn>(0x14022E4A0ULL);
const auto fn_getDb2 = reinterpret_cast<Db2GetRecFn>(0x1408644B0ULL);
const auto fn_getU32 = reinterpret_cast<GetU32Fn>(0x1408CE9B0ULL);
const auto fn_checkValid = reinterpret_cast<CheckValidFn>(0x1405AB920ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static const int32_t* const g_slotFlags = reinterpret_cast<const int32_t*>(0x14276FA30ULL);
static void* const g_db2Main = reinterpret_cast<void*>(0x142D16310ULL);
static const int64_t* const g_tblMain = reinterpret_cast<const int64_t*>(0x142D163A8ULL);
static void* const g_db2Sub = reinterpret_cast<void*>(0x142D15580ULL);
static const char* const kDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct Db2Iter {
    int32_t idx;
    uint32_t key;
    void* buf;
    uint64_t cur;
    uint64_t cap;
    char inlineBuf[0x2000];
    int64_t tbl;
    uint32_t curKey;
};

static uint32_t readField(GetMetaFn metaFn, int64_t rec, bool asU16) {
    int64_t meta = metaFn();
    int64_t sparse = *reinterpret_cast<const int64_t*>(meta + 320);
    if (sparse) {
        uint64_t span = static_cast<uint64_t>(
            *reinterpret_cast<const uint32_t*>(sparse + 48) * *reinterpret_cast<const uint32_t*>(sparse + 64));
        if (static_cast<uint64_t>(rec - *reinterpret_cast<const int64_t*>(sparse + 8)) < span) {
            int64_t col = *reinterpret_cast<const int64_t*>(metaFn() + 16);
            int32_t kind = *reinterpret_cast<const int32_t*>(col + 8);
            uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 12);
            uint8_t bitLen = *reinterpret_cast<const uint8_t*>(col + 16);
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t v = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                return asU16 ? static_cast<uint16_t>(v) : v;
            }
            if (kind == 2) {
                int32_t key = fn_getBitfield(metaFn(), rec);
                auto* tbl = *reinterpret_cast<void**>(metaFn() + 88);
                struct { uint64_t a, b; } it{};
                fn_hashLookup(tbl, &it, &key);
                auto* raw = reinterpret_cast<const int64_t*>(tbl);
                uint64_t end = static_cast<uint64_t>(raw[1] + 8 * raw[0]);
                const uint8_t* src = (it.b == end)
                    ? reinterpret_cast<const uint8_t*>(col + 12)
                    : reinterpret_cast<const uint8_t*>(it.b + 4);
                return asU16 ? *reinterpret_cast<const uint16_t*>(src) : *reinterpret_cast<const uint32_t*>(src);
            }
            if (kind == 3) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t idx = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                auto* pal = **reinterpret_cast<const uint32_t***>(metaFn() + 40);
                return asU16 ? static_cast<uint16_t>(pal[idx]) : pal[idx];
            }
            if (kind == 5) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t m = 1u << (bitLen - 1);
                uint32_t u = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                uint32_t v = (m ^ u) - m;
                return asU16 ? static_cast<uint16_t>(v) : v;
            }
            return 0;
        }
    }
    uint32_t off = **reinterpret_cast<const uint32_t**>(*reinterpret_cast<const int64_t*>(metaFn() + 8) + 32);
    return asU16 ? *reinterpret_cast<const uint16_t*>(rec + off) : *reinterpret_cast<const uint32_t*>(rec + off);
}

static uint8_t scanForMatch(uint32_t fk, uint16_t wantFlag, uint32_t* outId) {
    Db2Iter q{}, it{};
    q.idx = -1; q.key = fk; q.buf = q.inlineBuf; q.cap = 0x8000000000000400ULL;
    q.tbl = *g_tblMain; q.curKey = fk;
    fn_iterInit(&q, &it);

    uint8_t found = 0;
    if (it.idx != -1) {
        auto vtbl = *reinterpret_cast<void***>(it.tbl);
        auto getRec = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vtbl[5]);
        auto nextRec = reinterpret_cast<void (*)(int64_t, int32_t*)>(vtbl[7]);
        while (it.idx != -1) {
            int64_t rec = getRec(it.tbl, &it.idx);
            uint32_t subId = readField(fn_metaA, rec, false);
            uint8_t dm = 0;
            int64_t subRec = fn_getDb2(g_db2Sub, subId, 0, &dm);
            if (subRec && static_cast<uint16_t>(readField(fn_metaB, subRec, true)) == wantFlag) {
                uint32_t cid = fn_getU32(rec);
                if (fn_checkValid(cid)) {
                    *outId = cid;
                    found = 1;
                    break;
                }
            }
            nextRec(it.tbl, &it.idx);
        }
    }
    if (static_cast<int64_t>(it.cap) >= 0) fn_free(it.buf, kDbcPath, 255);
    if (static_cast<int64_t>(q.cap) >= 0) fn_free(q.buf, kDbcPath, 255);
    return found;
}

} // namespace

// 0x1408D03A0 (3410B) - DataDb2FindMatchingEntryBySlot
uint8_t DataDb2FindMatchingEntryBySlot(uint32_t foreignKey, int32_t slotIdx, uint32_t* outId) {
    if (!fn_lookupCnt(g_db2Main, foreignKey)) return 0;
    if (scanForMatch(foreignKey, static_cast<uint16_t>(g_slotFlags[slotIdx]), outId)) return 1;
    if (slotIdx == 1) {
        return scanForMatch(foreignKey, 1024u, outId);
    }
    return 0;
}

} // namespace wow
