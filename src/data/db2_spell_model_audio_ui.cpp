#include "wow/data.h"
#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u32 kFnvOffsetBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kSpellModelSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\SpellModel.cpp";
constexpr const char* kCameraManagerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraManager.cpp";
constexpr const char* kChrCustomizationChoiceTag = ".?AUChrCustomizationOptionChoice@@";
constexpr const char* kCameraModeBufferTag = ".?AUCCameraModeBuffer@@";
constexpr const char* kBlzStringTag =
    ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
constexpr const char* kChainedHashIntTag = ".?AU?$chained_hash_node@H@blz@@";
constexpr const char* kChainedHashPairU32Tag = ".?AU?$chained_hash_node@U?$pair@II@blz@@@blz@@";

inline u32 ComputeFnv1aTagHash(const char* str) {
    u32 hash = kFnvOffsetBasis;
    const u8* p = reinterpret_cast<const u8*>(str);
    while (*p != 0) {
        hash = kFnvPrime * (hash ^ static_cast<u32>(*p));
        ++p;
    }
    return hash;
}

inline u64 MurmurHash64Mix(u64 val) {
    val = 0xFF51AFD7ED558CCDuLL * (val ^ (val >> 33));
    val = 0xC4CEB9FE1A85EC53uLL * (val ^ (val >> 33));
    return val ^ (val >> 33);
}

inline float ExtractFloatFromDoubleRet(double d) {
    u64 bits = 0;
    std::memcpy(&bits, &d, sizeof(u64));
    u32 lo = static_cast<u32>(bits);
    float f = 0.0f;
    std::memcpy(&f, &lo, sizeof(float));
    return f;
}

struct ObjectGuid16 {
    u64 lo;                             // +0x00
    u64 hi;                             // +0x08
};
static_assert(sizeof(ObjectGuid16) == 16, "ObjectGuid16 size");

struct SpellEquipItemRec {
    u8 itemClass;                       // +0x00
    u8 itemSubClass;                    // +0x01
    u8 pad02[2];
    u8 scaleMode;                       // +0x04
};
static_assert(offsetof(SpellEquipItemRec, scaleMode) == 4, "SpellEquipItemRec::scaleMode");

struct UnitDisplayVtable512 {
    u64 slot0;
    const SpellEquipItemRec* (*GetSlotItem)(void* self, u32 slot, u64 flag); // +0x08
    i32 (*GetSlotDisplayId)(void* self, u32 slot, i32 isAlt);                // +0x10 (16)
    u64 slot3;
    void (*PrepareEquipment)(void* self, u64 arg);                           // +0x20 (32)
    u64 slotsMid[15];
    void (*GetCustomizationVars)(void* self, i32* outA, i32* outB, i32* outC); // +0xA0 (160)
};
static_assert(offsetof(UnitDisplayVtable512, PrepareEquipment) == 32, "UnitDisplayVtable512::PrepareEquipment");
static_assert(offsetof(UnitDisplayVtable512, GetCustomizationVars) == 160, "UnitDisplayVtable512::GetCustomizationVars");

struct UnitDisplaySubHost {
    const UnitDisplayVtable512* vtable;
};

struct UnitDescBlock392 {
    u8 pad00[180];                      // +0x00..+0xB3
    u8 raceByte;                        // +0xB4 (180)
    u8 padB5[2];
    u8 genderByte;                      // +0xB7 (183)
};
static_assert(offsetof(UnitDescBlock392, raceByte) == 180, "UnitDescBlock392::raceByte");
static_assert(offsetof(UnitDescBlock392, genderByte) == 183, "UnitDescBlock392::genderByte");

struct SpellUnitActorObj {
    u8 pad00[392];                      // +0x00..+0x187
    UnitDescBlock392* unitDesc;         // +0x188 (392)
    u8 pad190[112];                     // +0x190..+0x1FF
    UnitDisplaySubHost* displaySub;     // +0x200 (512)
};
static_assert(offsetof(SpellUnitActorObj, unitDesc) == 392, "SpellUnitActorObj::unitDesc");
static_assert(offsetof(SpellUnitActorObj, displaySub) == 512, "SpellUnitActorObj::displaySub");

struct CharCustomInitCtx {
    u8 header[40];                      // +0x00..+0x27
    void* choicesBuf;                   // +0x28 (40 -> v98/v101)
    u64 choiceCount;                    // +0x30 (48)
    std::int64_t capFlags;              // +0x38 (56 -> v99/v102)
    void* attachedModel;                // +0x40 (64 -> v103)
    u8 flags;                           // +0x48 (72 -> v104)
    u8 pad49[7];
};
static_assert(offsetof(CharCustomInitCtx, choicesBuf) == 40, "CharCustomInitCtx::choicesBuf");
static_assert(offsetof(CharCustomInitCtx, capFlags) == 56, "CharCustomInitCtx::capFlags");
static_assert(offsetof(CharCustomInitCtx, attachedModel) == 64, "CharCustomInitCtx::attachedModel");
static_assert(offsetof(CharCustomInitCtx, flags) == 72, "CharCustomInitCtx::flags");

struct Db2RangeIterVtable {
    u64 slots[5];
    void* (*GetRecord)(void* self, i32* cursor);  // +0x28 (40)
    u64 slot6;
    void (*Advance)(void* self, i32* cursor);     // +0x38 (56)
};
struct Db2RangeIterHost {
    const Db2RangeIterVtable* vtable;
};

struct Db2RangeSeed {
    i32 curIndex;                       // +0x00
    i32 keyValue;                       // +0x04
    char* bufPtr;                       // +0x08
    u64 count;                          // +0x10
    std::int64_t capFlags;              // +0x18
    char inlineBuf[8192];               // +0x20..+0x201F
    void* tablePtr;                     // +0x2020
    i32 filterKey;                      // +0x2028
    u32 pad202C;
};

struct Db2RangeCursor {
    i32 cursor;                         // +0x00
    u32 pad04;                          // +0x04
    void* allocBuf;                     // +0x08
    u64 count;                          // +0x10
    std::int64_t capFlags;              // +0x18
    u8 inlineData[8192];                // +0x20..+0x201F
    Db2RangeIterHost* iterHost;         // +0x2020
};

struct SpellTexReplaceList {
    const void* vtable;                 // +0x00
    void* headPrev;                     // +0x08
    void* headNext;                     // +0x10
    u64 count;                          // +0x18
    i32 extra;                          // +0x20
    u32 pad24;
};

struct SpellDisplayModelInfo {
    u8 pad00[24];                       // +0x00..+0x17
    u8 flagsPayload[8];                 // +0x18 (24)
};

struct BrawlStr40 {
    char* data;                         // +0x00
    u64 length;                         // +0x08
    std::int64_t capFlags;              // +0x10
    char inlineBuf[16];                 // +0x18..+0x27
};
static_assert(sizeof(BrawlStr40) == 40, "BrawlStr40 size");

struct BrawlTooltipInfo {
    u64 pad00;                          // +0x00
    BrawlStr40 titleStr;                // +0x08..+0x2F (v17 at +0x08, v18 at +0x18)
    BrawlStr40 descStr;                 // +0x30..+0x57 (v19 at +0x30, v20 at +0x40)
    BrawlStr40 rulesStr;                // +0x58..+0x7F (v21 at +0x58, v22 at +0x60, v23 at +0x68)
    u8 isActive;                        // +0x80 (v24)
    u8 pad81[3];
    i32 secondsLeft;                    // +0x84 (v25)
    u8 hasTimer;                        // +0x88 (v26)
    u8 pad89[15];                       // +0x89..+0x97
    BrawlStr40* mapNames;               // +0x98 (v27)
    u64 mapCount;                       // +0xA0 (v28)
    std::int64_t mapCapFlags;           // +0xA8 (v29)
    u64 padB0;                          // +0xB0
    u8 hasBrawlData;                    // +0xB8 (v30)
    u8 padB9[7];
};
static_assert(offsetof(BrawlTooltipInfo, titleStr) == 8, "BrawlTooltipInfo::titleStr");
static_assert(offsetof(BrawlTooltipInfo, descStr) == 48, "BrawlTooltipInfo::descStr");
static_assert(offsetof(BrawlTooltipInfo, rulesStr) == 88, "BrawlTooltipInfo::rulesStr");
static_assert(offsetof(BrawlTooltipInfo, isActive) == 128, "BrawlTooltipInfo::isActive");
static_assert(offsetof(BrawlTooltipInfo, secondsLeft) == 132, "BrawlTooltipInfo::secondsLeft");
static_assert(offsetof(BrawlTooltipInfo, hasTimer) == 136, "BrawlTooltipInfo::hasTimer");
static_assert(offsetof(BrawlTooltipInfo, mapNames) == 152, "BrawlTooltipInfo::mapNames");
static_assert(offsetof(BrawlTooltipInfo, hasBrawlData) == 184, "BrawlTooltipInfo::hasBrawlData");

