#include "wow/data.h"

#include <cstdint>

namespace wow {

namespace {

using SnapCopyFn = void (*)(void*, void*);
using GetMetaFn = int64_t (*)();
using GetBitfieldFn = int32_t (*)(int64_t, int64_t);
using FreeFn = void (*)(void*, const char*, int64_t);

const auto fn_snapCopy = reinterpret_cast<SnapCopyFn>(0x140239250ULL);
const auto fn_meta = reinterpret_cast<GetMetaFn>(0x140759EB0ULL);
const auto fn_getBitfield = reinterpret_cast<GetBitfieldFn>(0x140864340ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static const int64_t* const g_table = reinterpret_cast<const int64_t*>(0x142CDB508ULL);
static const char* const kDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct Db2Iter {
    int32_t idx;
    uint32_t key;
    void* buf;
    uint64_t cur;
    uint64_t cap;
    char inlineBuf[0x2000];
    int64_t table;
    uint32_t curKey;
};

static uint32_t readColU32(int64_t rec) {
    int64_t meta = fn_meta();
    int64_t sparse = *reinterpret_cast<const int64_t*>(meta + 320);
    if (sparse) {
        uint64_t span = static_cast<uint64_t>(
            *reinterpret_cast<const uint32_t*>(sparse + 48) * *reinterpret_cast<const uint32_t*>(sparse + 64));
        if (static_cast<uint64_t>(rec - *reinterpret_cast<const int64_t*>(sparse + 8)) < span) {
            int64_t col = *reinterpret_cast<const int64_t*>(fn_meta() + 16);
            int32_t kind = *reinterpret_cast<const int32_t*>(col + 8);
            uint32_t bitOff = *reinterpret_cast<const uint32_t*>(col + 12);
            uint8_t bitLen = *reinterpret_cast<const uint8_t*>(col + 16);
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                return static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
            }
            if (kind == 2) {
                uint64_t key = static_cast<uint64_t>(static_cast<int64_t>(fn_getBitfield(fn_meta(), rec)));
                auto* tbl = *reinterpret_cast<int64_t**>(fn_meta() + 88);
                int64_t cap = tbl[0];
                int64_t data = tbl[1];
                uint64_t h = key ^ (key >> 33);
                h *= 0xFF51AFD7ED558CCDULL;
                h ^= h >> 33;
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= h >> 33;
                uint64_t mask = static_cast<uint64_t>(cap - 1);
                uint64_t slot = mask & h;
                uint64_t entry = data + slot * 8;
                int32_t k = *reinterpret_cast<const int32_t*>(entry);
                if (k == -2) {
                    entry = data + cap * 8;
                } else {
                    int64_t hasTomb = tbl[3];
                    uint64_t step = 0;
                    while ((hasTomb && k == -3) || k != static_cast<int32_t>(key)) {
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
                auto* pal = **reinterpret_cast<const uint32_t***>(fn_meta() + 40);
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
    uint32_t off = **reinterpret_cast<const uint32_t**>(*reinterpret_cast<const int64_t*>(fn_meta() + 8) + 32);
    return *reinterpret_cast<const uint32_t*>(rec + off);
}

static int64_t findRecordForKey(uint32_t key, uint32_t target, int64_t* fallback) {
    Db2Iter q{}, it{};
    q.idx = -1; q.key = key; q.buf = q.inlineBuf; q.cap = 0x8000000000000400ULL;
    q.table = *g_table; q.curKey = key;
    fn_snapCopy(&q, &it);

    int64_t found = 0;
    if (it.idx != -1) {
        auto vtbl = *reinterpret_cast<void***>(it.table);
        auto getRec = reinterpret_cast<int64_t (*)(int64_t, int32_t*)>(vtbl[5]);
        auto nextRec = reinterpret_cast<void (*)(int64_t, int32_t*)>(vtbl[7]);
        while (it.idx != -1) {
            int64_t rec = getRec(it.table, &it.idx);
            uint32_t val = readColU32(rec);
            if (val == target) {
                found = rec;
                break;
            }
            if (fallback && !val && !*fallback) {
                *fallback = rec;
            }
            nextRec(it.table, &it.idx);
        }
    }
    if (static_cast<int64_t>(it.cap) >= 0) fn_free(it.buf, kDbcPath, 255);
    if (static_cast<int64_t>(q.cap) >= 0) fn_free(q.buf, kDbcPath, 255);
    return found;
}

} // namespace

// 0x1412C8890 (2478B) - DataDb2FindRecordWithFallback
int64_t DataDb2FindRecordWithFallback(uint32_t key, uint32_t target) {
    int64_t fallback = 0;
    int64_t hit = findRecordForKey(key, target, &fallback);
    if (hit) return hit;
    hit = findRecordForKey(0, target, nullptr);
    return hit ? hit : fallback;
}

} // namespace wow
