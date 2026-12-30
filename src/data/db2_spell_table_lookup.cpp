#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kPsvHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
static constexpr const char* kScriptActorPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp";
static constexpr const char* kWowClientDb2Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp";
static constexpr const char* kUnitCPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";

struct Db2RangeQueryBuf11 {
    i32 curIdx;                    // +0x00
    i32 searchKey;                 // +0x04
    char* heapPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    char inlineBuf[8192];          // +0x20..+0x201F
    void* indexObj;                // +0x2020 (8224)
    i32 matchKey;                  // +0x2028 (8232)
    u32 pad202C;                   // +0x202C
};
static_assert(offsetof(Db2RangeQueryBuf11, indexObj) == 8224, "Db2RangeQueryBuf11::indexObj");

struct Db2IterVtblObj11 {
    void** vtable;                 // +0x00 (+40 = get, +56 = next)
};

struct Db2RangeIter11 {
    i32 curIdx;                    // +0x00
    u32 pad04;                     // +0x04
    void* heapPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    char inlineBuf[8192];          // +0x20..+0x201F
    Db2IterVtblObj11* iterObj;     // +0x2020 (8224)
};
static_assert(offsetof(Db2RangeIter11, iterObj) == 8224, "Db2RangeIter11::iterObj");

struct Db2ColumnDef11 {
    u32 field00;                   // +0x00
    u32 pad04;                     // +0x04
    u32 storageType;               // +0x08
    u32 bitOffsetOrDefault;        // +0x0C
    u32 bitWidth;                  // +0x10
    u32 pad14[9];                  // +0x14..+0x37
    u32 col2StorageType;           // +0x38 (56)
    u32 col2BitOffOrDef;           // +0x3C (60)
    u32 col2BitWidth;              // +0x40 (64)
};
static_assert(offsetof(Db2ColumnDef11, col2StorageType) == 56, "Db2ColumnDef11::col2StorageType");

struct Db2SectionBlock11 {
    u64 pad00;                     // +0x00
    u64 dataBase;                  // +0x08
    u8 pad10[40];                  // +0x10..+0x37
    u32 recordCount;               // +0x38? Wait: IDA uses +48 and +64
};

struct Db2SectionInfo11 {
    u64 pad00;                     // +0x00
    u64 dataBase;                  // +0x08
    u8 pad10[32];                  // +0x10..+0x2F
    u32 recordCount;               // +0x30 (48)
    u32 pad34[3];                  // +0x34..+0x3F
    u32 recordStride;              // +0x40 (64)
};
static_assert(offsetof(Db2SectionInfo11, recordCount) == 48, "Db2SectionInfo11::recordCount");
static_assert(offsetof(Db2SectionInfo11, recordStride) == 64, "Db2SectionInfo11::recordStride");

struct Db2MetaLayout11 {
    u8 pad00[32];                  // +0x00..+0x1F
    u32* fieldOffsets;             // +0x20 (32)
};

struct Db2HashMapEntry11 {
    i32 key;                       // +0x00
    u32 value;                     // +0x04
};
static_assert(sizeof(Db2HashMapEntry11) == 8, "Db2HashMapEntry11 size");

struct Db2HashMapTable11 {
    u64 bucketCount;               // +0x00
    Db2HashMapEntry11* buckets;    // +0x08
    u64 pad10;                     // +0x10
    u64 hasTombstones;             // +0x18
    u64 pad20[6];                  // +0x20..+0x4F
    u64 map2BucketCount;           // +0x50 (80)
    Db2HashMapEntry11* map2Buckets;// +0x58 (88)
    u64 pad60;                     // +0x60
    u64 map2HasTombstones;         // +0x68 (104)
};
static_assert(offsetof(Db2HashMapTable11, map2BucketCount) == 80, "Db2HashMapTable11::map2BucketCount");
static_assert(offsetof(Db2HashMapTable11, map2HasTombstones) == 104, "Db2HashMapTable11::map2HasTombstones");

struct Db2TableMeta11 {
    u64 pad00;                     // +0x00
    Db2MetaLayout11* layout;       // +0x08
    Db2ColumnDef11* cols;          // +0x10 (16)
    u64 pad18[2];                  // +0x18..+0x27
    u32** paletteTables;           // +0x28 (40)
    u64 pad30[5];                  // +0x30..+0x57
    Db2HashMapTable11* commonMaps; // +0x58 (88)
    u8 pad60[224];                 // +0x60..+0x13F
    Db2SectionInfo11* sectionInfo; // +0x140 (320)
};
static_assert(offsetof(Db2TableMeta11, paletteTables) == 40, "Db2TableMeta11::paletteTables");
static_assert(offsetof(Db2TableMeta11, commonMaps) == 88, "Db2TableMeta11::commonMaps");
static_assert(offsetof(Db2TableMeta11, sectionInfo) == 320, "Db2TableMeta11::sectionInfo");

struct Db2HashLookupIter11 {
    u64 hashOrIdx;                 // +0x00
    Db2HashMapEntry11* entry;      // +0x08
};
static_assert(sizeof(Db2HashLookupIter11) == 16, "Db2HashLookupIter11 size");

struct Db2SpellEvalState11 {
    u8 pad00[8];
    u8 failedFlag;                 // +0x08
};

struct Db2SpellEvalParams11 {
    u64 f00;                       // +0x00
    u64 f08;                       // +0x08
    u64 f10;                       // +0x10
    u32 f18;                       // +0x18
    u32 f1C;                       // +0x1C
    u32 f20;                       // +0x20
    u32 f24;                       // +0x24
    u32 spellFlags;                // +0x28 (40)
    u32 f2C;                       // +0x2C
    u64 f30;                       // +0x30
    u8 f38;                        // +0x38
    u8 pad39[7];                   // +0x39..+0x3F
    u32* idVecData;                // +0x40 (64)
    u64 idVecCount;                // +0x48 (72)
    std::int64_t idVecCap;         // +0x50 (80)
    u32 idVecInline[16];           // +0x58..+0x97
};
static_assert(offsetof(Db2SpellEvalParams11, idVecData) == 64, "Db2SpellEvalParams11::idVecData");

struct Db2UnitCore11 {
    u64 pad00;                     // +0x00
    void* modelOwner;              // +0x08
    u8 pad10[368];                 // +0x10..+0x17F
    u8* unitFields;                // +0x180 (384)
    u8 pad188[752];                // +0x188..+0x477
    u32* auraSlotTable;            // +0x478 (1144)
};
static_assert(offsetof(Db2UnitCore11, unitFields) == 384, "Db2UnitCore11::unitFields");
static_assert(offsetof(Db2UnitCore11, auraSlotTable) == 1144, "Db2UnitCore11::auraSlotTable");

struct Db2UnitVisualCtrl11 {
    void** vtable;                 // +0x00 (+448 = finalize)
    Db2UnitCore11* unit;           // +0x08
    u64 pad10[2];                  // +0x10..+0x1F
    void* activeEffect;            // +0x20 (32)
    u8 hasVisualFlag;              // +0x28 (40)
    u8 pad29[7];
};
static_assert(offsetof(Db2UnitVisualCtrl11, hasVisualFlag) == 40, "Db2UnitVisualCtrl11::hasVisualFlag");

struct Db2CharCustomizeObj11 {
    u8 pad00[16];
    u32 entryId;                   // +0x10 (16)
    u8 pad14[20];
    u32 flags;                     // +0x28 (40)
};
static_assert(offsetof(Db2CharCustomizeObj11, flags) == 40, "Db2CharCustomizeObj11::flags");

struct Db2CharSetPair11 {
    u32 optionId;                  // +0x00
    u32 choiceId;                  // +0x04
};
static_assert(sizeof(Db2CharSetPair11) == 8, "Db2CharSetPair11 size");

struct Db2CharSetObj11 {
    u32 modelId;                   // +0x00
    std::int8_t sexId;             // +0x04
    u8 pad05[3];
    u32 validFlag;                 // +0x08
    u8 pad0C[28];
    Db2CharSetPair11* pairs;       // +0x28 (40)
    u64 pairCount;                 // +0x30 (48)
};
static_assert(offsetof(Db2CharSetObj11, pairs) == 40, "Db2CharSetObj11::pairs");

struct Db2KeySlotU16_11 {
    u16 idx;                       // +0x00
    u16 key;                       // +0x02
};
struct Db2KeySlotU32_11 {
    u32 idx;                       // +0x00
    u32 key;                       // +0x04
};
struct Db2RecordPair16_11 {
    u32 sortKey;                   // +0x00
    u32 pad04;                     // +0x04
    void* recordPtr;               // +0x08
};
static_assert(sizeof(Db2RecordPair16_11) == 16, "Db2RecordPair16_11 size");

