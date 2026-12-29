// Tier 1 [data] High-Yield Wave 6: DB2 spell/aura/visual table queries and WowClientDB2 lifecycle
#include "wow/data.h"
#include <cstddef>
#include <cstdint>

namespace wow {

namespace {

constexpr const char* kDb2TypesH6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kWowClientDb2Cpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp";
constexpr const char* kIterDataTag6 = ".?AUiterData@iterator@CompositeSpellVisual@@";

struct Db2RangeIterVt6 {
    u64 slots[5];
    u8* (*GetRecord)(void* self, i32* cursor); // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);  // +0x38 (56)
};
static_assert(offsetof(Db2RangeIterVt6, GetRecord) == 40, "Db2RangeIterVt6::GetRecord");
static_assert(offsetof(Db2RangeIterVt6, Advance) == 56, "Db2RangeIterVt6::Advance");

struct Db2RangeIterReq6 {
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

struct Db2RangeIterState6 {
    i32 cursor;              // +0x00
    u32 pad04;
    void* heapBuf;           // +0x08
    u64 len;                 // +0x10
    std::int64_t capFlags;   // +0x18
    u8 inlineData[8192];     // +0x20..+0x201F
    void* iterObj;           // +0x2020
};

struct Db2CommonHashEntry6 {
    i32 key;                 // +0x00
    u32 value;               // +0x04
};
static_assert(sizeof(Db2CommonHashEntry6) == 8, "Db2CommonHashEntry6 size");

struct Db2CommonHashMap6 {
    u64 capacity;                // +0x00
    Db2CommonHashEntry6* slots;  // +0x08
    u64 count;                   // +0x10
    u64 hasTombstones;           // +0x18
    u64 pad20;                   // +0x20
};
static_assert(sizeof(Db2CommonHashMap6) == 40, "Db2CommonHashMap6 size");

struct Db2ColumnStorageMeta6 {
    u32 compressionType;     // +0x00 (e.g. +8, +56, +80, +176)
    u32 bitOffsetOrDefault;  // +0x04 (e.g. +12, +60, +84, +180)
    u32 bitWidth;            // +0x08 (e.g. +16, +64, +88, +184)
};

struct Db2FieldLayout6 {
    u8 pad00[32];            // +0x00..+0x1F
    const u32* fieldOffsets; // +0x20 (32)
};

struct Db2RecordStore6 {
    u64* vtable;             // +0x00
    u8* basePtr;             // +0x08
    u8 pad10[32];            // +0x10..+0x2F
    u32 recordSize;          // +0x30 (48)
    u8 pad34[12];            // +0x34..+0x3F
    u32 recordCount;         // +0x40 (64)
};
static_assert(offsetof(Db2RecordStore6, recordSize) == 48, "Db2RecordStore6::recordSize");
static_assert(offsetof(Db2RecordStore6, recordCount) == 64, "Db2RecordStore6::recordCount");

struct Db2SmallVec24 {
    void* data;              // +0x00
    u64 count;               // +0x08
    std::int64_t capFlags;   // +0x10
};
static_assert(sizeof(Db2SmallVec24) == 24, "Db2SmallVec24 size");

struct Db2TableMeta6 {
    u8 pad00[8];             // +0x00..+0x07
    u32 fileDataId;          // +0x08
    u8 pad0C[20];            // +0x0C..+0x1F
    const u32* fieldOffsets; // +0x20 (32)
    u8 pad28[52];            // +0x28..+0x5B
    u32 tableHash;           // +0x5C (92)
};
static_assert(offsetof(Db2TableMeta6, fieldOffsets) == 32, "Db2TableMeta6::fieldOffsets");
static_assert(offsetof(Db2TableMeta6, tableHash) == 92, "Db2TableMeta6::tableHash");

struct Db2FileHeader6 {
    u8 pad00[68];            // +0x00..+0x43
    u32 sectionCount;        // +0x44 (68)
};
static_assert(offsetof(Db2FileHeader6, sectionCount) == 68, "Db2FileHeader6::sectionCount");

struct Db2TableRuntime6 {
    void** vtable;               // +0x00
    Db2TableMeta6* meta;         // +0x08
    u8* colInfoRaw;              // +0x10 (16)
    u8 pad18[16];                // +0x18..+0x27
    Db2SmallVec24* palletVecs;   // +0x28 (40) - also treated as smallvec header at +40
    u64 palletVecCount;          // +0x30 (48)
    std::int64_t palletCapFlags; // +0x38 (56)
    void** stringBuffers;        // +0x40 (64)
    u64 stringBufferCount;       // +0x48 (72)
    std::int64_t stringCapFlags; // +0x50 (80)
    Db2CommonHashMap6* commonMaps; // +0x58 (88)
    u64 commonMapCount;          // +0x60 (96)
    std::int64_t commonCapFlags; // +0x68 (104)
    u8 pad70[40];                // +0x70..+0x97
    void*** rangeIndexObj;       // +0x98 (152)
    u8 padA0[24];                // +0xA0..+0xB7
    void (**unloadCbs)(u64);     // +0xB8 (184)
    u64 unloadCbCount;           // +0xC0 (192)
    u8 padC8[40];                // +0xC8..+0xEF
    u8 flatMap40[24];            // +0xF0 (240)
    u8 innerVec18[24];           // +0x108 (264)
    Db2FileHeader6* fileHeader;  // +0x120 (288)
    u8* sectionHeaders;          // +0x128 (296)
    void* copyTableBuf;          // +0x130 (304)
    u64 copyTableCount;          // +0x138 (312)
    Db2RecordStore6* recordStore;// +0x140 (320)
    Db2CommonHashMap6* sparseA;  // +0x148 (328)
    u64 sparseACount;            // +0x150 (336)
    u64 sparseACap;              // +0x158 (344)
    Db2CommonHashMap6* sparseB;  // +0x160 (352)
    u64 sparseBCount;            // +0x168 (360)
    u64 sparseBCap;              // +0x170 (368)
    void* auxBuffer;             // +0x178 (376)
    u64 pad180;                  // +0x180 (384)
    u64 activeCallbackState;     // +0x188 (392)
    u8 pad190[12];               // +0x190..+0x19B
    u32 statsLo0;                // +0x19C (412)
    u32 statsLo1;                // +0x1A0 (416)
    u32 statsMid;                // +0x1A4 (420)
    i32 minId;                   // +0x1A8 (424)
    u32 maxIdLo;                 // +0x1AC (428)
    u32 maxIdHi;                 // +0x1B0 (432)
    u8 pad1B4[13];               // +0x1B4..+0x1C0
    u8 isLoaded;                 // +0x1C1 (449)
    u8 pad1C2;                   // +0x1C2 (450)
    u8 hasExtras;                // +0x1C3 (451)
    u8 hasPerRecordDtor;         // +0x1C4 (452)
};
static_assert(offsetof(Db2TableRuntime6, commonMaps) == 88, "Db2TableRuntime6::commonMaps");
static_assert(offsetof(Db2TableRuntime6, rangeIndexObj) == 152, "Db2TableRuntime6::rangeIndexObj");
static_assert(offsetof(Db2TableRuntime6, unloadCbs) == 184, "Db2TableRuntime6::unloadCbs");
static_assert(offsetof(Db2TableRuntime6, fileHeader) == 288, "Db2TableRuntime6::fileHeader");
static_assert(offsetof(Db2TableRuntime6, recordStore) == 320, "Db2TableRuntime6::recordStore");
static_assert(offsetof(Db2TableRuntime6, auxBuffer) == 376, "Db2TableRuntime6::auxBuffer");
static_assert(offsetof(Db2TableRuntime6, isLoaded) == 449, "Db2TableRuntime6::isLoaded");
static_assert(offsetof(Db2TableRuntime6, hasPerRecordDtor) == 452, "Db2TableRuntime6::hasPerRecordDtor");

struct Db2TableVtable6 {
    u64 slots[8];
    void (*OnBeforeUnload)(void* self);              // +0x40 (64)
    u64 slots9_15[7];
    void (*DestroyRecord)(void* self, void* record); // +0x80 (128)
};
static_assert(offsetof(Db2TableVtable6, OnBeforeUnload) == 64, "Db2TableVtable6::OnBeforeUnload");
static_assert(offsetof(Db2TableVtable6, DestroyRecord) == 128, "Db2TableVtable6::DestroyRecord");

struct Db2RecordStoreVtable6 {
    u64 slots[10];
    void (*AdvanceIter)(void* self, i32* iter);      // +0x50 (80)
    void* (*DerefIter)(void* self, i32* iter);       // +0x58 (88)
};
static_assert(offsetof(Db2RecordStoreVtable6, AdvanceIter) == 80, "Db2RecordStoreVtable6::AdvanceIter");
static_assert(offsetof(Db2RecordStoreVtable6, DerefIter) == 88, "Db2RecordStoreVtable6::DerefIter");

struct Db2CachePoolObj6 {
    void* vtable;            // +0x00
    u32 elemSize;            // +0x08
    u32 pad0C;
    u64 word10;              // +0x10
    u64 word18;              // +0x18
    const char* tag;         // +0x20 (32)
    i32 handle;              // +0x28 (40)
    u32 pad2C;
    u64 tailWord;            // +0x30 (48)
};
static_assert(sizeof(Db2CachePoolObj6) == 56, "Db2CachePoolObj6 size");

struct Db2RegistryEntry6 {
    u32 key;                 // +0x00
    u32 pad04;               // +0x04
    void** tableObj;         // +0x08
};
static_assert(sizeof(Db2RegistryEntry6) == 16, "Db2RegistryEntry6 size");

struct Db2RegistryMap6 {
    u64 capacity;                // +0x00
    Db2RegistryEntry6* entries;  // +0x08
    u64 count;                   // +0x10
    u64 hasTombstones;           // +0x18
};

struct Db2ActionBarSlotEntry6 {
    u32 actionType;          // +0x00
    u32 actionId;            // +0x04
    u32 extraParam;          // +0x08
    u32 pad0C;               // +0x0C
    u32 mode;                // +0x10 (16)
    u32 flags;               // +0x14 (20)
};

struct Db2FlyoutRecord6 {
    u8 pad00[56];            // +0x00..+0x37
    i32 slotCount;           // +0x38 (56)
};

struct Db2PlayerUnit6 {
    u8 pad00[392];           // +0x00..+0x187
    const i32* statsBlock;   // +0x188 (392) -> +292 = level (i32[73])
};

struct Db2CategoryEntry6 {
    i32 categoryId;          // +0x00
    i32 matchType;           // +0x04
    u64 pad08;               // +0x08
};
static_assert(sizeof(Db2CategoryEntry6) == 16, "Db2CategoryEntry6 size");

struct Db2ArenaPacket6 {
    u8 pad00[32];            // +0x00..+0x1F
    u8 teamGuid[72];         // +0x20..+0x67
    i32 mapId;               // +0x68 (104)
    i32 startOffset;         // +0x6C (108)
    i32 elapsedOffset;       // +0x70 (112)
    u8 flag74;               // +0x74 (116)
    u8 ratingType;           // +0x75 (117)
    u8 hasBracket;           // +0x76 (118)
};
static_assert(offsetof(Db2ArenaPacket6, mapId) == 104, "Db2ArenaPacket6::mapId");
static_assert(offsetof(Db2ArenaPacket6, hasBracket) == 118, "Db2ArenaPacket6::hasBracket");

struct Db2ArenaSessionObj6 {
    u8 pad00[16];            // +0x00..+0x0F
    u32 sessionId;           // +0x10 (16)
    u8 pad14[36];            // +0x14..+0x37
    const u16* bracketPtr;   // +0x38 (56)
    u8 pad40[20];            // +0x40..+0x53
    u32 state;               // +0x54 (84)
    u8 pad58[44];            // +0x58..+0x83
    u32 ratingMode;          // +0x84 (132)
};
static_assert(offsetof(Db2ArenaSessionObj6, sessionId) == 16, "Db2ArenaSessionObj6::sessionId");
static_assert(offsetof(Db2ArenaSessionObj6, ratingMode) == 132, "Db2ArenaSessionObj6::ratingMode");

struct Db2AuraEvalOut6 {
    u8 pad00[83];            // +0x00..+0x52
    u8 validFlag;            // +0x53 (83)
};

struct Db2TalentUnitHost6 {
    u8 pad00[384];           // +0x00..+0x17F
    u8 criteriaTree[64];     // +0x180 (384)
};

struct Db2KitPayload16 {
    u64 lo;                  // +0x00
    u64 hi;                  // +0x08
};

struct Db2CommonFindRes6 {
    u64 pad00;
    Db2CommonHashEntry6* foundSlot;
};

inline void InitDb2RangeReq6(Db2RangeIterReq6* req, void* indexHandle, i32 key) {
    req->cursor = -1;
    req->keyCopy = key;
    req->heapBuf = req->inlineData;
    req->len = 0;
    req->capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
    req->tableHandle = indexHandle;
    req->lookupKey = key;
}

inline u64 Db2MurmurMix64(u64 k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDull;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ull;
    return k ^ (k >> 33);
}

inline u32 Db2LookupCommonMap6(const Db2CommonHashMap6* map, i32 key, u32 defaultVal) {
    const u64 cap = map->capacity;
    const Db2CommonHashEntry6* slots = map->slots;
    const u64 mask = cap - 1;
    u64 idx = mask & Db2MurmurMix64(static_cast<u64>(static_cast<std::int64_t>(key)));
    u64 probe = 0;
    const Db2CommonHashEntry6* slot = &slots[idx];
    if (slot->key == -2) {
        return defaultVal;
    }
    const u64 hasTomb = map->hasTombstones;
    while ((hasTomb && slot->key == -3) || slot->key != key) {
        idx = mask & (++probe + idx);
        slot = &slots[idx];
        if (slot->key == -2) {
            return defaultVal;
        }
    }
    return slot->value;
}

inline bool Db2RecordInStore6(const Db2RecordStore6* store, const u8* rec) {
    if (!store) return false;
    const u64 span = static_cast<u64>(store->recordSize * store->recordCount);
    return static_cast<u64>(rec - store->basePtr) < span;
}

inline u64 Db2ReadBitfieldUnsigned6(const u8* base, u32 bitOff, u32 bitWidth) {
    const u64 raw = *reinterpret_cast<const u64*>(base + (bitOff >> 3));
    const u32 shiftL = 64u - (bitWidth & 0xFFu) - (bitOff & 7u);
    const u32 shiftR = 64u - (bitWidth & 0xFFu);
    return (raw << shiftL) >> shiftR;
}

inline u32 Db2ReadBitfieldSigned6(const u8* base, u32 bitOff, u32 bitWidth) {
    const u64 raw = *reinterpret_cast<const u64*>(base + (bitOff >> 3));
    const u32 shiftL = 64u - bitWidth - (bitOff & 7u);
    const u32 shiftR = 64u - (bitWidth & 0xFFu);
    const u32 val = static_cast<u32>((raw << shiftL) >> shiftR);
    const u32 signBit = 1u << (bitWidth - 1u);
    return (val ^ signBit) - signBit;
}

inline u32 Db2Fnv1aTag6(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

extern "C" {
extern void* g_db2CompositeSpellVisualIndex; // 0x142D132D8
extern void* g_db2SpellVisualTable; // 0x142CD3A00
extern u8 g_db2EmptyCompositeVisualIter[64]; // 0x142BA5740
extern void* g_db2SpellOverrideIndex; // 0x142D01E18
extern void* g_db2SpellBlacklistTable; // 0x142D09B70
extern u32 g_db2ActionBarEntryCount; // 0x1431A56B0
extern Db2ActionBarSlotEntry6** g_db2ActionBarEntries; // 0x1431A56B8
extern void (*g_db2SectionUnloadHook)(u64* keyPtr, u32 tableHash); // 0x142D15F00
extern u32 g_db2SpellCategoryCount; // 0x1431C1E60
extern Db2CategoryEntry6* g_db2SpellCategoryEntries; // 0x1431C1EC8
extern void* g_db2SpellCategoryIndex; // 0x142CE7C38
extern const char g_db2EmptyStringBuf[8]; // 0x1425E1A15
extern void* g_db2ArenaMapTable; // 0x142D16350
extern void* g_db2ArenaCriteriaIndex; // 0x142CFD858
extern i32 g_arenaSessionId; // 0x1431AD124
extern i32 g_arenaMapId; // 0x1431AD128
extern u8 g_arenaMapFlag; // 0x1431AD12C
extern u8 g_arenaPacketFlag; // 0x1431AD12D
extern i32 g_arenaStartTime; // 0x1431AD130
extern i32 g_arenaElapsedTime; // 0x1431AD134
extern i32 g_arenaBracketId; // 0x1431ADC78
extern i32 g_arenaCriteriaCount; // 0x1431AD4C4
extern i32 g_arenaCriteriaList[64]; // 0x1431AD4F8
extern i32 g_arenaSelectedRow; // 0x142BB7840
extern u32 g_arenaScoreCount; // 0x1431AD3D0
extern u32 g_arenaScoreSortCount; // 0x1431AD3D4
extern u32 g_arenaScoreLocked; // 0x1431AD3E4
extern u64 g_arenaScoreEntries[64]; // 0x1431AD150
extern void* g_db2SpellEffectIndex; // 0x142CD3E78
extern void* g_db2SpellAuraTable; // 0x142CD3430
extern void* g_db2CachePoolBaseVt; // 0x1425E9C90
extern void* g_db2CachePoolVt; // 0x1425E9C98
extern Db2CachePoolObj6* g_db2CachePool; // 0x142D15EE8
extern i32 g_db2RecCallbacksPool; // 0x142D15F18
extern void* g_db2AuraModIndex; // 0x142CE5958
extern void* g_db2TalentCriteriaIndex; // 0x142CDD3A8
extern void* g_db2SpellPowerIndex; // 0x142CF6E18
extern void* g_db2CreatureDisplayTable; // 0x142CD22C0
extern void* g_db2CreatureDisplayIndex; // 0x142CD2358

void Db2RangeIterOpen6(Db2RangeIterReq6* req, Db2RangeIterState6* outIter); // 0x140238650
void Db2RangeIterOpenAlt6(Db2RangeIterReq6* req, Db2RangeIterState6* outIter); // 0x140700CF0
Db2TableRuntime6* Db2GetCompositeVisualTable6(); // 0x1408443E0
i32 Db2GetRecordBitfieldId6(const Db2TableRuntime6* table, const u8* rec); // 0x140863740
u8* Db2GetRecordById6(void* table, u32 id, void* optHint, char* outFound); // 0x1408638B0
u8 Db2SpellVisualFilterCheck6(void* ctxA, void* ctxB, u8* spellVisualRec); // 0x1410F0930
u32 Db2CompositeVisualGetKitId6(const u8* relRec); // 0x1410F78C0
Db2KitPayload16* Db2EvalSpellVisualKit6(Db2KitPayload16* outBuf, void* ctxA, void* ctxB, u32 kitId, u8 flag); // 0x1410FA110
void* Db2HeapAllocTag6(u64 size, u32 align, const char* tag, u32 hash, i32 line, u32 flags); // 0x14020B0A0
void Db2HeapFree6(void* ptr, const char* file, i32 line); // 0x14020B190
void Db2CompositeVisualIterCopy6(void* dstIter, void* srcHost); // 0x14110A280

i32 Db2GetActiveSpecIndex6(); // 0x1416E5CD0
Db2PlayerUnit6* Db2GetActivePlayer6(); // 0x141268AF0
u32 Db2GetActionBarPageCount6(u64 arg); // 0x1416E13E0
u8 Db2HasActionSpell6(u32 spellId, u64 arg1, u32 arg2); // 0x1416E6520
u32 Db2LookupBlacklist6(void* table, u64 arg1, u32 spellId); // 0x140863790
u8 Db2IsSpellHidden6(u32 spellId); // 0x1416E4550
void Db2UpdateActionOverrideSlot6(u32 actionType, u32 actionId, u32 barIdx, u32 extraParam); // 0x14164A290
Db2FlyoutRecord6* Db2GetFlyoutRecord6(u32 flyoutId); // 0x1418BA320
u32 Db2GetFlyoutSlotSpell6(Db2FlyoutRecord6* flyout, u32 slotIdx); // 0x1418BA3F0
u32 Db2GetSpellOverrideMask6(); // 0x14110C2E0
i32 Db2GetSpecIdForSlot6(u32 barIdx, u64 a1, u64 a2, u64 a3); // 0x1416E6280
Db2TableRuntime6* Db2GetSpellOverrideTable6(); // 0x1407FBF80
u32 Db2FindFlyoutForSpell6(u32 spellId, u64 flag); // 0x1418BA270
void* Db2GetSpellInfoById6(u32 spellId); // 0x1423759E0
u8 Db2CheckSpellAttrFlag6(void* spellInfo, u32 attrIdx, u32 bitMask); // 0x142375980
u32 Db2GetOverrideSpellId6(const u8* rec); // 0x141646B80
u32 Db2ComputeOverrideParam6(u32 spellId, u32 mask); // 0x142374EC0

void Db2FormatTableName6(u32 fileDataId, char* outBuf, u64 outCap); // 0x1423885D0
void Db2ReportError6(i32 errCode, u32 arg1, u32 arg2, const char* fmt); // 0x1402044D0
void Db2RecordStoreBegin6(Db2RecordStore6* store, i32* outIter); // 0x1408824F0
i32* Db2RecordStoreEnd6(Db2RecordStore6* store, u64* outIter); // 0x140882510
void Db2SwapPalletVec6(void* vecField, Db2SmallVec24* tmp); // 0x14086FA10
void Db2SwapStringBufVec6(void* vecField, Db2SmallVec24* tmp); // 0x14086F130
void Db2SwapCommonMapVec6(void* vecField, Db2SmallVec24* tmp); // 0x14086F630
void Db2ClearInnerVec18_6(void* vecField); // 0x14086BCA0
void Db2ClearFlatMap40_6(void* vecField); // 0x14086BD20

Db2TableRuntime6* Db2GetSpellCategoryTable6(); // 0x1407905B0
void Db2LuaPushString6(void* luaState, const char* str); // 0x14058FC10

Db2ArenaSessionObj6* Db2FindArenaSession6(const void* guidPtr, char* outFlag); // 0x1416DCF50
u8 Db2CheckArenaMapFlag6(const u8* recField); // 0x1406FFAF0
i32 Db2GetServerTimeMs6(); // 0x14097AA80
u8 Db2GetArenaCriteriaType6(const u8* rec); // 0x1416D1070
i32 Db2GetArenaCriteriaId6(const u8* rec); // 0x1416D2920
void Db2QSort6(void* base, u64 count, u64 elemSize, i32 (*cmp)(const void*, const void*)); // 0x14051D3D0
i32 Db2CompareArenaScores6(const void* a, const void* b); // 0x1416DC890
void Db2NotifyArenaScores6(); // 0x14109B4B0
void Db2NotifyArenaSession6(u32 sessionId); // 0x14109B4C0
u64 Db2FinalizeArenaUpdate6(); // 0x14109B4A0

Db2TableRuntime6* Db2GetSpellAuraTable6(); // 0x14073C5A0
void Db2CommonMapFind6(const Db2CommonHashMap6* map, Db2CommonFindRes6* outRes, const i32* keyPtr); // 0x14022D8A0

void Db2CachePoolBaseInit6(Db2CachePoolObj6* pool); // 0x1411F7D80
i32 Db2CreateObjectPool6(u32 elemSize, u32 blockCount, const char* name, u32 memCat, u32 flags); // 0x1411F6E50
Db2RegistryMap6* Db2GetTableRegistry6(); // 0x140863ED0
u64 Db2RegisterTableSpan6(u64 minAddr, u64 spanBytes); // 0x1411C8960

void Db2EvalSingleAuraMod6(i32 auraFlags, const u8* rec, const i32* keyPtr, void* outResult, i32* ioCapA, i32* ioCapB); // 0x1409C4260
u32 Db2GetSpellAuraPrimaryU32_6(const u8* rec); // 0x1406053A0
i32 Db2GetTalentSpecKey6(void* unitObj); // 0x14132A700
u32 Db2GetTalentCriteriaId6(const u8* rec); // 0x1413286E0
u8 Db2UnitHasCriteria6(void* criteriaTree, u32 criteriaId); // 0x1411F3BC0
i32 Db2GetSpellPowerKey6(const u8* recField); // 0x14165C5B0
i32 Db2GetSpellPowerType6(const u8* recField); // 0x14165BBD0
i32 Db2HasCreatureDisplayRec6(void* table, u32 displayId); // 0x140863810
u32 Db2GetCreatureOverrideCond6(const u8* rec); // 0x1405F6590
u32 Db2GetCreatureOverrideId6(const u8* rec); // 0x1405F5CB0
u8 Db2EvalCreatureDisplayCond6(void* unitObj, u32 condId, u64 mode, u64 arg); // 0x140600C50
}

} // namespace

// 0x14110BA00 (2219B) - CompositeSpellVisual::iterator builder (DBCTypes.h)
void* Db2BuildCompositeSpellVisualIter(Db2CompositeVisualIterHost* host, void* outIter) {
    const u32 mask = (1u << host->bitB) | (1u << host->bitA);
    const Db2CompositeVisualDesc* desc = host->desc;
    void* copySrc = nullptr;

    if ((mask & desc->combinedMask) != 0) {
        const u8 hasFlag40 = (host->filterEnabled && (desc->flags & 0x40u) != 0) ? 1u : 0u;
        u32 idx = 0;
        if (desc->entryCount != 0) {
            do {
                if ((mask & desc->visualMasks[idx]) != 0) {
                    const i32 visualId = desc->visualIds[idx];
                    Db2RangeIterReq6 req;
                    InitDb2RangeReq6(&req, g_db2CompositeSpellVisualIndex, visualId);
                    Db2RangeIterState6 iter;
                    Db2RangeIterOpen6(&req, &iter);

                    Db2RangeIterReq6 sentinel;
                    sentinel.cursor = -1;
                    sentinel.keyCopy = -1;
                    sentinel.heapBuf = sentinel.inlineData;
                    sentinel.len = 0;
                    sentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
                    sentinel.tableHandle = nullptr;
                    sentinel.lookupKey = -1;

                    if (iter.cursor != -1) {
                        do {
                            auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
                            u8* rec = vt->GetRecord(iter.iterObj, &iter.cursor);

                            Db2TableRuntime6* tbl = Db2GetCompositeVisualTable6();
                            u32 bitIndex = 0;
                            if (Db2RecordInStore6(tbl->recordStore, rec)) {
                                const auto* col = reinterpret_cast<const Db2ColumnStorageMeta6*>(tbl->colInfoRaw + 8);
                                switch (col->compressionType) {
                                    case 1:
                                        bitIndex = static_cast<u32>(Db2ReadBitfieldUnsigned6(rec, col->bitOffsetOrDefault, col->bitWidth));
                                        break;
                                    case 2: {
                                        const i32 recId = Db2GetRecordBitfieldId6(Db2GetCompositeVisualTable6(), rec);
                                        Db2TableRuntime6* t2 = Db2GetCompositeVisualTable6();
                                        bitIndex = Db2LookupCommonMap6(&t2->commonMaps[0], recId, col->bitOffsetOrDefault);
                                        break;
                                    }
                                    case 3: {
                                        const u32 pIdx = static_cast<u32>(Db2ReadBitfieldUnsigned6(rec, col->bitOffsetOrDefault, col->bitWidth));
                                        const u32* pallet = static_cast<const u32*>(Db2GetCompositeVisualTable6()->palletVecs[0].data);
                                        bitIndex = pallet[pIdx];
                                        break;
                                    }
                                    case 5:
                                        bitIndex = Db2ReadBitfieldSigned6(rec, col->bitOffsetOrDefault, col->bitWidth);
                                        break;
                                    default:
                                        bitIndex = 0;
                                        break;
                                }
                            } else {
                                const u32 off0 = Db2GetCompositeVisualTable6()->meta->fieldOffsets[0];
                                bitIndex = *reinterpret_cast<const u32*>(rec + off0);
                            }

                            if (((mask >> (bitIndex & 31u)) & 1u) != 0) {
                                Db2KitPayload16 kitPayload = {0, 0};
                                Db2TableRuntime6* tbl2 = Db2GetCompositeVisualTable6();
                                u32 spellVisualId = 0;
                                if (Db2RecordInStore6(tbl2->recordStore, rec)) {
                                    const auto* col7 = reinterpret_cast<const Db2ColumnStorageMeta6*>(tbl2->colInfoRaw + 176);
                                    switch (col7->compressionType) {
                                        case 1:
                                            spellVisualId = static_cast<u32>(Db2ReadBitfieldUnsigned6(rec, col7->bitOffsetOrDefault, col7->bitWidth));
                                            break;
                                        case 2: {
                                            const i32 recId = Db2GetRecordBitfieldId6(Db2GetCompositeVisualTable6(), rec);
                                            Db2TableRuntime6* t2 = Db2GetCompositeVisualTable6();
                                            spellVisualId = Db2LookupCommonMap6(&t2->commonMaps[7], recId, col7->bitOffsetOrDefault);
                                            break;
                                        }
                                        case 3: {
                                            const u32 pIdx = static_cast<u32>(Db2ReadBitfieldUnsigned6(rec, col7->bitOffsetOrDefault, col7->bitWidth));
                                            const u32* pallet = static_cast<const u32*>(Db2GetCompositeVisualTable6()->palletVecs[7].data);
                                            spellVisualId = pallet[pIdx];
                                            break;
                                        }
                                        case 5:
                                            spellVisualId = Db2ReadBitfieldSigned6(rec, col7->bitOffsetOrDefault, col7->bitWidth);
                                            break;
                                        default:
                                            spellVisualId = 0;
                                            break;
                                    }
                                } else {
                                    const u32 off7 = Db2GetCompositeVisualTable6()->meta->fieldOffsets[7];
                                    spellVisualId = *reinterpret_cast<const u32*>(rec + off7);
                                }

                                char found = 0;
                                u8* spellRec = Db2GetRecordById6(&g_db2SpellVisualTable, spellVisualId, nullptr, &found);
                                if (spellRec) {
                                    bool includeItem = true;
                                    if (host->filterEnabled) {
                                        if (!Db2SpellVisualFilterCheck6(host->filterCtxA, host->filterCtxB, spellRec)) {
                                            includeItem = false;
                                        } else {
                                            const u32 kitId = Db2CompositeVisualGetKitId6(rec);
                                            Db2KitPayload16 tmpPayload;
                                            kitPayload = *Db2EvalSpellVisualKit6(&tmpPayload, host->filterCtxA, host->filterCtxB, kitId, hasFlag40);
                                            if ((kitPayload.hi >> 58) == 0) {
                                                includeItem = false;
                                            }
                                        }
                                    }
                                    if (includeItem) {
                                        Db2CompositeVisualIterItem entry{};
                                        entry.visualId = visualId;
                                        entry.relationRecord = rec;
                                        entry.spellVisualRecord = spellRec;
                                        entry.kitPayloadLo = kitPayload.lo;
                                        entry.kitPayloadHi = kitPayload.hi;

                                        const u64 capWord = host->capFlags;
                                        const u64 cap = capWord & 0x7FFFFFFFFFFFFFFFull;
                                        if (host->count == cap && cap + 1 >= cap) {
                                            u64 grow = 1;
                                            const u64 half = (capWord >> 1) & 0x3FFFFFFFFFFFFFFFull;
                                            if (half + cap >= cap + 1) {
                                                grow = half;
                                            }
                                            const u64 newCap = grow + cap;
                                            host->capFlags = capWord ^ ((capWord ^ newCap) & 0x7FFFFFFFFFFFFFFFull);
                                            auto* newBuf = static_cast<Db2CompositeVisualIterItem*>(
                                                Db2HeapAllocTag6(40ull * static_cast<u32>(newCap), 11, kIterDataTag6,
                                                                 Db2Fnv1aTag6(kIterDataTag6), -6, 0));
                                            for (u64 k = 0; k < host->count; ++k) {
                                                newBuf[k] = host->items[k];
                                            }
                                            if (static_cast<std::int64_t>(host->capFlags) >= 0) {
                                                Db2HeapFree6(host->items, kIterDataTag6, -6);
                                            }
                                            host->items = newBuf;
                                            host->capFlags &= 0x7FFFFFFFFFFFFFFFull;
                                        }
                                        if (host->items) {
                                            host->items[host->count] = entry;
                                        }
                                        ++host->count;
                                    }
                                }
                            }

                            vt->Advance(iter.iterObj, &iter.cursor);
                        } while (iter.cursor != sentinel.cursor);
                    }

                    if (sentinel.capFlags >= 0) {
                        Db2HeapFree6(sentinel.heapBuf, kDb2TypesH6, 255);
                    }
                    if (iter.capFlags >= 0) {
                        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
                    }
                    if (req.capFlags >= 0) {
                        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
                    }
                }
                desc = host->desc;
                ++idx;
            } while (idx < desc->entryCount);
        }
        if (host->count != 0) {
            host->currentIndex = 0;
        }
        copySrc = host;
    } else {
        copySrc = g_db2EmptyCompositeVisualIter;
    }
    Db2CompositeVisualIterCopy6(outIter, copySrc);
    return outIter;
}

// 0x141658290 (2061B) - Sync spell action bar overrides across specs (DBCTypes.h)
void Db2SyncSpellActionBarOverrides() {
    const i32 activeSpec = Db2GetActiveSpecIndex6();
    Db2PlayerUnit6* player = Db2GetActivePlayer6();
    if (!player || (activeSpec < 0 && player->statsBlock[73] < 10)) {
        return;
    }

    const u32 barCount = Db2GetActionBarPageCount6(0);
    for (i32 idx = static_cast<i32>(g_db2ActionBarEntryCount) - 1; idx >= 0; --idx) {
        const Db2ActionBarSlotEntry6* entry = g_db2ActionBarEntries[idx];
        if ((entry->flags & 1u) != 0 || entry->mode != 1) {
            continue;
        }
        if (entry->actionType == 1 || entry->actionType == 2) {
            if (!Db2HasActionSpell6(entry->actionId, 0, 0xFFFFFFFFu) &&
                !Db2LookupBlacklist6(&g_db2SpellBlacklistTable, 0, entry->actionId) &&
                !Db2IsSpellHidden6(entry->actionId)) {
                for (u32 bar = 0; bar < barCount; ++bar) {
                    if (static_cast<i32>(bar) != activeSpec) {
                        Db2UpdateActionOverrideSlot6(entry->actionType, entry->actionId, bar, entry->extraParam);
                    }
                }
            }
        } else if (entry->actionType == 4) {
            Db2FlyoutRecord6* flyout = Db2GetFlyoutRecord6(entry->actionId);
            if (flyout && flyout->slotCount > 0) {
                bool foundMissing = false;
                for (i32 slot = 0; slot < flyout->slotCount; ++slot) {
                    const u32 spellId = Db2GetFlyoutSlotSpell6(flyout, static_cast<u32>(slot));
                    if (!Db2HasActionSpell6(spellId, 0, 0xFFFFFFFFu)) {
                        foundMissing = true;
                        break;
                    }
                }
                if (foundMissing) {
                    for (u32 bar = 0; bar < barCount; ++bar) {
                        if (static_cast<i32>(bar) != activeSpec) {
                            Db2UpdateActionOverrideSlot6(entry->actionType, entry->actionId, bar, entry->extraParam);
                        }
                    }
                }
            }
        }
    }

    const u32 overrideMask = Db2GetSpellOverrideMask6();
    if (barCount == 0) {
        return;
    }

    auto readSpellCol3 = [](const u8* recWithOff4) -> u32 {
        const u8* recBase = recWithOff4 - 4;
        Db2TableRuntime6* tbl = Db2GetSpellOverrideTable6();
        if (Db2RecordInStore6(tbl->recordStore, recBase)) {
            const auto* col = reinterpret_cast<const Db2ColumnStorageMeta6*>(tbl->colInfoRaw + 80);
            switch (col->compressionType) {
                case 1:
                    return static_cast<u32>(Db2ReadBitfieldUnsigned6(recWithOff4, col->bitOffsetOrDefault, col->bitWidth));
                case 2: {
                    const i32 recId = Db2GetRecordBitfieldId6(Db2GetSpellOverrideTable6(), recBase);
                    Db2TableRuntime6* t2 = Db2GetSpellOverrideTable6();
                    return Db2LookupCommonMap6(&t2->commonMaps[3], recId, col->bitOffsetOrDefault);
                }
                case 3: {
                    const u32 pIdx = static_cast<u32>(Db2ReadBitfieldUnsigned6(recWithOff4, col->bitOffsetOrDefault, col->bitWidth));
                    const u32* pallet = static_cast<const u32*>(Db2GetSpellOverrideTable6()->palletVecs[3].data);
                    return pallet[pIdx];
                }
                case 5:
                    return Db2ReadBitfieldSigned6(recWithOff4, col->bitOffsetOrDefault, col->bitWidth);
                default:
                    return 0;
            }
        }
        const u32 off3 = Db2GetSpellOverrideTable6()->meta->fieldOffsets[3];
        return *reinterpret_cast<const u32*>(recBase + off3);
    };

    for (u32 bar = 0; bar < barCount; ++bar) {
        if (static_cast<i32>(bar) == activeSpec) {
            continue;
        }
        const i32 specId = Db2GetSpecIdForSlot6(bar, 0, 0, 0);
        if (specId == 0) {
            continue;
        }
        Db2RangeIterReq6 req;
        InitDb2RangeReq6(&req, g_db2SpellOverrideIndex, specId);
        Db2RangeIterState6 iter;
        Db2RangeIterOpen6(&req, &iter);

        if (iter.cursor != -1) {
            do {
                auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
                const u8* recOff4 = vt->GetRecord(iter.iterObj, &iter.cursor) + 4;
                const u32 spellId = readSpellCol3(recOff4);
                const u32 flyoutId = Db2FindFlyoutForSpell6(spellId, 1);
                if (flyoutId != 0) {
                    Db2UpdateActionOverrideSlot6(4, flyoutId, bar, 0);
                } else {
                    const u32 spellId2 = readSpellCol3(recOff4);
                    void* spellInfo = Db2GetSpellInfoById6(spellId2);
                    if (spellInfo &&
                        !Db2CheckSpellAttrFlag6(spellInfo, 0, 128) &&
                        !Db2CheckSpellAttrFlag6(spellInfo, 4, 0x8000u)) {
                        const u32 ovSpell = Db2GetOverrideSpellId6(recOff4);
                        const u32 ovParam = Db2ComputeOverrideParam6(ovSpell, overrideMask);
                        const u32 ovSpell2 = Db2GetOverrideSpellId6(recOff4);
                        Db2UpdateActionOverrideSlot6(1, ovSpell2, bar, ovParam);
                    }
                }
                vt->Advance(iter.iterObj, &iter.cursor);
            } while (iter.cursor != -1);
        }

        if (iter.capFlags >= 0) {
            Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
        }
        if (req.capFlags >= 0) {
            Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
        }
    }
}

// 0x14086A0F0 (1488B) - WowClientDB2::Unload table teardown (DBCTypes.h)
void WowClientDB2UnloadTable(void* db2Table, u8 reportError) {
    auto* tbl = static_cast<Db2TableRuntime6*>(db2Table);
    if (reportError) {
        char nameBuf[272];
        Db2FormatTableName6(tbl->meta->fileDataId, nameBuf, 260);
        Db2ReportError6(-2062548858, 0, 0, "Unknown error while loading %s");
    } else if (!tbl->isLoaded) {
        return;
    }

    auto* tblVt = reinterpret_cast<Db2TableVtable6*>(tbl->vtable);
    tblVt->OnBeforeUnload(tbl);

    if (tbl->recordStore && tbl->hasPerRecordDtor) {
        i32 cur = 0;
        u64 endIter = 0;
        Db2RecordStoreBegin6(tbl->recordStore, &cur);
        if (cur != *Db2RecordStoreEnd6(tbl->recordStore, &endIter)) {
            do {
                auto* storeVt = reinterpret_cast<Db2RecordStoreVtable6*>(tbl->recordStore->vtable);
                void* recPtr = storeVt->DerefIter(tbl->recordStore, &cur);
                if (!Db2RecordInStore6(tbl->recordStore, static_cast<const u8*>(recPtr))) {
                    tblVt->DestroyRecord(tbl, recPtr);
                }
                storeVt = reinterpret_cast<Db2RecordStoreVtable6*>(tbl->recordStore->vtable);
                storeVt->AdvanceIter(tbl->recordStore, &cur);
            } while (cur != *Db2RecordStoreEnd6(tbl->recordStore, &endIter));
        }
    }

    for (u64 i = 0; i < tbl->palletVecCount; ++i) {
        tbl->palletVecs[i].count = 0;
    }
    Db2SmallVec24 tmpVec = {nullptr, 0, 0};
    Db2SwapPalletVec6(&tbl->palletVecs, &tmpVec);
    auto* pallets = static_cast<Db2SmallVec24*>(tmpVec.data);
    for (u64 i = 0; i < tmpVec.count; ++i) {
        if (pallets[i].capFlags >= 0) {
            Db2HeapFree6(pallets[i].data, kDb2TypesH6, 255);
            pallets[i].data = nullptr;
        }
    }
    if (tmpVec.capFlags >= 0) {
        Db2HeapFree6(tmpVec.data, kDb2TypesH6, 255);
    }

    for (u64 i = 0; i < tbl->stringBufferCount; ++i) {
        Db2HeapFree6(tbl->stringBuffers[i], kWowClientDb2Cpp6, 2042);
    }
    tmpVec = {nullptr, 0, 0};
    Db2SwapStringBufVec6(&tbl->stringBuffers, &tmpVec);
    if (tmpVec.capFlags >= 0) {
        Db2HeapFree6(tmpVec.data, kDb2TypesH6, 255);
    }

    for (u64 i = 0; i < tbl->commonMapCount; ++i) {
        Db2CommonHashMap6& cm = tbl->commonMaps[i];
        for (u64 m = 0; m < cm.capacity; ++m) {
            cm.slots[m].key = -2;
        }
        cm.count = 0;
        cm.hasTombstones = 0;
    }
    tmpVec = {nullptr, 0, 0};
    Db2SwapCommonMapVec6(&tbl->commonMaps, &tmpVec);
    auto* maps = static_cast<Db2CommonHashMap6*>(tmpVec.data);
    for (u64 i = 0; i < tmpVec.count; ++i) {
        Db2HeapFree6(maps[i].slots, kDb2TypesH6, 259);
    }
    if (tmpVec.capFlags >= 0) {
        Db2HeapFree6(tmpVec.data, kDb2TypesH6, 255);
    }

    if (g_db2SectionUnloadHook && tbl->sectionHeaders) {
        for (u32 sec = 0; sec < tbl->fileHeader->sectionCount; ++sec) {
            u64 secKey = *reinterpret_cast<const u64*>(tbl->sectionHeaders + 40ull * sec);
            g_db2SectionUnloadHook(&secKey, tbl->meta->tableHash);
        }
    }

    tbl->copyTableCount = 0;
    Db2HeapFree6(tbl->fileHeader, kWowClientDb2Cpp6, 2061);
    tbl->fileHeader = nullptr;
    Db2HeapFree6(tbl->sectionHeaders, kWowClientDb2Cpp6, 2063);
    tbl->sectionHeaders = nullptr;
    Db2HeapFree6(tbl->auxBuffer, kWowClientDb2Cpp6, 2065);
    tbl->auxBuffer = nullptr;
    Db2HeapFree6(tbl->copyTableBuf, kWowClientDb2Cpp6, 2067);
    tbl->copyTableBuf = nullptr;

    if (tbl->recordStore) {
        auto dtor = reinterpret_cast<void (*)(void*, u64)>(tbl->recordStore->vtable[0]);
        dtor(tbl->recordStore, 1);
        tbl->recordStore = nullptr;
    }
    if (tbl->rangeIndexObj) {
        auto dtor = reinterpret_cast<void (*)(void*, u64)>((*tbl->rangeIndexObj)[0]);
        dtor(tbl->rangeIndexObj, 1);
        tbl->rangeIndexObj = nullptr;
    }

    tbl->statsLo0 = 0;
    tbl->statsLo1 = 0;
    tbl->statsMid = 0;
    tbl->minId = -1;
    tbl->maxIdLo = 0xFFFFFFFu;
    tbl->maxIdHi = 0;
    tbl->isLoaded = 0;
    tbl->hasPerRecordDtor = 0;

    for (u64 i = 0; i < tbl->sparseACount; ++i) {
        Db2HeapFree6(tbl->sparseA[i].slots, kDb2TypesH6, 259);
    }
    tbl->sparseACount = 0;
    for (u64 i = 0; i < tbl->sparseBCount; ++i) {
        Db2HeapFree6(tbl->sparseB[i].slots, kDb2TypesH6, 259);
    }
    tbl->sparseBCount = 0;

    Db2ClearInnerVec18_6(tbl->innerVec18);
    Db2ClearFlatMap40_6(tbl->flatMap40);
    tbl->hasExtras = 0;
    tbl->activeCallbackState = 0;

    for (u64 i = 0; i < tbl->unloadCbCount; ++i) {
        if (tbl->unloadCbs[i]) {
            tbl->unloadCbs[i](1);
        }
    }
}

// 0x14181C130 (1140B) - Push matching spell category localized names to Lua (DBCTypes.h)
u32 Db2PushSpellCategoryNamesLua(void* luaState) {
    const u32 total = g_db2SpellCategoryCount;
    if (total == 0) {
        return 0;
    }

    for (u32 idx = 0; idx < total; ++idx) {
        const Db2CategoryEntry6* entry = (idx < g_db2SpellCategoryCount) ? &g_db2SpellCategoryEntries[idx] : nullptr;
        Db2RangeIterReq6 req;
        InitDb2RangeReq6(&req, g_db2SpellCategoryIndex, entry->categoryId);
        Db2RangeIterState6 iter;
        Db2RangeIterOpenAlt6(&req, &iter);

        if (iter.cursor != -1) {
            i32* matchedRec = nullptr;
            while (true) {
                auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
                auto* rec = reinterpret_cast<i32*>(vt->GetRecord(iter.iterObj, &iter.cursor));
                auto* recBytes = reinterpret_cast<const u8*>(rec);

                Db2TableRuntime6* tbl = Db2GetSpellCategoryTable6();
                std::int8_t catByte = 0;
                if (Db2RecordInStore6(tbl->recordStore, recBytes)) {
                    const auto* col = reinterpret_cast<const Db2ColumnStorageMeta6*>(tbl->colInfoRaw + 80);
                    switch (col->compressionType) {
                        case 1:
                            catByte = static_cast<std::int8_t>(Db2ReadBitfieldUnsigned6(recBytes + 8, col->bitOffsetOrDefault, col->bitWidth));
                            break;
                        case 2: {
                            const i32 recId = Db2GetRecordBitfieldId6(Db2GetSpellCategoryTable6(), recBytes);
                            Db2TableRuntime6* t2 = Db2GetSpellCategoryTable6();
                            catByte = static_cast<std::int8_t>(Db2LookupCommonMap6(&t2->commonMaps[3], recId, col->bitOffsetOrDefault));
                            break;
                        }
                        case 3: {
                            const u32 pIdx = static_cast<u32>(Db2ReadBitfieldUnsigned6(recBytes + 8, col->bitOffsetOrDefault, col->bitWidth));
                            const u32* pallet = static_cast<const u32*>(Db2GetSpellCategoryTable6()->palletVecs[3].data);
                            catByte = static_cast<std::int8_t>(pallet[pIdx]);
                            break;
                        }
                        case 5:
                            catByte = static_cast<std::int8_t>(Db2ReadBitfieldSigned6(recBytes + 8, col->bitOffsetOrDefault, col->bitWidth));
                            break;
                        default:
                            catByte = 0;
                            break;
                    }
                } else {
                    const u32 off3 = Db2GetSpellCategoryTable6()->meta->fieldOffsets[3];
                    catByte = static_cast<std::int8_t>(recBytes[off3]);
                }

                if (static_cast<i32>(catByte) == entry->matchType) {
                    matchedRec = rec;
                    break;
                }
                vt->Advance(iter.iterObj, &iter.cursor);
                if (iter.cursor == -1) {
                    break;
                }
            }

            if (matchedRec) {
                const char* recChars = reinterpret_cast<const char*>(matchedRec);
                const char* namePtr = nullptr;
                if (matchedRec[1] != 0) {
                    const char* alt = recChars + matchedRec[1] + 4;
                    if (alt && *alt != '\0') {
                        namePtr = alt;
                    }
                }
                if (!namePtr) {
                    namePtr = (matchedRec[0] != 0) ? (recChars + matchedRec[0]) : g_db2EmptyStringBuf;
                }
                Db2LuaPushString6(luaState, namePtr);
            }
        }

        if (iter.capFlags >= 0) {
            Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
        }
        if (req.capFlags >= 0) {
            Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
        }
    }
    return total;
}

// 0x1416DB670 (1105B) - Populate arena session criteria and scoreboard state (DBCTypes.h)
u64 Db2PopulateArenaSessionState(const void* packetObj) {
    const auto* pkt = static_cast<const Db2ArenaPacket6*>(packetObj);
    char found = 0;
    Db2ArenaSessionObj6* session = Db2FindArenaSession6(pkt->teamGuid, &found);
    if (!session) {
        return 0;
    }

    session->state = 4;
    session->ratingMode = pkt->ratingType;
    g_arenaMapId = pkt->mapId;
    if (u8* mapRec = Db2GetRecordById6(&g_db2ArenaMapTable, static_cast<u32>(g_arenaMapId), nullptr, &found)) {
        g_arenaMapFlag = Db2CheckArenaMapFlag6(mapRec + 24);
    }

    g_arenaStartTime = (pkt->startOffset != 0) ? (pkt->startOffset + Db2GetServerTimeMs6()) : 0;
    g_arenaElapsedTime = (pkt->elapsedOffset != 0) ? (Db2GetServerTimeMs6() - pkt->elapsedOffset) : 0;
    g_arenaPacketFlag = pkt->flag74;
    g_arenaSessionId = static_cast<i32>(session->sessionId);
    g_arenaBracketId = pkt->hasBracket ? static_cast<i32>(*session->bracketPtr) : 0;
    g_arenaCriteriaCount = 0;

    auto collectCriteria = [](i32 key) {
        Db2RangeIterReq6 req;
        InitDb2RangeReq6(&req, g_db2ArenaCriteriaIndex, key);
        Db2RangeIterState6 iter;
        Db2RangeIterOpen6(&req, &iter);
        while (iter.cursor != -1) {
            auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
            const u8* recOff20 = vt->GetRecord(iter.iterObj, &iter.cursor) + 20;
            if (Db2GetArenaCriteriaType6(recOff20) == 2) {
                g_arenaCriteriaList[g_arenaCriteriaCount++] = Db2GetArenaCriteriaId6(recOff20);
            }
            vt->Advance(iter.iterObj, &iter.cursor);
        }
        if (iter.capFlags >= 0) {
            Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
        }
        if (req.capFlags >= 0) {
            Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
        }
    };

    collectCriteria(-1);
    collectCriteria(g_arenaMapId);

    g_arenaSelectedRow = -1;
    if (g_arenaScoreLocked == 0) {
        g_arenaScoreSortCount = g_arenaScoreCount;
        Db2QSort6(g_arenaScoreEntries, g_arenaScoreCount, 8, Db2CompareArenaScores6);
        Db2NotifyArenaScores6();
    }
    Db2NotifyArenaSession6(session->sessionId);
    return Db2FinalizeArenaUpdate6();
}

// 0x142376D50 (951B) - Check if spell has effect type 6 with non-zero field (DBCTypes.h)
u8 Db2SpellHasNonZeroEffectType6Field(i32 spellId) {
    Db2RangeIterReq6 req;
    InitDb2RangeReq6(&req, g_db2SpellEffectIndex, spellId);
    Db2RangeIterState6 iter;
    Db2RangeIterOpen6(&req, &iter);

    Db2RangeIterReq6 sentinel;
    sentinel.cursor = -1;
    sentinel.keyCopy = -1;
    sentinel.heapBuf = sentinel.inlineData;
    sentinel.len = 0;
    sentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ull);
    sentinel.tableHandle = nullptr;
    sentinel.lookupKey = -1;