struct CharSectionQueryArg {
    u32 groupId;                        // +0x00
    u8 flagByte;                        // +0x04
    u8 pad05[3];
};

struct CharCustomChoicePair {
    u32 choiceId;                       // +0x00
    u32 choiceVal;                      // +0x04
};
static_assert(sizeof(CharCustomChoicePair) == 8, "CharCustomChoicePair size");

struct CharCustomChoiceVec {
    CharCustomChoicePair* data;         // +0x00
    u64 count;                          // +0x08
};

struct CharSectionRecord {
    u8 pad00[24];                       // +0x00..+0x17
    u8 groupPayload[8];                 // +0x18 (24)
};

struct Db2CompressedHdr {
    u64 pad00;                          // +0x00
    u64 recordDataBase;                 // +0x08
    u8 pad10[32];                       // +0x10..+0x2F
    u32 recordSize;                     // +0x30 (48)
    u8 pad34[12];                       // +0x34..+0x3F
    u32 recordCount;                    // +0x40 (64)
};

struct Db2ColStorageDesc {
    u32 storageType;                    // +0x00
    u32 bitOffsetOrDefault;             // +0x04
    u32 bitWidth;                       // +0x08
};

struct Db2CommonEntry {
    i32 key;
    u32 value;
};

struct Db2CommonMapCol1 {
    u64 pad00[5];                       // +0x00..+0x27
    u64 bucketCount;                    // +0x28 (qword[5])
    Db2CommonEntry* buckets;            // +0x30 (qword[6])
    u64 pad38;                          // +0x38
    u64 hasTombstones;                  // +0x40 (qword[8])
};
static_assert(offsetof(Db2CommonMapCol1, bucketCount) == 40, "Db2CommonMapCol1::bucketCount");
static_assert(offsetof(Db2CommonMapCol1, hasTombstones) == 64, "Db2CommonMapCol1::hasTombstones");

struct Db2LayoutOffsets {
    u8 pad00[32];
    const u32* fieldOffsets;            // +0x20 (32)
};

struct Db2CustomChoiceMeta {
    u64 pad00;                          // +0x00
    Db2LayoutOffsets* layout;           // +0x08 (8)
    const u8* fieldDescsRaw;            // +0x10 (16)
    u64 pad18[2];                       // +0x18..+0x27
    const u32* const* palletTables;     // +0x28 (40)
    u64 pad30[5];                       // +0x30..+0x57
    Db2CommonMapCol1* commonMap;        // +0x58 (88)
    u8 pad60[224];                      // +0x60..+0x13F
    Db2CompressedHdr* compHdr;          // +0x140 (320)
};
static_assert(offsetof(Db2CustomChoiceMeta, commonMap) == 88, "Db2CustomChoiceMeta::commonMap");
static_assert(offsetof(Db2CustomChoiceMeta, compHdr) == 320, "Db2CustomChoiceMeta::compHdr");

inline u64 ReadBitfield64(const u8* base, u32 bitOff, u8 bitWidth) {
    u64 raw = 0;
    std::memcpy(&raw, base + (bitOff >> 3), sizeof(u64));
    u32 shl = 64u - bitWidth - (bitOff & 7u);
    u32 shr = 64u - bitWidth;
    return (raw << shl) >> shr;
}

struct SoundKitMapEntry {
    u8 pad00[44];                       // +0x00..+0x2B
    u32 minMaxDistRecId;                // +0x2C (44)
    u32 soundKitAdvRecId;               // +0x30 (48)
};
static_assert(offsetof(SoundKitMapEntry, minMaxDistRecId) == 44, "SoundKitMapEntry::minMaxDistRecId");
static_assert(offsetof(SoundKitMapEntry, soundKitAdvRecId) == 48, "SoundKitMapEntry::soundKitAdvRecId");

struct SoundKitRbNode {
    SoundKitRbNode* parent;             // +0x00
    SoundKitRbNode* left;               // +0x08
    SoundKitRbNode* right;              // +0x10
    u64 pad18;                          // +0x18
    i32 kitId;                          // +0x20 (32)
    u32 pad24;                          // +0x24
    SoundKitMapEntry* entry;            // +0x28 (40)
};
static_assert(offsetof(SoundKitRbNode, kitId) == 32, "SoundKitRbNode::kitId");
static_assert(offsetof(SoundKitRbNode, entry) == 40, "SoundKitRbNode::entry");

struct SoundEmitterPosNode {
    u64 prevLink;                       // +0x00
    u64 nextLink;                       // +0x08
    u8 hasPos3D;                        // +0x10 (16)
    u8 pad11[3];
    float posX;                         // +0x14 (20)
    float posY;                         // +0x18 (24)
    float posZ;                         // +0x1C (28)
};
static_assert(offsetof(SoundEmitterPosNode, hasPos3D) == 16, "SoundEmitterPosNode::hasPos3D");
static_assert(offsetof(SoundEmitterPosNode, posX) == 20, "SoundEmitterPosNode::posX");

struct SoundQueueItem {
    u8 pad00[48];                       // +0x00..+0x2F
    i32 soundKitId;                     // +0x30 (48)
    u32 pad34;                          // +0x34
    u8 playParams[8];                   // +0x38 (56)
    float volumeScale;                  // +0x40 (64)
    u8 pad44[36];                       // +0x44..+0x67
    float overrideMinDist;              // +0x68 (104)
    float overrideMaxDist;              // +0x6C (108)
    u8 pad70[284];                      // +0x70..+0x18B
    u8 queuedFlag;                      // +0x18C (396)
    u8 pad18D[35];                      // +0x18D..+0x1AF
    u64 emitterListHead;                // +0x1B0 (432)
};
static_assert(offsetof(SoundQueueItem, soundKitId) == 48, "SoundQueueItem::soundKitId");
static_assert(offsetof(SoundQueueItem, volumeScale) == 64, "SoundQueueItem::volumeScale");
static_assert(offsetof(SoundQueueItem, overrideMinDist) == 104, "SoundQueueItem::overrideMinDist");
static_assert(offsetof(SoundQueueItem, queuedFlag) == 396, "SoundQueueItem::queuedFlag");
static_assert(offsetof(SoundQueueItem, emitterListHead) == 432, "SoundQueueItem::emitterListHead");

struct Vec3F {
    float x;
    float y;
    float z;
};

struct CameraDb2IterVtable {
    u64 slots[10];
    void (*Advance)(void* self, i32* iter);  // +0x50 (80)
    void* (*GetRecord)(void* self, i32* iter);// +0x58 (88)
    u32 (*GetId)(void* self, i32* iter);     // +0x60 (96)
};
static_assert(offsetof(CameraDb2IterVtable, Advance) == 80, "CameraDb2IterVtable::Advance");
static_assert(offsetof(CameraDb2IterVtable, GetId) == 96, "CameraDb2IterVtable::GetId");

struct CameraDb2Table {
    const CameraDb2IterVtable* vtable;
};

struct CameraModeHashNode {
    u8 pad00[40];                       // +0x00..+0x27
    u32 modeId;                         // +0x28 (40)
    u32 pad2C;                          // +0x2C
    void* modeObj;                      // +0x30 (48)
};
static_assert(offsetof(CameraModeHashNode, modeId) == 40, "CameraModeHashNode::modeId");
static_assert(offsetof(CameraModeHashNode, modeObj) == 48, "CameraModeHashNode::modeObj");

struct CameraModeBucket24 {
    i32 linkOffset;                     // +0x00
    u32 pad04;                          // +0x04
    u64 pad08;                          // +0x08
    u64 headTagged;                     // +0x10 (16)
};
static_assert(sizeof(CameraModeBucket24) == 24, "CameraModeBucket24 size");

struct CameraTransitionParam40 {
    u32 field00;                        // +0x00
    u32 field04;                        // +0x04
    u32 field08;                        // +0x08
    u32 field0C;                        // +0x0C
    u32 field10;                        // +0x10
    u32 pad14[5];                       // +0x14..+0x27
};
static_assert(sizeof(CameraTransitionParam40) == 40, "CameraTransitionParam40 size");

struct CameraManagerObj {
    u32 pad00;                          // +0x00
    u8 cameraAnchor[80];                // +0x04..+0x53 (4)
    float defaultSpeed;                 // +0x54 (84)
    u8 pad58[136];                      // +0x58..+0xDF
    void* controllerA;                  // +0xE0 (224)
    void* controllerB;                  // +0xE8 (232)
    u8 padF0;                           // +0xF0
    u8 activeModeFlag;                  // +0xF1 (241)
    u8 padF2[6];
};
static_assert(offsetof(CameraManagerObj, defaultSpeed) == 84, "CameraManagerObj::defaultSpeed");
static_assert(offsetof(CameraManagerObj, controllerA) == 224, "CameraManagerObj::controllerA");
static_assert(offsetof(CameraManagerObj, activeModeFlag) == 241, "CameraManagerObj::activeModeFlag");

