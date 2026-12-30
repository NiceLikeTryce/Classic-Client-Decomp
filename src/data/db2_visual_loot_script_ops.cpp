#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

struct VisualPosObj {
    u8 pad00[8];                // +0x00..+0x07
    u32 flags;                  // +0x08 (8)
};
static_assert(offsetof(VisualPosObj, flags) == 8, "VisualPosObj::flags");

struct VisualAttachPair {
    void* model;                // +0x00
    void* posOrAnim;            // +0x08
    u8 flag10;                  // +0x10
    u8 flag11;                  // +0x11
    u8 pad12[6];                // +0x12..+0x17
};
static_assert(sizeof(VisualAttachPair) == 24, "VisualAttachPair size");

struct VisualContainerObj {
    u8 pad00[40];               // +0x00..+0x27
    u8 animMap[32];             // +0x28..+0x47 (40)
    u8 posMap[32];              // +0x48..+0x67 (72)
};
static_assert(offsetof(VisualContainerObj, animMap) == 40, "VisualContainerObj::animMap");
static_assert(offsetof(VisualContainerObj, posMap) == 72, "VisualContainerObj::posMap");

struct ConeUnitVtable {
    u64 slots[56];
    float* (*GetPos)(const void* self, float* outPos); // +0x1C0 (448)
    u64 slot57;
    float (*GetFacing)(const void* self);              // +0x1D0 (464)
};
static_assert(offsetof(ConeUnitVtable, GetPos) == 448, "ConeUnitVtable::GetPos");
static_assert(offsetof(ConeUnitVtable, GetFacing) == 464, "ConeUnitVtable::GetFacing");

struct ConeSceneVtable {
    u64 slots[8];
    void* (*GetWorldObj)(void* self);                  // +0x40 (64)
};
struct ConeScenePtr {
    const ConeSceneVtable* vtable;
};
struct ConeUnitInfo {
    u8 pad00[48];
    i32 flags;                                         // +0x30 (48)
};
struct ConeUnitObj {
    const ConeUnitVtable* vtable;   // +0x00
    ConeScenePtr* scene;            // +0x08 (8)
    const u8* guidPtr;              // +0x10 (16)
    u8 pad18[8];                    // +0x18..+0x1F
    u8 typeId;                      // +0x20 (32)
    u8 pad21[59775];                // +0x21..+0xE99F
    ConeUnitInfo* info;             // +0xE9A0 (59808)
};
static_assert(offsetof(ConeUnitObj, typeId) == 32, "ConeUnitObj::typeId");
static_assert(offsetof(ConeUnitObj, info) == 59808, "ConeUnitObj::info");

struct ConeCandidateEntry24 {
    u8 guid[16];                // +0x00..+0x0F
    float distSq;               // +0x10 (16)
    i32 inCone;                 // +0x14 (20)
};
static_assert(sizeof(ConeCandidateEntry24) == 24, "ConeCandidateEntry24 size");

struct TexPreloadList {
    u8 pad00[32];               // +0x00..+0x1F
    u16* ids;                   // +0x20 (32)
    u64 count;                  // +0x28 (40)
};
static_assert(offsetof(TexPreloadList, ids) == 32, "TexPreloadList::ids");

struct SplitPlayerInfo {
    u8 pad00[356];              // +0x00..+0x163
    u32 flags356;               // +0x164 (356)
};
struct SplitPlayerObj {
    u8 pad00[392];              // +0x00..+0x187
    SplitPlayerInfo* info;      // +0x188 (392)
};
struct SplitBagItemInfo {
    u8 pad00[64];               // +0x00..+0x3F
    i32 stackCount;             // +0x40 (64)
    u8 pad44[24];               // +0x44..+0x5B
    u32 flags92;                // +0x5C (92)
};
struct SplitBagItemObj {
    u8 pad00[16];               // +0x00..+0x0F
    const u8* guidPtr;          // +0x10 (16)
    u8 pad18[368];              // +0x18..+0x187
    SplitBagItemInfo* info;     // +0x188 (392)
    u8 pad190[1858];            // +0x190..+0x8D1
    u16 lockedFlag;             // +0x8D2 (2258)
};
static_assert(offsetof(SplitBagItemObj, lockedFlag) == 2258, "SplitBagItemObj::lockedFlag");

struct PetHashNode {
    PetHashNode* next;          // +0x00
    u8 pad08[32];               // +0x08..+0x27
    u32 speciesId;              // +0x28 (40)
};
static_assert(offsetof(PetHashNode, speciesId) == 40, "PetHashNode::speciesId");

