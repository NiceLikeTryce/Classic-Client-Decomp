// Tier 1 [data] Wave 36 (Part 2 of 3): DB2 tooltips, race/class validation,
// character section lookup, UI map overlays, achievements, quests, and gossip UI.
// Exact 1-to-1 structural rebuilds using shared include/wow/data.h blueprints.

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Guid128 {
    u64 lo;
    u64 hi;

    bool operator==(const Guid128& rhs) const { return lo == rhs.lo && hi == rhs.hi; }
    bool operator!=(const Guid128& rhs) const { return !(*this == rhs); }
};
static_assert(sizeof(Guid128) == 16, "Guid128 size");

struct InlineString16 {
    char* data;                  // +0x00
    u64 len;                     // +0x08
    std::int64_t capFlags;       // +0x10
    char inlineBuf[16];          // +0x18..+0x27
};
static_assert(sizeof(InlineString16) == 40, "InlineString16 size");

struct CurrencyTooltipInfo {
    InlineString16 name;         // +0x00..+0x27
    InlineString16 desc;         // +0x28..+0x4F
    u32 iconFileId;              // +0x50
    u32 quality;                 // +0x54
    u64 extraFlags;              // +0x58
};
static_assert(offsetof(CurrencyTooltipInfo, desc) == 40, "CurrencyTooltipInfo::desc");
static_assert(offsetof(CurrencyTooltipInfo, quality) == 84, "CurrencyTooltipInfo::quality");

struct CurrencyPlayerData {
    u32 pad00[5];                // +0x00..+0x13
    u32 totalQuantity;           // +0x14 (dword[5])
    i32 earnedThisWeek;          // +0x18 (dword[6])
    u32 pad1C[2];                // +0x1C..+0x23
    i32 seasonTotal;             // +0x24 (dword[9])
};
static_assert(offsetof(CurrencyPlayerData, totalQuantity) == 20, "CurrencyPlayerData::totalQuantity");
static_assert(offsetof(CurrencyPlayerData, earnedThisWeek) == 24, "CurrencyPlayerData::earnedThisWeek");
static_assert(offsetof(CurrencyPlayerData, seasonTotal) == 36, "CurrencyPlayerData::seasonTotal");

struct CurrencyItemQuery {
    u32 itemId;                  // +0x00
    u32 pad04[3];                // +0x04..+0x0F
    void* bufA;                  // +0x10
    std::int64_t capA;           // +0x18
    u64 pad20;                   // +0x20
    void* bufB;                  // +0x28
    std::int64_t capB;           // +0x30
    u64 pad38;                   // +0x38
    void* bufC;                  // +0x40
    std::int64_t capC;           // +0x48
    u8 tail[32];
};

struct CurrencyDb2ItemEntry {
    u8 pad00[156];
    u32 textRecId;               // +0x9C (156)
};
static_assert(offsetof(CurrencyDb2ItemEntry, textRecId) == 156, "CurrencyDb2ItemEntry::textRecId");

struct Db2OffsetStringRec {
    i32 offset0;                 // +0x00
    i32 offset4;                 // +0x04
    i32 offset8;                 // +0x08
};

struct GameTooltipHost {
    u8 pad00[1388];              // +0x00..+0x56B
    u32 lastCurrencyId;          // +0x56C (1388)
};
static_assert(offsetof(GameTooltipHost, lastCurrencyId) == 1388, "GameTooltipHost::lastCurrencyId");

struct VasCharacterEntry {
    u8 pad00[16];                // +0x00..+0x0F
    Guid128 charGuid;            // +0x10..+0x1F (16)
    u8 pad20[310];               // +0x20..+0x155
    u8 raceId;                   // +0x156 (342)
    u8 classId;                  // +0x157 (343)
    u8 pad158;                   // +0x158
    u8 level;                    // +0x159 (345)
    u8 pad15A[22];               // +0x15A..+0x16F
};
static_assert(sizeof(VasCharacterEntry) == 368, "VasCharacterEntry size");
static_assert(offsetof(VasCharacterEntry, charGuid) == 16, "VasCharacterEntry::charGuid");
static_assert(offsetof(VasCharacterEntry, raceId) == 342, "VasCharacterEntry::raceId");
static_assert(offsetof(VasCharacterEntry, classId) == 343, "VasCharacterEntry::classId");
static_assert(offsetof(VasCharacterEntry, level) == 345, "VasCharacterEntry::level");

struct ChrRaceDb2Record {
    u8 pad00[8];                 // +0x00..+0x07
    i32 clientFileNameOff;       // +0x08
    u8 pad0C[48];                // +0x0C..+0x3B
    u32 flags;                   // +0x3C (60)
    u8 pad40[132];               // +0x40..+0xC3
    std::int16_t factionId;      // +0xC4 (196)
    u16 padC6;
};
static_assert(offsetof(ChrRaceDb2Record, clientFileNameOff) == 8, "ChrRaceDb2Record::clientFileNameOff");
static_assert(offsetof(ChrRaceDb2Record, flags) == 60, "ChrRaceDb2Record::flags");
static_assert(offsetof(ChrRaceDb2Record, factionId) == 196, "ChrRaceDb2Record::factionId");

struct VasServiceRaceInfo {
    const char* raceName;        // +0x00
    u8 isAlliedRace;             // +0x08
    u8 heritageEligible;         // +0x09
    u8 pad0A[6];
};
static_assert(sizeof(VasServiceRaceInfo) == 16, "VasServiceRaceInfo size");

struct VasRaceResultVec {
    VasServiceRaceInfo* data;    // +0x00
    u64 count;                   // +0x08
    u64 capFlags;                // +0x10
    u8 hasValue;                 // +0x18 (24)
    u8 pad19[7];
};
static_assert(offsetof(VasRaceResultVec, hasValue) == 24, "VasRaceResultVec::hasValue");

struct Db2TableIterVtable {
    u64 pad00[10];
    void (*advance)(void* table, i32* cursor);    // +0x50 (80)
    void* (*deref)(void* table, i32* cursor);     // +0x58 (88)
    u32 (*getId)(void* table, i32* cursor);       // +0x60 (96)
};

struct Db2IterableTable {
    Db2TableIterVtable* vtbl;
};

struct Db2FieldStorageInfo {
    u32 fieldOffsetBits;         // +0x00
    u32 fieldSizeBits;           // +0x04
    u32 storageType;             // +0x08 (8)
    u32 offsetOrDefault;         // +0x0C (12)
    u32 bitWidth;                // +0x10 (16)
    u32 pad14;                   // +0x14
};
static_assert(sizeof(Db2FieldStorageInfo) == 24, "Db2FieldStorageInfo size");

struct Db2CommonEntry {
    i32 key;
    u32 value;
};
static_assert(sizeof(Db2CommonEntry) == 8, "Db2CommonEntry size");

struct Db2CommonTable {
    u64 capacity;                // +0x00
    Db2CommonEntry* entries;     // +0x08
    u64 count;                   // +0x10
    u64 hasTombstones;           // +0x18
    u64 pad20;                   // +0x20
};
static_assert(sizeof(Db2CommonTable) == 40, "Db2CommonTable size");

struct Db2PalletArray {
    u32* values;
    u64 count;
    u64 cap;
};
static_assert(sizeof(Db2PalletArray) == 24, "Db2PalletArray size");

struct Db2SectionSpan {
    u64 pad00;                   // +0x00
    u64 baseAddr;                // +0x08
    u8 pad10[32];                // +0x10..+0x2F
    u32 recordCount;             // +0x30 (48)
    u8 pad34[12];                // +0x34..+0x3F
    u32 recordSize;              // +0x40 (64)
};
static_assert(offsetof(Db2SectionSpan, baseAddr) == 8, "Db2SectionSpan::baseAddr");
static_assert(offsetof(Db2SectionSpan, recordCount) == 48, "Db2SectionSpan::recordCount");
static_assert(offsetof(Db2SectionSpan, recordSize) == 64, "Db2SectionSpan::recordSize");

struct Db2SchemaHeader {
    u8 pad00[32];
    const u32* fieldByteOffsets; // +0x20 (32)
};

struct Db2StorageMeta {
    u64 pad00;                   // +0x00
    Db2SchemaHeader* schema;     // +0x08 (8)
    Db2FieldStorageInfo* fields; // +0x10 (16)
    u64 pad18[2];                // +0x18..+0x27
    Db2PalletArray* pallets;     // +0x28 (40)
    u64 pad30[5];                // +0x30..+0x57
    Db2CommonTable* commons;     // +0x58 (88)
    u8 pad60[224];               // +0x60..+0x13F
    Db2SectionSpan* section;     // +0x140 (320)
};
static_assert(offsetof(Db2StorageMeta, schema) == 8, "Db2StorageMeta::schema");
static_assert(offsetof(Db2StorageMeta, fields) == 16, "Db2StorageMeta::fields");
static_assert(offsetof(Db2StorageMeta, pallets) == 40, "Db2StorageMeta::pallets");
static_assert(offsetof(Db2StorageMeta, commons) == 88, "Db2StorageMeta::commons");
static_assert(offsetof(Db2StorageMeta, section) == 320, "Db2StorageMeta::section");

