// Tier 1 [data] Wave 37 (Part 3 of 4): Client achievements, VAS race names, model scene
// customization, FriendList who lookup, GameUI item notifications, fog grid, trade link,
// GameObject display model, cubic spline eval, quest cache, tooltip map, and spellbook.
// Exact 1-to-1 structural rebuilds using shared include/wow/data.h blueprints.

#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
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

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4f) == 16, "Vec4f size");

struct Mat44f {
    Vec4f rows[4];
};
static_assert(sizeof(Mat44f) == 64, "Mat44f size");

struct InlineString40 {
    char* data;                  // +0x00
    u64 len;                     // +0x08
    std::int64_t capFlags;       // +0x10
    char inlineBuf[16];          // +0x18..+0x27
};
static_assert(sizeof(InlineString40) == 40, "InlineString40 size");

struct InlineStringVec {
    InlineString40* data;
    u64 count;
    u64 capFlags;
};
static_assert(sizeof(InlineStringVec) == 24, "InlineStringVec size");

struct Db2FieldStorageInfo {
    u32 fieldOffsetBits;
    u32 fieldSizeBits;
    u32 storageType;
    u32 offsetOrDefault;
    u32 bitWidth;
    u32 pad14;
};

struct Db2CommonEntry {
    i32 key;
    u32 value;
};

struct Db2CommonTable {
    u64 capacity;
    Db2CommonEntry* entries;
    u64 count;
    u64 hasTombstones;
    u64 pad20;
};

struct Db2PalletArray {
    u32* values;
    u64 count;
    u64 cap;
};

struct Db2SectionSpan {
    u64 pad00;
    u64 baseAddr;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordSize;
};

struct Db2SchemaHeader {
    u8 pad00[32];
    const u32* fieldByteOffsets;
};

struct Db2StorageMeta {
    u64 pad00;
    Db2SchemaHeader* schema;
    Db2FieldStorageInfo* fields;
    u64 pad18[2];
    Db2PalletArray* pallets;
    u64 pad30[5];
    Db2CommonTable* commons;
    u8 pad60[224];
    Db2SectionSpan* section;
};
static_assert(offsetof(Db2StorageMeta, section) == 320, "Db2StorageMeta::section");

struct ClientAchievementNode {
    u64 nextRaw;                 // +0x00
    u64 prevRaw;                 // +0x08
    u32 achievementId;           // +0x10 (16)
    u8 timestampBytes[28];       // +0x14..+0x2F (20..47)
    Guid128 criteriaGuid;        // +0x30 (48)
    i32 stateA;                  // +0x40 (64)
    i32 stateB;                  // +0x44 (68)
};
static_assert(sizeof(ClientAchievementNode) == 72, "ClientAchievementNode size");
static_assert(offsetof(ClientAchievementNode, criteriaGuid) == 48, "ClientAchievementNode::criteriaGuid");

struct AchievementIdPair {
    u32 achievementId;
    u32 pad04;
    ClientAchievementNode* node;
};

struct VasCharacterEntry368 {
    u8 pad00[32];
    u32 raceId;                  // +0x20 (32)
    u8 pad24[49];                // +0x24..+0x54
    char raceName[283];          // +0x55 (85..367)
};
static_assert(sizeof(VasCharacterEntry368) == 368, "VasCharacterEntry368 size");

struct IntIntHashNode {
    IntIntHashNode* next;
    u32 key;
    i32 value;
};

struct IntStrHashNode {
    IntStrHashNode* next;
    u32 key;
    u32 pad0C;
    const char* str;
};

struct HashMapState {
    u64 bucketCap;
    void** buckets;
    u64 count;
    float maxLoadFactor;
    u32 pad1C;
};
static_assert(sizeof(HashMapState) == 32, "HashMapState size");

struct U32VecState {
    u32* data;
    u64 count;
    std::int64_t capFlags;
};
static_assert(sizeof(U32VecState) == 24, "U32VecState size");

struct ActorItemAppearanceSlot {
    u8 pad00[16];                // +0x00..+0x0F
    u32 itemId;                  // +0x10 (16)
    u8 pad14[116];               // +0x14..+0x87
    u8 invSlotByte;              // +0x88 (136)
    u8 pad89[7];                 // +0x89..+0x8F
    const u64* modPairs;         // +0x90 (144)
    i32 modPairCount;            // +0x98 (152)
    u8 pad9C[84];                // +0x9C..+0xEF
};
static_assert(sizeof(ActorItemAppearanceSlot) == 240, "ActorItemAppearanceSlot size");

struct ActorAppearanceDesc {
    Guid128 guid;                // +0x00
    u32 extraWord;               // +0x10 (16)
    u32 pad14;                   // +0x14
    u8 charCustomA[80];          // +0x18..+0x67
    u8 pad68[16];                // +0x68..+0x77? Wait: 73, 74, 75, 80, 104, 112
};

struct ActorAppearanceInput {
    Guid128 guid;                // +0x00 (0..15)
    u32 extraWord;               // +0x10 (16)
    u8 pad14[4];                 // +0x14..+0x17
    u8 customA[49];              // +0x18..+0x48 (24..72)
    u8 sexId;                    // +0x49 (73)
    u8 raceId;                   // +0x4A (74)
    u8 classId;                  // +0x4B (75)
    u8 pad4C[4];                 // +0x4C..+0x4F
    u8 customChoices[24];        // +0x50..+0x67 (80..103)
    ActorItemAppearanceSlot* items; // +0x68 (104)
    u64 itemCount;               // +0x70 (112)
};
static_assert(offsetof(ActorAppearanceInput, sexId) == 73, "ActorAppearanceInput::sexId");
static_assert(offsetof(ActorAppearanceInput, raceId) == 74, "ActorAppearanceInput::raceId");
static_assert(offsetof(ActorAppearanceInput, classId) == 75, "ActorAppearanceInput::classId");
static_assert(offsetof(ActorAppearanceInput, customChoices) == 80, "ActorAppearanceInput::customChoices");
static_assert(offsetof(ActorAppearanceInput, items) == 104, "ActorAppearanceInput::items");
static_assert(offsetof(ActorAppearanceInput, itemCount) == 112, "ActorAppearanceInput::itemCount");

struct ActorDeferredCache {
    Guid128 guid;                // +0x00
    u32 extraWord;               // +0x10
    u8 pad14[4];                 // +0x14
    u8 customA[80];              // +0x18..+0x67
    u64 itemsVec[3];             // +0x68..+0x7F (104..127)
    void* ownerActor;            // +0x80 (128)
    u32 missingCount;            // +0x88 (136)
    u32 pad8C;
};
static_assert(sizeof(ActorDeferredCache) == 144, "ActorDeferredCache size");

struct ModelSceneFrameActorObj {
    u8 pad00[64];                // +0x00..+0x3F
    void* sceneHost;             // +0x40 (64)
    void* charComponent;         // +0x48 (72)
    u8 pad50[112];               // +0x50..+0xBF
    u32 modelReadyFlag;          // +0xC0 (192)
    u32 padC4;                   // +0xC4
    Guid128 activeGuid;          // +0xC8 (200)
    u32 activeScaleBits;         // +0xD8 (216)
    u32 padDC;                   // +0xDC
    ActorDeferredCache* deferred;// +0xE0 (224)
};
static_assert(offsetof(ModelSceneFrameActorObj, charComponent) == 72, "ModelSceneFrameActorObj::charComponent");
static_assert(offsetof(ModelSceneFrameActorObj, modelReadyFlag) == 192, "ModelSceneFrameActorObj::modelReadyFlag");
static_assert(offsetof(ModelSceneFrameActorObj, activeGuid) == 200, "ModelSceneFrameActorObj::activeGuid");
static_assert(offsetof(ModelSceneFrameActorObj, deferred) == 224, "ModelSceneFrameActorObj::deferred");

struct ItemSparseModRec {
    u8 pad00[388];
    u32 itemModId;               // +0x184 (388)
};

struct ItemBonusEntryRec {
    u8 pad00[50];
    u16 bonusAppearanceId;       // +0x32 (50)
};

struct WhoEntry576 {
    u8 pad00[64];                // +0x00..+0x3F
    u32 primaryPlayerId;         // +0x40 (64)
    u8 pad44[380];               // +0x44..+0x1BF
    u64 guildGuidLo;             // +0x1C0 (448)
    u64 guildGuidHi;             // +0x1C8 (456)
    u32 secondaryPlayerId;       // +0x1D0 (464)
    u8 pad1D4[108];              // +0x1D4..+0x23F
};
static_assert(sizeof(WhoEntry576) == 576, "WhoEntry576 size");
static_assert(offsetof(WhoEntry576, primaryPlayerId) == 64, "WhoEntry576::primaryPlayerId");
static_assert(offsetof(WhoEntry576, secondaryPlayerId) == 464, "WhoEntry576::secondaryPlayerId");

struct WhoRequestPacket {
    u64 vtablePtr;               // +0x00
    u64 hdr8;                    // +0x08
    u64 hdr10;                   // +0x10
    u32 hdr18;                   // +0x18
    u32 pad1C;                   // +0x1C
    u32 requestToken;            // +0x20 (32)
    u32 pad24;                   // +0x24
    const WhoEntry576* entries;  // +0x28 (40)
    u64 entryCount;              // +0x30 (48)
    std::int64_t capFlags;       // +0x38 (56)
    u32 pendingQueries;          // +0x40 (64)
    u32 pad44;
};
static_assert(sizeof(WhoRequestPacket) == 72, "WhoRequestPacket size");