struct Db2TableStorage11 {
    u64 pad00[7];                  // +0x00..+0x37
    void* keySlots;                // +0x38 (56)
    u64 keySlotCount;              // +0x40 (64)
    u64 pad48;                     // +0x48 (72)
    Db2RecordPair16_11* records;   // +0x50 (80)
    u64 recordCount;               // +0x58 (88)
    std::int64_t recordCapFlags;   // +0x60 (96)
};
static_assert(offsetof(Db2TableStorage11, records) == 80, "Db2TableStorage11::records");
static_assert(offsetof(Db2TableStorage11, recordCapFlags) == 96, "Db2TableStorage11::recordCapFlags");

struct PsvHookNode11 {
    u64 prev;                      // +0x00
    PsvHookNode11* next;           // +0x08
    u64 functorRaw;                // +0x10 (16)
};

struct PsvFieldDesc11 {
    void** vtable;                 // +0x00 (+8=parse, +32=typeId, +40=extra)
    const char* name;              // +0x08
    u8 pad10[32];                  // +0x10..+0x2F
    u8 flags;                      // +0x30 (48)
    u8 pad31[3];
    i32 columnIdx;                 // +0x34 (52)
};
static_assert(offsetof(PsvFieldDesc11, columnIdx) == 52, "PsvFieldDesc11::columnIdx");

struct PsvColSlice16_11 {
    const char* ptr;               // +0x00
    u64 len;                       // +0x08
};
struct PsvColMeta24_11 {
    const char* name;              // +0x00
    i32 extra;                     // +0x08
    i32 version;                   // +0x0C
    i32 typeId;                    // +0x10
    u32 pad14;                     // +0x14
};
static_assert(sizeof(PsvColMeta24_11) == 24, "PsvColMeta24_11 size");

struct PsvReaderObj11 {
    u64 pad00;                     // +0x00
    u8 headerState[16];            // +0x08
    PsvColMeta24_11* colMetas;     // +0x18 (24)
    i32 version;                   // +0x20 (32)
    u8 pad24[92];                  // +0x24..+0x7F
    PsvColSlice16_11* rowSlices;   // +0x80 (128)
    u64 pad88[3];                  // +0x88..+0x9F
    PsvFieldDesc11** fieldDescs;   // +0xA0 (160)
    u64 fieldCount;                // +0xA8 (168)
    u64 padB0;                     // +0xB0 (176)
    PsvHookNode11 hookSentinel;    // +0xB8 (184): next is at +0xC0 (192)
    u8 padD0[24];                  // +0xD0..+0xE7
    u8 postHeaderDone;             // +0xE8 (232)
    u8 padE9[7];                   // +0xE9..+0xEF
    u64 rowsParsed;                // +0xF0 (240)
};
static_assert(offsetof(PsvReaderObj11, hookSentinel) == 184, "PsvReaderObj11::hookSentinel");
static_assert(offsetof(PsvReaderObj11, postHeaderDone) == 232, "PsvReaderObj11::postHeaderDone");

struct PsvLogBuf11 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char storage[512];             // +0x38
};

struct Db2SectionSlot40_11 {
    void* ownerDb2;                // +0x00
    u64 field08;                   // +0x08
    u64 field10;                   // +0x10
    u64 field18;                   // +0x18
    void* pendingBuf;              // +0x20 (32)
};
static_assert(sizeof(Db2SectionSlot40_11) == 40, "Db2SectionSlot40_11 size");

struct Db2SectionHashNode11 {
    Db2SectionHashNode11* next;    // +0x00
    u64 hashKey;                   // +0x08
    u32 refCount;                  // +0x10
    u32 pad14;
};

struct Db2SectionGroupList11 {
    u64 pad00;                     // +0x00
    Db2SectionSlot40_11** items;   // +0x08
    u64 count;                     // +0x10
};

struct Db2ClientBase11 {
    void** vtable;                 // +0x00 (+88, +288, +312)
    u8 pad08[288];                 // +0x08..+0x127
    Db2SectionSlot40_11* metaArr;  // +0x128 (296)
    u8 pad130[80];                 // +0x130..+0x17F
    Db2SectionSlot40_11* liveArr;  // +0x180 (384)
    u8 pad188[16];                 // +0x188..+0x197
    i32 pendingSectionCount;       // +0x198 (408)
};
static_assert(offsetof(Db2ClientBase11, metaArr) == 296, "Db2ClientBase11::metaArr");
static_assert(offsetof(Db2ClientBase11, liveArr) == 384, "Db2ClientBase11::liveArr");
static_assert(offsetof(Db2ClientBase11, pendingSectionCount) == 408, "Db2ClientBase11::pendingSectionCount");

struct Db2SectionStream11 {
    void* vtable;                  // +0x00
    void* dataPtr;                 // +0x08
    i32 curPos;                    // +0x10
    i32 state0;                    // +0x14
    i32 dataSize;                  // +0x18
    i32 state2;                    // +0x1C
    u32 tail[10];                  // +0x20..+0x47
};

struct Db2SceneObj11 {
    void* owner;                   // +0x00
    u8 pad08[5100];                // +0x08..+0x13F3
    u32 flags;                     // +0x13F4 (5108)
    u32 entryId;                   // +0x13F8 (5112)
    u8 soundTarget[64];            // +0x13FC (5116)
};
static_assert(offsetof(Db2SceneObj11, flags) == 5108, "Db2SceneObj11::flags");
static_assert(offsetof(Db2SceneObj11, entryId) == 5112, "Db2SceneObj11::entryId");
static_assert(offsetof(Db2SceneObj11, soundTarget) == 5116, "Db2SceneObj11::soundTarget");

struct Db2UnitVisualEvent11 {
    u8 pad00[32];
    u64 guidLo;                    // +0x20 (32)
    u64 guidHi;                    // +0x28 (40)
    i32 kitListId;                 // +0x30 (48)
};
static_assert(offsetof(Db2UnitVisualEvent11, kitListId) == 48, "Db2UnitVisualEvent11::kitListId");

struct Db2UnitHandleObj11 {
    u64 pad00;                     // +0x00
    void* visualHost;              // +0x08
};

struct Db2ScriptActorMgr11 {
    u8 pad00[16];
    u8 actorLookup[64];            // +0x10 (16)
};

