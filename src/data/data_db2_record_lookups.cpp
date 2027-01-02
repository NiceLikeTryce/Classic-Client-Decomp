#include "wow/data.h"

#include <cstdint>

extern "C" {
void* sub_1408638B0(void* db, std::uint32_t id, std::uint64_t unused, void* outHandle); // 0x1408638B0

extern std::uint8_t gChrRacesDB[];           // 0x142CC93B0
extern std::uint8_t gTitleDB[];              // 0x142CC95A0
extern std::uint8_t gMapDB[];                // 0x142CCC7B0
extern std::uint8_t gSpellMiscDB[];          // 0x142CD0D70
extern std::uint8_t gItemSubClassDB[];       // 0x142CD1B00
extern std::uint8_t gConstTableDB[];         // 0x142CDBBD0
extern std::uint8_t gTalentRowDB[];          // 0x142CE2A40
extern std::uint8_t gZoneParentDB[];         // 0x142D0C5C0
extern std::uint8_t gZoneNameDB[];           // 0x142D0BC10
extern std::uint8_t gErrorTextDB[];          // 0x142D16350
extern const std::uint32_t gUnitTypeFlags[256]; // 0x1427BD3C0
extern const char gEmptyStr[];               // 0x1425E1A15

extern std::uint8_t gLocalPlayerFlag;        // 0x142D2545E
extern std::uint32_t gActiveTitleA;          // 0x142D25458
extern std::uint32_t gActiveTitleB;          // 0x142D27570
extern std::uint8_t gActiveGenderB;          // 0x142D27574
extern const std::uint8_t* gActiveUnitCtx;   // 0x142D275D0

extern std::uint8_t gCachedConstReady[5];    // 0x142D23FF0..0x142D240B0
extern std::int64_t gCachedConstVal[5];      // 0x142D23FE8..0x142D240A8
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

inline const char* ResolveRelStr(const i32* offsetField) {
    const i32 rel = *offsetField;
    if (rel == 0) {
        return nullptr;
    }
    return reinterpret_cast<const char*>(offsetField) + rel;
}

inline const char* ResolveRelStrOrEmpty(const i32* offsetField) {
    const i32 rel = *offsetField;
    if (rel == 0) {
        return gEmptyStr;
    }
    return reinterpret_cast<const char*>(offsetField) + rel;
}

struct RaceRecord {
    i32 fallbackName;
    i32 pad0;
    i32 maleName;
    i32 femaleName;
};

struct TitleRecord {
    i32 pad0[2];
    i32 maleTitle;
    i32 femaleTitle;
    i32 maleAlt;
    i32 femaleAlt;
    u8 pad1[0x26];
    u8 flags;
    u8 pad2;
    u32 displayMale;
    u32 displayFemale;
};

struct UnitDescBlock {
    u8 pad0[0xB5];
    u8 raceId;
    u8 pad1;
    u8 gender;
    u8 pad2[0xD8];
    u32 displayId;
};

struct UnitEntity {
    u8 pad0[0x20];
    u8 unitType;
    u8 pad1[0x167];
    const UnitDescBlock* desc;
    u8 pad2[0xE628];
    u8 stateFlags;
    u8 pad3[0xB7];
    u32 titleId;
    u8 pad4[0x12C];
    const u8* overrideDesc;
};

struct CreatureFallback {
    u8 pad0[0x74];
    u8 gender;
    u8 pad1[3];
    u32 raceId;
};

struct SortKeyInner {
    i32 mapId;
    i32 category;
    u8 pad[0x0C];
    u32 groupOrder;
    u8 pad2[0x10];
    u32 hasValue;
};

struct SortKeyWrapper {
    const SortKeyInner* inner;
};

struct HashNode {
    const HashNode* next;
    i32 key;
    u32 pad0;
    u32 pad1;
    u32 recordId;
};

struct HashTable {
    u64 bucketCount;
    const HashNode* const* buckets;
};

struct TalentRowRecord {
    u8 pad0[0x08];
    u32 slotIds[3];
    u8 pad1[0x29];
    u8 slotTypes[3];
};

struct CachedIntRecord {
    u32 id;
    i32 value;
};

struct ZoneParentRecord {
    u8 pad0[0x12];
    u16 nameId;
};

struct UnitSpellLookup {
    u8 pad0[0x24];
    u32 primarySpellId;
    u8 pad1[0xD8C];
    u32 fallbackSpellId;
};

inline i64 LookupCachedConst(void* db, u32 id, u8& ready, i64& value) {
    if (ready != 0) {
        return value;
    }
    u64 handle = 0;
    const auto* rec = static_cast<const CachedIntRecord*>(sub_1408638B0(db, id, 0, &handle));
    value = (rec != nullptr) ? static_cast<i64>(rec->value) : 0;
    ready = 1;
    return value;
}

inline u64 HashKey64(i32 key) {
    u64 x = static_cast<u64>(static_cast<i64>(key));
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x1412C5FE0 (427B)
extern "C" const char* Unit_GetRaceName(const UnitEntity* unit, const CreatureFallback* fallback, u8* outGender) {
    const RaceRecord* rec = nullptr;
    u8 gender = 2;
    u64 handle = 0;

    if (unit != nullptr) {
        rec = static_cast<const RaceRecord*>(
            sub_1408638B0(gChrRacesDB, unit->desc->raceId, 0, &handle));
        gender = unit->desc->gender;
    } else if (fallback != nullptr) {
        rec = static_cast<const RaceRecord*>(
            sub_1408638B0(gChrRacesDB, fallback->raceId, 0, &handle));
        gender = fallback->gender;
    }

    if (rec == nullptr) {
        if (outGender != nullptr && *outGender != 0) {
            *outGender = gender;
        }
        return nullptr;
    }

    if (outGender != nullptr) {
        *outGender = gender;
    }
    if (gender == 0) {
        const char* male = ResolveRelStr(&rec->maleName);
        if (male != nullptr && male[0] != '\0') {
            return male;
        }
        const char* female = ResolveRelStr(&rec->femaleName);
        if (female != nullptr && female[0] != '\0') {
            if (outGender != nullptr) {
                *outGender = 1;
            }
            return female;
        }
    } else if (gender == 1) {
        const char* female = ResolveRelStr(&rec->femaleName);
        if (female != nullptr && female[0] != '\0') {
            return female;
        }
        const char* male = ResolveRelStr(&rec->maleName);
        if (male != nullptr && male[0] != '\0') {
            if (outGender != nullptr) {
                *outGender = 0;
            }
            return male;
        }
    }
    return ResolveRelStrOrEmpty(&rec->fallbackName);
}

// 0x1412C96C0 (324B)
extern "C" u8 Unit_ResolveDisplayGender(const UnitEntity* unit, const CreatureFallback* fallback) {
    if (unit == nullptr && fallback == nullptr) {
        return 2;
    }
    if (unit != nullptr && ((gUnitTypeFlags[unit->unitType] >> 4) & 1u) == 0) {
        return unit->desc->gender;
    }
    const RaceRecord* rec = nullptr;
    u8 gender = 2;
    u8 handle = 0;
    if (unit != nullptr) {
        rec = static_cast<const RaceRecord*>(
            sub_1408638B0(gChrRacesDB, unit->desc->raceId, 0, &handle));
        gender = unit->desc->gender;
    } else if (fallback != nullptr) {
        rec = static_cast<const RaceRecord*>(
            sub_1408638B0(gChrRacesDB, fallback->raceId, 0, &handle));
        gender = fallback->gender;
    }
    if (rec == nullptr) {
        return (handle != 0) ? gender : 2;
    }
    if (gender == 0) {
        const char* male = ResolveRelStr(&rec->maleName);
        if (male == nullptr || male[0] == '\0') {
            const char* female = ResolveRelStr(&rec->femaleName);
            if (female != nullptr && female[0] != '\0') {
                return 1;
            }
        }
    } else if (gender == 1) {
        const char* female = ResolveRelStr(&rec->femaleName);
        if (female == nullptr || female[0] == '\0') {
            const char* male = ResolveRelStr(&rec->maleName);
            if (male != nullptr && male[0] != '\0') {
                return 0;
            }
        }
    }
    return gender;
}

// 0x1412C9CC0 (320B)
extern "C" const char* TitleDB_FormatName(u32 titleId, u8 preferAlt, u8 female, u8* outUsedFemale) {
    u64 handle = 0;
    const auto* rec = static_cast<const TitleRecord*>(
        sub_1408638B0(gTitleDB, titleId, 0, &handle));
    if (rec == nullptr) {
        return nullptr;
    }
    if (female == 1) {
        if (outUsedFemale != nullptr) {
            *outUsedFemale = 1;
        }
        if (preferAlt != 0) {
            const char* alt = ResolveRelStr(&rec->femaleAlt);
            if (alt != nullptr && alt[0] != '\0') {
                return alt;
            }
        }
        const char* base = ResolveRelStr(&rec->femaleTitle);
        if (base != nullptr && base[0] != '\0') {
            return base;
        }
    }
    if (outUsedFemale != nullptr) {
        *outUsedFemale = 0;
    }
    if (preferAlt != 0) {
        const char* alt = ResolveRelStr(&rec->maleAlt);
        if (alt != nullptr && alt[0] != '\0') {
            return alt;
        }
    }
    return ResolveRelStrOrEmpty(&rec->maleTitle);
}

// 0x14182D880 (318B)
extern "C" i32 MapSortKey_Compare(const SortKeyWrapper* lhsWrap, const SortKeyWrapper* rhsWrap) {
    const SortKeyInner* lhs = lhsWrap->inner;
    const SortKeyInner* rhs = rhsWrap->inner;
    if (lhs->hasValue == 0) {
        return (rhs->hasValue == 0) ? 0 : 1;
    }
    if (rhs->hasValue == 0) {
        return -1;
    }
    if (lhs->category != rhs->category) {
        return (lhs->category > rhs->category) ? 1 : -1;
    }
    if (lhs->mapId < 0 || rhs->mapId < 0) {
        return (lhs->mapId < 0) ? -1 : 1;
    }
    if (lhs->groupOrder != rhs->groupOrder) {
        return (lhs->groupOrder > rhs->groupOrder) ? 1 : -1;
    }
    u64 handleL = 0;
    u64 handleR = 0;
    const auto* recL = static_cast<const i32*>(
        sub_1408638B0(gMapDB, static_cast<u32>(lhs->mapId), 0, &handleL));
    const auto* recR = static_cast<const i32*>(
        sub_1408638B0(gMapDB, static_cast<u32>(rhs->mapId), 0, &handleR));
    if (recL == nullptr || recR == nullptr) {
        return 0;
    }
    const char* nameL = ResolveRelStrOrEmpty(recL);
    const char* nameR = ResolveRelStrOrEmpty(recR);
    while (*nameL == *nameR) {
        if (*nameL == '\0') {
            return 0;
        }
        ++nameL;
        ++nameR;
    }
    return (static_cast<u8>(*nameL) < static_cast<u8>(*nameR)) ? -1 : 1;
}

// 0x1405FF910 (176B)
extern "C" void* ItemSubClass_LookupByKey(const HashTable* table, i32 key) {
    if (table->buckets == nullptr) {
        return nullptr;
    }
    const u64 bucket = HashKey64(key) & (table->bucketCount - 1);
    const HashNode* node = table->buckets[bucket];
    while (node != nullptr && node->key != key) {
        node = node->next;
    }
    if (node == nullptr) {
        return nullptr;
    }
    u64 handle = 0;
    return sub_1408638B0(gItemSubClassDB, node->recordId, 0, &handle);
}

// 0x14132CDD0 (170B)
extern "C" u32 Unit_FindActiveSlotTypeSeven(const UnitEntity* unit) {
    const u8* descBytes = reinterpret_cast<const u8*>(unit->desc);
    for (u32 i = 0; i < 13; ++i) {
        const u32 recId = *reinterpret_cast<const u32*>(descBytes + 0x60 + i * 12);
        if (recId == 0) {
            continue;
        }
        u64 handle = 0;
        const auto* rec = static_cast<const TalentRowRecord*>(
            sub_1408638B0(gTalentRowDB, recId, 0, &handle));
        if (rec == nullptr) {
            continue;
        }
        for (u32 s = 0; s < 3; ++s) {
            if (rec->slotIds[s] != 0 && rec->slotTypes[s] == 7) {
                return recId;
            }
        }
    }
    return 0;
}

// 0x1412C93F0 (143B)
extern "C" u32 Unit_GetTitleDisplayId(const UnitEntity* unit) {
    if (unit->titleId == 0 || (unit->stateFlags & 0x40u) != 0) {
        return unit->desc->displayId;
    }
    u64 handle = 0;
    const auto* rec = static_cast<const TitleRecord*>(
        sub_1408638B0(gTitleDB, unit->titleId, 0, &handle));
    u8 gender = 0;
    if (((gUnitTypeFlags[unit->unitType] >> 4) & 1u) != 0) {
        gender = unit->overrideDesc[0x46];
    } else {
        gender = unit->desc->gender;
    }
    return (gender == 0) ? rec->displayMale : rec->displayFemale;
}

// 0x1409E8F80 (109B)
extern "C" bool ActiveTitle_HasFlag() {
    const u32 titleId = gLocalPlayerFlag ? gActiveTitleB : gActiveTitleA;
    u64 handle = 0;
    const auto* rec = static_cast<const TitleRecord*>(
        sub_1408638B0(gTitleDB, titleId, 0, &handle));
    if (rec == nullptr) {
        return false;
    }
    u8 gender = 0;
    if (gLocalPlayerFlag != 0) {
        gender = gActiveGenderB;
    } else if (gActiveUnitCtx != nullptr) {
        gender = gActiveUnitCtx[0x64];
    }
    if (gender == 1) {
        return false;
    }
    return (rec->flags & 1u) != 0;
}

// 0x1405E06D0 (97B)
extern "C" bool UnitSpellLookup_Resolve(const UnitSpellLookup* src, u32* outId, const void** outRec, u8 useFallback) {
    const u32 spellId = (useFallback == 0 && src->primarySpellId != 0xFFFFFFFFu)
        ? src->primarySpellId
        : src->fallbackSpellId;
    *outId = spellId;
    if (spellId == 0) {
        return *outRec != nullptr;
    }
    u64 handle = 0;
    const void* rec = sub_1408638B0(gSpellMiscDB, spellId, 0, &handle);
    *outRec = rec;
    return rec != nullptr;
}

// 0x1409BAC80 (96B)
extern "C" i64 ConstTable_GetCached5() {
    return LookupCachedConst(gConstTableDB, 5, gCachedConstReady[4], gCachedConstVal[4]);
}

// 0x1409BAC20 (96B)
extern "C" i64 ConstTable_GetCached4() {
    return LookupCachedConst(gConstTableDB, 4, gCachedConstReady[3], gCachedConstVal[3]);
}

// 0x1409BABC0 (96B)
extern "C" i64 ConstTable_GetCached3() {
    return LookupCachedConst(gConstTableDB, 3, gCachedConstReady[2], gCachedConstVal[2]);
}

// 0x1409BAB60 (96B)
extern "C" i64 ConstTable_GetCached2() {
    return LookupCachedConst(gConstTableDB, 2, gCachedConstReady[1], gCachedConstVal[1]);
}

// 0x1409BAB00 (96B)
extern "C" i64 ConstTable_GetCached1() {
    return LookupCachedConst(gConstTableDB, 1, gCachedConstReady[0], gCachedConstVal[0]);
}

// 0x1408D5290 (87B)
extern "C" const char* ZoneParent_GetName(const u32* idPtr) {
    u64 handle = 0;
    const auto* parent = static_cast<const ZoneParentRecord*>(
        sub_1408638B0(gZoneParentDB, *idPtr, 0, &handle));
    if (parent == nullptr) {
        return gEmptyStr;
    }
    const auto* nameRec = static_cast<const i32*>(
        sub_1408638B0(gZoneNameDB, parent->nameId, 0, &handle));
    if (nameRec == nullptr) {
        return gEmptyStr;
    }
    return ResolveRelStrOrEmpty(nameRec);
}