struct PlayerInfoHashNode {
    PlayerInfoHashNode* next;
    u32 playerId;
    u32 pad0C;
    u8 pad10[560];
    u8 readyFlag576;             // +0x240 (576 = 592 - 16)
    u8 pad241[15];
};
static_assert(offsetof(PlayerInfoHashNode, readyFlag576) == 576, "PlayerInfoHashNode::readyFlag576");

struct TsInlineIdArray {
    u32 inlineIds[8];            // +0x00..+0x1F (when inlineCount != -1)
    u32 extraIds[2];             // +0x20..+0x27
    u32 pad28[12];
};

struct TsInlineIdVec {
    union {
        struct {
            u32 count;
            u32 pad04;
            u32* data;
            u32 cap;
            u32 pad10;
            u32 grow;
        } heap;
        u32 inlineBuf[10];
    };
    u8 tail[24];
};

struct ItemChangedEventObj {
    u64 vtablePtr;               // +0x00
    u64 hdr8;                    // +0x08
    u64 hdr10;                   // +0x10
    u32 hdr18;                   // +0x18
    u32 pad1C;                   // +0x1C
    Guid128 targetGuid;          // +0x20 (32)
    u8 oldItemInstance[120];     // +0x30..+0xA7 (48..167)
    u8 newItemInstance[120];     // +0xA8..+0x11F (168..287)
};
static_assert(sizeof(ItemChangedEventObj) == 288, "ItemChangedEventObj size");

struct FogBoundsI32 {
    i32 minX;
    i32 minY;
    i32 maxX;
    i32 maxY;
};
static_assert(sizeof(FogBoundsI32) == 16, "FogBoundsI32 size");

struct FogTileLayer {
    u8 pad00[124];               // +0x00..+0x7B
    u32 mapId;                   // +0x7C (124)
    u8 pad80[4];                 // +0x80..+0x83
    u32 layerFlags;              // +0x84 (132)
    u8 pad88[768];               // +0x88..+0x387
    FogBoundsI32 bounds;         // +0x388 (904)
    FogBoundsI32 cellBounds;     // +0x398 (920)
    u32 gridWidth;               // +0x3A8 (936)
    u32 gridHeight;              // +0x3AC (940)
    u32 cellCount;               // +0x3B0 (944)
    u32 pad3B4;                  // +0x3B4
    u8* cells;                   // +0x3B8 (952, stride 64)
};
static_assert(offsetof(FogTileLayer, mapId) == 124, "FogTileLayer::mapId");
static_assert(offsetof(FogTileLayer, layerFlags) == 132, "FogTileLayer::layerFlags");
static_assert(offsetof(FogTileLayer, bounds) == 904, "FogTileLayer::bounds");
static_assert(offsetof(FogTileLayer, gridWidth) == 936, "FogTileLayer::gridWidth");
static_assert(offsetof(FogTileLayer, cells) == 952, "FogTileLayer::cells");

struct WorldMapFogState {
    u8 pad00[40];                // +0x00..+0x27
    FogTileLayer* baseLayer;     // +0x28 (40)
    FogTileLayer* parentLayer;   // +0x30 (48)
    void* overlaySlots[22];      // +0x38..+0xE7 (56..224)
    u64 padE8;                   // +0xE8
    FogBoundsI32 bounds;         // +0xF0 (240)
    i32 gridWidth;               // +0x100 (256)
    i32 gridHeight;              // +0x104 (260)
    u32 cellCount;               // +0x108 (264)
    u32 pad10C;                  // +0x10C
    u8* fogCells;                // +0x110 (272, stride 2)
};
static_assert(offsetof(WorldMapFogState, overlaySlots) == 56, "WorldMapFogState::overlaySlots");
static_assert(offsetof(WorldMapFogState, bounds) == 240, "WorldMapFogState::bounds");
static_assert(offsetof(WorldMapFogState, cellCount) == 264, "WorldMapFogState::cellCount");
static_assert(offsetof(WorldMapFogState, fogCells) == 272, "WorldMapFogState::fogCells");

struct TradeItemGemEntry {
    u8 slotIdx;                  // +0x00
    u8 pad01[7];                 // +0x01..+0x07
    u32 itemId;                  // +0x08
    u32 pad0C;                   // +0x0C
    u8 flagA;                    // +0x10 (16)
    u8 pad11[7];                 // +0x11..+0x17
    u8 gemCtxA[24];              // +0x18..+0x2F (24)
    u8 flagB;                    // +0x30 (48)
    u8 pad31[7];                 // +0x31..+0x37
    u8 gemCtxB[64];              // +0x38..+0x77 (56)
    u32 paramA;                  // +0x78 (120)
    u32 paramB;                  // +0x7C (124)
};
static_assert(sizeof(TradeItemGemEntry) == 128, "TradeItemGemEntry size");

struct TradeGemListHeader {
    TradeItemGemEntry* entries;
    u64 count;
};

struct TradeSlotEntry224 {
    u8 pad00[40];                // +0x00..+0x27
    u32 itemBlock[30];           // +0x28..+0x9F (40..159)
    u8 padA0[24];                // +0xA0..+0xB7
    u8 padB8[8];                 // +0xB8..+0xBF
    TradeGemListHeader gems;     // +0xC0 (192 = 12*16)
    u8 padD0[40];                // +0xD0..+0xF7
    u8 hasGems;                  // +0xF8 (248 = 15*16 + 8)
    u8 padF9[7];
};

struct GameObjectEntryData {
    Guid128 guid;                // +0x00
    u32 entryId;                 // +0x10 (16)
};

struct GameObjectTemplateData {
    u8 pad00[32];
    u32 displayId;               // +0x20 (32)
    u32 modelFlags;              // +0x24 (36)
    u8 pad28[25];                // +0x28..+0x40
    u8 goType;                   // +0x41 (65)
    u8 pad42[2];
};

struct GameObjectClientObj {
    u8 pad00[16];
    GameObjectEntryData* entry;  // +0x10 (16)
    u8 pad18[360];               // +0x18..+0x17F
    GameObjectTemplateData* tmpl;// +0x180 (384)
    u8 pad188[16];               // +0x188..+0x197
    u8 transformBlock[32];       // +0x198 (400..431)
    u8 scaleBlock[16];           // +0x1B8 (432)
};
static_assert(offsetof(GameObjectClientObj, tmpl) == 384, "GameObjectClientObj::tmpl");

struct SplineCurveNode {
    float t;                     // +0x00
    float v;                     // +0x04
    float outSlope;              // +0x08
    float inSlope;               // +0x0C
    float coeffA;                // +0x10
    float coeffB;                // +0x14
    float coeffC;                // +0x18
    float coeffD;                // +0x1C
    u32 dirty;                   // +0x20 (32)
    u32 pad24;                   // +0x24
    SplineCurveNode* next;       // +0x28 (40)
};
static_assert(sizeof(SplineCurveNode) == 48, "SplineCurveNode size");

struct QuestLogSlotEntry {
    i32 questId;                 // +0x00
    i32 slotIndex;               // +0x04
    u32 flags;                   // +0x08
};
static_assert(sizeof(QuestLogSlotEntry) == 12, "QuestLogSlotEntry size");

struct QuestCacheEntry {
    u8 pad00[52];
    i32 questFlags52;            // +0x34 (dword[13])
    u8 pad38[12064];             // +0x38..+0x2F57
    i32 questId;                 // +0x2F58 (dword[3030])
    u8 pad2F5C[52];              // +0x2F5C..+0x2F8F
    u32 statusFlags;             // +0x2F90 (dword[3044])
};
static_assert(offsetof(QuestCacheEntry, questFlags52) == 52, "QuestCacheEntry::questFlags52");
static_assert(offsetof(QuestCacheEntry, questId) == 12120, "QuestCacheEntry::questId");
static_assert(offsetof(QuestCacheEntry, statusFlags) == 12176, "QuestCacheEntry::statusFlags");

struct QuestLogPlayerExt {
    u8 pad00[59808];
    u8* questLogStateBase;       // +0xE9A0 (59808)
};

struct TooltipCallbackNode {
    TooltipCallbackNode* next;
    i32 keyId;
    u32 pad0C;
    u8 callbackBuf[40];          // +0x10..+0x37 (16..55)
    std::int64_t userData;       // +0x38 (56)
};
static_assert(sizeof(TooltipCallbackNode) == 64, "TooltipCallbackNode size");

struct TooltipCallbackHost {
    u8 pad00[864];
    HashMapState map;            // +0x360 (864)
};
static_assert(offsetof(TooltipCallbackHost, map) == 864, "TooltipCallbackHost::map");

struct SpellBookNode {
    u8 pad00[16];
    u32 spellId;                 // +0x10 (16)
    u8 isPetSpell;               // +0x14 (20)
    u8 pad15[27];                // +0x15..+0x2F
    u32 flags;                   // +0x30 (48)
};

struct SpellBookCallbackObj {
    const void* vtablePtr;
    u8 isPetSpell;
};

struct SpellBookGroupObj {
    u8 pad00[56];
    u8 spellList[16];            // +0x38 (56)
};

struct GameUiClientObj {
    u8 pad00[32];
    u8 objectType;               // +0x20 (32)
};

struct BaseClientHost {
    u8 pad00[62964];
    u32 activeWhoRequestToken;   // +0xF5F4 (dword[15741])
};

constexpr const char kFriendListSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\FriendList.cpp";
constexpr const char kModelSceneSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ModelSceneFrameActor.cpp";
constexpr const char kGameUiSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\GameUI.cpp";
constexpr const char kSpellBookSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SpellBookFrame.cpp";

static inline bool IsTaggedOrNull(u64 v) {
    return (v & 1u) != 0 || v == 0;
}

static inline u32 HashFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

static inline u64 MurmurHash64(u64 k) {
    k ^= (k >> 33);
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= (k >> 33);
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= (k >> 33);
    return k;
}