struct PlayerSkillData {
    u8 pad00[3204];              // +0x00..+0xC83
    u16 skillRank[1024];         // +0xC84 (3204)
    u16 skillBonus[1024];        // +0x1484 (5252)
};
static_assert(offsetof(PlayerSkillData, skillRank) == 3204, "PlayerSkillData::skillRank");
static_assert(offsetof(PlayerSkillData, skillBonus) == 5252, "PlayerSkillData::skillBonus");

struct PlayerStatsBlock {
    u8 pad00[292];
    i32 level;                   // +0x124 (292)
};

struct TooltipOwnerPlayer {
    u8 pad00[392];               // +0x00..+0x187
    PlayerStatsBlock* stats;     // +0x188 (392)
    u8 pad190[73000];            // +0x190..+0x11EB7
    PlayerSkillData* skills;     // +0x11EB8 (73400)
};
static_assert(offsetof(TooltipOwnerPlayer, stats) == 392, "TooltipOwnerPlayer::stats");
static_assert(offsetof(TooltipOwnerPlayer, skills) == 73400, "TooltipOwnerPlayer::skills");

struct ItemInstanceDesc {
    u8 pad00[148];
    u32 itemId;                  // +0x94 (148)
};

struct ItemEnchantTooltipState {
    u8 pad00[72];                // +0x00..+0x47
    TooltipOwnerPlayer* player;  // +0x48 (72)
    u8 pad50[32];                // +0x50..+0x6F
    u32 spellId;                 // +0x70 (112)
    i32 chargeCount;             // +0x74 (116)
    u8 pad78[27];                // +0x78..+0x92
    u8 needBlankSeparator;       // +0x93 (147)
    u8 blankSeparatorAdded;      // +0x94 (148)
    u8 pad95[3];
};
static_assert(offsetof(ItemEnchantTooltipState, player) == 72, "ItemEnchantTooltipState::player");
static_assert(offsetof(ItemEnchantTooltipState, spellId) == 112, "ItemEnchantTooltipState::spellId");
static_assert(offsetof(ItemEnchantTooltipState, chargeCount) == 116, "ItemEnchantTooltipState::chargeCount");
static_assert(offsetof(ItemEnchantTooltipState, needBlankSeparator) == 147, "ItemEnchantTooltipState::needBlankSeparator");
static_assert(offsetof(ItemEnchantTooltipState, blankSeparatorAdded) == 148, "ItemEnchantTooltipState::blankSeparatorAdded");

struct ItemEnchantDb2Rec {
    u8 pad00[54];                // +0x00..+0x35
    u16 reqSkillId;              // +0x36 (54)
    u16 reqSkillRank;            // +0x38 (56)
    u8 pad3A[9];                 // +0x3A..+0x42
    u8 reqLevel;                 // +0x43 (67)
    u8 pad44[4];
};
static_assert(offsetof(ItemEnchantDb2Rec, reqSkillId) == 54, "ItemEnchantDb2Rec::reqSkillId");
static_assert(offsetof(ItemEnchantDb2Rec, reqSkillRank) == 56, "ItemEnchantDb2Rec::reqSkillRank");
static_assert(offsetof(ItemEnchantDb2Rec, reqLevel) == 67, "ItemEnchantDb2Rec::reqLevel");

struct TradeSlotEntry {
    u8 slotIndex;                // +0x00
    u8 pad01[7];                 // +0x01..+0x07
    u8 itemPayload[120];         // +0x08..+0x7F (itemId at +0x08)
    u32 stackCount;              // +0x80 (dword[32])
    u32 pad84;                   // +0x84
    Guid128 giftCreatorGuid;     // +0x88 (136)
    u32 enchantId;               // +0x98 (dword[38])
    u32 maxCharges;              // +0x9C (dword[39])
    u8 gemSockets[24];           // +0xA0..+0xB7 (160..183)
    Guid128 creatorGuid;         // +0xB8..+0xC7 (184..199)
    u32 spellCharges;            // +0xC8 (dword[50])
    u8 isLocked;                 // +0xCC (204)
    u8 padCD[3];                 // +0xCD..+0xCF
    u32 durability;              // +0xD0 (dword[52])
    u32 maxDurability;           // +0xD4 (dword[53])
    u8 wrappedFlag;              // +0xD8 (216)
    u8 padD9[7];                 // +0xD9..+0xDF
};
static_assert(sizeof(TradeSlotEntry) == 224, "TradeSlotEntry size");
static_assert(offsetof(TradeSlotEntry, stackCount) == 128, "TradeSlotEntry::stackCount");
static_assert(offsetof(TradeSlotEntry, giftCreatorGuid) == 136, "TradeSlotEntry::giftCreatorGuid");
static_assert(offsetof(TradeSlotEntry, gemSockets) == 160, "TradeSlotEntry::gemSockets");
static_assert(offsetof(TradeSlotEntry, creatorGuid) == 184, "TradeSlotEntry::creatorGuid");
static_assert(offsetof(TradeSlotEntry, isLocked) == 204, "TradeSlotEntry::isLocked");
static_assert(offsetof(TradeSlotEntry, wrappedFlag) == 216, "TradeSlotEntry::wrappedFlag");

struct TradeSideState {
    u32 tradeState;              // +0x00
    u32 proposedEnchantSlot;     // +0x04
    u8 goldChangedFlag;          // +0x08
    u8 pad09[3];                 // +0x09..+0x0B
    u32 currencyId;              // +0x0C
    u32 currencyAmount;          // +0x10
    u32 pad14;                   // +0x14
    u64 goldCopper;              // +0x18
    TradeSlotEntry slots[7];     // +0x20..+0x63F
};
static_assert(offsetof(TradeSideState, goldCopper) == 24, "TradeSideState::goldCopper");
static_assert(offsetof(TradeSideState, slots) == 32, "TradeSideState::slots");

struct TradeUpdatePacket {
    u8 pad00[32];                // +0x00..+0x1F
    u8 isPartner;                // +0x20 (32)
    u8 pad21[3];                 // +0x21..+0x23
    u32 tradeId;                 // +0x24 (36)
    u32 stateIndex;              // +0x28 (40)
    u32 tradeState;              // +0x2C (44)
    u64 goldCopper;              // +0x30 (48)
    u32 currencyId;              // +0x38 (56)
    u32 currencyAmount;          // +0x3C (60)
    u32 proposedEnchantSlot;     // +0x40 (64)
    u32 pad44;                   // +0x44
    const TradeSlotEntry* slotItems; // +0x48 (72)
    u64 slotCount;               // +0x50 (80)
};
static_assert(offsetof(TradeUpdatePacket, isPartner) == 32, "TradeUpdatePacket::isPartner");
static_assert(offsetof(TradeUpdatePacket, goldCopper) == 48, "TradeUpdatePacket::goldCopper");
static_assert(offsetof(TradeUpdatePacket, slotItems) == 72, "TradeUpdatePacket::slotItems");
static_assert(offsetof(TradeUpdatePacket, slotCount) == 80, "TradeUpdatePacket::slotCount");

struct TradeTrackedGuidSlot {
    Guid128 itemGuid;
    u64 extra[3];
};
static_assert(sizeof(TradeTrackedGuidSlot) == 40, "TradeTrackedGuidSlot size");

struct CharSectionQueryKey {
    u32 raceId;                  // +0x00
    std::int8_t sexId;           // +0x04
    u8 pad05[3];
};

struct UiMapOverlayResult {
    void* overlayRec;            // +0x00
    u8 noOverlaysInZone;         // +0x08
    u8 pad09[7];
};
static_assert(sizeof(UiMapOverlayResult) == 16, "UiMapOverlayResult size");

struct Db2RangeOverlayIter {
    i32 cursor;                  // +0x00
    u32 pad04;                   // +0x04
    u8* dataPtr;                 // +0x08
    u64 count;                   // +0x10
    std::int64_t capFlags;       // +0x18
    u8 inlineBuf[8192];          // +0x20..+0x201F
    struct {
        u64 pad00[5];
        void* (*deref)(void* table, i32* cursor);
    }** tableObj;                // +0x2020 (8224)
    u8 tail[32];
};
static_assert(offsetof(Db2RangeOverlayIter, dataPtr) == 8, "Db2RangeOverlayIter::dataPtr");
static_assert(offsetof(Db2RangeOverlayIter, capFlags) == 24, "Db2RangeOverlayIter::capFlags");
static_assert(offsetof(Db2RangeOverlayIter, tableObj) == 8224, "Db2RangeOverlayIter::tableObj");

struct QuestObjectiveQueryObj {
    u8 pad00[16];                // +0x00..+0x0F
    u32 questId;                 // +0x10 (16)
    u8 pad14[76];                // +0x14..+0x5F
    u32 objectiveKind;           // +0x60 (96)
};
static_assert(offsetof(QuestObjectiveQueryObj, questId) == 16, "QuestObjectiveQueryObj::questId");
static_assert(offsetof(QuestObjectiveQueryObj, objectiveKind) == 96, "QuestObjectiveQueryObj::objectiveKind");

