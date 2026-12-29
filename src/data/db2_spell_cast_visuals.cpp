// Tier 1 [data] High-Yield Wave 7: Spell cast DB2 validation, missile/kit visual spawning, and reward collection
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kDb2TypesH7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kSpellCCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";
constexpr const char* kSpellVisualsCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellVisuals.cpp";
constexpr const char* kSkillArrayTag7 =
    ".?AV?$TSFixedArray@PEBVSkillLineAbilityRec_C@@$07@@";

struct Db2RangeIterVt7 {
    u64 slots[5];
    u8* (*GetRecord)(void* self, i32* cursor); // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);  // +0x38 (56)
};
static_assert(offsetof(Db2RangeIterVt7, GetRecord) == 40, "Db2RangeIterVt7::GetRecord");
static_assert(offsetof(Db2RangeIterVt7, Advance) == 56, "Db2RangeIterVt7::Advance");

struct Db2RangeIterReq7 {
    i32 cursor;              // +0x00
    i32 keyCopy;             // +0x04
    void* heapBuf;           // +0x08
    u64 len;                 // +0x10
    std::int64_t capFlags;   // +0x18
    u8 inlineData[8192];     // +0x20..+0x201F
    void* tableHandle;       // +0x2020
    i32 lookupKey;           // +0x2028
    u32 pad202C;
};

struct Db2RangeIterState7 {
    i32 cursor;              // +0x00
    u32 pad04;
    void* heapBuf;           // +0x08
    u64 len;                 // +0x10
    std::int64_t capFlags;   // +0x18
    u8 inlineData[8192];     // +0x20..+0x201F
    void* iterObj;           // +0x2020
};

inline void InitRangeReq7(Db2RangeIterReq7* req, void* indexHandle, i32 key) {
    req->cursor = -1;
    req->keyCopy = key;
    req->heapBuf = req->inlineData;
    req->len = 0;
    req->capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
    req->tableHandle = indexHandle;
    req->lookupKey = key;
}

inline void InitRangeSentinel7(Db2RangeIterReq7* req) {
    req->cursor = -1;
    req->keyCopy = -1;
    req->heapBuf = req->inlineData;
    req->len = 0;
    req->capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
    req->tableHandle = nullptr;
    req->lookupKey = -1;
}

struct SpellUnitSub49 {
    u8 pad00[48];            // +0x00..+0x2F
    WowGuid16 vehicleGuid;   // +0x30 (48)
    u8 pad40[16];            // +0x40..+0x4F
    WowGuid16 altOwnerGuid;  // +0x50 (80)
    u8 pad60[32];            // +0x60..+0x7F
    WowGuid16 targetGuid;    // +0x80 (128)
    u8 pad90[36];            // +0x90..+0xB3
    u8 raceByte;             // +0xB4 (180)
    u8 classByte;            // +0xB5 (181)
    u8 padB6[178];           // +0xB6..+0x167
    u32 unitFlags;           // +0x168 (360)
    u8 pad16C[44];           // +0x16C..+0x197
    i32 healthVal;           // +0x198 (408)
    u8 pad19C[20];           // +0x19C..+0x1AF
    u32 charmState;          // +0x1B0 (432)
};
static_assert(offsetof(SpellUnitSub49, targetGuid) == 128, "SpellUnitSub49::targetGuid");
static_assert(offsetof(SpellUnitSub49, unitFlags) == 360, "SpellUnitSub49::unitFlags");
static_assert(offsetof(SpellUnitSub49, charmState) == 432, "SpellUnitSub49::charmState");

struct SpellEquipSlots7 {
    u8 pad00[240];           // +0x00..+0xEF
    WowGuid16 rangedSlot;    // +0xF0 (240)
    u8 pad100[16];           // +0x100..+0x10F
    WowGuid16 ammoSlot;      // +0x110 (272)
};
static_assert(offsetof(SpellEquipSlots7, ammoSlot) == 272, "SpellEquipSlots7::ammoSlot");

struct Vec3f7 {
    float x, y, z;
};

struct SpellActivePlayerData7 {
    u8 pad00[1848];
    u32 skillRank;           // +0x738 (1848)
};
static_assert(offsetof(SpellActivePlayerData7, skillRank) == 1848, "SpellActivePlayerData7::skillRank");

struct SpellUnitObj7 {
    void** vtable;           // +0x00
    void* visualHost;        // +0x08
    const WowGuid16* guidPtr;// +0x10 (16)
    u8 pad18[8];             // +0x18..+0x1F
    u8 objectType;           // +0x20 (32)
    u8 pad21[359];           // +0x21..+0x187
    SpellUnitSub49* unitData;// +0x188 (392 = qword[49])
    u8 pad190[5448];         // +0x190..+0x16D7
    u8 shapeShiftForm;       // +0x16D8 (5848)
    u8 pad16D9[53438];       // +0x16D9..+0xE796
    u8 extraFlagsE797;       // +0xE797 (59287)
    u8 padE798[520];         // +0xE798..+0xE99F
    SpellActivePlayerData7* activePlayerData; // +0xE9A0 (59808)
    u8 padE9A8[13044];       // +0xE9A8..+0x11C9B
    u8 playerFlag11C9C;      // +0x11C9C (72860)
    u8 pad11C9D[95043];      // +0x11C9D..+0x28FDF
    u32 invSlotCount;        // +0x28FE0 (41976 * 4 = 167904)
    u32 pad28FE4;            // +0x28FE4
    SpellEquipSlots7* invSlots; // +0x28FE8 (20989 * 8 = 167912)
};
static_assert(offsetof(SpellUnitObj7, unitData) == 392, "SpellUnitObj7::unitData");
static_assert(offsetof(SpellUnitObj7, shapeShiftForm) == 5848, "SpellUnitObj7::shapeShiftForm");
static_assert(offsetof(SpellUnitObj7, extraFlagsE797) == 59287, "SpellUnitObj7::extraFlagsE797");
static_assert(offsetof(SpellUnitObj7, activePlayerData) == 59808, "SpellUnitObj7::activePlayerData");
static_assert(offsetof(SpellUnitObj7, playerFlag11C9C) == 72860, "SpellUnitObj7::playerFlag11C9C");
static_assert(offsetof(SpellUnitObj7, invSlotCount) == 167904, "SpellUnitObj7::invSlotCount");
static_assert(offsetof(SpellUnitObj7, invSlots) == 167912, "SpellUnitObj7::invSlots");

struct SpellItemIdentity7 {
    WowGuid16 guid;          // +0x00
    u32 itemId;              // +0x10 (16)
};
static_assert(offsetof(SpellItemIdentity7, itemId) == 16, "SpellItemIdentity7::itemId");

struct SpellItemObj7 {
    u8 pad00[16];            // +0x00..+0x0F
    const SpellItemIdentity7* identity; // +0x10 (16)
    u8 pad18[368];           // +0x18..+0x187
    void* itemDataVt;        // +0x180 (384)
};
static_assert(offsetof(SpellItemObj7, identity) == 16, "SpellItemObj7::identity");

struct SpellCastObj7 {
    u8 pad00[24];            // +0x00..+0x17
    WowGuid16 sourceGuid;    // +0x18 (24)
    WowGuid16 casterGuid;    // +0x28 (40)
    u8 pad38[16];            // +0x38..+0x47
    u32 spellId;             // +0x48 (72)
    u32 visualIdA;           // +0x4C (76)
    u32 visualIdB;           // +0x50 (80)
    u32 castVisualLevel;     // +0x54 (84)
    WowGuid16 castGuid;      // +0x58 (88)
    u8 pad68[56];            // +0x68..+0x9F
    WowGuid16 targetGuid;    // +0xA0 (160)
    u8 padB0[168];           // +0xB0..+0x157
    u32 castStateFlags;      // +0x158 (344)
    u8 pad15C[356];          // +0x15C..+0x2BF
    u32 miscParamA;          // +0x2C0 (704)
    u32 miscParamB;          // +0x2C4 (708)
    u8 pad2C8[42];           // +0x2C8..+0x2F1
    u16 castFlags;           // +0x2F2 (754)
    u8 pad2F4[4];            // +0x2F4..+0x2F7
    WowGuid16 origCasterGuid;// +0x2F8 (760)
    u32 overrideSpellId;     // +0x308 (776)
    u32 pad30C;
    i32 cooldownRemaining;   // +0x310 (784)
    u8 pad314[77];           // +0x314..+0x360
    u8 flag361;              // +0x361 (865)
};
static_assert(offsetof(SpellCastObj7, castGuid) == 88, "SpellCastObj7::castGuid");
static_assert(offsetof(SpellCastObj7, castStateFlags) == 344, "SpellCastObj7::castStateFlags");
static_assert(offsetof(SpellCastObj7, cooldownRemaining) == 784, "SpellCastObj7::cooldownRemaining");
static_assert(offsetof(SpellCastObj7, flag361) == 865, "SpellCastObj7::flag361");

struct SpellEffectList7 {
    u64 pad00;
    u8** effects;            // +0x08
};

struct SpellActiveNode7 {
    SpellActiveNode7* next;  // +0x00
    u64 pad08;               // +0x08
    WowGuid16 casterGuid;    // +0x10 (qword[2..3])
    u8 pad20[32];            // +0x20..+0x3F
    u32 spellId;             // +0x40 (dword[16])
    u32 pad44[3];            // +0x44..+0x4F
    WowGuid16 castGuid;      // +0x50 (qword[10..11])
};
static_assert(offsetof(SpellActiveNode7, spellId) == 64, "SpellActiveNode7::spellId");
static_assert(offsetof(SpellActiveNode7, castGuid) == 80, "SpellActiveNode7::castGuid");

struct SpellCvarObj7 {
    u8 pad00[92];
    i32 intValue;            // +0x5C (92)
};

struct SpellTargetingCursor7 {
    u8 pad00[28];
    float rangeVal;          // +0x1C (28)
    float radiusScale;       // +0x20 (32)
};

struct SpellEffectDbStore7 {
    u64 pad00;
    u8* basePtr;             // +0x08
    u8 pad10[32];
    u32 recordSize;          // +0x30 (48)
    u8 pad34[12];
    u32 recordCount;         // +0x40 (64)
};

struct SpellEffectColMeta7 {
    u8 pad00[584];
    u32 compressionType;     // +0x248 (584)
    u32 bitOffset;           // +0x24C (588)
    u8 bitWidth;             // +0x250 (592)
    u8 pad251[3];
};
static_assert(offsetof(SpellEffectColMeta7, compressionType) == 584, "SpellEffectColMeta7::compressionType");
static_assert(offsetof(SpellEffectColMeta7, bitWidth) == 592, "SpellEffectColMeta7::bitWidth");

