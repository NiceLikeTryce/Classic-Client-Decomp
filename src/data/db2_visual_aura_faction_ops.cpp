#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Db2Status44A {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status44A) == 16, "Db2Status44A size");

struct EffectSrcVtbl44A {
    u8 pad00[168];
    float (__fastcall* getFadeFactor)(void* self); // +0xA8 (168)
};
static_assert(offsetof(EffectSrcVtbl44A, getFadeFactor) == 168, "EffectSrcVtbl44A::getFadeFactor");

struct EffectSrcObj44A {
    EffectSrcVtbl44A* vtbl;
};

struct EffectAttachSub44A {
    u32 pad00;
    u32 flags04; // +0x04
    u32 flags08; // +0x08
    u8 pad0C[64];
    std::int8_t attachPoint4C; // +0x4C (76)
    u8 pad4D[139];
    u8 flagsD8; // +0xD8 (216)
};
static_assert(offsetof(EffectAttachSub44A, flags08) == 8, "EffectAttachSub44A::flags08");
static_assert(offsetof(EffectAttachSub44A, attachPoint4C) == 76, "EffectAttachSub44A::attachPoint4C");
static_assert(offsetof(EffectAttachSub44A, flagsD8) == 216, "EffectAttachSub44A::flagsD8");

struct EffectParent44A {
    u8 pad00[24];
    void* model18;            // +0x18 (24)
    u8 pad20[16];
    EffectAttachSub44A* sub30;// +0x30 (48)
};
static_assert(offsetof(EffectParent44A, model18) == 24, "EffectParent44A::model18");
static_assert(offsetof(EffectParent44A, sub30) == 48, "EffectParent44A::sub30");

struct EffectRefCount44A {
    u8 pad00[16];
    u8 count10; // +0x10 (16)
};

struct EffectUnitVisVtbl44A {
    u8 pad00[32];
    const void* (__fastcall* getRec)(void* self, u8 flag); // +0x20 (32)
};

struct EffectUnitVis44A {
    EffectUnitVisVtbl44A* vtbl;
};

struct EffectUnitHolder44A {
    u8 pad00[512];
    EffectUnitVis44A* vis200; // +0x200 (512)
};
static_assert(offsetof(EffectUnitHolder44A, vis200) == 512, "EffectUnitHolder44A::vis200");

struct EffectVisualObj44A {
    EffectParent44A* parent;   // +0x00
    u8 pad08[52];
    u32 srcDbId3C;             // +0x3C (60 = dword[15])
    u32 extraDbId40;           // +0x40 (64 = dword[16])
    u8 pad44[20];
    float pos58[3];            // +0x58 (88 = a1+11)
    u32 flags64;               // +0x64 (100 = dword[25])
    u32 flags68;               // +0x68 (104 = dword[26])
    u8 pad6C[28];
    EffectAttachSub44A* alt88; // +0x88 (136 = a1[17])
    u8 pad90[184];
    u32 attachPos148[3];       // +0x134 (308 = 308..319) -> wait 136+8+164=308!
};
struct EffectObj44A {
    EffectParent44A* parent;   // +0x00
    u8 pad08[52];
    u32 srcDbId3C;             // +0x3C (60 = dword[15])
    u32 extraDbId40;           // +0x40 (64 = dword[16])
    u8 pad44[20];
    float pos58[3];            // +0x58 (88 = a1+11)
    u32 flags64;               // +0x64 (100 = dword[25])
    u32 flags68;               // +0x68 (104 = dword[26])
    u8 pad6C[28];
    EffectAttachSub44A* alt88; // +0x88 (136 = a1[17])
    u8 pad90[164];
    u32 attachPos134[3];       // +0x134 (308..319)
    u8 pad140[16];
    u8 zero150[16];            // +0x150 (336 = oword[21])
    i32 startMs160;            // +0x160 (352 = dword[88])
    i32 endMs164;              // +0x164 (356 = dword[89])
    u8 pad168[88];
    float fadeFactor1C0;       // +0x1C0 (448 = dword[112])
    u8 pad1C4[44];
    EffectRefCount44A* ref1F0; // +0x1F0 (496 = a1[62])
};
static_assert(offsetof(EffectObj44A, srcDbId3C) == 60, "EffectObj44A::srcDbId3C");
static_assert(offsetof(EffectObj44A, extraDbId40) == 64, "EffectObj44A::extraDbId40");
static_assert(offsetof(EffectObj44A, pos58) == 88, "EffectObj44A::pos58");
static_assert(offsetof(EffectObj44A, flags64) == 100, "EffectObj44A::flags64");
static_assert(offsetof(EffectObj44A, flags68) == 104, "EffectObj44A::flags68");
static_assert(offsetof(EffectObj44A, alt88) == 136, "EffectObj44A::alt88");
static_assert(offsetof(EffectObj44A, attachPos134) == 308, "EffectObj44A::attachPos134");
static_assert(offsetof(EffectObj44A, zero150) == 336, "EffectObj44A::zero150");
static_assert(offsetof(EffectObj44A, startMs160) == 352, "EffectObj44A::startMs160");
static_assert(offsetof(EffectObj44A, fadeFactor1C0) == 448, "EffectObj44A::fadeFactor1C0");
static_assert(offsetof(EffectObj44A, ref1F0) == 496, "EffectObj44A::ref1F0");