static u32 Fnv1aCstr11(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

static u64 ReadPackedBitsAt11(const void* recPtr, u32 bitOffset, u8 bitWidth, bool signExtend) noexcept {
    const u8* base = static_cast<const u8*>(recPtr);
    u64 word = 0;
    std::memcpy(&word, base + (bitOffset >> 3), sizeof(word));
    u32 shiftLeft = 64u - bitWidth - (bitOffset & 7u);
    u32 shiftRight = 64u - bitWidth;
    u64 val = (word << shiftLeft) >> shiftRight;
    if (signExtend && bitWidth > 0) {
        u64 signBit = 1ULL << (bitWidth - 1);
        val = (val ^ signBit) - signBit;
    }
    return val;
}

extern "C" {
extern u64 g_Db2EvalDefaults11_1426B5540[2];                                                   // 0x1426B5540
extern void* g_Db2SpellEffectIdx11_142CF2C38;                                                  // 0x142CF2C38
extern void* g_Db2UnitAuraIdx11_142CDD598;                                                     // 0x142CDD598
extern u8 g_Db2VisualDb11_142CDE480[64];                                                       // 0x142CDE480
extern u8 g_Db2CharCustDb11_142CF8A90[64];                                                     // 0x142CF8A90
extern void* g_Db2CharCustIdx11_142CFAFF8;                                                     // 0x142CFAFF8
extern const char g_PsvEmptyStr11_1425E1A15[];                                                 // 0x1425E1A15
extern void* g_Db2CharSetIdx11_142CCD9B8;                                                      // 0x142CCD9B8
extern u8 g_Db2CharChoiceDb11_142CCCF70[64];                                                   // 0x142CCCF70
extern u8 g_Db2SpellActorDb11_142CD3FD0[64];                                                   // 0x142CD3FD0
extern void* g_Db2SpellActorIdx11_142D132D8;                                                   // 0x142D132D8
extern u32 g_Db2BestSpellDisplayId11_1431A5000;                                                // 0x1431A5000
extern i32 g_Db2BestSpellRank11_1431A4FFC;                                                     // 0x1431A4FFC
extern void* g_Db2SpellRankIdx11_142CEA6D8;                                                    // 0x142CEA6D8
extern u64 g_Db2SectionCacheCap11_142B8F940;                                                   // 0x142B8F940
extern Db2SectionHashNode11** g_Db2SectionCacheBuckets11_142B8F948;                            // 0x142B8F948
extern void* g_Db2SectionStreamVtbl11_1425F3A68;                                               // 0x1425F3A68
extern u8 g_Db2SceneSoundDb11_142D17C80[64];                                                   // 0x142D17C80
extern void* g_Db2SceneSoundIdx11_142D17D18;                                                   // 0x142D17D18

void* Db2EvalGetTarget11_1416352B0(u32* ctx, void* state, char* outText, u64 cap);             // 0x1416352B0
void* Db2EvalGetSpellRec11_141634F70(u32 spellId, u32 rankIdx);                                // 0x141634F70
u32 Db2EvalComputeMask11_142374E60(u32 spellId, u32 rankIdx);                                  // 0x142374E60
void Db2EvalInitParams11_14126B3E0(void* target, void* params, u32 mask);                      // 0x14126B3E0
u16 Db2EvalGetSpellU16_1418EB7B0(void* spellRec);                                              // 0x1418EB7B0
void* Db2OpenRangeIterA11_140700CF0(void* queryBuf, void* outIter);                            // 0x140700CF0
void* Db2OpenRangeIterB11_140238650(void* queryBuf, void* outIter);                            // 0x140238650
Db2TableMeta11* Db2GetEffectTable11_1407BD6A0();                                               // 0x1407BD6A0
Db2TableMeta11* Db2GetAuraTable11_140764FE0();                                                 // 0x140764FE0
Db2TableMeta11* Db2GetCustTable11_1407DEE20();                                                 // 0x1407DEE20
i32 Db2GetBitfield64_140863740(void* tableMeta, void* recPtr);                                 // 0x140863740
void Db2HashMapFind11_14022D8A0(void* mapObj, void* outIter, const i32* keyPtr);               // 0x14022D8A0
u16 Db2GetEffectSubId11_1417F0F40(void* recPtr);                                               // 0x1417F0F40
u8 Db2TestTargetEffect11_1412D32A0(void* target, std::int16_t effId, void* tmpOut, i32 a4, u64 a5);     // 0x1412D32A0
void Db2SmallVecReserve11_1407094B0(void* vecPtr, u64 newCap);                                 // 0x1407094B0
void Db2FreeHeap11_14020B190(void* ptr, const char* file, u64 line);                           // 0x14020B190
void* Db2AllocHeap11_14020B0A0(u32 size, u32 align, const char* file, u32 hash, i32 line, u32 flags); // 0x14020B0A0
void Db2EvalComputeFloat11_1417F3870(u16 spellU16, void* params, u64 unused, float* outVal);   // 0x1417F3870
void Db2FormatInt11_14020C530(char* dst, u32 cap, const char* fmt, i32 val);                   // 0x14020C530

u32 Db2MapUnitSlot11_14134A2B0(i32 unitByte, u32 maxSlots);                                    // 0x14134A2B0
u16 Db2GetAuraVisualId11_141350460(void* recPtr);                                              // 0x141350460
void* Db2GetRecord11_1408638B0(void* dbObj, u32 recId, u64 zeroArg, void* outScratch);         // 0x1408638B0
u32 Db2ReadVisualId11_14128BC50(const void* recOffsetPtr);                                     // 0x14128BC50
void* Db2GetUnitModel11_141295540(void* modelOwner);                                           // 0x141295540
void* Db2AttachModelEffect11_141A556F0(void* model, u32 visualId, u64 zeroA, u8 flag, i32 zeroB); // 0x141A556F0

i32 Db2GetCustGroupKey11_14166DF70(const void* recOff8);                                       // 0x14166DF70
u16 Db2GetCustChoiceU16_14166DDB0(void* recPtr);                                               // 0x14166DDB0
u8 Db2GetCustChoiceOrder11_14166D7D0(void* recPtr);                                            // 0x14166D7D0

u32 PsvReadNextLine11_14212EC20(void* readerObj);                                              // 0x14212EC20
void PsvLogBegin11_1403DF830(void* logObj, const char* file, u64 line);                        // 0x1403DF830
void PsvLogArgStr11_1403DDDA0(void* logObj, const char* str);                                  // 0x1403DDDA0
void PsvLogEnd11_1403DFB00(void* logObj);                                                      // 0x1403DFB00
void PsvLogFlush11_1403DDFD0(void* logObj);                                                    // 0x1403DDFD0
void PsvLogMissingReq11_14212EB50(void* reader, const char* name, i32 colIdx, void* meta);     // 0x14212EB50
void PsvLogParseErr11_14212E9A0(void* reader, const char* name, u32 colIdx);                   // 0x14212E9A0

void* Db2FindCharModelRec11_1405FFC30(u32 modelId, std::int8_t sexId);                         // 0x1405FFC30
i32 Db2GetCharSetKey11_1405C9830(const void* recOff24);                                        // 0x1405C9830
u32 Db2GetCharOptId11_1405C79F0(const void* recOff4);                                          // 0x1405C79F0
u8 Db2CheckCharOptValid11_140600BB0(void* setObj, u32 optId, u32 flags);                       // 0x140600BB0
u32 Db2GetChoiceParentOpt11_1405C8D70(const void* recOff4);                                    // 0x1405C8D70
u8 Db2CheckCharChoiceValid11_1406005F0(void* setObj, u32 choiceId, u32 flags, u64 zero);       // 0x1406005F0

void Db2ActorCtxInit11_141406D20(void* ctxObj, u64 mode);                                      // 0x141406D20
u8 Db2ActorPredKind4_1423755F0(void* recPtr);                                                  // 0x1423755F0
u8 Db2ActorPredKind2A_1423756B0(void* recPtr);                                                 // 0x1423756B0
u8 Db2ActorPredKind2B_1423753C0(void* recPtr);                                                 // 0x1423753C0
u8 Db2ActorPredKind0_142375310(void* recPtr);                                                  // 0x142375310
u8 Db2ActorPredKind5_142375360(void* recPtr);                                                  // 0x142375360
u32 Db2ActorReadKitId11_1410B66F0(void* recPtr);                                               // 0x1410B66F0
void Db2ActorDispatch11_141476D80(void* actorMgr, u32 spellId, u32 kitId, i32 kind, void* ctx, u64 zero); // 0x141476D80
u8 Db2ActorGetFlags11_1413E9D90();                                                             // 0x1413E9D90
void* Db2ActorLookup11_141484700(void* lookupSlot, u32 flag, const char* file, u64 line);      // 0x141484700
void Db2ActorBind11_1413F6410(void* actor, i32 zeroA, void* rec, u32 spellId, u64 zeroB, void* pair16, i32 zeroC); // 0x1413F6410
u64 Db2ActorCtxDtor11_1401FEC30(void* ctxObj);                                                 // 0x1401FEC30

void Db2SortRecordPairs11_14087D1C0(void* first, void* last, u64 count, u64 zero);             // 0x14087D1C0

u8 Db2SpellRankGetOrder11_14162BC80(const void* recOff8);                                      // 0x14162BC80
u8 Db2SpellRankGetFlags11_14162BE90(const void* recOff8);                                      // 0x14162BE90
u32 Db2SpellRankGetDisplay11_14162C480(const void* recOff8);                                   // 0x14162C480
u32 Db2GetActiveBuildFlag11_1415DCDE0();                                                       // 0x1415DCDE0
u8 Db2CheckBuildFeature11_142375230(u32 flag);                                                 // 0x142375230

Db2SectionGroupList11* Db2FindSectionGroup11_1408605B0(void* table, const u64* keyPtr);        // 0x1408605B0
void Db2StreamClose11_1405B8F60(void* stream, void* dataField, void* posField, void* stateField); // 0x1405B8F60
void Db2EraseSectionGroup11_14086BDB0(void* table, const u64* keyPtr);                         // 0x14086BDB0

u64 Db2SceneReset11_141B338B0(void* sceneObj);                                                 // 0x141B338B0
u32 Db2HasRecord11_140863810(void* dbObj, u32 id);                                             // 0x140863810
void Db2InitPosVec11_1415253E0(void* pos12);                                                   // 0x1415253E0
void Db2SceneComputeTransform11_141B2FC70(void* sceneObj, void* outMat16, void* pos12, u8* outFlag); // 0x141B2FC70
void Db2SoundParamsInit11_140A0A3F0(void* paramsObj);                                          // 0x140A0A3F0
u32 Db2SceneGetAltSoundId11_141B2E120(void* recPtr);                                           // 0x141B2E120
u32 Db2SceneGetMainSoundId11_141B2E2E0(void* recPtr);                                          // 0x141B2E2E0
void Db2PlaySceneSound11_141539D00(void* soundTarget, u32 soundId, void* mat16, void* paramsObj, u64 z1, i32 z2); // 0x141539D00
u64 Db2SoundParamsDtor11_1409C4F40(void* paramsObj);                                           // 0x1409C4F40

Db2UnitHandleObj11* Db2ResolveUnitGuid11_141484770(const void* guid16, u64 mask, const char* file, u64 line); // 0x141484770
void Db2TriggerUnitVisualKit11_1412932A0(void* visualHost, i32 zeroA, u32 kitId, i32 zeroB, i32 oneFlag); // 0x1412932A0
} // extern "C"

static void* Db2IterDeref11(Db2RangeIter11& it) noexcept {
    using DerefFn = void* (*)(Db2IterVtblObj11*, i32*);
    return reinterpret_cast<DerefFn>(it.iterObj->vtable[5])(it.iterObj, &it.curIdx);
}

static void Db2IterAdvance11(Db2RangeIter11& it) noexcept {
    using NextFn = void (*)(Db2IterVtblObj11*, i32*);
    reinterpret_cast<NextFn>(it.iterObj->vtable[7])(it.iterObj, &it.curIdx);
}

static void Db2RangeCleanup11(Db2RangeQueryBuf11& q, Db2RangeIter11& it) noexcept {
    if (it.capFlags >= 0) {
        Db2FreeHeap11_14020B190(it.heapPtr, kDbcTypesPath, 255ULL);
        it.heapPtr = nullptr;
    }
    if (q.capFlags >= 0) {
        Db2FreeHeap11_14020B190(q.heapPtr, kDbcTypesPath, 255ULL);
        q.heapPtr = nullptr;
    }
}

static u64 Db2ReserveIndexVec40Tagged11(Db2IndexVec40* vec, u64 newCap, const char* allocTag,
                                        u32 allocFlags, i32 allocLine, u32 freeLine) noexcept {
    u64 capMask = vec->capAndInlineBit & 0x7FFFFFFFFFFFFFFFULL;
    if (newCap <= capMask) {
        return capMask;
    }
    u64 grown = capMask + ((vec->capAndInlineBit >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grown < newCap) {
        grown = newCap;
    }
    vec->capAndInlineBit = (vec->capAndInlineBit & 0x8000000000000000ULL) | (grown & 0x7FFFFFFFFFFFFFFFULL);

    u32 hash = Fnv1aCstr11(allocTag);
    auto* newBuf = static_cast<Db2IndexEntry40*>(
        Db2AllocHeap11_14020B0A0(static_cast<u32>(40ULL * grown), allocFlags, allocTag, hash, allocLine, 0u));

    Db2IndexEntry40* oldBuf = vec->data;
    u64 count = vec->count;
    for (u64 i = 0; i < count; ++i) {
        newBuf[i].heapBuf = nullptr;
        newBuf[i].keyVal = oldBuf[i].keyVal;
        newBuf[i].flags = oldBuf[i].flags;
        newBuf[i].count = oldBuf[i].count;
        newBuf[i].heapBuf = oldBuf[i].heapBuf;
        newBuf[i].capacity = oldBuf[i].capacity;
        oldBuf[i].keyVal = 0;
        oldBuf[i].count = 0;
        oldBuf[i].heapBuf = nullptr;
    }
    for (u64 i = 0; i < count; ++i) {
        Db2FreeHeap11_14020B190(oldBuf[i].heapBuf, kDbcTypesPath, 259ULL);
    }
    if (static_cast<std::int64_t>(vec->capAndInlineBit) >= 0) {
        Db2FreeHeap11_14020B190(oldBuf, allocTag, freeLine);
    }
    u64 finalCap = vec->capAndInlineBit & 0x7FFFFFFFFFFFFFFFULL;
    vec->data = newBuf;
    vec->capAndInlineBit = finalCap;
    return finalCap;
}

} // namespace

// 0x1418EF5C0 (1305B) - Evaluate spell effect tooltip numeric value and append formatted integer
float Db2EvalSpellEffectTooltipValue(u32* spellCtx, void* evalState, char* outText, u64 outTextCap) {
    void* target = Db2EvalGetTarget11_1416352B0(spellCtx, evalState, outText, outTextCap);
    if (!target) {
        static_cast<Db2SpellEvalState11*>(evalState)->failedFlag = 1;
        return 0.0f;
    }

    float outVal = 0.0f;
    void* spellRec = Db2EvalGetSpellRec11_141634F70(spellCtx[0], spellCtx[11]);
    if (spellRec) {
        Db2SpellEvalParams11 params{};
        params.f00 = g_Db2EvalDefaults11_1426B5540[0];
        params.f08 = g_Db2EvalDefaults11_1426B5540[1];
        params.f10 = 0;
        params.f18 = 0;
        params.f1C = 1;
        params.f20 = 0;
        params.f24 = 1;
        params.spellFlags = spellCtx[8];
        params.f2C = 3;
        params.f30 = 5;
        params.f38 = 0;
        params.idVecData = params.idVecInline;
        params.idVecCount = 0;
        params.idVecCap = static_cast<std::int64_t>(0x8000000000000010ULL);

        u32 mask = Db2EvalComputeMask11_142374E60(spellCtx[0], spellCtx[11]);
        Db2EvalInitParams11_14126B3E0(target, &params, mask);

        u16 spellU16 = Db2EvalGetSpellU16_1418EB7B0(spellRec);
        Db2RangeQueryBuf11 query{};
        query.curIdx = -1;
        query.searchKey = static_cast<i32>(spellU16);
        query.heapPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.indexObj = g_Db2SpellEffectIdx11_142CF2C38;
        query.matchKey = static_cast<i32>(spellU16);

        Db2RangeIter11 iter{};
        Db2OpenRangeIterA11_140700CF0(&query, &iter);

        while (iter.curIdx != -1) {
            void* recPtr = Db2IterDeref11(iter);
            Db2TableMeta11* meta = Db2GetEffectTable11_1407BD6A0();
            Db2SectionInfo11* sec = meta->sectionInfo;
            u8 effectType = 0;
            bool validType = true;

            if (sec && (reinterpret_cast<u64>(recPtr) - sec->dataBase) <
                           static_cast<u64>(sec->recordCount * sec->recordStride)) {
                Db2ColumnDef11* col = meta->cols;
                switch (col->storageType) {
                    case 1:
                        effectType = static_cast<u8>(ReadPackedBitsAt11(
                            recPtr, col->bitOffsetOrDefault, static_cast<u8>(col->bitWidth), false));
                        break;
                    case 2: {
                        i32 key = Db2GetBitfield64_140863740(meta, recPtr);
                        Db2HashMapTable11* mapObj = meta->commonMaps;
                        Db2HashLookupIter11 found{};
                        Db2HashMapFind11_14022D8A0(mapObj, &found, &key);
                        if (found.entry == mapObj->buckets + mapObj->bucketCount) {
                            effectType = static_cast<u8>(col->bitOffsetOrDefault);
                        } else {
                            effectType = static_cast<u8>(found.entry->value);
                        }
                        break;
                    }
                    case 3: {
                        u32 palIdx = static_cast<u32>(ReadPackedBitsAt11(
                            recPtr, col->bitOffsetOrDefault, static_cast<u8>(col->bitWidth), false));
                        effectType = static_cast<u8>(meta->paletteTables[0][palIdx]);
                        break;
                    }
                    case 5:
                        effectType = static_cast<u8>(ReadPackedBitsAt11(
                            recPtr, col->bitOffsetOrDefault, static_cast<u8>(col->bitWidth), true));
                        break;
                    default:
                        validType = false;
                        break;
                }
            } else {
                const u8* bytes = static_cast<const u8*>(recPtr);
                effectType = bytes[meta->layout->fieldOffsets[0]];
            }

            if (validType && effectType == 8u) {
                u64 tmpPair[2] = {0, 0};
                u16 effId = Db2GetEffectSubId11_1417F0F40(recPtr);
                if (Db2TestTargetEffect11_1412D32A0(target, static_cast<std::int16_t>(effId), tmpPair, 0, 0ULL)) {
                    u64 cap = static_cast<u64>(params.idVecCap) & 0x7FFFFFFFFFFFFFFFULL;
                    if (params.idVecCount == cap) {
                        Db2SmallVecReserve11_1407094B0(&params.idVecData, cap + 1);
                    }
                    params.idVecData[params.idVecCount++] =
                        static_cast<u32>(static_cast<i32>(static_cast<std::int16_t>(Db2GetEffectSubId11_1417F0F40(recPtr))));
                }
            }
            Db2IterAdvance11(iter);
        }

        Db2RangeCleanup11(query, iter);

        u16 finalU16 = Db2EvalGetSpellU16_1418EB7B0(spellRec);
        Db2EvalComputeFloat11_1417F3870(finalU16, &params, 0ULL, &outVal);
        if (params.idVecCap >= 0) {
            Db2FreeHeap11_14020B190(params.idVecData, ".H", 4294967290ULL);
        }
    }

    char numBuf[40]{};
    Db2FormatInt11_14020C530(numBuf, 32u, "%d", static_cast<i32>(outVal));

    char* dst = outText;
    u64 rem = outTextCap;
    while (rem > 0 && *dst != '\0') {
        ++dst;
        --rem;
    }
    if (rem > 0) {
        const char* src = numBuf;
        while (*src != '\0') {
            if (rem > 1) {
                *dst++ = *src;
                --rem;
            }
            ++src;
        }
        *dst = '\0';
    }
    return outVal;
}

// 0x141365B40 (1137B) - Scan unit aura DB2 entries and attach active model visual effect
u64 Db2UpdateUnitModelAuraVisual(void* visualCtrl) {
    auto* ctrl = static_cast<Db2UnitVisualCtrl11*>(visualCtrl);
    Db2UnitCore11* unit = ctrl->unit;
    u32 visualRecId = 0;

    i32 unitByte = static_cast<std::int8_t>(unit->unitFields[65]);
    u32 slotIdx = Db2MapUnitSlot11_14134A2B0(unitByte, 162u);
    i32 auraKey = 0;
    if (unit->auraSlotTable && slotIdx < 35u) {
        auraKey = static_cast<i32>(unit->auraSlotTable[slotIdx + 8]);
    }

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = auraKey;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2UnitAuraIdx11_142CDD598;
    query.matchKey = auraKey;

    Db2RangeIter11 iter{};
    Db2OpenRangeIterB11_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* recPtr = Db2IterDeref11(iter);
        Db2TableMeta11* meta = Db2GetAuraTable11_140764FE0();
        Db2SectionInfo11* sec = meta->sectionInfo;
        u16 matchVal = 0;
        bool validCol = true;

        if (sec && (reinterpret_cast<u64>(recPtr) - sec->dataBase) <
                       static_cast<u64>(sec->recordCount * sec->recordStride)) {
            Db2ColumnDef11* col = meta->cols;
            switch (col->col2StorageType) {
                case 1:
                    matchVal = static_cast<u16>(ReadPackedBitsAt11(
                        recPtr, col->col2BitOffOrDef, static_cast<u8>(col->col2BitWidth), false));
                    break;
                case 2: {
                    i32 key = Db2GetBitfield64_140863740(meta, recPtr);
                    Db2HashMapTable11* mapObj = meta->commonMaps;
                    u64 bCount = mapObj->map2BucketCount;
                    Db2HashMapEntry11* buckets = mapObj->map2Buckets;
                    u64 h = static_cast<u64>(static_cast<std::int64_t>(key));
                    h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
                    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
                    h = h ^ (h >> 33);
                    u64 idx = (bCount - 1) & h;
                    u64 probe = 0;
                    Db2HashMapEntry11* found = buckets + bCount;
                    while (buckets[idx].key != -2) {
                        if (!(mapObj->map2HasTombstones && buckets[idx].key == -3) &&
                            buckets[idx].key == key) {
                            found = &buckets[idx];
                            break;
                        }
                        idx = (bCount - 1) & (++probe + idx);
                    }
                    if (found == buckets + bCount) {
                        matchVal = static_cast<u16>(col->col2BitOffOrDef);
                    } else {
                        matchVal = static_cast<u16>(found->value);
                    }
                    break;
                }
                case 3: {
                    u32 palIdx = static_cast<u32>(ReadPackedBitsAt11(
                        recPtr, col->col2BitOffOrDef, static_cast<u8>(col->col2BitWidth), false));
                    matchVal = static_cast<u16>(meta->paletteTables[6][palIdx]);
                    break;
                }
                case 5:
                    matchVal = static_cast<u16>(ReadPackedBitsAt11(
                        recPtr, col->col2BitOffOrDef, static_cast<u8>(col->col2BitWidth), true));
                    break;
                default:
                    validCol = false;
                    break;
            }
        } else {
            const u8* bytes = static_cast<const u8*>(recPtr);
            std::memcpy(&matchVal, bytes + meta->layout->fieldOffsets[2], sizeof(matchVal));
        }

        if (validCol && matchVal != 0u) {
            ctrl->hasVisualFlag = 1;
            visualRecId = Db2GetAuraVisualId11_141350460(recPtr);
            break;
        }
        Db2IterAdvance11(iter);
    }

    Db2RangeCleanup11(query, iter);

    if (ctrl->hasVisualFlag && !ctrl->activeEffect) {
        if (ctrl->unit->modelOwner && Db2GetUnitModel11_141295540(ctrl->unit->modelOwner)) {
            u8 scratch[16]{};
            void* rec = Db2GetRecord11_1408638B0(g_Db2VisualDb11_142CDE480, visualRecId, 0ULL, scratch);
            if (rec) {
                const u8* recBytes = static_cast<const u8*>(rec);
                u32 visId = Db2ReadVisualId11_14128BC50(recBytes + 28);
                void* model = ctrl->unit->modelOwner ? Db2GetUnitModel11_141295540(ctrl->unit->modelOwner) : nullptr;
                ctrl->activeEffect = Db2AttachModelEffect11_141A556F0(model, visId, 0ULL, 1u, 0);
            }
        }
    }

    using FinalizeFn = u64 (*)(Db2UnitVisualCtrl11*);
    return reinterpret_cast<FinalizeFn>(ctrl->vtable[56])(ctrl);
}