struct LuaMethodOwner {
    u8 pad00[8];
    const char* ownerName;      // +0x08 (8)
};
struct LuaMethodDesc {
    u8 pad00[8];
    const char* methodName;     // +0x08 (8)
    LuaMethodOwner* owner;      // +0x10 (16)
};

struct SceneNodeObj {
    u8 pad00[8];                // +0x00..+0x07
    u8 flags8;                  // +0x08 (8)
    u8 pad09[15];               // +0x09..+0x17
    void* detail;               // +0x18 (24)
    u8 pad20[40];               // +0x20..+0x47
    u32 id72;                   // +0x48 (72)
    u8 pad4C[124];              // +0x4C..+0xC7
    const char* cachedLabel;    // +0xC8 (200)
};
static_assert(offsetof(SceneNodeObj, detail) == 24, "SceneNodeObj::detail");
static_assert(offsetof(SceneNodeObj, cachedLabel) == 200, "SceneNodeObj::cachedLabel");

struct SceneNodeDetail {
    u8 pad00[16];               // +0x00..+0x0F
    u32 flags16;                // +0x10 (16)
    u8 pad14[68];               // +0x14..+0x57
    void* group;                // +0x58 (88)
    u8 pad60[272];              // +0x60..+0x16F
    u32 param368;               // +0x170 (368)
};
static_assert(offsetof(SceneNodeDetail, group) == 88, "SceneNodeDetail::group");
static_assert(offsetof(SceneNodeDetail, param368) == 368, "SceneNodeDetail::param368");

struct SceneGroupObj {
    u8 pad00[488];              // +0x00..+0x1E7
    u32* meta;                  // +0x1E8 (488)
};

struct SceneLinkNode {
    u8 pad00[8];                // +0x00..+0x07
    SceneNodeObj* node;         // +0x08 (8)
};

struct SceneTreeObj {
    u8 pad00[32];               // +0x00..+0x1F
    i32 nextOffset;             // +0x20 (32)
    u32 pad24[3];               // +0x24..+0x2F
    u64 head;                   // +0x30 (48)
};
static_assert(offsetof(SceneTreeObj, head) == 48, "SceneTreeObj::head");

struct QuestFlagNode {
    u64 next;                   // +0x00
    u64 pad08;                  // +0x08
    i32 questId;                // +0x10 (16)
    u32 pad14[5];               // +0x14..+0x27
    i32 flags;                  // +0x28 (40)
};
static_assert(offsetof(QuestFlagNode, questId) == 16, "QuestFlagNode::questId");
static_assert(offsetof(QuestFlagNode, flags) == 40, "QuestFlagNode::flags");

struct QuestFlagPacket {
    u8 pad00[32];               // +0x00..+0x1F
    i32* payload;               // +0x20 (32)
};

} // namespace