struct Db2HashSlot44A {
    i32 key;
    u32 val;
};
struct Db2SparseMap44A {
    u64 capacity;
    Db2HashSlot44A* slots;
    u64 pad10;
    u64 hasTombstone;
    u64 pad20;
};
struct Db2ColMeta44A {
    u64 pad00;
    i32 storageType;
    u32 bitOffset;
    i32 bitWidth;
    u32 pad14;
};
struct Db2PackedRange44A {
    u64 pad00;
    u64 basePtr;
    u8 pad10[32];
    u32 rowCount;
    u8 pad34[12];
    u32 rowStride;
    u32 pad44;
};
struct Db2MetaBase44A {
    u8 pad00[32];
    const u32* colOffsets;
};
struct Db2TableDef44A {
    u64 pad00;
    Db2MetaBase44A* metaBase;
    Db2ColMeta44A* cols;
    u8 pad18[16];
    const u32* const* pallets;
    u8 pad30[16];
    const u32* const* arrayPallets; // +0x40 (64)
    u8 pad48[16];
    Db2SparseMap44A* sparseMaps;    // +0x58 (88)
    u8 pad60[224];
    Db2PackedRange44A* packedRange; // +0x140 (320)
};
static_assert(offsetof(Db2TableDef44A, arrayPallets) == 64, "Db2TableDef44A::arrayPallets");
static_assert(offsetof(Db2TableDef44A, sparseMaps) == 88, "Db2TableDef44A::sparseMaps");
static_assert(offsetof(Db2TableDef44A, packedRange) == 320, "Db2TableDef44A::packedRange");

struct Db2RangeQuery44A {
    i32 cursor;
    i32 key;
    char* inlinePtr;
    u64 reserved10;
    std::int64_t capFlags;
    char inlineBuf[8192];
    u64 pad2020;
    i32 filterKey;
    u32 pad202C;
};
static_assert(offsetof(Db2RangeQuery44A, filterKey) == 8232, "Db2RangeQuery44A::filterKey");

struct Db2RangeIterVtbl44A {
    void* slot00[5];
    const u8* (__fastcall* getCurrent)(void* self, i32* cursor);
    void* slot30;
    void (__fastcall* advance)(void* self, i32* cursor);
};
struct Db2RangeIter44A {
    i32 cursor;
    u32 pad04;
    u64 heapPtr;
    u64 pad10;
    std::int64_t capFlags;
    u8 pad20[8192];
    void* impl;
    Db2RangeIterVtbl44A* vtbl() const noexcept {
        return impl ? *reinterpret_cast<Db2RangeIterVtbl44A**>(impl) : nullptr;
    }
};
static_assert(offsetof(Db2RangeIter44A, impl) == 8224, "Db2RangeIter44A::impl");

struct Db2RangeOut44A {
    i32 cursor;
    u32 pad04;
    char* inlinePtr;
    u64 reserved10;
    std::int64_t capFlags;
    char inlineBuf[8192];
    u64 pad2020;
    i32 endSentinel;
    u32 pad202C;
};

static inline u64 db2_bits_44a(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    u64 raw = *reinterpret_cast<const u64*>(rec + (bitOffset >> 3));
    u32 shl = static_cast<u32>(64 - bitWidth - static_cast<i32>(bitOffset & 7u));
    u32 shr = static_cast<u32>(64 - bitWidth);
    return (raw << shl) >> shr;
}

static inline i32 db2_sbits_44a(const u8* rec, u32 bitOffset, i32 bitWidth) noexcept {
    i32 sb = 1 << (bitWidth - 1);
    return static_cast<i32>((static_cast<u64>(sb) ^ db2_bits_44a(rec, bitOffset, bitWidth)) - static_cast<u64>(sb));
}

struct TalentTab44A {
    u32 id;
    u32 points;
    u64 pad08;
    const u32* talentIds; // +0x10 (16)
    u64 talentCount;      // +0x18 (24)
};
static_assert(offsetof(TalentTab44A, talentIds) == 16, "TalentTab44A::talentIds");
static_assert(offsetof(TalentTab44A, talentCount) == 24, "TalentTab44A::talentCount");

struct ItemReqRec44A {
    u64 allowClassMask; // +0x00
    u8 pad08[188];
    u32 reqSpellC4;     // +0xC4 (196)
    u8 padC8[74];
    u16 reqSkillRank112;// +0x112 (274 = repFaction!)
    u16 reqSkillVal114; // +0x114 (276)
    u16 reqSkillId116;  // +0x116 (278)
    u8 pad118[2];
    std::int16_t raceMask11A; // +0x11A (282)
    u8 pad11C[41];
    u8 reqSubId145;     // +0x145 (325)
    u8 pad146[22];
    u8 repStanding15C;  // +0x15C (348)
    u8 reqBit15D;       // +0x15D (349)
    u8 reqByte15E;      // +0x15E (350)
};
static_assert(offsetof(ItemReqRec44A, reqSpellC4) == 196, "ItemReqRec44A::reqSpellC4");
static_assert(offsetof(ItemReqRec44A, reqSkillRank112) == 274, "ItemReqRec44A::reqSkillRank112");
static_assert(offsetof(ItemReqRec44A, reqSkillVal114) == 276, "ItemReqRec44A::reqSkillVal114");
static_assert(offsetof(ItemReqRec44A, reqSkillId116) == 278, "ItemReqRec44A::reqSkillId116");
static_assert(offsetof(ItemReqRec44A, raceMask11A) == 282, "ItemReqRec44A::raceMask11A");
static_assert(offsetof(ItemReqRec44A, reqSubId145) == 325, "ItemReqRec44A::reqSubId145");
static_assert(offsetof(ItemReqRec44A, repStanding15C) == 348, "ItemReqRec44A::repStanding15C");
static_assert(offsetof(ItemReqRec44A, reqBit15D) == 349, "ItemReqRec44A::reqBit15D");
static_assert(offsetof(ItemReqRec44A, reqByte15E) == 350, "ItemReqRec44A::reqByte15E");