struct CameraActivateDesc {
    u64 zeros[4];                       // +0x00..+0x1F
    void* anchorPtr;                    // +0x20 (32)
    i32 flags;                          // +0x28 (40)
    u8 subStruct[20];                   // +0x2C..+0x3F
    u64 extraA;                         // +0x40
    u64 extraB;                         // +0x48
    i32 activeFlag;                     // +0x50
    u32 pad54;
};

struct UnitAnimDisplayObj {
    u8 pad00[488];                      // +0x00..+0x1E7
    u32 activeAnimKey;                  // +0x1E8 (488)
};
static_assert(offsetof(UnitAnimDisplayObj, activeAnimKey) == 488, "UnitAnimDisplayObj::activeAnimKey");

struct AnimLookupState116 {
    u32 primaryId;                      // +0x00
    u32 secondaryId;                    // +0x04
    u32 rest[27];                       // +0x08..+0x73
};
static_assert(sizeof(AnimLookupState116) == 116, "AnimLookupState116 size");

struct AnimQueryResult60 {
    u32 animId;                         // +0x00
    u32 rest[14];                       // +0x04..+0x3B
};
static_assert(sizeof(AnimQueryResult60) == 60, "AnimQueryResult60 size");

struct CreatureDisplayFallbackOut {
    u32 displayId;                      // +0x00
    u8 flagByte;                        // +0x04
    u8 pad05[3];
    u32 scaleBits;                      // +0x08 (1.0f = 0x3F800000)
};
static_assert(sizeof(CreatureDisplayFallbackOut) == 12, "CreatureDisplayFallbackOut size");

struct SoundIntHashNode {
    SoundIntHashNode* next;             // +0x00
    i32 key;                            // +0x08
    u32 pad0C;
};

struct TrackedPairNode {
    TrackedPairNode* next;              // +0x00
};

struct TrackedPairLookupRes {
    TrackedPairNode* node;              // +0x00
    TrackedPairNode** bucketHead;       // +0x08
};

struct SpellPairFlagOut {
    u8 flagValue;                       // +0x00
    u8 isValid;                         // +0x01
};

struct CameraListenerVtable {
    u64 slots[7];
    void (*OnModesInitialized)(void* self); // +0x38 (slot 7)
};

extern "C" {
extern void* g_spellVisualKitModelDb2_142CD3620;
extern void* g_creatureDisplayExtraDb2_142CCF250;
extern void* g_itemDisplayInfoDb2_142CD3BF0;
extern void* g_creatureDisplayCustomTable_142CD2EF8;
extern const void* g_texReplaceListVtable_1425E5A90;
extern const u32 g_spellModelEquipSlotMap_142BAA4B8[16];
extern u32 g_brawlTooltipColorTitle_142BC0B40;
extern u32 g_brawlTooltipColorEnds_142BC0B80;
extern u32 g_brawlTooltipColorText_142BC0B34;
extern const char g_brawlTimePrefix_14269DD24[];
extern void* g_charCustomChoiceTable_142CCD9B8;
extern u64 g_soundQueueHead_142BACB28;
extern void* g_soundListenerMgr_14316F550;
extern SoundKitRbNode* g_soundKitTreeRoot_142BACBB0;
extern void (**g_soundQueuePoolVt_142BACB10)(void* pool, void* item);
extern void* g_soundKitAdvDb2_142D18DF0;
extern void* g_soundKitMinMaxDb2_142D19B80;
extern u8 g_cameraModesInitDone_1431F6980;
extern CameraDb2Table* g_cameraModeDb2_142D094F0;
extern u8 g_cameraModePool_1431F6938[64];
extern u8 g_cameraModeHashTable_142BBF4A0[64];
extern u32 g_cameraParamCount_1431F6960;
extern CameraTransitionParam40* g_cameraParamArray_1431F6968;
extern CameraModeBucket24* g_cameraModeBuckets_142BBF4D0;
extern u32 g_cameraModeBucketMod_142BBF4E8;
extern const CameraListenerVtable** g_cameraListenerObj_142BC1308;
extern void* g_cameraDb2EventHost_142D093B0;
extern void* g_creatureDisplayDb2_142D16730;
extern u64 g_soundIdSetBucketCount_142BACB78;
extern SoundIntHashNode** g_soundIdSetBuckets_142BACB80;
extern u64 g_soundIdSetCount_142BACB88;
extern u8 g_trackedSpellPairMap_142BBAF68[64];
extern u64 g_trackedSpellPairCount_142BBAF78;
extern u8 g_spellPairRegistry_1431C0D30[64];

void* Db2GetRecord_w35_1408644B0(void* db2, u32 id, u64 flag, void* outRow);
void Db2StartRangeQuery_w35_140238650(Db2RangeSeed* seed, Db2RangeCursor* outCursor);
void SMemFree_w35_14020B190(void* ptr, const char* tag, u32 line);
void* SMemAlloc_w35_14020B0A0(u64 size, i32 align, const char* tag, u32 hash, i32 line, i32 flags);
void Memcpy_w35_1404FF230(void* dst, const void* src, u64 len);

char SpellModelGetCtxFlag_1413E9D90();
SpellUnitActorObj* SpellModelResolveActor_141484700(const void* guid, u32 flag, const char* file, u64 line);
SpellUnitActorObj* SpellModelResolveUnit_141484770(const void* guid, u64 mask, const char* file, u64 line);
u32 Db2SpellModelGetFlags_14060B380(const void* rec);
u32 Db2SpellModelGetKind_14060B570(const void* rec);
u32 Db2SpellModelGetFileId_14060AA10(const void* rec);
u32 UnitGetDisplayId_1412CAFD0(void* unit);
void* Db2GetCreatureDisplayRec_140709680(u32 displayId);
u32 Db2CreatureDisplayGetExtraId_1405CCD20(const void* rec);
u8 Db2CreatureExtraGetRace_1405C5B10(const void* rec);
void* M2GetSceneHost_1402133E0();
void* M2CreateModelInstance_141A556D0(void* host, u32 fileDataId, u32 flags, u8 asyncFlag, i32 arg5);
u32 Db2SpellModelGetAssetId_14060A2E0(const void* rec);
i32 Db2ItemDisplayGetModelId_14070D180(u32 itemDispId, u64 flag);
i32 Db2SpellModelGetVariant_14060ABD0(const void* rec);
void* SpellModelCreateFromDisplay_141392FA0(i32 dispId, i32 variant, i32 vB, i32 vC, i32 vA, u32 flags);
u8 Db2ItemDisplayGetScaleMode_14070ADB0(const void* rec);
double UnitGetWeaponScale_1413E75F0(void* actor, u32 mode);
void CharCustomInitDefault_1405F58F0(void* ctx);
u8 UnitGetCharCustomChoices_1413E75B0(void* actor, void* ctx);
void CreatureDisplayResolveModel_1405DC2B0(void* outModelInfo, u32 dispId, void* dispRec, void* customCtx);
SpellDisplayModelInfo* Db2GetCreatureModelData_140709910(u32 modelDataId);
i32 Db2CreatureModelGetFileId_14070A4F0(const void* rec);
std::int8_t Db2CreatureDisplayGetGenderByte_140607690(const void* rec);
void M2SetGenderFlag_14116CC70(void* m2, u32 val);
u8 Db2CreatureDisplayGetAlphaByte_140608020(const void* rec);
double Db2CreatureDisplayGetScale_14060C670(const void* rec);
void CreatureDisplayApplySkins_1405D10C0(void* m2, void* dispRec, void* modelInfo);
u32 Db2CreatureModelGetFlags_140248DF0(const void* flagsPtr);
void M2SetFlag400_141A57020(void* m2, u32 enable);
void CharCustomInitFromExtra_1405C3C60(void* ctx, void* extraRec);
void M2AddRef_141A55750(void* m2);
void* CharComponentAlloc_1405D0F50();
void CharCustomSetMode_1405F2AB0(void* ctx, u64 mode);
void CharComponentInitFromDb2Display_w35(void* comp, void* ctx);
u32 Db2CreatureCustomGetChoice_14060A690(const void* rec);
u8 Db2CreatureCustomGetOption_140606D40(const void* rec);
void CharComponentAddOption_1405CE880(void* comp, u32 opt, u32 choice, u64 flag);
void CharComponentFinalize_1405E6570(void* comp, u64 a2, u64 a3);
u32 Db2CreatureDisplayGetGeoId_14060ADC0(const void* rec);
void CharComponentApplyGeo_140610810(void* comp, void* m2, u32 geoId, i32 a4, i32 a5, u64 a6, void* zero16, u64 a8);
float Db2SpellModelGetScale_14060BEF0(const void* rec);
float Db2SpellModelGetAlpha_14060D040(const void* rec);
void M2SetAlphaEnabled_141A56CA0(void* m2);
void M2SetFlag1A_141A573A0(void* m2);
void M2SetFlag1B_141A573B0(void* m2, u8 val);
void M2SetBlendMode_141A57040(void* m2, u64 mode);
void M2SetFlag80_141A574A0(void* m2, u8 val);
void M2SetFlag100_141A57180(void* m2, u8 val);
void M2SetFlag200_141A571D0(void* m2, u8 val);
u8 M2IsFeatureFlagEnabled_141A537A0();
void M2SetFlag1000_141A578B0(void* m2, u8 val);
void M2SetFlag2000_141A57360(void* m2, u8 val);
u32 Db2SpellModelGetRenderLayer_14060B760(const void* rec);
void M2SetRenderLayer_141A57430(void* m2, u64 layer);
u32 Db2SpellModelGetTexFileId_140609930(const void* rec);
void* TextureLoadByFileId_1414C1C10(u32 fileId, i32 fallbackId, void* listObj, i32 a4, i32 a5, i32 a6);
void M2SetReplaceableTexture_141A56A50(void* m2, u32 slot, void* tex);
void TextureHandleRelease_1414C5880(void* handleSlot);
void TexReplaceListDtor_1405B84A0(void* listObj);
u32 UnitHasMainHandOverride_14118A720(void* actor);

void BrawlGetActiveInfo_1416D6100(BrawlTooltipInfo* outInfo);
void TooltipClearLines_141A0FD80(void* tooltip);
void TooltipAddLine_141A09FD0(void* tooltip, const char* text, i32 wrap, const u32* colorA, const u32* colorB, i32 a6, i32 a7);
void StrFormat_w35_1402006B0(char* dst, const char* fmt, const char* arg);
const char* GlobalStringLookup_140962A00(const char* key, u64 maxLen, u64 flag);
void FormatLocalizedCount_14020C530(char* dst, i32 dstCap, const char* fmt, u32 value);
void FormatLocalizedStr_14191AD70(char* dst, const char* fmt, const char* arg);
void TooltipShow_1408F0890(void* tooltip);

CharSectionRecord* Db2FindCharSectionByGroupAndFlag_w35_1405FFC30(u32 groupId, u8 flag);
i32 Db2CharSectionGetKey_1405CA430(const void* payload);
Db2CustomChoiceMeta* Db2GetCustomChoiceMeta_140723600();
i32 Db2GetBitfield64_w35_140863740(Db2CustomChoiceMeta* meta, const void* rec);
void CharCustomApplyChoice_1406016D0(void* queryArg, u32 choiceId, u32 choiceVal);

void SoundGetListenerPos_141C73530(void* mgr, i32 a2, Vec3F* outPos, i32 a4, u64 a5, u64 a6);
void SE3PlaySoundKit_w35_14152B2A0(i32 kitId, const Vec3F* pos, u8* params, u64 a4, u64 a5, i32 a6, u64 a7);
void SoundQueueUnlink_1402700D0(void* pool, SoundQueueItem* item);
double Db2SoundMinMaxGetMaxDist_141520550(const void* rec);
double Db2SoundMinMaxGetMinDist_141520F60(const void* rec);

i32* CameraDb2BeginIter_1408824F0(CameraDb2Table* tbl, void* scratch);
u8 CameraModeIsEligible_14194A550(const void* payload);
void* CameraModePoolAlloc_142362A20(void* pool, i32 a2, const char* tag, i32 line, i32 count);
void* CameraModeCtor_14194A9C0(void* camMgr, void* buf, u32 modeId, void* db2Rec);
CameraModeHashNode* CameraModeHashInsert_14194B2E0(void* hashTbl, u32 modeId, u64 a3, u64 a4);
CameraTransitionParam40* CameraParamVecGrow_14194B900(u32* countPtr);
void* CameraControllerInit_141A38FD0(void* mem);
void CameraSubStructCtor_141966B00(void* buf);
void CameraControllerActivate_141A39F40(void* ctrl, u64 a2, void* modeObj, void* desc);
void* CameraDb2RegisterReload_140860A60(void* db2Host, void (*cb)(), u64 ctx);
void CameraDb2OnReloadCb_14194BA30();

void* UnitGetModelData_w35_141295540(void* displayObj);
u8 M2HasSkeleton_w35_141A568E0(void* modelData);
void M2QueryAnimSlot_141A55D40(void* modelData, u32 animKey, AnimLookupState116* outState);
void M2ResolveAnimInfo_141A56430(void* modelData, u32 primaryId, u32 secondaryId, AnimQueryResult60* outRes);

void TrackedSpellPairFind_1417F07A0(void* map, TrackedPairLookupRes* outRes, const u32* keyPair);
SpellPairFlagOut* SpellPairCheckFlagA_1418DD9F0(void* reg, void* outBuf, u32 keyA, u32 keyB);
void SpellPairNotifyA_14109C150(u32 keyA, u32 keyB, u8 flag);
SpellPairFlagOut* SpellPairCheckFlagB_1418DD8A0(void* reg, void* outBuf, u32 keyA, u32 keyB);
void SpellPairNotifyB_14109C0D0(u32 keyA, u32 keyB, u8 flag);
void* SpellPairNotifyComplete_1417EBD10(u32 keyA, u32 keyB);

u32 Db2CreatureDisplayGetFallbackId_1405CE120(const void* rec);
CreatureDisplayFallbackOut* CreatureDisplayResolveFallback_1405DE940(
    CreatureDisplayFallbackOut* outInfo, u32 fallbackId, i32 arg3, u8 genderFlag, i32 arg5, i32 raceId);
u64 UnitStepAlongDir_14136B900(void* stateObj, const float* fromPos, const Vec3F* dirVec);
} // extern "C"

} // namespace