struct IntrusiveHashBucket {
    i32 linkOffset;              // +0x00
    u32 pad04;                   // +0x04
    u64 pad08;                   // +0x08
    u64 headRaw;                 // +0x10 (16)
};
static_assert(sizeof(IntrusiveHashBucket) == 24, "IntrusiveHashBucket size");

struct QuestMapGroupEntry {
    u32 questId;                 // +0x00
    u32 pad04;                   // +0x04
    const u32* areaIds;          // +0x08
    u64 areaCount;               // +0x10
    u64 pad18;                   // +0x18
};
static_assert(sizeof(QuestMapGroupEntry) == 32, "QuestMapGroupEntry size");

struct QuestMapHashNode {
    u8 pad00[40];                // +0x00..+0x27
    u32 keyId;                   // +0x28 (40)
    u32 pad2C;                   // +0x2C
    const QuestMapGroupEntry* groups; // +0x30 (48)
    u64 groupCount;              // +0x38 (56)
};
static_assert(offsetof(QuestMapHashNode, keyId) == 40, "QuestMapHashNode::keyId");
static_assert(offsetof(QuestMapHashNode, groups) == 48, "QuestMapHashNode::groups");

struct AreaTriggerHashNode {
    u8 pad00[40];                // +0x00..+0x27
    u32 keyId;                   // +0x28 (40)
    u8 pad2C[12];                // +0x2C..+0x37
    u32 areaRecordId;            // +0x38 (56)
};
static_assert(offsetof(AreaTriggerHashNode, keyId) == 40, "AreaTriggerHashNode::keyId");
static_assert(offsetof(AreaTriggerHashNode, areaRecordId) == 56, "AreaTriggerHashNode::areaRecordId");

struct QuestMapTableSlot {
    u64 pad00[6];                // +0x00..+0x2F
    IntrusiveHashBucket* buckets;// +0x30 (qword[6])
    u64 pad38[2];                // +0x38..+0x47
    u32 bucketCount;             // +0x48 (dword[18])
    u32 pad4C;
};
static_assert(sizeof(QuestMapTableSlot) == 80, "QuestMapTableSlot size");
static_assert(offsetof(QuestMapTableSlot, buckets) == 48, "QuestMapTableSlot::buckets");
static_assert(offsetof(QuestMapTableSlot, bucketCount) == 72, "QuestMapTableSlot::bucketCount");

struct GossipCachedOptionSlot {
    void* titleStr;              // +0x00
    void* bodyStr;               // +0x08
    i32 iconIndex;               // +0x10
    u32 pad14;                   // +0x14
    u64 pad18;                   // +0x18
};
static_assert(sizeof(GossipCachedOptionSlot) == 32, "GossipCachedOptionSlot size");

struct GossipQuestSlotState {
    u32 questStateFlag;          // +0x00
    u8 pad04[536];               // +0x04..+0x21B (stride = 0x21C = 540 bytes)
};
static_assert(sizeof(GossipQuestSlotState) == 540, "GossipQuestSlotState size");

struct AchievementPlayerCtx {
    u8 pad00[904];
    u8 factionGroup;             // +0x388 (904)
};

constexpr const char kDbCTypesSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char kGossipInfoSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GossipInfo.cpp";

static inline bool IsTaggedOrNull(u64 v) {
    return (v & 1u) != 0 || v == 0;
}

static inline void SafeAppendStr(char* dst, std::size_t dstCap, const char* src) {
    std::size_t len = 0;
    while (len < dstCap && dst[len] != '\0') {
        ++len;
    }
    if (len >= dstCap) {
        return;
    }
    std::size_t rem = dstCap - len;
    if (src && *src) {
        while (*src) {
            if (rem > 1) {
                dst[len++] = *src;
                --rem;
            }
            ++src;
        }
    }
    dst[len] = '\0';
}

static inline u32 HashFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

static inline u64 ReadUnalignedU64(const u8* p) {
    u64 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u32 ReadUnalignedU32(const u8* p) {
    u32 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u32 DecodeDb2CompressedField(
    const Db2StorageMeta* meta,
    const u8* recordPtr,
    u32 fieldIdx,
    u32 (*getBitfieldKey)(const Db2StorageMeta*, const u8*)) {
    const Db2SectionSpan* sec = meta->section;
    const u64 recAddr = reinterpret_cast<u64>(recordPtr);
    if (!sec || (recAddr - sec->baseAddr) >= static_cast<u64>(sec->recordCount * sec->recordSize)) {
        const u32 byteOff = meta->schema->fieldByteOffsets[fieldIdx];
        return ReadUnalignedU32(recordPtr + byteOff);
    }

    const Db2FieldStorageInfo& info = meta->fields[fieldIdx];
    switch (info.storageType) {
        case 1: {
            const u64 raw = ReadUnalignedU64(recordPtr + (info.offsetOrDefault >> 3));
            const u32 shiftLeft = 64u - static_cast<u8>(info.bitWidth) - (info.offsetOrDefault & 7u);
            const u32 shiftRight = 64u - static_cast<u8>(info.bitWidth);
            return static_cast<u32>((raw << shiftLeft) >> shiftRight);
        }
        case 2: {
            const u64 key64 = static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(getBitfieldKey(meta, recordPtr))));
            const Db2CommonTable& tbl = meta->commons[fieldIdx];
            u64 h = 0xFF51AFD7ED558CCDULL * (key64 ^ (key64 >> 33));
            h ^= (h >> 33);
            h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= (h >> 33);
            const u64 mask = tbl.capacity - 1ULL;
            u64 idx = h & mask;
            u64 step = 0;
            while (true) {
                const Db2CommonEntry& e = tbl.entries[idx];
                if (e.key == -2) {
                    return info.offsetOrDefault;
                }
                if (!(tbl.hasTombstones && e.key == -3) && e.key == static_cast<i32>(key64)) {
                    return e.value;
                }
                idx = (idx + (++step)) & mask;
            }
        }
        case 3: {
            const u64 raw = ReadUnalignedU64(recordPtr + (info.offsetOrDefault >> 3));
            const u32 shiftLeft = 64u - static_cast<u8>(info.bitWidth) - (info.offsetOrDefault & 7u);
            const u32 shiftRight = 64u - static_cast<u8>(info.bitWidth);
            const u32 palletIdx = static_cast<u32>((raw << shiftLeft) >> shiftRight);
            return meta->pallets[fieldIdx].values[palletIdx];
        }
        case 5: {
            const u32 bits = info.bitWidth;
            const u64 raw = ReadUnalignedU64(recordPtr + (info.offsetOrDefault >> 3));
            const u32 shiftLeft = 64u - bits - (info.offsetOrDefault & 7u);
            const u32 shiftRight = 64u - static_cast<u8>(bits);
            const u32 unsignedVal = static_cast<u32>((raw << shiftLeft) >> shiftRight);
            const u32 signBit = 1u << (bits - 1u);
            return (unsignedVal ^ signBit) - signBit;
        }
        default:
            return 0;
    }
}