struct UnitStats44A {
    u8 pad00[180];
    u8 classIdB4;   // +0xB4 (180)
    u8 raceIdB5;    // +0xB5 (181)
    u8 padB6[110];
    i32 level124;   // +0x124 (292)
};
static_assert(offsetof(UnitStats44A, classIdB4) == 180, "UnitStats44A::classIdB4");
static_assert(offsetof(UnitStats44A, level124) == 292, "UnitStats44A::level124");

struct UnitSub7476_44A {
    u8 pad00[1848];
    i32 val738; // +0x738 (1848)
};

struct UnitSkills9175_44A {
    u8 pad00[3204];
    u16 baseSkill[1024]; // +0xC84 (3204)
    u16 bonusSkill[1024];// +0x1484 (5252)
    u8 pad1C84[686];
    u8 reqByte1F32;      // +0x1F32 (7986)
    u8 pad1F33[5];
    i32 reqMask1F38;     // +0x1F38 (7992)
};
static_assert(offsetof(UnitSkills9175_44A, bonusSkill) == 5252, "UnitSkills9175_44A::bonusSkill");
static_assert(offsetof(UnitSkills9175_44A, reqByte1F32) == 7986, "UnitSkills9175_44A::reqByte1F32");
static_assert(offsetof(UnitSkills9175_44A, reqMask1F38) == 7992, "UnitSkills9175_44A::reqMask1F38");

struct UnitReqObj44A {
    u8 pad00[392];
    UnitStats44A* stats;       // +0x188 (qword[49])
    u8 pad190[59408];
    UnitSub7476_44A* sub7476;  // +0xE9A0 (qword[7476])
    u8 padE9A8[13584];
    UnitSkills9175_44A* skills;// +0x11EB8 (qword[9175])
};
static_assert(offsetof(UnitReqObj44A, stats) == 392, "UnitReqObj44A::stats");
static_assert(offsetof(UnitReqObj44A, sub7476) == 59808, "UnitReqObj44A::sub7476");
static_assert(offsetof(UnitReqObj44A, skills) == 73400, "UnitReqObj44A::skills");

struct RbTreeNode44A {
    RbTreeNode44A* parent;
    RbTreeNode44A* left;
    RbTreeNode44A* right;
    u8 isBlack;
    u8 pad19[7];
    i32 key;
    u32 pad24;
    u8 val[24];
};
static_assert(offsetof(RbTreeNode44A, key) == 32, "RbTreeNode44A::key");

struct EncOut44A {
    u8 head;
    u8 pad01[7];
    u8 part8[24];
    u32 val20;
    u32 val24;
    u8 part28[40];
    u8 valid50; // +0x50 (80)
};
static_assert(offsetof(EncOut44A, valid50) == 80, "EncOut44A::valid50");

struct TrainerArr44A {
    i32 count;
    u32 pad04;
    const u8** heapPtr;
    u8 pad10[240];
    i32 modeFlag; // +0x100 (256)
};
static_assert(offsetof(TrainerArr44A, modeFlag) == 256, "TrainerArr44A::modeFlag");

} // namespace