extern "C" {
void* w45c_Db2GetRecord(void* db, u32 id, u32 a3, void* outFound);            // 0x1408644B0
u16 w45c_Db2GetU16_608bc0(const void* rec);                                   // 0x140608BC0
u8 w45c_Db2GetU8_608210(const void* rec);                                     // 0x140608210
u16 w45c_Db2GetU16_608dd0(const void* rec);                                   // 0x140608DD0
u16 w45c_Db2GetU16_608420(const void* rec);                                   // 0x140608420
void* w45c_CreatePositioner();                                                // 0x1409D28A0
void* w45c_ModelGetScene(void* model);                                        // 0x141A571A0
void w45c_SceneGetPivot(i32* outPivot, void* scene);                          // 0x141A4E5B0
void w45c_PositionerInit(void* pos, u32 id, void* model, void* ctx, void* a5, i32* pA, i32* pB, u8 a8); // 0x1409CF1C0
void w45c_AttachVisualModel(i32 kind, u32 displayId, const void* itemRec, const void* arg3,
                            void* parentModel, u8 flagA, u8 a7, const void* extraCtx,
                            void* pair, void* pos, void** outModel, i32 a12, i32 a13, i32 a14, void* container); // 0x140611670
void w45c_ModelSetAttached(void* model, u8 flag);                             // 0x141A57950
void w45c_ModelRefreshBounds(void* model);                                    // 0x141A56350
void w45c_VisualMapAddPos(void* map, void* outTmp, void* parentModel, void* pair); // 0x140605D90
void* w45c_CreateAnimCtrl();                                                  // 0x14130F400
void w45c_AnimCtrlSetActive(void* ctrl, u32 flag);                            // 0x14131A710
void w45c_AnimCtrlBind(void* ctrl, void* model, i32* outId);                  // 0x14131AA10
void w45c_VisualMapAddAnim(void* map, void* outTmp, void** modelPtr, void* pair); // 0x140605B40
void w45c_ModelSetDestroyCb(void* model, void* cb, void* ctx);                // 0x141A57E60
void w45c_VisualFinalizeAttach(void* container, void* pair, u32 a3, i32 a4, float a5, u8 flagB); // 0x140615EC0
void w45c_VisualDestroyCb(void* model, void* ctx);                            // 0x140615D00

u8 w45c_CanUnitTarget(void* tbl, void* caster, void* unit, u32 mask);         // 0x1409C62C0
u8 w45c_IsUnitAliveTargetable(void* unit);                                    // 0x1412B8540
float w45c_AngleBetween2D(const float* a, const float* b);                    // 0x1411932B0
u32 w45c_UnitGetCreatureId(void* unit);                                       // 0x1412C9F20
u8 w45c_Db2GetU8_9c5c70(const void* rec);                                     // 0x1409C5C70
u32 w45c_IsWorldObjVisible(void* worldObj);                                   // 0x141A522D0
u8 w45c_UnitIsFriendlyPet(void* unit);                                        // 0x14124A33C
void w45c_ConeListGrow(void* list, u32 count, void* retAddr);                 // 0x1409C6B20

void* w45c_GetTexRec(u16 id, u8 flag);                                        // 0x1408F44E0
u32 w45c_Db2GetU32_8ce9b0(const void* rec);                                   // 0x1408CE9B0
u32 w45c_Db2GetU32_8ce630(const void* rec);                                   // 0x1408CE630
u32 w45c_Db2GetU32_8ce7f0(const void* rec);                                   // 0x1408CE7F0
u32 w45c_Db2GetU32_8ce470(const void* rec);                                   // 0x1408CE470
u8 w45c_TexFileExists(u32 fileDataId);                                        // 0x1405AB920
u8* w45c_TexCacheFindOrAdd(void* cache, u32* key);                            // 0x1408F4040
void w45c_TexCacheLoad(u32 fileDataId, void* slot);                           // 0x1408F4460

u32 w45c_LuaIsNumber(void* L, i32 idx);                                       // 0x140590100
i32 w45c_LuaToInt(void* L, i32 idx);                                          // 0x1405914A0
double w45c_LuaToDouble(void* L, i32 idx);                                    // 0x1405915C0
void w45c_LuaUsageError(void* L, const char* msg);                            // 0x140591520
void* w45c_GetActivePlayer();                                                 // 0x1412696F0
u8 w45c_ResolveContainerSlot(i32 bag, i32 slot, void** outBag, u32* outSlot, u8* outFlag); // 0x141804840
void* w45c_BagGetItem(void* bag, u32 slot);                                   // 0x1413D1030
void w45c_BeginCursorAction(u32 a1);                                          // 0x1415D7720
void w45c_ResetPendingAction();                                               // 0x1410DEEB0
void w45c_SplitItemAction(const void* itemGuid, const void* bagGuid, u32 slot, i32 a4, i32 amount, i32 a6); // 0x1415F0C30
void w45c_RefreshCursorSlot(const void* itemGuid, u32 a2);                    // 0x1415E6090

u32 w45c_Db2GetU32_13294c0(const void* rec);                                  // 0x1413294C0
void* w45c_SpellGetPetItemRec(u32 id);                                        // 0x1407D6AC0
u32 w45c_Db2GetU32_166eb70(const void* rec);                                  // 0x14166EB70
u16 w45c_Db2GetU16_12b0280(const void* rec);                                  // 0x1412B0280
const char* w45c_GetGlobalString(const char* name, i32 rank, const char* def); // 0x140963600
void w45c_FormatTip(void* tip, i32 id, const char* fmt, ...);                 // 0x14020CF90

u32 w45c_LuaGetTop(void* L);                                                  // 0x14058FE00
u32 w45c_LuaType(void* L, i32 idx);                                           // 0x1405916D0
void** w45c_LuaToUserdata(void* L, i32 idx);                                  // 0x140591690
void* w45c_LuaResolveObj(void* rawPtr);                                       // 0x141437EE0
void w45c_LuaErrBegin(void* L, i32 level);                                    // 0x14058F490
void w45c_LuaPushFmt(void* L, const char* fmt, ...);                          // 0x1405906B0
void w45c_LuaErrThrow();                                                      // 0x14058F7F0
void* w45c_LuaGetExpectedTypeObj();                                           // 0x1413B5860
const char* w45c_LuaGetTypeName(void* typeObj);                               // 0x1402DB5C0
u32 w45c_LuaReadUintArg(void* L, i32 idx, u32* outVal);                       // 0x141438B90
const char* w45c_LuaGetUintTypeName(u32* outVal);                             // 0x141437F50

void* w45c_SceneGroupFind(void* grp, u32 a2, u32 id, u32 a4);                 // 0x141A8AEE0
u32 w45c_SceneGetLabelKey(void* found);                                       // 0x141A85AD0
i32* w45c_SceneLookupLabel(void* node, u32 metaId, u32 param, u32 key);       // 0x141B28DF0

void w45c_InitThreadHeader(i32* guard);                                       // 0x1404FEC3C
void w45c_InitThreadFooter(i32* guard);                                       // 0x1404FEBDC
void* w45c_LuaCheckFrame(const char** outErr, void* L, u32 typeId, i32 idx, i32 a5, i32 a6); // 0x140964320
std::int8_t w45c_GetLootSlotUnitIdx();                                        // 0x1413EA990
void* w45c_FindUnitByGuid(void* mgr, u32 idx, const char* file, u32 line);    // 0x141485300
void w45c_PortraitRenderUnit(void* frame, void* unit);                        // 0x1419E8A70
void w45c_PortraitClear(void* frame, u32 a2, u32 a3);                         // 0x1408FBDE0
void w45c_LuaPushBool(void* L, u32 val);                                      // 0x140590540

void w45c_QuestPktInit(void* pkt);                                            // 0x140A84F50
u64 w45c_QuestPktSend(void* pkt);                                             // 0x1402BD910

void w45c_EncounterClear(u32 id);                                             // 0x1415F0B60
void w45c_EncounterEvtInit(void* evt);                                        // 0x140A0AFF0
void w45c_EncounterEvtSend(i32 code, i32 a2, void* evt, i32 a4, i32 a5, u8 a6, u64 a7); // 0x14152BE90
void w45c_EncounterEvtDtor(void* evt);                                        // 0x1409C5B40

extern u8 w45c_dbItem[];                // 0x142CD3A00
extern u8 w45c_dbItemDisplay[];         // 0x142CD3810
extern u8 w45c_coneTbl[16];             // 0x142D24720
extern u32 w45c_coneMask;               // 0x142BA35B0
extern u8 w45c_dbCreature[];            // 0x142CED2D0
extern u32 w45c_unitTypeFlags[256];     // 0x1427BD3C0
extern u32 w45c_coneListCount;          // 0x142D247A8
extern ConeCandidateEntry24* w45c_coneListData; // 0x142D247B0
extern u8 w45c_texCache[16];            // 0x142B9E3E8
extern u8 w45c_dbDisplayTex[];          // 0x142D13620
extern u32 w45c_splitOverride;          // 0x143170A54
extern u8 w45c_dbPetItem[];             // 0x142CF8A90
extern PetHashNode** w45c_petBuckets;   // 0x142BB6850
extern u64 w45c_petBucketCount;         // 0x142BB6848
extern i32 w45c_lootFrameTypeGuard;     // 0x142D208E4
extern u32 w45c_lootFrameType;          // 0x142D208E0
extern u32 w45c_nextFrameTypeId;        // 0x142D20D70
extern u8 w45c_unitMgr[16];             // 0x1431AE360
extern u64 w45c_questListHead;          // 0x142BB9B68
extern u8 w45c_dbEncounter[];           // 0x142CDEA50
} // extern "C"

