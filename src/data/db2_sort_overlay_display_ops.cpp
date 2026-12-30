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

struct Db2Status42B {
    u8 bytes[16];
};
static_assert(sizeof(Db2Status42B) == 16, "Db2Status42B size");

struct Guid16W42B {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W42B) == 16, "Guid16W42B size");

struct OverlaySlot42B {
    u32 spellId;
    u8 activeA;
    u8 pendingA;
    u8 activeB;
    u8 pendingB;
};
static_assert(sizeof(OverlaySlot42B) == 8, "OverlaySlot42B size");

struct OverlayNode42B {
    u8 pad00[8];
    OverlayNode42B* nextLink; // +0x08 (offset by table linkOffset)
    u8 pad10[24];
    u32 key;                  // +0x28 (40)
    u32 pad2C;
    u32 spellId;              // +0x30 (48)
    u8 active;                // +0x34 (52)
    u8 seen;                  // +0x35 (53)
    u8 pad36[2];
};
static_assert(offsetof(OverlayNode42B, key) == 40, "OverlayNode42B::key");
static_assert(offsetof(OverlayNode42B, spellId) == 48, "OverlayNode42B::spellId");
static_assert(offsetof(OverlayNode42B, active) == 52, "OverlayNode42B::active");
static_assert(offsetof(OverlayNode42B, seen) == 53, "OverlayNode42B::seen");

struct OverlayBucket42B {
    i32 linkOffset;
    u32 pad04;
    u64 pad08;
    u64 head;
};
static_assert(sizeof(OverlayBucket42B) == 24, "OverlayBucket42B size");

struct OverlayAuraSlot42B {
    u32 spellId;
    u8 pad04[172];
};
static_assert(sizeof(OverlayAuraSlot42B) == 176, "OverlayAuraSlot42B size");

struct OverlayPlayer42B {
    u8 pad00[7032];
    u32 auraCount;               // +0x1B78 (7032)
    u8 pad1B7C[140];
    OverlayAuraSlot42B auras[1]; // +0x1C08 (7176)
};
static_assert(offsetof(OverlayPlayer42B, auraCount) == 7032, "OverlayPlayer42B::auraCount");
static_assert(offsetof(OverlayPlayer42B, auras) == 7176, "OverlayPlayer42B::auras");

static inline OverlayNode42B* overlay_valid_node_42b(u64 ptr) noexcept {
    return ((ptr & 1u) != 0 || !ptr) ? nullptr : reinterpret_cast<OverlayNode42B*>(ptr);
}

static inline OverlayNode42B* overlay_next_node_42b(OverlayNode42B* node, i32 linkOffset) noexcept {
    auto* link = reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(node) + linkOffset + 8);
    return overlay_valid_node_42b(*link);
}

struct WeaponPair42B {
    void* offhand;
    void* mainhand;
};
static_assert(sizeof(WeaponPair42B) == 16, "WeaponPair42B size");

struct WeaponTexCtx42B {
    u64 pad00;
    u32 pad08;
};

struct WeaponComp42B {
    u8 pad00[32];
    u32 flags20;        // +0x20 (32)
    u32 overrideItemId; // +0x24 (36)
    u8 pad28[56];
    u32 race60;         // +0x60 (96)
    u8 sex64;           // +0x64 (100)
    u8 pad65[3];
    u32 class68;        // +0x68 (104)
    u8 pad6C[52];
    void* ownerA0;      // +0xA0 (160)
    u8 padA8[3340];
    u32 mainItemId;     // +0xDB4 (3508)
};
static_assert(offsetof(WeaponComp42B, flags20) == 32, "WeaponComp42B::flags20");
static_assert(offsetof(WeaponComp42B, overrideItemId) == 36, "WeaponComp42B::overrideItemId");
static_assert(offsetof(WeaponComp42B, race60) == 96, "WeaponComp42B::race60");
static_assert(offsetof(WeaponComp42B, sex64) == 100, "WeaponComp42B::sex64");
static_assert(offsetof(WeaponComp42B, class68) == 104, "WeaponComp42B::class68");
static_assert(offsetof(WeaponComp42B, ownerA0) == 160, "WeaponComp42B::ownerA0");
static_assert(offsetof(WeaponComp42B, mainItemId) == 3508, "WeaponComp42B::mainItemId");

struct UnitRefSub10_42B {
    u8 pad00[16];
    u32 entryId10; // +0x10 (16)
};
static_assert(offsetof(UnitRefSub10_42B, entryId10) == 16, "UnitRefSub10_42B::entryId10");

struct UnitRefSub188_42B {
    u8 pad00[360];
    u32 flags168; // +0x168 (360)
    u8 pad16C[28];
    u32 val188;   // +0x188 (392)
    u32 pad18C;
    u32 val190;   // +0x190 (400)
};
static_assert(offsetof(UnitRefSub188_42B, flags168) == 360, "UnitRefSub188_42B::flags168");
static_assert(offsetof(UnitRefSub188_42B, val188) == 392, "UnitRefSub188_42B::val188");
static_assert(offsetof(UnitRefSub188_42B, val190) == 400, "UnitRefSub188_42B::val190");

struct UnitRefVtbl42B {
    u8 pad00[936];
    u8 (__fastcall* fillOpt)(void* self, void* out, u32 dispId); // +0x3A8 (936)
};
static_assert(offsetof(UnitRefVtbl42B, fillOpt) == 936, "UnitRefVtbl42B::fillOpt");

struct UnitRefObj42B {
    UnitRefVtbl42B* vtbl;
    u8 pad08[8];
    UnitRefSub10_42B* sub10;   // +0x10 (16)
    u8 pad18[8];
    u8 unitType20;             // +0x20 (32)
    u8 pad21[359];
    UnitRefSub188_42B* sub188; // +0x188 (392)
    u8 pad190[5840];
    u32 dispId1860;            // +0x1860 (6240)
    u32 pad1864;
    const void* modelRec1868;  // +0x1868 (6248)
    const void* raceRec1870;   // +0x1870 (6256)
    const void* soundRec1878;  // +0x1878 (6264)
    u8 pad1880[232];
    u32 flags1968;             // +0x1968 (6504)
};
static_assert(offsetof(UnitRefObj42B, unitType20) == 32, "UnitRefObj42B::unitType20");
static_assert(offsetof(UnitRefObj42B, sub188) == 392, "UnitRefObj42B::sub188");
static_assert(offsetof(UnitRefObj42B, dispId1860) == 6240, "UnitRefObj42B::dispId1860");
static_assert(offsetof(UnitRefObj42B, raceRec1870) == 6256, "UnitRefObj42B::raceRec1870");
static_assert(offsetof(UnitRefObj42B, soundRec1878) == 6264, "UnitRefObj42B::soundRec1878");
static_assert(offsetof(UnitRefObj42B, flags1968) == 6504, "UnitRefObj42B::flags1968");

