// Tier 1 [data] — DB2 bitfield column decoding, anim kit segments, recipe/tier/encounter queries (Wave 9)
// 11 clean zero-overlap heavyweights (10.2KB) from WoW/Source/DB/DBCTypes.h

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kDbcTypesFile9 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct Db2RecWithU32 {
    u32 id;
    u8 body[16];
};

struct Db2RecWithU64 {
    u64 prefix;
    u8 body[16];
};

struct Db2RecOffset24 {
    u8 pad00[24];
    u8 body[16];
};

struct Db2RecOffset40 {
    u8 pad00[40];
    u8 body[16];
};

struct Db2UnitClassInfo9 {
    u8 pad00[65];
    std::int8_t classId;
};
static_assert(offsetof(Db2UnitClassInfo9, classId) == 65, "Db2UnitClassInfo9::classId");

struct Db2UnitFeatureArray9 {
    u8 pad00[32];
    u32 values[35];
};
static_assert(offsetof(Db2UnitFeatureArray9, values) == 32, "Db2UnitFeatureArray9::values");

struct Db2UnitInner9 {
    u8 pad00[384];
    Db2UnitClassInfo9* classInfo;
    u8 pad188[752];
    Db2UnitFeatureArray9* features;
};
static_assert(offsetof(Db2UnitInner9, classInfo) == 384, "Db2UnitInner9::classInfo");
static_assert(offsetof(Db2UnitInner9, features) == 1144, "Db2UnitInner9::features");

struct Db2UnitWrapper9 {
    u64 pad00;
    Db2UnitInner9* inner;
};

struct Db2PlayerLevelData9 {
    u8 pad00[292];
    i32 playerLevel;
};
static_assert(offsetof(Db2PlayerLevelData9, playerLevel) == 292, "Db2PlayerLevelData9::playerLevel");

struct Db2PlayerObj9 {
    u8 pad00[392];
    Db2PlayerLevelData9* levelData;
};
static_assert(offsetof(Db2PlayerObj9, levelData) == 392, "Db2PlayerObj9::levelData");

struct Db2ItemCacheRecord9 {
    u32 pad00[2];
    i32 requiredLevel;         // +0x08 (dword[2])
    u32 pad0C[3027];
    i32 itemId;                // +0x2F58 (dword[3030])
    u32 pad2F5C[13];
    u32 cacheFlags;            // +0x2F90 (dword[3044])
};
static_assert(offsetof(Db2ItemCacheRecord9, itemId) == 3030 * 4, "Db2ItemCacheRecord9::itemId");
static_assert(offsetof(Db2ItemCacheRecord9, cacheFlags) == 3044 * 4, "Db2ItemCacheRecord9::cacheFlags");

struct Db2ItemCacheNode9 {
    Db2ItemCacheNode9* next;   // +0x00
    i32 key;                   // +0x08
    u32 pad0C;                 // +0x0C
    Db2ItemCacheRecord9 record;// +0x10
};
static_assert(offsetof(Db2ItemCacheNode9, record) == 16, "Db2ItemCacheNode9::record");

struct Db2CreatureCacheEntry9 {
    u8 pad00[88];
    char name[1];
};
static_assert(offsetof(Db2CreatureCacheEntry9, name) == 88, "Db2CreatureCacheEntry9::name");

struct Db2EncounterEntry9 {
    u64 pad00;                 // +0x00
    u64 creatureKey[2];        // +0x08..+0x17
    u32 encounterId;           // +0x18 (24)
    u8 hasCreature;            // +0x1C (28)
    u8 pad1D[3];               // +0x1D..+0x1F
};
static_assert(offsetof(Db2EncounterEntry9, hasCreature) == 28, "Db2EncounterEntry9::hasCreature");

struct Db2EncounterRec9 {
    u32 pad00;                 // +0x00
    i32 nameOff;               // +0x04
    u8 body[16];               // +0x08
};
static_assert(offsetof(Db2EncounterRec9, nameOff) == 4, "Db2EncounterRec9::nameOff");
static_assert(offsetof(Db2EncounterRec9, body) == 8, "Db2EncounterRec9::body");

struct Db2LocStrRec9 {
    i32 nameOff;
    u8 pad04[4];
};

static inline void InitRangeQuery9(Db2RangeQueryBuf8& q, void* indexTable, u32 key) noexcept {
    q.curIdx = -1;
    q.keyId = key;
    q.dataPtr = q.inlineBuf;
    q.count = 0;
    q.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    q.tablePtr = indexTable;
    q.filterKey = key;
}