extern "C" {
const void* w44a_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void w44a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w44a_Db2RangeCopy(const void* req, void* outIter); // 0x140239250
i32 w44a_Db2GetBitfield64(const void* tdef, const void* rec); // 0x140864340
void w44a_SparseFind(const void* map, void* outPair, const i32* key); // 0x14022E4A0

void w44a_EffectDetach(void* eff); // 0x141342EC0
void* w44a_ModelGetAttach(void* model); // 0x1404B93E0
void* w44a_EffectGetTarget(void* eff); // 0x141344D20
void* w44a_EffectGetModel(void* eff, void* target); // 0x1413483A0
u8 w44a_ModelIsLoaded(void* model); // 0x141A574E0
void w44a_EffectCancel(void* eff); // 0x141346C90
void w44a_ModelSetFade(void* model, u8 flag); // 0x141A57F80
float w44a_ModelGetTime(void* model); // 0x141A56640
void w44a_EffectUpdateFade(void* parent); // 0x141393810
void* w44a_GetCurrentWorld(); // 0x140213FF0
const i32* w44a_GetWorldTime(i32* out, void* world); // 0x141A4E5B0
u32 w44a_RecGetMode(const void* rec); // 0x14060B570
void w44a_EffectApplyMode1(void* eff, void* target); // 0x14134A290
void w44a_TargetGetAttachPos(void* target, void* outPos, u32 pt, u32 z, u8 flag); // 0x1412963C0
u32 w44a_ModelGetAttachPt(void* model); // 0x141A56FB0
void w44a_Sub30Prepare(void* sub); // 0x1409CA040
void w44a_Sub30GetPos(void* sub, float* out); // 0x1409CEC80
void w44a_Sub30SetOffset(void* sub, const float* off); // 0x1409D16D0
u32 w44a_SrcRecGetFlags(const void* rec, u32 idx); // 0x1406067F0
u8 w44a_GetAuraVisKind(); // 0x1413EA990
u8 w44a_TargetMatchesAura(void* target, u8 kind); // 0x1412978A0
void w44a_DispatchAuraVis(void* target); // 0x1413F56B0
void w44a_TargetRefresh(void* target, u8 flag); // 0x14129DF50
void* w44a_TargetGetHolder(void* target); // 0x14133B400
u32 w44a_VisRecGetFlags(const void* body); // 0x140248DF0
u8 w44a_ModelHasAttachPt(void* model, u32 pt); // 0x141A571D0

const Db2TableDef44A* w44a_GetChainTableDef(); // 0x140765BE0
u8 w44a_ChainRecGetRank(const void* body); // 0x1411064E0

void* w44a_GetActivePlayer(); // 0x1412696F0
const Db2TableDef44A* w44a_GetTalentTableDef(); // 0x14075A5E0
u8 w44a_PlayerHasTalent(void* plr, u32 spellId); // 0x1412D7FB0
u8 w44a_PlayerHasAura(void* plr, u32 spellId, u64 z); // 0x1412D8040

void w44a_BuildItemKey(void* outBuf, const u32* itemIdPtr); // 0x1409A6250
const ItemReqRec44A* w44a_LookupItemRec(const void* keyBuf); // 0x1409AB0E0
i32 w44a_GetItemLevel(const u32* itemIdPtr); // 0x14132EEE0
u16 w44a_SubRecGetVal(const void* body); // 0x141264540
u8 w44a_ItemGetClass(const void* rec); // 0x14070BFD0
i32 w44a_ClassMaskLookup(u8 cls); // 0x14124660C
u8 w44a_ItemGetSubClass(const void* rec); // 0x14070B8A0
u8 w44a_ItemHasFlag(const void* rec, u32 mask); // 0x1407E5C90
i32 w44a_UnitGetSkillIdx(void* unit, u32 skillId); // 0x14126BF00
u32 w44a_GetStandingIdx(u32 factionId); // 0x1417CE6F0
u8 w44a_PlayerMeetsStanding(const void* rec, u32 standing, u32 req); // 0x14237C810

u32 w44a_EncRecGetParentId(const void* body); // 0x1417E4800
u8 w44a_EncParentGetKind(const void* rec); // 0x1417E30A0
void w44a_EncBuildIntTree(void* out, u32 encId, u8 flag); // 0x1417E7110
void w44a_EncBuildStrTree(void* out, u32 encId); // 0x1417E77C0
void* w44a_EncBuildSummary(void* ctx, void* tmp, u32 encId, const void* recA, const void* recB, void* intTree, void* strTree); // 0x1417E62B0
void w44a_EncCopyPart8(void* dst, const void* src); // 0x1417E3320
void w44a_EncCopyPart28(void* dst, const void* src); // 0x14027DD60
void w44a_EncDestroyTmp(void* tmp); // 0x140FCBF30
void w44a_EncFreeStrSub(void* tree, void* node); // 0x1417E9770
void w44a_EncFreeIntSub(void* tree, void* node); // 0x1417E9710

u32 w44a_LuaCheckArgs(void* L, u32 n); // 0x140590100
void w44a_LuaError(void* L, const char* msg); // 0x140591520
double w44a_LuaToNumber(void* L, u32 idx); // 0x1405915C0
void w44a_LuaPushNumber(void* L, double v); // 0x1405907F0
void w44a_LuaPushBool(void* L, u32 v); // 0x140590540
void w44a_TrainerGetSkills(u32 spellId, void* outArr); // 0x14182D7A0
u32 w44a_SkillRecGetAlt(const void* body); // 0x141111870
u32 w44a_SkillResolveAlias(u32 id); // 0x14182DD00
std::int16_t w44a_SkillRecGetId(const void* body); // 0x1410B1EE0
u8 w44a_SkillGetCategory(const void* body); // 0x141263750
void w44a_TrainerArrFree(void* arr, u32 z); // 0x1410C2700

extern u8 g_w44a_EffModeDb_142CD3620[];      // 0x142CD3620
extern u8 g_w44a_SrcDb_142CD3A00[];          // 0x142CD3A00
extern u64 g_w44a_ChainLink_142CDD598;       // 0x142CDD598
extern u8 g_w44a_ChainDb_142CCA140[];        // 0x142CCA140
extern u32 g_w44a_TalentTabCount_1431EE2D8;  // 0x1431EE2D8
extern TalentTab44A** g_w44a_TalentTabs_1431EE2E0; // 0x1431EE2E0
extern u8 g_w44a_TalentDb_142CDAA60[];       // 0x142CDAA60
extern u32 g_w44a_TalentColOffs_14270B890[]; // 0x14270B890
extern u8 g_w44a_ItemDb_142CD3BF0[];         // 0x142CD3BF0
extern u32 g_w44a_RaceBitMap_14276C810[];    // 0x14276C810
extern u8 g_w44a_ItemSubDb_142CD6E50[];      // 0x142CD6E50
extern u8 g_w44a_FactionDb_142D15330[];      // 0x142D15330
extern RbTreeNode44A* g_w44a_EncTree_142BBAE70; // 0x142BBAE70
extern u8 g_w44a_EncDb_142D10990[];          // 0x142D10990
extern u8 g_w44a_EncParentDb_142D120D0[];    // 0x142D120D0
extern u32 g_w44a_TrainerCount_1431C210C;    // 0x1431C210C
extern u32** g_w44a_TrainerList_1431C2948;   // 0x1431C2948
extern u8 g_w44a_SkillDb_142CF5640[];        // 0x142CF5640
}