    u8 matched = 0;
    if (iter.cursor != -1) {
        while (true) {
            auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
            const auto* eff = reinterpret_cast<const u32*>(vt->GetRecord(iter.iterObj, &iter.cursor));
            if (eff[0] == 6) {
                char found = 0;
                u8* auraRec = Db2GetRecordById6(&g_db2SpellAuraTable, eff[1], nullptr, &found);
                if (auraRec) {
                    Db2TableRuntime6* tbl = Db2GetSpellAuraTable6();
                    u16 fieldVal = 0;
                    if (!Db2RecordInStore6(tbl->recordStore, auraRec)) {
                        const u32 off2 = Db2GetSpellAuraTable6()->meta->fieldOffsets[2];
                        fieldVal = *reinterpret_cast<const u16*>(auraRec + off2);
                    } else {
                        const auto* col = reinterpret_cast<const Db2ColumnStorageMeta6*>(tbl->colInfoRaw + 56);
                        if (col->compressionType == 1) {
                            fieldVal = static_cast<u16>(Db2ReadBitfieldUnsigned6(auraRec, col->bitOffsetOrDefault, col->bitWidth));
                        } else if (col->compressionType == 2) {
                            const i32 recId = Db2GetRecordBitfieldId6(Db2GetSpellAuraTable6(), auraRec);
                            Db2TableRuntime6* t2 = Db2GetSpellAuraTable6();
                            const Db2CommonHashMap6* cm = &t2->commonMaps[2];
                            Db2CommonFindRes6 findRes{};
                            Db2CommonMapFind6(cm, &findRes, &recId);
                            if (findRes.foundSlot == cm->slots + cm->capacity) {
                                fieldVal = static_cast<u16>(col->bitOffsetOrDefault);
                            } else {
                                fieldVal = static_cast<u16>(findRes.foundSlot->value);
                            }
                        } else if (col->compressionType == 3) {
                            const u32 pIdx = static_cast<u32>(Db2ReadBitfieldUnsigned6(auraRec, col->bitOffsetOrDefault, col->bitWidth));
                            const u32* pallet = static_cast<const u32*>(Db2GetSpellAuraTable6()->palletVecs[2].data);
                            fieldVal = static_cast<u16>(pallet[pIdx]);
                        } else if (col->compressionType == 5) {
                            fieldVal = static_cast<u16>(Db2ReadBitfieldSigned6(auraRec, col->bitOffsetOrDefault, col->bitWidth));
                        }
                    }
                    if (fieldVal != 0) {
                        matched = 1;
                        break;
                    }
                }
            }
            vt->Advance(iter.iterObj, &iter.cursor);
            if (iter.cursor == sentinel.cursor) {
                break;
            }
        }
        if (sentinel.capFlags >= 0) {
            Db2HeapFree6(sentinel.heapBuf, kDb2TypesH6, 255);
        }
    }