struct SpellEffectDbTable7 {
    u64 pad00[2];
    const SpellEffectColMeta7* colInfo; // +0x10 (16)
    u64 pad18[5];
    void** arrayData;        // +0x40 (64)
    u8 pad48[248];
    SpellEffectDbStore7* store; // +0x140 (320)
};
static_assert(offsetof(SpellEffectDbTable7, store) == 320, "SpellEffectDbTable7::store");

struct SpellLuaEventBuf7 {
    u8 animCode;             // +0x00
    u8 pad01[39];
    i32 reasonCode;          // +0x28 (40)
    u8 pad2C[20];
};
static_assert(offsetof(SpellLuaEventBuf7, reasonCode) == 40, "SpellLuaEventBuf7::reasonCode");

struct SpellVisualKitSpawnBuf7 {
    u8 head[144];
    u32 kitSeed;             // +0x90 (144)
    u8 tail[108];
};
static_assert(offsetof(SpellVisualKitSpawnBuf7, kitSeed) == 144, "SpellVisualKitSpawnBuf7::kitSeed");

struct SpellGameObjectRec7 {
    u32 entryId;             // +0x00
    u32 displayId;           // +0x04
    u8 pad08[164];
    float radiusScale;       // +0xAC (172)
};
static_assert(offsetof(SpellGameObjectRec7, radiusScale) == 172, "SpellGameObjectRec7::radiusScale");

struct SpellWorldVisualObj7 {
    u64 headerWord;          // +0x00
    void* visualHost;        // +0x08
};

struct SpellMissileLinkNode7 {
    SpellMissileLinkNode7* next; // +0x00
    u64 prevRaw;                 // +0x08
};

struct GroundTargetTransform7 {
    Vec3f7 pos;
    u32 pad0C;
    Vec3f7 dir;
    u32 pad1C;
};

struct SpellMissileLaunchDesc7 {
    u64 pad00;               // +0x00
    u32 visualId;            // +0x08 (8)
    u32 kitEntryId;          // +0x0C (12)
    u64 pad10;               // +0x10
    i32 arcTime;             // +0x18 (24)
    u8 hasArcTime;           // +0x1C (28)
    u8 pad1D[3];
    float speed;             // +0x20 (32)
    u8 hasSpeed;             // +0x24 (36)
    u8 pad25[3];
    u32 paramA;              // +0x28 (40)
    u8 hasParamA;            // +0x2C (44)
    u8 pad2D[3];
    u32 paramB;              // +0x30 (48)
    u8 hasParamB;            // +0x34 (52)
    u8 pad35[3];
    u32 launchFlags;         // +0x38 (56)
    u8 pad3C[124];           // +0x3C..+0xB7
    union {
        WowGuid16 targetGuid;
        GroundTargetTransform7* groundXform;
    } target;                // +0xB8 (184)
    u64 auxC8;               // +0xC8 (200)
    u32 targetKind;          // +0xD0 (208)
    u16 targetSubFlags;      // +0xD4 (212)
    u8 padD6[106];
};
static_assert(offsetof(SpellMissileLaunchDesc7, speed) == 32, "SpellMissileLaunchDesc7::speed");
static_assert(offsetof(SpellMissileLaunchDesc7, launchFlags) == 56, "SpellMissileLaunchDesc7::launchFlags");
static_assert(offsetof(SpellMissileLaunchDesc7, target) == 184, "SpellMissileLaunchDesc7::target");
static_assert(offsetof(SpellMissileLaunchDesc7, targetKind) == 208, "SpellMissileLaunchDesc7::targetKind");

struct SpellMissileDesc7 {
    u8 pad00[32];            // +0x00..+0x1F
    float startPos[3];       // +0x20..+0x2B (32..40)
    u8 pad2C[12];            // +0x2C..+0x37
    float endPos[3];         // +0x38..+0x43 (56..64)
    u32 pad44;               // +0x44
    WowGuid16 targetGuid;    // +0x48 (72..80)
    u32 visualId;            // +0x58 (88)
    float speed;             // +0x5C (92)
    u8 useDirectTiming;      // +0x60 (96)
    u8 pad61[3];
    u32 param64;             // +0x64 (100)
    u32 param68;             // +0x68 (104)
};
static_assert(offsetof(SpellMissileDesc7, visualId) == 88, "SpellMissileDesc7::visualId");
static_assert(offsetof(SpellMissileDesc7, useDirectTiming) == 96, "SpellMissileDesc7::useDirectTiming");

struct SpellVisualKitArgs7 {
    u32 overrideFlag;        // +0x00 (v31[0])
    u32 kitType;             // +0x04 (v31[1])
    u32 visualId;            // +0x08 (v31[2])
    u32 kitEntryId;          // +0x0C (v31[3])
    u32 castId;              // +0x10 (v31[4])
    u32 extraArg;            // +0x14 (v31[5])
    u8 pad18[32];            // +0x18..+0x37
    u32 flags38;             // +0x38 (v32)
    u8 pad3C[20];            // +0x3C..+0x4F
    WowGuid16 guidA;         // +0x50 (v33)
    WowGuid16 guidB;         // +0x60 (v34)
    WowGuid16 vecA;          // +0x70 (v35)
    WowGuid16 vecB;          // +0x80 (v36)
    u32 word90;              // +0x90 (v37)
    u32 word94Lo;            // +0x94 (v38 lo)
    u32 word94Hi;            // +0x98 (v38 hi)
    u32 word9C;              // +0x9C (v39)
    u64 wordA0;              // +0xA0 (v40)
    u32 wordA8;              // +0xA8 (v41)
    u32 wordAC;              // +0xAC (v42)
    u32 wordB0;              // +0xB0 (v43)
    u8 flagsB4;              // +0xB4 (v44)
    u8 padB5[11];            // +0xB5..+0xBF
    const u32* activeFlagPtr;// +0xC0 (v45)
};
static_assert(offsetof(SpellVisualKitArgs7, flags38) == 56, "SpellVisualKitArgs7::flags38");
static_assert(offsetof(SpellVisualKitArgs7, guidA) == 80, "SpellVisualKitArgs7::guidA");
static_assert(offsetof(SpellVisualKitArgs7, activeFlagPtr) == 192, "SpellVisualKitArgs7::activeFlagPtr");

struct SpellCastVisualData7 {
    WowGuid16 guidA;         // +0x00
    u8 pad10[44];            // +0x10..+0x3B
    u32 field3C;             // +0x3C (60)
    WowGuid16 guid40;        // +0x40 (64 = a6[4])
    u8 pad50[20];            // +0x50..+0x63
    u32 field64;             // +0x64 (100)
    u8 pad68[64];            // +0x68..+0xA7
    WowGuid16 vecA8;         // +0xA8 (168)
    WowGuid16 vecB8;         // +0xB8 (184)
    u64 fieldC8;             // +0xC8 (200)
    u32 fieldD0;             // +0xD0 (208)
    u32 fieldD4Lo;           // +0xD4 (212)
    u32 fieldD4Hi;           // +0xD8 (216)
    u32 fieldDC;             // +0xDC (220)
    u8 padE0[92];            // +0xE0..+0x13B
    u32 field13C;            // +0x13C (316)
    u8 pad140[8];            // +0x140..+0x147
    u32 field148;            // +0x148 (328)
    u32 field14C;            // +0x14C (332)
};
static_assert(offsetof(SpellCastVisualData7, guid40) == 64, "SpellCastVisualData7::guid40");
static_assert(offsetof(SpellCastVisualData7, field13C) == 316, "SpellCastVisualData7::field13C");
static_assert(offsetof(SpellCastVisualData7, field14C) == 332, "SpellCastVisualData7::field14C");

struct Db2RewardEntry7 {
    u8 pad00[24];
    u32 extraId;             // +0x18 (24)
    u8 pad1C[8];
    u32 flags;               // +0x24 (36)
    u32 pad28;
    u32 kind;                // +0x2C (44)
};
static_assert(offsetof(Db2RewardEntry7, flags) == 36, "Db2RewardEntry7::flags");
static_assert(offsetof(Db2RewardEntry7, kind) == 44, "Db2RewardEntry7::kind");

struct Db2RewardEvalRes7 {
    i32 status;              // +0x00
    u32 payload0;            // +0x04
    u32 payload1;            // +0x08
    u32 hasMatch;            // +0x0C
    u64 tail0;               // +0x10
    u32 tail1;               // +0x18
};

struct Db2IntVec7 {
    i32* data;
    u64 count;
};