extern "C" {
extern u32 g_w36_qualityColors[9];
extern u32 g_w36_tooltipWhiteColor;
extern u32 g_w36_tooltipRedColor;
extern u32 g_w36_tooltipGreenColor;
extern Guid128 g_w36_currencySpecialGuid;
extern void* g_w36_currencyTextDb2;
extern const char* g_w36_colorCodeNormal;
extern const char* g_w36_colorCodeCapReached;
extern const char g_w36_emptyDb2Str[];

extern VasCharacterEntry* g_w36_vasCharList;
extern u32 g_w36_vasCharCount;
extern void* g_w36_chrRacesByIdDb2;
extern void* g_w36_factionTemplateDb2;
extern Db2IterableTable* g_w36_chrRacesTable;
extern Db2IterableTable* g_w36_charBaseInfoTable;
extern Db2IterableTable* g_w36_charSectionsTable;
extern void* g_w36_spellNameDb2;
extern void* g_w36_skillLineDb2;
extern void* g_w36_uiMapOverlayMapDb2;
extern void* g_w36_questLineDb2;
extern void* g_w36_areaTableDb2;
extern void* g_w36_achievementDb2;
extern void* g_w36_achievementCategoryDb2;

extern u32 g_w36_activeTradeId;
extern u32 g_w36_tradeStateIndex;
extern TradeSideState g_w36_playerTradeState;
extern TradeSideState g_w36_partnerTradeState;
extern TradeTrackedGuidSlot g_w36_playerTradeTracked[7];
extern Guid128 g_w36_partnerEnchantTargetGuid;

extern QuestMapTableSlot g_w36_questMapTableSlots[234];
extern IntrusiveHashBucket* g_w36_areaTriggerBuckets;
extern u32 g_w36_areaTriggerBucketCount;

extern u32 g_w36_gossipOptionCount;
extern GossipCachedOptionSlot g_w36_gossipOptions[32];
extern GossipQuestSlotState g_w36_gossipQuestSlots[40];

void _w36_ui_str_reserve(InlineString16* str, u64 cap);
u8 _w36_currency_populate_tier_info(u32 currencyId, u32 quantity, CurrencyTooltipInfo* outInfo);
u64 _w36_currency_populate_fallback(u32 currencyId, void* ctxBuf, CurrencyTooltipInfo* outInfo);
void _w36_tooltip_add_line(void* tooltip, const char* text, i32 a3, const u32* colorA, const u32* colorB, i32 wrap, i32 a7);
void _w36_item_query_init(CurrencyItemQuery* q);
CurrencyDb2ItemEntry* _w36_item_query_lookup(u64 kind, CurrencyItemQuery* q);
void* _w36_db2_get_record_ui(void* db2, u32 id, u64 arg3, u8* outBuf);
void _w36_smem_free_ui(void* ptr, const char* tag, i32 line);
void* _w36_smem_alloc_ui(u32 bytes, i32 align, const char* tag, u32 hash, i32 line, i32 zero);
CurrencyPlayerData* _w36_currency_get_player_data(u32 currencyId);
u8 _w36_currency_has_flag(void* extraFlags, u64 mask);
i32 _w36_currency_get_weekly_cap(const CurrencyPlayerData* data);
i32 _w36_currency_get_total_cap(const CurrencyPlayerData* data);
void _w36_format_int_commas(char* outBuf, u64 cap, u32 value);
const char* _w36_localized_str_get(const char* key, u32 pluralCount, u64 arg3);
void _w36_string_format_varargs(char* outBuf, i32 cap, const char* fmt, ...);
u64 _w36_tooltip_finalize(void* tooltip);

u8 _w36_db2_faction_flags(const void* rec);
const i32* _w36_db2_table_begin_cursor(Db2IterableTable* table, i32* outCursor);
void _w36_race_is_allied_unlocked(u8 outPair[2], u32 raceId);
void _w36_race_is_heritage_ready(u8 outPair[2], u32 raceId);

Db2StorageMeta* _w36_char_base_info_meta();
Db2StorageMeta* _w36_char_sections_meta();
u32 _w36_db2_get_bitfield_key(const Db2StorageMeta* meta, const u8* recPtr);
u32 _w36_char_section_base_section(const u8* recPtr);
u32 _w36_char_section_variation(const u8* recPtr);
u32 _w36_char_section_id(const u8* recPtr);

u8 _w36_db2_has_record_by_id(void* db2, u32 id);
void _w36_spell_format_description(u32 spellId, char* outBuf, i32 cap, i32 a4, i32 a5, i32 a6, i32 a7, i32 a8, i32 a9, u64 a10, u64 a11, i32 a12, i32 a13, i32 a14, i32 a15, u64 a16);
i32 _w36_player_find_skill_slot(TooltipOwnerPlayer* player, u16 skillId);
void* _w36_spell_cooldown_lookup(u32 spellId, u32 itemId);
i32 _w36_spell_cd_recovery_ms(const void* rec);
i32 _w36_spell_cd_category_ms(const void* rec);
void _w36_spell_apply_cd_mod(u32 spellId, i32* inOutMs, u64 modType);
void* _w36_spell_get_misc_ui(u32 spellId);
u8 _w36_spell_has_attr_ui(const void* rec, u32 attrIdx, u32 mask);
u32 _w36_spell_cd_category_id(u32 spellId, u32 itemId);
void _w36_spell_apply_cat_cd_mod(i32* inOutMs, u32 catId, u64 flag);
void _w36_format_cooldown_text(char* outBuf, i32 cap);
void _w36_format_sprintf(char* outBuf, const char* fmt, ...);
void _w36_format_append_charges(char* outBuf, const char* fmt, u32 charges);
void _w36_localized_str_copy(const char* key, char* outBuf, i32 cap, i32 plural, i32 a5, u8 a6);
const char* _w36_skill_line_get_name(const void* rec);
void _w36_format_positional_args(char* outBuf, const char* fmt, ...);

void _w36_trade_clear_pending_state(u32 stateIdx);
void _w36_trade_request_resync(void* packetBuf);
u64 _w36_trade_send_packet(void* packetBuf);
void _w36_trade_on_state_sync(u32 stateIdx);
void _w36_trade_notify_player_money();
void _w36_trade_notify_money_changed();
void _w36_trade_notify_partner_slot(u64 slot);
void _w36_trade_notify_player_slot(u64 slot);
void _w36_trade_slot_item_init(void* itemPayload);
void _w36_trade_slot_reset_defaults(TradeSlotEntry* slot);
void _w36_trade_slot_item_copy(void* dst, const void* src);
void _w36_trade_slot_gems_copy(void* dst, const void* src);
void _w36_trade_clear_player_slot(u32 slotIdx);
u8 _w36_trade_slot_equals(const TradeSlotEntry* lhs, const TradeSlotEntry* rhs);
void _w36_trade_cancel_enchant_highlight(Guid128* guid, u64 arg2);
void _w36_trade_slot_gems_dtor(void* gems);
u64 _w36_trade_slot_item_dtor(void* itemPayload);

u32 _w36_ui_map_match_zone(u32 uiMapId);
void* _w36_ui_map_lookup_first_linked(u32 zoneId);
u32 _w36_db2_lookup_count_fk(void* db2, u32 fk);
u16 _w36_ui_map_width_px(const void* rec);
u16 _w36_ui_map_height_px(const void* rec);
void _w36_ui_map_overlay_query_begin(const u32* mapIdPtr, Db2RangeOverlayIter* outIter);
void _w36_ui_map_overlay_query_end(const u32* mapIdPtr, Db2RangeOverlayIter* outIter);
i32 _w36_overlay_top_px(const void* row);
i32 _w36_overlay_left_px(const void* row);
i32 _w36_overlay_bottom_px(const void* row);
i32 _w36_overlay_right_px(const void* row);
void _w36_ui_map_overlay_iter_next(Db2RangeOverlayIter* iter);

u8 _w36_ach_flags_byte(const void* fieldPtr);
AchievementPlayerCtx* _w36_get_active_player_ctx();
void* _w36_ach_faction_override_lookup(u32 achId, u8 factionGroup);
u8 _w36_ach_override_order_a(const void* rec);
u8 _w36_ach_override_order_b(const void* rec);
u8 _w36_ach_base_order_a(const void* fieldPtr);
u16 _w36_ach_base_order_b(const void* fieldPtr);
i32 _w36_str_compare_nocase(const char* a, const char* b, u64 maxLen);
u16 _w36_ach_category_order(const void* fieldPtr);

std::int16_t _w36_quest_line_map_slot(const void* rec);
u32 _w36_quest_line_key_id(const void* rec);
u32 _w36_area_table_flags(const void* fieldPtr);

u32 _w36_lua_isnumber(void* luaState, i32 idx);
void _w36_lua_tonumber(void* luaState, i32 idx);
u32 _w36_lua_type(void* luaState, i32 idx);
u32 _w36_lua_toboolean(void* luaState, i32 idx);
u8 _w36_inspect_has_talent_data(u64 flag);
void _w36_lua_pushnumber(void* luaState);
void _w36_lua_error_usage(void* luaState, const char* msg);
} // extern "C"

} // namespace