// 0x141672090 (1044B) - Select character customization choice ID by slot type and direction flag
u64 Db2SelectCharCustomizeChoiceId(void* customizeObj, std::int8_t slotType) {
    auto* obj = static_cast<Db2CharCustomizeObj11*>(customizeObj);
    u32 pickHigher = 0;
    if (slotType == 0) {
        pickHigher = (obj->flags & 0x10u) != 0 ? 1u : 0u;
    } else if (slotType == 1) {
        pickHigher = (obj->flags >> 5) & 1u;
    } else if (slotType == 2) {
        pickHigher = (obj->flags >> 6) & 1u;
    } else {
        return 0ULL;
    }

    i32 scratch = 0;
    void* baseRec = Db2GetRecord11_1408638B0(g_Db2CharCustDb11_142CF8A90, obj->entryId, 0ULL, &scratch);
    if (!baseRec) {
        return 0ULL;
    }

    const u8* baseBytes = static_cast<const u8*>(baseRec);
    i32 groupKey = Db2GetCustGroupKey11_14166DF70(baseBytes + 8);

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = groupKey;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2CharCustIdx11_142CFAFF8;
    query.matchKey = groupKey;

    Db2RangeIter11 iter{};
    Db2OpenRangeIterA11_140700CF0(&query, &iter);

    void* matches[2] = {nullptr, nullptr};
    u32 matchCount = 0;
    while (iter.curIdx != -1) {
        void* recPtr = Db2IterDeref11(iter);
        Db2TableMeta11* meta = Db2GetCustTable11_1407DEE20();
        Db2SectionInfo11* sec = meta->sectionInfo;
        u8 recSlot = 0;

        if (sec && (reinterpret_cast<u64>(recPtr) - sec->dataBase) <
                       static_cast<u64>(sec->recordCount * sec->recordStride)) {
            Db2ColumnDef11* col = meta->cols;
            switch (col->col2StorageType) {
                case 1:
                    recSlot = static_cast<u8>(ReadPackedBitsAt11(
                        recPtr, col->col2BitOffOrDef, static_cast<u8>(col->col2BitWidth), false));
                    break;
                case 2: {
                    i32 key = Db2GetBitfield64_140863740(meta, recPtr);
                    Db2HashMapTable11* mapObj = meta->commonMaps;
                    Db2HashLookupIter11 found{};
                    Db2HashMapFind11_14022D8A0(&mapObj->map2BucketCount, &found, &key);
                    if (found.entry == mapObj->map2Buckets + mapObj->map2BucketCount) {
                        recSlot = static_cast<u8>(col->col2BitOffOrDef);
                    } else {
                        recSlot = static_cast<u8>(found.entry->value);
                    }
                    break;
                }
                case 3: {
                    u32 palIdx = static_cast<u32>(ReadPackedBitsAt11(
                        recPtr, col->col2BitOffOrDef, static_cast<u8>(col->col2BitWidth), false));
                    recSlot = static_cast<u8>(meta->paletteTables[6][palIdx]);
                    break;
                }
                case 5:
                    recSlot = static_cast<u8>(ReadPackedBitsAt11(
                        recPtr, col->col2BitOffOrDef, static_cast<u8>(col->col2BitWidth), true));
                    break;
                default:
                    recSlot = 0;
                    break;
            }
        } else {
            const u8* bytes = static_cast<const u8*>(recPtr);
            recSlot = bytes[meta->layout->fieldOffsets[2]];
        }

        if (static_cast<std::int8_t>(recSlot) == slotType) {
            matches[matchCount++] = recPtr;
            if (matchCount >= 2u) {
                break;
            }
        }
        Db2IterAdvance11(iter);
    }

    Db2RangeCleanup11(query, iter);

    if (matchCount == 0u) {
        return 0ULL;
    }
    if (matchCount == 1u) {
        return Db2GetCustChoiceU16_14166DDB0(matches[0]);
    }
    void* chosen = matches[1];
    u8 ord1 = Db2GetCustChoiceOrder11_14166D7D0(matches[1]);
    u8 ord0 = Db2GetCustChoiceOrder11_14166D7D0(matches[0]);
    if (pickHigher ? (ord0 > ord1) : (ord0 < ord1)) {
        chosen = matches[0];
    }
    return Db2GetCustChoiceU16_14166DDB0(chosen);
}