// 0x141393D40 (2680B)
void* SpellModelCreateFromVisualRecord(
    u32 visualId,
    const void* casterGuid,
    i32 overrideDisplayId,
    char useUnitScale,
    void** outCharComp,
    float* outScale,
    float* outAlpha) {
    u8 rowScratchA[8]{};
    u8 rowScratchB[8]{};
    void* visualRec = Db2GetRecord_w35_1408644B0(&g_spellVisualKitModelDb2_142CD3620, visualId, 0, rowScratchA);
    if (!visualRec) {
        return nullptr;
    }

    char ctxFlag = SpellModelGetCtxFlag_1413E9D90();
    SpellUnitActorObj* actor = SpellModelResolveActor_141484700(
        casterGuid, static_cast<u32>(ctxFlag), kSpellModelSrc, 1442);

    float scale = 1.0f;
    float alpha = 1.0f;
    void* model = nullptr;
    if (outCharComp) {
        *outCharComp = nullptr;
    }
    if (outScale) {
        *outScale = 1.0f;
    }
    if (outAlpha) {
        *outAlpha = 1.0f;
    }

    i32 varA = 0;
    i32 varB = 1;
    i32 varC = 0;
    if (actor) {
        actor->displaySub->vtable->PrepareEquipment(actor->displaySub, 0);
        actor->displaySub->vtable->GetCustomizationVars(actor->displaySub, &varA, &varB, &varC);
        if (varB == 0) {
            varB = 1;
            varC = 0;
        }
    }

    u32 modelFlags = (Db2SpellModelGetFlags_14060B380(visualRec) >> 3) & 0x100u;
    u32 visualKind = Db2SpellModelGetKind_14060B570(visualRec);

    switch (visualKind) {
        case 0u: {
            u32 fileId = Db2SpellModelGetFileId_14060AA10(visualRec);
            if ((Db2SpellModelGetFlags_14060B380(visualRec) & 0x10u) != 0) {
                SpellUnitActorObj* unit = SpellModelResolveUnit_141484770(casterGuid, 8, kSpellModelSrc, 1611);
                if (unit) {
                    i32 raceId = static_cast<i32>(unit->unitDesc->raceByte);
                    void* dispRec = Db2GetCreatureDisplayRec_140709680(UnitGetDisplayId_1412CAFD0(unit));
                    if (dispRec) {
                        u32 extraId = Db2CreatureDisplayGetExtraId_1405CCD20(dispRec);
                        void* extraRec = Db2GetRecord_w35_1408644B0(
                            &g_creatureDisplayExtraDb2_142CCF250, extraId, 0, rowScratchB);
                        if (extraRec) {
                            raceId = static_cast<i32>(static_cast<std::int8_t>(Db2CreatureExtraGetRace_1405C5B10(extraRec)));
                        }
                    }
                    CreatureDisplayFallbackOut resolved{};
                    Db2ResolveCreatureDisplayOverride(
                        &resolved, fileId, -1, unit->unitDesc->genderByte, 0, raceId);
                    fileId = resolved.displayId;
                }
            }
            if (fileId != 0) {
                model = M2CreateModelInstance_141A556D0(M2GetSceneHost_1402133E0(), fileId, modelFlags, 1, 0);
            }
            break;
        }
        case 1u: {
            u32 itemDispId = Db2SpellModelGetAssetId_14060A2E0(visualRec);
            void* itemDispRec = Db2GetRecord_w35_1408644B0(
                &g_itemDisplayInfoDb2_142CD3BF0, itemDispId, 0, rowScratchB);
            if (itemDispRec) {
                i32 dispModelId = Db2ItemDisplayGetModelId_14070D180(itemDispId, 0);
                i32 variant = Db2SpellModelGetVariant_14060ABD0(visualRec);
                model = SpellModelCreateFromDisplay_141392FA0(dispModelId, variant, varB, varC, varA, modelFlags);
                if (useUnitScale && model && actor) {
                    u8 mode = Db2ItemDisplayGetScaleMode_14070ADB0(itemDispRec);
                    scale = ExtractFloatFromDoubleRet(UnitGetWeaponScale_1413E75F0(actor, mode));
                }
            }
            break;
        }
        case 2u: {
            u32 dispId = Db2SpellModelGetAssetId_14060A2E0(visualRec);
            void* dispRec = Db2GetCreatureDisplayRec_140709680(dispId);
            if (!dispRec) {
                return nullptr;
            }
            CharCustomInitCtx customCtx{};
            CharCustomInitDefault_1405F58F0(&customCtx);
            void* customPtr = nullptr;
            if (actor && UnitGetCharCustomChoices_1413E75B0(actor, &customCtx)) {
                customPtr = &customCtx;
            }

            u32 resolvedModelInfo[4]{};
            CreatureDisplayResolveModel_1405DC2B0(resolvedModelInfo, dispId, dispRec, customPtr);
            SpellDisplayModelInfo* modelInfo = Db2GetCreatureModelData_140709910(resolvedModelInfo[0]);
            if (!modelInfo) {
                if (customCtx.capFlags >= 0) {
                    SMemFree_w35_14020B190(customCtx.choicesBuf, kChrCustomizationChoiceTag, 0xFFFFFFFAu);
                }
                return nullptr;
            }

            i32 fileId = Db2CreatureModelGetFileId_14070A4F0(modelInfo);
            if (fileId <= 0) {
                fileId = 166046;
            }
            model = M2CreateModelInstance_141A556D0(
                M2GetSceneHost_1402133E0(), static_cast<u32>(fileId), modelFlags, 1, 0);
            if (model && Db2CreatureDisplayGetGenderByte_140607690(dispRec) > 0) {
                M2SetGenderFlag_14116CC70(model, static_cast<u32>(Db2CreatureDisplayGetGenderByte_140607690(dispRec)));
            }
            alpha = static_cast<float>(Db2CreatureDisplayGetAlphaByte_140608020(dispRec)) * 0.0039215689f;
            scale = ExtractFloatFromDoubleRet(Db2CreatureDisplayGetScale_14060C670(dispRec));
            CreatureDisplayApplySkins_1405D10C0(model, dispRec, resolvedModelInfo);
            u32 mFlags = Db2CreatureModelGetFlags_140248DF0(modelInfo->flagsPayload);
            M2SetFlag400_141A57020(model, (mFlags & 0x200u) != 0 ? 1u : 0u);

            void* charComp = nullptr;
            if (outCharComp) {
                u32 extraId = Db2CreatureDisplayGetExtraId_1405CCD20(dispRec);
                void* extraRec = Db2GetRecord_w35_1408644B0(
                    &g_creatureDisplayExtraDb2_142CCF250, extraId, 0, rowScratchB);
                if (extraRec) {
                    CharCustomInitCtx extraCtx{};
                    CharCustomInitFromExtra_1405C3C60(&extraCtx, extraRec);
                    extraCtx.flags |= 1u;
                    extraCtx.attachedModel = model;
                    M2AddRef_141A55750(model);
                    charComp = CharComponentAlloc_1405D0F50();
                    if (!charComp) {
                        if (extraCtx.capFlags >= 0) {
                            SMemFree_w35_14020B190(extraCtx.choicesBuf, kChrCustomizationChoiceTag, 0xFFFFFFFAu);
                        }
                        if (customCtx.capFlags >= 0) {
                            SMemFree_w35_14020B190(customCtx.choicesBuf, kChrCustomizationChoiceTag, 0xFFFFFFFAu);
                        }
                        return nullptr;
                    }
                    CharCustomSetMode_1405F2AB0(&extraCtx, 4);
                    CharComponentInitFromDb2Display_w35(charComp, &extraCtx);

                    i32 qKey = static_cast<i32>(Db2CreatureDisplayGetExtraId_1405CCD20(dispRec));
                    Db2RangeSeed seed{};
                    seed.curIndex = -1;
                    seed.keyValue = qKey;
                    seed.bufPtr = seed.inlineBuf;
                    seed.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
                    seed.tablePtr = g_creatureDisplayCustomTable_142CD2EF8;
                    seed.filterKey = qKey;
                    Db2RangeCursor cur{};
                    Db2StartRangeQuery_w35_140238650(&seed, &cur);
                    while (cur.cursor != -1) {
                        void* rec = cur.iterHost->vtable->GetRecord(cur.iterHost, &cur.cursor);
                        u32 choiceVal = Db2CreatureCustomGetChoice_14060A690(rec);
                        u8 optId = Db2CreatureCustomGetOption_140606D40(rec);
                        CharComponentAddOption_1405CE880(charComp, optId, choiceVal, 0);
                        cur.iterHost->vtable->Advance(cur.iterHost, &cur.cursor);
                    }
                    if (cur.capFlags >= 0) {
                        SMemFree_w35_14020B190(cur.allocBuf, kDbcTypesPath, 255);
                    }
                    if (seed.capFlags >= 0) {
                        SMemFree_w35_14020B190(seed.bufPtr, kDbcTypesPath, 255);
                    }
                    CharComponentFinalize_1405E6570(charComp, 0, 0);
                    *outCharComp = charComp;
                    if (extraCtx.capFlags >= 0) {
                        SMemFree_w35_14020B190(extraCtx.choicesBuf, kChrCustomizationChoiceTag, 0xFFFFFFFAu);
                    }
                }
            }

            u32 geoId = Db2CreatureDisplayGetGeoId_14060ADC0(dispRec);
            if (geoId != 0) {
                u64 zero16[2] = {0, 0};
                CharComponentApplyGeo_140610810(charComp, model, geoId, 0, 0, 0, zero16, 0);
            }
            if (customCtx.capFlags >= 0) {
                SMemFree_w35_14020B190(customCtx.choicesBuf, kChrCustomizationChoiceTag, 0xFFFFFFFAu);
            }
            break;
        }
        case 3u:
        case 4u:
        case 5u:
        case 8u:
        case 9u:
        case 10u: {
            if (!actor) {
                return nullptr;
            }
            u32 kindAgain = Db2SpellModelGetKind_14060B570(visualRec);
            u32 slot = g_spellModelEquipSlotMap_142BAA4B8[kindAgain];
            i32 isAlt = (kindAgain == 8u || kindAgain == 9u || kindAgain == 10u) ? 1 : 0;
            if (UnitHasMainHandOverride_14118A720(actor) && slot == 2u) {
                const SpellEquipItemRec* mainItem = actor->displaySub->vtable->GetSlotItem(actor->displaySub, 0, 1);
                if (mainItem && mainItem->itemClass == 2u && mainItem->itemSubClass <= 19u) {
                    if (((851980u >> mainItem->itemSubClass) & 1u) != 0) {
                        slot = 0;
                    }
                }
            }
            const SpellEquipItemRec* itemRec = actor->displaySub->vtable->GetSlotItem(actor->displaySub, slot, 1);
            if (!itemRec) {
                return nullptr;
            }
            i32 dispId = actor->displaySub->vtable->GetSlotDisplayId(actor->displaySub, slot, isAlt);
            i32 variant = Db2SpellModelGetVariant_14060ABD0(visualRec);
            model = SpellModelCreateFromDisplay_141392FA0(dispId, variant, varB, varC, varA, modelFlags);
            if (model) {
                scale = ExtractFloatFromDoubleRet(UnitGetWeaponScale_1413E75F0(actor, itemRec->scaleMode));
            }
            break;
        }
        case 6u:
        case 7u: {
            i32 variant = Db2SpellModelGetVariant_14060ABD0(visualRec);
            model = SpellModelCreateFromDisplay_141392FA0(overrideDisplayId, variant, varB, varC, varA, modelFlags);
            break;
        }
        default:
            break;
    }

    float finalScale = scale * Db2SpellModelGetScale_14060BEF0(visualRec);
    if (model) {
        if (Db2SpellModelGetAlpha_14060D040(visualRec) < 0.99000001f) {
            M2SetAlphaEnabled_141A56CA0(model);
            alpha = Db2SpellModelGetAlpha_14060D040(visualRec);
        }
        u16 visFlags = static_cast<u16>(Db2SpellModelGetFlags_14060B380(visualRec));
        if ((visFlags & 0x0001u) != 0) {
            M2SetFlag1A_141A573A0(model);
            M2SetFlag1B_141A573B0(model, 1);
        }
        if ((visFlags & 0x0020u) != 0) {
            M2SetFlag1B_141A573B0(model, 1);
        }
        if ((visFlags & 0x0006u) != 0x0006u) {
            if ((visFlags & 0x0002u) != 0) {
                M2SetBlendMode_141A57040(model, 1);
            } else if ((visFlags & 0x0004u) != 0) {
                M2SetBlendMode_141A57040(model, 2);
            }
        }
        if ((visFlags & 0x0080u) != 0) {
            M2SetFlag80_141A574A0(model, 1);
        }
        if ((visFlags & 0x0100u) != 0) {
            M2SetFlag100_141A57180(model, 1);
        }
        if ((visFlags & 0x0200u) != 0) {
            M2SetFlag200_141A571D0(model, 1);
        }
        if ((visFlags & 0x0400u) != 0) {
            M2SetFlag400_141A57020(model, 1);
        }
        if ((visFlags & 0x1000u) != 0 && M2IsFeatureFlagEnabled_141A537A0()) {
            M2SetFlag1000_141A578B0(model, 1);
        }
        if ((visFlags & 0x2000u) != 0) {
            M2SetFlag2000_141A57360(model, 1);
        }

        u32 renderLayer = Db2SpellModelGetRenderLayer_14060B760(visualRec);
        if (renderLayer != 0) {
            M2SetRenderLayer_141A57430(model, renderLayer);
        } else if ((static_cast<const ObjectGuid16*>(casterGuid)->hi >> 58) == 2u) {
            M2SetRenderLayer_141A57430(model, 2);
        }

        u32 texFileId = Db2SpellModelGetTexFileId_140609930(visualRec);
        if (texFileId != 0) {
            SpellTexReplaceList listObj{};
            listObj.vtable = g_texReplaceListVtable_1425E5A90;
            listObj.headPrev = &listObj.headPrev;
            listObj.headNext = &listObj.headPrev;
            void* texHandle = TextureLoadByFileId_1414C1C10(texFileId, 532628, &listObj, 0, 1, 0);
            if (texHandle) {
                static const u32 kSlots[2] = {2u, 11u};
                for (u32 s : kSlots) {
                    M2SetReplaceableTexture_141A56A50(model, s, texHandle);
                }
                TextureHandleRelease_1414C5880(&texHandle);
            }
            TexReplaceListDtor_1405B84A0(&listObj);
        }
    }

    if (outScale) {
        *outScale = finalScale;
    }
    if (outAlpha) {
        *outAlpha = alpha;
    }
    return model;
}