struct UnitOptTemp42B {
    u8 data[40];
    u64 heapPtr;          // +0x28 (40)
    u64 pad30;
    std::int64_t capFlags;// +0x38 (56)
};
static_assert(offsetof(UnitOptTemp42B, heapPtr) == 40, "UnitOptTemp42B::heapPtr");
static_assert(offsetof(UnitOptTemp42B, capFlags) == 56, "UnitOptTemp42B::capFlags");

struct SpellEmitVtbl42B {
    u8 pad00[128];
    u8 (__fastcall* useAltRec)(void* self); // +0x80 (128)
    u8 pad88[48];
    void (__fastcall* onSpecial)(void* self); // +0xB8 (184)
};
static_assert(offsetof(SpellEmitVtbl42B, useAltRec) == 128, "SpellEmitVtbl42B::useAltRec");
static_assert(offsetof(SpellEmitVtbl42B, onSpecial) == 184, "SpellEmitVtbl42B::onSpecial");

struct SpellEmitSubVtbl42B {
    const void* (__fastcall* getAnchor)(void* self);        // +0x00
    u64 pad08;
    void (__fastcall* getGuid)(void* self, Guid16W42B* out); // +0x10
};

struct SpellEmitSub42B {
    SpellEmitSubVtbl42B* vtbl;
};

struct SpellEmitAltVtbl42B {
    u8 pad00[24];
    void (__fastcall* getGuid)(void* self, Guid16W42B* out); // +0x18
};

struct SpellEmitAlt42B {
    SpellEmitAltVtbl42B* vtbl;
};

struct SpellEmitObj42B {
    SpellEmitVtbl42B* vtbl;
    u8 anchor8[16];
    u32 flags18;              // +0x18 (24)
    u8 pad1C[20];
    SpellEmitSub42B* sub30;   // +0x30 (48)
    u8 pad38[456];
    SpellEmitAlt42B* alt200;  // +0x200 (512)
};
static_assert(offsetof(SpellEmitObj42B, flags18) == 24, "SpellEmitObj42B::flags18");
static_assert(offsetof(SpellEmitObj42B, sub30) == 48, "SpellEmitObj42B::sub30");
static_assert(offsetof(SpellEmitObj42B, alt200) == 512, "SpellEmitObj42B::alt200");

struct SpellEmitExt42B {
    u8 pad00[152];
    u32 active; // +0x98 (152)
};
static_assert(offsetof(SpellEmitExt42B, active) == 152, "SpellEmitExt42B::active");

struct SpellEmitReq42B {
    u32 spellId;              // +0x00 (a3[0])
    u32 pad04;
    u32 srcId;                // +0x08 (a3[2])
    u32 extra0C;              // +0x0C (a3[3])
    u8 pad10[12];
    u8 vec1C[12];             // +0x1C (a3+7)
    u8 hasPos28;              // +0x28 (40)
    u8 pad29[3];
    u8 rot2C[12];             // +0x2C (a3+11)
    u8 hasRot38;              // +0x38 (56)
    u8 pad39[39];
    u8 target60[16];          // +0x60 (a3+24)
    u8 vec70[16];             // +0x70 (a3+28)
    u8 vec80[16];             // +0x80 (a3+32)
    u8 vec90[4];              // +0x90 (a3+36)
    u32 extra94;              // +0x94 (a3[37])
    u8 pad98[12];
    u32 flagsA4;              // +0xA4 (a3[41])
    u32 flagsA8;              // +0xA8 (a3[42])
    u8 padAC[28];
    u64 handleC8;             // +0xC8 (qword[25])
    u32 paramD0;              // +0xD0 (a3[52])
    u32 paramD4;              // +0xD4 (a3[53])
    u8 padD8[16];
    SpellEmitExt42B* extE8;   // +0xE8 (qword[29])
    u8 padF0[44];
    u32 float11C;             // +0x11C (a3[71])
};
static_assert(offsetof(SpellEmitReq42B, hasPos28) == 40, "SpellEmitReq42B::hasPos28");
static_assert(offsetof(SpellEmitReq42B, hasRot38) == 56, "SpellEmitReq42B::hasRot38");
static_assert(offsetof(SpellEmitReq42B, flagsA4) == 164, "SpellEmitReq42B::flagsA4");
static_assert(offsetof(SpellEmitReq42B, extE8) == 232, "SpellEmitReq42B::extE8");
static_assert(offsetof(SpellEmitReq42B, float11C) == 284, "SpellEmitReq42B::float11C");

struct SpellEmitDesc42B {
    u8 head[16];
    const void* rec;          // +0x10 (16)
    i32 kind18;               // +0x18 (24)
    u8 subKind1C;             // +0x1C (28)
    u8 pad1D[51];
    u32 flags50;              // +0x50 (80)
    u32 flags54;              // +0x54 (84)
    u32 mask58;               // +0x58 (88)
    u32 pad5C;
    u64 handle60;             // +0x60 (96)
    u8 pad68[8];
    u32 param70;              // +0x70 (112)
    u32 param74;              // +0x74 (116)
    u32 param78;              // +0x78 (120)
    u32 param7C;              // +0x7C (124)
    u32 float80;              // +0x80 (128)
};
static_assert(offsetof(SpellEmitDesc42B, rec) == 16, "SpellEmitDesc42B::rec");
static_assert(offsetof(SpellEmitDesc42B, kind18) == 24, "SpellEmitDesc42B::kind18");
static_assert(offsetof(SpellEmitDesc42B, subKind1C) == 28, "SpellEmitDesc42B::subKind1C");
static_assert(offsetof(SpellEmitDesc42B, flags50) == 80, "SpellEmitDesc42B::flags50");
static_assert(offsetof(SpellEmitDesc42B, mask58) == 88, "SpellEmitDesc42B::mask58");
static_assert(offsetof(SpellEmitDesc42B, param70) == 112, "SpellEmitDesc42B::param70");
static_assert(offsetof(SpellEmitDesc42B, float80) == 128, "SpellEmitDesc42B::float80");

struct UnitTintObj42B {
    u64 pad00;
    void* target8;   // +0x08 (8)
    u8 pad10[412];
    u32 displayId1AC;// +0x1AC (428)
    u32 pad1B0;
    u32 modelId1B4;  // +0x1B4 (436)
    u32 raceId1B8;   // +0x1B8 (440)
};
static_assert(offsetof(UnitTintObj42B, target8) == 8, "UnitTintObj42B::target8");
static_assert(offsetof(UnitTintObj42B, displayId1AC) == 428, "UnitTintObj42B::displayId1AC");
static_assert(offsetof(UnitTintObj42B, modelId1B4) == 436, "UnitTintObj42B::modelId1B4");
static_assert(offsetof(UnitTintObj42B, raceId1B8) == 440, "UnitTintObj42B::raceId1B8");

