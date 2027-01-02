#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ReadPairFn = void (*)(uint64_t*, uint32_t*, uint32_t*);
using GetCountFn = uint32_t (*)(uint32_t);
using GetRecByIdxFn = int64_t (*)(uint32_t, uint32_t);
using GetRecBySubFn = int64_t (*)(uint32_t, uint32_t, uint32_t);
using GetEffValFn = uint32_t (*)(int64_t, uint32_t);
using GetEffectRecFn = int64_t (*)(uint32_t);
using GetMetaFn = int64_t (*)();
using GetBitfieldFn = int32_t (*)(int64_t, int64_t);
using HashLookupFn = void (*)(void*, void*, void*);
using StoreValFn = void (*)(uint32_t, float*, uint32_t);
using GetU16Fn = int16_t (*)(int64_t);
using GetU32Fn = uint32_t (*)(int64_t);
using GetU32ArgFn = uint32_t (*)(int64_t, uint32_t);
using GetU8Fn = uint8_t (*)(int64_t);
using CheckTypeFn = uint8_t (*)(uint32_t, uint32_t);
using Db2GetRecFn = int64_t (*)(void*, uint32_t, uint32_t, void*);
using SprintfFn = void (*)(char*, int32_t, const char*, int32_t);

const auto fn_readPair = reinterpret_cast<ReadPairFn>(0x1417FAB20ULL);
const auto fn_getCount = reinterpret_cast<GetCountFn>(0x141638B30ULL);
const auto fn_getRecSub = reinterpret_cast<GetRecBySubFn>(0x1416369C0ULL);
const auto fn_getRec = reinterpret_cast<GetRecByIdxFn>(0x1416369B0ULL);
const auto fn_getEffVal = reinterpret_cast<GetEffValFn>(0x1410AE5F0ULL);
const auto fn_getEffectRec = reinterpret_cast<GetEffectRecFn>(0x141636A80ULL);
const auto fn_meta1 = reinterpret_cast<GetMetaFn>(0x1407C4120ULL);
const auto fn_meta2 = reinterpret_cast<GetMetaFn>(0x140743690ULL);
const auto fn_meta3 = reinterpret_cast<GetMetaFn>(0x14084E670ULL);
const auto fn_getBitfield = reinterpret_cast<GetBitfieldFn>(0x140864340ULL);
const auto fn_hashLookup = reinterpret_cast<HashLookupFn>(0x14022E4A0ULL);
const auto fn_storeVal = reinterpret_cast<StoreValFn>(0x141638E30ULL);
const auto fn_getS16 = reinterpret_cast<GetU16Fn>(0x14027D020ULL);
const auto fn_getM2U32 = reinterpret_cast<GetU32Fn>(0x1410B9060ULL);
const auto fn_getU32Arg = reinterpret_cast<GetU32ArgFn>(0x14027EB70ULL);
const auto fn_getDb2Rec = reinterpret_cast<Db2GetRecFn>(0x1408644B0ULL);
const auto fn_getU8 = reinterpret_cast<GetU8Fn>(0x1418EC020ULL);
const auto fn_getU16 = reinterpret_cast<GetU16Fn>(0x1418EC1E0ULL);
const auto fn_checkType = reinterpret_cast<CheckTypeFn>(0x142525460ULL);
const auto fn_snprintf = reinterpret_cast<SprintfFn>(0x14020D130ULL);

static void* const g_db2_1 = reinterpret_cast<void*>(0x142D15390ULL);
static void* const g_db2_2 = reinterpret_cast<void*>(0x142CD5960ULL);
static void* const g_db2_3 = reinterpret_cast<void*>(0x142D16500ULL);