static inline u64 MixHash64(u64 x) noexcept {
    x = 0xFF51AFD7ED558CCDULL * (x ^ (x >> 33));
    x = 0xC4CEB9FE1A85EC53ULL * (x ^ (x >> 33));
    return x ^ (x >> 33);
}

static inline void UnlinkAnimSegmentNode9(Db2AnimKitSegmentInst9* seg) noexcept {
    Db2AnimKitSegmentInst9* nxt = seg->next;
    if (!nxt) {
        return;
    }
    const u64 prevTag = seg->prevTagged;
    u64* linkPtr = nullptr;
    if ((prevTag & 1ULL) != 0ULL || prevTag == 0ULL) {
        linkPtr = reinterpret_cast<u64*>(prevTag & ~1ULL);
    } else {
        const std::intptr_t delta =
            static_cast<std::intptr_t>(static_cast<i32>(reinterpret_cast<std::uintptr_t>(seg)))
            - static_cast<std::intptr_t>(static_cast<i32>(nxt->prevTagged));
        linkPtr = reinterpret_cast<u64*>(static_cast<std::uintptr_t>(prevTag) + static_cast<std::uintptr_t>(delta));
    }
    *linkPtr = reinterpret_cast<u64>(nxt);
    nxt->prevTagged = prevTag;
    seg->next = nullptr;
    seg->prevTagged = 0;
}

} // namespace