struct EffectInstDesc42B {
    i32 a2;          // +0x00
    i32 a4;          // +0x04
    i32 a3;          // +0x08
    u32 pad0C;
    u64 dbRec10;     // +0x10 (16)
    i32 code18;      // +0x18 (24)
    u8 flag1C;       // +0x1C (28)
    u8 pad1D[51];
    i32 flags50;     // +0x50 (80)
    u32 bits54[2];   // +0x54 (84, 4B aligned)
    u32 pad5C;
    u64 arg7_60;     // +0x60 (96)
    u32 srcGuid68;   // +0x68 (104)
    u32 extra6C;     // +0x6C (108)
    u32 zero70;      // +0x70 (112)
    u32 pad74;
    i32 neg78;       // +0x78 (120)
    u32 tail7C[2];   // +0x7C (124, 4B aligned)
    u32 tail84[2];   // +0x84 (132, 4B aligned)
};
static_assert(offsetof(EffectInstDesc42B, code18) == 24, "EffectInstDesc42B::code18");
static_assert(offsetof(EffectInstDesc42B, flags50) == 80, "EffectInstDesc42B::flags50");
static_assert(offsetof(EffectInstDesc42B, arg7_60) == 96, "EffectInstDesc42B::arg7_60");
static_assert(offsetof(EffectInstDesc42B, tail84) == 132, "EffectInstDesc42B::tail84");

struct EffectInstObj42B {
    u8 pad00[48];
    u32 pos0;        // +0x30 (48)
    u32 pos1;        // +0x34 (52)
    u32 pos2;        // +0x38 (56)
    u8 pad3C[68];
    u8 quat80[16];   // +0x80 (128)
    u8 zero90[16];   // +0x90 (144)
    u8 padA0[8];
    u8 flagA8;       // +0xA8 (168)
};
static_assert(offsetof(EffectInstObj42B, pos0) == 48, "EffectInstObj42B::pos0");
static_assert(offsetof(EffectInstObj42B, quat80) == 128, "EffectInstObj42B::quat80");
static_assert(offsetof(EffectInstObj42B, flagA8) == 168, "EffectInstObj42B::flagA8");

} // namespace