// 0x140615FD0 (687B)
void CreatureVisualAttachDisplayPart(
    u32 itemId, u32 displayId, const void* arg3, void* parentModel,
    void* posCtx, const void* extraCtx, u8 flagA, u8 flagB, void* container) {
    u8 foundA = 0;
    u8 foundB = 0;
    const void* itemRec = w45c_Db2GetRecord(w45c_dbItem, itemId, 0, &foundA);
    const u8* dispRec = static_cast<const u8*>(w45c_Db2GetRecord(w45c_dbItemDisplay, displayId, 0, &foundB));
    if (!dispRec) return;

    const u8* fields = dispRec + 24;
    VisualPosObj* posObj = nullptr;
    void* outModel = nullptr;
    u16 posId = w45c_Db2GetU16_608bc0(fields);
    if (posId != 0) {
        posObj = static_cast<VisualPosObj*>(w45c_CreatePositioner());
        void* scene = w45c_ModelGetScene(parentModel);
        i32 pivot = 0;
        w45c_SceneGetPivot(&pivot, scene);
        i32 pA = pivot;
        i32 pB = pivot;
        w45c_PositionerInit(posObj, posId, parentModel, posCtx, nullptr, &pB, &pA, 0);
        posObj->flags = (posObj->flags & 0xFEFFFFFFu) | 0x1000000u;
    }

    auto* cont = static_cast<VisualContainerObj*>(container);
    VisualAttachPair pair{};
    pair.model = container;
    u8 isAlt = (w45c_Db2GetU8_608210(fields) & 0x20u) != 0 ? 1u : 0u;
    pair.posOrAnim = reinterpret_cast<void*>(static_cast<u64>(isAlt));

    w45c_AttachVisualModel(2, displayId, itemRec, arg3, parentModel, flagA, 1, extraCtx,
                           &pair, posObj, &outModel, 0, 0, 0, container);

    u8 tmpBuf[32];
    if (posObj) {
        w45c_ModelSetAttached(outModel, 1);
        w45c_ModelRefreshBounds(outModel);
        pair.model = outModel;
        pair.posOrAnim = posObj;
        pair.flag10 = 0;
        w45c_VisualMapAddPos(cont->posMap, tmpBuf, &parentModel, &pair);
    }

    if (outModel && (w45c_Db2GetU16_608dd0(fields) != 0 || w45c_Db2GetU16_608420(fields) != 0xFFFFu)) {
        i32 animBindId = 0;
        void* animCtrl = w45c_CreateAnimCtrl();
        w45c_AnimCtrlSetActive(animCtrl, 1);
        w45c_AnimCtrlBind(animCtrl, outModel, &animBindId);
        pair.model = animCtrl;
        pair.posOrAnim = nullptr;
        pair.flag10 = 0;
        pair.flag11 = isAlt;
        w45c_VisualMapAddAnim(cont->animMap, tmpBuf, &outModel, &pair);
        w45c_ModelSetDestroyCb(outModel, reinterpret_cast<void*>(&w45c_VisualDestroyCb), container);
        i32 animParam = static_cast<std::int16_t>(w45c_Db2GetU16_608420(fields));
        u32 animKey = w45c_Db2GetU16_608dd0(fields);
        w45c_VisualFinalizeAttach(container, &pair, animKey, animParam, 0.0f, flagB);
    }
}