// Exact VA extern declarations verified from IDA refs
extern "C" {
extern void* g_db2RaceVisualIdx_142CD4448;                // 0x142CD4448
extern void* g_db2ChrRacesTable_142CCA140;                // 0x142CCA140
extern void* g_db2RaceVisualTable_142CD43B0;              // 0x142CD43B0
extern u16 g_invalidAnimId_142F90E94;                     // 0x142F90E94
extern u8 g_animKitPool_142F91408[64];                    // 0x142F91408
extern void* g_db2AnimKitSegTable_142D00830;              // 0x142D00830
extern void* g_db2AnimKitBoneIdx_142D01A38;               // 0x142D01A38
extern void* g_db2SpellBookIdx_142D01E18;                 // 0x142D01E18
extern void* g_db2ClassFeatureIdx_142CDD598;              // 0x142CDD598
extern void* g_db2CharSectionIdx_142CD1F78;               // 0x142CD1F78
extern void* g_db2CharSectionTable_142CCE4C0;             // 0x142CCE4C0
extern void* g_db2TradeSkillTable_142D15330;              // 0x142D15330
extern void* g_db2TradeSkillSubIdx_142CE47E8;             // 0x142CE47E8
extern u64 g_itemCacheCap_142B8E018;                      // 0x142B8E018
extern Db2ItemCacheNode9** g_itemCacheBuckets_142B8E020;  // 0x142B8E020
extern void (*g_itemCacheRequestFn_142B8E038)();          // 0x142B8E038
extern void* g_creatureCacheMap_142BB6848;                // 0x142BB6848
extern void* g_db2EncounterTable_142CF8A90;               // 0x142CF8A90
extern void* g_db2EncounterSectionTable_142CD41C0;        // 0x142CD41C0
extern void* g_db2EncounterTagIdx_142CFAFF8;              // 0x142CFAFF8
extern void* g_db2EncounterTagTable_142CEFB30;            // 0x142CEFB30
extern const char g_emptyStr9_1425E1A15[];                // 0x1425E1A15
extern void* g_db2TierThresholdIdx_142CF3F98;             // 0x142CF3F98
extern void* g_db2RecipeTypeIdx_142D05458;                // 0x142D05458
extern void* g_db2SpellVisualKitEffIdx_142CD3E78;         // 0x142CD3E78

void* Db2GetRecord9_1408638B0(void* table, u32 id, u64 a3, void* outHandle);          // 0x1408638B0
i32 Db2GetBitfield64_140863740(const Db2StorageDesc9* storage, const void* row);      // 0x140863740
void* Db2RangeOpen9_140238650(Db2RangeQueryBuf8* q, Db2RangeIterBuf8* it);            // 0x140238650
Db2RangeIterBuf8* Db2RangeOpenAlt9_140700CF0(Db2RangeQueryBuf8* q, Db2RangeIterBuf8* it); // 0x140700CF0
void Db2SMemFree9_14020B190(void* ptr, const char* file, u64 line);                   // 0x14020B190

const Db2StorageDesc9* Db2GetRaceVisualStorage_140740150();                           // 0x140740150
u8 Db2ChrRaceGetParent_1411058E0(const void* body);                                   // 0x1411058E0

void* GetAnimKitSegRec_1408097F0(u32 kitId, u32 segIdx);                              // 0x1408097F0
u8 Db2AnimKitSegFlagBit_14130D540(const void* segRec);                                // 0x14130D540
u16 ResolveAnimKitVariation_1413106A0(void* animMgr, u16 animId, u8 flagBit, u32 prio, u64 a5,
                                      std::int16_t* varPtr, i32 mode, u64 a8);        // 0x1413106A0
Db2AnimKitSegmentInst9* PoolAllocAnimSeg_142362A20(void* pool, i32 a2, const char* tag, i32 a4, i32 a5); // 0x142362A20
void PoolFreeAnimSeg_142362B20(void* pool, Db2AnimKitSegmentInst9* seg, u64 a3, u64 a4); // 0x142362B20
u16 Db2AnimKitSegGetId_14130CF90(const void* segRec);                                 // 0x14130CF90
u32 Db2AnimKitSegGetFlagsA_14130D730(const void* segRec);                             // 0x14130D730
u32 Db2AnimKitSegGetFlagsB_14130DEF0(const void* dbRec);                              // 0x14130DEF0
void AttachAnimKitBoneSet_141312E00(void* animMgr, Db2AnimKitSegmentInst9* seg, void* boneRow, u8 flag); // 0x141312E00

u32 GetSpellBookTabCount_1416E13E0(u32 bookType);                                     // 0x1416E13E0
i32 GetSpellBookTabId_1416E1DB0(u32 tabIdx, u32 bookType);                            // 0x1416E1DB0
const Db2StorageDesc9* Db2GetSpellBookStorage_1407FBF80();                            // 0x1407FBF80

u32 GetClassFeatureIndex_14134A2B0(i32 classId, u64 featureType);                     // 0x14134A2B0
const Db2StorageDesc9* Db2GetClassFeatureStorage_140764FE0();                         // 0x140764FE0
u16 Db2ClassFeatureGetEnabled_141350460(const void* row);                             // 0x141350460

const Db2StorageDesc9* Db2GetCharSectionStorage_140737250();                          // 0x140737250
u32 Db2CharSectionGetFlag_1405F73B0(const void* body);                                // 0x1405F73B0

u16 Db2TradeSkillGetSubId_141605810(const void* body);                                // 0x141605810
u32 GetTradeSkillKind_1417CDB50(u32 recipeId);                                        // 0x1417CDB50
Db2PlayerObj9* GetActivePlayerObj9_141268AF0();                                       // 0x141268AF0
u32 GetTradeSkillRank_1417CDD20(u32 recipeId);                                        // 0x1417CDD20
u32 Db2TradeSkillSubGetItem_1417CB590(const void* row);                               // 0x1417CB590
u32 Db2TradeSkillSubGetCraft_1417CB750(const void* row);                              // 0x1417CB750
i32 IsTradeSkillRecipeKnown_1417C14B0(u32 craftId);                                   // 0x1417C14B0
Db2ItemCacheRecord9* ItemCacheInsertMiss_1406DBEF0(void* cacheMap, const i32* keyPtr, i32 keyVal); // 0x1406DBEF0

void LookupCreatureCache_1406EE840(void* cacheMap, Db2CreatureCacheEntry9** outEntry, const void* keyPtr); // 0x1406EE840
u32 MatchSearchString_141672BC0(const char* text, const void* queryStr, u64 queryArg);// 0x141672BC0
u32 Db2EncounterGetSectionId_1413288C0(const void* body);                             // 0x1413288C0
u16 Db2EncounterTagGetId_14166DDB0(const void* row);                                  // 0x14166DDB0

i32 Db2TierGetMinScore_141771100(const void* body);                                   // 0x141771100
u32 Db2TierGetMaxScore_1417712E0(const void* body);                                   // 0x1417712E0
u32 Db2TierGetRewardId_141771C80(const void* body);                                   // 0x141771C80

u8 Db2RecipeTypeGetKind_1417C8DE0(const void* body);                                  // 0x1417C8DE0
u32 QueryPlayerRecipeValue_1417BEBB0(Db2PlayerObj9* player, u32 recipeId);            // 0x1417BEBB0
}