// 0x141A21BD0 (1169B)
u64 UiBuildBrawlTooltipLines(void* tooltipObj) {
    BrawlTooltipInfo info{};
    BrawlGetActiveInfo_1416D6100(&info);
    if (!info.hasBrawlData) {
        return 0;
    }

    if (info.isActive) {
        TooltipClearLines_141A0FD80(tooltipObj);
        TooltipAddLine_141A09FD0(
            tooltipObj, info.titleStr.data, 0, &g_brawlTooltipColorTitle_142BC0B40, &g_brawlTooltipColorTitle_142BC0B40, 0, 0);

        u32 displayCount = 0;
        const char* suffixFmt = "%s_SEC";
        if (info.hasTimer) {
            u32 secs = static_cast<u32>(info.secondsLeft);
            if (secs >= 86400u) {
                displayCount = secs / 86400u;
                suffixFmt = "%s_DAYS";
            } else if (secs >= 3600u) {
                displayCount = secs / 3600u;
                if (displayCount == 24u) {
                    displayCount = 1u;
                    suffixFmt = "%s_DAYS";
                } else {
                    suffixFmt = "%s_HOURS";
                }
            } else if (secs >= 60u) {
                displayCount = secs / 60u;
                if (displayCount == 60u) {
                    displayCount = 1u;
                    suffixFmt = "%s_HOURS";
                } else {
                    suffixFmt = "%s_MIN";
                }
            } else {
                displayCount = secs;
                suffixFmt = "%s_SEC";
            }
        }

        char keyBuf[256]{};
        char timeBuf[2048]{};
        char lineBuf[2048]{};
        StrFormat_w35_1402006B0(keyBuf, suffixFmt, g_brawlTimePrefix_14269DD24);
        const char* timeFmt = GlobalStringLookup_140962A00(keyBuf, 0xFFFFFFFFuLL, 0);
        FormatLocalizedCount_14020C530(timeBuf, 2048, timeFmt, displayCount);
        const char* endsFmt = GlobalStringLookup_140962A00("BRAWL_TOOLTIP_ENDS", 0xFFFFFFFFuLL, 0);
        FormatLocalizedStr_14191AD70(lineBuf, endsFmt, timeBuf);
        TooltipAddLine_141A09FD0(
            tooltipObj, lineBuf, 0, &g_brawlTooltipColorEnds_142BC0B80, &g_brawlTooltipColorEnds_142BC0B80, 0, 0);

        if (info.mapCount != 0) {
            TooltipAddLine_141A09FD0(
                tooltipObj, " ", 0, &g_brawlTooltipColorText_142BC0B34, &g_brawlTooltipColorText_142BC0B34, 0, 0);
            const char* mapHdrKey = (info.mapCount == 1) ? "BRAWL_TOOLTIP_MAP" : "BRAWL_TOOLTIP_MAPS";
            const char* mapHdr = GlobalStringLookup_140962A00(mapHdrKey, 0xFFFFFFFFuLL, 0);
            TooltipAddLine_141A09FD0(
                tooltipObj, mapHdr, 0, &g_brawlTooltipColorTitle_142BC0B40, &g_brawlTooltipColorTitle_142BC0B40, 0, 0);
            for (u64 i = 0; i < info.mapCount; ++i) {
                const char* entryFmt = GlobalStringLookup_140962A00("BRAWL_TOOLTIP_MAP_ENTRY", 0xFFFFFFFFuLL, 0);
                FormatLocalizedStr_14191AD70(lineBuf, entryFmt, info.mapNames[i].data);
                TooltipAddLine_141A09FD0(
                    tooltipObj, lineBuf, 0, &g_brawlTooltipColorText_142BC0B34, &g_brawlTooltipColorText_142BC0B34, 0, 0);
            }
        }

        if (info.rulesStr.length != 0) {
            TooltipAddLine_141A09FD0(
                tooltipObj, " ", 0, &g_brawlTooltipColorText_142BC0B34, &g_brawlTooltipColorText_142BC0B34, 0, 0);
            const char* rulesHdr = GlobalStringLookup_140962A00("BRAWL_TOOLTIP_RULES", 0xFFFFFFFFuLL, 0);
            TooltipAddLine_141A09FD0(
                tooltipObj, rulesHdr, 0, &g_brawlTooltipColorTitle_142BC0B40, &g_brawlTooltipColorTitle_142BC0B40, 0, 0);
            TooltipAddLine_141A09FD0(
                tooltipObj, info.rulesStr.data, 0, &g_brawlTooltipColorText_142BC0B34, &g_brawlTooltipColorText_142BC0B34, 0, 0);
        }
        TooltipShow_1408F0890(tooltipObj);
    }

    if (info.hasBrawlData) {
        for (u64 i = 0; i < info.mapCount; ++i) {
            if (info.mapNames[i].capFlags >= 0) {
                SMemFree_w35_14020B190(info.mapNames[i].data, ".D", 0xFFFFFFFAu);
            }
        }
        if (info.mapCapFlags >= 0) {
            SMemFree_w35_14020B190(info.mapNames, kBlzStringTag, 0xFFFFFFFAu);
        }
        if (info.rulesStr.capFlags >= 0) {
            SMemFree_w35_14020B190(info.rulesStr.data, ".D", 0xFFFFFFFAu);
        }
        if (info.descStr.capFlags >= 0) {
            SMemFree_w35_14020B190(info.descStr.data, ".D", 0xFFFFFFFAu);
        }
        if (info.titleStr.capFlags >= 0) {
            SMemFree_w35_14020B190(info.titleStr.data, ".D", 0xFFFFFFFAu);
        }
    }
    return info.hasBrawlData;
}