extern "C" {
const void* w42b_Db2GetRecord(void* db, u32 id, void* a3, void* status); // 0x1408644B0
void w42b_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

u32* w42b_SortMedian(u32* a, u32* b, u32* c, u8 mode); // 0x141876240
u8 w42b_RecKeyA(const void* body); // 0x1416DFAB0
u8 w42b_RecKeyB(const void* body); // 0x1416DFC90
void w42b_SortMakeHeap(u32* first, char* last, u8 mode); // 0x141876620
void w42b_SortHeap(u32* first, char* last, u8 mode); // 0x141876880

const Guid16W42B* w42b_GetActivePlayerGuid(); // 0x141269370
void* w42b_GetOverlayPlayer(); // 0x1412C93A0
const void* w42b_GetAuraRec(u32 spellId); // 0x140815560
u8 w42b_AuraRecGetMode(const void* rec); // 0x141646230
OverlayNode42B* w42b_OverlayHashNew(void* table, u32 key, u32 a3, u32 a4); // 0x1416F9F90
std::int8_t w42b_AuraRecGetSoundKey(const void* rec); // 0x1416F81F0
u32 w42b_AuraRecGetSoundA(const void* rec); // 0x1416F83E0
u32 w42b_AuraRecGetSoundB(const void* rec); // 0x1416F85E0
void w42b_SoundPlayAura(u32 soundId, u64 z1, u8 flag, u64 z2, u64 lo, u64 hi); // 0x141549280
u32 w42b_SpellGetOverlayKind(u32 spellId); // 0x1410D01B0
u8 w42b_OverlayCheckMatch(u32 a1, u32 kind, const void* auraRec); // 0x1410C44A0
const Guid16W42B* w42b_GetOverlayGuid(void* src); // 0x1409C6250
const void* w42b_GetSpellFlags(u32 spellId); // 0x1423765E0
u8 w42b_CheckSpellFlag(const void* rec, u32 a2, u32 mask); // 0x142376580
u32 w42b_SpellCheckActive(void* plr, u32 spellId, const Guid16W42B* guid); // 0x1410CC330
u8 w42b_SpellCheckOverlay(void* plr, u32 spellId, u32 extra); // 0x1410C4F80
void* w42b_OverlayGetFrame(void* out, u64 zero); // 0x1416F4210
void* w42b_OverlayFindSlot(void* frame, u32 kind, const char* file, i32 line); // 0x141485370
u32 w42b_OverlaySlotReady(void* slot, u8 flag); // 0x1412CD290
u8 w42b_OverlayCheckExtra(void* plr, u32 spellId); // 0x1412D4510

i32 w42b_ItemRecGetModelId(const void* rec, u32 slot); // 0x1405C5790
const u32* w42b_ResolveItemVisual(void* tmpBuf, i32 modelId, i32 slot, u32 sex, u32 classId, u32 raceId); // 0x1405DF540
u32 w42b_ItemRecGetTexId(const void* rec, u32 slot); // 0x1405C5450
u8 w42b_ItemResolveTex(void* outCtx, u32 texId, u8 kind, void* z1, i32 z2); // 0x1405E15A0
void* w42b_AttachWeaponModel(
    void* owner, void* comp, i32 slot, u32 modelId, const void* texCtx, i32 animFlags,
    u32 alpha, u32 itemId, const void* itemRec, void* outStatus); // 0x1405D0F00
void w42b_ModelSetAttachedFlag(void* model, u8 flag); // 0x141A579E0
u32 w42b_ItemRecGetFlags(const void* rec); // 0x1405CCF10
void w42b_CompClearSlot(void* comp, u8 slot, u64 z1, u64 z2); // 0x1405F1E70
void w42b_ModelLinkOffhand(void* offhand, void* cb, void* pair); // 0x141A58080
void w42b_ModelSetTrack(
    void* model, i32 track, u32 animId, i32 flag, i32 val, float speed, i32 a7, i32 a8, char mode, u16 blend, u32 z, float w); // 0x141A579A0
i32 w42b_ItemRecGetSheatheGroup(const void* rec, u32 slot); // 0x1405C56C0
void w42b_ModelSetGeosetRange(void* model, u32 startId, u32 endId, u32 enable); // 0x141A57CD0
void w42b_WeaponLinkCb(); // 0x1405E8040

u32 w42b_UnitGetDisplayId(const void* unit); // 0x1412CBBD0
const char* w42b_UnitGetDebugName(const void* unit, u32 a2, u32 a3, u32 a4); // 0x1412D0760
void w42b_LogError(u32 a1, u32 a2, const char* fmt, u32 id, const char* name); // 0x1414C90F0
const void* w42b_GetDisplayRec(u32 dispId); // 0x14070A280
u32 w42b_DispRecGetModelId(const void* rec); // 0x1405CCD20
void w42b_ChrOptInit(void* buf); // 0x1405F64F0
void w42b_ResolveRaceInfo(u32* outBuf, u32 dispId, const void* dispRec, u32* optPtr); // 0x1405DCEB0
const void* w42b_GetRaceRec(u32 raceId); // 0x14070A510
void w42b_UnitUpdateModel(void* unit); // 0x14140D130
u8 w42b_DispRecGetSoundByte(const void* rec); // 0x1412AE4A0
u32 w42b_RaceRecGetSoundId(const void* body); // 0x1412B2B30
void* w42b_LookupSoundEntry(void* table, u32* key, const void* sub10, void* cbA, u64 z, void* cbB); // 0x1406F1440
void w42b_UnitApplySound(void* unit, void* soundEntry, u8 flag); // 0x1412EB6F0
u16 w42b_DispRecGetKitId(const void* rec); // 0x1412B0490
u32 w42b_KitRecGetSpellId(const void* rec, u32 idx); // 0x1412AB4A0
u8 w42b_CheckSpellDbFlag(void* db, u32 spellId); // 0x14086A700
u32 w42b_ResolveSpellAlias(u32 spellId); // 0x141525E20
const void* w42b_GetSpellRec(u32 spellId); // 0x141525AE0
u32 w42b_SpellRecGetAssetId(const void* rec, u32 idx); // 0x141525E40
void w42b_PreloadAsset(u32 assetId); // 0x1408A9E00
void w42b_UnitFinalizeDisplay(void* unit); // 0x1414057F0
u32 w42b_RaceRecGetFlags(const void* body); // 0x140248DF0

u32 w42b_VisRecGetOverride(const void* body); // 0x14128F290
u16 w42b_VisRecGetKind(const void* body); // 0x140608800
void w42b_EffectInitDesc(void* desc, u32 kind, u32 spellId, u32 srcId, const void* v90, void* anchor, const void* v70, const void* v80); // 0x14133BB80
u8 w42b_VisRecGetSubKind(const void* body); // 0x1406070C0
u16 w42b_VisRecGetAttachType(const void* body); // 0x140608BC0
u8 w42b_VisRecGetFlags(const void* body); // 0x140608210
void w42b_EffectApplyExt(void* desc, void* ext, const void* v80); // 0x141348DD0
void w42b_EffectApplyPos(void* desc, const void* pos, const void* target); // 0x1413490A0
void w42b_EffectApplyRot(void* desc, const void* rot); // 0x141348E30
u8 w42b_SpellHasCategory(u32 spellId, u32 a2, u32 a3); // 0x141110D40
u32 w42b_SrcRecGetFlags(const void* rec, u32 idx); // 0x1406067F0
void w42b_EffectCommit(void* desc); // 0x1413423F0
void w42b_EffectDestroy(void* desc); // 0x14133C2F0

const void* w42b_FindLinkedRec(); // 0x141411F30
u32 w42b_LinkedRecGetFlags(const void* rec, u32 idx); // 0x14140E040
void w42b_TargetSetFlag0(void* tgt, bool v); // 0x1413FCE40
void w42b_TargetSetFlag1(void* tgt, bool v); // 0x1413F29A0
void w42b_TargetSetFlag2(void* tgt, bool v); // 0x1413F3A00
void w42b_TargetSetFlag3(void* tgt, bool v); // 0x14129E940
void w42b_TargetSetFlag4(void* tgt, bool v); // 0x1413F1DB0
void w42b_TargetSetFlag5(void* tgt, bool v); // 0x1413FCE30
std::int8_t w42b_ModelRecGetA(const void* rec); // 0x1405C3FB0
std::int8_t w42b_ModelRecGetB(const void* rec); // 0x1405C5B10
std::int8_t w42b_ModelRecGetC(const void* rec); // 0x1405C60A0
const void* w42b_LookupTintRec(i32 c, i32 b, i32 a, u32 zero); // 0x140785380
u32 w42b_TintRecGetFlags(const void* rec); // 0x141407F00
u32 w42b_TintRecGetId(const void* rec); // 0x1414087C0
u16 w42b_DispRecGetTintId(const void* rec); // 0x1412AF760
u32 w42b_RaceRecGetTintId(const void* body); // 0x1412B36A0

u64 w42b_PackGuidKey(u32 srcGuid, i32 a2, i32 a3); // 0x140213FF0
const u32* w42b_ResolveEffectKey(void* tmp, u64 key); // 0x141A4E5B0
EffectInstObj42B* w42b_AllocEffectObj(u32 key, u64 z1); // 0x1409D2C40
void w42b_EffectSubmit(void* obj, void* desc); // 0x1413485D0
u32 w42b_EffectCheckReady(void* slot, u32 one, u8 flag, u64 zero); // 0x14024F090
void w42b_EffectInitObj(void* obj); // 0x14133BEB0
void w42b_EffectRegister(void* mgr, void* obj, u64 z1, u64 z2); // 0x142363720
u64 w42b_EffectReleaseObj(EffectInstObj42B** objPtr); // 0x1409D2D30

extern u8 g_w42b_SortDb_142CDAA60[];         // 0x142CDAA60
extern Guid16W42B g_w42b_OverlayGuid_142F42010; // 0x142F42010
extern OverlaySlot42B g_w42b_OverlaySlots_1431AE2D0[10]; // 0x1431AE2D0
extern u64 g_w42b_OverlayHead_142BB8118;     // 0x142BB8118
extern i32 g_w42b_OverlayLinkOff_142BB8108;  // 0x142BB8108
extern OverlayBucket42B* g_w42b_OverlayBuckets_142BB8130; // 0x142BB8130
extern u32 g_w42b_OverlayBucketMask_142BB8148; // 0x142BB8148
extern u8 g_w42b_OverlayTable_142BB8100[];   // 0x142BB8100
extern u8 g_w42b_OverlayDb_142CF1A30[];      // 0x142CF1A30
extern u8 g_w42b_OverlaySeed_142D24720[];    // 0x142D24720
extern u8 g_w42b_ItemDb_142CD0D70[];         // 0x142CD0D70
extern u8 g_w42b_ChrOptDb_142CCF250[];       // 0x142CCF250
extern u8 g_w42b_SoundDb_142CD6C60[];        // 0x142CD6C60
extern u8 g_w42b_SoundMgr_142B8DF20[];       // 0x142B8DF20
extern u8 g_w42b_KitDb_142CDBDC0[];          // 0x142CDBDC0
extern u8 g_w42b_SpellFlagDb_142D19B80[];    // 0x142D19B80
extern u8 g_w42b_VisDb_142CD3810[];          // 0x142CD3810
extern u8 g_w42b_SrcDb_142CD3A00[];          // 0x142CD3A00
extern u8 g_w42b_TintDb_142CE6E10[];         // 0x142CE6E10
extern u8 g_w42b_EffectMgr_142F91568[];      // 0x142F91568
}

