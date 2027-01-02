#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

using GetDb2RecFn = uint8_t* (*)(void* db, uint32_t id, uint32_t zero, uint32_t* outFlag);
using GetDispIdFn = uint32_t (*)(uint8_t* unit);
using FindDispExtraFn = uint8_t* (*)(uint32_t dispId);
using GetExtraIdFn = uint32_t (*)(const void* rec);
using GetExtraRaceFn = int8_t (*)(const void* rec);
using GetExtraSexFn = uint8_t (*)(const void* rec);
using HasDb2Fn = uint8_t (*)(void* db, uint32_t id);

const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
const auto fn_getDispId = reinterpret_cast<GetDispIdFn>(0x1412CBBD0ULL);
const auto fn_findDispExtra = reinterpret_cast<FindDispExtraFn>(0x14070A280ULL);
const auto fn_getExtraId = reinterpret_cast<GetExtraIdFn>(0x1405CCD20ULL);
const auto fn_getExtraRace = reinterpret_cast<GetExtraRaceFn>(0x1405C5B10ULL);
const auto fn_getExtraSex = reinterpret_cast<GetExtraSexFn>(0x1405C3FB0ULL);
const auto fn_hasDb2 = reinterpret_cast<HasDb2Fn>(0x14086A700ULL);

static void* const g_classDb = reinterpret_cast<void*>(0x142CC9FB0ULL);
static void* const g_dispExtraDb = reinterpret_cast<void*>(0x142CCFE50ULL);
static void* const g_raceDb = reinterpret_cast<void*>(0x142CCA1A0ULL);

inline const char* FieldStr(uint8_t* rec, size_t off) {
    int32_t rel = *reinterpret_cast<const int32_t*>(rec + off);
    if (rel == 0 || rec[off + rel] == '\0') {
        return nullptr;
    }
    return reinterpret_cast<const char*>(rec + off + rel);
}

} // namespace

// 0x1412C6BE0 (427B) - Unit_GetClassName
const char* Unit_GetClassName(uint8_t* unit, const uint8_t* cacheRec, uint8_t* outSex) {
    uint8_t sex = 2;
    uint8_t* rec = nullptr;
    uint32_t tmp = 0;
    if (unit) {
        uint8_t* pd = *reinterpret_cast<uint8_t**>(unit + 0x188);
        rec = fn_getDb2Rec(g_classDb, pd[0xB5], 0, &tmp);
        sex = pd[0xB7];
    } else if (cacheRec) {
        rec = fn_getDb2Rec(g_classDb, *reinterpret_cast<const uint32_t*>(cacheRec + 0x78), 0, &tmp);
        sex = cacheRec[0x74];
    }
    if (!rec) {
        if (outSex) {
            *outSex = sex;
        }
        return nullptr;
    }
    if (outSex) {
        *outSex = sex;
    }
    if (sex == 0) {
        if (const char* s = FieldStr(rec, 0x08)) {
            return s;
        }
        if (const char* s = FieldStr(rec, 0x0C)) {
            if (outSex) {
                *outSex = 1;
            }
            return s;
        }
    } else if (sex == 1) {
        if (const char* s = FieldStr(rec, 0x0C)) {
            return s;
        }
        if (const char* s = FieldStr(rec, 0x08)) {
            if (outSex) {
                *outSex = 0;
            }
            return s;
        }
    }
    int32_t rel = *reinterpret_cast<const int32_t*>(rec);
    return rel ? reinterpret_cast<const char*>(rec + rel) : "";
}

// 0x1412C6D90 (399B) - Unit_GetRaceName
const char* Unit_GetRaceName(uint8_t* unit, uint8_t localized, const uint8_t* cacheRec, uint8_t* outSex, uint8_t checkMorph) {
    *outSex = 2;
    uint32_t raceId = 0;
    if (unit) {
        bool resolved = false;
        if (checkMorph) {
            if (uint8_t* extra = fn_findDispExtra(fn_getDispId(unit))) {
                uint32_t tmp = 0;
                if (uint8_t* r = fn_getDb2Rec(g_dispExtraDb, fn_getExtraId(extra), 0, &tmp)) {
                    int8_t rid = fn_getExtraRace(r);
                    uint8_t sx = (rid != 0 && fn_getExtraSex(r) < 4) ? fn_getExtraSex(r) : 2;
                    if (rid != 0 && sx != 2) {
                        raceId = static_cast<uint32_t>(rid);
                        *outSex = sx;
                        resolved = true;
                    }
                }
            }
        }
        if (!resolved) {
            uint8_t* pd = *reinterpret_cast<uint8_t**>(unit + 0x188);
            raceId = pd[0xB4];
            *outSex = pd[0xB7];
        }
    } else if (cacheRec) {
        raceId = *reinterpret_cast<const uint32_t*>(cacheRec + 0x70);
        *outSex = cacheRec[0x74];
    }
    if (!fn_hasDb2(g_raceDb, raceId)) {
        return nullptr;
    }
    uint32_t tmp = 0;
    uint8_t* rec = fn_getDb2Rec(g_raceDb, raceId, 0, &tmp);
    if (!rec) {
        return nullptr;
    }
    uint8_t sx = *outSex;
    if (sx == 1) {
        if (localized) {
            if (const char* s = FieldStr(rec, 0x14)) {
                return s;
            }
        }
        if (const char* s = FieldStr(rec, 0x0C)) {
            return s;
        }
    }
    if (localized) {
        if (const char* s = FieldStr(rec, 0x10)) {
            return s;
        }
    }
    int32_t rel = *reinterpret_cast<const int32_t*>(rec + 0x08);
    return rel ? reinterpret_cast<const char*>(rec + 0x08 + rel) : "";
}

} // namespace wow
