#include "wow/data.h"

#include <cfloat>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ReleaseTexFn = void (*)(void*);
using Db2IterInitFn = void (*)(void*, int32_t*);
using GetMetaFn = int64_t (*)();
using GetBitfieldFn = int32_t (*)(int64_t, int64_t);
using HashLookupFn = void (*)(void*, void*, void*);
using GetU8Fn = uint8_t (*)(int64_t);
using GetU32Fn = uint32_t (*)(int64_t);
using LoadTexFn = void* (*)(uint32_t, uint32_t, void*, int32_t, int32_t, int32_t, void*);
using BranchDtorFn = void (*)(void*);
using FreeFn = void (*)(void*, const char*, int64_t);
using LoadNamedTexFn = void* (*)(void*, const char*);

const auto fn_releaseTex = reinterpret_cast<ReleaseTexFn>(0x1408C6480ULL);
const auto fn_iterInit = reinterpret_cast<Db2IterInitFn>(0x1407018F0ULL);
const auto fn_meta = reinterpret_cast<GetMetaFn>(0x1407BDB70ULL);
const auto fn_getBitfield = reinterpret_cast<GetBitfieldFn>(0x140864340ULL);
const auto fn_hashLookup = reinterpret_cast<HashLookupFn>(0x14022E4A0ULL);
const auto fn_getU8 = reinterpret_cast<GetU8Fn>(0x1409ADBC0ULL);
const auto fn_getU32 = reinterpret_cast<GetU32Fn>(0x1409AE180ULL);
const auto fn_loadTex = reinterpret_cast<LoadTexFn>(0x1414C2810ULL);
const auto fn_branchDtor = reinterpret_cast<BranchDtorFn>(0x1405B84A0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_loadNamed = reinterpret_cast<LoadNamedTexFn>(0x1414C3A90ULL);

static const uint32_t* const g_dbcStamp = reinterpret_cast<const uint32_t*>(0x142D244ECULL);
static const int64_t* const g_dbcTable = reinterpret_cast<const int64_t*>(0x142CF3648ULL);
static void* const g_texFlag = reinterpret_cast<void*>(0x1425E6690ULL);
static const char* const kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct Db2Iter {
    int32_t idx;
    uint32_t stamp;
    void* buf;
    uint64_t cur;
    uint64_t cap;
    char inlineBuf[0x2000];
    int64_t table;
    int32_t curStamp;
};

static uint16_t readCol0U16(int64_t rec) {
    int64_t meta = fn_meta();
    int64_t sparse = *reinterpret_cast<int64_t*>(meta + 320);
    if (sparse) {
        uint64_t span = static_cast<uint64_t>(
            *reinterpret_cast<uint32_t*>(sparse + 48) * *reinterpret_cast<uint32_t*>(sparse + 64));
        if (static_cast<uint64_t>(rec - *reinterpret_cast<int64_t*>(sparse + 8)) < span) {
            int64_t col = *reinterpret_cast<int64_t*>(fn_meta() + 16);
            int32_t kind = *reinterpret_cast<int32_t*>(col + 8);
            uint32_t bitOff = *reinterpret_cast<uint32_t*>(col + 12);
            uint8_t bitLen = *reinterpret_cast<uint8_t*>(col + 16);
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                return static_cast<uint16_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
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
                int32_t k = *reinterpret_cast<const int32_t*>(data + slot * 8);
                uint64_t entry = data + slot * 8;
                if (k == -2) {
                    entry = data + static_cast<uint64_t>(cap) * 8;
                } else {
                    int64_t hasTomb = tbl[3];
                    uint64_t step = 0;
                    while ((hasTomb && k == -3) || k != static_cast<int32_t>(key)) {
                        slot = mask & (++step + slot);
                        entry = data + slot * 8;
                        k = *reinterpret_cast<const int32_t*>(entry);
                        if (k == -2) {
                            entry = data + static_cast<uint64_t>(cap) * 8;
                            break;
                        }
                    }
                }
                if (entry == static_cast<uint64_t>(data + cap * 8)) {
                    return *reinterpret_cast<const uint16_t*>(col + 12);
                }
                return *reinterpret_cast<const uint16_t*>(entry + 4);
            }
            if (kind == 3) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t idx = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                auto* pal = **reinterpret_cast<const uint32_t***>(fn_meta() + 40);
                return static_cast<uint16_t>(pal[idx]);
            }
            if (kind == 5) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t m = 1u << (bitLen - 1);
                uint32_t u = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                return static_cast<uint16_t>((m ^ u) - m);
            }
            return 0;
        }
    }
    uint32_t off = **reinterpret_cast<const uint32_t**>(*reinterpret_cast<int64_t*>(fn_meta() + 8) + 32);
    return *reinterpret_cast<const uint16_t*>(rec + off);
}