// 0x1409C7D00 (579B)
u64 UnitEvaluateConeTargetCandidate(void* rawUnit, void* rawCaster) {
    auto* unit = static_cast<ConeUnitObj*>(rawUnit);
    auto* caster = static_cast<ConeUnitObj*>(rawCaster);
    if (unit == caster) return 1;
    if (!w45c_CanUnitTarget(w45c_coneTbl, caster, unit, w45c_coneMask)) return 1;
    if (!w45c_IsUnitAliveTargetable(unit)) return 1;

    float casterPos[3]{};
    float unitPos[3]{};
    float* cPos = caster->vtable->GetPos(caster, casterPos);
    float* uPos = unit->vtable->GetPos(unit, unitPos);
    float dx = uPos[0] - cPos[0];
    float dy = uPos[1] - cPos[1];
    float dz = uPos[2] - cPos[2];
    float distSq = dy * dy + dx * dx + dz * dz;

    float* uPos2 = unit->vtable->GetPos(unit, unitPos);
    float* cPos2 = caster->vtable->GetPos(caster, casterPos);
    float bearing = w45c_AngleBetween2D(cPos2, uPos2);
    float facing = caster->vtable->GetFacing(caster);
    float relAngle = std::fmodf((bearing - facing) + 12.566371f, 6.2831855f);

    i32 inCone = 0;
    float maxDistSq = 100.0f;
    if (relAngle < 0.52359879f || relAngle > 5.7595868f) {
        maxDistSq = 2601.0f;
        inCone = 1;
    }
    if (distSq > maxDistSq) return 1;

    u32 creatureId = w45c_UnitGetCreatureId(unit);
    u8 found = 0;
    const u8* rec = static_cast<const u8*>(w45c_Db2GetRecord(w45c_dbCreature, creatureId, 0, &found));
    if (rec && (w45c_Db2GetU8_9c5c70(rec + 4) & 1u) != 0) return 1;

    void* worldObj = unit->scene ? unit->scene->vtable->GetWorldObj(unit->scene) : nullptr;
    if (!w45c_IsWorldObjVisible(worldObj)) return 1;

    if ((w45c_unitTypeFlags[unit->typeId] & 0x10u) != 0) {
        if (w45c_UnitIsFriendlyPet(unit) || unit->info->flags < 0) return 1;
    }

    w45c_ConeListGrow(&w45c_coneListCount, 1, _ReturnAddress());
    u32 idx = w45c_coneListCount++;
    ConeCandidateEntry24* out = &w45c_coneListData[idx];
    std::memcpy(out->guid, unit->guidPtr, 16);
    out->distSq = distSq;
    out->inCone = inCone;
    return 1;
}