// 0x1405F9E30 (1119B)
u64 Db2FilterCharCustomizationChoices(void* unusedHost, void* choiceVec, void* sectionQuery) {
    (void)unusedHost;
    auto* vec = static_cast<CharCustomChoiceVec*>(choiceVec);
    auto* query = static_cast<CharSectionQueryArg*>(sectionQuery);

    CharSectionRecord* secRec = Db2FindCharSectionByGroupAndFlag_w35_1405FFC30(query->groupId, query->flagByte);
    if (!secRec) {
        return 0;
    }

    i32 filterKey = Db2CharSectionGetKey_1405CA430(secRec->groupPayload);
    Db2RangeSeed seed{};
    seed.curIndex = -1;
    seed.keyValue = filterKey;
    seed.bufPtr = seed.inlineBuf;
    seed.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
    seed.tablePtr = g_charCustomChoiceTable_142CCD9B8;
    seed.filterKey = filterKey;

    Db2RangeCursor cur{};
    Db2StartRangeQuery_w35_140238650(&seed, &cur);

    while (cur.cursor != -1) {
        const u8* recBytes = static_cast<const u8*>(cur.iterHost->vtable->GetRecord(cur.iterHost, &cur.cursor));
        const u8* fieldPtr = recBytes + 4;

        for (u64 i = 0; i < vec->count; ++i) {
            Db2CustomChoiceMeta* meta = Db2GetCustomChoiceMeta_140723600();
            Db2CompressedHdr* comp = meta->compHdr;
            u32 col1Val = 0;

            if (comp &&
                (reinterpret_cast<u64>(recBytes) - comp->recordDataBase <
                 static_cast<u64>(comp->recordSize * comp->recordCount))) {
                Db2ColStorageDesc desc{};
                std::memcpy(&desc, meta->fieldDescsRaw + 32, sizeof(Db2ColStorageDesc));
                switch (desc.storageType) {
                    case 1:
                        col1Val = static_cast<u32>(
                            ReadBitfield64(fieldPtr, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth)));
                        break;
                    case 2: {
                        i32 rowId = Db2GetBitfield64_w35_140863740(Db2GetCustomChoiceMeta_140723600(), recBytes);
                        Db2CommonMapCol1* cmap = Db2GetCustomChoiceMeta_140723600()->commonMap;
                        u64 mask = cmap->bucketCount - 1;
                        u64 slot = MurmurHash64Mix(static_cast<u64>(static_cast<std::int64_t>(rowId))) & mask;
                        u64 probe = 0;
                        const Db2CommonEntry* found = nullptr;
                        while (true) {
                            const Db2CommonEntry& ent = cmap->buckets[slot];
                            if (ent.key == -2) {
                                break;
                            }
                            if (!(cmap->hasTombstones && ent.key == -3) && ent.key == rowId) {
                                found = &ent;
                                break;
                            }
                            slot = (slot + (++probe)) & mask;
                        }
                        col1Val = found ? found->value : desc.bitOffsetOrDefault;
                        break;
                    }
                    case 3: {
                        u64 pIdx = ReadBitfield64(fieldPtr, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth));
                        col1Val = Db2GetCustomChoiceMeta_140723600()->palletTables[3][static_cast<u32>(pIdx)];
                        break;
                    }
                    case 5: {
                        u64 rawBits = ReadBitfield64(fieldPtr, desc.bitOffsetOrDefault, static_cast<u8>(desc.bitWidth));
                        u64 signBit = 1uLL << (desc.bitWidth - 1);
                        col1Val = static_cast<u32>((rawBits ^ signBit) - signBit);
                        break;
                    }
                    default:
                        col1Val = 0;
                        break;
                }
            } else {
                u32 off = meta->layout->fieldOffsets[1];
                std::memcpy(&col1Val, recBytes + off, sizeof(u32));
            }

            if (vec->data[i].choiceId == col1Val) {
                CharCustomApplyChoice_1406016D0(query, vec->data[i].choiceId, vec->data[i].choiceVal);
                u64 tailBytes = (vec->count - i - 1) * sizeof(CharCustomChoicePair);
                Memcpy_w35_1404FF230(&vec->data[i], &vec->data[i + 1], tailBytes);
                --vec->count;
                break;
            }
        }
        cur.iterHost->vtable->Advance(cur.iterHost, &cur.cursor);
    }

    if (cur.capFlags >= 0) {
        SMemFree_w35_14020B190(cur.allocBuf, kDbcTypesPath, 255);
    }
    if (seed.capFlags >= 0) {
        SMemFree_w35_14020B190(seed.bufPtr, kDbcTypesPath, 255);
    }
    return 0;
}