namespace {

static inline void ReleaseRangeBuf9(Db2RangeQueryBuf8& q, Db2RangeIterBuf8& it) noexcept {
    if (it.capFlags >= 0) {
        Db2SMemFree9_14020B190(it.dataPtr, kDbcTypesFile9, 255);
        it.dataPtr = nullptr;
    }
    if (q.capFlags >= 0) {
        Db2SMemFree9_14020B190(q.dataPtr, kDbcTypesFile9, 255);
        q.dataPtr = nullptr;
    }
}

// Decodes a compressed or uncompressed 32-bit DB2 column field cleanly using named structs (zero raw byte-offset casts)
static u32 DecodeDb2ColumnU32(const Db2StorageDesc9* storage, const void* row, u32 colIdx, u32 packedRowPrefixBytes) noexcept {
    const auto* rowBytes = static_cast<const u8*>(row);
    const u64 rowAddr = reinterpret_cast<u64>(rowBytes);
    const Db2SectionData72* sec = storage->section;
    if (sec && (rowAddr - sec->baseAddr) < static_cast<u64>(sec->recordSize * sec->recordCount)) {
        const Db2ColumnFormatMeta24& meta = storage->colMeta[colIdx];
        const u32 byteOff = (meta.bitOffsetOrDefault >> 3) + packedRowPrefixBytes;
        const u32 bitShift = meta.bitOffsetOrDefault & 7u;
        const u8 bitWidth = static_cast<u8>(meta.bitWidth);
        switch (meta.storageType) {
            case 1u: {
                u64 raw = 0;
                std::memcpy(&raw, rowBytes + byteOff, sizeof(raw));
                const u64 val = (raw << (64u - bitWidth - bitShift)) >> (64u - bitWidth);
                return static_cast<u32>(val);
            }
            case 2u: {
                const u64 key = static_cast<u64>(static_cast<std::int64_t>(Db2GetBitfield64_140863740(storage, row)));
                const Db2CommonMap40& map = storage->commonMaps[colIdx];
                const u64 mask = map.capacity - 1ULL;
                u64 idx = MixHash64(key) & mask;
                u64 probe = 0;
                while (true) {
                    const i32 k = map.buckets[idx].recordId;
                    if (k == -2) {
                        return meta.bitOffsetOrDefault;
                    }
                    if (!(map.tombstones != 0ULL && k == -3) && k == static_cast<i32>(key)) {
                        return map.buckets[idx].value;
                    }
                    ++probe;
                    idx = (idx + probe) & mask;
                }
            }
            case 3u: {
                u64 raw = 0;
                std::memcpy(&raw, rowBytes + byteOff, sizeof(raw));
                const u32 palIdx = static_cast<u32>((raw << (64u - bitWidth - bitShift)) >> (64u - bitWidth));
                return storage->palletTables[colIdx][palIdx];
            }
            case 5u: {
                u64 raw = 0;
                std::memcpy(&raw, rowBytes + byteOff, sizeof(raw));
                const u32 unsignedBits = static_cast<u32>((raw << (64u - meta.bitWidth - bitShift)) >> (64u - bitWidth));
                const u32 signBit = 1u << (meta.bitWidth - 1u);
                return (unsignedBits ^ signBit) - signBit;
            }
            default:
                return 0u;
        }
    }
    const u32 fieldOff = storage->layoutMeta->fieldOffsets[colIdx];
    u32 outVal = 0;
    std::memcpy(&outVal, rowBytes + fieldOff, sizeof(outVal));
    return outVal;
}

} // namespace

// 0x142377530 (1545B) — Find matching race visual ID by walking ChrRaces parent chain
u32 Db2FindMatchingRaceVisualId(i32 groupId, u32 raceId) {
    u32 candidateIds[64]{};
    u32 candCount = 0u;

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2RaceVisualIdx_142CD4448, static_cast<u32>(groupId));
    Db2RangeOpenAlt9_140700CF0(&query, &iter);
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        if (candCount >= 64u) {
            break;
        }
        candidateIds[candCount++] = DecodeDb2ColumnU32(Db2GetRaceVisualStorage_140740150(), row, 0u, 0u);
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);

    u32 curRace = raceId;
    while (true) {
        u64 handleA = 0;
        auto* raceRec = static_cast<const Db2RecWithU32*>(
            Db2GetRecord9_1408638B0(&g_db2ChrRacesTable_142CCA140, curRace, 0, &handleA));
        if (!raceRec) {
            return 0u;
        }
        for (u32 i = 0; i < candCount; ++i) {
            u64 handleB = 0;
            void* visRec = Db2GetRecord9_1408638B0(&g_db2RaceVisualTable_142CD43B0, candidateIds[i], 0, &handleB);
            if (visRec) {
                const u8 recRace = static_cast<u8>(DecodeDb2ColumnU32(Db2GetRaceVisualStorage_140740150(), visRec, 1u, 0u));
                if (recRace == static_cast<u8>(curRace)) {
                    return curRace;
                }
            }
        }
        curRace = Db2ChrRaceGetParent_1411058E0(raceRec->body);
    }
}