// 0x1408F4EF0 (506B)
u64 Db2PreloadDisplayTextures(const void* rawList, u8 forceFlag) {
    (void)forceFlag;
    auto* list = static_cast<const TexPreloadList*>(rawList);
    u64 ret = list->count;
    for (u64 i = 0; i < list->count; ++i) {
        u32 texId = list->ids[i];
        const void* rec = w45c_GetTexRec(static_cast<u16>(texId), 1);
        if (rec && w45c_TexFileExists(w45c_Db2GetU32_8ce9b0(rec))) continue;

        u32 key = texId;
        const void* fullRec = w45c_GetTexRec(static_cast<u16>(texId), 0);
        if (!fullRec || !w45c_TexFileExists(w45c_Db2GetU32_8ce9b0(fullRec))) continue;

        u8* slot = w45c_TexCacheFindOrAdd(w45c_texCache, &key);
        u64 val = 0;
        std::memcpy(&val, slot, 8);
        if (val == 0) {
            w45c_TexCacheLoad(w45c_Db2GetU32_8ce9b0(fullRec), slot);
        }
        u8 found = 0;
        const void* dispRec = w45c_Db2GetRecord(w45c_dbDisplayTex, key, 0, &found);
        slot = w45c_TexCacheFindOrAdd(w45c_texCache, &key);
        std::memcpy(&val, slot + 32, 8);
        if (val == 0) {
            u32 f2 = w45c_Db2GetU32_8ce630(dispRec);
            if (w45c_TexFileExists(f2)) {
                w45c_TexCacheLoad(f2, w45c_TexCacheFindOrAdd(w45c_texCache, &key) + 32);
            }
        }
        slot = w45c_TexCacheFindOrAdd(w45c_texCache, &key);
        std::memcpy(&val, slot + 64, 8);
        if (val == 0) {
            u32 f3 = w45c_Db2GetU32_8ce7f0(dispRec);
            if (w45c_TexFileExists(f3)) {
                w45c_TexCacheLoad(f3, w45c_TexCacheFindOrAdd(w45c_texCache, &key) + 64);
            }
        }
        slot = w45c_TexCacheFindOrAdd(w45c_texCache, &key);
        std::memcpy(&val, slot + 96, 8);
        if (val == 0) {
            u32 f4 = w45c_Db2GetU32_8ce470(fullRec);
            if (w45c_TexFileExists(f4)) {
                w45c_TexCacheLoad(f4, w45c_TexCacheFindOrAdd(w45c_texCache, &key) + 96);
            }
        }
        ret = 1;
    }
    return ret;
}

// 0x1418006C0 (494B)
u64 ScriptSplitContainerItem(void* luaState) {
    if (!w45c_LuaIsNumber(luaState, 1) ||
        !w45c_LuaIsNumber(luaState, 2) ||
        !w45c_LuaIsNumber(luaState, 3)) {
        w45c_LuaUsageError(luaState, "Usage: SplitContainerItem(index, slot, amount)");
        return 0;
    }
    auto* player = static_cast<SplitPlayerObj*>(w45c_GetActivePlayer());
    if (!player) return 0;
    if (!w45c_splitOverride && (player->info->flags356 & 0x100000u) == 0) return 0;

    i32 slotArg = w45c_LuaToInt(luaState, 2);
    i32 bagArg = w45c_LuaToInt(luaState, 1);
    void* bagObj = nullptr;
    u32 realSlot = 0;
    u8 flag = 0;
    if (!w45c_ResolveContainerSlot(bagArg - 1, slotArg - 1, &bagObj, &realSlot, &flag)) return 0;

    auto* item = static_cast<SplitBagItemObj*>(w45c_BagGetItem(bagObj, realSlot));
    u8 itemGuid[16]{};
    if (item) {
        std::memcpy(itemGuid, item->guidPtr, 16);
    } else {
        return 0;
    }
    if ((item->info->flags92 & 0x800u) != 0 || item->lockedFlag != 0) return 0;

    i32 amount = static_cast<i32>(w45c_LuaToDouble(luaState, 3));
    if (amount < 1 || amount > item->info->stackCount) return 0;

    w45c_BeginCursorAction(1);
    w45c_ResetPendingAction();
    u8 bagGuid[16]{};
    std::memcpy(bagGuid, static_cast<const u8*>(bagObj) + 16, 16);
    i32 splitAmt = (amount == item->info->stackCount) ? 0 : amount;
    w45c_SplitItemAction(itemGuid, bagGuid, realSlot, 1, splitAmt, 1);
    w45c_RefreshCursorSlot(itemGuid, 1);
    return 0;
}