extern "C" {
extern void* g_spellKnownTable7; // 0x142CCC420
extern u8 g_currentTargetGuidHolder7[32]; // 0x142D24720
extern WowGuid16 g_activeSpellCastGuid7; // 0x142F35500
extern u32 g_objectTypeMaskTable7[256]; // 0x1427BD3C0
extern void* g_areaTableDb7; // 0x142CE2850
extern u32 g_currentAreaId7; // 0x1431B4DAC
extern u32 g_spellEffectUncompOffs7[32]; // 0x1426F7330
extern void* g_spellShapeshiftDb7; // 0x142CFA990
extern void* g_spellFocusDb7; // 0x142CD7800
extern void* g_auctionHouseActive7; // 0x1431A6218
extern u32 g_auctionHouseFlags7; // 0x1431A6210
extern void* g_skillLineDb7; // 0x142CF5640
extern WowGuid16 g_lootTargetGuid7; // 0x1431AE360
extern u8 g_spellCooldownMgrs7[368]; // 0x142F35380
extern SpellCvarObj7* g_spellQueueWindowCvar7; // 0x143171818
extern SpellCvarObj7* g_spellEventLogCvar7; // 0x142F3F568
extern u8 g_spellVisualFeatureFlag7[16]; // 0x142BA5598
extern void* g_spellVisualDb7; // 0x142CD3FD0
extern void* g_spellVisualRelIndex7; // 0x142D132D8
extern void* g_spellVisualKitDb7; // 0x142CD3A00
extern u32 g_spellGlobalFlags7; // 0x142F34E4C
extern WowGuid16 g_pendingTargetingGuid7; // 0x142F354F0
extern SpellCvarObj7* g_groundTargetCvar7; // 0x142CA5B80
extern void* g_worldSceneMgr7; // 0x1432539F8
extern u32 g_cursorStateObj7; // 0x142B78DE0
extern WowGuid16 g_hoverUnitGuid7; // 0x142F42010
extern u64 g_cursorFlags7; // 0x142B78E68
extern SpellTargetingCursor7* g_targetingCursor7; // 0x142F35530
extern void* g_gameObjectCacheVt7; // 0x142B8DF70
extern void* g_gameObjectDisplayDb7; // 0x142CDE480
extern u8* g_cameraStateObj7; // 0x142D1E720
extern u32 g_autoRepeatSpellId7; // 0x142F35544

extern u8 g_identityQuat7[16]; // 0x1425E76E0
extern u32 g_missileListLinkOff7; // 0x142BA5648
extern u64* g_missileListHead7; // 0x142BA5650
extern void* g_spellVisualEventIndex7; // 0x142D0BE98
extern void* g_rewardCategoryDb7; // 0x142CF6D80
extern void* g_rewardCriteriaIndex7; // 0x142D0FC98

u32 SpellGetOverrideId7(u32 spellId, u64 arg1, u8 arg2); // 0x14164FCD0
u8 SpellIsValidId7(void* tbl, u32 spellId); // 0x1408864C0
void* SpellGetInfo7(u32 spellId); // 0x1423759E0
u8 SpellHasAttr7(void* spellInfo, u32 attrIdx, u32 mask); // 0x142375980
void* ObjMgrFindByGuid7(const void* guidPtr, u64 typeMask, const char* file, u64 line); // 0x141484770
u32 UnitIsCastingBlocked7(void* unit); // 0x1413BE2F0
u8 SpellCanAllocateCast7(); // 0x141101C30
u32 SpellGetVisualLevel7(u32 spellId); // 0x14110E340
SpellCastObj7* SpellAllocCastObj7(u32 spellId, void* dtorCb); // 0x1411029C0
void SpellCastDtorCb7(); // 0x1410DC620
u32 SpellResolveVisualId7(u32 spellId, u32 visualLvl, const WowGuid16* casterGuid, u64 zero); // 0x14110E370
const WowGuid16* GetTargetGuid7(void* holder); // 0x1409C5650
void SpellNormalizeCastGuid7(WowGuid16* outGuid, const WowGuid16* zeroGuid); // 0x1410ACF20
SpellEffectList7* SpellGetEffects7(u32 spellId, u32* outCount); // 0x141106BE0
u32 SpellEffectGetType7(const u8* eff); // 0x1410B8460
u8* Db2GetRecord7(void* tbl, u32 id, void* hint, char* outFound); // 0x1408638B0
u8 AreaGetFlags7(const u8* areaRecOff40); // 0x1410AF4D0
u8 AreaAllowsSpell7(const u8* areaRec, u32 spellId); // 0x1423752F0
u32 UnitHasShapeshift7(void* unit); // 0x1413BDF60
u8* UnitGetShapeshiftRec7(void* unit, u8 form); // 0x1413BDF00
u16 SpellEffectGetAura7(const u8* eff); // 0x14027C420
SpellEffectDbTable7* SpellGetEffectDb7(); // 0x14071CF80
u32 ShapeshiftGetFlags7(const u8* recOff4); // 0x1410B4370
u8 SpellHasEffectType7(u32 spellId, u64 effType); // 0x14110FE60
u32 ShapeshiftGetMask7(const u8* recOff24); // 0x1410B5790
u16 SpellEffectGetTargetA7(const u8* eff, u64 idx); // 0x1410ADC80
u32 ShapeshiftGetAttr7(const u8* recOff24); // 0x14026A880
i32 SpellEffectGetMiscVal7(const u8* eff, u64 idx); // 0x14027DF70
u32 SpellFocusGetFlag7(const u8* focusRec); // 0x1410B73C0
u32 SpellIsTradeSkill7(u32 spellId); // 0x141655D70
u8 SpellIsAutoAttack7(u32 spellId, u64 zero); // 0x1410C35D0
u8 GameStateAllowsCast7(u64 mode); // 0x14168D600
u8* SpellGetMiscRec7(u32 spellId, u32 rankIdx); // 0x142373CD0
u32 SpellMiscGetFlag7(const u8* rec); // 0x1410B4730
void OpenTradeSkillWindow7(u32 skillId); // 0x14180A420
void SpellCollectSkillLines7(u8 race, u8 cls, u32 spellId, void* outArr); // 0x1411113C0
u16 SkillLineGetId7(const u8* recOff8); // 0x1410B12E0
void UiOpenSkillCategory7(u32 skillId); // 0x14181F5A0
void SpellReportFailSilent7(SpellCastObj7* castObj, u64 code); // 0x1410C6D80
void HeapFreeLine7(void* ptr, const char* file, i32 line); // 0x14020B190
void SkillArrayClear7(void* arr, u64 zero); // 0x1410C1B00
u8 SpellIsPetCommand7(u32 spellId); // 0x141655240
u8 SpellIsMeleeSwing7(u32 spellId); // 0x1410C3570
u8 SpellIsBlockedInForm7(u32 spellId); // 0x1416553D0
void SpellReportError7(SpellCastObj7* castObj, i32 errCode, i32 arg1, i32 arg2, u32 arg3); // 0x1410DD350
SpellUnitObj7* UnitGetCharmedTarget7(void* unit); // 0x1412C8EC0
u8 UnitIsFriendly7(void* unit); // 0x1412DB150
u32 UnitToggleAutoAttack7(void* unit, u32 a1, u32 a2); // 0x1412DCBD0
void SpellQueryCooldown7(void* cdMgr, u32 spellId, u32 itemId, u32 a3, u64 a4, u64 a5, u64 a6,
                         i32* outRemain, u32 a8, u32 a9); // 0x1411085A0
SpellActiveNode7* SpellGetActiveList7(); // 0x1411029B0
i32 UnitGetLatencyWindow7(void* unit); // 0x1412CEAE0
void LuaEventInit7(void* evt); // 0x140A0A3F0
void LuaEventFire7(i32 evtId, u32 a1, void* evt, u32 a3, u32 a4, u64 a5, u64 a6); // 0x14152B290
void LuaEventDestroy7(void* evt); // 0x1409C4F40
void SpellClearPending7(); // 0x1410DE2B0
void ItemMarkPendingUse7(void* itemObj); // 0x141330FD0
u8 SpellCheckRangeAndFacing7(void* unit, u32 spellId, u8 flag, SpellCastObj7* castObj); // 0x1410D3EA0
u8 SpellCheckReagentsAndPower7(void* unit, u32 spellId, u32 a2, u8 a3, SpellCastObj7* castObj); // 0x1410D39B0
u8* SpellGetCategoryRec7(u32 spellId); // 0x140766CB0
std::int8_t SpellCatGetType7(const u8* rec); // 0x1410ADF30
u32 SpellCatGetFlags7(const u8* rec); // 0x1410B48F0
void* GetActivePlayer7(); // 0x141268AF0
u8 UnitIsDeadOrGhost7(void* unit); // 0x1412D6970
u8 SpellTargetsHostile7(u16 t0, u16 t1); // 0x142525270
u32 UnitStartAutoAttack7(void* unit, u8 flag, u32 a2, u8 hostile); // 0x1412F9350
void SpellNotifyCastFailed7(u32 spellId); // 0x1410DA880
void SpellReleaseCastObj7(SpellCastObj7* castObj); // 0x141103420
u8 SpellPreValidateTarget7(void* unit, u32 spellId, WowGuid16* targetGuid, i32* ioFlag, u32 one, SpellCastObj7* castObj); // 0x1410DBF30
u8 SpellTryExecuteCast7(void* unit, SpellCastObj7* castObj, u32 spellId, u32 rankIdx, void* itemObj,
                        u8 skipRange, i32* outFailCode, char* outPlayVisual); // 0x1412B9400
u8 FeatureCheck7(void* flagObj); // 0x140993AF0
void VisualCtxInit7(void* buf); // 0x140A85760
void VisualCtxCommit7(void* buf); // 0x1402BCD10
u8 SpellVisualCheckFilter7(const WowGuid16* src, const WowGuid16* dst, const u8* rec); // 0x1410F0810
void Db2RangeIterOpen7(Db2RangeIterReq7* req, Db2RangeIterState7* outIter); // 0x140238650
void Db2RangeIterOpenAlt7(Db2RangeIterReq7* req, Db2RangeIterState7* outIter); // 0x140700CF0
u8 SpellVisualRelIsActive7(const u8* relRec); // 0x142375310
u32 SpellVisualRelGetKitId7(const u8* relRec); // 0x1410B66F0
u8 SpellVisualKitCheck7(const WowGuid16* src, const WowGuid16* dst, const u8* kitRec); // 0x1410F0930
void VisualKitSpawnInit7(void* buf, u32 spellId, u32 visualId, u32 kitId, u32 zero); // 0x141288F80
u32* GetVisualKitSeed7(i32* tmp, u64 kind); // 0x141406D20
void VisualHostAttachKit7(void* visualHost, void* kitBuf); // 0x14129AB00
void VisualKitSpawnDtor7(void* kitBuf); // 0x141289340
u8 SpellGetExtraCooldown7(u32 spellId, void* unit, i32* outCd); // 0x1410BB980
u8 ItemIsSpecialUse7(void* itemObj); // 0x1401FEC20
void ItemNotifyUseAction7(u64 mode, void* itemObj); // 0x1415485C0
u8 SpellCheckAltModeA7(); // 0x14070E130
u8 SpellCheckAltModeB7(); // 0x14070E150
u8 VisualHostIsIdleA7(void* host); // 0x14157A9D0
u8 VisualHostIsIdleB7(void* host); // 0x14157A9F0
u8 VisualHostIsIdleC7(void* host); // 0x14157AA10
void VisualHostGetStateB7(void* host, i32* outState); // 0x14157A760
void VisualHostGetStateC7(void* host, i32* outState); // 0x14157A7E0
std::int8_t VisualStateMapAnim7(u64 base, u32 state); // 0x14157A9A0
u32 ActionBarGetAutoSpell7(); // 0x14164EEE0
u8 SpellTryBeginCast7(void* unit, const WowGuid16* targetGuid, SpellCastObj7* castObj,
                      const SpellCastParams32* params, u32 rankIdx); // 0x1410DE4C0
u8 CursorIsGroundTargetAllowed7(); // 0x1402837C0
u8 CursorHasActivePending7(u8 flag); // 0x140273E80
u8 WorldProjectPoint7(void* sceneMgr, const void* pos, void* outHit, u64 zero); // 0x141BA1820
void CursorActivateGround7(u8 flag, u64 zero); // 0x140274520
void CursorSetPosition7(void* cursorObj, void* posPtr); // 0x14026F4E0
const Vec3f7* WorldSnapToGround7(void* outPos, const void* inPos, u8* outFlag, u32 zero, void* outNorm); // 0x14129E7F0
void SpellSetTargetLocation7(void* mover, const void* pos, u8 flag); // 0x1410D2F20
const Vec3f7* WorldGetCursorPoint7(void* sceneMgr, void* outPos); // 0x141B9E450
void UiClearCursorMode7(u64 mode); // 0x141A32E60
void UiNotifyTargeting7(u64 evt); // 0x141A32DD0
void ActionBarClearHighlight7(u64 zero); // 0x14165AB40
void CursorResetTarget7(void* cursorObj, u64 zero); // 0x140270880
float SpellGetTargetingRange7(); // 0x141598B50
u8* GameObjectCacheLookup7(void* cacheVt, const i32* entryId, const WowGuid16* guid,
                           void* cb, u64 a4, u64 a5); // 0x1406F2250
void GameObjectCacheCb7(); // 0x1410C1E90
void TargetingCursorBindDisplay7(SpellTargetingCursor7* cursor, const u8* displayRec); // 0x14110F850
void SpellNotifyEffect250Pos7(); // 0x1415DEDE0
void SpellNotifyEffect250Done7(); // 0x1415F28C0
u8 SkillCheckRequirement7(u32 skillId, u32 playerRank); // 0x14180C570
u8 SkillCheckAvailable7(i32 skillId); // 0x14180C7B0
void UnitInteractWithTarget7(void* player, const WowGuid16* targetGuid, u64 a2, u64 a3); // 0x14124B714
u32 SpellGetInteractSpellId7(); // 0x141243114
void SpellQueueTriggered7(u32 spellId); // 0x1410DCB00
void SpellCancelAutoRepeat7(u8 flag); // 0x1410C5340
void UiTriggerSpecialSpell7(u8 flag); // 0x141826160

void MathQuatToMat3x3_7(void* mat); // 0x1415A0880
u8* SpellVisualCreateWorldObj7(const void* spawnDesc, u64 zero); // 0x14140F5E0
u32 SpellVisualGetMissileId7(const u8* visualRec); // 0x142376910
u32 SpellVisualGetFlags7(const u8* visualRecOff24); // 0x1410B4C70
const Vec3f7* WorldComputeGroundPos7(void* outBuf, const void* startPos, const void* dirVec,
                                     u32 a3, u64 a4, u32 a5, const void* opts); // 0x14129E370
void SpellMissileKitInit7(void* buf); // 0x1413DB830
void SpellCalcMissileArc7(const void* startPos, const void* endPos, i32 unused, u32 zero,
                          u32 p1, u32 p2, i32* outA, i32* outB); // 0x1411EACF0
u32 SpellVisualEventGetKit7(const u8* recOff24); // 0x1410EEE20
void VisualHostFireMissile7(void* visualHost, void* kitBuf); // 0x1413E5480
void VisualHostAttachEffect7(void* targetUnit, void* kitArgs); // 0x1412C4160

Db2IntVec7* Db2GetCategorySubIds7(u32 categoryId); // 0x14165FFC0
Db2RewardEvalRes7* Db2EvalRewardEntry7(Db2RewardEvalRes7* outRes, const u8* catRec,
                                       const Db2RewardEntry7* entry, u64 flag); // 0x14176C530
void Db2CollectorAddReward7(void* collector, const Db2RewardEntry7* entry, const void* payload); // 0x14176AF60
}

} // namespace