// 0x141313060 (1212B) — Allocate and initialize an AnimKitSegmentInst with bone sets
Db2AnimKitSegmentInst9* Db2CreateAnimKitSegmentInst(void* animMgr, Db2AnimKitConfig9* cfg, u32 segIdx,
                                                    u16 fallbackAnimId, u64 rawAnimId, u64 flagA6,
                                                    u8 flagA7, std::int16_t variation, u8 flagA9,
                                                    std::int16_t extraVal) {
    static constexpr const char* kSegTag = ".?AUAnimKitSegmentInst@@";
    static constexpr const char* kBoneArrTag = ".?AV?$TSFixedArray@PEAUAnimKitSegmentBoneSetInst@@$07@@";

    void* segRec = GetAnimKitSegRec_1408097F0(cfg->kitId, segIdx);
    u16 resolvedAnim = g_invalidAnimId_142F90E94;
    if (static_cast<u16>(rawAnimId) != g_invalidAnimId_142F90E94) {
        const u8 flagBit = Db2AnimKitSegFlagBit_14130D540(segRec) & 1u;
        resolvedAnim = ResolveAnimKitVariation_1413106A0(
            animMgr, static_cast<u16>(rawAnimId), flagBit, cfg->priority, 0, &variation, 5, 0);
    }

    Db2AnimKitSegmentInst9* seg = PoolAllocAnimSeg_142362A20(g_animKitPool_142F91408, 0, kSegTag, -2, 1);
    seg->next = nullptr;
    seg->prevTagged = 0;
    seg->boneSetAllocMode = 0;
    seg->unk23 = 0;
    seg->unk28 = 0;
    seg->unk2A = 0;
    seg->arg7Flag = flagA7;
    seg->segmentIdx = static_cast<u8>(segIdx);
    seg->variation = variation;
    seg->boneSetCount = 0;
    seg->boneSetPad = 0;
    seg->unk2C = 0;
    seg->unk40 = 0;
    seg->config = cfg;
    seg->segmentRec = segRec;
    seg->speedBits = 0x3F800000u;
    seg->rawAnimId = static_cast<u16>(rawAnimId);
    seg->unk22 = -1;
    seg->animId = (resolvedAnim < g_invalidAnimId_142F90E94) ? resolvedAnim : fallbackAnimId;

    const u16 segDbId = Db2AnimKitSegGetId_14130CF90(segRec);
    u8 handleBuf = flagA7;
    void* dbRec = Db2GetRecord9_1408638B0(&g_db2AnimKitSegTable_142D00830, segDbId, 0, &handleBuf);
    auto destroyAndReturnNull = [&]() -> Db2AnimKitSegmentInst9* {
        UnlinkAnimSegmentNode9(seg);
        if (seg->boneSetAllocMode == -1) {
            if (seg->boneSetArray) {
                Db2SMemFree9_14020B190(seg->boneSetArray, kBoneArrTag, 4294967294ULL);
            }
        } else {
            seg->boneSetAllocMode = 0;
        }
        UnlinkAnimSegmentNode9(seg);
        PoolFreeAnimSeg_142362B20(g_animKitPool_142F91408, seg, 0, 0);
        return nullptr;
    };

    if (!dbRec) {
        return destroyAndReturnNull();
    }

    seg->mergedFlags = cfg->baseFlags | Db2AnimKitSegGetFlagsA_14130D730(seg->segmentRec)
                     | Db2AnimKitSegGetFlagsB_14130DEF0(dbRec);
    seg->arg9Flag = flagA9;
    seg->arg10Val = extraVal;
    seg->elapsedMs = 0u;
    seg->timerLo = 0xFFFFFFFFu;
    seg->timerHi = 0xFFFFFFFFu;

    const u16 boneKey = Db2AnimKitSegGetId_14130CF90(seg->segmentRec);
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2AnimKitBoneIdx_142D01A38, boneKey);
    Db2RangeOpen9_140238650(&query, &iter);
    while (iter.curIdx != -1) {
        void* boneRow = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        AttachAnimKitBoneSet_141312E00(animMgr, seg, boneRow, static_cast<u8>(flagA6));
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);

    if (seg->boneSetCount == 0u) {
        return destroyAndReturnNull();
    }
    return seg;
}