// 0x14152D2B0 (1097B)
u64 SoundQueueFlushAttenuatedKits() {
    u64 curTagged = g_soundQueueHead_142BACB28;
    if ((curTagged & 1uLL) != 0 || curTagged == 0) {
        return 0;
    }

    Vec3F listenerPos{};
    SoundGetListenerPos_141C73530(g_soundListenerMgr_14316F550, 0, &listenerPos, 0, 0, 0);

    u8 rowA[8]{};
    u8 rowB[8]{};
    u8 rowC[8]{};

    while (curTagged != 0 && (curTagged & 1uLL) == 0) {
        auto* item = reinterpret_cast<SoundQueueItem*>(curTagged);
        SoundKitRbNode* node = g_soundKitTreeRoot_142BACBB0;
        SoundKitRbNode* lower = nullptr;
        while (node) {
            if (node->kitId < item->soundKitId) {
                node = node->right;
            } else {
                lower = node;
                node = node->left;
            }
        }

        if (lower && item->soundKitId >= lower->kitId && lower->entry != nullptr) {
            SoundKitMapEntry* kitEntry = lower->entry;
            u64 emitTagged = item->emitterListHead;
            bool all3D = true;
            i32 emitterCount = 0;
            float minDistSq = FLT_MAX;
            Vec3F lastPos{};

            while (emitTagged != 0 && (emitTagged & 1uLL) == 0) {
                auto* emit = reinterpret_cast<SoundEmitterPosNode*>(emitTagged);
                ++emitterCount;
                lastPos.x = emit->posX;
                lastPos.y = emit->posY;
                lastPos.z = emit->posZ;
                if (!emit->hasPos3D) {
                    all3D = false;
                    break;
                }
                float dx = listenerPos.x - emit->posX;
                float dy = listenerPos.y - emit->posY;
                float dz = listenerPos.z - emit->posZ;
                float distSq = dy * dy + dx * dx + dz * dz;
                minDistSq = std::fmin(distSq, minDistSq);
                emitTagged = emit->nextLink;
            }

            item->queuedFlag = 0;
            if (emitterCount == 1) {
                SE3PlaySoundKit_w35_14152B2A0(
                    item->soundKitId, all3D ? &lastPos : nullptr, item->playParams, 0, 0, 0, 0);
            } else {
                float vol = 1.0f;
                if (all3D) {
                    float dist = std::sqrt(minDistSq);
                    Db2GetRecord_w35_1408644B0(&g_soundKitAdvDb2_142D18DF0, kitEntry->soundKitAdvRecId, 0, rowA);
                    void* maxRec = Db2GetRecord_w35_1408644B0(
                        &g_soundKitMinMaxDb2_142D19B80, kitEntry->minMaxDistRecId, 0, rowB);
                    float maxDist = 0.0f;
                    if (maxRec) {
                        float dbMax = ExtractFloatFromDoubleRet(Db2SoundMinMaxGetMaxDist_141520550(maxRec));
                        maxDist = (item->overrideMaxDist <= 0.0f) ? dbMax : std::fmin(dbMax, item->overrideMaxDist);
                    }
                    void* minRec = Db2GetRecord_w35_1408644B0(
                        &g_soundKitMinMaxDb2_142D19B80, kitEntry->minMaxDistRecId, 0, rowC);
                    float minDist = 0.0f;
                    if (minRec) {
                        float dbMin = ExtractFloatFromDoubleRet(Db2SoundMinMaxGetMinDist_141520F60(minRec));
                        minDist = (item->overrideMinDist <= 0.0f) ? dbMin : std::fmin(dbMin, item->overrideMinDist);
                    }

                    if (dist < maxDist) {
                        if (dist <= minDist) {
                            vol = 1.0f;
                        } else {
                            vol = minDist / ((dist - minDist) * 4.0f + minDist);
                            float fadeStart = maxDist * 0.89999998f;
                            if (dist > fadeStart) {
                                vol *= 1.0f - ((dist - fadeStart) / (maxDist - fadeStart));
                            }
                        }
                    } else {
                        vol = 0.0f;
                    }
                }
                item->volumeScale = vol;
                SE3PlaySoundKit_w35_14152B2A0(item->soundKitId, nullptr, item->playParams, 0, 0, 0, 0);
            }
        }

        SoundQueueUnlink_1402700D0(&g_soundQueuePoolVt_142BACB10, item);
        (*g_soundQueuePoolVt_142BACB10)(&g_soundQueuePoolVt_142BACB10, item);
        curTagged = g_soundQueueHead_142BACB28;
    }
    return curTagged;
}