static inline u64 ReadUnalignedU64(const u8* p) {
    u64 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u16 ReadUnalignedU16(const u8* p) {
    u16 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline void SafeCopyStr(char* dst, std::size_t maxLen, const char* src) {
    if (!maxLen) return;
    std::size_t i = 0;
    while (i + 1 < maxLen && src && src[i] != '\0') {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

extern "C" {
extern void* g_w37p3_achievementDb2;
extern void* g_w37p3_achListHead;
extern u64 g_w37p3_achListFirstRaw;
extern void* g_w37p3_achHashMap;
extern VasCharacterEntry368* g_w37p3_vasChars;
extern u32 g_w37p3_vasCharCount;
extern void* g_w37p3_itemDb2;
extern void* g_w37p3_itemDisplayDb2;
extern void* g_w37p3_itemModifiedAppDb2;
extern void* g_w37p3_itemBonusDb2;
extern const void* g_w37p3_modelSceneCbVtable;
extern BaseClientHost* g_w37p3_gameBase;
extern void** g_w37p3_playerInfoBuckets;
extern u64 g_w37p3_playerInfoBucketCap;
extern void* g_w37p3_playerInfoMap;
extern const void* g_w37p3_whoReqBaseVtbl;
extern const void* g_w37p3_whoReqDerivVtbl;
extern u32 g_w37p3_objectTypeFlags[64];
extern void* g_w37p3_itemChangedMap;
extern const void* g_w37p3_itemChangedVtblA;
extern const void* g_w37p3_itemChangedVtblB;
extern const void* g_w37p3_itemChangedCbVtbl;
extern void* g_w37p3_mapDb2;
extern u8 g_w37p3_tradePartnerSlotsRaw[7 * 224];
extern void* g_w37p3_gameObjectDisplayDb2;
extern const char g_w37p3_emptyStr[];
extern QuestLogSlotEntry g_w37p3_questLogSlots[50];
extern i32 g_w37p3_questLogCount;
extern void** g_w37p3_questCacheBuckets;
extern u64 g_w37p3_questCacheBucketCap;
extern void* g_w37p3_questCacheMap;
extern void (*g_w37p3_questQuerySendFn)();
extern void* g_w37p3_spellMiscMapDb2;
extern void* g_w37p3_spellNameDb2;
extern void* g_w37p3_spellBookTable;
extern const void* g_w37p3_spellBookCbVtbl;

void* _w37p3_db2_get_record(void* db2, u32 id, u64 arg3, u8* outBuf);
void* _w37p3_smem_alloc(u32 size, i32 align, const char* file, u32 hash, i32 line, i32 flags);
void _w37p3_smem_free(void* ptr, const char* tag, i32 line);
ClientAchievementNode* _w37p3_ach_find_existing();
u8 _w37p3_ach_timestamp_equals(const void* a, const void* b);
void _w37p3_ach_map_erase(void* mapObj, const void* idPtr);
void _w37p3_ach_timestamp_init(void* dst);
void _w37p3_ach_map_insert(void* mapObj, void* outResult, const AchievementIdPair* pair);
u8 _w37p3_ach_same_group(const void* a, const void* b);
u8 _w37p3_ach_is_after(const void* a, const void* b);
Db2StorageMeta* _w37p3_ach_db2_meta();
u32 _w37p3_db2_get_bitfield_key(const Db2StorageMeta* meta, const u8* recPtr);

void _w37p3_hm_rehash_int_int(HashMapState* map, u64 newCap);
void _w37p3_hm_rehash_int_str(HashMapState* map, u64 newCap);
void* _w37p3_vec_u32_grow(U32VecState* vec);
void _w37p3_sort_u32(u32* first, u32* last, std::int64_t count, HashMapState* map);
void _w37p3_str_reserve_40(InlineString40* str, u64 len);
void _w37p3_str_vec_reserve_40(InlineStringVec* vec);
void _w37p3_str_move_ctor_40(InlineString40* dst, InlineString40* src);

void _w37p3_char_custom_init(void* buf);
void _w37p3_char_custom_copy_choices(const void* src, InlineString40* outStr);
void _w37p3_char_custom_apply_choices(void* buf, InlineString40* str);
u8* _w37p3_char_custom_resolve_display(void* outPair, void* buf);
u32 _w37p3_char_display_get_file_id(void* displayPtr);
void* _w37p3_scene_host_get_mgr(void* sceneHost);
void* _w37p3_scene_create_model(void* mgr, u32 fileId, u64 zero, u8 flag, i32 a5);
void _w37p3_model_destroy(void* model);
void* _w37p3_char_component_create();
void _w37p3_model_add_ref(void* model);
void _w37p3_char_custom_finalize(void* buf, u64 zero);
void _w37p3_char_component_init_display(void* comp, void* buf);
void _w37p3_deferred_cache_init(void* slot);
void _w37p3_deferred_copy_a(void* dst, const void* src);
void _w37p3_deferred_copy_items(void* dst, const void* src);
void _w37p3_item_query_init(void* qBuf, const void* itemIdPtr);
ItemSparseModRec* _w37p3_item_query_get_sparse(void* qBuf);
u32 _w37p3_item_get_modified_app_id(u32 itemId, u32 modId);
u32 _w37p3_item_display_get_model_id(const void* rec);
u32 _w37p3_item_display_get_flags(const void* rec);
void _w37p3_item_resolve_slot_pair(u32* outSlot, u8 invSlotByte);
void _w37p3_char_comp_set_hide_slot(void* comp, u32 slot, u32 displayId, u32 modelId);
u8 _w37p3_item_get_attach_side(const void* rec);
i32 _w37p3_item_get_equip_slot(u8 invSlotByte, u8 side);
u8 _w37p3_item_get_sheath_byte(const void* rec);
void _w37p3_char_comp_equip_item(void* comp, u32 displayId, const void* dispRec, i32 equipSlot, u8 sheathByte, i32 a6, i32 a7, u32 modelId, void* extraOut);
void _w37p3_char_comp_finalize(void* comp, u64 z1, u64 z2);
void _w37p3_actor_attach_model(void* actor, void* model, u64 mode);
void _w37p3_model_release(void* model);
void _w37p3_deferred_cache_dtor(void* cache);
void _w37p3_cpp_delete(void* ptr, u64 bytes);
void _w37p3_actor_notify_event(void* actor, u64 evtId, u64 zero);

void _w37p3_who_dispatch_complete(WhoRequestPacket* req);
void _w37p3_who_req_copy_meta(WhoRequestPacket* dst, const WhoRequestPacket* src);
u32 _w37p3_who_inline_count(const void* vec);
u8 _w37p3_player_info_request(void* mapObj, u32 playerId, void* cbPair, void* cbFn, WhoRequestPacket* req);
void _w37p3_player_info_cb();
void _w37p3_tsg32_grow(void* vec, u64 addCount);

void* _w37p3_clnt_obj_mgr_get(const Guid128* guid, u32 mask, const char* file, i32 line);
u8 _w37p3_item_query_is_loaded(void* qBuf);
const char* _w37p3_item_format_link(u64 a1, u64 a2, const void* itemInst);
const char* _w37p3_localized_get_str(const char* key, u32 plural, u64 arg3);
void _w37p3_format_varargs(char* outBuf, i32 cap, const char* fmt, ...);
const char* _w37p3_unit_get_name(void* unitObj, void** outRealm, u64 flag, u64 zero);
u64 _w37p3_ui_fire_event(void* outBuf, u64 eventId, const void* payload);
void _w37p3_item_changed_copy(void* dst, const void* src);
void _w37p3_item_changed_ctor(void* dst);
void _w37p3_item_instance_init(void* inst);
u64 _w37p3_item_cache_register_cb(void* mapObj, u32 itemId, void* cbPair, u64 z1, u64 z2);

u8 _w37p3_fog_is_map_enabled(u32 mapId);
void _w37p3_fog_grid_resize(void* gridSlot, i32 cellCount);
u32 _w37p3_map_get_fog_flags(const void* fieldPtr, u64 oneArg);

void _w37p3_item_instance_dtor_inner(void* inst);
u8 _w37p3_item_query_has_data(void* qBuf);
void _w37p3_item_sub_copy_a(void* dst, const void* src);
void _w37p3_item_sub_copy_b(void* dst, const void* src);
u32 _w37p3_lua_isnumber(void* luaState, i32 idx);
double _w37p3_lua_tonumber(void* luaState, i32 idx);
void _w37p3_lua_pushstring(void* luaState, const char* s);
void _w37p3_lua_error_usage(void* luaState, const char* msg);

u32 _w37p3_go_get_display_id();
void _w37p3_diag_log(u64 a1, u64 a2, const char* fmt, u32 id, u32 dispId);
u32 _w37p3_world_get_scene();
void _w37p3_go_transform_a(void* xform);
void _w37p3_go_transform_b(void* xform);
void _w37p3_go_transform_c(void* xform, void* outPos, void* scaleBlock);
void* _w37p3_scene_add_go_model_a(u32 scene, const char* modelPath, void* pos, i32 a4, i32 a5, const Guid128* guid, i32 a7, u64 a8, u64 a9, u64 a10, i32 a11);
void* _w37p3_scene_add_go_model_b(u32 scene, u32 dispId, void* pos, i32 a4, const Guid128* guid, u64 a6, u32 flags, i32 a8);
void _w37p3_go_model_enable_a(void* model, u64 flag);
void _w37p3_go_model_enable_b(void* model, u64 flag);

double _w37p3_mat4_determinant(const float mat16[16]);
Mat44f* _w37p3_mat4_inverse(const float mat16[16], Mat44f* outInv);

void* _w37p3_get_active_player();
u32 _w37p3_quest_check_a(u32 slotIdx);
u32 _w37p3_quest_check_b(u32 slotIdx);
void* _w37p3_quest_cache_get_or_insert(void* mapObj, const i32* questIdPtr);
u32 _w37p3_quest_sync_player_state(void* player, void* cacheEntry);

void _w37p3_tooltip_cb_move_ctor(void* dst, void* src);
void _w37p3_tooltip_cb_rehash(HashMapState* map, u64 newCap);
void* _w37p3_tooltip_cb_node_alloc();

u8 _w37p3_db2_has_spell(void* mapDb2, u32 spellId);
void* _w37p3_spell_get_misc(u32 spellId);
u8 _w37p3_spell_has_attr(const void* misc, u32 idx, u32 mask);
void* _w37p3_spellbook_lookup(void* tbl, const char* name);
SpellBookGroupObj* _w37p3_spellbook_get_or_create(void* tbl, const char* name, u64 z1, u64 z2);
SpellBookNode* _w37p3_spellbook_node_init(void* raw);
void _w37p3_spellbook_list_push(void* list, SpellBookNode* node);
u64 _w37p3_spell_cache_register_cb(void* mapObj, u32 spellId, SpellBookCallbackObj* cb, u64 z1, u64 z2);
} // extern "C"

} // namespace

namespace wow {

// 0x14175F2A0 (1962B)
u64 ClientAchievementInsertSortedEntry(u32 achievementId, const void* timestampStr, const void* criteriaGuidPtr, i32 stateA, i32 stateB) {
    const auto* criteriaGuid = static_cast<const Guid128*>(criteriaGuidPtr);
    ClientAchievementNode* existing = _w37p3_ach_find_existing();
    u8 scratch = 0;
    const auto* targetRec = static_cast<const u8*>(
        _w37p3_db2_get_record(g_w37p3_achievementDb2, achievementId, 0, &scratch));
    if (!targetRec) {
        return 0;
    }

    auto unlinkNode = [](ClientAchievementNode* node) {
        if (!node->nextRaw) {
            return;
        }
        u64* prevLink = nullptr;
        if (IsTaggedOrNull(node->prevRaw)) {
            prevLink = reinterpret_cast<u64*>(node->prevRaw & ~1ULL);
        } else {
            const auto* nextNode = reinterpret_cast<const ClientAchievementNode*>(node->nextRaw);
            const i32 linkOff = static_cast<i32>(reinterpret_cast<std::intptr_t>(node) - static_cast<i32>(nextNode->prevRaw));
            prevLink = reinterpret_cast<u64*>(node->prevRaw + linkOff);
        }
        *prevLink = node->nextRaw;
        reinterpret_cast<ClientAchievementNode*>(node->nextRaw)->prevRaw = node->prevRaw;
        node->nextRaw = 0;
        node->prevRaw = 0;
    };

    u8 reused = 0;
    ClientAchievementNode* node = existing;
    if (node) {
        if (!_w37p3_ach_timestamp_equals(node->timestampBytes, timestampStr)) {
            node->achievementId = achievementId;
            std::memcpy(node->timestampBytes, timestampStr, sizeof(node->timestampBytes));
            node->criteriaGuid = *criteriaGuid;
            node->stateA = stateA;
            node->stateB = stateB;
            return 0;
        }
        _w37p3_ach_map_erase(g_w37p3_achHashMap, &node->achievementId);
        unlinkNode(node);
        unlinkNode(node);
        _w37p3_smem_free(node, ".?AV?$TSList@UCLIENT_ACHIEVEMENTS@@V?$TSGetLink@UCLIENT_ACHIEVEMENTS@@@@$0BO@@@", -2);
        reused = 1;
    }

    node = static_cast<ClientAchievementNode*>(_w37p3_smem_alloc(
        sizeof(ClientAchievementNode), 8,
        ".?AV?$TSList@UCLIENT_ACHIEVEMENTS@@V?$TSGetLink@UCLIENT_ACHIEVEMENTS@@@@$0BO@@@", 0, -2, 8));
    node->nextRaw = 0;
    node->prevRaw = 0;
    _w37p3_ach_timestamp_init(node->timestampBytes);

    AchievementIdPair pair{achievementId, 0, node};
    u8 insRes[40]{};
    _w37p3_ach_map_insert(g_w37p3_achHashMap, insRes, &pair);

    auto readSortOrder = [](const u8* recPtr) -> std::int16_t {
        const Db2StorageMeta* meta = _w37p3_ach_db2_meta();
        const Db2SectionSpan* sec = meta->section;
        const u64 recAddr = reinterpret_cast<u64>(recPtr);
        if (!sec || (recAddr - sec->baseAddr) >= static_cast<u64>(sec->recordCount * sec->recordSize)) {
            return static_cast<std::int16_t>(ReadUnalignedU16(recPtr + meta->schema->fieldByteOffsets[11]));
        }
        const Db2FieldStorageInfo& fi = meta->fields[11];
        switch (fi.storageType) {
            case 1: {
                const u64 raw = ReadUnalignedU64(recPtr + 12 + (fi.offsetOrDefault >> 3));
                const u32 sl = 64u - static_cast<u8>(fi.bitWidth) - (fi.offsetOrDefault & 7u);
                const u32 sr = 64u - static_cast<u8>(fi.bitWidth);
                return static_cast<std::int16_t>((raw << sl) >> sr);
            }
            case 2: {
                const u64 key64 = static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(_w37p3_db2_get_bitfield_key(meta, recPtr))));
                const Db2CommonTable& tbl = meta->commons[11];
                const u64 mask = tbl.capacity - 1ULL;
                u64 idx = MurmurHash64(key64) & mask;
                u64 step = 0;
                while (true) {
                    const Db2CommonEntry& e = tbl.entries[idx];
                    if (e.key == -2) return static_cast<std::int16_t>(fi.offsetOrDefault);
                    if (!(tbl.hasTombstones && e.key == -3) && e.key == static_cast<i32>(key64)) {
                        return static_cast<std::int16_t>(e.value);
                    }
                    idx = (idx + (++step)) & mask;
                }
            }
            case 3: {
                const u64 raw = ReadUnalignedU64(recPtr + 12 + (fi.offsetOrDefault >> 3));
                const u32 sl = 64u - static_cast<u8>(fi.bitWidth) - (fi.offsetOrDefault & 7u);
                const u32 sr = 64u - static_cast<u8>(fi.bitWidth);
                const u32 idx = static_cast<u32>((raw << sl) >> sr);
                return static_cast<std::int16_t>(meta->pallets[11].values[idx]);
            }
            case 5: {
                const u32 bits = fi.bitWidth;
                const u64 raw = ReadUnalignedU64(recPtr + 12 + (fi.offsetOrDefault >> 3));
                const u32 sl = 64u - bits - (fi.offsetOrDefault & 7u);
                const u32 sr = 64u - static_cast<u8>(bits);
                const u32 uval = static_cast<u32>((raw << sl) >> sr);
                const u32 sign = 1u << (bits - 1u);
                return static_cast<std::int16_t>((uval ^ sign) - sign);
            }
            default:
                return 0;
        }
    };

    ClientAchievementNode* insertAfter = nullptr;
    if (!IsTaggedOrNull(g_w37p3_achListFirstRaw)) {
        insertAfter = reinterpret_cast<ClientAchievementNode*>(g_w37p3_achListFirstRaw);
        bool placed = false;
        while (insertAfter && _w37p3_ach_same_group(insertAfter->timestampBytes, timestampStr)) {
            if (placed) {
                break;
            }
            if (_w37p3_ach_is_after(insertAfter->timestampBytes, timestampStr)) {
                while (insertAfter && _w37p3_ach_same_group(insertAfter->timestampBytes, timestampStr) && !placed) {
                    u8 candScratch = 0;
                    const auto* candRec = static_cast<const u8*>(
                        _w37p3_db2_get_record(g_w37p3_achievementDb2, insertAfter->achievementId, 0, &candScratch));
                    if (candRec && readSortOrder(targetRec) > readSortOrder(candRec)) {
                        placed = true;
                        break;
                    }
                    u64 nextRaw = insertAfter->prevRaw;
                    insertAfter = IsTaggedOrNull(nextRaw) ? nullptr : reinterpret_cast<ClientAchievementNode*>(nextRaw);
                }
                break;
            }
            u64 nextRaw = insertAfter->prevRaw;
            insertAfter = IsTaggedOrNull(nextRaw) ? nullptr : reinterpret_cast<ClientAchievementNode*>(nextRaw);
        }
    }

    unlinkNode(node);
    u64* linkPtr = insertAfter ? &insertAfter->nextRaw : reinterpret_cast<u64*>(g_w37p3_achListHead);
    auto* curNext = reinterpret_cast<ClientAchievementNode*>(*linkPtr);
    node->nextRaw = *linkPtr;
    node->prevRaw = curNext->prevRaw;
    curNext->prevRaw = reinterpret_cast<u64>(node);
    *linkPtr = reinterpret_cast<u64>(node);

    node->achievementId = achievementId;
    std::memcpy(node->timestampBytes, timestampStr, sizeof(node->timestampBytes));
    node->criteriaGuid = *criteriaGuid;
    node->stateA = stateA;
    node->stateB = stateB;
    return reused;
}

// 0x1416A5F60 (1948B)
void* VasServiceCollectDistinctRaceNames(void* outVecPtr) {
    auto* outVec = static_cast<InlineStringVec*>(outVecPtr);
    outVec->data = nullptr;
    outVec->count = 0;
    outVec->capFlags = 0;

    HashMapState countMap{8, nullptr, 0, 1.0f, 0};
    HashMapState nameMap{8, nullptr, 0, 1.0f, 0};
    U32VecState raceIds{nullptr, 0, 0};

    constexpr const char kCountNodeTag[] = ".?AU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@";
    constexpr const char kStrNodeTag[] = ".?AU?$chained_hash_node@U?$pair@$$CBIPEBD@blz@@@blz@@";

    for (u32 i = 0; i < g_w37p3_vasCharCount; ++i) {
        const VasCharacterEntry368& entry = g_w37p3_vasChars[i];
        const u32 raceId = entry.raceId;
        if (countMap.buckets) {
            const u64 idx = (countMap.bucketCap - 1ULL) & MurmurHash64(raceId);
            auto* node = static_cast<IntIntHashNode*>(countMap.buckets[idx]);
            while (node && node->key != raceId) {
                node = node->next;
            }
            if (node) {
                ++node->value;
                continue;
            }
        } else {
            _w37p3_hm_rehash_int_int(&countMap, countMap.bucketCap);
        }

        const u64 cIdx = (countMap.bucketCap - 1ULL) & MurmurHash64(raceId);
        auto** cSlot = reinterpret_cast<IntIntHashNode**>(&countMap.buckets[cIdx]);
        while (*cSlot && (*cSlot)->key != raceId) {
            cSlot = &(*cSlot)->next;
        }
        if (!*cSlot) {
            auto* node = static_cast<IntIntHashNode*>(
                _w37p3_smem_alloc(sizeof(IntIntHashNode), 11, kCountNodeTag, HashFnv1a(kCountNodeTag), -6, 0));
            node->next = nullptr;
            node->key = raceId;
            node->value = 1;
            *cSlot = node;
            ++countMap.count;
            if (static_cast<float>(countMap.count) / static_cast<float>(countMap.bucketCap) > countMap.maxLoadFactor) {
                _w37p3_hm_rehash_int_int(&countMap, 2ULL * countMap.bucketCap);
            }
        }

        if (!nameMap.buckets) {
            _w37p3_hm_rehash_int_str(&nameMap, nameMap.bucketCap);
        }
        const u64 nIdx = (nameMap.bucketCap - 1ULL) & MurmurHash64(raceId);
        auto** nSlot = reinterpret_cast<IntStrHashNode**>(&nameMap.buckets[nIdx]);
        while (*nSlot && (*nSlot)->key != raceId) {
            nSlot = &(*nSlot)->next;
        }
        if (!*nSlot) {
            auto* node = static_cast<IntStrHashNode*>(
                _w37p3_smem_alloc(sizeof(IntStrHashNode), 11, kStrNodeTag, HashFnv1a(kStrNodeTag), -6, 0));
            node->next = nullptr;
            node->key = raceId;
            node->str = entry.raceName;
            *nSlot = node;
            ++nameMap.count;
            if (static_cast<float>(nameMap.count) / static_cast<float>(nameMap.bucketCap) > nameMap.maxLoadFactor) {
                _w37p3_hm_rehash_int_str(&nameMap, 2ULL * nameMap.bucketCap);
            }
        }

        const u64 curCap = static_cast<u64>(raceIds.capFlags) & 0x7FFFFFFFFFFFFFFFULL;
        if (raceIds.count == curCap) {
            auto* newBuf = static_cast<u32*>(_w37p3_vec_u32_grow(&raceIds));
            for (u64 k = 0; k < raceIds.count; ++k) {
                newBuf[k] = raceIds.data[k];
            }
            if (raceIds.capFlags >= 0) {
                _w37p3_smem_free(raceIds.data, ".I", -6);
            }
            raceIds.data = newBuf;
            raceIds.capFlags = static_cast<std::int64_t>(static_cast<u64>(raceIds.capFlags) & 0x7FFFFFFFFFFFFFFFULL);
        }
        raceIds.data[raceIds.count++] = raceId;
    }

    _w37p3_sort_u32(raceIds.data, raceIds.data + raceIds.count, static_cast<std::int64_t>(raceIds.count), &countMap);

    for (u64 i = 0; i < raceIds.count; ++i) {
        const u32 raceId = raceIds.data[i];
        IntStrHashNode* node = nullptr;
        if (nameMap.buckets) {
            const u64 nIdx = (nameMap.bucketCap - 1ULL) & MurmurHash64(raceId);
            node = static_cast<IntStrHashNode*>(nameMap.buckets[nIdx]);
            while (node && node->key != raceId) {
                node = node->next;
            }
        }
        const char* nameStr = node ? node->str : "";
        const u64 len = std::strlen(nameStr);

        InlineString40 tmp{};
        tmp.data = tmp.inlineBuf;
        tmp.len = 0;
        tmp.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        tmp.inlineBuf[0] = '\0';
        _w37p3_str_reserve_40(&tmp, len);
        if (len != 0) {
            std::memcpy(tmp.data, nameStr, len);
        }
        tmp.data[len] = '\0';
        tmp.len = len;

        const u64 outCap = outVec->capFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (outVec->count == outCap) {
            _w37p3_str_vec_reserve_40(outVec);
        }
        _w37p3_str_move_ctor_40(&outVec->data[outVec->count], &tmp);
        ++outVec->count;
        if (tmp.capFlags >= 0) {
            _w37p3_smem_free(tmp.data, ".D", -6);
        }
    }

    if (raceIds.capFlags >= 0) {
        _w37p3_smem_free(raceIds.data, ".I", -6);
    }
    if (nameMap.buckets) {
        for (u64 i = 0; i < nameMap.bucketCap; ++i) {
            auto* cur = static_cast<IntStrHashNode*>(nameMap.buckets[i]);
            while (cur) {
                auto* next = cur->next;
                _w37p3_smem_free(cur, kStrNodeTag, -6);
                cur = next;
            }
        }
        _w37p3_smem_free(nameMap.buckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIPEBD@blz@@@blz@@", -6);
    }
    if (countMap.buckets) {
        for (u64 i = 0; i < countMap.bucketCap; ++i) {
            auto* cur = static_cast<IntIntHashNode*>(countMap.buckets[i]);
            while (cur) {
                auto* next = cur->next;
                _w37p3_smem_free(cur, kCountNodeTag, -6);
                cur = next;
            }
        }
        _w37p3_smem_free(countMap.buckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@", -6);
    }
    return outVec;
}

// 0x141722030 (1373B)
bool ModelSceneFrameActorApplyCustomization(void* actorObj, const void* appearanceDescPtr) {
    auto* actor = static_cast<ModelSceneFrameActorObj*>(actorObj);
    const auto* desc = static_cast<const ActorAppearanceInput*>(appearanceDescPtr);

    u8 customBuf[160]{};
    _w37p3_char_custom_init(customBuf);
    customBuf[0] = desc->raceId;
    customBuf[4] = desc->sexId;
    customBuf[8] = desc->classId;

    InlineString40 choiceStr{};
    char choiceInline[40]{};
    choiceStr.data = choiceInline;
    choiceStr.len = 0;
    choiceStr.capFlags = static_cast<std::int64_t>(0x8000000000000023ULL);
    _w37p3_char_custom_copy_choices(desc->customChoices, &choiceStr);
    _w37p3_char_custom_apply_choices(customBuf, &choiceStr);

    u8 pairOut[16]{};
    u8* displayPtr = *reinterpret_cast<u8**>(_w37p3_char_custom_resolve_display(pairOut, customBuf) + 8);
    void* newModel = nullptr;
    if (displayPtr) {
        u32 fileId = _w37p3_char_display_get_file_id(displayPtr);
        void* sceneMgr = _w37p3_scene_host_get_mgr(actor->sceneHost);
        newModel = _w37p3_scene_create_model(sceneMgr, fileId, 0, 1, 0);
    }

    bool ok = false;
    if (newModel) {
        if (actor->charComponent) {
            _w37p3_model_destroy(actor->charComponent);
            actor->charComponent = nullptr;
        }
        actor->charComponent = _w37p3_char_component_create();
        _w37p3_model_add_ref(newModel);
        _w37p3_char_custom_finalize(customBuf, 0);
        _w37p3_char_component_init_display(actor->charComponent, customBuf);

        if (!actor->deferred) {
            auto* def = static_cast<ActorDeferredCache*>(
                _w37p3_smem_alloc(sizeof(ActorDeferredCache), 0, kModelSceneSrc, HashFnv1a(kModelSceneSrc), 339, 0));
            _w37p3_deferred_cache_init(def->customA);
            def->itemsVec[0] = 0;
            def->itemsVec[1] = 0;
            def->itemsVec[2] = 0;
            def->missingCount = 0;
            def->ownerActor = actor;
            actor->deferred = def;
        }

        actor->deferred->guid = desc->guid;
        actor->deferred->extraWord = desc->extraWord;
        _w37p3_deferred_copy_a(actor->deferred->customA, desc->customA);
        _w37p3_deferred_copy_items(actor->deferred->itemsVec, &desc->items);

        for (u64 i = 0; i < desc->itemCount; ++i) {
            const ActorItemAppearanceSlot& slot = desc->items[i];
            u8 scratch = 0;
            const void* itemRec = _w37p3_db2_get_record(g_w37p3_itemDb2, slot.itemId, 0, &scratch);
            if (!itemRec) {
                continue;
            }
            u8 itemQuery[80]{};
            _w37p3_item_query_init(itemQuery, &slot.itemId);
            ItemSparseModRec* sparse = _w37p3_item_query_get_sparse(itemQuery);
            if (!sparse) {
                ++actor->deferred->missingCount;
                continue;
            }

            u32 modelId = 0;
            const u32 displayId = _w37p3_item_get_modified_app_id(slot.itemId, sparse->itemModId);
            const void* dispRec = _w37p3_db2_get_record(g_w37p3_itemDisplayDb2, displayId, 0, &scratch);
            if (dispRec) {
                u32 modAppId = _w37p3_item_display_get_model_id(dispRec);
                if (_w37p3_db2_get_record(g_w37p3_itemModifiedAppDb2, modAppId, 0, &scratch)) {
                    modelId = modAppId;
                }
                if (modelId == 0 && slot.modPairCount > 0) {
                    for (i32 m = 0; m < slot.modPairCount; ++m) {
                        const auto* bonus = static_cast<const ItemBonusEntryRec*>(
                            _w37p3_db2_get_record(g_w37p3_itemBonusDb2, static_cast<u32>(slot.modPairs[m]), 0, &scratch));
                        if (bonus && bonus->bonusAppearanceId != 0) {
                            modelId = bonus->bonusAppearanceId;
                            break;
                        }
                    }
                }
                if ((_w37p3_item_display_get_flags(dispRec) & 0x19u) == 0) {
                    u32 hideSlot = 0;
                    u8 shouldHide = 0;
                    _w37p3_item_resolve_slot_pair(&hideSlot, slot.invSlotByte);
                    if (shouldHide) {
                        _w37p3_char_comp_set_hide_slot(actor->charComponent, hideSlot, displayId, modelId);
                    } else {
                        u8 side = _w37p3_item_get_attach_side(itemRec);
                        i32 eqSlot = _w37p3_item_get_equip_slot(slot.invSlotByte, side);
                        if (eqSlot != -1) {
                            u8 sheath = _w37p3_item_get_sheath_byte(itemRec);
                            u8 extraOut[16]{};
                            _w37p3_char_comp_equip_item(actor->charComponent, displayId, dispRec, eqSlot, sheath, 1, 255, modelId, extraOut);
                        }
                    }
                }
            }
        }

        _w37p3_char_comp_finalize(actor->charComponent, 0, 0);
        actor->activeScaleBits = 0x3F800000u;
        actor->activeGuid = desc->guid;
        _w37p3_actor_attach_model(actor, newModel, 3);
        _w37p3_model_release(newModel);

        if (actor->deferred && actor->deferred->missingCount == 0) {
            _w37p3_deferred_cache_dtor(actor->deferred);
            _w37p3_cpp_delete(actor->deferred, sizeof(ActorDeferredCache));
            actor->deferred = nullptr;
        }
        ok = actor->modelReadyFlag != 0;
        _w37p3_actor_notify_event(actor, 47, 0);
    }

    if (choiceStr.capFlags >= 0) {
        _w37p3_smem_free(choiceStr.data, ".?AUChrCustomizationOptionChoice@@", -6);
    }
    return ok;
}

// 0x1402C3810 (1308B)
void FriendListResolveWhoPlayerRecords(void* requestObj) {
    auto* req = static_cast<WhoRequestPacket*>(requestObj);
    if (!g_w37p3_gameBase || g_w37p3_gameBase->activeWhoRequestToken != req->requestToken) {
        return;
    }

    auto isPlayerReady = [](u32 playerId) -> bool {
        if (!g_w37p3_playerInfoBuckets) {
            return false;
        }
        const u64 idx = (g_w37p3_playerInfoBucketCap - 1ULL) & MurmurHash64(playerId);
        auto* node = static_cast<PlayerInfoHashNode*>(g_w37p3_playerInfoBuckets[idx]);
        while (node && node->playerId != playerId) {
            node = node->next;
        }
        return node && (node->readyFlag576 & 1u) != 0;
    };

    u64 firstUnready = 0;
    for (; firstUnready < req->entryCount; ++firstUnready) {
        if (!isPlayerReady(req->entries[firstUnready].primaryPlayerId)) {
            break;
        }
    }
    if (firstUnready >= req->entryCount) {
        _w37p3_who_dispatch_complete(req);
        return;
    }

    auto* pendingReq = static_cast<WhoRequestPacket*>(
        _w37p3_smem_alloc(sizeof(WhoRequestPacket), 0, kFriendListSrc, HashFnv1a(kFriendListSrc), 1135, 0));
    pendingReq->vtablePtr = reinterpret_cast<u64>(g_w37p3_whoReqBaseVtbl);
    pendingReq->hdr8 = req->hdr8;
    pendingReq->hdr10 = req->hdr10;
    pendingReq->hdr18 = req->hdr18;
    pendingReq->vtablePtr = reinterpret_cast<u64>(g_w37p3_whoReqDerivVtbl);
    pendingReq->entries = nullptr;
    pendingReq->entryCount = 0;
    pendingReq->capFlags = 0;
    _w37p3_who_req_copy_meta(pendingReq, req);
    pendingReq->pendingQueries = 0;

    u32 inlineIds[10]{};
    u32 inlineCount = 0;
    u32* heapIds = nullptr;
    u32 heapCount = 0;

    auto containsId = [&](u32 id) -> bool {
        if (inlineCount == 0xFFFFFFFFu) {
            for (u32 k = 0; k < heapCount; ++k) {
                if (heapIds[k] == id) return true;
            }
            return false;
        }
        for (u32 k = 0; k < inlineCount; ++k) {
            if (inlineIds[k] == id) return true;
        }
        return false;
    };

    for (u64 i = firstUnready; i < req->entryCount; ++i) {
        const WhoEntry576& e = req->entries[i];
        u32 queryIds[2] = {e.primaryPlayerId, e.secondaryPlayerId};
        const u32 queryCount = (e.guildGuidLo != 0 || e.guildGuidHi != 0) ? 2u : 1u;

        for (u32 q = 0; q < queryCount; ++q) {
            const u32 pid = queryIds[q];
            if (pid == 0 || isPlayerReady(pid) || containsId(pid)) {
                continue;
            }
            Guid128 zeroGuid{0, 0};
            if (_w37p3_player_info_request(g_w37p3_playerInfoMap, pid, &zeroGuid, reinterpret_cast<void*>(&_w37p3_player_info_cb), pendingReq)) {
                continue;
            }
            ++pendingReq->pendingQueries;
            if (inlineCount == 0xFFFFFFFFu) {
                struct { u32 cnt; u32 pad; u32* data; } tmpVec{heapCount, 0, heapIds};
                _w37p3_tsg32_grow(&tmpVec, 1);
                heapIds = tmpVec.data;
                heapIds[heapCount++] = pid;
            } else if (inlineCount == 10u) {
                struct { u32 cnt; u32 pad; u32* data; } tmpVec{0, 0, nullptr};
                _w37p3_tsg32_grow(&tmpVec, 10);
                for (u32 k = 0; k < 10u; ++k) {
                    tmpVec.data[k] = inlineIds[k];
                }
                tmpVec.cnt = 10;
                _w37p3_tsg32_grow(&tmpVec, 1);
                heapIds = tmpVec.data;
                heapCount = 10;
                heapIds[heapCount++] = pid;
                inlineCount = 0xFFFFFFFFu;
            } else {
                inlineIds[inlineCount++] = pid;
            }
        }
    }

    if (pendingReq->pendingQueries == 0) {
        if (pendingReq->capFlags >= 0) {
            _w37p3_smem_free(const_cast<WhoEntry576*>(pendingReq->entries), ".?AUJamWhoEntry@@", -6);
        }
        _w37p3_cpp_delete(pendingReq, sizeof(WhoRequestPacket));
        _w37p3_who_dispatch_complete(req);
    }

    if (inlineCount == 0xFFFFFFFFu && heapIds) {
        _w37p3_smem_free(heapIds, ".?AV?$TSFixedArray@I$07@@", -2);
    }
}

// 0x1415E7570 (1141B)
u64 GameUiHandleItemChangedNotification(void* eventObj) {
    auto* evt = static_cast<ItemChangedEventObj*>(eventObj);
    auto* targetObj = static_cast<GameUiClientObj*>(
        _w37p3_clnt_obj_mgr_get(&evt->targetGuid, 16, kGameUiSrc, 13753));
    if (!targetObj) {
        return 0;
    }

    struct CallbackHolder {
        const void* vtbl;
        void* eventCopy;
    };

    u8 queryOld[80]{};
    _w37p3_item_query_init(queryOld, evt->oldItemInstance);
    if (!_w37p3_item_query_is_loaded(queryOld)) {
        auto* copy = static_cast<ItemChangedEventObj*>(
            _w37p3_smem_alloc(sizeof(ItemChangedEventObj), 0, kGameUiSrc, HashFnv1a(kGameUiSrc), 13760, 0));
        copy->vtablePtr = reinterpret_cast<u64>(g_w37p3_itemChangedVtblA);
        copy->hdr8 = evt->hdr8;
        copy->hdr10 = evt->hdr10;
        copy->hdr18 = evt->hdr18;
        copy->vtablePtr = reinterpret_cast<u64>(g_w37p3_itemChangedVtblB);
        copy->targetGuid = Guid128{0, 0};
        _w37p3_item_instance_init(copy->oldItemInstance);
        _w37p3_item_instance_init(copy->newItemInstance);
        _w37p3_item_changed_copy(copy, evt);
        u32 itemId = 0;
        std::memcpy(&itemId, evt->oldItemInstance, sizeof(itemId));
        CallbackHolder cb{g_w37p3_itemChangedCbVtbl, copy};
        return _w37p3_item_cache_register_cb(g_w37p3_itemChangedMap, itemId, &cb, 0, 0);
    }

    u8 queryNew[80]{};
    _w37p3_item_query_init(queryNew, evt->newItemInstance);
    if (!_w37p3_item_query_is_loaded(queryNew)) {
        auto* copy = static_cast<ItemChangedEventObj*>(
            _w37p3_smem_alloc(sizeof(ItemChangedEventObj), 0, kGameUiSrc, HashFnv1a(kGameUiSrc), 13777, 0));
        _w37p3_item_changed_ctor(copy);
        _w37p3_item_changed_copy(copy, evt);
        u32 itemId = 0;
        std::memcpy(&itemId, evt->newItemInstance, sizeof(itemId));
        CallbackHolder cb{g_w37p3_itemChangedCbVtbl, copy};
        return _w37p3_item_cache_register_cb(g_w37p3_itemChangedMap, itemId, &cb, 0, 0);
    }

    char oldLink[3008]{};
    char newLink[3008]{};
    char msgBuf[3008]{};
    SafeCopyStr(oldLink, 2999, _w37p3_item_format_link(0, 0, evt->oldItemInstance));
    SafeCopyStr(newLink, 2999, _w37p3_item_format_link(0, 0, evt->newItemInstance));

    if ((g_w37p3_objectTypeFlags[targetObj->objectType] & 0x20u) != 0) {
        const char* fmt = _w37p3_localized_get_str("CHANGED_OWN_ITEM", 0xFFFFFFFFu, 0);
        _w37p3_format_varargs(msgBuf, 3000, fmt, oldLink, newLink);
    } else {
        void* realmName = nullptr;
        const char* playerName = _w37p3_unit_get_name(targetObj, &realmName, 1, 0);
        char fullName[320]{};
        if (realmName) {
            const char* fmt = _w37p3_localized_get_str("FULL_PLAYER_NAME", 0xFFFFFFFFu, 0);
            _w37p3_format_varargs(fullName, 306, fmt, playerName, realmName);
        } else {
            SafeCopyStr(fullName, 305, playerName);
        }
        const char* fmt = _w37p3_localized_get_str("CHANGED_ITEM", 0xFFFFFFFFu, 0);
        _w37p3_format_varargs(msgBuf, 3000, fmt, fullName, oldLink, newLink);
    }

    u8 payload[200]{};
    std::memcpy(payload + 120, &evt->targetGuid, sizeof(Guid128));
    const u32 defaultChannel = 256u;
    std::memcpy(payload + 160, &defaultChannel, sizeof(defaultChannel));
    return _w37p3_ui_fire_event(msgBuf, 27, payload);
}

// 0x141AB3850 (1051B)
char WorldMapUpdateFogExplorationGrid(void* fogStateObj) {
    auto* state = static_cast<WorldMapFogState*>(fogStateObj);
    FogTileLayer* base = state->baseLayer;
    FogTileLayer* parent = state->parentLayer;

    bool allOverlaysEmpty = true;
    for (u32 i = 0; i < 22u; ++i) {
        if (state->overlaySlots[i] != nullptr) {
            allOverlaysEmpty = false;
            break;
        }
    }

    const u32 mapId = parent ? parent->mapId : 0u;
    if (_w37p3_fog_is_map_enabled(mapId)) {
        allOverlaysEmpty = false;
    }

    state->bounds = base->bounds;
    if (state->bounds.minY <= state->bounds.maxY && state->bounds.minX <= state->bounds.maxX) {
        state->gridWidth = state->bounds.maxY - state->bounds.minY + 1;
        state->gridHeight = state->bounds.maxX - state->bounds.minX + 1;
        _w37p3_fog_grid_resize(&state->cellCount, state->gridWidth * state->gridHeight);
    }

    if (base->cellCount != state->cellCount) {
        return static_cast<char>(state->cellCount);
    }

    u8 scratch = 0;
    const auto* mapRec = static_cast<const u8*>(_w37p3_db2_get_record(g_w37p3_mapDb2, mapId, 0, &scratch));
    const bool hasMapFogFlag = mapRec && (_w37p3_map_get_fog_flags(mapRec + 24, 1) & 0x1000000u) != 0;

    if ((base->layerFlags & 0x40u) != 0 && hasMapFogFlag) {
        auto getLayerCell = [](FogTileLayer* layer, i32 x, i32 y) -> u8* {
            if (!layer || !layer->gridWidth || !layer->gridHeight) return nullptr;
            if (y < layer->cellBounds.minY || y > layer->cellBounds.maxY ||
                x < layer->cellBounds.minX || x > layer->cellBounds.maxX) {
                return nullptr;
            }
            const std::int64_t idx = (y - layer->cellBounds.minY) + static_cast<std::int64_t>(layer->gridWidth) * (x - layer->cellBounds.minX);
            return layer->cells + (idx << 6);
        };

        for (i32 x = state->bounds.minX; x <= state->bounds.maxX; ++x) {
            for (i32 y = state->bounds.minY; y <= state->bounds.maxY; ++y) {
                u8* srcCell = getLayerCell(base, x, y);
                if (srcCell && (srcCell[0] & 1u) != 0) {
                    const std::int64_t dstIdx = (y - state->bounds.minY) + static_cast<std::int64_t>(state->gridWidth) * (x - state->bounds.minX);
                    u8* dstCell = state->fogCells + 2 * dstIdx;
                    dstCell[0] |= 1u;
                    dstCell[1] = 0;
                    u8* parentCell = getLayerCell(parent, x, y);
                    if (parentCell && (parentCell[0] & 4u) == 0 && (parentCell[0] & 1u) != 0 && allOverlaysEmpty) {
                        srcCell[0] |= 4u;
                    }
                }
            }
        }
        return 1;
    }

    u8* srcCell = base->cells;
    u8* dstCell = state->fogCells;
    for (u32 i = 0; i < state->cellCount; ++i) {
        if ((srcCell[0] & 1u) != 0) {
            dstCell[0] |= 1u;
            dstCell[1] = 0;
        }
        srcCell += 64;
        dstCell += 2;
    }
    return 1;
}

// 0x141818240 (849B)
u64 ScriptGetTradeTargetItemLink(void* luaState) {
    if (!_w37p3_lua_isnumber(luaState, 1)) {
        _w37p3_lua_error_usage(luaState, "Usage: GetTradeTargetItemLink(index)");
        return 0;
    }

    const i32 index = static_cast<i32>(_w37p3_lua_tonumber(luaState, 1));
    if (static_cast<u32>(index - 1) > 6u) {
        return 0;
    }

    const u8* slotRaw = g_w37p3_tradePartnerSlotsRaw + 224u * static_cast<u32>(index - 1);
    const u8* itemInst = slotRaw + 40;
    u32 itemId = 0;
    std::memcpy(&itemId, itemInst, sizeof(itemId));
    if (itemId == 0) {
        return 0;
    }

    u8 queryBuf[80]{};
    _w37p3_item_query_init(queryBuf, itemInst);
    if (!_w37p3_item_query_has_data(queryBuf)) {
        return 0;
    }

    u8 gemSlots[3][120]{};
    for (i32 i = 0; i < 3; ++i) {
        _w37p3_item_instance_init(gemSlots[i]);
    }
    for (i32 i = 0; i < 3; ++i) {
        _w37p3_item_query_is_loaded(gemSlots[i]);
    }

    const auto* slot = reinterpret_cast<const TradeSlotEntry224*>(slotRaw);
    if (slot->hasGems && slot->gems.entries) {
        for (u64 i = 0; i < slot->gems.count; ++i) {
            const TradeItemGemEntry& gem = slot->gems.entries[i];
            if (gem.slotIdx < 3u) {
                u8* dst = gemSlots[gem.slotIdx];
                std::memcpy(dst, &gem.itemId, sizeof(gem.itemId));
                dst[8] = gem.flagA;
                _w37p3_item_sub_copy_a(dst + 16, gem.gemCtxA);
                dst[40] = gem.flagB;
                _w37p3_item_sub_copy_b(dst + 48, gem.gemCtxB);
                std::memcpy(dst + 112, &gem.paramA, sizeof(gem.paramA));
                std::memcpy(dst + 116, &gem.paramB, sizeof(gem.paramB));
            }
        }
    }

    const char* link = _w37p3_item_format_link(slot->hasGems ? slot->itemBlock[0] : 0u, reinterpret_cast<u64>(gemSlots), itemInst);
    _w37p3_lua_pushstring(luaState, link);

    for (i32 i = 2; i >= 0; --i) {
        _w37p3_item_instance_dtor_inner(gemSlots[i]);
    }
    return 1;
}

// 0x141358620 (633B)
u64 GameObjectAttachDisplayModel(void* gameObjPtr, std::int64_t* outHolder) {
    auto* obj = static_cast<GameObjectClientObj*>(gameObjPtr);
    const u32 dispId = _w37p3_go_get_display_id();
    if (!dispId) {
        return 0;
    }

    const char* modelPath = nullptr;
    if (obj->tmpl->displayId != 0) {
        u8 scratch = 0;
        const auto* dispRec = static_cast<const i32*>(
            _w37p3_db2_get_record(g_w37p3_gameObjectDisplayDb2, obj->tmpl->displayId, 0, &scratch));
        if (dispRec) {
            modelPath = (*dispRec != 0) ? (reinterpret_cast<const char*>(dispRec) + *dispRec) : g_w37p3_emptyStr;
        } else {
            _w37p3_diag_log(2, 2, "Game object ID %d is missing its display record %d",
                            obj->entry->entryId, obj->tmpl->displayId);
        }
    }

    const u8 goType = obj->tmpl->goType;
    if (goType == 33u) {
        return 0;
    }
    Guid128 guid{0, 0};
    if (goType == 11u || goType == 15u) {
        guid = obj->entry->guid;
    }

    const u32 scene = _w37p3_world_get_scene();
    const u32 flags = obj->tmpl->modelFlags;
    void* model = nullptr;
    u8 posBuf[16]{};
    _w37p3_go_transform_a(obj->transformBlock);
    _w37p3_go_transform_b(obj->transformBlock);
    _w37p3_go_transform_c(obj->transformBlock, posBuf, obj->scaleBlock);

    if ((flags & 0x100000u) != 0) {
        model = _w37p3_scene_add_go_model_a(scene, modelPath, posBuf, 0, 0, &guid, 0, 0, 0, 0, 0);
    } else {
        model = _w37p3_scene_add_go_model_b(scene, dispId, posBuf, 0, &guid, 0, ((flags >> 3) & 1u) << 8, 0);
    }

    if (model) {
        if (goType == 11u) {
            _w37p3_go_model_enable_a(model, 1);
            _w37p3_go_model_enable_b(model, 1);
        } else if (goType == 15u) {
            _w37p3_go_model_enable_b(model, 1);
        }
        outHolder[3] = reinterpret_cast<std::int64_t>(model);
        auto** vtbl = *reinterpret_cast<void (***)(void*)>(outHolder);
        vtbl[56](outHolder);
    }
    return reinterpret_cast<u64>(model);
}

// 0x141340B30 (620B)
float SplineCurveEvaluateCubicSegment(void** nodeListHead, double sampleTime) {
    auto* cur = static_cast<SplineCurveNode*>(*nodeListHead);
    if (!cur) {
        return 0.0f;
    }

    SplineCurveNode* prev = nullptr;
    const float t = static_cast<float>(sampleTime);
    while (cur && t >= cur->t) {
        prev = cur;
        cur = cur->next;
    }

    if (!prev) {
        return cur ? (cur->v - (cur->t - t) * cur->outSlope) : 0.0f;
    }
    if (!cur) {
        return (prev->t - t) * prev->inSlope + prev->v;
    }

    if (prev->dirty) {
        const float t0 = prev->t;
        const float t1 = cur->t;
        const float mat[16] = {
            t0 * t0 * t0, 3.0f * t0 * t0, t1 * t1 * t1, 3.0f * t1 * t1,
            t0 * t0,      2.0f * t0,      t1 * t1,      2.0f * t1,
            t0,           1.0f,           t1,           1.0f,
            1.0f,         0.0f,           1.0f,         0.0f
        };
        const double det = _w37p3_mat4_determinant(mat);
        prev->coeffA = 0.0f;
        prev->coeffB = 0.0f;
        prev->coeffC = 0.0f;
        prev->coeffD = 0.0f;
        if (std::fabs(static_cast<float>(det)) >= 1.0e-7f) {
            Mat44f inv{};
            _w37p3_mat4_inverse(mat, &inv);
            prev->coeffA = prev->v * inv.rows[0].x + prev->outSlope * inv.rows[1].x + cur->v * inv.rows[2].x + prev->inSlope * inv.rows[3].x;
            prev->coeffB = prev->v * inv.rows[0].y + prev->outSlope * inv.rows[1].y + cur->v * inv.rows[2].y + prev->inSlope * inv.rows[3].y;
            prev->coeffC = prev->v * inv.rows[0].z + prev->outSlope * inv.rows[1].z + cur->v * inv.rows[2].z + prev->inSlope * inv.rows[3].z;
            prev->coeffD = prev->v * inv.rows[0].w + prev->outSlope * inv.rows[1].w + cur->v * inv.rows[2].w + prev->inSlope * inv.rows[3].w;
        } else {
            prev->coeffD = prev->v;
        }
        prev->dirty = 0;
    }

    return ((t * t * t) * prev->coeffA) + ((t * t) * prev->coeffB) + (t * prev->coeffC + prev->coeffD);
}

// 0x1417C1B20 (482B)
char QuestLogRequestMissingQuestCache(i32 questId) {
    auto* player = static_cast<QuestLogPlayerExt*>(_w37p3_get_active_player());
    if (!player) {
        return 0;
    }

    u32 slotIdx = 0;
    while (slotIdx < 50u) {
        const QuestLogSlotEntry& s = g_w37p3_questLogSlots[slotIdx];
        if ((s.flags & 1u) == 0 && s.questId == questId) {
            break;
        }
        ++slotIdx;
    }
    if (slotIdx >= 50u || static_cast<i32>(slotIdx) >= g_w37p3_questLogCount) {
        return 0;
    }

    const QuestLogSlotEntry& slot = g_w37p3_questLogSlots[slotIdx];
    if ((slot.flags & 1u) != 0 || static_cast<u32>(slot.slotIndex) > 25u) {
        return 0;
    }

    const u8* statePtr = player->questLogStateBase + (static_cast<u64>(slot.slotIndex) << 6) + 84;
    if ((statePtr[4] & 2u) != 0 || _w37p3_quest_check_a(slotIdx) || _w37p3_quest_check_b(slotIdx) || questId < 1) {
        return 0;
    }

    QuestCacheEntry* entry = nullptr;
    if (g_w37p3_questCacheBuckets) {
        const u64 idx = (g_w37p3_questCacheBucketCap - 1ULL) & MurmurHash64(static_cast<u64>(static_cast<std::int64_t>(questId)));
        struct Node { Node* next; i32 key; u32 pad; QuestCacheEntry val; };
        auto* n = static_cast<Node*>(g_w37p3_questCacheBuckets[idx]);
        while (n && n->key != questId) {
            n = n->next;
        }
        if (n) {
            entry = &n->val;
        }
    }

    if (!entry) {
        entry = static_cast<QuestCacheEntry*>(_w37p3_quest_cache_get_or_insert(g_w37p3_questCacheMap, &questId));
        entry->questId = questId;
    }

    if ((entry->statusFlags & 1u) != 0) {
        if (entry->questFlags52 >= 0 && !_w37p3_quest_sync_player_state(player, entry)) {
            return 1;
        }
    } else if ((entry->statusFlags & 2u) == 0) {
        g_w37p3_questQuerySendFn();
        entry->statusFlags |= 2u;
    }
    return 0;
}

// 0x141A0B4F0 (476B)
u64 TooltipCallbackHashMapInsert(void* hostObj, i32 keyId, void* cbObj, std::int64_t userData) {
    auto* host = static_cast<TooltipCallbackHost*>(hostObj);
    u8 tmpCb[48]{};
    u64 sentinel = 1;
    std::memcpy(tmpCb, &sentinel, sizeof(sentinel));
    _w37p3_tooltip_cb_move_ctor(tmpCb, cbObj);

    if (!host->map.buckets) {
        _w37p3_tooltip_cb_rehash(&host->map, host->map.bucketCap);
    }

    auto* node = static_cast<TooltipCallbackNode*>(_w37p3_tooltip_cb_node_alloc());
    if (node) {
        node->next = nullptr;
        node->keyId = keyId;
        std::memcpy(node->callbackBuf, &sentinel, sizeof(sentinel));
        _w37p3_tooltip_cb_move_ctor(node->callbackBuf, tmpCb);
        node->userData = userData;
    }

    const u64 idx = (host->map.bucketCap - 1ULL) & MurmurHash64(static_cast<u64>(static_cast<std::int64_t>(node->keyId)));
    auto** slot = reinterpret_cast<TooltipCallbackNode**>(&host->map.buckets[idx]);
    while (*slot && (*slot)->keyId != node->keyId) {
        slot = &(*slot)->next;
    }
    node->next = *slot;
    *slot = node;
    ++host->map.count;

    if (static_cast<float>(host->map.count) / static_cast<float>(host->map.bucketCap) > host->map.maxLoadFactor) {
        _w37p3_tooltip_cb_rehash(&host->map, 2ULL * host->map.bucketCap);
    }

    u64 tagVal = 0;
    std::memcpy(&tagVal, tmpCb, sizeof(tagVal));
    void* target = (tagVal & 1u) != 0 ? reinterpret_cast<void*>(tagVal & ~1ULL) : static_cast<void*>(tmpCb);
    if (target) {
        auto** vtbl = *reinterpret_cast<void (***)(void*, u32)>(target);
        vtbl[0](target, 0);
        if ((tagVal & 1u) != 0) {
            _w37p3_smem_free(target, nullptr, -6);
        }
    }
    return tagVal;
}

// 0x14164B4A0 (381B)
void* SpellBookRegisterKnownSpellEntry(u32 spellId, char isPetSpell) {
    if (!_w37p3_db2_has_spell(g_w37p3_spellMiscMapDb2, spellId)) {
        return nullptr;
    }
    void* misc = _w37p3_spell_get_misc(spellId);
    if (_w37p3_spell_has_attr(misc, 4, 0x8000u)) {
        return nullptr;
    }

    u8 scratch = 0;
    const auto* nameRec = static_cast<const i32*>(
        _w37p3_db2_get_record(g_w37p3_spellNameDb2, spellId, 0, &scratch));
    if (!nameRec) {
        return nullptr;
    }

    const char* spellName = (*nameRec != 0) ? (reinterpret_cast<const char*>(nameRec) + *nameRec) : g_w37p3_emptyStr;
    if (!_w37p3_spellbook_lookup(g_w37p3_spellBookTable, spellName)) {
        SpellBookGroupObj* grp = _w37p3_spellbook_get_or_create(g_w37p3_spellBookTable, spellName, 0, 0);
        void* raw = _w37p3_smem_alloc(56, 29, kSpellBookSrc, HashFnv1a(kSpellBookSrc), 2131, 0);
        SpellBookNode* node = _w37p3_spellbook_node_init(raw);
        node->spellId = spellId;
        node->isPetSpell = static_cast<u8>(isPetSpell);
        node->flags = 0;
        _w37p3_spellbook_list_push(grp->spellList, node);
    }

    SpellBookCallbackObj cb{g_w37p3_spellBookCbVtbl, static_cast<u8>(isPetSpell)};
    return reinterpret_cast<void*>(_w37p3_spell_cache_register_cb(g_w37p3_spellMiscMapDb2, spellId, &cb, 0, 0));
}

} // namespace wow