namespace wow {

// 0x141A11BC0 (1812B)
u64 GameTooltipSetCurrencyById(void* tooltipObj, u32 currencyId, u32 quantity, void* extraFlags, const void* itemGuidPtr) {
    auto* tooltip = static_cast<GameTooltipHost*>(tooltipObj);
    const auto* itemGuid = static_cast<const Guid128*>(itemGuidPtr);

    CurrencyTooltipInfo info{};
    info.name.data = info.name.inlineBuf;
    info.name.len = 0;
    info.name.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    info.name.inlineBuf[0] = '\0';
    _w36_ui_str_reserve(&info.name, 0);
    info.name.data[0] = '\0';
    info.name.len = 0;

    info.desc.data = info.desc.inlineBuf;
    info.desc.len = 0;
    info.desc.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    info.desc.inlineBuf[0] = '\0';
    _w36_ui_str_reserve(&info.desc, 0);
    info.desc.data[0] = '\0';
    info.desc.len = 0;

    u64 result = 0;
    struct { i32 code; u8 flag; } fallbackCtx{0, 0};
    if (_w36_currency_populate_tier_info(currencyId, quantity, &info) ||
        (result = _w36_currency_populate_fallback(currencyId, &fallbackCtx, &info), static_cast<u8>(result) != 0)) {
        const u32 qualityIdx = info.quality < 9u ? info.quality : 1u;
        _w36_tooltip_add_line(tooltip, info.name.data, 0, &g_w36_qualityColors[qualityIdx], &g_w36_qualityColors[qualityIdx], 0, 0);
        _w36_tooltip_add_line(tooltip, info.desc.data, 0, &g_w36_tooltipWhiteColor, &g_w36_tooltipWhiteColor, 1, 0);

        if (*itemGuid == g_w36_currencySpecialGuid) {
            CurrencyItemQuery itemQuery{};
            _w36_item_query_init(&itemQuery);
            itemQuery.itemId = currencyId;
            CurrencyDb2ItemEntry* itemEntry = _w36_item_query_lookup(2, &itemQuery);
            if (itemEntry) {
                u8 scratch = 0;
                auto* textRec = static_cast<const Db2OffsetStringRec*>(
                    _w36_db2_get_record_ui(g_w36_currencyTextDb2, itemEntry->textRecId, 0, &scratch));
                if (textRec) {
                    const char* text = g_w36_emptyDb2Str;
                    if (textRec->offset8 != 0) {
                        text = reinterpret_cast<const char*>(&textRec->offset8) + textRec->offset8;
                    }
                    _w36_tooltip_add_line(tooltip, text, 0, &g_w36_tooltipRedColor, &g_w36_tooltipRedColor, 0, 0);
                }
            }
            if (itemQuery.capC >= 0) {
                _w36_smem_free_ui(itemQuery.bufC, ".I", -6);
                itemQuery.bufC = nullptr;
            }
            if (itemQuery.capB >= 0) {
                _w36_smem_free_ui(itemQuery.bufB, ".?AUJamItemMod@@", -6);
                itemQuery.bufB = nullptr;
            }
            if (itemQuery.capA >= 0) {
                _w36_smem_free_ui(itemQuery.bufA, ".H", -6);
            }
        }

        CurrencyPlayerData* pdata = _w36_currency_get_player_data(currencyId);
        if (pdata && !_w36_currency_has_flag(extraFlags, 0x400000ULL)) {
            _w36_tooltip_add_line(tooltip, " ", 0, &g_w36_tooltipWhiteColor, &g_w36_tooltipWhiteColor, 0, 0);

            char normalColor[256]{};
            char capColor[256]{};
            std::strcpy(normalColor, "|c");
            std::strcpy(capColor, "|c");
            SafeAppendStr(normalColor, sizeof(normalColor), g_w36_colorCodeNormal);
            SafeAppendStr(capColor, sizeof(capColor), g_w36_colorCodeCapReached);

            i32 seasonTotal = pdata->seasonTotal;
            i32 weeklyCap = _w36_currency_get_weekly_cap(pdata);
            i32 totalCap = _w36_currency_get_total_cap(pdata);
            i32 weeklyEarned = pdata->earnedThisWeek;
            u32 totalQty = pdata->totalQuantity;

            if (_w36_currency_has_flag(extraFlags, 8ULL)) {
                seasonTotal /= 100;
                weeklyCap /= 100;
                totalCap /= 100;
                weeklyEarned /= 100;
                totalQty = static_cast<u32>(static_cast<i32>(totalQty) / 100);
            }

            char numBufA[32]{};
            char numBufB[32]{};
            char lineBuf[1024]{};

            if (weeklyCap > 0) {
                _w36_format_int_commas(numBufA, sizeof(numBufA), static_cast<u32>(weeklyEarned));
                _w36_format_int_commas(numBufB, sizeof(numBufB), static_cast<u32>(weeklyCap));
                const char* col = (weeklyEarned < weeklyCap) ? normalColor : capColor;
                const char* fmt = _w36_localized_str_get("CURRENCY_WEEKLY_CAP", 0xFFFFFFFFu, 0);
                _w36_string_format_varargs(lineBuf, 1024, fmt, col, numBufA, numBufB);
                _w36_tooltip_add_line(tooltip, lineBuf, 0, &g_w36_tooltipWhiteColor, &g_w36_tooltipWhiteColor, 0, 0);
            }
            if (totalCap > 0) {
                _w36_format_int_commas(numBufA, sizeof(numBufA), totalQty);
                _w36_format_int_commas(numBufB, sizeof(numBufB), static_cast<u32>(totalCap));
                const char* col = (static_cast<i32>(totalQty) < totalCap) ? normalColor : capColor;
                const char* fmt = _w36_localized_str_get("CURRENCY_TOTAL_CAP", 0xFFFFFFFFu, 0);
                _w36_string_format_varargs(lineBuf, 1024, fmt, col, numBufA, numBufB);
                _w36_tooltip_add_line(tooltip, lineBuf, 0, &g_w36_tooltipWhiteColor, &g_w36_tooltipWhiteColor, 0, 0);
            }
            if (seasonTotal > 0) {
                _w36_format_int_commas(numBufA, sizeof(numBufA), totalQty);
                const char* fmt = _w36_localized_str_get("CURRENCY_SEASON_TOTAL", 0xFFFFFFFFu, 0);
                _w36_string_format_varargs(lineBuf, 1024, fmt, normalColor, numBufA);
                _w36_tooltip_add_line(tooltip, lineBuf, 0, &g_w36_tooltipWhiteColor, &g_w36_tooltipWhiteColor, 0, 0);
            }
            if (weeklyCap == 0 && totalCap == 0 && seasonTotal == 0) {
                _w36_format_int_commas(numBufA, sizeof(numBufA), totalQty);
                const char* fmt = _w36_localized_str_get("CURRENCY_TOTAL", 0xFFFFFFFFu, 0);
                _w36_string_format_varargs(lineBuf, 1024, fmt, normalColor, numBufA);
                _w36_tooltip_add_line(tooltip, lineBuf, 0, &g_w36_tooltipWhiteColor, &g_w36_tooltipWhiteColor, 0, 0);
            }
        }

        tooltip->lastCurrencyId = currencyId;
        result = _w36_tooltip_finalize(tooltip);
    }

    if (info.desc.capFlags >= 0) {
        _w36_smem_free_ui(info.desc.data, ".D", -6);
    }
    if (info.name.capFlags >= 0) {
        _w36_smem_free_ui(info.name.data, ".D", -6);
    }
    return result;
}

// 0x1416A4EB0 (1503B)
void* VasServiceCollectEligibleRaces(void* outVecPtr, const void* charGuidPtr, u8 serviceType) {
    auto* outVec = static_cast<VasRaceResultVec*>(outVecPtr);
    const auto* charGuid = static_cast<const Guid128*>(charGuidPtr);

    const VasCharacterEntry* foundChar = nullptr;
    for (u32 i = 0; i < g_w36_vasCharCount; ++i) {
        if (g_w36_vasCharList[i].charGuid == *charGuid) {
            foundChar = &g_w36_vasCharList[i];
            break;
        }
    }

    u8 scratch = 0;
    const ChrRaceDb2Record* charRaceRec = foundChar
        ? static_cast<const ChrRaceDb2Record*>(_w36_db2_get_record_ui(g_w36_chrRacesByIdDb2, foundChar->raceId, 0, &scratch))
        : nullptr;
    const void* charFactionRec = charRaceRec
        ? _w36_db2_get_record_ui(g_w36_factionTemplateDb2, static_cast<u32>(charRaceRec->factionId), 0, &scratch)
        : nullptr;

    if (!charFactionRec || ((_w36_db2_faction_flags(charFactionRec) & 1u) != 0 && (_w36_db2_faction_flags(charFactionRec) & 6u) == 0)) {
        outVec->hasValue = 0;
        return outVec;
    }

    auto resolveFactionGroup = [](const void* facRec) -> i32 {
        const u8 f = _w36_db2_faction_flags(facRec);
        if ((f & 4u) != 0) {
            return 0;
        }
        if ((f & 2u) != 0) {
            return 1;
        }
        return static_cast<i32>(f & 1u) - 1;
    };

    VasServiceRaceInfo* items = nullptr;
    u64 count = 0;
    u64 cap = 0;

    if (g_w36_chrRacesTable) {
        i32 tmpCursor = -2;
        i32 cursor = *_w36_db2_table_begin_cursor(g_w36_chrRacesTable, &tmpCursor);
        while (cursor != -2) {
            const u32 candRaceId = g_w36_chrRacesTable->vtbl->getId(g_w36_chrRacesTable, &cursor);
            const auto* candRec = static_cast<const ChrRaceDb2Record*>(
                g_w36_chrRacesTable->vtbl->deref(g_w36_chrRacesTable, &cursor));

            bool eligible = (candRaceId != foundChar->raceId) &&
                            ((candRec->flags & 1u) == 0) &&
                            (Db2CheckRaceClassCombinationValid(static_cast<i32>(candRaceId), foundChar->classId) != 0) &&
                            ((candRec->flags & 0x1000000u) == 0);

            if (eligible) {
                u8 facScratch = 0;
                const void* candFac = _w36_db2_get_record_ui(
                    g_w36_factionTemplateDb2, static_cast<u32>(candRec->factionId), 0, &facScratch);
                if (!candFac || ((_w36_db2_faction_flags(candFac) & 1u) != 0 && (_w36_db2_faction_flags(candFac) & 6u) == 0)) {
                    eligible = false;
                } else {
                    const i32 candGroup = resolveFactionGroup(candFac);
                    const i32 charGroup = resolveFactionGroup(charFactionRec);
                    if (serviceType == 1u || serviceType == 4u || serviceType == 5u) {
                        eligible = (charGroup != candGroup);
                    } else if (serviceType == 3u) {
                        eligible = (charGroup == candGroup);
                    }
                }
            }

            if (eligible) {
                const u8 isAllied = static_cast<u8>((candRec->flags >> 19) & 1u);
                u8 alliedUnlocked[2] = {0, 0};
                _w36_race_is_allied_unlocked(alliedUnlocked, candRaceId);
                if (!isAllied || (alliedUnlocked[1] != 0 && alliedUnlocked[0] != 0 && foundChar->level >= 20u)) {
                    VasServiceRaceInfo entry{};
                    if (candRec->clientFileNameOff != 0) {
                        entry.raceName = reinterpret_cast<const char*>(&candRec->clientFileNameOff) + candRec->clientFileNameOff;
                    } else {
                        entry.raceName = g_w36_emptyDb2Str;
                    }
                    entry.isAlliedRace = isAllied;

                    u8 heritagePair[2] = {0, 0};
                    _w36_race_is_heritage_ready(heritagePair, candRaceId);
                    entry.heritageEligible = (isAllied && heritagePair[1]) ? heritagePair[0] : 0u;

                    const u64 curCap = cap & 0x7FFFFFFFFFFFFFFFULL;
                    if (count == curCap) {
                        u64 grow = (cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                        if (grow < 1ULL) {
                            grow = 1ULL;
                        }
                        const u64 newCap = curCap + grow;
                        constexpr const char kTag[] = ".?AUVASServiceRaceInfo@@";
                        auto* newBuf = static_cast<VasServiceRaceInfo*>(
                            _w36_smem_alloc_ui(static_cast<u32>(16ULL * newCap), 11, kTag, HashFnv1a(kTag), -6, 0));
                        for (u64 i = 0; i < count; ++i) {
                            newBuf[i] = items[i];
                        }
                        if (static_cast<std::int64_t>(cap) >= 0) {
                            _w36_smem_free_ui(items, kTag, -6);
                        }
                        items = newBuf;
                        cap = newCap;
                    }
                    items[count++] = entry;
                }
            }
            g_w36_chrRacesTable->vtbl->advance(g_w36_chrRacesTable, &cursor);
        }
    }

    outVec->hasValue = 1;
    outVec->data = items;
    outVec->count = count;
    outVec->capFlags = cap & 0x7FFFFFFFFFFFFFFFULL;
    _w36_smem_free_ui(nullptr, ".?AUVASServiceRaceInfo@@", -6);
    return outVec;
}

// 0x141A052E0 (1453B)
u64 GameTooltipAddItemEnchantUseEffect(i32 tooltipCtx, const void* itemInstancePtr, void* tooltipStatePtr, const void* enchantRecPtr) {
    const auto* itemInst = static_cast<const ItemInstanceDesc*>(itemInstancePtr);
    auto* state = static_cast<ItemEnchantTooltipState*>(tooltipStatePtr);
    const auto* enchantRec = static_cast<const ItemEnchantDb2Rec*>(enchantRecPtr);

    if (!_w36_db2_has_record_by_id(g_w36_spellNameDb2, state->spellId)) {
        return 0;
    }

    char descBuf[2048]{};
    char lineBuf[4096]{};
    char cdBuf[1024]{};

    _w36_spell_format_description(state->spellId, descBuf, 2048, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, -2, 0);

    bool meetsSkill = true;
    if (enchantRec->reqSkillId != 0) {
        const i32 slot = _w36_player_find_skill_slot(state->player, enchantRec->reqSkillId);
        if (slot < 0) {
            meetsSkill = false;
        } else {
            u32 rank = state->player->skills->skillRank[slot];
            if (rank != 0) {
                rank += state->player->skills->skillBonus[slot];
            }
            if (rank < enchantRec->reqSkillRank) {
                meetsSkill = false;
            }
        }
    }

    const i32 reqLevel = enchantRec->reqLevel;
    const i32 playerLevel = state->player->stats->level;
    i32 recoveryMs = 0;
    i32 categoryMs = 0;

    void* cdRec = _w36_spell_cooldown_lookup(state->spellId, itemInst->itemId);
    if (cdRec) {
        recoveryMs = _w36_spell_cd_recovery_ms(cdRec);
        categoryMs = _w36_spell_cd_category_ms(cdRec);
    }
    _w36_spell_apply_cd_mod(state->spellId, &recoveryMs, 11);

    void* spellMisc = _w36_spell_get_misc_ui(state->spellId);
    if (!_w36_spell_has_attr_ui(spellMisc, 6, 0x80000000u)) {
        _w36_spell_apply_cd_mod(state->spellId, &categoryMs, 11);
    }
    const u32 catId = _w36_spell_cd_category_id(state->spellId, itemInst->itemId);
    _w36_spell_apply_cat_cd_mod(&categoryMs, catId, 1);

    const i32 bestCd = (recoveryMs > categoryMs) ? recoveryMs : categoryMs;
    const char* onUsePrefix = _w36_localized_str_get("ITEM_SPELL_TRIGGER_ONUSE", 0xFFFFFFFFu, 0);
    if (bestCd <= 0) {
        _w36_format_sprintf(lineBuf, "%s %s", onUsePrefix, descBuf);
    } else {
        _w36_format_cooldown_text(cdBuf, 1024);
        _w36_format_sprintf(lineBuf, "%s %s %s", onUsePrefix, descBuf, cdBuf);
    }

    if (state->chargeCount != 0 && state->chargeCount != -1) {
        SafeAppendStr(lineBuf, sizeof(lineBuf), " (");
        const u32 absCharges = static_cast<u32>(std::abs(state->chargeCount));
        const char* chargeFmt = _w36_localized_str_get("ITEM_SPELL_CHARGES", absCharges, 0);
        _w36_format_append_charges(lineBuf, chargeFmt, absCharges);
        SafeAppendStr(lineBuf, sizeof(lineBuf), ")");
    }

    auto ensureBlankLine = [&]() {
        if (state->needBlankSeparator && !state->blankSeparatorAdded) {
            _w36_tooltip_add_line(reinterpret_cast<void*>(static_cast<std::intptr_t>(tooltipCtx)), " ", 0, &g_w36_tooltipWhiteColor, &g_w36_tooltipWhiteColor, 0, 0);
            state->blankSeparatorAdded = 1;
        }
    };

    ensureBlankLine();
    void* ttPtr = reinterpret_cast<void*>(static_cast<std::intptr_t>(tooltipCtx));
    if (meetsSkill && reqLevel <= playerLevel) {
        _w36_tooltip_add_line(ttPtr, lineBuf, 0, &g_w36_tooltipGreenColor, &g_w36_tooltipGreenColor, 1, 0);
        return 1;
    }

    _w36_tooltip_add_line(ttPtr, lineBuf, 0, &g_w36_tooltipRedColor, &g_w36_tooltipRedColor, 1, 0);
    if (!meetsSkill && enchantRec->reqSkillId != 0) {
        u8 scratch = 0;
        void* skillRec = _w36_db2_get_record_ui(g_w36_skillLineDb2, enchantRec->reqSkillId, 0, &scratch);
        const char* key = (enchantRec->reqSkillRank != 0) ? "ENCHANT_ITEM_MIN_SKILL" : "ENCHANT_ITEM_REQ_SKILL";
        _w36_localized_str_copy(key, descBuf, 2048, -1, 0, 0);
        const char* skillName = _w36_skill_line_get_name(skillRec);
        if (enchantRec->reqSkillRank != 0) {
            _w36_format_positional_args(lineBuf, descBuf, skillName, static_cast<u32>(enchantRec->reqSkillRank));
        } else {
            _w36_format_sprintf(lineBuf, descBuf, skillName);
        }
        ensureBlankLine();
        _w36_tooltip_add_line(ttPtr, lineBuf, 0, &g_w36_tooltipRedColor, &g_w36_tooltipRedColor, 0, 0);
    }

    if (reqLevel > playerLevel) {
        _w36_localized_str_copy("ENCHANT_ITEM_REQ_LEVEL", descBuf, 2048, -1, 0, 0);
        _w36_format_positional_args(lineBuf, descBuf, static_cast<u32>(enchantRec->reqLevel));
        ensureBlankLine();
        _w36_tooltip_add_line(ttPtr, lineBuf, 0, &g_w36_tooltipRedColor, &g_w36_tooltipRedColor, 0, 0);
    }
    return 1;
}

// 0x1409EA910 (1110B)
char Db2CheckRaceClassCombinationValid(i32 raceId, i32 classId) {
    if (!g_w36_charBaseInfoTable) {
        return 0;
    }

    i32 tmpCursor = -2;
    i32 cursor = *_w36_db2_table_begin_cursor(g_w36_charBaseInfoTable, &tmpCursor);
    while (cursor != -2) {
        const auto* rec = static_cast<const u8*>(
            g_w36_charBaseInfoTable->vtbl->deref(g_w36_charBaseInfoTable, &cursor));
        const Db2StorageMeta* meta = _w36_char_base_info_meta();
        const std::int8_t recRace = static_cast<std::int8_t>(
            DecodeDb2CompressedField(meta, rec, 0, &_w36_db2_get_bitfield_key));
        if (recRace == raceId) {
            const std::int8_t recClass = static_cast<std::int8_t>(
                DecodeDb2CompressedField(meta, rec, 1, &_w36_db2_get_bitfield_key));
            if (recClass == classId) {
                return 1;
            }
        }
        g_w36_charBaseInfoTable->vtbl->advance(g_w36_charBaseInfoTable, &cursor);
    }
    return 0;
}

// 0x14181A600 (1086B)
u64 TradeWindowApplyPartnerOfferUpdate(const void* packetObj) {
    const auto* pkt = static_cast<const TradeUpdatePacket*>(packetObj);
    const u8 isPartner = pkt->isPartner;

    if (pkt->tradeId != g_w36_activeTradeId) {
        _w36_trade_clear_pending_state(pkt->stateIndex);
        u8 resyncBuf[224]{};
        _w36_trade_request_resync(resyncBuf);
        return _w36_trade_send_packet(resyncBuf);
    }

    if (!isPartner) {
        if (pkt->stateIndex < g_w36_tradeStateIndex) {
            return g_w36_activeTradeId;
        }
        if (pkt->stateIndex != g_w36_tradeStateIndex) {
            _w36_trade_clear_pending_state(pkt->stateIndex);
            u8 resyncBuf[224]{};
            _w36_trade_request_resync(resyncBuf);
            return _w36_trade_send_packet(resyncBuf);
        }
    }

    _w36_trade_on_state_sync(pkt->stateIndex);
    TradeSideState* side = isPartner ? &g_w36_partnerTradeState : &g_w36_playerTradeState;
    side->tradeState = pkt->tradeState;

    if (side->goldCopper != pkt->goldCopper) {
        side->goldCopper = pkt->goldCopper;
        if (pkt->goldCopper != 0) {
            side->goldChangedFlag = 1;
        }
        if (!isPartner) {
            _w36_trade_notify_player_money();
        }
        _w36_trade_notify_money_changed();
    }

    if (side->proposedEnchantSlot != pkt->proposedEnchantSlot) {
        side->proposedEnchantSlot = pkt->proposedEnchantSlot;
        if (isPartner) {
            _w36_trade_notify_partner_slot(7);
        } else {
            _w36_trade_notify_player_slot(7);
        }
    }

    if (side->currencyId != pkt->currencyId || side->currencyAmount != pkt->currencyAmount) {
        side->currencyId = pkt->currencyId;
        side->currencyAmount = pkt->currencyAmount;
    }

    TradeSlotEntry incomingSlots[7]{};
    u8 presentMask[7] = {0, 0, 0, 0, 0, 0, 0};
    for (u32 i = 0; i < 7u; ++i) {
        _w36_trade_slot_item_init(incomingSlots[i].itemPayload);
        _w36_trade_slot_reset_defaults(&incomingSlots[i]);
    }

    for (u64 i = 0; i < pkt->slotCount; ++i) {
        const TradeSlotEntry& src = pkt->slotItems[i];
        const u8 idx = src.slotIndex;
        if (idx < 7u) {
            TradeSlotEntry& dst = incomingSlots[idx];
            dst.slotIndex = idx;
            _w36_trade_slot_item_copy(dst.itemPayload, src.itemPayload);
            dst.stackCount = src.stackCount;
            dst.giftCreatorGuid = src.giftCreatorGuid;
            dst.enchantId = src.enchantId;
            dst.maxCharges = src.maxCharges;
            _w36_trade_slot_gems_copy(dst.gemSockets, src.gemSockets);
            dst.creatorGuid = src.creatorGuid;
            dst.spellCharges = src.spellCharges;
            dst.isLocked = src.isLocked;
            dst.durability = src.durability;
            dst.maxDurability = src.maxDurability;
            dst.wrappedFlag = src.wrappedFlag;
            presentMask[idx] = 1;
        }
    }

    for (u32 i = 0; i < 7u; ++i) {
        if (!isPartner) {
            u32 itemId = 0;
            std::memcpy(&itemId, incomingSlots[i].itemPayload, sizeof(itemId));
            if ((g_w36_playerTradeTracked[i].itemGuid.hi >> 58) != 0 && (itemId == 0 || !presentMask[i])) {
                _w36_trade_clear_player_slot(i);
            }
        } else if (!_w36_trade_slot_equals(&g_w36_partnerTradeState.slots[i], &incomingSlots[i])) {
            TradeSlotEntry& dst = g_w36_partnerTradeState.slots[i];
            const TradeSlotEntry& src = incomingSlots[i];
            dst.slotIndex = src.slotIndex;
            _w36_trade_slot_item_copy(dst.itemPayload, src.itemPayload);
            dst.stackCount = src.stackCount;
            dst.giftCreatorGuid = src.giftCreatorGuid;
            dst.enchantId = src.enchantId;
            dst.maxCharges = src.maxCharges;
            _w36_trade_slot_gems_copy(dst.gemSockets, src.gemSockets);
            dst.creatorGuid = src.creatorGuid;
            dst.spellCharges = src.spellCharges;
            dst.isLocked = src.isLocked;
            dst.durability = src.durability;
            dst.maxDurability = src.maxDurability;
            dst.wrappedFlag = src.wrappedFlag;
            _w36_trade_notify_player_slot(i + 1u);
            if (i == 6u && (g_w36_partnerEnchantTargetGuid.hi >> 58) != 0) {
                _w36_trade_cancel_enchant_highlight(&g_w36_partnerEnchantTargetGuid, 1);
                g_w36_partnerEnchantTargetGuid = Guid128{0, 0};
                break;
            }
        }
    }

    u64 result = 0;
    for (int i = 6; i >= 0; --i) {
        _w36_trade_slot_gems_dtor(incomingSlots[i].gemSockets);
        result = _w36_trade_slot_item_dtor(incomingSlots[i].itemPayload);
    }
    return result;
}

// 0x1405FDE30 (1072B)
u32 Db2LookupCharSectionVariationId(const void* queryKeyPtr, i32 baseSection, i32 variationIndex) {
    if (baseSection == 8 || !g_w36_charSectionsTable) {
        return 0;
    }

    const auto* key = static_cast<const CharSectionQueryKey*>(queryKeyPtr);
    const u32 targetSection = static_cast<u32>(baseSection + 1);

    i32 tmpCursor = -2;
    i32 cursor = *_w36_db2_table_begin_cursor(g_w36_charSectionsTable, &tmpCursor);
    while (cursor != -2) {
        const auto* rec = static_cast<const u8*>(
            g_w36_charSectionsTable->vtbl->deref(g_w36_charSectionsTable, &cursor));
        const Db2StorageMeta* meta = _w36_char_sections_meta();
        const u32 recRace = DecodeDb2CompressedField(meta, rec, 0, &_w36_db2_get_bitfield_key);
        if (recRace == key->raceId) {
            const u32 recSex = DecodeDb2CompressedField(meta, rec, 1, &_w36_db2_get_bitfield_key);
            if (static_cast<i32>(recSex) == static_cast<i32>(key->sexId) &&
                _w36_char_section_base_section(rec) == targetSection &&
                static_cast<i32>(_w36_char_section_variation(rec)) == variationIndex) {
                return _w36_char_section_id(rec);
            }
        }
        g_w36_charSectionsTable->vtbl->advance(g_w36_charSectionsTable, &cursor);
    }
    return 0;
}

// 0x1417A2E70 (731B)
void* Db2FindUiMapOverlayAtCoords(void* outResultPtr, u32 uiMapId, const float* normXY) {
    auto* outRes = static_cast<UiMapOverlayResult*>(outResultPtr);
    const u32 zoneId = _w36_ui_map_match_zone(uiMapId);
    void* linkedRec = _w36_ui_map_lookup_first_linked(zoneId);
    if (!linkedRec) {
        outRes->overlayRec = nullptr;
        outRes->noOverlaysInZone = 0;
        return outRes;
    }

    if (_w36_db2_lookup_count_fk(g_w36_uiMapOverlayMapDb2, zoneId) == 0) {
        outRes->overlayRec = nullptr;
        outRes->noOverlaysInZone = 1;
        return outRes;
    }

    const float invW = 1.0f / static_cast<float>(_w36_ui_map_width_px(linkedRec));
    const float invH = 1.0f / static_cast<float>(_w36_ui_map_height_px(linkedRec));

    Db2RangeOverlayIter iter{};
    Db2RangeOverlayIter endIter{};
    _w36_ui_map_overlay_query_begin(&uiMapId, &iter);
    _w36_ui_map_overlay_query_end(&uiMapId, &endIter);

    void* matchedRow = nullptr;
    while (iter.cursor != endIter.cursor) {
        void* row = (*iter.tableObj)->deref(iter.tableObj, &iter.cursor);
        const float top = static_cast<float>(_w36_overlay_top_px(row)) * invH;
        const float left = static_cast<float>(_w36_overlay_left_px(row)) * invW;
        const float bottom = static_cast<float>(_w36_overlay_bottom_px(row)) * invH;
        const float right = static_cast<float>(_w36_overlay_right_px(row)) * invW;
        if (top < bottom && left < right &&
            normXY[0] >= left && normXY[0] <= right &&
            normXY[1] >= top && normXY[1] <= bottom) {
            matchedRow = row;
            break;
        }
        _w36_ui_map_overlay_iter_next(&iter);
    }

    if (endIter.capFlags >= 0) {
        _w36_smem_free_ui(endIter.dataPtr, kDbCTypesSrc, 255);
    }
    if (iter.capFlags >= 0) {
        _w36_smem_free_ui(iter.dataPtr, kDbCTypesSrc, 255);
    }

    outRes->overlayRec = matchedRow;
    outRes->noOverlaysInZone = 0;
    return outRes;
}

// 0x14178B6E0 (580B)
i32 Db2CompareAchievementOrCategoryRows(const i32* lhsRow, const i32* rhsRow) {
    const u32 lhsCat = (lhsRow[0] >= 0) ? static_cast<u32>(lhsRow[1]) : static_cast<u32>(-lhsRow[0]);
    const u32 rhsCat = (rhsRow[0] >= 0) ? static_cast<u32>(rhsRow[1]) : static_cast<u32>(-rhsRow[0]);

    if (lhsCat != rhsCat) {
        i32 lhsOrder = -1;
        i32 rhsOrder = -1;
        u8 scratch = 0;
        if (lhsCat != 0) {
            auto* rec = static_cast<const u8*>(_w36_db2_get_record_ui(g_w36_achievementCategoryDb2, lhsCat, 0, &scratch));
            lhsOrder = rec ? static_cast<i32>(_w36_ach_category_order(rec + 4)) : 0;
        }
        if (rhsCat != 0) {
            auto* rec = static_cast<const u8*>(_w36_db2_get_record_ui(g_w36_achievementCategoryDb2, rhsCat, 0, &scratch));
            rhsOrder = rec ? static_cast<i32>(_w36_ach_category_order(rec + 4)) : 0;
        }
        return (lhsOrder == rhsOrder) ? static_cast<i32>(lhsCat - rhsCat) : (lhsOrder - rhsOrder);
    }

    if ((lhsRow[0] < 0) != (rhsRow[0] < 0)) {
        return 2 * (lhsRow[0] >= 0 ? 1 : 0) - 1;
    }

    u8 scratchA = 0;
    u8 scratchB = 0;
    auto* lhsRec = static_cast<const Db2OffsetStringRec*>(
        _w36_db2_get_record_ui(g_w36_achievementDb2, static_cast<u32>(lhsRow[0]), 0, &scratchA));
    auto* rhsRec = static_cast<const Db2OffsetStringRec*>(
        _w36_db2_get_record_ui(g_w36_achievementDb2, static_cast<u32>(rhsRow[0]), 0, &scratchB));

    const i32 lhsFlag = _w36_ach_flags_byte(&lhsRec->offset8);
    const i32 rhsFlag = _w36_ach_flags_byte(&rhsRec->offset8);
    if (lhsFlag != rhsFlag) {
        return lhsFlag - rhsFlag;
    }

    const u8 factionGroup = _w36_get_active_player_ctx()->factionGroup;
    void* lhsOver = _w36_ach_faction_override_lookup(static_cast<u32>(lhsRow[0]), factionGroup);
    void* rhsOver = _w36_ach_faction_override_lookup(static_cast<u32>(rhsRow[0]), factionGroup);

    const i32 lhsScore = lhsOver
        ? (static_cast<i32>(_w36_ach_override_order_a(lhsOver)) + static_cast<i32>(_w36_ach_override_order_b(lhsOver)))
        : (static_cast<i32>(_w36_ach_base_order_a(&lhsRec->offset8)) + static_cast<i32>(_w36_ach_base_order_b(&lhsRec->offset8)));
    const i32 rhsScore = rhsOver
        ? (static_cast<i32>(_w36_ach_override_order_a(rhsOver)) + static_cast<i32>(_w36_ach_override_order_b(rhsOver)))
        : (static_cast<i32>(_w36_ach_base_order_a(&rhsRec->offset8)) + static_cast<i32>(_w36_ach_base_order_b(&rhsRec->offset8)));

    if (lhsScore != rhsScore) {
        return lhsScore - rhsScore;
    }

    const char* lhsName = lhsRec->offset0 ? (reinterpret_cast<const char*>(lhsRec) + lhsRec->offset0) : g_w36_emptyDb2Str;
    const char* rhsName = rhsRec->offset0 ? (reinterpret_cast<const char*>(rhsRec) + rhsRec->offset0) : g_w36_emptyDb2Str;
    return _w36_str_compare_nocase(lhsName, rhsName, 0x7FFFFFFFULL);
}

// 0x14175E590 (500B)
char Db2CheckQuestObjectiveMapFilter(const void* objectiveObj) {
    const auto* obj = static_cast<const QuestObjectiveQueryObj*>(objectiveObj);
    u8 scratch = 0;
    void* questRec = _w36_db2_get_record_ui(g_w36_questLineDb2, obj->questId, 0, &scratch);
    if (!questRec) {
        return 0;
    }

    const std::int16_t slotIdx = _w36_quest_line_map_slot(questRec);
    if (slotIdx < 0 || slotIdx >= 234 || obj->objectiveKind != 2u) {
        return 0;
    }

    const u32 keyId = _w36_quest_line_key_id(questRec);
    const QuestMapTableSlot& table = g_w36_questMapTableSlots[slotIdx];
    if (table.bucketCount == 0xFFFFFFFFu) {
        return 0;
    }

    const IntrusiveHashBucket& bkt = table.buckets[keyId % table.bucketCount];
    u64 nodeRaw = IsTaggedOrNull(bkt.headRaw) ? 0 : bkt.headRaw;
    while (!IsTaggedOrNull(nodeRaw)) {
        const auto* node = reinterpret_cast<const QuestMapHashNode*>(nodeRaw);
        if (node->keyId == keyId) {
            for (u64 g = 0; g < node->groupCount; ++g) {
                const QuestMapGroupEntry& grp = node->groups[g];
                if (grp.questId == obj->questId) {
                    for (u64 a = 0; a < grp.areaCount; ++a) {
                        const u32 areaKey = grp.areaIds[a];
                        if (g_w36_areaTriggerBucketCount != 0xFFFFFFFFu) {
                            const IntrusiveHashBucket& abkt = g_w36_areaTriggerBuckets[areaKey % g_w36_areaTriggerBucketCount];
                            u64 anodeRaw = IsTaggedOrNull(abkt.headRaw) ? 0 : abkt.headRaw;
                            while (!IsTaggedOrNull(anodeRaw)) {
                                const auto* anode = reinterpret_cast<const AreaTriggerHashNode*>(anodeRaw);
                                if (anode->keyId == areaKey) {
                                    auto* areaRec = static_cast<const u8*>(
                                        _w36_db2_get_record_ui(g_w36_areaTableDb2, anode->areaRecordId, 0, &scratch));
                                    if (areaRec && (_w36_area_table_flags(areaRec + 12) & 0x4000u) != 0) {
                                        return 1;
                                    }
                                    break;
                                }
                                u64 nextVal = 0;
                                std::memcpy(&nextVal, reinterpret_cast<const u8*>(anodeRaw) + abkt.linkOffset + 8, sizeof(nextVal));
                                anodeRaw = nextVal;
                            }
                        }
                    }
                }
            }
            return 0;
        }
        u64 nextVal = 0;
        std::memcpy(&nextVal, reinterpret_cast<const u8*>(nodeRaw) + bkt.linkOffset + 8, sizeof(nextVal));
        nodeRaw = nextVal;
    }
    return 0;
}

// 0x1416C25D0 (372B)
u64 GossipInfoClearCachedOptions() {
    g_w36_gossipOptionCount = 0;
    for (u32 i = 0; i < 32u; ++i) {
        if (g_w36_gossipOptions[i].titleStr) {
            _w36_smem_free_ui(g_w36_gossipOptions[i].titleStr, kGossipInfoSrc, 428);
            g_w36_gossipOptions[i].titleStr = nullptr;
        }
        if (g_w36_gossipOptions[i].bodyStr) {
            _w36_smem_free_ui(g_w36_gossipOptions[i].bodyStr, kGossipInfoSrc, 432);
            g_w36_gossipOptions[i].bodyStr = nullptr;
        }
        g_w36_gossipOptions[i].iconIndex = -1;
    }
    for (u32 i = 0; i < 40u; ++i) {
        g_w36_gossipQuestSlots[i].questStateFlag = 0;
    }
    return 0;
}

// 0x141874C60 (211B)
u64 ScriptGetNumTalents(void* luaState) {
    if (!_w36_lua_isnumber(luaState, 1)) {
        _w36_lua_error_usage(luaState, "Usage: GetNumTalents(tabIndex [,isInspect])");
        return 0;
    }
    _w36_lua_tonumber(luaState, 1);
    if (_w36_lua_type(luaState, 2) == 1u && _w36_lua_toboolean(luaState, 2) && !_w36_inspect_has_talent_data(1)) {
        return 0;
    }
    _w36_lua_pushnumber(luaState);
    return 1;
}

} // namespace wow