// 0x1410C7140 (7358B) - Spell_C::CastSpell full validation & dispatch pipeline (Spell_C.cpp / DBCTypes.h)
u8 SpellCastValidateAndDispatch(void* casterUnit, u32 spellId, void* itemObj, const WowGuid16* targetGuid,
                                const SpellCastParams32* castParams, void* existingCastObj) {
    auto* caster = static_cast<SpellUnitObj7*>(casterUnit);
    auto* item = static_cast<SpellItemObj7*>(itemObj);
    u32 activeSpellId = spellId;
    u32 overrideSpellId = castParams->overrideSpellId;
    WowGuid16 target = *targetGuid;

    if (overrideSpellId == 0) {
        const u32 remapped = SpellGetOverrideId7(spellId, 0, 1);
        if (remapped != activeSpellId) {
            overrideSpellId = activeSpellId;
            activeSpellId = remapped;
        }
    }

    if (!SpellIsValidId7(&g_spellKnownTable7, activeSpellId)) {
        return 0;
    }

    const u32 rankIndex = castParams->rankIndex;
    void* spellInfo = SpellGetInfo7(activeSpellId);
    if (SpellHasAttr7(spellInfo, 0, 64) || !caster) {
        return 0;
    }

    const WowGuid16 origCasterGuid = *caster->guidPtr;
    if (SpellHasAttr7(spellInfo, 6, 0x40000u)) {
        const void* ownerGuidPtr = (caster->unitData->vehicleGuid.hi >> 58)
                                       ? static_cast<const void*>(&caster->unitData->vehicleGuid)
                                       : static_cast<const void*>(&caster->unitData->altOwnerGuid);
        caster = static_cast<SpellUnitObj7*>(ObjMgrFindByGuid7(ownerGuidPtr, 8, kSpellCCpp7, 6701));
        if (!caster) {
            return 0;
        }
    }

    if (UnitIsCastingBlocked7(caster) != 0) {
        return 0;
    }

    auto* castObj = static_cast<SpellCastObj7*>(existingCastObj);
    if (!castObj) {
        if (!SpellCanAllocateCast7()) {
            return 0;
        }
        const u32 visualLvl = SpellGetVisualLevel7(activeSpellId);
        castObj = SpellAllocCastObj7(activeSpellId, reinterpret_cast<void*>(SpellCastDtorCb7));
        castObj->spellId = activeSpellId;
        castObj->castVisualLevel = visualLvl;
        auto visualFn = reinterpret_cast<void (*)(void*, u32, u32, u32*, u32*)>(
            (*reinterpret_cast<void***>(caster->visualHost))[20]);
        const u32 resolvedVis = SpellResolveVisualId7(activeSpellId, visualLvl, caster->guidPtr, 0);
        visualFn(caster->visualHost, activeSpellId, resolvedVis, &castObj->visualIdA, &castObj->visualIdB);

        castObj->sourceGuid = item ? item->identity->guid : *caster->guidPtr;
        castObj->casterGuid = *caster->guidPtr;
        castObj->overrideSpellId = overrideSpellId;
        castObj->castFlags = castParams->castFlags;
        castObj->targetGuid = *GetTargetGuid7(g_currentTargetGuidHolder7);
        castObj->miscParamA = castParams->miscParamA;
        castObj->miscParamB = castParams->miscParamB;
    }

    castObj->origCasterGuid = origCasterGuid;
    WowGuid16 castGuid = castObj->castGuid;
    const u32 guidType = static_cast<u32>(castGuid.hi >> 58);
    if (guidType != 47 && guidType != 0) {
        WowGuid16 zeroGuid = {0, 0};
        SpellNormalizeCastGuid7(&castGuid, &zeroGuid);
    }
    g_activeSpellCastGuid7 = castGuid;

    u32 effectCount = 0;
    SpellEffectList7* effectList = SpellGetEffects7(activeSpellId, &effectCount);
    u8* firstEffect = nullptr;
    u32 firstEffectType = 0;
    if (effectCount != 0 && effectList->effects[0] != nullptr) {
        firstEffect = effectList->effects[0];
        firstEffectType = SpellEffectGetType7(firstEffect);
    }

    i32 specialFlag = 0;
    if (firstEffectType == 78 || SpellHasAttr7(spellInfo, 0, 2) || SpellHasAttr7(spellInfo, 2, 32)) {
        specialFlag = 1;
    } else if (!item) {
        const u32 objMask = g_objectTypeMaskTable7[caster->objectType];
        if ((objMask & 0x10u) != 0 && (objMask & 0x20u) != 0 && g_currentAreaId7 != 0) {
            char found = 0;
            u8* areaRec = Db2GetRecord7(&g_areaTableDb7, g_currentAreaId7, nullptr, &found);
            if (areaRec && (AreaGetFlags7(areaRec + 40) & 0x0Cu) == 0 &&
                !AreaAllowsSpell7(areaRec, activeSpellId) && !SpellHasAttr7(spellInfo, 12, 0x100000u)) {
                SpellReportError7(castObj, 212, -1, -1, 0);
                return 0;
            }
        }
    }

    if (UnitHasShapeshift7(caster)) {
        auto getOwnerGuidFn = reinterpret_cast<const void* (*)(void*)>(caster->vtable[66]);
        void* formUnit = ObjMgrFindByGuid7(getOwnerGuidFn(caster), 8, kSpellCCpp7, 6783);
        if (formUnit) {
            if (u8* shiftRec = UnitGetShapeshiftRec7(formUnit, caster->shapeShiftForm)) {
                u32 reqMask = 0;
                u32 checkCount = 0;
                SpellEffectList7* checkList = SpellGetEffects7(activeSpellId, &checkCount);
                for (u32 idx = 0; idx < checkCount; ++idx) {
                    u8* eff = checkList->effects[idx];
                    if (!eff) continue;
                    if (SpellEffectGetAura7(eff) == 36) {
                        SpellEffectDbTable7* effDb = SpellGetEffectDb7();
                        u32 formId = 0;
                        if (!effDb->store ||
                            static_cast<u64>(eff - effDb->store->basePtr) >=
                                static_cast<u64>(effDb->store->recordSize * effDb->store->recordCount)) {
                            std::memcpy(&formId, eff + g_spellEffectUncompOffs7[24], sizeof(formId));
                        } else if (effDb->colInfo->compressionType == 4) {
                            const u32 bitOff = effDb->colInfo->bitOffset;
                            const u8 bitW = effDb->colInfo->bitWidth;
                            u64 raw = 0;
                            std::memcpy(&raw, eff + (bitOff >> 3), sizeof(raw));
                            const u32 pIdx = static_cast<u32>((raw << (64u - bitW - (bitOff & 7u))) >> (64u - bitW));
                            const auto* arr = static_cast<const u32*>(effDb->arrayData[24]);
                            formId = arr[2 * pIdx];
                        }
                        char found = 0;
                        u8* formRec = Db2GetRecord7(&g_spellShapeshiftDb7, formId, nullptr, &found);
                        if (!formRec || (ShapeshiftGetFlags7(formRec + 4) & 1u) == 0) {
                            reqMask = 0x2000u;
                            break;
                        }
                    }
                }
                if (SpellHasEffectType7(activeSpellId, 78)) {
                    reqMask |= 0x1000u;
                }
                if (reqMask == 0) {
                    if ((ShapeshiftGetMask7(shiftRec + 24) & 0x4000u) != 0) {
                        u32 cnt2 = 0;
                        SpellEffectList7* list2 = SpellGetEffects7(activeSpellId, &cnt2);
                        u32 match23 = 0;
                        for (u32 idx = 0; idx < cnt2; ++idx) {
                            if (list2->effects[idx] && SpellEffectGetTargetA7(list2->effects[idx], 0) == 23) {
                                ++match23;
                            }
                        }
                        if (cnt2 == 0 || cnt2 != match23) {
                            reqMask = 0x4000u;
                        }
                    } else {
                        reqMask = 0x4000u;
                    }
                }
                if (!SpellHasAttr7(spellInfo, 6, 4096) && !SpellHasAttr7(spellInfo, 0, 0x1000000u) &&
                    (reqMask & ShapeshiftGetAttr7(shiftRec + 24)) != reqMask) {
                    SpellReportError7(castObj, 212, -1, -1, 0);
                    return 0;
                }
                if ((g_objectTypeMaskTable7[caster->objectType] & 0x10u) != 0 &&
                    (ShapeshiftGetAttr7(shiftRec + 24) & 0x40000800u) != 0) {
                    for (u32 idx = 0; idx < effectCount; ++idx) {
                        u8* eff = effectList->effects[idx];
                        if (!eff) continue;
                        for (u32 t = 0; t < 5; ++t) {
                            if (SpellEffectGetType7(eff) == t) {
                                const u32 focusId = static_cast<u32>(SpellEffectGetMiscVal7(eff, 1));
                                char found = 0;
                                u8* focusRec = Db2GetRecord7(&g_spellFocusDb7, focusId, nullptr, &found);
                                if (focusRec && SpellFocusGetFlag7(focusRec) != 0) {
                                    SpellReportError7(castObj, 212, -1, -1, 0);
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    if (firstEffectType != 83 && firstEffectType != 152 && firstEffectType != 162 &&
        !SpellIsTradeSkill7(activeSpellId) && !SpellIsAutoAttack7(activeSpellId, 0)) {
        const u64 mode = (firstEffectType == 47 || SpellHasAttr7(spellInfo, 0, 32)) ? 6ull : 2ull;
        if (!GameStateAllowsCast7(mode)) {
            SpellReleaseCastObj7(castObj);
            return 0;
        }
    }

    if (u8* miscRec = SpellGetMiscRec7(activeSpellId, rankIndex)) {
        if (SpellMiscGetFlag7(miscRec) != 0 && g_auctionHouseActive7 && (g_auctionHouseFlags7 & 4u) == 0) {
            SpellReleaseCastObj7(castObj);
            return 0;
        }
    }

    if (firstEffect && firstEffectType == 47) {
        const i32 skillVal = SpellEffectGetMiscVal7(firstEffect, 0);
        if (skillVal != 0) {
            OpenTradeSkillWindow7(static_cast<u32>(SpellEffectGetMiscVal7(firstEffect, 0)));
            SpellReportFailSilent7(castObj, 297);
            return 0;
        }
        struct FixedSkillArr {
            i32 count;
            u32 pad04;
            u8** heapPtr;
            u8 inlineBuf[240];
            i32 inlineCount;
        } skillArr{};
        SpellCollectSkillLines7(caster->unitData->raceByte, caster->unitData->classByte, activeSpellId, &skillArr);
        const i32 nSkills = (skillArr.inlineCount == -1) ? skillArr.count : skillArr.inlineCount;
        if (nSkills != 0) {
            u8** firstSlot = (skillArr.inlineCount == -1) ? skillArr.heapPtr : reinterpret_cast<u8**>(&skillArr);
            const u16 skillId = SkillLineGetId7(*firstSlot + 8);
            char found = 0;
            if (Db2GetRecord7(&g_skillLineDb7, skillId, nullptr, &found)) {
                UiOpenSkillCategory7(skillId);
                SpellReportFailSilent7(castObj, 297);
            }
            if (skillArr.inlineCount == -1) {
                if (skillArr.heapPtr) HeapFreeLine7(skillArr.heapPtr, kSkillArrayTag7, -2);
            } else {
                SkillArrayClear7(&skillArr, 0);
            }
            return 0;
        }
        if (skillArr.inlineCount == -1) {
            if (skillArr.heapPtr) HeapFreeLine7(skillArr.heapPtr, kSkillArrayTag7, -2);
        } else {
            SkillArrayClear7(&skillArr, 0);
        }
    }

    if ((g_objectTypeMaskTable7[caster->objectType] & 0x20u) != 0) {
        if (SpellIsPetCommand7(activeSpellId)) {
            if ((specialFlag & 0xFF) != 0 || SpellIsMeleeSwing7(activeSpellId) ||
                (firstEffectType <= 0x3Au && ((0x400000080020000ull >> firstEffectType) & 1ull) != 0) ||
                firstEffectType == 121) {
                SpellReportError7(castObj, 212, -1, -1, 0);
                return 0;
            }
        } else if ((specialFlag & 0xFF) == 0 && SpellIsBlockedInForm7(activeSpellId)) {
            SpellReportError7(castObj, 212, -1, -1, 0);
            return 0;
        }
    }

    if (caster->unitData->charmState != 0) {
        if (SpellUnitObj7* charmed = UnitGetCharmedTarget7(caster)) {
            if ((g_objectTypeMaskTable7[charmed->objectType] & 0x20u) != 0 &&
                charmed->unitData->healthVal > 0 && !UnitIsFriendly7(charmed)) {
                auto getGuidFn = reinterpret_cast<const WowGuid16* (*)(void*)>(charmed->vtable[66]);
                if (*caster->guidPtr != *getGuidFn(charmed)) {
                    SpellReportError7(castObj, 30, -1, -1, 0);
                    return 0;
                }
            }
        }
    }

    auto isBlockedFn = reinterpret_cast<u8 (*)(void*)>(caster->vtable[111]);
    if (isBlockedFn(caster) && !SpellHasAttr7(spellInfo, 0, 0x800000u)) {
        SpellReportError7(castObj, 26, -1, -1, 0);
        return 0;
    }

    if (firstEffectType == 78) {
        if (!UnitToggleAutoAttack7(caster, 0, 0)) {
            SpellNotifyCastFailed7(activeSpellId);
            SpellReleaseCastObj7(castObj);
            return 0;
        }
        SpellReportFailSilent7(castObj, 297);
        return 0;
    }

    if (firstEffectType >= 99 && firstEffectType - 99 <= 0x3Bu &&
        ((0x800000010000001ull >> (firstEffectType - 99)) & 1ull) != 0 &&
        (g_lootTargetGuid7.hi >> 58) != 0) {
        SpellReportError7(castObj, 95, -1, -1, 0);
        return 0;
    }
    if ((firstEffectType - 53 <= 1u || firstEffectType == 92 || firstEffectType == 156) &&
        (g_lootTargetGuid7.hi >> 58) != 0) {
        SpellReportError7(castObj, 123, -1, -1, 0);
        return 0;
    }

    const u32 itemId = item ? item->identity->itemId : 0u;
    const u64 cdIdx = ((g_objectTypeMaskTable7[caster->objectType] & 0x20u) == 0u) ? 1ull : 0ull;
    SpellQueryCooldown7(g_spellCooldownMgrs7 + 184 * cdIdx, activeSpellId, itemId, 0, 0, 0, 0,
                        &castObj->cooldownRemaining, 1, 0);

    SpellActiveNode7* listHead = SpellGetActiveList7();
    bool foundActiveDup = false;
    for (SpellActiveNode7* cur = listHead->next; cur != listHead; cur = cur->next) {
        if (castObj->castGuid != cur->castGuid) {
            const WowGuid16& cGuid = *caster->guidPtr;
            if ((!(cGuid.hi >> 58) || cGuid == cur->casterGuid) && cur->spellId == activeSpellId) {
                foundActiveDup = true;
                break;
            }
        }
    }

    if (foundActiveDup && (caster->unitData->unitFlags & 0x200u) == 0) {
        i32 remain = castObj->cooldownRemaining;
        const i32 latencyWin = UnitGetLatencyWindow7(caster);
        if (remain <= latencyWin) {
            remain = UnitGetLatencyWindow7(caster);
        }
        const i32 maxQueue = g_spellQueueWindowCvar7 ? g_spellQueueWindowCvar7->intValue : 400;
        if (remain > maxQueue || SpellHasAttr7(spellInfo, 0, 1028)) {
            if (g_spellEventLogCvar7 && g_spellEventLogCvar7->intValue != 0) {
                SpellLuaEventBuf7 evtBuf{};
                LuaEventInit7(&evtBuf);
                evtBuf.reasonCode = 2;
                LuaEventFire7(882, 0, &evtBuf, 0, 0, 0, 0);
                LuaEventDestroy7(&evtBuf);
            }
            SpellReleaseCastObj7(castObj);
            return 0;
        }
    }

    SpellClearPending7();
    if (item) {
        ItemMarkPendingUse7(item);
    }

    if (SpellHasAttr7(spellInfo, 7, 8) && (caster->unitData->unitFlags & 0x40000u) == 0) {
        SpellReportError7(castObj, 125, -1, -1, 0);
        return 0;
    }

    bool skipRange = castParams->skipRangeCheck != 0;
    if (!skipRange && item) {
        auto getFlagsFn = reinterpret_cast<const u32* (*)(void*, void*)>(
            (*reinterpret_cast<void***>(&item->itemDataVt))[0]);
        WowGuid16 tmpGuid{};
        if ((getFlagsFn(&item->itemDataVt, &tmpGuid)[3] & 0x10000000u) != 0) {
            skipRange = true;
        }
    }
    if (!skipRange && !SpellCheckRangeAndFacing7(caster, activeSpellId, 1, castObj)) {
        SpellReleaseCastObj7(castObj);
        return 0;
    }
    if (!SpellCheckReagentsAndPower7(caster, activeSpellId, 1, 1, castObj)) {
        SpellReleaseCastObj7(castObj);
        return 0;
    }

    if (SpellHasAttr7(spellInfo, 0, 2)) {
        bool ammoOk = false;
        if ((g_objectTypeMaskTable7[caster->objectType] & 0x20u) != 0) {
            WowGuid16 ammoGuid = (caster->invSlotCount > 0x11u) ? caster->invSlots->ammoSlot : WowGuid16{0, 0};
            if (auto* ammoObj = static_cast<SpellUnitObj7*>(ObjMgrFindByGuid7(&ammoGuid, 2, kSpellCCpp7, 7020))) {
                const auto* words = reinterpret_cast<const u32*>(ammoObj->unitData);
                const u32 f23 = words[23];
                if (((f23 & 8u) != 0 || words[66] == 0 || words[65] != 0) && (f23 & 0x10u) == 0) {
                    ammoOk = true;
                }
            }
        } else {
            auto hasAmmoFn = reinterpret_cast<u64 (*)(void*, u64)>(caster->vtable[113]);
            ammoOk = (hasAmmoFn(caster, 2) != 0);
        }
        if (!ammoOk) {
            i32 catType = -1;
            u32 catFlags = 0;
            if (u8* catRec = SpellGetCategoryRec7(activeSpellId)) {
                catType = SpellCatGetType7(catRec);
                catFlags = SpellCatGetFlags7(catRec);
            }
            SpellReportError7(castObj, 31, catType, static_cast<i32>(catFlags), 0);
            return 0;
        }
    }

    u8 shouldInteract = 0;
    if (SpellIsMeleeSwing7(activeSpellId) && (g_objectTypeMaskTable7[caster->objectType] & 0x20u) != 0 &&
        !castParams->isTargetSelfFlag && !castParams->isCursorTargetFlag) {
        const u8 flagA = SpellHasAttr7(spellInfo, 6, 0x10000000u) == 0 ? 1u : 0u;
        void* player = GetActivePlayer7();
        if (player && !UnitIsDeadOrGhost7(player)) {
            if ((target.hi >> 58) == 0 || (caster->unitData->targetGuid.hi >> 58) == 0 ||
                caster->unitData->targetGuid == target) {
                if (firstEffect) {
                    const u16 t1 = SpellEffectGetTargetA7(firstEffect, 1);
                    const u16 t0 = SpellEffectGetTargetA7(firstEffect, 0);
                    if (!UnitStartAutoAttack7(caster, flagA, 1, SpellTargetsHostile7(t0, t1))) {
                        SpellNotifyCastFailed7(activeSpellId);
                        SpellReleaseCastObj7(castObj);
                        return 0;
                    }
                }
            }
        }
        if (target.lo != 0 || target.hi != 0) {
            if (!SpellHasAttr7(SpellGetInfo7(activeSpellId), 2, 0x100000u)) {
                shouldInteract = 1;
            }
        }
    }

    if (castParams->isTriggeredFlag) {
        castObj->castStateFlags |= 0x80u;
    }

    char playFailVisual = 0;
    i32 failCode = 0;
    const bool preFailed = SpellPreValidateTarget7(caster, activeSpellId, &target, &specialFlag, 1, castObj) &&
                           (specialFlag & 0xFF) == 0;
    if (preFailed || !SpellTryExecuteCast7(caster, castObj, activeSpellId, rankIndex, item,
                                           castParams->skipRangeCheck, &failCode, &playFailVisual)) {
        if (failCode == 124 && item && playFailVisual && FeatureCheck7(g_spellVisualFeatureFlag7)) {
            u8 visCtx[48];
            VisualCtxInit7(visCtx);
            std::memcpy(visCtx + 32, &item->identity->guid, 16);
            VisualCtxCommit7(visCtx);
            const u32 visId = SpellResolveVisualId7(activeSpellId, castObj->castVisualLevel, caster->guidPtr, 0);
            char found = 0;
            if (u8* visRec = Db2GetRecord7(&g_spellVisualDb7, visId, nullptr, &found)) {
                if (SpellVisualCheckFilter7(caster->guidPtr, &target, visRec)) {
                    Db2RangeIterReq7 req;
                    InitRangeReq7(&req, g_spellVisualRelIndex7, static_cast<i32>(visId));
                    Db2RangeIterState7 iter;
                    Db2RangeIterOpen7(&req, &iter);
                    Db2RangeIterReq7 sentinel;
                    InitRangeSentinel7(&sentinel);
                    if (iter.cursor != -1) {
                        do {
                            auto* vt = *reinterpret_cast<Db2RangeIterVt7**>(iter.iterObj);
                            const u8* relRec = vt->GetRecord(iter.iterObj, &iter.cursor);
                            if (SpellVisualRelIsActive7(relRec)) {
                                const u32 kitId = SpellVisualRelGetKitId7(relRec);
                                u8* kitRec = Db2GetRecord7(&g_spellVisualKitDb7, kitId, nullptr, &found);
                                if (SpellVisualKitCheck7(caster->guidPtr, &target, kitRec)) {
                                    SpellVisualKitSpawnBuf7 kitBuf{};
                                    VisualKitSpawnInit7(&kitBuf, activeSpellId, visId, SpellVisualRelGetKitId7(relRec), 0);
                                    i32 seedTmp = 0;
                                    kitBuf.kitSeed = *GetVisualKitSeed7(&seedTmp, 11);
                                    VisualHostAttachKit7(caster->visualHost, &kitBuf);
                                    VisualKitSpawnDtor7(&kitBuf);
                                }
                            }
                            vt->Advance(iter.iterObj, &iter.cursor);
                        } while (iter.cursor != sentinel.cursor);
                        if (sentinel.capFlags >= 0) HeapFreeLine7(sentinel.heapBuf, kDb2TypesH7, 255);
                    }
                    if (iter.capFlags >= 0) HeapFreeLine7(iter.heapBuf, kDb2TypesH7, 255);
                    if (req.capFlags >= 0) HeapFreeLine7(req.heapBuf, kDb2TypesH7, 255);
                }
            }
        }
        SpellReleaseCastObj7(castObj);
        return 0;
    }

    i32 extraCd = 0;
    if (!SpellGetExtraCooldown7(activeSpellId, caster, &extraCd)) {
        if (castObj->cooldownRemaining < extraCd) {
            castObj->cooldownRemaining = extraCd;
        }
    }

    if (item) {
        const bool isSpecial = ItemIsSpecialUse7(item) != 0 || ItemIsSpecialUse7(item) != 0;
        if (activeSpellId != 0 && !isSpecial && (caster->extraFlagsE797 & 4u) != 0 &&
            !SpellHasAttr7(SpellGetInfo7(activeSpellId), 0, 0x2000u)) {
            SpellReportError7(castObj, 283, -1, -1, 0);
            return 0;
        }
        ItemNotifyUseAction7(2, item);
    } else {
        if ((castObj->castStateFlags & 0x8000u) != 0) {
            const bool altOk = SpellCheckAltModeA7() != 0 || SpellCheckAltModeB7() != 0;
            if (activeSpellId != 0 && !altOk && (caster->extraFlagsE797 & 4u) != 0 &&
                !SpellHasAttr7(SpellGetInfo7(activeSpellId), 0, 0x2000u)) {
                SpellReportError7(castObj, 283, -1, -1, 0);
                return 0;
            }
        }
        const bool fireAnimEvt = !SpellHasAttr7(spellInfo, 0, 16) || activeSpellId != ActionBarGetAutoSpell7();
        if (fireAnimEvt) {
            u8 evtBuf[64];
            LuaEventInit7(evtBuf);
            i32 visState = 7;
            if (VisualHostIsIdleA7(caster->visualHost)) {
                visState = 0;
            } else if (VisualHostIsIdleB7(caster->visualHost)) {
                VisualHostGetStateB7(caster->visualHost, &visState);
            } else if (VisualHostIsIdleC7(caster->visualHost)) {
                VisualHostGetStateC7(caster->visualHost, &visState);
            }
            if (visState > 7) visState = 7;
            std::int8_t animByte = VisualStateMapAnim7(16, static_cast<u32>(visState));
            if (animByte == -1) animByte = 22;
            evtBuf[0] = static_cast<u8>(animByte);
            const i32 evtId = !SpellHasAttr7(spellInfo, 0, 16) ? 906 : 905;
            LuaEventFire7(evtId, 0, evtBuf, 0, 0, 0, 0);
            LuaEventDestroy7(evtBuf);
        }
    }

    if (!SpellTryBeginCast7(caster, &target, castObj, castParams, rankIndex)) {
        if (target == WowGuid16{11ull, 0x0400000000000000ull}) {
            SpellReportError7(castObj, 12, -1, -1, 0);
            return 0;
        }
        if (SpellHasAttr7(spellInfo, 0, 512)) {
            const u64 rangedHi = ((g_objectTypeMaskTable7[caster->objectType] & 0x20u) != 0 &&
                                  caster->invSlotCount > 0x0Fu)
                                     ? caster->invSlots->rangedSlot.hi
                                     : 0ull;
            if ((rangedHi >> 58) == 0) {
                SpellReportError7(castObj, 71, -1, -1, 0);
                return 0;
            }
        }
        if ((g_spellGlobalFlags7 & 0x80u) != 0 && target != WowGuid16{12ull, 0x0400000000000000ull} &&
            (!SpellHasAttr7(spellInfo, 5, 2048) || (g_spellGlobalFlags7 & 0x10Cu) == 0)) {
            const i32 err = ((GetTargetGuid7(g_currentTargetGuidHolder7)->hi >> 58) != 0 ? 1 : 0) + 12;
            SpellReportError7(castObj, err, -1, -1, 0);
            return 0;
        }

        WowGuid16 pendingGuid = castObj->castGuid;
        const u32 pType = static_cast<u32>(pendingGuid.hi >> 58);
        if (pType != 47 && pType != 0) {
            WowGuid16 zeroGuid = {0, 0};
            SpellNormalizeCastGuid7(&pendingGuid, &zeroGuid);
        }
        g_pendingTargetingGuid7 = pendingGuid;

        if (g_groundTargetCvar7 && g_groundTargetCvar7->intValue != 0 &&
            CursorIsGroundTargetAllowed7() && !CursorHasActivePending7(1)) {
            void* targetObj = ObjMgrFindByGuid7(&target, 8, kSpellCCpp7, 7213);
            if (targetObj && g_worldSceneMgr7) {
                Vec3f7 pos{};
                auto getPosFn = reinterpret_cast<void (*)(void*, Vec3f7*)>((*reinterpret_cast<void***>(targetObj))[56]);
                getPosFn(targetObj, &pos);
                Vec3f7 hitPos{};
                if (WorldProjectPoint7(g_worldSceneMgr7, &pos, &hitPos, 0)) {
                    CursorActivateGround7(1, 0);
                    CursorSetPosition7(&g_cursorStateObj7, &hitPos);
                }
            }
        }

        castObj->flag361 |= 4u;
        bool handledGround = false;
        if (castParams->isTargetSelfFlag && (target.hi >> 58) != 0 && g_hoverUnitGuid7 == target) {
            if (void* hoverObj = ObjMgrFindByGuid7(&target, 1, kSpellCCpp7, 7238)) {
                Vec3f7 pos{};
                auto getPosFn = reinterpret_cast<void (*)(void*, Vec3f7*)>((*reinterpret_cast<void***>(hoverObj))[57]);
                getPosFn(hoverObj, &pos);
                u8 snapFlag = 0;
                WowGuid16 norm{};
                Vec3f7 snappedBuf{};
                Vec3f7 snapped = *WorldSnapToGround7(&snappedBuf, &pos, &snapFlag, 0, &norm);
                auto getMoverFn = reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(hoverObj))[66]);
                SpellSetTargetLocation7(getMoverFn(hoverObj), &snapped, 1);
                handledGround = true;
            }
        }
        if (!handledGround && castParams->isCursorTargetFlag) {
            Vec3f7 curPos{};
            const Vec3f7* worldPt = WorldGetCursorPoint7(g_worldSceneMgr7, &curPos);
            auto getMoverFn = reinterpret_cast<void* (*)(void*)>(caster->vtable[66]);
            SpellSetTargetLocation7(getMoverFn(caster), worldPt, 1);
            handledGround = true;
        }
        if (!handledGround) {
            castObj->flag361 &= static_cast<u8>(~4u);
            UiClearCursorMode7(2);
            UiNotifyTargeting7(31);
            ActionBarClearHighlight7(0);
            g_cursorFlags7 |= 0x10u;
            CursorResetTarget7(&g_cursorStateObj7, 0);
            g_targetingCursor7->rangeVal = SpellGetTargetingRange7();
            g_targetingCursor7->radiusScale = 1.0f;

            for (u32 idx = 0; idx < effectCount; ++idx) {
                u8* eff = effectList->effects[idx];
                if (!eff) continue;
                const u32 eType = SpellEffectGetType7(eff);
                if ((eType >= 50 && eType - 50 <= 0x39u && ((0x3C0000004000001ull >> (eType - 50)) & 1ull) != 0) ||
                    eType == 171) {
                    i32 goEntry = SpellEffectGetMiscVal7(eff, 0);
                    auto* goRec = reinterpret_cast<const SpellGameObjectRec7*>(
                        GameObjectCacheLookup7(&g_gameObjectCacheVt7, &goEntry, &g_pendingTargetingGuid7,
                                               reinterpret_cast<void*>(GameObjectCacheCb7), 0, 0));
                    if (goRec) {
                        char found = 0;
                        if (u8* dispRec = Db2GetRecord7(&g_gameObjectDisplayDb7, goRec->displayId, nullptr, &found)) {
                            g_targetingCursor7->radiusScale = goRec->radiusScale;
                            TargetingCursorBindDisplay7(g_targetingCursor7, dispRec);
                        }
                    }
                    break;
                }
            }
            g_cameraStateObj7[3628] = 1;
        }
    }

    for (u32 idx = 0; idx < effectCount; ++idx) {
        u8* eff = effectList->effects[idx];
        if (!eff) continue;
        const u32 eType = SpellEffectGetType7(eff);
        if (eType == 250) {
            if (SpellEffectGetMiscVal7(eff, 0) > 0) {
                SpellNotifyEffect250Pos7();
            }
            SpellNotifyEffect250Done7();
            break;
        }
        if (eType == 74) {
            if (auto* player = static_cast<SpellUnitObj7*>(GetActivePlayer7())) {
                const u32 rank = player->activePlayerData->skillRank;
                if (!SkillCheckRequirement7(static_cast<u32>(SpellEffectGetMiscVal7(eff, 0)), rank)) {
                    SpellReportError7(castObj, 218, -1, -1, 0);
                    return 0;
                }
            }
            if (!SkillCheckAvailable7(SpellEffectGetMiscVal7(eff, 0))) {
                const i32 err = (SpellEffectGetMiscVal7(eff, 0) != 0) ? 30 : 220;
                SpellReportError7(castObj, err, -1, -1, 0);
                return 0;
            }
            break;
        }
    }

    if ((g_pendingTargetingGuid7.hi >> 58) == 0 && shouldInteract &&
        (g_objectTypeMaskTable7[caster->objectType] & 0x20u) != 0) {
        void* player = GetActivePlayer7();
        if (player && !UnitIsDeadOrGhost7(player) && *GetTargetGuid7(g_currentTargetGuidHolder7) == target) {
            UnitToggleAutoAttack7(caster, 0, 0);
        }
        UnitInteractWithTarget7(player, &target, 0, 0);
    }

    if ((g_pendingTargetingGuid7.hi >> 58) == 0 && activeSpellId == SpellGetInteractSpellId7() &&
        (g_objectTypeMaskTable7[caster->objectType] & 0x20u) != 0) {
        if (auto* player = static_cast<SpellUnitObj7*>(GetActivePlayer7())) {
            if ((player->playerFlag11C9C & 2u) == 0 && !UnitIsDeadOrGhost7(player)) {
                UnitToggleAutoAttack7(caster, 0, 1);
            }
        }
    }

    if (SpellHasAttr7(spellInfo, 2, 32)) {
        if ((g_objectTypeMaskTable7[caster->objectType] & 0x20u) != 0) {
            SpellQueueTriggered7(activeSpellId);
        }
    } else if (g_autoRepeatSpellId7 != 0) {
        if (u8* catRec = SpellGetCategoryRec7(g_autoRepeatSpellId7)) {
            if (SpellCatGetType7(catRec) == 2 && (SpellCatGetFlags7(catRec) & 0x80000u) != 0) {
                SpellCancelAutoRepeat7(1);
            }
        }
    }

    if (firstEffectType == 245) {
        UiTriggerSpecialSpell7(1);
    }
    return 1;
}

// 0x1410F1A30 (2217B) - Spawn spell visual missile effect and attach DB2 kits (SpellVisuals.cpp / DBCTypes.h)
void SpellVisualSpawnMissileEffect(const void* missileDesc) {
    const auto* desc = static_cast<const SpellMissileDesc7*>(missileDesc);
    float mat[9];
    std::memcpy(mat, g_identityQuat7, 16);
    std::memcpy(mat + 4, g_identityQuat7, 16);
    mat[8] = 1.0f;
    MathQuatToMat3x3_7(mat);

    struct WorldVisualSpawnDesc7 {
        u32 kind;
        u32 mode;
        u64 pad08[5];
        u32 flags30;
        u8 pad34[28];
        float matCols[16];
        u8 pad90[20];
        u32 activeFlag;
        u32 padA8;
        std::int64_t visualId;
        u8 padB8[32];
    } spawnDesc{};
    spawnDesc.kind = 4;
    spawnDesc.mode = 1;
    spawnDesc.flags30 = 61544;
    spawnDesc.matCols[0] = mat[0];
    spawnDesc.matCols[1] = mat[1];
    spawnDesc.matCols[2] = mat[2];
    spawnDesc.matCols[4] = mat[3];
    spawnDesc.matCols[5] = mat[4];
    spawnDesc.matCols[6] = mat[5];
    spawnDesc.matCols[8] = mat[6];
    spawnDesc.matCols[9] = mat[7];
    spawnDesc.matCols[10] = mat[8];
    spawnDesc.matCols[12] = desc->startPos[0];
    spawnDesc.matCols[13] = desc->startPos[1];
    spawnDesc.matCols[14] = desc->startPos[2];
    spawnDesc.matCols[15] = 1.0f;
    spawnDesc.activeFlag = 1;
    spawnDesc.visualId = static_cast<i32>(desc->visualId);

    u8* worldObjBytes = SpellVisualCreateWorldObj7(&spawnDesc, 0);
    if (!worldObjBytes) {
        return;
    }

    auto* worldObj = reinterpret_cast<SpellWorldVisualObj7*>(worldObjBytes);
    auto* link = reinterpret_cast<SpellMissileLinkNode7*>(&worldObjBytes[g_missileListLinkOff7]);
    if (link->next != nullptr) {
        SpellMissileLinkNode7** prevSlot = nullptr;
        if ((link->prevRaw & 1ull) != 0 || link->prevRaw == 0) {
            prevSlot = reinterpret_cast<SpellMissileLinkNode7**>(link->prevRaw & ~1ull);
        } else {
            const u64 delta = reinterpret_cast<u64>(link) - static_cast<u32>(link->next->prevRaw);
            prevSlot = reinterpret_cast<SpellMissileLinkNode7**>(link->prevRaw + delta);
        }
        *prevSlot = link->next;
        link->next->prevRaw = link->prevRaw;
        link->next = nullptr;
        link->prevRaw = 0;
    }
    auto* head = reinterpret_cast<SpellMissileLinkNode7*>(g_missileListHead7);
    link->next = head;
    link->prevRaw = head->prevRaw;
    head->prevRaw = reinterpret_cast<u64>(worldObjBytes);
    g_missileListHead7 = reinterpret_cast<u64*>(link);

    void* visualHost = worldObj->visualHost;
    char found = 0;
    u8* visualRec = Db2GetRecord7(&g_spellVisualDb7, desc->visualId, nullptr, &found);
    if (!visualRec) {
        return;
    }

    {
        Db2RangeIterReq7 req;
        InitRangeReq7(&req, g_spellVisualRelIndex7, static_cast<i32>(desc->visualId));
        Db2RangeIterState7 iter;
        Db2RangeIterOpen7(&req, &iter);
        Db2RangeIterReq7 sentinel;
        InitRangeSentinel7(&sentinel);
        if (iter.cursor != -1) {
            do {
                auto* vt = *reinterpret_cast<Db2RangeIterVt7**>(iter.iterObj);
                const u8* relRec = vt->GetRecord(iter.iterObj, &iter.cursor);
                if (SpellVisualRelIsActive7(relRec)) {
                    u8 kitBuf[256];
                    VisualKitSpawnInit7(kitBuf, 0, desc->visualId, SpellVisualRelGetKitId7(relRec), 0);
                    VisualHostAttachKit7(visualHost, kitBuf);
                    VisualKitSpawnDtor7(kitBuf);
                }
                vt->Advance(iter.iterObj, &iter.cursor);
            } while (iter.cursor != sentinel.cursor);
            if (sentinel.capFlags >= 0) HeapFreeLine7(sentinel.heapBuf, kDb2TypesH7, 255);
        }
        if (iter.capFlags >= 0) HeapFreeLine7(iter.heapBuf, kDb2TypesH7, 255);
        if (req.capFlags >= 0) HeapFreeLine7(req.heapBuf, kDb2TypesH7, 255);
    }

    const u32 missileId = SpellVisualGetMissileId7(visualRec);
    if (missileId == 0 || desc->speed <= 0.0f) {
        return;
    }

    Vec3f7 dstPos = {desc->endPos[0], desc->endPos[1], desc->endPos[2]};
    Vec3f7 dirVec = {0.0f, 0.0f, 1.0f};
    if ((desc->targetGuid.hi >> 58) != 0) {
        void* targetObj = ObjMgrFindByGuid7(&desc->targetGuid, 8, kSpellVisualsCpp7, 1510);
        if (!targetObj) {
            return;
        }
        Vec3f7 tmpPos{};
        auto getPosFn = reinterpret_cast<const Vec3f7* (*)(void*, Vec3f7*)>((*reinterpret_cast<void***>(targetObj))[56]);
        dstPos = *getPosFn(targetObj, &tmpPos);
    } else if ((SpellVisualGetFlags7(visualRec + 24) & 0x400u) != 0) {
        u64 opts[2] = {0, 0};
        Vec3f7 tmpPos{};
        dstPos = *WorldComputeGroundPos7(&tmpPos, &dstPos, &dirVec, 0, 0, 0, opts);
    }

    SpellMissileLaunchDesc7 launch{};
    SpellMissileKitInit7(&launch);
    launch.visualId = desc->visualId;

    if (desc->useDirectTiming) {
        launch.speed = desc->speed;
        launch.hasSpeed = 1;
        launch.paramA = desc->param64;
        launch.hasParamA = 1;
        launch.paramB = desc->param68;
        launch.hasParamB = 1;
        launch.launchFlags |= 4u;
    } else {
        i32 arcA = 0, arcB = 0;
        SpellCalcMissileArc7(desc->startPos, &dstPos, 0, 0, desc->param64, desc->param68, &arcA, &arcB);
        launch.arcTime = arcA;
        launch.hasArcTime = 1;
    }

    GroundTargetTransform7 groundXform{};
    if ((desc->targetGuid.hi >> 58) != 0) {
        launch.target.targetGuid = desc->targetGuid;
        launch.auxC8 = 0;
        launch.targetKind = 1;
        launch.targetSubFlags = 0;
    } else {
        launch.launchFlags |= 1u;
        groundXform.pos = dstPos;
        groundXform.dir = dirVec;
        launch.target.groundXform = &groundXform;
    }

    const u32 missileKey = SpellVisualGetMissileId7(visualRec);
    Db2RangeIterReq7 req;
    InitRangeReq7(&req, g_spellVisualEventIndex7, static_cast<i32>(missileKey));
    Db2RangeIterState7 iter;
    Db2RangeIterOpen7(&req, &iter);
    Db2RangeIterReq7 sentinel;
    InitRangeSentinel7(&sentinel);
    if (iter.cursor != -1) {
        do {
            auto* vt = *reinterpret_cast<Db2RangeIterVt7**>(iter.iterObj);
            const u8* evRec = vt->GetRecord(iter.iterObj, &iter.cursor);
            launch.kitEntryId = SpellVisualEventGetKit7(evRec + 24);
            VisualHostFireMissile7(visualHost, &launch);
            vt->Advance(iter.iterObj, &iter.cursor);
        } while (iter.cursor != sentinel.cursor);
        if (sentinel.capFlags >= 0) HeapFreeLine7(sentinel.heapBuf, kDb2TypesH7, 255);
    }
    if (iter.capFlags >= 0) HeapFreeLine7(iter.heapBuf, kDb2TypesH7, 255);
    if (req.capFlags >= 0) HeapFreeLine7(req.heapBuf, kDb2TypesH7, 255);
}

// 0x1410F2FC0 (826B) - Attach spell visual target event kits to unit (DBCTypes.h)
void SpellVisualAttachTargetKits(void* targetUnit, i32 castId, u32 visualId, i32 overrideFlag,
                                 i32 kitType, const void* castData, const u32* activeFlagPtr, i32 extraArg) {
    char found = 0;
    u8* visualRec = Db2GetRecord7(&g_spellVisualDb7, visualId, nullptr, &found);
    if (!targetUnit || !visualRec || (!SpellVisualGetMissileId7(visualRec) && !overrideFlag) || !*activeFlagPtr) {
        return;
    }

    const auto* cd = static_cast<const SpellCastVisualData7*>(castData);
    SpellVisualKitArgs7 args{};
    SpellMissileKitInit7(&args);

    WowGuid16 guidB = cd->guid40;
    const u32 gType = static_cast<u32>(guidB.hi >> 58);
    if (gType != 0 && gType != 47) {
        WowGuid16 zeroGuid = {0, 0};
        SpellNormalizeCastGuid7(&guidB, &zeroGuid);
    }

    args.overrideFlag = static_cast<u32>(overrideFlag);
    args.kitType = static_cast<u32>(kitType);
    args.visualId = visualId;
    args.castId = static_cast<u32>(castId);
    args.extraArg = static_cast<u32>(extraArg);
    args.flags38 |= 1u;
    args.guidA = cd->guidA;
    args.guidB = guidB;
    args.vecA = cd->vecA8;
    args.vecB = cd->vecB8;
    args.word90 = cd->field3C;
    args.word94Lo = static_cast<u32>(cd->fieldC8);
    args.word94Hi = static_cast<u32>(cd->fieldC8 >> 32);
    args.word9C = cd->fieldD0;
    args.wordA0 = static_cast<u64>(cd->fieldD4Lo) | (static_cast<u64>(cd->fieldD4Hi) << 32);
    args.wordA8 = cd->fieldDC;
    args.wordAC = cd->field148;
    args.wordB0 = cd->field14C;
    const u8 bit0 = (cd->field64 & 0x20u) != 0 ? 1u : 0u;
    const u8 bit1 = (cd->field64 & 0x40u) != 0 ? 2u : 0u;
    const u8 bit2 = (cd->field13C & 0x20000u) != 0 ? 4u : 0u;
    args.flagsB4 = static_cast<u8>((args.flagsB4 & 0xF8u) | bit0 | bit1 | bit2);
    args.activeFlagPtr = activeFlagPtr;

    const u32 missileKey = SpellVisualGetMissileId7(visualRec);
    Db2RangeIterReq7 req;
    InitRangeReq7(&req, g_spellVisualEventIndex7, static_cast<i32>(missileKey));
    Db2RangeIterState7 iter;
    Db2RangeIterOpen7(&req, &iter);
    Db2RangeIterReq7 sentinel;
    InitRangeSentinel7(&sentinel);

    if (iter.cursor != -1) {
        do {
            auto* vt = *reinterpret_cast<Db2RangeIterVt7**>(iter.iterObj);
            const u8* evRec = vt->GetRecord(iter.iterObj, &iter.cursor);
            args.kitEntryId = SpellVisualEventGetKit7(evRec + 24);
            VisualHostAttachEffect7(targetUnit, &args);
            vt->Advance(iter.iterObj, &iter.cursor);
        } while (iter.cursor != sentinel.cursor);
        if (sentinel.capFlags >= 0) HeapFreeLine7(sentinel.heapBuf, kDb2TypesH7, 255);
    }
    if (iter.capFlags >= 0) HeapFreeLine7(iter.heapBuf, kDb2TypesH7, 255);
    if (req.capFlags >= 0) HeapFreeLine7(req.heapBuf, kDb2TypesH7, 255);
}

// 0x14176AC60 (761B) - Collect spell category rewards matching reward kind (DBCTypes.h)
u8 Db2CollectSpellCategoryRewards(u32 categoryId, i32 rewardKind, void** outCollector) {
    char found = 0;
    const u8* catRec = Db2GetRecord7(&g_rewardCategoryDb7, categoryId, nullptr, &found);
    if (!catRec) {
        return 0;
    }

    const Db2IntVec7* subIds = Db2GetCategorySubIds7(categoryId);
    for (u64 i = 0; i < subIds->count; ++i) {
        Db2RangeIterReq7 req;
        InitRangeReq7(&req, g_rewardCriteriaIndex7, subIds->data[i]);
        Db2RangeIterState7 iter;
        Db2RangeIterOpenAlt7(&req, &iter);
        Db2RangeIterReq7 sentinel;
        InitRangeSentinel7(&sentinel);

        if (iter.cursor != -1) {
            do {
                auto* vt = *reinterpret_cast<Db2RangeIterVt7**>(iter.iterObj);
                const auto* entry = reinterpret_cast<const Db2RewardEntry7*>(vt->GetRecord(iter.iterObj, &iter.cursor));
                i32 classified = 0;
                if (entry->extraId != 0 && (entry->flags & 0x800u) != 0) {
                    classified = 4;
                } else if ((entry->flags & 0x10000u) != 0) {
                    classified = 6;
                } else if ((entry->flags & 0x2000u) != 0) {
                    classified = 5;
                } else if (entry->kind >= 1 && entry->kind <= 3) {
                    classified = static_cast<i32>(entry->kind);
                }
                if (classified == rewardKind) {
                    Db2RewardEvalRes7 tmp{};
                    Db2RewardEvalRes7 res = *Db2EvalRewardEntry7(&tmp, catRec, entry, 1);
                    if (res.hasMatch != 0 && res.status != 1) {
                        Db2CollectorAddReward7(*outCollector, entry, &res.payload0);
                    }
                }
                vt->Advance(iter.iterObj, &iter.cursor);
            } while (iter.cursor != sentinel.cursor);
        }

        if (sentinel.capFlags >= 0) HeapFreeLine7(sentinel.heapBuf, kDb2TypesH7, 255);
        if (iter.capFlags >= 0) HeapFreeLine7(iter.heapBuf, kDb2TypesH7, 255);
        if (req.capFlags >= 0) HeapFreeLine7(req.heapBuf, kDb2TypesH7, 255);
    }
    return 1;
}

} // namespace wow