static uint8_t readCol1U8(int64_t rec) {
    int64_t sparse = *reinterpret_cast<int64_t*>(fn_meta() + 320);
    if (sparse) {
        uint64_t span = static_cast<uint64_t>(
            *reinterpret_cast<uint32_t*>(sparse + 48) * *reinterpret_cast<uint32_t*>(sparse + 64));
        if (static_cast<uint64_t>(rec - *reinterpret_cast<int64_t*>(sparse + 8)) < span) {
            int64_t col = *reinterpret_cast<int64_t*>(fn_meta() + 16);
            int32_t kind = *reinterpret_cast<int32_t*>(col + 32);
            uint32_t bitOff = *reinterpret_cast<uint32_t*>(col + 36);
            uint8_t bitLen = *reinterpret_cast<uint8_t*>(col + 40);
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                return static_cast<uint8_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
            }
            if (kind == 2) {
                int32_t key = fn_getBitfield(fn_meta(), rec);
                int64_t maps = *reinterpret_cast<int64_t*>(fn_meta() + 88);
                struct { uint64_t a; uint64_t b; } iter{};
                fn_hashLookup(reinterpret_cast<void*>(maps + 40), &iter, &key);
                uint64_t end = *reinterpret_cast<uint64_t*>(maps + 48) + 8ULL * *reinterpret_cast<uint64_t*>(maps + 40);
                if (iter.b == end) return *reinterpret_cast<const uint8_t*>(col + 36);
                return *reinterpret_cast<const uint8_t*>(iter.b + 4);
            }
            if (kind == 3) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t idx = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                auto* pal = *reinterpret_cast<const uint32_t**>(*reinterpret_cast<int64_t*>(fn_meta() + 40) + 24);
                return static_cast<uint8_t>(pal[idx]);
            }
            if (kind == 5) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t m = 1u << (bitLen - 1);
                uint32_t u = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                return static_cast<uint8_t>((m ^ u) - m);
            }
            return 0;
        }
    }
    uint32_t off = *reinterpret_cast<const uint32_t*>(
        *reinterpret_cast<const uint32_t**>(*reinterpret_cast<int64_t*>(fn_meta() + 8) + 32) + 1);
    return *reinterpret_cast<const uint8_t*>(rec + off);
}

} // namespace

// 0x1409B0E00 (1754B) - DataMinimapWmoLoadTexture
void DataMinimapWmoLoadTexture(int64_t slotsBase, int32_t mapId, const int32_t* keyData, float refZ) {
    uint8_t* slot = reinterpret_cast<uint8_t*>(slotsBase);
    uint8_t* end = slot + 45056;
    while (slot != end) {
        uint32_t flags = *reinterpret_cast<uint32_t*>(slot + 160);
        if ((flags & 2u) == 0) {
            *reinterpret_cast<uint32_t*>(slot + 160) = flags | 0xAu;
            *reinterpret_cast<uint64_t*>(slot + 164) = *reinterpret_cast<const uint64_t*>(keyData + 1);
            *reinterpret_cast<int32_t*>(slot + 172) = keyData[0];
            std::memcpy(slot + 112, keyData + 3, 24);

            float dist = (keyData[0] == mapId)
                ? FLT_MAX
                : ((*reinterpret_cast<const float*>(slot + 132) + *reinterpret_cast<const float*>(slot + 120)) * 0.5f - refZ);
            *reinterpret_cast<float*>(slot + 144) = dist;

            if (*reinterpret_cast<void**>(slot + 152)) {
                fn_releaseTex(slot + 152);
                *reinterpret_cast<uint32_t*>(slot + 160) &= ~4u;
            }

            Db2Iter iter1{};
            iter1.idx = -1;
            iter1.stamp = *g_dbcStamp;
            iter1.buf = iter1.inlineBuf;
            iter1.cap = 0x8000000000000400ULL;
            iter1.table = *g_dbcTable;
            iter1.curStamp = static_cast<int32_t>(*g_dbcStamp);

            int32_t cur = -1;
            fn_iterInit(&iter1, &cur);

            Db2Iter iter2{};
            iter2.idx = -1;
            iter2.buf = iter2.inlineBuf;
            iter2.cap = 0x8000000000000400ULL;
            iter2.curStamp = -1;

            bool found = false;
            if (cur != -1) {
                auto* vtbl = *reinterpret_cast<void***>(iter1.table);
                using GetRecFn = int64_t (*)(int64_t, int32_t*);
                using NextFn = void (*)(int64_t, int32_t*);
                auto getRec = reinterpret_cast<GetRecFn>(vtbl[5]);
                auto nextRec = reinterpret_cast<NextFn>(vtbl[7]);

                while (cur != -1) {
                    int64_t rec = getRec(iter1.table, &cur);
                    if (readCol0U16(rec) == static_cast<uint16_t>(keyData[0])) {
                        if (readCol1U8(rec) == static_cast<uint8_t>(keyData[1]) &&
                            fn_getU8(rec) == static_cast<uint8_t>(keyData[2])) {
                            found = true;
                            uint32_t fdid = fn_getU32(rec);
                            struct { uint64_t a; uint64_t b; uint64_t c; int32_t d; } node{};
                            node.a = reinterpret_cast<uint64_t>(&node);
                            node.b = reinterpret_cast<uint64_t>(&node);
                            *reinterpret_cast<void**>(slot + 152) =
                                fn_loadTex(fdid, 532481u, &node, 1, 1, 0, g_texFlag);
                            *reinterpret_cast<uint32_t*>(slot + 160) =
                                (*reinterpret_cast<uint32_t*>(slot + 160) & 0xFFFFFFF3u) | 4u;
                            fn_branchDtor(&node);
                            break;
                        }
                    }
                    nextRec(iter1.table, &cur);
                }
                if (static_cast<int64_t>(iter2.cap) >= 0) {
                    fn_free(iter2.buf, kDbcTypesPath, 255);
                }
            }

            if (static_cast<int64_t>(iter1.cur) >= 0) {
                fn_free(iter1.buf, kDbcTypesPath, 255);
            }
            if (!found) {
                int32_t color = -8421505;
                void* fallback = fn_loadNamed(&color, "minimapWMO");
                *reinterpret_cast<uint32_t*>(slot + 160) &= ~8u;
                *reinterpret_cast<void**>(slot + 152) = fallback;
            }
            return;
        }
        slot += 176;
    }
}

} // namespace wow