// 0x1416E5DB0 (1190B) — Find matching spell book item row across tabs using compressed DB2 column 3
void* Db2FindSpellBookItemMatch(i32 targetSpellId, u32 bookType, i32 preferredSlot) {
    void* fallbackMatch = nullptr;
    const u32 tabCount = GetSpellBookTabCount_1416E13E0(bookType);
    for (u32 tabIdx = 0; tabIdx < tabCount; ++tabIdx) {
        const i32 tabId = GetSpellBookTabId_1416E1DB0(tabIdx, bookType);
        if (tabId == 0) {
            continue;
        }
        Db2RangeQueryBuf8 query{};
        Db2RangeIterBuf8 iter{};
        InitRangeQuery9(query, g_db2SpellBookIdx_142D01E18, static_cast<u32>(tabId));
        Db2RangeOpen9_140238650(&query, &iter);

        void* exactMatch = nullptr;
        while (iter.curIdx != -1) {
            void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
            const i32 rowSpellId = static_cast<i32>(DecodeDb2ColumnU32(Db2GetSpellBookStorage_1407FBF80(), row, 3u, 4u));
            if (rowSpellId == targetSpellId) {
                if (preferredSlot >= 0 && static_cast<u32>(preferredSlot) == tabIdx) {
                    exactMatch = row;
                    break;
                }
                fallbackMatch = row;
            }
            iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
        }
        ReleaseRangeBuf9(query, iter);
        if (exactMatch) {
            return exactMatch;
        }
    }
    return fallbackMatch;
}

// 0x141369640 (1146B) — Check whether a unit has an enabled class spec feature
bool Db2UnitHasClassSpecFeature(const void* unitWrapper, i32 featureId) {
    const auto* wrap = static_cast<const Db2UnitWrapper9*>(unitWrapper);
    const Db2UnitInner9* inner = wrap->inner;
    const u32 featSlot = GetClassFeatureIndex_14134A2B0(inner->classInfo->classId, 162);
    const u32 groupId = (inner->features && featSlot < 35u) ? inner->features->values[featSlot] : 0u;

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2ClassFeatureIdx_142CDD598, groupId);
    Db2RangeOpen9_140238650(&query, &iter);

    bool enabled = false;
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        const u8 val = static_cast<u8>(DecodeDb2ColumnU32(Db2GetClassFeatureStorage_140764FE0(), row, 0u, 0u));
        if (static_cast<i32>(val) == featureId) {
            enabled = (Db2ClassFeatureGetEnabled_141350460(row) != 0u);
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    return enabled;
}

// 0x1405FFC30 (1063B) — Find character section record matching group ID and flag value
void* Db2FindCharSectionByGroupAndFlag(i32 groupId, std::int8_t flagVal) {
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2CharSectionIdx_142CD1F78, static_cast<u32>(groupId));
    Db2RangeOpen9_140238650(&query, &iter);

    void* foundRec = nullptr;
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        const u32 sectionId = DecodeDb2ColumnU32(Db2GetCharSectionStorage_140737250(), row, 1u, 0u);
        u64 handleA = 0;
        auto* rec = static_cast<Db2RecOffset24*>(
            Db2GetRecord9_1408638B0(&g_db2CharSectionTable_142CCE4C0, sectionId, 0, &handleA));
        if (rec && static_cast<i32>(Db2CharSectionGetFlag_1405F73B0(rec->body)) == static_cast<i32>(flagVal)) {
            foundRec = rec;
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    return foundRec;
}