// 0x14194CCD0 (856B)
void* CameraManagerInitializeModes(void* camMgr) {
    auto* mgr = static_cast<CameraManagerObj*>(camMgr);
    if (g_cameraModesInitDone_1431F6980) {
        return nullptr;
    }

    mgr->defaultSpeed = 1.0f;
    g_cameraModesInitDone_1431F6980 = 1;

    if (g_cameraModeDb2_142D094F0) {
        CameraDb2Table* tbl = g_cameraModeDb2_142D094F0;
        u8 iterScratch[16]{};
        i32 iter = *CameraDb2BeginIter_1408824F0(tbl, iterScratch);
        while (iter != -2) {
            void* rec = tbl->vtable->GetRecord(tbl, &iter);
            u32 modeId = tbl->vtable->GetId(tbl, &iter);
            if (rec && modeId != 0 && CameraModeIsEligible_14194A550(static_cast<const u8*>(rec) + 24)) {
                void* buf = CameraModePoolAlloc_142362A20(g_cameraModePool_1431F6938, 0, kCameraModeBufferTag, -2, 1);
                void* modeObj = CameraModeCtor_14194A9C0(mgr, buf, modeId, rec);
                CameraModeHashNode* node = CameraModeHashInsert_14194B2E0(g_cameraModeHashTable_142BBF4A0, modeId, 0, 0);
                node->modeId = modeId;
                node->modeObj = modeObj;
            }
            tbl->vtable->Advance(tbl, &iter);
        }
    }

    CameraParamVecGrow_14194B900(&g_cameraParamCount_1431F6960);
    u32 baseIdx = g_cameraParamCount_1431F6960;
    CameraTransitionParam40* p0 = CameraParamVecGrow_14194B900(&g_cameraParamCount_1431F6960);
    p0->field04 = 0x40000000u;
    p0->field08 = 0;

    CameraTransitionParam40* p1 = CameraParamVecGrow_14194B900(&g_cameraParamCount_1431F6960);
    *p1 = g_cameraParamArray_1431F6968[baseIdx];
    p1->field04 = 0x3FE00000u;
    p1->field08 = 0x3E800000u;
    p1->field0C = 0x3F000000u;
    p1->field10 = 0x3F333333u;

    u32 tagHash = ComputeFnv1aTagHash(kCameraManagerSrc);
    mgr->controllerA = CameraControllerInit_141A38FD0(
        SMemAlloc_w35_14020B0A0(88, 3, kCameraManagerSrc, tagHash, 123, 0));
    mgr->controllerB = CameraControllerInit_141A38FD0(
        SMemAlloc_w35_14020B0A0(88, 3, kCameraManagerSrc, tagHash, 124, 0));

    CameraActivateDesc desc{};
    CameraSubStructCtor_141966B00(desc.subStruct);
    desc.anchorPtr = mgr->cameraAnchor;
    desc.activeFlag = mgr->activeModeFlag ? 1 : 0;

    if (g_cameraModeBucketMod_142BBF4E8 != 0xFFFFFFFFu) {
        u32 bucketIdx = 692u % g_cameraModeBucketMod_142BBF4E8;
        CameraModeBucket24& bucket = g_cameraModeBuckets_142BBF4D0[bucketIdx];
        u64 curNode = bucket.headTagged;
        while (curNode != 0 && (curNode & 1uLL) == 0) {
            auto* hnode = reinterpret_cast<CameraModeHashNode*>(curNode);
            if (hnode->modeId == 692u) {
                mgr->activeModeFlag = static_cast<u8>(desc.activeFlag);
                CameraControllerActivate_141A39F40(mgr->controllerB, 0, hnode->modeObj, &desc);
                break;
            }
            const u8* linkBase = reinterpret_cast<const u8*>(curNode) + bucket.linkOffset + 8;
            std::memcpy(&curNode, linkBase, sizeof(u64));
        }
    }

    (*g_cameraListenerObj_142BC1308)->OnModesInitialized(g_cameraListenerObj_142BC1308);
    return CameraDb2RegisterReload_140860A60(&g_cameraDb2EventHost_142D093B0, &CameraDb2OnReloadCb_14194BA30, 0);
}

// 0x1413E83C0 (278B)
u32 UnitDisplayQueryDefaultAnimId(void* displayObj) {
    auto* display = static_cast<UnitAnimDisplayObj*>(displayObj);
    void* modelData = UnitGetModelData_w35_141295540(display);
    if (!modelData || !M2HasSkeleton_w35_141A568E0(modelData)) {
        return 0;
    }

    AnimLookupState116 lookup{};
    if (display->activeAnimKey != 0xFFFFFFFFu) {
        M2QueryAnimSlot_141A55D40(UnitGetModelData_w35_141295540(display), display->activeAnimKey, &lookup);
    }
    if (lookup.primaryId == 0xFFFFFFFFu) {
        M2QueryAnimSlot_141A55D40(UnitGetModelData_w35_141295540(display), 0xFFFFFFFFu, &lookup);
    }

    AnimQueryResult60 res{};
    M2ResolveAnimInfo_141A56430(UnitGetModelData_w35_141295540(display), lookup.primaryId, lookup.secondaryId, &res);
    return res.animId;
}

// 0x1417EBA10 (248B)
void* Db2RemoveTrackedSpellPairAndNotify(void* unusedHost, u32 keyA, u32 keyB) {
    (void)unusedHost;
    u32 keyPair[2] = {keyA, keyB};
    TrackedPairLookupRes found{};
    TrackedSpellPairFind_1417F07A0(g_trackedSpellPairMap_142BBAF68, &found, keyPair);
    if (!found.node) {
        return nullptr;
    }

    TrackedPairNode** prevSlot = found.bucketHead;
    TrackedPairNode* cur = *prevSlot;
    while (cur) {
        TrackedPairNode* next = cur->next;
        if (cur == found.node) {
            SMemFree_w35_14020B190(cur, kChainedHashPairU32Tag, 0xFFFFFFFAu);
            *prevSlot = next;
            --g_trackedSpellPairCount_142BBAF78;
            break;
        }
        prevSlot = &cur->next;
        cur = next;
    }

    u8 flagScratch[8]{};
    SpellPairFlagOut* checkA = SpellPairCheckFlagA_1418DD9F0(g_spellPairRegistry_1431C0D30, flagScratch, keyA, keyB);
    if (checkA->isValid && checkA->flagValue) {
        SpellPairNotifyA_14109C150(keyA, keyB, 1);
    }
    SpellPairFlagOut* checkB = SpellPairCheckFlagB_1418DD8A0(g_spellPairRegistry_1431C0D30, flagScratch, keyA, keyB);
    if (checkB->isValid && checkB->flagValue) {
        SpellPairNotifyB_14109C0D0(keyA, keyB, 1);
        return SpellPairNotifyComplete_1417EBD10(keyA, keyB);
    }
    return checkB;
}

// 0x1405DF400 (240B)
void* Db2ResolveCreatureDisplayOverride(
    void* outDisplayInfo,
    u32 displayId,
    i32 arg3,
    u8 genderFlag,
    i32 arg5,
    i32 raceId) {
    auto* out = static_cast<CreatureDisplayFallbackOut*>(outDisplayInfo);
    CreatureDisplayFallbackOut result{};
    result.displayId = 0;
    result.flagByte = 0;
    result.scaleBits = 0x3F800000u;

    if (displayId != 0) {
        u8 rowScratch[8]{};
        void* rec = Db2GetRecord_w35_1408644B0(&g_creatureDisplayDb2_142D16730, displayId, 0, rowScratch);
        u32 fallbackId = rec ? Db2CreatureDisplayGetFallbackId_1405CE120(rec) : 0u;
        if (fallbackId != 0) {
            CreatureDisplayFallbackOut* resolved = CreatureDisplayResolveFallback_1405DE940(
                &result, fallbackId, arg3, genderFlag, arg5, raceId);
            *out = *resolved;
            return out;
        }
        result.displayId = displayId;
    }
    *out = result;
    return out;
}

// 0x14136C430 (193B)
u64 UnitComputeNormalizedDirAndStep(void* stateObj, const float* fromPos, const float* toPos) {
    float dx = toPos[0] - fromPos[0];
    float dy = toPos[1] - fromPos[1];
    float dz = toPos[2] - fromPos[2];
    float lenSq = dy * dy + dx * dx + dz * dz;

    Vec3F dir{};
    if (lenSq > 0.00000023841858f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        dir.x = invLen * dx;
        dir.y = invLen * dy;
        dir.z = invLen * dz;
    }
    return UnitStepAlongDir_14136B900(stateObj, fromPos, &dir);
}

// 0x141533730 (189B)
void SoundIdHashSetErase(i32 soundId) {
    if (!g_soundIdSetBuckets_142BACB80) {
        return;
    }
    u64 key64 = static_cast<u64>(static_cast<std::int64_t>(soundId));
    u64 bucketIdx = (g_soundIdSetBucketCount_142BACB78 - 1) & MurmurHash64Mix(key64);
    SoundIntHashNode** prevSlot = &g_soundIdSetBuckets_142BACB80[bucketIdx];
    for (SoundIntHashNode* node = *prevSlot; node != nullptr; node = node->next) {
        if (node->key == soundId) {
            break;
        }
        prevSlot = &node->next;
    }
    if (*prevSlot) {
        SoundIntHashNode* next = (*prevSlot)->next;
        SMemFree_w35_14020B190(*prevSlot, kChainedHashIntTag, 0xFFFFFFFAu);
        *prevSlot = next;
        --g_soundIdSetCount_142BACB88;
    }
}

} // namespace wow