// 0x141671CC0 (434B)
u64 TooltipAppendPetKnownCount(u32 petItemId, void* tipObj, i32 tipId, i32* outOwned, i32* outMax) {
    u8 found[16]{};
    const u8* itemRec = static_cast<const u8*>(w45c_Db2GetRecord(w45c_dbPetItem, petItemId, 0, found));
    if (!itemRec) return 0;
    const u8* petSpell = static_cast<const u8*>(w45c_SpellGetPetItemRec(w45c_Db2GetU32_13294c0(itemRec + 8)));
    if (!petSpell) {
        *outOwned = 0;
        return 0;
    }
    u32 speciesId = w45c_Db2GetU32_166eb70(petSpell + 8);
    const u8* spRec = static_cast<const u8*>(w45c_Db2GetRecord(w45c_dbPetItem, speciesId, 0, found));
    if (!spRec) {
        *outOwned = 0;
        return 0;
    }
    const u8* spFields = spRec + 8;
    i32 maxCount = static_cast<i32>(((~static_cast<u32>(w45c_Db2GetU16_12b0280(spFields))) >> 5) & 2u) | 1;
    if (outMax) *outMax = maxCount;

    i32 owned = 0;
    if (w45c_petBuckets) {
        for (u64 b = 0; b < w45c_petBucketCount && owned < maxCount; ++b) {
            for (PetHashNode* node = w45c_petBuckets[b]; node != nullptr; node = node->next) {
                if (node->speciesId == w45c_Db2GetU32_166eb70(spFields)) {
                    ++owned;
                    if (owned >= maxCount) break;
                }
            }
        }
    }
    *outOwned = owned;
    if (owned == 0) return 0;
    const char* fmt = w45c_GetGlobalString("ITEM_PET_KNOWN", -1, nullptr);
    w45c_FormatTip(tipObj, tipId, fmt, owned, *outMax);
    return 1;
}

// 0x1413A4AC0 (306B)
u64 LuaDispatchObjectUintMethod(void* luaState, const void* methodDesc, void (*callback)(void*, u32)) {
    auto* desc = static_cast<const LuaMethodDesc*>(methodDesc);
    if (w45c_LuaGetTop(luaState) != 2) {
        w45c_LuaErrBegin(luaState, 1);
        w45c_LuaPushFmt(luaState, "SYNTAX ERROR - %s:%s : Expected 2 parameters",
                        desc->owner->ownerName, desc->methodName);
        w45c_LuaErrThrow();
        return 0;
    }
    void* obj = nullptr;
    if (static_cast<i32>(w45c_LuaGetTop(luaState)) >= 1) {
        u32 t = w45c_LuaType(luaState, 1);
        if (t == 0) {
            obj = nullptr;
        } else if (t == 7) {
            void** ud = w45c_LuaToUserdata(luaState, 1);
            obj = w45c_LuaResolveObj(*ud);
            if (!obj) {
                w45c_LuaErrBegin(luaState, 1);
                const char* tname = w45c_LuaGetTypeName(w45c_LuaGetExpectedTypeObj());
                w45c_LuaPushFmt(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
                                desc->owner->ownerName, desc->methodName, tname);
                w45c_LuaErrThrow();
                return 0;
            }
        } else {
            w45c_LuaErrBegin(luaState, 1);
            const char* tname = w45c_LuaGetTypeName(w45c_LuaGetExpectedTypeObj());
            w45c_LuaPushFmt(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
                            desc->owner->ownerName, desc->methodName, tname);
            w45c_LuaErrThrow();
            return 0;
        }
    } else {
        w45c_LuaErrBegin(luaState, 1);
        const char* tname = w45c_LuaGetTypeName(w45c_LuaGetExpectedTypeObj());
        w45c_LuaPushFmt(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
                        desc->owner->ownerName, desc->methodName, tname);
        w45c_LuaErrThrow();
        return 0;
    }

    u32 argVal = 0;
    if (!w45c_LuaReadUintArg(luaState, 2, &argVal)) {
        w45c_LuaErrBegin(luaState, 1);
        const char* tname = w45c_LuaGetUintTypeName(&argVal);
        w45c_LuaPushFmt(luaState, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
                        desc->owner->ownerName, desc->methodName, tname);
        w45c_LuaErrThrow();
        return 0;
    }
    callback(obj, argVal);
    return 0;
}