// 0x1405B4550 (746B) - Run post-header hooks and deserialize all PSV row columns into target record
u32 PsvReaderApplyRowFields(void* readerObj, void* unusedArg, void* outRow) {
    (void)unusedArg;
    auto* rdr = static_cast<PsvReaderObj11*>(readerObj);
    u32 rc = PsvReadNextLine11_14212EC20(rdr);
    if (rc != 0u) {
        return rc;
    }

    if (!rdr->postHeaderDone) {
        PsvHookNode11* node = rdr->hookSentinel.next;
        while (node != &rdr->hookSentinel) {
            void* fnObj = &node->functorRaw;
            if ((node->functorRaw & 1ULL) != 0ULL) {
                fnObj = reinterpret_cast<void*>(node->functorRaw & ~1ULL);
            }
            void** fnVtbl = *static_cast<void***>(fnObj);
            using HookFn = u8 (*)(void*, void*);
            if (!reinterpret_cast<HookFn>(fnVtbl[1])(fnObj, rdr->headerState)) {
                PsvLogBuf11 log{};
                log.fmt = "post header hook failed";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "PSVReaderWriter";
                PsvLogBegin11_1403DF830(&log, kPsvHdrPath, 785ULL);
                PsvLogEnd11_1403DFB00(&log);
                PsvLogFlush11_1403DDFD0(&log);
                return 4u;
            }
            node = node->next;
        }
        rdr->postHeaderDone = 1;
    }

    ++rdr->rowsParsed;
    for (u64 i = 0; i < rdr->fieldCount; ++i) {
        PsvFieldDesc11* field = rdr->fieldDescs[i];
        i32 colIdx = field->columnIdx;
        using ParseFn = u8 (*)(PsvFieldDesc11*, const char*, u64, PsvColMeta24_11*, void*);
        if (colIdx == -1) {
            if ((field->flags & 0x10u) == 0u) {
                using IntFn = i32 (*)(PsvFieldDesc11*);
                PsvColMeta24_11 defMeta{};
                defMeta.name = field->name;
                defMeta.extra = reinterpret_cast<IntFn>(field->vtable[5])(field);
                defMeta.version = rdr->version;
                defMeta.typeId = reinterpret_cast<IntFn>(field->vtable[4])(field);
                if (!reinterpret_cast<ParseFn>(field->vtable[1])(field, g_PsvEmptyStr11_1425E1A15, 0ULL, &defMeta, outRow)) {
                    PsvLogBuf11 log{};
                    log.fmt = "default initialization failed for field '%s'";
                    log.outBuf = log.storage;
                    log.capacity = 512;
                    log.level = 5;
                    log.category = "PSVReaderWriter";
                    PsvLogBegin11_1403DF830(&log, kPsvHdrPath, 811ULL);
                    PsvLogArgStr11_1403DDDA0(&log, defMeta.name);
                    PsvLogEnd11_1403DFB00(&log);
                    PsvLogFlush11_1403DDFD0(&log);
                }
            }
        } else {
            PsvColMeta24_11* meta = &rdr->colMetas[colIdx];
            PsvColSlice16_11* slice = &rdr->rowSlices[colIdx];
            if (slice->len == 0 && (field->flags & 1u) != 0u) {
                PsvLogMissingReq11_14212EB50(rdr, field->name, colIdx, meta);
                return 4u;
            }
            if (!reinterpret_cast<ParseFn>(field->vtable[1])(field, slice->ptr, slice->len, meta, outRow)) {
                PsvLogParseErr11_14212E9A0(rdr, field->name, static_cast<u32>(field->columnIdx));
                return 4u;
            }
        }
    }
    return 0u;
}