    if (iter.capFlags >= 0) {
        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
    }
    if (req.capFlags >= 0) {
        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
    }
    return matched;
}

// 0x142376B40 (524B) - Find first spell effect type 5 parameter (DBCTypes.h)
u32 Db2FindSpellEffectType5Param(i32 spellId) {
    Db2RangeIterReq6 req;
    InitDb2RangeReq6(&req, g_db2SpellEffectIndex, spellId);
    Db2RangeIterState6 iter;
    Db2RangeIterOpen6(&req, &iter);

    u32 result = 0;
    while (iter.cursor != -1) {
        auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
        const auto* eff = reinterpret_cast<const u32*>(vt->GetRecord(iter.iterObj, &iter.cursor));
        if (eff[0] == 5) {
            result = eff[1];
            break;
        }
        vt->Advance(iter.iterObj, &iter.cursor);
    }

    if (iter.capFlags >= 0) {
        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
    }
    if (req.capFlags >= 0) {
        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
    }
    return result;
}

// 0x140864F30 (468B) - Initialize WowClientDB2 cache pools and register tables (WowClientDB2.cpp)
u64 WowClientDB2InitCachePools() {
    auto* pool = static_cast<Db2CachePoolObj6*>(
        Db2HeapAllocTag6(56, 36, kWowClientDb2Cpp6, Db2Fnv1aTag6(kWowClientDb2Cpp6), 386, 0));
    pool->vtable = g_db2CachePoolBaseVt;
    pool->elemSize = 0;
    pool->word10 = 0;
    pool->word18 = 0;
    pool->tag = nullptr;
    Db2CachePoolBaseInit6(pool);
    pool->handle = -1;
    pool->vtable = &g_db2CachePoolVt;
    pool->tag = "DBCACHE";
    pool->tailWord = 0;
    pool->elemSize = 40;
    pool->handle = Db2CreateObjectPool6(40, 1024, "DBCACHE", 36, 0);
    pool->tailWord = 0;
    pool->vtable = &g_db2CachePoolVt;
    g_db2CachePool = pool;

    g_db2RecCallbacksPool = Db2CreateObjectPool6(68, 256, "DB Rec Callbacks", 36, 0);

    u64 minAddr = ~0ull;
    u64 maxAddr = 0;
    Db2RegistryMap6* reg = Db2GetTableRegistry6();
    Db2RegistryEntry6* cur = reg->entries;
    Db2RegistryEntry6* end = cur + reg->capacity;

    auto isLive = [reg](const Db2RegistryEntry6* e) -> bool {
        return e->key != 0 && (!reg->hasTombstones || e->key != 1);
    };

    while (cur < end && !isLive(cur)) {
        ++cur;
    }
    while (cur < end) {
        auto initFn = reinterpret_cast<void (*)(void*)>(cur->tableObj[1]);
        initFn(cur->tableObj);
        const u64 addr = reinterpret_cast<u64>(cur->tableObj);
        if (addr < minAddr) minAddr = addr;
        if (addr > maxAddr) maxAddr = addr;
        ++cur;
        while (cur < end && !isLive(cur)) {
            ++cur;
        }
    }
    return Db2RegisterTableSpan6(minAddr, maxAddr - minAddr + 864);
}

// 0x1409C4D70 (460B) - Evaluate spell aura modifiers over DB2 range index (DBCTypes.h)
void Db2EvaluateSpellAuraModifiers(i32 auraFlags, const i32* spellKeyPtr, void* outResult) {
    auto* out = static_cast<Db2AuraEvalOut6*>(outResult);
    out->validFlag = 0;

    i32 capA = 8;
    i32 capB = 40;
    Db2RangeIterReq6 req;
    InitDb2RangeReq6(&req, g_db2AuraModIndex, *spellKeyPtr);
    Db2RangeIterState6 iter;
    Db2RangeIterOpen6(&req, &iter);

    while (iter.cursor != -1) {
        auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
        const u8* rec = vt->GetRecord(iter.iterObj, &iter.cursor);
        Db2EvalSingleAuraMod6(auraFlags, rec, spellKeyPtr, outResult, &capA, &capB);
        vt->Advance(iter.iterObj, &iter.cursor);
    }

    if (iter.capFlags >= 0) {
        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
    }
    if (req.capFlags >= 0) {
        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
    }
}

// 0x142376970 (452B) - Find first spell effect type 6 record with valid primary u32 (DBCTypes.h)
u32 Db2FindSpellEffectType6ValidU32(i32 spellId) {
    u32 result = 0xFFFFFFFFu;
    Db2RangeIterReq6 req;
    InitDb2RangeReq6(&req, g_db2SpellEffectIndex, spellId);
    Db2RangeIterState6 iter;
    Db2RangeIterOpen6(&req, &iter);

    while (iter.cursor != -1) {
        auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
        const auto* eff = reinterpret_cast<const u32*>(vt->GetRecord(iter.iterObj, &iter.cursor));
        if (eff[0] == 6) {
            char found = 0;
            u8* auraRec = Db2GetRecordById6(&g_db2SpellAuraTable, eff[1], nullptr, &found);
            if (auraRec && Db2GetSpellAuraPrimaryU32_6(auraRec) != 0xFFFFFFFFu) {
                result = Db2GetSpellAuraPrimaryU32_6(auraRec);
                break;
            }
        }
        vt->Advance(iter.iterObj, &iter.cursor);
    }

    if (iter.capFlags >= 0) {
        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
    }
    if (req.capFlags >= 0) {
        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
    }
    return result;
}

// 0x14132EA60 (438B) - Count known talent criteria matching unit spec (DBCTypes.h)
u32 Db2CountKnownTalentCriteria(void* unitObj) {
    auto* unit = static_cast<Db2TalentUnitHost6*>(unitObj);
    u32 count = 0;
    const i32 specKey = Db2GetTalentSpecKey6(unitObj);
    Db2RangeIterReq6 req;
    InitDb2RangeReq6(&req, g_db2TalentCriteriaIndex, specKey);
    Db2RangeIterState6 iter;
    Db2RangeIterOpenAlt6(&req, &iter);

    while (iter.cursor != -1) {
        auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
        const u8* rec = vt->GetRecord(iter.iterObj, &iter.cursor);
        const u32 criteriaId = Db2GetTalentCriteriaId6(rec + 8);
        count += Db2UnitHasCriteria6(unit->criteriaTree, criteriaId);
        vt->Advance(iter.iterObj, &iter.cursor);
    }

    if (iter.capFlags >= 0) {
        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
    }
    if (req.capFlags >= 0) {
        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
    }
    return count;
}

// 0x142381A50 (426B) - Count spell power entries matching target power type (DBCTypes.h)
u32 Db2CountMatchingSpellPowerEntries(const void* spellRecord, i32 targetPowerType) {
    u32 count = 0;
    const i32 key = Db2GetSpellPowerKey6(static_cast<const u8*>(spellRecord) + 4);
    Db2RangeIterReq6 req;
    InitDb2RangeReq6(&req, g_db2SpellPowerIndex, key);
    Db2RangeIterState6 iter;
    Db2RangeIterOpen6(&req, &iter);

    while (iter.cursor != -1) {
        auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
        const u8* rec = vt->GetRecord(iter.iterObj, &iter.cursor);
        if (Db2GetSpellPowerType6(rec + 4) == targetPowerType) {
            ++count;
        }
        vt->Advance(iter.iterObj, &iter.cursor);
    }

    if (iter.capFlags >= 0) {
        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
    }
    if (req.capFlags >= 0) {
        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
    }
    return count;
}

// 0x140601260 (409B) - Resolve conditional creature display ID override (DBCTypes.h)
void Db2ResolveCreatureDisplayOverride(void* unitObj, u32* inOutDisplayId) {
    if (Db2HasCreatureDisplayRec6(&g_db2CreatureDisplayTable, *inOutDisplayId) < 1) {
        return;
    }

    Db2RangeIterReq6 req;
    InitDb2RangeReq6(&req, g_db2CreatureDisplayIndex, static_cast<i32>(*inOutDisplayId));
    Db2RangeIterState6 iter;
    Db2RangeIterOpen6(&req, &iter);

    if (iter.cursor != -1) {
        auto* vt = *reinterpret_cast<Db2RangeIterVt6**>(iter.iterObj);
        const u8* rec0 = vt->GetRecord(iter.iterObj, &iter.cursor);
        if (Db2GetCreatureOverrideCond6(rec0) != 0) {
            const u8* rec1 = vt->GetRecord(iter.iterObj, &iter.cursor);
            if (Db2GetCreatureOverrideId6(rec1) != 0) {
                const u8* rec2 = vt->GetRecord(iter.iterObj, &iter.cursor);
                const u32 condId = Db2GetCreatureOverrideCond6(rec2);
                if (Db2EvalCreatureDisplayCond6(unitObj, condId, 4, 0)) {
                    const u8* rec3 = vt->GetRecord(iter.iterObj, &iter.cursor);
                    *inOutDisplayId = Db2GetCreatureOverrideId6(rec3);
                }
            }
        }
    }

    if (iter.capFlags >= 0) {
        Db2HeapFree6(iter.heapBuf, kDb2TypesH6, 255);
    }
    if (req.capFlags >= 0) {
        Db2HeapFree6(req.heapBuf, kDb2TypesH6, 255);
    }
}

} // namespace wow