// 0x1417CD760 (909B) — Query trade skill recipe details and item required-level gate
u8 Db2QueryTradeSkillRecipeInfo(u32 recipeId, u32* outSkill, u32* outItemId, u32* outCraftId,
                                bool* outKnown, u8* outLevelLocked) {
    u8 handleA[8]{};
    auto* rec = static_cast<const Db2RecOffset40*>(
        Db2GetRecord9_1408638B0(&g_db2TradeSkillTable_142D15330, recipeId, 0, handleA));
    if (!rec || Db2TradeSkillGetSubId_141605810(rec->body) == 0u || GetTradeSkillKind_1417CDB50(recipeId) != 7u) {
        return 0u;
    }
    rec = static_cast<const Db2RecOffset40*>(
        Db2GetRecord9_1408638B0(&g_db2TradeSkillTable_142D15330, recipeId, 0, handleA));
    if (!rec) {
        return 0u;
    }

    const u16 subId = Db2TradeSkillGetSubId_141605810(rec->body);
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2TradeSkillSubIdx_142CE47E8, subId);
    Db2RangeOpenAlt9_140700CF0(&query, &iter);

    void* lastRow = nullptr;
    while (iter.curIdx != -1) {
        lastRow = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    if (!lastRow) {
        return 0u;
    }

    Db2PlayerObj9* player = GetActivePlayerObj9_141268AF0();
    if (!player) {
        return 0u;
    }

    *outSkill = GetTradeSkillRank_1417CDD20(recipeId);
    *outItemId = Db2TradeSkillSubGetItem_1417CB590(lastRow);
    const u32 craftId = Db2TradeSkillSubGetCraft_1417CB750(lastRow);
    *outCraftId = craftId;
    *outKnown = (IsTradeSkillRecipeKnown_1417C14B0(craftId) != 0);

    const i32 itemKey = static_cast<i32>(Db2TradeSkillSubGetCraft_1417CB750(lastRow));
    if (itemKey >= 1) {
        Db2ItemCacheRecord9* cacheRec = nullptr;
        if (g_itemCacheBuckets_142B8E020) {
            const u64 idx = MixHash64(static_cast<u64>(static_cast<std::int64_t>(itemKey)))
                          & (g_itemCacheCap_142B8E018 - 1ULL);
            Db2ItemCacheNode9* node = g_itemCacheBuckets_142B8E020[idx];
            while (node) {
                if (node->key == itemKey) {
                    cacheRec = &node->record;
                    break;
                }
                node = node->next;
            }
        }
        if (!cacheRec) {
            cacheRec = ItemCacheInsertMiss_1406DBEF0(&g_itemCacheCap_142B8E018, &itemKey, itemKey);
            cacheRec->itemId = itemKey;
        }
        if ((cacheRec->cacheFlags & 1u) != 0u) {
            if (cacheRec->requiredLevel != -1 && cacheRec->requiredLevel > player->levelData->playerLevel) {
                *outLevelLocked = 1u;
                return 1u;
            }
        } else if ((cacheRec->cacheFlags & 2u) == 0u) {
            g_itemCacheRequestFn_142B8E038();
            cacheRec->cacheFlags |= 2u;
        }
    }
    *outLevelLocked = 0u;
    return 1u;
}

// 0x141672D20 (846B) — Match encounter search text across creature, section, title, or tag tables
u32 Db2MatchEncounterSearchText(const void* entryObj, i32 mode, const void* queryStr, u64 queryArg) {
    const auto* entry = static_cast<const Db2EncounterEntry9*>(entryObj);
    if (mode == 0) {
        if (entry->hasCreature != 0u) {
            Db2CreatureCacheEntry9* found[4]{};
            LookupCreatureCache_1406EE840(&g_creatureCacheMap_142BB6848, found, entry->creatureKey);
            if (found[0] && found[0]->name[0] != '\0') {
                return MatchSearchString_141672BC0(found[0]->name, queryStr, queryArg);
            }
        }
        return 1u;
    }

    u8 handleA = 0;
    auto* encRec = static_cast<const Db2EncounterRec9*>(
        Db2GetRecord9_1408638B0(&g_db2EncounterTable_142CF8A90, entry->encounterId, 0, &handleA));
    if (!encRec) {
        return 1u;
    }

    auto resolveLocStr = [](const Db2LocStrRec9* r) -> const char* {
        if (r->nameOff != 0) {
            const char* base = reinterpret_cast<const char*>(r);
            return base + r->nameOff;
        }
        return g_emptyStr9_1425E1A15;
    };

    if (mode == 1) {
        const u32 sectionId = Db2EncounterGetSectionId_1413288C0(encRec->body);
        auto* secRec = static_cast<const Db2LocStrRec9*>(
            Db2GetRecord9_1408638B0(&g_db2EncounterSectionTable_142CD41C0, sectionId, 0, &handleA));
        return secRec ? MatchSearchString_141672BC0(resolveLocStr(secRec), queryStr, queryArg) : 1u;
    }
    if (mode == 2) {
        const auto* titleRec = reinterpret_cast<const Db2LocStrRec9*>(&encRec->nameOff);
        return MatchSearchString_141672BC0(resolveLocStr(titleRec), queryStr, queryArg);
    }
    if (mode != 3) {
        return 1u;
    }

    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2EncounterTagIdx_142CFAFF8, entry->encounterId);
    Db2RangeOpenAlt9_140700CF0(&query, &iter);

    u32 allMatched = 1u;
    while (iter.curIdx != -1) {
        void* row = iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx);
        const u16 tagId = Db2EncounterTagGetId_14166DDB0(row);
        auto* tagRec = static_cast<const Db2LocStrRec9*>(
            Db2GetRecord9_1408638B0(&g_db2EncounterTagTable_142CEFB30, tagId, 0, &handleA));
        if (tagRec && MatchSearchString_141672BC0(resolveLocStr(tagRec), queryStr, queryArg) == 0u) {
            allMatched = 0u;
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    return allMatched;
}