// 0x1406018D0 (675B) - Validate character customization option/choice pairs against DB2 rules
u8 Db2ValidateCharCustomizationSet(void* setObj, u32 filterFlags, u32** outFailedPair) {
    auto* set = static_cast<Db2CharSetObj11*>(setObj);
    if (!set->modelId || !set->validFlag || set->sexId == -1) {
        return 0;
    }
    void* modelRec = Db2FindCharModelRec11_1405FFC30(set->modelId, set->sexId);
    if (!modelRec) {
        return 0;
    }

    Db2CharSetPair11* pair = set->pairs;
    Db2CharSetPair11* endPair = set->pairs + set->pairCount;
    for (; pair != endPair; ++pair) {
        if (!Db2CheckCharOptValid11_140600BB0(set, pair->optionId, filterFlags)) {
            if (outFailedPair) {
                *outFailedPair = &pair->optionId;
            }
            return 0;
        }
    }

    const u8* modelBytes = static_cast<const u8*>(modelRec);
    i32 setKey = Db2GetCharSetKey11_1405C9830(modelBytes + 24);
    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = setKey;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2CharSetIdx11_142CCD9B8;
    query.matchKey = setKey;

    Db2RangeIter11 iter{};
    Db2OpenRangeIterB11_140238650(&query, &iter);

    u64 validCount = 0;
    while (iter.curIdx != -1) {
        const u8* recBytes = static_cast<const u8*>(Db2IterDeref11(iter));
        u32 optId = Db2GetCharOptId11_1405C79F0(recBytes + 4);
        if (Db2CheckCharOptValid11_140600BB0(set, optId, filterFlags)) {
            ++validCount;
        }
        Db2IterAdvance11(iter);
    }
    Db2RangeCleanup11(query, iter);

    if (validCount != set->pairCount) {
        return 0;
    }

    pair = set->pairs;
    endPair = set->pairs + set->pairCount;
    for (; pair != endPair; ++pair) {
        u8 scratch[16]{};
        void* choiceRec = Db2GetRecord11_1408638B0(g_Db2CharChoiceDb11_142CCCF70, pair->choiceId, 0ULL, scratch);
        if (!choiceRec) {
            return 0;
        }
        const u8* choiceBytes = static_cast<const u8*>(choiceRec);
        if (Db2GetChoiceParentOpt11_1405C8D70(choiceBytes + 4) != pair->optionId ||
            !Db2CheckCharChoiceValid11_1406005F0(set, pair->choiceId, filterFlags, 0ULL)) {
            if (outFailedPair) {
                *outFailedPair = &pair->optionId;
            }
            return 0;
        }
    }
    return 1;
}

// 0x141476480 (624B) - Dispatch kind-4 spell actor kits and bind script actor entry
u64 Db2DispatchSpellActorKind4(void* actorMgr, u32 spellId) {
    u8 scratch[16]{};
    void* rec = Db2GetRecord11_1408638B0(g_Db2SpellActorDb11_142CD3FD0, spellId, 0ULL, scratch);
    if (!rec) {
        return 0ULL;
    }

    u8 actorCtx[32]{};
    Db2ActorCtxInit11_141406D20(actorCtx, 3ULL);

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(spellId);
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2SpellActorIdx11_142D132D8;
    query.matchKey = static_cast<i32>(spellId);

    Db2RangeIter11 iter{};
    Db2OpenRangeIterB11_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* row = Db2IterDeref11(iter);
        if (Db2ActorPredKind4_1423755F0(row)) {
            u32 kitId = Db2ActorReadKitId11_1410B66F0(row);
            Db2ActorDispatch11_141476D80(actorMgr, spellId, kitId, 4, actorCtx, 0ULL);
        }
        Db2IterAdvance11(iter);
    }
    Db2RangeCleanup11(query, iter);

    u8 flag = Db2ActorGetFlags11_1413E9D90();
    auto* mgr = static_cast<Db2ScriptActorMgr11*>(actorMgr);
    void* actor = Db2ActorLookup11_141484700(mgr->actorLookup, flag, kScriptActorPath, 1302ULL);
    if (actor) {
        u64 zeroPair[2] = {0, 0};
        Db2ActorBind11_1413F6410(actor, 0, rec, spellId, 0ULL, zeroPair, 0);
    }
    return Db2ActorCtxDtor11_1401FEC30(actorCtx);
}