namespace wow {

static constexpr char kDbTypesPathW44A[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr char kStrRttiW44A[] = ".D";
static constexpr char kEncStrNodeRttiW44A[] =
    ".?AU?$rb_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@@blz@@";
static constexpr char kEncIntNodeRttiW44A[] = ".?AU?$rb_node@U?$pair@$$CBHH@blz@@@blz@@";
static constexpr char kSkillArrRttiW44A[] =
    ".?AV?$TSFixedArray@PEBVSkillLineAbilityRec_C@@$07@@";

// 0x141349D50 (1208B)
u64 EffectUpdateAttachAndVisuals(void* rawEff) {
    auto* eff = static_cast<EffectObj44A*>(rawEff);
    if ((eff->flags64 & 0x900u) != 0x800u) {
        if (eff->flags64 & 0x800u) {
            return 1;
        }
        if (!eff->parent || !eff->parent->sub30) {
            return 1;
        }
        eff->parent->sub30->flags04 |= 0x800u;
        return 1;
    }

    EffectAttachSub44A* sub = eff->parent ? eff->parent->sub30 : ((eff->flags68 & 0x4000000u) ? eff->alt88 : nullptr);
    if (!sub || (sub->flags08 & 0x700u) == 0) {
        w44a_EffectDetach(eff);
        return 1;
    }

    void* attachedModel = eff->parent ? w44a_ModelGetAttach(eff->parent->model18) : nullptr;
    u32 attachPt = static_cast<u32>(sub->attachPoint4C);
    void* target = w44a_EffectGetTarget(eff);
    if ((attachPt & 0xFFu) == 0xFFu) {
        w44a_EffectDetach(eff);
        if (!target) {
            return 1;
        }
    } else if (!target) {
        w44a_EffectDetach(eff);
        return 0;
    }

    void* effModel = w44a_EffectGetModel(eff, target);
    if ((effModel && !w44a_ModelIsLoaded(effModel)) ||
        (eff->parent && (eff->flags68 & 0x100000u) && attachedModel && attachedModel != effModel)) {
        w44a_EffectDetach(eff);
        w44a_EffectCancel(eff);
        return 0;
    }

    if ((attachPt & 0xFFu) != 0xFFu) {
        if (static_cast<u8>(attachPt - 1) <= 1u) {
            auto* holder = static_cast<EffectUnitHolder44A*>(w44a_TargetGetHolder(target));
            if (holder) {
                u8 flag = ((sub->flagsD8 & 0x10u) != 0 || (sub->flags08 & 0x4000000u) != 0) ? 1 : 0;
                const void* vrec = holder->vis200->vtbl->getRec(holder->vis200, flag);
                if (vrec && (w44a_VisRecGetFlags(static_cast<const u8*>(vrec) + 24) & 0x10u)) {
                    w44a_EffectDetach(eff);
                    return 0;
                }
            }
        }
        if (!effModel || !w44a_ModelHasAttachPt(effModel, attachPt)) {
            w44a_EffectDetach(eff);
            if ((eff->flags64 & 0x1040u) == 0) {
                w44a_EffectCancel(eff);
            }
            return 0;
        }
    }

    if (target && eff->parent && (eff->flags64 & 0x20000000u) && !(eff->flags68 & 1u)) {
        w44a_ModelSetFade(eff->parent->model18, 1);
        float f = static_cast<EffectSrcObj44A*>(target)->vtbl->getFadeFactor(target);
        if (f > 0.0f) {
            eff->fadeFactor1C0 = f;
            float dur = w44a_ModelGetTime(eff->parent->model18) * (1.0f - eff->fadeFactor1C0);
            w44a_EffectUpdateFade(eff->parent);
            i32 now = 0;
            now = *w44a_GetWorldTime(&now, w44a_GetCurrentWorld());
            eff->startMs160 = now;
            eff->endMs164 = now + static_cast<i32>(dur * 10000.0f);
        }
    }

    Db2Status44A st{};
    const void* mrec = w44a_Db2GetRecord(g_w44a_EffModeDb_142CD3620, eff->extraDbId40, nullptr, &st);
    if (mrec && w44a_RecGetMode(mrec) == 1u) {
        w44a_EffectApplyMode1(eff, target);
    }
    if (eff->parent && eff->parent->sub30) {
        eff->parent->sub30->flags04 |= 0x800u;
        return 1;
    }
    if (!target || (attachPt & 0xFFu) == 0xFFu) {
        return 1;
    }

    float* customPos = nullptr;
    if (eff->flags64 & 0x10000u) {
        customPos = eff->pos58;
        std::memcpy(eff->attachPos134, eff->pos58, 12);
    } else {
        w44a_TargetGetAttachPos(target, eff->attachPos134, attachPt & 0xFFu, 0, static_cast<u8>((eff->flags68 >> 16) & 1u));
    }

    if (eff->parent && (w44a_ModelGetAttach(eff->parent->model18) != effModel ||
                        w44a_ModelGetAttachPt(eff->parent->model18) != attachPt)) {
        w44a_EffectDetach(eff);
        EffectAttachSub44A* s = eff->parent ? eff->parent->sub30 : ((eff->flags68 & 0x4000000u) ? eff->alt88 : nullptr);
        if (s) {
            w44a_Sub30Prepare(s);
            if (customPos) {
                float cur[4]{};
                w44a_Sub30GetPos(s, cur);
                float delta[3] = { customPos[0] - cur[0], customPos[1] - cur[1], customPos[2] - cur[2] };
                w44a_Sub30SetOffset(s, delta);
            }
            const void* srec = w44a_Db2GetRecord(g_w44a_SrcDb_142CD3A00, eff->srcDbId3C, nullptr, &st);
            bool wantAura = srec && (w44a_SrcRecGetFlags(srec, 0) & 0x80000u) != 0;
            bool hasAura = (eff->flags68 & 0x80000u) != 0;
            if (hasAura != wantAura) {
                if (wantAura) {
                    eff->flags68 |= 0x80000u;
                    if (eff->ref1F0) ++eff->ref1F0->count10;
                } else {
                    eff->flags68 &= ~0x80000u;
                    if (eff->ref1F0) --eff->ref1F0->count10;
                }
                if (w44a_TargetMatchesAura(target, w44a_GetAuraVisKind())) {
                    w44a_DispatchAuraVis(target);
                }
            }
        }
    }
    std::memset(eff->zero150, 0, sizeof(eff->zero150));
    w44a_TargetRefresh(target, 1);
    return 1;
}

// 0x141359640 (1061B)
const void* Db2FindChainEntryByRank(i32 chainId, u32 targetRank, u32 depth) {
    if (depth > 20u) {
        return nullptr;
    }
    Db2Status44A st{};
    u32 curRank = targetRank;
    u32 curDepth = depth;
    while (curDepth <= 20u) {
        Db2RangeQuery44A req{};
        req.cursor = -1;
        req.key = chainId;
        req.inlinePtr = req.inlineBuf;
        req.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
        req.filterKey = chainId;
        *reinterpret_cast<u64*>(req.inlineBuf + 8192) = g_w44a_ChainLink_142CDD598;
        Db2RangeIter44A iter{};
        w44a_Db2RangeCopy(&req, &iter);
        Db2RangeOut44A outBuf{};
        outBuf.cursor = -1;
        outBuf.inlinePtr = outBuf.inlineBuf;
        outBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400uLL);
        outBuf.endSentinel = -1;

        const u8* found = nullptr;
        while (iter.cursor != -1) {
            const u8* row = iter.vtbl()->getCurrent(iter.impl, &iter.cursor);
            if (!curRank) {
                found = row;
                break;
            }
            const Db2TableDef44A* tdef = w44a_GetChainTableDef();
            const Db2PackedRange44A* pr = tdef->packedRange;
            bool isPacked = pr && (static_cast<u64>(reinterpret_cast<uintptr_t>(row) - pr->basePtr) <
                                   static_cast<u64>(pr->rowCount * pr->rowStride));
            u8 r = 0;
            if (isPacked) {
                const Db2ColMeta44A& c0 = tdef->cols[0];
                switch (c0.storageType) {
                case 1:
                    r = static_cast<u8>(db2_bits_44a(row, c0.bitOffset, c0.bitWidth));
                    break;
                case 2: {
                    i32 key = w44a_Db2GetBitfield64(tdef, row);
                    const Db2SparseMap44A* m = &tdef->sparseMaps[0];
                    struct PairOut { u64 pad; const Db2HashSlot44A* slot; } pair{};
                    w44a_SparseFind(m, &pair, &key);
                    r = static_cast<u8>((pair.slot == m->slots + m->capacity) ? c0.bitOffset : pair.slot->val);
                    break;
                }
                case 3: {
                    u32 pi = static_cast<u32>(db2_bits_44a(row, c0.bitOffset, c0.bitWidth));
                    r = static_cast<u8>(tdef->pallets[0][pi]);
                    break;
                }
                case 5:
                    r = static_cast<u8>(db2_sbits_44a(row, c0.bitOffset, c0.bitWidth));
                    break;
                default:
                    break;
                }
            } else {
                r = row[tdef->metaBase->colOffsets[0]];
            }
            if (r == curRank) {
                found = row;
                break;
            }
            found = nullptr;
            iter.vtbl()->advance(iter.impl, &iter.cursor);
        }

        if (outBuf.capFlags >= 0) {
            w44a_SMemFree(outBuf.inlinePtr, kDbTypesPathW44A, -1);
        }
        if (iter.capFlags >= 0) {
            w44a_SMemFree(reinterpret_cast<void*>(iter.heapPtr), kDbTypesPathW44A, -1);
        }
        if (req.capFlags >= 0) {
            w44a_SMemFree(req.inlinePtr, kDbTypesPathW44A, -1);
        }
        if (found) {
            return found;
        }
        const auto* rec = static_cast<const u8*>(w44a_Db2GetRecord(g_w44a_ChainDb_142CCA140, curRank, nullptr, &st));
        if (!rec) {
            return nullptr;
        }
        ++curDepth;
        curRank = w44a_ChainRecGetRank(rec + 4);
    }
    return nullptr;
}

// 0x141878510 (817B)
u64 TalentScorePlayerActivePoints() {
    void* plr = w44a_GetActivePlayer();
    if (!plr || !g_w44a_TalentTabCount_1431EE2D8) {
        return 0;
    }
    Db2Status44A st{};
    for (u32 ti = 0; ti < g_w44a_TalentTabCount_1431EE2D8; ++ti) {
        TalentTab44A* tab = g_w44a_TalentTabs_1431EE2E0[ti];
        if (!tab) {
            return 0;
        }
        tab->points = 0;
        for (u64 k = 0; k < tab->talentCount; ++k) {
            const auto* rec = static_cast<const u8*>(
                w44a_Db2GetRecord(g_w44a_TalentDb_142CDAA60, tab->talentIds[k], nullptr, &st));
            if (!rec) {
                break;
            }
            const Db2TableDef44A* tdef = w44a_GetTalentTableDef();
            const Db2PackedRange44A* pr = tdef->packedRange;
            bool isPacked = pr && (static_cast<u64>(reinterpret_cast<uintptr_t>(rec) - pr->basePtr) <
                                   static_cast<u64>(pr->rowCount * pr->rowStride));
            for (i32 rank = 8; rank >= 0; --rank) {
                u32 spellId = 0;
                if (isPacked) {
                    const Db2ColMeta44A& c = *reinterpret_cast<const Db2ColMeta44A*>(reinterpret_cast<const u8*>(tdef->cols) + 264);
                    if (c.storageType != 4) {
                        continue;
                    }
                    u32 pi = static_cast<u32>(db2_bits_44a(rec + 4, c.bitOffset, c.bitWidth));
                    spellId = tdef->arrayPallets[11][rank + 9u * pi];
                } else {
                    spellId = *reinterpret_cast<const u32*>(rec + g_w44a_TalentColOffs_14270B890[11] + 4u * static_cast<u32>(rank));
                }
                if (spellId && (w44a_PlayerHasTalent(plr, spellId) || w44a_PlayerHasAura(plr, spellId, 0))) {
                    tab->points += static_cast<u32>(rank + 1);
                    break;
                }
            }
        }
    }
    return 0;
}

// 0x141266110 (728B)
bool ItemValidatePlayerEquipReqs(void* rawUnit, const u32* itemIdPtr, u32* outErr, char ignoreRep) {
    auto* unit = static_cast<UnitReqObj44A*>(rawUnit);
    u32 itemId = *itemIdPtr;
    u8 keyBuf[136]{};
    w44a_BuildItemKey(keyBuf, itemIdPtr);
    const ItemReqRec44A* irec = w44a_LookupItemRec(keyBuf);
    *outErr = 1050;
    Db2Status44A st{};
    const void* sparse = irec ? w44a_Db2GetRecord(g_w44a_ItemDb_142CD3BF0, itemId, nullptr, &st) : nullptr;
    if (!irec || !sparse) {
        *outErr = 26;
        return false;
    }
    if (w44a_GetItemLevel(itemIdPtr) > unit->stats->level124) {
        *outErr = 186;
        return false;
    }
    if (!((static_cast<u32>(irec->raceMask11A) >> static_cast<u8>(unit->stats->raceIdB5 - 1)) & 1u)) {
        *outErr = 186;
        return false;
    }
    if (irec->allowClassMask != ~u64{0}) {
        u8 cls = unit->stats->classIdB4;
        u64 mask = 0;
        if (static_cast<u8>(cls - 1) <= 36u && g_w44a_RaceBitMap_14276C810[cls] < 64u) {
            mask = u64{1} << g_w44a_RaceBitMap_14276C810[cls];
        }
        if ((irec->allowClassMask & mask) == 0) {
            *outErr = 186;
            return false;
        }
    }
    if (irec->reqSubId145) {
        const auto* srec = static_cast<const u8*>(w44a_Db2GetRecord(g_w44a_ItemSubDb_142CD6E50, irec->reqSubId145, nullptr, &st));
        if (srec) {
            u16 need = w44a_SubRecGetVal(srec + 4);
            if (need && need != static_cast<u16>(unit->sub7476->val738)) {
                *outErr = 186;
                return false;
            }
        }
    }
    i32 clsMask = w44a_ClassMaskLookup(w44a_ItemGetClass(sparse));
    if (clsMask && ((1 << w44a_ItemGetSubClass(sparse)) & clsMask) == 0) {
        *outErr = 9;
        return false;
    }
    if (irec->reqSkillId116 && !w44a_ItemHasFlag(irec, 0x20040000u)) {
        i32 sidx = w44a_UnitGetSkillIdx(unit, irec->reqSkillId116);
        if (sidx < 0) {
            *outErr = 186;
            return false;
        }
        u32 total = unit->skills->baseSkill[sidx];
        if (total) {
            total += unit->skills->bonusSkill[sidx];
        }
        if (total < irec->reqSkillVal114) {
            *outErr = 186;
            return false;
        }
    }
    if (irec->reqSpellC4 && !w44a_PlayerHasTalent(unit, irec->reqSpellC4) &&
        !w44a_PlayerHasAura(unit, irec->reqSpellC4, 0)) {
        *outErr = 186;
        return false;
    }
    if (irec->reqByte15E && unit->skills->reqByte1F32 < irec->reqByte15E) {
        *outErr = 186;
        return false;
    }
    if (irec->reqBit15D && !((unit->skills->reqMask1F38 >> static_cast<u8>(irec->reqBit15D - 1)) & 1)) {
        *outErr = 186;
        return false;
    }
    if (!irec->reqSkillRank112 || ignoreRep) {
        return true;
    }
    const void* frec = w44a_Db2GetRecord(g_w44a_FactionDb_142D15330, irec->reqSkillRank112, nullptr, &st);
    if (frec && w44a_PlayerMeetsStanding(frec, w44a_GetStandingIdx(irec->reqSkillRank112), irec->repStanding15C)) {
        return true;
    }
    *outErr = 186;
    return false;
}

// 0x1417E1DC0 (646B)
void* EncounterLoadEntryDetails(void* rawOut, u32 encId, u8 kind, void* ctx) {
    auto* out = static_cast<EncOut44A*>(rawOut);
    RbTreeNode44A* n = g_w44a_EncTree_142BBAE70;
    RbTreeNode44A* lb = nullptr;
    while (n) {
        if (n->key < static_cast<i32>(encId)) {
            n = n->right;
        } else {
            lb = n;
            n = n->left;
        }
    }
    Db2Status44A st{};
    if (!lb || static_cast<i32>(encId) < lb->key) {
        out->valid50 = 0;
        return out;
    }
    const void* recA = w44a_Db2GetRecord(g_w44a_EncDb_142D10990, encId, nullptr, &st);
    if (!recA) {
        out->valid50 = 0;
        return out;
    }
    u32 parentId = w44a_EncRecGetParentId(static_cast<const u8*>(recA) + 4);
    const void* recB = w44a_Db2GetRecord(g_w44a_EncParentDb_142D120D0, parentId, nullptr, &st);
    if (!recB || w44a_EncParentGetKind(recB) != kind) {
        out->valid50 = 0;
        return out;
    }
    u64 intTree[5]{};
    u64 strTree[5]{};
    w44a_EncBuildIntTree(intTree, encId, kind < 2u ? 1 : 0);
    w44a_EncBuildStrTree(strTree, encId);
    u8 tmpBuf[72]{};
    auto* built = static_cast<EncOut44A*>(w44a_EncBuildSummary(ctx, tmpBuf, encId, recA, recB, intTree, strTree));
    out->valid50 = 1;
    out->head = built->head;
    w44a_EncCopyPart8(out->part8, built->part8);
    out->val20 = built->val20;
    out->val24 = built->val24;
    w44a_EncCopyPart28(out->part28, built->part28);
    w44a_EncDestroyTmp(tmpBuf);

    for (auto* sn = reinterpret_cast<u64*>(strTree[0]); sn;) {
        auto* right = reinterpret_cast<u64*>(sn[2]);
        w44a_EncFreeStrSub(strTree, reinterpret_cast<void*>(sn[1]));
        if (static_cast<std::int64_t>(sn[7]) >= 0) {
            w44a_SMemFree(reinterpret_cast<void*>(sn[5]), kStrRttiW44A, -6);
        }
        w44a_SMemFree(sn, kEncStrNodeRttiW44A, -6);
        sn = right;
    }
    for (auto* in = reinterpret_cast<u64*>(intTree[0]); in;) {
        auto* right = reinterpret_cast<u64*>(in[2]);
        w44a_EncFreeIntSub(intTree, reinterpret_cast<void*>(in[1]));
        w44a_SMemFree(in, kEncIntNodeRttiW44A, -6);
        in = right;
    }
    return out;
}

// 0x14182AD90 (483B)
u64 ScriptGetTrainerServiceCost(void* luaState) {
    if (!w44a_LuaCheckArgs(luaState, 1)) {
        w44a_LuaError(luaState, "Usage: GetTrainerServiceCost(index)");
        return 0;
    }
    u32 idx = static_cast<u32>(static_cast<i32>(w44a_LuaToNumber(luaState, 1)) - 1);
    if (idx >= g_w44a_TrainerCount_1431C210C || !g_w44a_TrainerList_1431C2948[idx]) {
        w44a_LuaPushNumber(luaState, 0.0);
        return 1;
    }
    const u32* entry = g_w44a_TrainerList_1431C2948[idx];
    w44a_LuaPushNumber(luaState, static_cast<double>(static_cast<i32>(entry[2])));
    if (entry[1] != 1u) {
        return 1;
    }
    TrainerArr44A arr{};
    w44a_TrainerGetSkills(entry[0], &arr);
    i32 cnt = (arr.modeFlag == -1) ? arr.count : arr.modeFlag;
    bool matched = false;
    if (cnt) {
        const u8* const* ptrs = (arr.modeFlag == -1) ? arr.heapPtr : reinterpret_cast<const u8* const*>(&arr);
        u32 sid = w44a_SkillResolveAlias(w44a_SkillRecGetAlt(ptrs[0] + 8));
        if (!sid) {
            sid = static_cast<u32>(w44a_SkillRecGetId(ptrs[0] + 8));
        }
        Db2Status44A st{};
        const auto* rec = static_cast<const u8*>(w44a_Db2GetRecord(g_w44a_SkillDb_142CF5640, sid, nullptr, &st));
        if (rec && w44a_SkillGetCategory(rec + 20) == 11u) {
            w44a_LuaPushBool(luaState, entry[5] == 0 ? 1u : 0u);
            matched = true;
        }
    }
    if (arr.modeFlag == -1) {
        if (arr.heapPtr) {
            w44a_SMemFree(arr.heapPtr, kSkillArrRttiW44A, -2);
        }
    } else {
        w44a_TrainerArrFree(&arr, 0);
    }
    return matched ? 2 : 1;
}

} // namespace wow