// 0x141A87340 (281B)
u64 SceneFindFirstLabeledNode(const void* rawTree, const char** outLabel) {
    auto* tree = static_cast<const SceneTreeObj*>(rawTree);
    u64 cur = (tree->head == 0 || (tree->head & 1u) != 0) ? 0 : tree->head;
    while (cur != 0 && (cur & 1u) == 0) {
        auto* link = reinterpret_cast<const SceneLinkNode*>(cur);
        SceneNodeObj* node = link->node;
        u64 next = 0;
        std::memcpy(&next, reinterpret_cast<const u8*>(cur) + tree->nextOffset + 8, 8);
        if ((node->flags8 & 0x20u) != 0) {
            auto* detail = static_cast<const SceneNodeDetail*>(node->detail);
            if ((detail->flags16 & 0x200u) == 0) {
                auto* grp = static_cast<SceneGroupObj*>(detail->group);
                void* found = w45c_SceneGroupFind(grp, 0, node->id72, 0);
                if (found) {
                    const char* lbl = node->cachedLabel;
                    if (!lbl) {
                        u32 key = w45c_SceneGetLabelKey(found);
                        const i32* rec = w45c_SceneLookupLabel(node, grp->meta[8], detail->param368, key);
                        if (rec && *rec != 0) {
                            lbl = reinterpret_cast<const char*>(rec) + *rec;
                            node->cachedLabel = lbl;
                            *outLabel = lbl;
                            return 1;
                        }
                        lbl = "";
                        node->cachedLabel = lbl;
                    }
                    *outLabel = lbl;
                    return 1;
                }
            }
        }
        cur = next;
    }
    return 0;
}

// 0x1416FC170 (281B)
u64 ScriptSetLootPortrait(void* luaState) {
    const char* errMsg = nullptr;
    if (w45c_lootFrameTypeGuard > 0) {
        w45c_InitThreadHeader(&w45c_lootFrameTypeGuard);
        if (w45c_lootFrameTypeGuard == -1) {
            w45c_lootFrameType = ++w45c_nextFrameTypeId;
            w45c_InitThreadFooter(&w45c_lootFrameTypeGuard);
        }
    }
    void* frame = w45c_LuaCheckFrame(&errMsg, luaState, w45c_lootFrameType, 1, 0, 0);
    if (errMsg) {
        w45c_LuaUsageError(luaState, errMsg);
        frame = nullptr;
    }
    i32 unitIdx = w45c_GetLootSlotUnitIdx();
    void* unit = w45c_FindUnitByGuid(
        w45c_unitMgr, static_cast<u32>(unitIdx),
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\LootFrame.cpp", 1045u);
    u32 ok = 0;
    if (unit) {
        w45c_PortraitRenderUnit(frame, unit);
        ok = 1;
    } else {
        w45c_PortraitClear(frame, 0, 0);
    }
    w45c_LuaPushBool(luaState, ok);
    return 1;
}

// 0x141775A50 (140B)
u64 QuestListSetEntryFlags(i32 questId, i32 flagMask, i32 enableFlag) {
    u64 cur = (w45c_questListHead == 0 || (w45c_questListHead & 1u) != 0) ? 0 : w45c_questListHead;
    while (cur != 0 && (cur & 1u) == 0) {
        auto* node = reinterpret_cast<QuestFlagNode*>(cur);
        if (node->questId == questId) {
            node->flags = enableFlag ? (node->flags | flagMask) : (node->flags & ~flagMask);
            QuestFlagPacket pkt{};
            w45c_QuestPktInit(&pkt);
            pkt.payload[0] = questId;
            pkt.payload[1] = node->flags;
            return w45c_QuestPktSend(&pkt);
        }
        cur = node->next;
    }
    return 0;
}

// 0x1416573C0 (113B)
void* EncounterNotifyCompleted(u32 encounterId) {
    u8 found = 0;
    void* rec = w45c_Db2GetRecord(w45c_dbEncounter, encounterId, 0, &found);
    if (!rec) return nullptr;
    w45c_EncounterClear(encounterId);
    u8 evtBuf[376]{};
    w45c_EncounterEvtInit(evtBuf);
    w45c_EncounterEvtSend(832, 0, evtBuf, 0, 0, 0, 0);
    w45c_EncounterEvtDtor(evtBuf);
    return rec;
}

} // namespace wow