// 0x14087BD60 (564B) - Replace DB2 indexed table record (u16 key slot) and re-sort
u8 Db2ReplaceTableEntryU16(void* tableObj, void* oldRec, void* newRec, u32 sortKey, u16 oldIdxKey, u8 removeIdx) {
    auto* tbl = static_cast<Db2TableStorage11*>(tableObj);
    if (oldRec) {
        if (removeIdx) {
            auto* slots = static_cast<Db2KeySlotU16_11*>(tbl->keySlots);
            for (u64 i = 0; i < tbl->keySlotCount; ++i) {
                if (slots[i].key == oldIdxKey) {
                    slots[i].key = static_cast<u16>(0xFFFEu);
                    break;
                }
            }
        }
        for (u64 i = 0; i < tbl->recordCount; ++i) {
            if (tbl->records[i].recordPtr == oldRec) {
                if (i + 1 < tbl->recordCount) {
                    tbl->records[i] = tbl->records[tbl->recordCount - 1];
                }
                --tbl->recordCount;
                break;
            }
        }
    }

    if (newRec) {
        u64 cap = static_cast<u64>(tbl->recordCapFlags) & 0x7FFFFFFFFFFFFFFFULL;
        if (tbl->recordCount == cap && cap + 1 >= cap) {
            u64 half = (static_cast<u64>(tbl->recordCapFlags) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            u64 grow = (cap + half >= cap + 1) ? half : 1ULL;
            u64 newCap = cap + grow;
            tbl->recordCapFlags = static_cast<std::int64_t>(
                (static_cast<u64>(tbl->recordCapFlags) & 0x8000000000000000ULL) | (newCap & 0x7FFFFFFFFFFFFFFFULL));
            u32 hash = Fnv1aCstr11(kDbcTypesPath);
            auto* newArr = static_cast<Db2RecordPair16_11*>(
                Db2AllocHeap11_14020B0A0(static_cast<u32>(16ULL * newCap), 36u, kDbcTypesPath, hash, 251, 0u));
            for (u64 i = 0; i < tbl->recordCount; ++i) {
                newArr[i] = tbl->records[i];
            }
            if (tbl->recordCapFlags >= 0) {
                Db2FreeHeap11_14020B190(tbl->records, kDbcTypesPath, 255ULL);
            }
            tbl->records = newArr;
            tbl->recordCapFlags = static_cast<std::int64_t>(
                static_cast<u64>(tbl->recordCapFlags) & 0x7FFFFFFFFFFFFFFFULL);
        }
        Db2RecordPair16_11& dst = tbl->records[tbl->recordCount++];
        dst.sortKey = sortKey;
        dst.recordPtr = newRec;
    }

    Db2SortRecordPairs11_14087D1C0(tbl->records, tbl->records + tbl->recordCount, tbl->recordCount, 0ULL);
    return 1;
}

// 0x140874070 (548B) - Replace DB2 indexed table record (u32 key slot) and re-sort
u8 Db2ReplaceTableEntryU32(void* tableObj, void* oldRec, void* newRec, u32 sortKey, u32 oldIdxKey, u8 removeIdx) {
    auto* tbl = static_cast<Db2TableStorage11*>(tableObj);
    if (oldRec) {
        if (removeIdx) {
            auto* slots = static_cast<Db2KeySlotU32_11*>(tbl->keySlots);
            for (u64 i = 0; i < tbl->keySlotCount; ++i) {
                if (slots[i].key == oldIdxKey) {
                    slots[i].key = 0xFFFFFFFEu;
                    break;
                }
            }
        }
        for (u64 i = 0; i < tbl->recordCount; ++i) {
            if (tbl->records[i].recordPtr == oldRec) {
                if (i + 1 < tbl->recordCount) {
                    tbl->records[i] = tbl->records[tbl->recordCount - 1];
                }
                --tbl->recordCount;
                break;
            }
        }
    }

    if (newRec) {
        u64 cap = static_cast<u64>(tbl->recordCapFlags) & 0x7FFFFFFFFFFFFFFFULL;
        if (tbl->recordCount == cap && cap + 1 >= cap) {
            u64 half = (static_cast<u64>(tbl->recordCapFlags) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            u64 grow = (cap + half >= cap + 1) ? half : 1ULL;
            u64 newCap = cap + grow;
            tbl->recordCapFlags = static_cast<std::int64_t>(
                (static_cast<u64>(tbl->recordCapFlags) & 0x8000000000000000ULL) | (newCap & 0x7FFFFFFFFFFFFFFFULL));
            u32 hash = Fnv1aCstr11(kDbcTypesPath);
            auto* newArr = static_cast<Db2RecordPair16_11*>(
                Db2AllocHeap11_14020B0A0(static_cast<u32>(16ULL * newCap), 36u, kDbcTypesPath, hash, 251, 0u));
            for (u64 i = 0; i < tbl->recordCount; ++i) {
                newArr[i] = tbl->records[i];
            }
            if (tbl->recordCapFlags >= 0) {
                Db2FreeHeap11_14020B190(tbl->records, kDbcTypesPath, 255ULL);
            }
            tbl->records = newArr;
            tbl->recordCapFlags = static_cast<std::int64_t>(
                static_cast<u64>(tbl->recordCapFlags) & 0x7FFFFFFFFFFFFFFFULL);
        }
        Db2RecordPair16_11& dst = tbl->records[tbl->recordCount++];
        dst.sortKey = sortKey;
        dst.recordPtr = newRec;
    }

    Db2SortRecordPairs11_14087D1C0(tbl->records, tbl->records + tbl->recordCount, tbl->recordCount, 0ULL);
    return 1;
}

// 0x1414766F0 (538B) - Dispatch kind-2 spell actor kits for a spell ID
u64 Db2DispatchSpellActorKind2(void* actorMgr, u32 spellId) {
    u8 scratch[16]{};
    if (!Db2GetRecord11_1408638B0(g_Db2SpellActorDb11_142CD3FD0, spellId, 0ULL, scratch)) {
        return 0ULL;
    }
    u8 actorCtx[32]{};
    Db2ActorCtxInit11_141406D20(actorCtx, 3ULL);

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(spellId);
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2SpellActorIdx11_142D132D8;
    query.matchKey = static_cast<i32>(spellId);

    Db2RangeIter11 iter{};
    Db2OpenRangeIterB11_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* row = Db2IterDeref11(iter);
        if (Db2ActorPredKind2A_1423756B0(row) || Db2ActorPredKind2B_1423753C0(row)) {
            u32 kitId = Db2ActorReadKitId11_1410B66F0(row);
            Db2ActorDispatch11_141476D80(actorMgr, spellId, kitId, 2, actorCtx, 0ULL);
        }
        Db2IterAdvance11(iter);
    }
    Db2RangeCleanup11(query, iter);
    return Db2ActorCtxDtor11_1401FEC30(actorCtx);
}

// 0x14162DC60 (525B) - Select highest eligible spell rank display entry and store globals
void Db2SelectHighestSpellRankDisplay(i32 spellId) {
    g_Db2BestSpellDisplayId11_1431A5000 = 0;
    g_Db2BestSpellRank11_1431A4FFC = 0;
    if (!spellId) {
        return;
    }

    i32 bestRank = -1;
    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = spellId;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2SpellRankIdx11_142CEA6D8;
    query.matchKey = spellId;

    Db2RangeIter11 iter{};
    Db2OpenRangeIterA11_140700CF0(&query, &iter);

    while (iter.curIdx != -1) {
        const u8* recOff8 = static_cast<const u8*>(Db2IterDeref11(iter)) + 8;
        i32 rank = static_cast<i32>(Db2SpellRankGetOrder11_14162BC80(recOff8));
        if (rank > bestRank) {
            u8 flags = Db2SpellRankGetFlags11_14162BE90(recOff8);
            if ((flags & 1u) == 0u ||
                ((flags & 2u) != 0u && !Db2CheckBuildFeature11_142375230(Db2GetActiveBuildFlag11_1415DCDE0()))) {
                bestRank = rank;
                g_Db2BestSpellDisplayId11_1431A5000 = Db2SpellRankGetDisplay11_14162C480(recOff8);
            }
        }
        Db2IterAdvance11(iter);
    }

    Db2RangeCleanup11(query, iter);
    g_Db2BestSpellRank11_1431A4FFC = bestRank + 1;
}

// 0x141475540 (523B) - Dispatch kind-0 spell actor kits for a spell ID
u64 Db2DispatchSpellActorKind0(void* actorMgr, u32 spellId) {
    u8 scratch[16]{};
    if (!Db2GetRecord11_1408638B0(g_Db2SpellActorDb11_142CD3FD0, spellId, 0ULL, scratch)) {
        return 0ULL;
    }
    u8 actorCtx[32]{};
    Db2ActorCtxInit11_141406D20(actorCtx, 3ULL);

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(spellId);
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2SpellActorIdx11_142D132D8;
    query.matchKey = static_cast<i32>(spellId);

    Db2RangeIter11 iter{};
    Db2OpenRangeIterB11_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* row = Db2IterDeref11(iter);
        if (Db2ActorPredKind0_142375310(row)) {
            u32 kitId = Db2ActorReadKitId11_1410B66F0(row);
            Db2ActorDispatch11_141476D80(actorMgr, spellId, kitId, 0, actorCtx, 0ULL);
        }
        Db2IterAdvance11(iter);
    }
    Db2RangeCleanup11(query, iter);
    return Db2ActorCtxDtor11_1401FEC30(actorCtx);
}