static float readDb2Float(GetMetaFn metaFn, int64_t rec) {
    int64_t meta = metaFn();
    int64_t sparse = *reinterpret_cast<int64_t*>(meta + 320);
    if (sparse) {
        uint64_t span = static_cast<uint64_t>(
            *reinterpret_cast<uint32_t*>(sparse + 48) * *reinterpret_cast<uint32_t*>(sparse + 64));
        if (static_cast<uint64_t>(rec - *reinterpret_cast<int64_t*>(sparse + 8)) < span) {
            int64_t col = *reinterpret_cast<int64_t*>(metaFn() + 16);
            int32_t kind = *reinterpret_cast<int32_t*>(col + 8);
            uint32_t bitOff = *reinterpret_cast<uint32_t*>(col + 12);
            uint8_t bitLen = *reinterpret_cast<uint8_t*>(col + 16);
            if (kind == 1) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t v = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                float f;
                std::memcpy(&f, &v, 4);
                return f;
            }
            if (kind == 2) {
                int32_t key = fn_getBitfield(metaFn(), rec);
                auto** tbl = *reinterpret_cast<uint64_t***>(metaFn() + 88);
                struct { uint64_t a; uint64_t b; } iter{};
                fn_hashLookup(tbl, &iter, &key);
                uint64_t end = tbl[1][0] + 8ULL * tbl[0][0];
                (void)end;
                uint64_t tblEnd = reinterpret_cast<uint64_t>(tbl[1]) + 8ULL * reinterpret_cast<uint64_t>(tbl[0]);
                if (iter.b == tblEnd) {
                    return *reinterpret_cast<const float*>(col + 12);
                }
                return *reinterpret_cast<const float*>(iter.b + 4);
            }
            if (kind == 3) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t idx = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                auto* pal = **reinterpret_cast<const float***>(metaFn() + 40);
                return pal[idx];
            }
            if (kind == 5) {
                uint64_t raw = *reinterpret_cast<const uint64_t*>(rec + (bitOff >> 3));
                uint32_t mask = 1u << (bitLen - 1);
                uint32_t u = static_cast<uint32_t>((raw << (64 - bitLen - (bitOff & 7u))) >> (64 - bitLen));
                uint32_t v = (mask ^ u) - mask;
                float f;
                std::memcpy(&f, &v, 4);
                return f;
            }
            return 0.0f;
        }
    }
    uint32_t off = **reinterpret_cast<const uint32_t**>(*reinterpret_cast<int64_t*>(metaFn() + 8) + 32);
    return *reinterpret_cast<const float*>(rec + off);
}

} // namespace

// 0x1418EE650 (1755B) - UiSpellTooltipEvalFormatValue
float UiSpellTooltipEvalFormatValue(const uint32_t* desc, int64_t /*unused*/, char* outBuf, uint32_t outCap, uint64_t* cursor) {
    uint32_t effIdx = 0;
    uint32_t advance = 0;
    fn_readPair(cursor, &effIdx, &advance);

    uint32_t spellId = desc[0];
    uint32_t subId = desc[11];
    if (effIdx >= fn_getCount(spellId)) {
        effIdx = 0;
    }

    int64_t rec = subId ? fn_getRecSub(spellId, effIdx, subId) : fn_getRec(spellId, effIdx);
    uint32_t entryId = 0;
    if (rec) {
        entryId = fn_getEffVal(rec, 0);
        uint32_t alt = fn_getEffVal(rec, 1);
        if (alt) entryId = alt;
    }

    float val = 0.0f;
    int64_t effRec = fn_getEffectRec(entryId);
    if (effRec) {
        val = readDb2Float(fn_meta1, effRec);
        fn_storeVal(spellId, &val, 6);
    } else if (rec) {
        uint32_t st = static_cast<uint32_t>(fn_getS16(rec));
        uint32_t m2 = fn_getM2U32(rec);
        if (fn_checkType(m2, st)) {
            uint32_t key = fn_getU32Arg(rec, 0);
            uint32_t dummy = 0;
            int64_t r1 = fn_getDb2Rec(g_db2_1, key, 0, &dummy);
            if (r1) {
                uint8_t kind = fn_getU8(r1);
                if (!kind) {
                    uint32_t id2 = static_cast<uint32_t>(fn_getU16(r1));
                    int64_t r2 = fn_getDb2Rec(g_db2_2, id2, 0, &dummy);
                    if (r2) {
                        val = readDb2Float(fn_meta2, r2);
                    }
                }
                if (kind == 4) {
                    uint32_t id3 = static_cast<uint32_t>(fn_getU16(r1));
                    int64_t r3 = fn_getDb2Rec(g_db2_3, id3, 0, &dummy);
                    if (r3) {
                        val = readDb2Float(fn_meta3, r3);
                    }
                }
            }
        }
    }

    char tmp[32];
    fn_snprintf(tmp, 32, "%d", static_cast<int32_t>(val));

    if (outCap) {
        char* dst = outBuf;
        uint32_t rem = outCap;
        while (rem && *dst) {
            ++dst;
            --rem;
        }
        if (rem) {
            const char* src = tmp;
            while (*src) {
                if (rem > 1) {
                    *dst++ = *src;
                    --rem;
                }
                ++src;
            }
            *dst = '\0';
        }
    }

    *cursor += advance;
    return val;
}

} // namespace wow