// 0x1417739A0 (575B) — Look up tier reward value matching a score threshold range
u32 Db2LookupTierThresholdValue(i32 groupId, i32 score) {
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2TierThresholdIdx_142CF3F98, static_cast<u32>(groupId));
    Db2RangeOpenAlt9_140700CF0(&query, &iter);

    u32 result = 0u;
    while (iter.curIdx != -1) {
        auto* rec = static_cast<const Db2RecWithU64*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (Db2TierGetMinScore_141771100(rec->body) <= score) {
            const u32 maxScore = Db2TierGetMaxScore_1417712E0(rec->body);
            if (maxScore == 0u || static_cast<i32>(maxScore) >= score) {
                result = Db2TierGetRewardId_141771C80(rec->body);
                break;
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    return result;
}

// 0x1417C9440 (572B) — Check for recipe effect kind 15 and query player value
u8 Db2QueryRecipeType15Value(u32 recipeId, u32* outVal) {
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2RecipeTypeIdx_142D05458, recipeId);
    Db2RangeOpenAlt9_140700CF0(&query, &iter);

    u8 found = 0u;
    while (iter.curIdx != -1) {
        auto* rec = static_cast<const Db2RecWithU32*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (Db2RecipeTypeGetKind_1417C8DE0(rec->body) == 15u) {
            Db2PlayerObj9* player = GetActivePlayerObj9_141268AF0();
            *outVal = QueryPlayerRecipeValue_1417BEBB0(player, recipeId);
            found = 1u;
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    return found;
}

// 0x141774130 (565B) — Check whether any tier threshold row matches the given score
u8 Db2HasTierThresholdMatch(i32 groupId, i32 score) {
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2TierThresholdIdx_142CF3F98, static_cast<u32>(groupId));
    Db2RangeOpenAlt9_140700CF0(&query, &iter);

    u8 matched = 0u;
    while (iter.curIdx != -1) {
        auto* rec = static_cast<const Db2RecWithU64*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (Db2TierGetMinScore_141771100(rec->body) <= score) {
            const u32 maxScore = Db2TierGetMaxScore_1417712E0(rec->body);
            if (maxScore == 0u || static_cast<i32>(maxScore) >= score) {
                matched = 1u;
                break;
            }
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    return matched;
}

// 0x142377110 (521B) — Check if a SpellVisualKit contains an effect row with type == 6
u8 Db2SpellVisualKitHasEffectType6(i32 kitId) {
    Db2RangeQueryBuf8 query{};
    Db2RangeIterBuf8 iter{};
    InitRangeQuery9(query, g_db2SpellVisualKitEffIdx_142CD3E78, static_cast<u32>(kitId));
    Db2RangeOpen9_140238650(&query, &iter);

    u8 found = 0u;
    while (iter.curIdx != -1) {
        auto* rec = static_cast<const Db2RecWithU32*>(
            iter.tableObj->vtable->getEntry(iter.tableObj, &iter.curIdx));
        if (rec->id == 6u) {
            found = 1u;
            break;
        }
        iter.tableObj->vtable->advance(iter.tableObj, &iter.curIdx);
    }
    ReleaseRangeBuf9(query, iter);
    return found;
}

} // namespace wow