// 0x1408681F0 (521B) - Complete async DB2 section load and flush pending grouped sections
void WowClientDb2ReleaseSectionCache(void* db2Obj, u32 sectionIdx, void* pendingBuf) {
    auto* db = static_cast<Db2ClientBase11*>(db2Obj);
    u64 sectionKey = reinterpret_cast<u64>(db->metaArr[sectionIdx].ownerDb2);

    using ReleaseSlotFn = void (*)(Db2ClientBase11*, u64);
    reinterpret_cast<ReleaseSlotFn>(db->vtable[39])(db, db->liveArr[sectionIdx].field10);
    db->liveArr[sectionIdx].field08 = 0;
    db->liveArr[sectionIdx].field10 = 0;
    db->liveArr[sectionIdx].pendingBuf = pendingBuf;
    --db->pendingSectionCount;

    if (!g_Db2SectionCacheBuckets11_142B8F948) {
        return;
    }

    Db2SectionHashNode11* node =
        g_Db2SectionCacheBuckets11_142B8F948[sectionKey & (g_Db2SectionCacheCap11_142B8F940 - 1)];
    while (node && node->hashKey != sectionKey) {
        node = node->next;
    }
    if (!node || node->refCount-- != 1u) {
        return;
    }

    Db2SectionGroupList11* grp = Db2FindSectionGroup11_1408605B0(&g_Db2SectionCacheCap11_142B8F940, &sectionKey);
    for (u64 i = 0; i < grp->count; ++i) {
        Db2SectionSlot40_11* slot = grp->items[i];
        auto* owner = static_cast<Db2ClientBase11*>(slot->ownerDb2);
        u32 idx = static_cast<u32>(slot - owner->liveArr);

        using GetSizeFn = i32 (*)(Db2ClientBase11*, u32);
        i32 dataSize = reinterpret_cast<GetSizeFn>(owner->vtable[36])(owner, idx);

        Db2SectionStream11 stream{};
        stream.vtable = g_Db2SectionStreamVtbl11_1425F3A68;
        stream.dataPtr = slot->pendingBuf;
        stream.curPos = 0;
        stream.state0 = -1;
        stream.dataSize = dataSize;
        stream.state2 = 0;

        using LoadFn = void (*)(Db2ClientBase11*, Db2SectionStream11*, u32, u8);
        reinterpret_cast<LoadFn>(owner->vtable[11])(owner, &stream, idx, 1u);

        Db2FreeHeap11_14020B190(slot->pendingBuf, kWowClientDb2Path, 3831ULL);
        slot->pendingBuf = nullptr;
        stream.vtable = g_Db2SectionStreamVtbl11_1425F3A68;
        if (stream.state0 != -1) {
            Db2StreamClose11_1405B8F60(&stream, &stream.dataPtr, &stream.curPos, &stream.state0);
        }
    }
    Db2EraseSectionGroup11_14086BDB0(&g_Db2SectionCacheCap11_142B8F940, &sectionKey);
}

// 0x141B30720 (516B) - Initialize scene sound effect entry from DB2 record and trigger playback
u64 Db2InitSceneSoundEffectEntry(void* sceneObj, void* unusedArg, void* ownerPtr, u8 useAltSound, u32 entryId) {
    (void)unusedArg;
    auto* scene = static_cast<Db2SceneObj11*>(sceneObj);
    scene->owner = ownerPtr;
    u64 res = Db2SceneReset11_141B338B0(scene);
    scene->entryId = entryId;
    if (!entryId) {
        return res;
    }

    res = Db2HasRecord11_140863810(g_Db2SceneSoundDb11_142D17C80, entryId);
    if (!res) {
        return res;
    }

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(scene->entryId);
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2SceneSoundIdx11_142D17D18;
    query.matchKey = static_cast<i32>(scene->entryId);

    Db2RangeIter11 iter{};
    Db2OpenRangeIterA11_140700CF0(&query, &iter);
    void* recPtr = Db2IterDeref11(iter);
    Db2RangeCleanup11(query, iter);

    u32 pos12[3] = {0, 0, 0};
    u8 mat16[16]{};
    u8 flagOut = 0;
    Db2InitPosVec11_1415253E0(pos12);
    Db2SceneComputeTransform11_141B2FC70(scene, mat16, pos12, &flagOut);
    if (flagOut) {
        scene->flags |= 0x10u;
    }

    struct SoundParamsBuf11 {
        u8 mode;                   // +0x00
        u8 pad01[19];              // +0x01..+0x13
        i32 activeFlag;            // +0x14 (20)
        u8 rest[320];              // +0x18..
    } soundParams{};
    Db2SoundParamsInit11_140A0A3F0(&soundParams);
    soundParams.activeFlag = 1;
    soundParams.mode = 2;
    if (useAltSound) {
        scene->flags |= 8u;
    }

    u32 altId = Db2SceneGetAltSoundId11_141B2E120(recPtr);
    u32 mainId = Db2SceneGetMainSoundId11_141B2E2E0(recPtr);
    u32 chosenId = useAltSound ? altId : mainId;
    Db2PlaySceneSound11_141539D00(scene->soundTarget, chosenId, mat16, &soundParams, 0ULL, 0);
    return Db2SoundParamsDtor11_1409C4F40(&soundParams);
}

// 0x141476270 (514B) - Dispatch kind-5 spell actor kits for a spell ID
void Db2DispatchSpellActorKind5(void* actorMgr, u32 spellId) {
    u8 scratch[16]{};
    if (!Db2GetRecord11_1408638B0(g_Db2SpellActorDb11_142CD3FD0, spellId, 0ULL, scratch)) {
        return;
    }
    u8 actorCtx[32]{};
    Db2ActorCtxInit11_141406D20(actorCtx, 3ULL);

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = static_cast<i32>(spellId);
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2SpellActorIdx11_142D132D8;
    query.matchKey = static_cast<i32>(spellId);

    Db2RangeIter11 iter{};
    Db2OpenRangeIterB11_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* row = Db2IterDeref11(iter);
        if (Db2ActorPredKind5_142375360(row)) {
            u32 kitId = Db2ActorReadKitId11_1410B66F0(row);
            Db2ActorDispatch11_141476D80(actorMgr, spellId, kitId, 5, actorCtx, 0ULL);
        }
        Db2IterAdvance11(iter);
    }
    Db2RangeCleanup11(query, iter);
}

// 0x1412BE130 (513B) - Apply spell visual kit list to a resolved unit GUID
void Db2ApplyUnitSpellVisualKitList(const void* eventData) {
    const auto* ev = static_cast<const Db2UnitVisualEvent11*>(eventData);
    u64 guidCopy[2] = {ev->guidLo, ev->guidHi};
    Db2UnitHandleObj11* unit = Db2ResolveUnitGuid11_141484770(guidCopy, 8ULL, kUnitCPath, 2596ULL);
    if (!unit) {
        return;
    }

    Db2RangeQueryBuf11 query{};
    query.curIdx = -1;
    query.searchKey = ev->kitListId;
    query.heapPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.indexObj = g_Db2SpellActorIdx11_142D132D8;
    query.matchKey = ev->kitListId;

    Db2RangeIter11 iter{};
    Db2OpenRangeIterB11_140238650(&query, &iter);

    while (iter.curIdx != -1) {
        void* row = Db2IterDeref11(iter);
        if (Db2ActorPredKind0_142375310(row)) {
            u32 kitId = Db2ActorReadKitId11_1410B66F0(row);
            Db2TriggerUnitVisualKit11_1412932A0(unit->visualHost, 0, kitId, 0, 1);
        }
        Db2IterAdvance11(iter);
    }
    Db2RangeCleanup11(query, iter);
}

// 0x14086E0A0 (414B) - Reserve 40-byte DB2 index vector (DBCTypes default tag)
u64 Db2ReserveIndexVec40Default(Db2IndexVec40* vec, u64 newCap) {
    return Db2ReserveIndexVec40Tagged11(vec, newCap, kDbcTypesPath, 36u, 251, 255u);
}

// 0x14086E710 (412B) - Reserve 40-byte DB2 index vector (TUniqueIdxByString tag)
u64 Db2ReserveIndexVec40UniqueString(Db2IndexVec40* vec, u64 newCap) {
    return Db2ReserveIndexVec40Tagged11(
        vec, newCap, ".?AVTUniqueIdxByString@WowClientDB2_Base@@", 11u, -6, 4294967290u);
}

// 0x14086E570 (412B) - Reserve 40-byte DB2 index vector (TUniqueIdxByInt tag)
u64 Db2ReserveIndexVec40UniqueInt(Db2IndexVec40* vec, u64 newCap) {
    return Db2ReserveIndexVec40Tagged11(
        vec, newCap, ".?AVTUniqueIdxByInt@WowClientDB2_Base@@", 11u, -6, 4294967290u);
}

// 0x14086E3D0 (412B) - Reserve 40-byte DB2 index vector (IndexDataMap tag)
u64 Db2ReserveIndexVec40IndexDataMap(Db2IndexVec40* vec, u64 newCap) {
    return Db2ReserveIndexVec40Tagged11(
        vec, newCap, ".?AVIndexDataMap@WowClientDB2_Base@@", 11u, -6, 4294967290u);
}

} // namespace wow