namespace wow {

static constexpr char kOverlaySrcW42B[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SpellActivationOverlay.cpp";
static constexpr char kChrOptRttiW42B[] = ".?AUChrCustomizationOptionChoice@@";

static inline bool db2_sort_less_42b(u32 lhs, u32 rhs) noexcept {
    Db2Status42B st{};
    const auto* a = static_cast<const u8*>(w42b_Db2GetRecord(g_w42b_SortDb_142CDAA60, lhs, nullptr, &st));
    const auto* b = static_cast<const u8*>(w42b_Db2GetRecord(g_w42b_SortDb_142CDAA60, rhs, nullptr, &st));
    if (!a || !b) {
        return false;
    }
    const u8* ba = a + 4;
    const u8* bb = b + 4;
    u8 ka = w42b_RecKeyA(ba);
    u8 kb = w42b_RecKeyA(bb);
    if (ka != kb) {
        return ka < kb;
    }
    return w42b_RecKeyB(ba) < w42b_RecKeyB(bb);
}

// 0x141875900 (1771B)
std::int64_t Db2SortRecordIdArray(u32* first, char* lastBytes, std::int64_t depthLimit, u8 mode) {
    u32* curFirst = first;
    char* curLast = lastBytes;
    std::int64_t diff = static_cast<std::int64_t>(curLast - reinterpret_cast<char*>(curFirst)) & ~std::int64_t{3};

    while (diff > 128 && depthLimit > 0) {
        u32* back = reinterpret_cast<u32*>(curLast - 4);
        u32* mid = curFirst + ((back - curFirst + 1) / 2);
        std::int64_t step = (back - curFirst + 1) / 8;
        u32* p0 = w42b_SortMedian(curFirst, curFirst + step, curFirst + 2 * step, mode);
        u32* p1 = w42b_SortMedian(mid - step, mid, mid + step, mode);
        u32* p2 = w42b_SortMedian(back - 2 * step, back - step, back, mode);
        u32* piv = w42b_SortMedian(p0, p1, p2, mode);

        u32 tmp = *piv;
        *piv = *back;
        *back = tmp;

        u32* eqLeft = curFirst;
        u32* eqRight = back;
        u32* lo = curFirst;
        u32* hi = back;
        for (;;) {
            while (db2_sort_less_42b(*lo, *back)) {
                ++lo;
            }
            do {
                --hi;
            } while (db2_sort_less_42b(*back, *hi) && hi != curFirst);

            if (lo >= hi) {
                break;
            }
            u32 sw = *lo;
            *lo = *hi;
            *hi = sw;
            if (!db2_sort_less_42b(*lo, *back) && !db2_sort_less_42b(*back, *lo)) {
                u32 t = *eqLeft;
                *eqLeft++ = *lo;
                *lo = t;
            }
            if (!db2_sort_less_42b(*back, *hi) && !db2_sort_less_42b(*hi, *back)) {
                --eqRight;
                u32 t = *hi;
                *hi = *eqRight;
                *eqRight = t;
            }
            ++lo;
        }

        u32 sw = *lo;
        *lo = *back;
        *back = sw;

        u32* partLeft = lo - 1;
        u32* partRight = lo + 1;
        for (u32* p = curFirst; p < eqLeft; ++p, --partLeft) {
            u32 t = *p;
            *p = *partLeft;
            *partLeft = t;
        }
        for (u32* q = back - 1; q > eqRight; --q, ++partRight) {
            u32 t = *partRight;
            *partRight = *q;
            *q = t;
        }

        depthLimit >>= 1;
        Db2SortRecordIdArray(curFirst, reinterpret_cast<char*>(partLeft + 1), depthLimit, mode);
        curFirst = partRight;
        diff = static_cast<std::int64_t>(curLast - reinterpret_cast<char*>(curFirst)) & ~std::int64_t{3};
    }

    if (diff > 128) {
        w42b_SortMakeHeap(curFirst, curLast, mode);
        w42b_SortHeap(curFirst, curLast, mode);
        return diff;
    }

    if (curLast > reinterpret_cast<char*>(curFirst)) {
        for (u32* it = curFirst + 1; it != reinterpret_cast<u32*>(curLast); ++it) {
            u32 val = *it;
            u32* hole = it;
            while (hole != curFirst && db2_sort_less_42b(val, *(hole - 1))) {
                *hole = *(hole - 1);
                --hole;
            }
            *hole = val;
        }
    }
    return diff;
}

// 0x1416FAE50 (1736B)
u64 SpellActivationOverlayRefresh() {
    const Guid16W42B* active = w42b_GetActivePlayerGuid();
    if (g_w42b_OverlayGuid_142F42010.lo == active->lo && g_w42b_OverlayGuid_142F42010.hi == active->hi) {
        return active->hi;
    }
    auto* plr = static_cast<OverlayPlayer42B*>(w42b_GetOverlayPlayer());
    if (!plr) {
        return 0;
    }

    for (u32 i = 0; i < 10; ++i) {
        g_w42b_OverlaySlots_1431AE2D0[i].pendingA = 0;
        g_w42b_OverlaySlots_1431AE2D0[i].pendingB = 0;
    }

    for (OverlayNode42B* n = overlay_valid_node_42b(g_w42b_OverlayHead_142BB8118);
         n;
         n = overlay_next_node_42b(n, g_w42b_OverlayLinkOff_142BB8108)) {
        n->seen = 0;
    }

    for (u32 i = 0; i < plr->auraCount; ++i) {
        u32 spellId = plr->auras[i].spellId;
        const void* auraRec = w42b_GetAuraRec(spellId);
        if (!auraRec || w42b_AuraRecGetMode(static_cast<const u8*>(auraRec) + 16)) {
            continue;
        }
        OverlayNode42B* node = nullptr;
        if (g_w42b_OverlayBucketMask_142BB8148 != 0xFFFFFFFFu) {
            OverlayBucket42B& bkt = g_w42b_OverlayBuckets_142BB8130[spellId % g_w42b_OverlayBucketMask_142BB8148];
            for (OverlayNode42B* cur = overlay_valid_node_42b(bkt.head); cur; cur = overlay_next_node_42b(cur, bkt.linkOffset)) {
                if (cur->key == spellId) {
                    node = cur;
                    break;
                }
            }
        }
        if (!node) {
            node = w42b_OverlayHashNew(g_w42b_OverlayTable_142BB8100, spellId, 0, 0);
            node->key = spellId;
            node->spellId = spellId;
            node->active = 0;
        }
        node->seen = 1;
    }

    Guid16W42B guidVal{};
    Db2Status42B st{};
    for (OverlayNode42B* n = overlay_valid_node_42b(g_w42b_OverlayHead_142BB8118); n;) {
        OverlayNode42B* next = overlay_next_node_42b(n, g_w42b_OverlayLinkOff_142BB8108);
        const void* auraRec = w42b_GetAuraRec(n->spellId);
        if (auraRec && n->seen) {
            if (!n->active) {
                const u8* body = static_cast<const u8*>(auraRec) + 16;
                std::int8_t sk = w42b_AuraRecGetSoundKey(body);
                if (w42b_Db2GetRecord(g_w42b_OverlayDb_142CF1A30, static_cast<u32>(sk), nullptr, &st)) {
                    w42b_AuraRecGetSoundA(body);
                    u32 snd = w42b_AuraRecGetSoundB(body);
                    if (snd) {
                        w42b_SoundPlayAura(snd, 0, 1, 0, guidVal.lo, guidVal.hi);
                    }
                }
            }
            u32 kind = w42b_SpellGetOverlayKind(n->spellId);
            for (u32 i = 0; i < 10; ++i) {
                if (g_w42b_OverlaySlots_1431AE2D0[i].spellId &&
                    w42b_OverlayCheckMatch(g_w42b_OverlaySlots_1431AE2D0[i].spellId, kind, auraRec)) {
                    g_w42b_OverlaySlots_1431AE2D0[i].pendingA = 1;
                }
            }
        }
        n = next;
    }

    guidVal = *w42b_GetOverlayGuid(g_w42b_OverlaySeed_142D24720);
    for (u32 i = 0; i < 10; ++i) {
        u32 sid = g_w42b_OverlaySlots_1431AE2D0[i].spellId;
        if (!sid) {
            continue;
        }
        const void* auraRec = w42b_GetAuraRec(sid);
        if (!auraRec || w42b_AuraRecGetMode(static_cast<const u8*>(auraRec) + 16) != 1) {
            continue;
        }
        const void* sflags = w42b_GetSpellFlags(sid);
        u32 activeRes = w42b_SpellCheckActive(plr, sid, &guidVal);
        u8 show = w42b_SpellCheckOverlay(plr, sid, activeRes);
        if (w42b_CheckSpellFlag(sflags, 1, 0x500000u)) {
            u8 frameBuf[16]{};
            void* frame = w42b_OverlayGetFrame(frameBuf, 0);
            void* slot = w42b_OverlayFindSlot(frame, 8, kOverlaySrcW42B, 558);
            bool ready = (slot && w42b_OverlaySlotReady(slot, 14)) || w42b_OverlayCheckExtra(plr, sid);
            show = (show && ready) ? 1 : 0;
        }
        g_w42b_OverlaySlots_1431AE2D0[i].pendingB = show;
        if (show) {
            u32 kind = w42b_SpellGetOverlayKind(sid);
            for (u32 j = 0; j < 10; ++j) {
                if (g_w42b_OverlaySlots_1431AE2D0[j].spellId &&
                    w42b_OverlayCheckMatch(g_w42b_OverlaySlots_1431AE2D0[j].spellId, kind, auraRec)) {
                    g_w42b_OverlaySlots_1431AE2D0[j].pendingA = 1;
                }
            }
        }
        if (show != g_w42b_OverlaySlots_1431AE2D0[i].activeB && show) {
            const u8* body = static_cast<const u8*>(auraRec) + 16;
            std::int8_t sk = w42b_AuraRecGetSoundKey(body);
            if (w42b_Db2GetRecord(g_w42b_OverlayDb_142CF1A30, static_cast<u32>(sk), nullptr, &st)) {
                w42b_AuraRecGetSoundA(body);
                u32 snd = w42b_AuraRecGetSoundB(body);
                if (snd) {
                    w42b_SoundPlayAura(snd, 0, 1, 0, guidVal.lo, guidVal.hi);
                }
            }
        }
    }

    for (u32 i = 0; i < 10; ++i) {
        if (g_w42b_OverlaySlots_1431AE2D0[i].spellId) {
            g_w42b_OverlaySlots_1431AE2D0[i].activeA = g_w42b_OverlaySlots_1431AE2D0[i].pendingA;
            g_w42b_OverlaySlots_1431AE2D0[i].activeB = g_w42b_OverlaySlots_1431AE2D0[i].pendingB;
        }
    }
    u64 ret = 0;
    for (OverlayNode42B* n = overlay_valid_node_42b(g_w42b_OverlayHead_142BB8118);
         n;
         n = overlay_next_node_42b(n, g_w42b_OverlayLinkOff_142BB8108)) {
        n->active = n->seen;
        ret = n->seen;
    }
    return ret;
}

// 0x1405D1650 (1006B)
u64 UnitAttachWeaponModelsToSlots(void* rawComp, i32 animFlags) {
    auto* comp = static_cast<WeaponComp42B*>(rawComp);
    u32 mhId = (comp->overrideItemId != 0xFFFFFFFFu) ? comp->overrideItemId : comp->mainItemId;
    const void* mhRec = nullptr;
    const void* ohRec = nullptr;
    void* mhModel = nullptr;
    void* ohModel = nullptr;
    Db2Status42B st{};
    u8 texBufA[16]{};
    u8 texBufB[16]{};
    u8 tmpBuf[72]{};

    if (mhId) {
        mhRec = w42b_Db2GetRecord(g_w42b_ItemDb_142CD0D70, mhId, nullptr, &st);
        if (mhRec) {
            i32 modelRaw = w42b_ItemRecGetModelId(mhRec, 0);
            if (modelRaw) {
                u32 modelId = *w42b_ResolveItemVisual(tmpBuf, modelRaw, 0, comp->sex64, comp->class68, comp->race60);
                u32 texId = w42b_ItemRecGetTexId(mhRec, 0);
                if (w42b_ItemResolveTex(texBufA, texId, 3, nullptr, 0) && modelId) {
                    mhModel = w42b_AttachWeaponModel(comp->ownerA0, comp, 6, modelId, texBufA, animFlags, 0xFFu, mhId, mhRec, &st);
                    if (mhModel && (comp->flags20 & 0x40u) == 0) {
                        w42b_ModelSetAttachedFlag(mhModel, 1);
                    }
                }
            }
        }
    }

    if (comp->mainItemId) {
        ohRec = w42b_Db2GetRecord(g_w42b_ItemDb_142CD0D70, comp->mainItemId, nullptr, &st);
        if (ohRec) {
            i32 modelRaw = w42b_ItemRecGetModelId(ohRec, 1);
            if (modelRaw) {
                u32 modelId = *w42b_ResolveItemVisual(tmpBuf, modelRaw, 1, comp->sex64, comp->class68, comp->race60);
                u32 texId = w42b_ItemRecGetTexId(ohRec, 1);
                if (w42b_ItemResolveTex(texBufB, texId, 3, nullptr, 0) && modelId) {
                    ohModel = w42b_AttachWeaponModel(comp->ownerA0, comp, 5, modelId, texBufB, animFlags, 0xFFu, comp->mainItemId, ohRec, &st);
                    if (ohModel && (comp->flags20 & 0x40u) == 0) {
                        w42b_ModelSetAttachedFlag(ohModel, 1);
                    }
                }
            }
        }
    }

    bool sameItem = (comp->overrideItemId == 0xFFFFFFFFu) || (comp->mainItemId == comp->overrideItemId);
    if (sameItem && ohModel && mhModel && (w42b_ItemRecGetFlags(mhRec) & 0x80u) != 0) {
        w42b_CompClearSlot(comp, 6, 0, 0);
        WeaponPair42B pair{ mhModel, nullptr };
        w42b_ModelLinkOffhand(ohModel, reinterpret_cast<void*>(&w42b_WeaponLinkCb), &pair);
        w42b_ModelSetTrack(ohModel, -1, 0, -1, 0, 1.0f, 1, 0, 0, 0, 0, 1.0f);
    }
    if (mhModel && mhRec) {
        i32 sg = w42b_ItemRecGetSheatheGroup(mhRec, 0);
        if (sg >= 0) {
            w42b_ModelSetGeosetRange(mhModel, 2600, 2699, 0);
            w42b_ModelSetGeosetRange(mhModel, static_cast<u32>(sg + 2601), static_cast<u32>(sg + 2601), 1);
        }
    }
    if (sameItem) {
        ohRec = mhRec;
    }
    if (ohModel && ohRec) {
        i32 sg = w42b_ItemRecGetSheatheGroup(ohRec, 0);
        if (sg >= 0) {
            w42b_ModelSetGeosetRange(ohModel, 2600, 2699, 0);
            w42b_ModelSetGeosetRange(ohModel, static_cast<u32>(sg + 2601), static_cast<u32>(sg + 2601), 1);
        }
    }
    return 0;
}

// 0x1412E8740 (811B)
u64 UnitRefreshDisplayAndRaceData(void* rawUnit, u8 flag) {
    auto* unit = static_cast<UnitRefObj42B*>(rawUnit);
    u32 dispId = w42b_UnitGetDisplayId(unit);
    unit->dispId1860 = dispId;
    const void* dispRec = w42b_GetDisplayRec(dispId);
    if (!dispRec) {
        const char* name = w42b_UnitGetDebugName(unit, 0, 1, 0);
        w42b_LogError(2, 2, "NOUNITDISPLAYID|%d|%s", unit->dispId1860, name);
        unit->dispId1860 = 4;
        dispRec = w42b_GetDisplayRec(4);
    }
    Db2Status42B st{};
    u32 modelId = w42b_DispRecGetModelId(dispRec);
    unit->modelRec1868 = w42b_Db2GetRecord(g_w42b_ChrOptDb_142CCF250, modelId, nullptr, &st);

    UnitOptTemp42B opt{};
    w42b_ChrOptInit(&opt);
    u8 hasOpt = unit->vtbl->fillOpt(unit, &opt, unit->dispId1860);
    u32 raceOut[4]{};
    w42b_ResolveRaceInfo(raceOut, unit->dispId1860, dispRec, hasOpt ? reinterpret_cast<u32*>(&opt) : nullptr);
    if (opt.capFlags >= 0) {
        w42b_SMemFree(reinterpret_cast<void*>(opt.heapPtr), kChrOptRttiW42B, -6);
    }

    unit->raceRec1870 = w42b_GetRaceRec(raceOut[0]);
    w42b_UnitUpdateModel(unit);

    u8 sb = w42b_DispRecGetSoundByte(dispRec);
    unit->soundRec1878 = w42b_Db2GetRecord(g_w42b_SoundDb_142CD6C60, sb, nullptr, &st);
    if (!unit->soundRec1878) {
        if (unit->raceRec1870) {
            u32 sid = w42b_RaceRecGetSoundId(static_cast<const u8*>(unit->raceRec1870) + 24);
            unit->soundRec1878 = w42b_Db2GetRecord(g_w42b_SoundDb_142CD6C60, sid, nullptr, &st);
        }
        if (!unit->soundRec1878) {
            unit->soundRec1878 = w42b_Db2GetRecord(g_w42b_SoundDb_142CD6C60, 1, nullptr, &st);
        }
    }

    if (unit->unitType20 == 3) {
        u32 key = unit->sub10->entryId10;
        void* sndEntry = w42b_LookupSoundEntry(
            g_w42b_SoundMgr_142B8DF20, &key, unit->sub10, nullptr, 0, nullptr);
        w42b_UnitApplySound(unit, sndEntry, flag);
        const void* dr = w42b_GetDisplayRec(unit->dispId1860);
        if (dr) {
            u16 kitId = w42b_DispRecGetKitId(dr);
            const void* kitRec = w42b_Db2GetRecord(g_w42b_KitDb_142CDBDC0, kitId, nullptr, &st);
            if (kitRec) {
                u32 spellId = w42b_KitRecGetSpellId(kitRec, 0);
                if (w42b_CheckSpellDbFlag(g_w42b_SpellFlagDb_142D19B80, spellId)) {
                    u32 alias = w42b_ResolveSpellAlias(spellId);
                    if (!alias || w42b_CheckSpellDbFlag(g_w42b_SpellFlagDb_142D19B80, alias)) {
                        u32 useId = alias ? alias : spellId;
                        const void* srec = w42b_GetSpellRec(useId);
                        if (srec) {
                            w42b_PreloadAsset(w42b_SpellRecGetAssetId(srec, 0));
                        }
                    }
                }
            }
        }
    }

    if (unit->sub188->val190 == unit->sub188->val188) {
        unit->flags1968 |= 0x100u;
    } else {
        unit->flags1968 &= 0xFFFFFEFFu;
    }
    w42b_UnitFinalizeDisplay(unit);
    if ((unit->raceRec1870 && (w42b_RaceRecGetFlags(static_cast<const u8*>(unit->raceRec1870) + 24) & 0x40u) != 0) ||
        (unit->sub188->flags168 & 0x80000u) != 0) {
        unit->flags1968 |= 0x40000u;
    } else {
        unit->flags1968 &= ~0x40000u;
    }
    return 0;
}

// 0x14129BE80 (768B)
char SpellEmitVisualEffectFromRec(void* rawEmitter, const void* rawRec, u32* rawReq) {
    auto* emitter = static_cast<SpellEmitObj42B*>(rawEmitter);
    const auto* req = reinterpret_cast<const SpellEmitReq42B*>(rawReq);
    const void* rec = rawRec;
    Db2Status42B st{};

    if (emitter->vtbl->useAltRec(emitter)) {
        u32 ov = w42b_VisRecGetOverride(static_cast<const u8*>(rec) + 24);
        if (ov) {
            const void* altRec = w42b_Db2GetRecord(g_w42b_VisDb_142CD3810, ov, nullptr, &st);
            if (altRec) {
                rec = altRec;
            }
        }
    }

    const u8* body = static_cast<const u8*>(rec) + 24;
    SpellEmitDesc42B desc{};
    w42b_EffectInitDesc(&desc, w42b_VisRecGetKind(body), req->spellId, req->srcId, req->vec90, emitter->anchor8, req->vec70, req->vec80);
    desc.flags50 = req->flagsA4;
    desc.flags54 = req->flagsA8;
    desc.subKind1C = w42b_VisRecGetSubKind(body);
    desc.rec = rec;
    desc.kind18 = w42b_VisRecGetAttachType(body);
    if (w42b_VisRecGetFlags(body) & 1u) {
        desc.mask58 |= 1u;
    }

    if (req->extE8 && req->extE8->active) {
        w42b_EffectApplyExt(&desc, req->extE8, req->vec80);
    } else {
        if (req->hasPos28) {
            w42b_EffectApplyPos(&desc, req->vec1C, req->target60);
            if (!desc.kind18) {
                desc.flags50 |= 2u;
                desc.subKind1C = 0xFFu;
            }
        }
        if (req->hasRot38) {
            w42b_EffectApplyRot(&desc, req->rot2C);
        }
    }

    desc.handle60 = req->handleC8;
    desc.param70 = req->paramD0;
    desc.param74 = req->paramD4;
    desc.param78 = req->extra0C;
    desc.param7C = req->extra94;
    desc.float80 = req->float11C;

    if ((desc.flags50 & 0x2000u) == 0 || !req->hasPos28) {
        u8 sk = w42b_VisRecGetSubKind(body);
        u16 at = w42b_VisRecGetAttachType(body);
        if (sk == 2 || sk == 1 || at == 4 || at == 3) {
            const void* sf = w42b_GetSpellFlags(req->spellId);
            if (!w42b_CheckSpellFlag(sf, 0, 0x40000u)) {
                emitter->vtbl->onSpecial(emitter);
            }
        }
        if (!w42b_VisRecGetAttachType(body)) {
            u8 sk2 = w42b_VisRecGetSubKind(body);
            if (sk2 == 0xFFu) {
                if (!req->hasPos28) {
                    if (w42b_SpellHasCategory(req->spellId, 26, 455)) {
                        desc.flags50 |= 0x4000u;
                    }
                    const void* srec = w42b_Db2GetRecord(g_w42b_SrcDb_142CD3A00, req->srcId, nullptr, &st);
                    if (srec && (w42b_SrcRecGetFlags(srec, 0) & 0x20000u) == 0) {
                        desc.flags50 |= 0x200u;
                    }
                    Guid16W42B guid{};
                    emitter->sub30->vtbl->getGuid(emitter->sub30, &guid);
                    if (emitter->flags18 & 4u) {
                        emitter->alt200->vtbl->getGuid(emitter->alt200, &guid);
                    }
                    const void* anchor = emitter->sub30->vtbl->getAnchor(emitter->sub30);
                    w42b_EffectApplyPos(&desc, &guid, anchor);
                }
            } else if (req->hasPos28) {
                desc.flags50 |= 0x10000u;
            }
        }
    }

    w42b_EffectCommit(&desc);
    w42b_EffectDestroy(&desc);
    return 1;
}

// 0x14141B750 (588B)
u64 UnitApplyDisplayFlagsAndTint(const void* rawObj) {
    const auto* obj = static_cast<const UnitTintObj42B*>(rawObj);
    bool f0 = false, f1 = false, f2 = false, f3 = false, f4 = false, f5 = false;
    const void* lr = w42b_FindLinkedRec();
    if (lr) {
        f0 = (w42b_LinkedRecGetFlags(lr, 0) & 0x40000000u) != 0;
        f1 = (w42b_LinkedRecGetFlags(lr, 1) & 0x8u) != 0;
        f2 = (w42b_LinkedRecGetFlags(lr, 3) & 0x200000u) != 0;
        f3 = (w42b_LinkedRecGetFlags(lr, 3) & 0x40000000u) != 0;
        f4 = (w42b_LinkedRecGetFlags(lr, 4) & 0x100000u) != 0;
        f5 = (w42b_LinkedRecGetFlags(lr, 4) & 0x800000u) != 0;
    }
    void* tgt = obj->target8;
    w42b_TargetSetFlag0(tgt, f0);
    w42b_TargetSetFlag1(tgt, f1);
    w42b_TargetSetFlag2(tgt, f2);
    w42b_TargetSetFlag3(tgt, f3);
    w42b_TargetSetFlag4(tgt, f4);
    w42b_TargetSetFlag5(tgt, f5);

    auto* outIds = reinterpret_cast<u32*>(static_cast<u8*>(tgt) + 860);
    *outIds = obj->raceId1B8;
    Db2Status42B st{};
    u32 tintId = 0;
    if (obj->modelId1B4) {
        const void* mrec = w42b_Db2GetRecord(g_w42b_ChrOptDb_142CCF250, obj->modelId1B4, nullptr, &st);
        if (mrec) {
            i32 a = w42b_ModelRecGetA(mrec);
            i32 b = w42b_ModelRecGetB(mrec);
            i32 c = w42b_ModelRecGetC(mrec);
            const void* trec = w42b_LookupTintRec(c, b, a, 0);
            if (trec && (w42b_TintRecGetFlags(trec) & 1u) != 0) {
                tintId = w42b_TintRecGetId(trec);
                if (tintId) {
                    outIds[3] = tintId;
                    return tintId;
                }
            }
        }
    }
    const void* dispRec = w42b_GetDisplayRec(obj->displayId1AC);
    if (!dispRec) {
        outIds[3] = tintId;
        return 0;
    }
    u16 dt = w42b_DispRecGetTintId(dispRec);
    if (w42b_Db2GetRecord(g_w42b_TintDb_142CE6E10, dt, nullptr, &st)) {
        outIds[3] = dt;
        return dt;
    }
    const void* rrec = w42b_GetRaceRec(obj->raceId1B8);
    if (rrec) {
        u32 rt = w42b_RaceRecGetTintId(static_cast<const u8*>(rrec) + 24);
        if (w42b_Db2GetRecord(g_w42b_TintDb_142CE6E10, rt, nullptr, &st)) {
            outIds[3] = rt;
            return rt;
        }
    }
    outIds[3] = tintId;
    return 0;
}

// 0x14133F1E0 (466B)
u64 EffectQueueDb2VisualInstance(
    void** rawObj, i32 arg2, i32 arg3, i32 arg4,
    const u32* rawSrcGuid, i32 arg6, u64 arg7, const void* rawPos,
    const void* rawQuat, u32 visualId) {
    EffectInstDesc42B desc{};
    desc.a2 = arg2;
    desc.a4 = arg4;
    desc.a3 = arg3;
    desc.flag1C = 0xFFu;
    desc.bits54[0] = 0x40000000u;
    desc.bits54[1] = 0;
    desc.srcGuid68 = *rawSrcGuid;
    desc.neg78 = -1;
    desc.tail84[0] = 16u;
    desc.tail84[1] = 0;
    desc.flags50 = arg6 | 2;
    desc.arg7_60 = arg7;

    u64 packed = w42b_PackGuidKey(desc.srcGuid68, arg2, arg3);
    u8 keyTmp[16]{};
    u32 effKey = *w42b_ResolveEffectKey(keyTmp, packed);
    desc.zero70 = effKey;

    EffectInstObj42B* effObj = w42b_AllocEffectObj(effKey, 0);
    const auto* pos = static_cast<const u32*>(rawPos);
    effObj->pos0 = pos[0];
    effObj->pos1 = pos[1];
    effObj->pos2 = pos[2];
    std::memcpy(effObj->quat80, rawQuat, 16);
    std::memset(effObj->zero90, 0, 16);
    effObj->flagA8 = 0xFFu;

    Db2Status42B st{};
    desc.dbRec10 = reinterpret_cast<uintptr_t>(w42b_Db2GetRecord(g_w42b_VisDb_142CD3810, visualId, nullptr, &st));
    desc.code18 = 172;
    w42b_EffectSubmit(rawObj, &desc);
    if (!*rawObj) {
        if (!w42b_EffectCheckReady(rawObj + 55, 1, 1, 0)) {
            w42b_EffectInitObj(rawObj);
            w42b_EffectRegister(g_w42b_EffectMgr_142F91568, rawObj, 0, 0);
        }
    }
    return w42b_EffectReleaseObj(&effObj);
}

} // namespace wow
