#include "wow/data.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {
namespace {

struct Guid16W41A {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(Guid16W41A) == 0x10);

struct Vec3W41A {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3W41A) == 0x0C);

struct Mat4W41A {
    __m128 r0;
    __m128 r1;
    __m128 r2;
    __m128 r3;
};
static_assert(sizeof(Mat4W41A) == 0x40);

struct SpellVisualReqW41A {
    u8 pad00[16];
    u8 pos10[16];
    u32 spellId;
    u32 variantId;
    u8 anchor28[12];
    u8 out52[8];
};
static_assert(offsetof(SpellVisualReqW41A, pos10) == 16);
static_assert(offsetof(SpellVisualReqW41A, spellId) == 32);
static_assert(offsetof(SpellVisualReqW41A, variantId) == 36);
static_assert(offsetof(SpellVisualReqW41A, anchor28) == 40);
static_assert(offsetof(SpellVisualReqW41A, out52) == 52);

struct SpellRngStateW41A {
    u32 acc;
    u32 state;
};
static_assert(sizeof(SpellRngStateW41A) == 8);

struct MissileNodeW41A {
    u8 pad00[64];
    u64 hasExtra;
};
static_assert(offsetof(MissileNodeW41A, hasExtra) == 64);

struct SpellVisualCtxW41A {
    void* req;
    const void* tableRec;
    u32 lookupId;
    u32 pad14;
    MissileNodeW41A* spawnedList;
    u32 rngSeed;
    u32 pad24;
};
static_assert(offsetof(SpellVisualCtxW41A, spawnedList) == 24);
static_assert(offsetof(SpellVisualCtxW41A, rngSeed) == 32);

struct Db2RangeIterVtblW41A {
    u8 pad00[40];
    const i32*(__fastcall* get)(void* self, void* cursor);
    void* pad30;
    void(__fastcall* next)(void* self, void* cursor);
};
struct Db2RangeIterObjW41A {
    const Db2RangeIterVtblW41A* vtbl;
};

struct Db2RangeQueryW41A {
    i32 cur;
    u32 key;
    u8 pad08[16];
    u8* dataPtr;
    std::int64_t len;
    std::int64_t capAndFlag;
    u8 inlineBuf[8192];
    Db2RangeIterObjW41A* iterObj;
    u32 matchKey;
    u32 pad20CC;
};
static_assert(offsetof(Db2RangeQueryW41A, dataPtr) == 24);
static_assert(offsetof(Db2RangeQueryW41A, len) == 32);
static_assert(offsetof(Db2RangeQueryW41A, capAndFlag) == 40);
static_assert(offsetof(Db2RangeQueryW41A, iterObj) == 8240);

struct Db2RangeCursorW41A {
    i32 cur;
    u32 pad04;
    void* dataPtr;
    u64 pad10;
    std::int64_t capAndFlag;
    u8 inlineBuf[8192];
    Db2RangeIterObjW41A* iterObj;
};
static_assert(offsetof(Db2RangeCursorW41A, dataPtr) == 8);
static_assert(offsetof(Db2RangeCursorW41A, capAndFlag) == 24);
static_assert(offsetof(Db2RangeCursorW41A, iterObj) == 8224);

struct Db2RangeDispatchVtblW41A {
    void* pad00;
    void(__fastcall* onType3)(void* self, u32 id, void* out52);
    void* pad10;
    void(__fastcall* onType4)(void* self, u32 id, void* req);
};

struct RibbonParticleW41A {
    Vec3W41A pos;
    Vec3W41A vel;
    float life;
};
static_assert(sizeof(RibbonParticleW41A) == 28);
static_assert(offsetof(RibbonParticleW41A, vel) == 12);
static_assert(offsetof(RibbonParticleW41A, life) == 24);

struct RibbonSegW41A {
    Vec3W41A basis;
    Vec3W41A delta;
    Vec3W41A normal;
    Vec3W41A rotA;
    Vec3W41A rotB;
};
static_assert(sizeof(RibbonSegW41A) == 60);
static_assert(offsetof(RibbonSegW41A, delta) == 12);
static_assert(offsetof(RibbonSegW41A, normal) == 24);
static_assert(offsetof(RibbonSegW41A, rotA) == 36);
static_assert(offsetof(RibbonSegW41A, rotB) == 48);

struct ParticleRibbonObjW41A {
    u32 pad00;
    u32 dbId;
    u32 particleCount;
    u32 pad0C;
    RibbonParticleW41A* particles;
    u8 pad18[8];
    u32 pointCount;
    u32 pad24;
    Vec3W41A* points;
    u8 pad30[80];
    u32 segCount;
    u32 pad84;
    RibbonSegW41A* segs;
    u8 pad90[48];
    float totalLength;
    float uv0;
    float uv1;
    float uv2;
    float uv3;
    float uv4;
    float animTimer;
    float frameV;
    float frameStepU;
    float frameStepV;
    float nextAnimTime;
    u8 padEC[28];
    u32 flags;
    float angleA;
    float spinSpeedA;
    float fadeVal;
    float angleB;
    float spinSpeedB;
    float timer;
    float pad124;
    float height;
    u8 pad12C[12];
    i32 cachedLod;
    u8 pad13C[12];
    u64 dirtyPtr;
};
static_assert(offsetof(ParticleRibbonObjW41A, dbId) == 4);
static_assert(offsetof(ParticleRibbonObjW41A, particles) == 16);
static_assert(offsetof(ParticleRibbonObjW41A, pointCount) == 32);
static_assert(offsetof(ParticleRibbonObjW41A, points) == 40);
static_assert(offsetof(ParticleRibbonObjW41A, segCount) == 128);
static_assert(offsetof(ParticleRibbonObjW41A, segs) == 136);
static_assert(offsetof(ParticleRibbonObjW41A, totalLength) == 192);
static_assert(offsetof(ParticleRibbonObjW41A, flags) == 264);
static_assert(offsetof(ParticleRibbonObjW41A, timer) == 288);
static_assert(offsetof(ParticleRibbonObjW41A, height) == 296);
static_assert(offsetof(ParticleRibbonObjW41A, cachedLod) == 312);
static_assert(offsetof(ParticleRibbonObjW41A, dirtyPtr) == 328);

struct ModelParentXformW41A {
    u8 pad00[156];
    float r0[4];
    float r1[4];
    float r2[4];
    float r3[4];
};
static_assert(offsetof(ModelParentXformW41A, r0) == 156);
static_assert(offsetof(ModelParentXformW41A, r3) == 204);

struct ModelAttachNodeW41A {
    u64 pad00;
    u64 modelHandle;
    u8 pad10[96];
    Mat4W41A localMat;
    Vec3W41A anchorPos;
    u8 padBC[12];
    i32 flags;
    u8 padCC[108];
    ModelParentXformW41A* parent;
    float spinAngle;
    u8 pad144[68];
    u8 targetKey[8];
    Vec3W41A cachedPos;
    u8 pad19C[4];
};
static_assert(offsetof(ModelAttachNodeW41A, modelHandle) == 8);
static_assert(offsetof(ModelAttachNodeW41A, localMat) == 112);
static_assert(offsetof(ModelAttachNodeW41A, anchorPos) == 176);
static_assert(offsetof(ModelAttachNodeW41A, flags) == 200);
static_assert(offsetof(ModelAttachNodeW41A, parent) == 312);
static_assert(offsetof(ModelAttachNodeW41A, spinAngle) == 320);
static_assert(offsetof(ModelAttachNodeW41A, targetKey) == 392);
static_assert(offsetof(ModelAttachNodeW41A, cachedPos) == 400);

struct AreaLinkNodeW41A {
    u64 next;
    u64 prevRaw;
};

struct AreaChildSlotW41A {
    u16 a;
    u16 b;
    u8 pad04[8];
    u32 handle;
};
static_assert(sizeof(AreaChildSlotW41A) == 16);
static_assert(offsetof(AreaChildSlotW41A, handle) == 12);

struct AreaTriggerObjW41A {
    u64 next;
    u64 prevRaw;
    u8 pad10[32];
    u32 subCount;
    u32 pad34;
    void** subItems;
    u8 pad40[16];
    u32 slotCount;
    u32 pad54;
    AreaChildSlotW41A* slots;
    u8 pad60[16];
    i32 expireStart;
    u8 pad74[476];
    u8 triggerFlags;
};
static_assert(offsetof(AreaTriggerObjW41A, subCount) == 48);
static_assert(offsetof(AreaTriggerObjW41A, slotCount) == 80);
static_assert(offsetof(AreaTriggerObjW41A, expireStart) == 112);
static_assert(offsetof(AreaTriggerObjW41A, triggerFlags) == 592);

struct EffectVisualObjW41A {
    u8 pad00[8];
    Guid16W41A srcGuid;
    Guid16W41A dstGuid;
    Guid16W41A anchorGuid;
    u32 visualId;
    u32 kitId;
    u32 effectId;
    u8 pad44[32];
    u32 flagsA;
    u32 flagsB;
    u32 flagsC;
    i32 extraParam;
    u8 pad74[236];
    u32 param160;
    u32 param164;
    u8 pad168[40];
    u32 param190;
    u8 pad194[36];
    u8 timerState[8];
};
static_assert(offsetof(EffectVisualObjW41A, srcGuid) == 8);
static_assert(offsetof(EffectVisualObjW41A, dstGuid) == 24);
static_assert(offsetof(EffectVisualObjW41A, anchorGuid) == 40);
static_assert(offsetof(EffectVisualObjW41A, visualId) == 56);
static_assert(offsetof(EffectVisualObjW41A, kitId) == 60);
static_assert(offsetof(EffectVisualObjW41A, effectId) == 64);
static_assert(offsetof(EffectVisualObjW41A, flagsA) == 100);
static_assert(offsetof(EffectVisualObjW41A, flagsB) == 104);
static_assert(offsetof(EffectVisualObjW41A, flagsC) == 108);
static_assert(offsetof(EffectVisualObjW41A, extraParam) == 112);
static_assert(offsetof(EffectVisualObjW41A, param160) == 352);
static_assert(offsetof(EffectVisualObjW41A, param164) == 356);
static_assert(offsetof(EffectVisualObjW41A, param190) == 400);
static_assert(offsetof(EffectVisualObjW41A, timerState) == 440);

struct EffectSpawnOutW41A {
    u8 pad00[4];
    u32 flags04;
    u32 flags08;
    u8 pad0C[144];
    float minScale;
    float maxScale;
};
static_assert(offsetof(EffectSpawnOutW41A, minScale) == 156);
static_assert(offsetof(EffectSpawnOutW41A, maxScale) == 160);

struct EffectTargetVtblW41A {
    u8 pad00[136];
    void(__fastcall* notifyVisual)(void* self, u32 visualId, u8 flag);
};
struct EffectTargetNodeW41A {
    const EffectTargetVtblW41A* vtbl;
};
struct EffectHostW41A {
    u8 pad00[512];
    EffectTargetNodeW41A* targetNode;
};
static_assert(offsetof(EffectHostW41A, targetNode) == 512);

struct AuraSndSlotW41A {
    u8 active;
    u8 pad01[7];
};
static_assert(sizeof(AuraSndSlotW41A) == 8);

struct AuraSndCtrlVtblW41A {
    u8 pad00[248];
    void(__fastcall* getFlagsA)(void* self, u64* out);
    void(__fastcall* getFlagsB)(void* self, u64* out);
    u8 pad108[40];
    void(__fastcall* setMuted)(void* self, u8 flag);
};
struct AuraSndCtrlW41A {
    const AuraSndCtrlVtblW41A* vtbl;
};

struct AuraSndObjVtblW41A {
    u8 pad00[24];
    void*(__fastcall* getTarget)(void* self);
};
struct AuraSndObjW41A {
    const AuraSndObjVtblW41A* vtbl;
    u8 pad08[32];
    u32 flags28;
    u32 pad2C;
    AuraSndCtrlW41A* ctrl;
    u8 pad38[64];
    u32 activeMask;
    u8 pad7C[228];
    AuraSndSlotW41A slots[4];
};
static_assert(offsetof(AuraSndObjW41A, flags28) == 40);
static_assert(offsetof(AuraSndObjW41A, ctrl) == 48);
static_assert(offsetof(AuraSndObjW41A, activeMask) == 120);
static_assert(offsetof(AuraSndObjW41A, slots) == 352);

struct LightColorPairW41A {
    Vec3W41A primary;
    Vec3W41A secondary;
    float extraA;
    float extraB;
};
static_assert(sizeof(LightColorPairW41A) == 32);

extern "C" {
extern u8 g_SpellVisualDb_142CD3FD0[];
extern u32 g_SpellRngTable_1427DFCB0[64];
extern u64 g_SpellRelDbA_142D0BE98;
extern u64 g_SpellRelDbB_142D132D8;
extern u64 g_SpellRelDbC_142CD3E78;
extern const Db2RangeDispatchVtblW41A* const* g_SpellDispHandler_142BC1308;
extern u8 g_SpellElemDb_142CD3810[];
extern u8 g_SpellKitDb_142CD3620[];
extern i32 g_SpellDefaultPos_142FA5E58;
extern u8 g_RibbonDb_142D16920[];
extern u8 g_ModelMatDb_142D191D0[];
extern const __m128 g_IdentityMat_1425E76E0;
extern const __m128 g_IdentityMat_1425E76F0;
extern const __m128 g_IdentityMat_1425E7710;
extern const __m128 g_IdentityMat_1425E7720;
extern u64 g_AreaListA_142BA5608;
extern u64 g_AreaListB_142BA5620;
extern void* g_AreaFreeB_142BA5630;
extern u64 g_AreaListC_142BA55C8;
extern void* g_AreaFreeC_142BA55D8;
extern i32 g_AreaDuration_142BA55B0;
extern i32 g_AreaLastTick_142BA55AC;
extern void* g_AreaRenderCtx_142F3FB60;
extern u32 g_AreaFadeT0_142F3FAA4;
extern u32 g_AreaFadeT1_142F3FAA8;
extern u32 g_AreaFadeT2_142F3FAAC;
extern u32 g_AreaFadeT3_142F3FAB0;
extern u32 g_AreaFadeId_142F3FAA0;
extern u8 g_EffectKitDb_142CD3A00[];

void* w41a_Db2GetRecord_1408644B0(void* db, u32 id, i32 a3, u8* found);
void* w41a_GetSpellVisualTable_142373E20(u32 spellId);
u32 w41a_ResolveVisualId_14110E370(u32 spellId, u32 variantId, void* zeroPair, i32 a4);
std::int64_t w41a_IsHighFlagSpell_14079FF70(u32 spellId);
SpellRngStateW41A* w41a_GetSpellRng_1402133C0();
u32 w41a_GetRelGroupA_142376910(const void* rec);
float w41a_Db2GetFlt_1410F0C10(const void* rec);
void w41a_Db2RangeCopy_140238650(void* src, void* dst);
void w41a_OnRelA_1410F22E0(const void* item, SpellVisualCtxW41A* ctx);
void w41a_FreeMem_14020B190(void* ptr, const char* file, u32 line);
u8 w41a_IsRelGroupB_1423760D0(const void* rec);
u32 w41a_Db2GetU32_1410B72F0(const void* rec);
u8 w41a_Db2GetU8_1406070C0(const void* rec);
u16 w41a_Db2GetU16_140608800(const void* rec);
u8 w41a_Db2HasKit_140869B00(void* db, u32 kitId);
void* w41a_GetEffectMgr_1413417E0();
u32 w41a_Db2GetM2U32_1410EF840(const void* rec);
void w41a_EffectMgrSpawn_14133E5E0(
    void* mgr, u32 spellId, u32 groupId, i32 elemId, const void* posPtr, i32 flags,
    void* cb, void* out52, void* pos10, i32 extraVal);
void w41a_EffectMgrCommit_141347670(void* mgr, u8 flag);
u8 w41a_IsRelGroupC_142375470(const void* rec);
void w41a_InitFallbackPos_141406D20(void* out, i32 val);
void w41a_MissileCb_14133F960();
void w41a_MissilePrep_141392C10();
void w41a_MissileFire_14137B2C0(MissileNodeW41A* node, void* anchor);

u32 w41a_RibbonFlags_14060B1A0(const void* rec);
float w41a_RibbonFlt_1414D85B0(const void* rec);
float w41a_RibbonFlt_1414D83B0(const void* rec);
float w41a_RibbonRand_1414DBE20();
void w41a_RibbonReset_1414DF2E0(ParticleRibbonObjW41A* obj);
u8 w41a_RibbonU8_1414D5A10(const void* rec);
u8 w41a_RibbonU8_1414D5C00(const void* rec);
float w41a_RibbonFlt_1414D9210(const void* rec);
float w41a_RibbonFlt_1414D9000(const void* rec);
float w41a_RibbonUvSpeedA_1414D3D00(const void* rec, i32 idx);
float w41a_RibbonUvSpeedB_1414D3DE0(const void* rec, i32 idx);
i32 w41a_RibbonComputeLod_1414DB130(ParticleRibbonObjW41A* obj, const void* ctx);
void w41a_RibbonSegBuild_1414DB480(RibbonSegW41A* seg, Vec3W41A* delta, Vec3W41A* normal);
void w41a_RibbonRebuild_1414E08B0(ParticleRibbonObjW41A* obj);
float w41a_RibbonLenScale_1414D61D0(const void* rec);
float w41a_RibbonLenBase_1414D57B0(const void* rec);
float w41a_RibbonDrag_1414DA060(const void* rec);
void w41a_RibbonRespawn_1414DBF30(ParticleRibbonObjW41A* obj, RibbonParticleW41A* p, float baseLen, float drag);
float w41a_RibbonSpinA_1414D5BB0(const void* rec);
float w41a_RibbonFade_1414D5FB0(const void* rec);
float w41a_RibbonSpinB_1414D69B0(const void* rec);
float w41a_RibbonGrow_1414D87C0(const void* rec);
float w41a_RibbonPadA_1414D8BE0(const void* rec);
float w41a_RibbonPadB_1414D89D0(const void* rec);
void w41a_RibbonFlush_1414E0EF0(ParticleRibbonObjW41A* obj);

void w41a_ModelPrep_14097AB10();
const Vec3W41A* w41a_ModelEvalPos_141291F20(Vec3W41A* out, const void* key, const void* anchor);
void w41a_ModelBaseMat_141411D60(ModelAttachNodeW41A* node, Mat4W41A* out);
void* w41a_GetModelPtr_141295540(u64 handle);
u8 w41a_ModelHasMat_141A568E0(void* model);
u8 w41a_ModelGetMatInfo_141A55D40(void* model, i32 a2, void* outInfo);
u32 w41a_MatGetFlags_141185260(const void* rec, i32 a2);
u8 w41a_ModelCanAttach_141A57520(void* model, u32 mode);
void w41a_ModelVec_1411926B0(Vec3W41A* out, const Mat4W41A* mat);
void w41a_MatBuildRot_141596170(Mat4W41A* out);
void w41a_ModelBoneMat_141A557E0(Mat4W41A* out, void* model, i32 a3, void* key, u32 mode);
void w41a_MatNormalize_141596910(Mat4W41A* mat);
void w41a_ModelSetMat_1412A1270(u64 handle, const Mat4W41A* mat);
u64 w41a_ModelFinalize_14141CAC0(ModelAttachNodeW41A* node);

void* w41a_GetWorldMgr_1402133E0();
void* w41a_GetSceneRoot_140491A80(void* worldMgr);
void w41a_GetWorldTime_141A4D9B0(u32* outMs, void* worldMgr);
u8 w41a_AreaUpdateA_1410E9360(void* node, i32* curTime);
void w41a_AreaCleanupA_1410E6400(void* node);
void w41a_AreaTickChild_1409D2360(void* child);
void w41a_AreaTickSlot_1410EC270(void* node, AreaChildSlotW41A* slot);
void w41a_AreaFadeSlot_1414E0930(void* ctx, u32 handle, float alpha);
const u8* w41a_GetCameraState_14194AC40();
void w41a_AreaRenderUpdate_1414E0840(void* ctx, float dt, const u8* camPos);
void w41a_AreaFadeWorld_14238BB50(void* sceneRoot, u32 fadeId);
u8 w41a_AreaUpdateC_1410E9C10(void* node);
u8 w41a_SpellVisualAreaTriggerUpdate_1410EB440(void* node);

u8 w41a_ObjGetFlags_140474DD0();
EffectHostW41A* w41a_ObjLookup_141484700(const Guid16W41A* guid, u32 flags, const char* file, i32 line);
void w41a_EffectAttach_141345EA0(EffectVisualObjW41A* obj, EffectHostW41A* host);
void w41a_EffectResetTimer_14024E4A0(void* timerState, u8 flag);
u32 w41a_KitGetFlags_140605BF0(const void* rec, i32 idx);
i32 w41a_EffectSelectSlot_141347700(EffectVisualObjW41A* obj, EffectHostW41A* host);
u64 w41a_EffectStartSlot_141345210(EffectVisualObjW41A* obj, i32 slot, i32 a3, void* a4, void* a5, i32 a6, i32 a7);
EffectHostW41A* w41a_EffectGetSubHost_14133A800(EffectHostW41A* host);

EffectSpawnOutW41A* w41a_SpawnAlloc_1409D1CA0();
u8 w41a_SpawnInit_1409CEB50(
    EffectSpawnOutW41A* out, u32 kitId, const Guid16W41A* srcGuid, const Guid16W41A* dstGuid,
    void* arg2, const u32* p160, const u32* p164, u8 flag400);
float w41a_KitGetScale_141320210(const void* rec);
void w41a_SpawnSetScale_1409D09B0(EffectSpawnOutW41A* out, float scale);
float w41a_KitGetMaxScale_14133D230(const void* rec);
float w41a_KitGetMinScale_14133D050(const void* rec);
void w41a_InitAttachTransform_141589760(void* out, u32 param);
void w41a_CombineAttach_140610350(void* arg3, const void* tmp, Mat4W41A* mat);
void w41a_SpawnSetMat_1409D09F0(EffectSpawnOutW41A* out, const Mat4W41A* mat);
void w41a_SpawnFree_1409D2160(EffectSpawnOutW41A** ptr);

u8 w41a_AuraCheckGlobal_1401FEC20(void* obj);
u64 w41a_AuraClearSlot_141293450(void* obj, u8 slot, u8 flag, u8 force);
u64 w41a_AuraPlayA_141A559B0(void* target);
u64 w41a_AuraPlayB_141A55940(void* target);

u32 w41a_Db2GetColorA_14060A850(const void* rec);
u32 w41a_Db2GetColorB_140608FE0(const void* rec);
u8 w41a_Db2GetColorFlags_1406072B0(const void* rec);
void w41a_RgbToHsv_14159A2E0(const Vec3W41A* rgb, Vec3W41A* hsv);
void w41a_HsvToRgb_14159A130(const Vec3W41A* hsv, Vec3W41A* rgb);
float w41a_Db2GetExtraA_14060E260(const void* rec);
float w41a_Db2GetExtraB_14060EA70(const void* rec);
} // extern "C"

void UnlinkAreaNodeW41A(AreaLinkNodeW41A* node, void** freeHead) {
    if (node->next) {
        auto* nextNode = reinterpret_cast<AreaLinkNodeW41A*>(node->next);
        u64 prevPtr = 0;
        if ((node->prevRaw & 1ULL) != 0ULL || node->prevRaw == 0ULL) {
            prevPtr = node->prevRaw & ~1ULL;
        } else {
            const i32 relOff = static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) -
                *reinterpret_cast<const i32*>(node->next + 8);
            prevPtr = node->prevRaw + static_cast<std::int64_t>(relOff);
        }
        *reinterpret_cast<u64*>(prevPtr) = node->next;
        nextNode->prevRaw = node->prevRaw;
        node->next = 0;
        node->prevRaw = 0;
    }
    auto* head = static_cast<AreaLinkNodeW41A*>(*freeHead);
    node->next = reinterpret_cast<u64>(head);
    node->prevRaw = head->prevRaw;
    head->prevRaw = reinterpret_cast<u64>(node);
    *freeHead = node;
}

Vec3W41A UnpackRgbW41A(u32 argb) {
    constexpr float kInv255 = 0.0039215689f;
    return {
        static_cast<float>((argb >> 16) & 0xFFu) * kInv255,
        static_cast<float>((argb >> 8) & 0xFFu) * kInv255,
        static_cast<float>(argb & 0xFFu) * kInv255,
    };
}

} // namespace

// 0x1410F44E0 (2761B) - Spawn spell visual elements and missiles from DBCTypes tables
void* SpellSpawnDb2VisualMissiles(void* rawReq) {
    auto* req = static_cast<SpellVisualReqW41A*>(rawReq);
    const void* tableRec = w41a_GetSpellVisualTable_142373E20(req->spellId);
    if (!tableRec) {
        return nullptr;
    }
    u64 zeroPair[2]{};
    const u32 lookupId = w41a_ResolveVisualId_14110E370(req->spellId, req->variantId, zeroPair, 0);
    u8 found = 0;
    const void* rec = w41a_Db2GetRecord_1408644B0(g_SpellVisualDb_142CD3FD0, lookupId, 0, &found);
    if (!rec) {
        return nullptr;
    }

    const i32 baseFlags = w41a_IsHighFlagSpell_14079FF70(req->spellId) ? 2105344 : 0x2000;
    SpellRngStateW41A* rng = w41a_GetSpellRng_1402133C0();
    const u32 st = rng->state;
    const u32 i0 = ((st >> 24) & 0xFFu) >= 4u ? (((st >> 24) & 0xFFu) - 4u) : (((st >> 24) & 0xFFu) + 184u);
    const u32 i1 = ((st >> 16) & 0xFFu) >= 12u ? (((st >> 16) & 0xFFu) - 12u) : (((st >> 16) & 0xFFu) + 200u);
    const u32 i2 = ((st >> 8) & 0xFFu) >= 24u ? (((st >> 8) & 0xFFu) - 24u) : (((st >> 8) & 0xFFu) + 212u);
    const u32 i3 = (st & 0xFFu) >= 28u ? ((st & 0xFFu) - 28u) : ((st & 0xFFu) + 216u);
    const u32 seed = rng->acc + (
        g_SpellRngTable_1427DFCB0[i3] ^
        _rotl(g_SpellRngTable_1427DFCB0[i2], 3) ^
        _rotl(g_SpellRngTable_1427DFCB0[i1], 2) ^
        _rotl(g_SpellRngTable_1427DFCB0[i0], 1));
    rng->acc = seed;
    rng->state = i3 | ((i2 | ((i1 | (i0 << 8)) << 8)) << 8);

    SpellVisualCtxW41A ctx{};
    ctx.req = req;
    ctx.tableRec = tableRec;
    ctx.lookupId = lookupId;
    ctx.spawnedList = nullptr;
    ctx.rngSeed = seed;

    constexpr const char* kDbFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    if (w41a_GetRelGroupA_142376910(rec) != 0u && w41a_Db2GetFlt_1410F0C10(tableRec) > 0.0f) {
        const u32 groupA = w41a_GetRelGroupA_142376910(rec);
        Db2RangeQueryW41A qA{};
        qA.cur = -1;
        qA.key = groupA;
        qA.dataPtr = qA.inlineBuf;
        qA.capAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
        qA.iterObj = reinterpret_cast<Db2RangeIterObjW41A*>(g_SpellRelDbA_142D0BE98);
        qA.matchKey = groupA;
        Db2RangeCursorW41A curA{};
        w41a_Db2RangeCopy_140238650(&qA, &curA);
        if (curA.cur != -1) {
            do {
                const void* item = curA.iterObj->vtbl->get(curA.iterObj, &curA);
                w41a_OnRelA_1410F22E0(item, &ctx);
                curA.iterObj->vtbl->next(curA.iterObj, &curA);
            } while (curA.cur != -1);
        }
        if (curA.capAndFlag >= 0) {
            w41a_FreeMem_14020B190(curA.dataPtr, kDbFile, 255);
        }
        if (qA.capAndFlag >= 0) {
            w41a_FreeMem_14020B190(qA.dataPtr, kDbFile, 255);
        }
    }

    Db2RangeQueryW41A qB{};
    qB.cur = -1;
    qB.key = lookupId;
    qB.dataPtr = qB.inlineBuf;
    qB.capAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
    qB.iterObj = reinterpret_cast<Db2RangeIterObjW41A*>(g_SpellRelDbB_142D132D8);
    qB.matchKey = lookupId;
    Db2RangeCursorW41A curB{};
    w41a_Db2RangeCopy_140238650(&qB, &curB);
    while (curB.cur != -1) {
        const void* itemB = curB.iterObj->vtbl->get(curB.iterObj, &curB);
        const bool isPrimary = w41a_IsRelGroupB_1423760D0(itemB) != 0;
        if (isPrimary || (w41a_IsRelGroupC_142375470(itemB) && ctx.spawnedList == nullptr)) {
            const i32 elemFlags = isPrimary ? baseFlags : (w41a_IsHighFlagSpell_14079FF70(req->spellId) ? 2105344 : 0x2000);
            const u32 groupC = w41a_Db2GetU32_1410B72F0(itemB);
            Db2RangeQueryW41A qC{};
            qC.cur = -1;
            qC.key = groupC;
            qC.dataPtr = qC.inlineBuf;
            qC.capAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
            qC.iterObj = reinterpret_cast<Db2RangeIterObjW41A*>(g_SpellRelDbC_142CD3E78);
            qC.matchKey = groupC;
            Db2RangeCursorW41A curC{};
            w41a_Db2RangeCopy_140238650(&qC, &curC);
            while (curC.cur != -1) {
                const i32* entry = curC.iterObj->vtbl->get(curC.iterObj, &curC);
                if (entry[0] == 3) {
                    (*g_SpellDispHandler_142BC1308)->onType3(
                        const_cast<Db2RangeDispatchVtblW41A*>(*g_SpellDispHandler_142BC1308), static_cast<u32>(entry[1]), req->out52);
                } else if (entry[0] == 4) {
                    (*g_SpellDispHandler_142BC1308)->onType4(
                        const_cast<Db2RangeDispatchVtblW41A*>(*g_SpellDispHandler_142BC1308), static_cast<u32>(entry[1]), req);
                } else if (entry[0] == 2) {
                    const u8* elemRec = static_cast<const u8*>(
                        w41a_Db2GetRecord_1408644B0(g_SpellElemDb_142CD3810, static_cast<u32>(entry[1]), 0, &found));
                    if (elemRec) {
                        const u8* elemBody = elemRec + 24;
                        const u8 kind = w41a_Db2GetU8_1406070C0(elemBody);
                        if (isPrimary) {
                            const u16 kitId = w41a_Db2GetU16_140608800(elemBody);
                            if ((kind == 19 && w41a_Db2HasKit_140869B00(g_SpellKitDb_142CD3620, kitId)) || kind == 0xFFu) {
                                void* mgr = w41a_GetEffectMgr_1413417E0();
                                const i32 extraVal = static_cast<i32>(w41a_Db2GetM2U32_1410EF840(elemBody));
                                w41a_EffectMgrSpawn_14133E5E0(
                                    mgr, req->spellId, groupC, entry[1], &g_SpellDefaultPos_142FA5E58, elemFlags,
                                    reinterpret_cast<void*>(w41a_MissileCb_14133F960), req->out52, req->pos10, extraVal);
                                w41a_EffectMgrCommit_141347670(mgr, 1);
                            }
                        } else {
                            const u16 kitId = w41a_Db2GetU16_140608800(elemBody);
                            if (w41a_Db2GetRecord_1408644B0(g_SpellKitDb_142CD3620, kitId, 0, &found) &&
                                (kind == 19 || kind == 0xFFu)) {
                                void* mgr = w41a_GetEffectMgr_1413417E0();
                                u8 posBuf[4]{};
                                w41a_InitFallbackPos_141406D20(posBuf, 21);
                                const i32 extraVal = static_cast<i32>(w41a_Db2GetM2U32_1410EF840(elemBody));
                                w41a_EffectMgrSpawn_14133E5E0(
                                    mgr, req->spellId, groupC, kitId, posBuf, elemFlags,
                                    reinterpret_cast<void*>(w41a_MissileCb_14133F960), req->out52, req->pos10, extraVal);
                                w41a_EffectMgrCommit_141347670(mgr, 1);
                            }
                        }
                    }
                }
                curC.iterObj->vtbl->next(curC.iterObj, &curC);
            }
            if (curC.capAndFlag >= 0) {
                w41a_FreeMem_14020B190(curC.dataPtr, kDbFile, 255);
            }
            if (qC.capAndFlag >= 0) {
                w41a_FreeMem_14020B190(qC.dataPtr, kDbFile, 255);
            }
        }
        curB.iterObj->vtbl->next(curB.iterObj, &curB);
    }
    if (curB.capAndFlag >= 0) {
        w41a_FreeMem_14020B190(curB.dataPtr, kDbFile, 255);
    }
    if (qB.capAndFlag >= 0) {
        w41a_FreeMem_14020B190(qB.dataPtr, kDbFile, 255);
    }
    while (ctx.spawnedList) {
        if (ctx.spawnedList->hasExtra) {
            w41a_MissilePrep_141392C10();
        }
        w41a_MissileFire_14137B2C0(ctx.spawnedList, req->anchor28);
    }
    return ctx.spawnedList;
}

// 0x1414E0B70 (2245B) - Update particle ribbon UV scroll, segments, spin, and lifetime
void ParticleRibbonUpdateState(void* rawObj, float dt, const void* ctx) {
    auto* obj = static_cast<ParticleRibbonObjW41A*>(rawObj);
    if ((obj->flags & 2u) == 0u) {
        return;
    }
    u8 found = 0;
    const void* rec = w41a_Db2GetRecord_1408644B0(g_RibbonDb_142D16920, obj->dbId, 0, &found);
    if ((w41a_RibbonFlags_14060B1A0(rec) & 0x10u) != 0u) {
        obj->timer -= dt;
        if ((obj->flags & 4u) == 0u) {
            if (obj->timer <= 0.0f) {
                (void)w41a_RibbonFlt_1414D85B0(rec);
                (void)w41a_RibbonFlt_1414D83B0(rec);
                obj->timer = w41a_RibbonRand_1414DBE20();
                obj->flags |= 4u;
            }
        } else if (obj->timer > 0.0f) {
            return;
        } else {
            w41a_RibbonReset_1414DF2E0(obj);
            obj->flags |= 1u;
        }
    }

    if (w41a_RibbonU8_1414D5A10(rec) > 1u || w41a_RibbonU8_1414D5C00(rec) > 1u) {
        obj->animTimer += dt;
        if (obj->animTimer > obj->nextAnimTime) {
            obj->animTimer = 0.0f;
            (void)w41a_RibbonFlt_1414D9210(rec);
            (void)w41a_RibbonFlt_1414D9210(rec);
            obj->nextAnimTime = w41a_RibbonRand_1414DBE20() + w41a_RibbonFlt_1414D9000(rec);
            if (w41a_RibbonU8_1414D5C00(rec) > 1u) {
                obj->frameV = std::fmod(obj->frameV + obj->frameStepV, 1.0f);
            }
            if (w41a_RibbonU8_1414D5A10(rec) > 1u) {
                obj->uv0 += obj->frameStepU;
            }
        }
    }

    const float s0 = w41a_RibbonUvSpeedA_1414D3D00(rec, 0);
    obj->uv0 = (s0 == 0.0f) ? 0.0f : std::fmod(obj->uv0 + s0 * dt, 1.0f);
    const float s1 = w41a_RibbonUvSpeedA_1414D3D00(rec, 1);
    obj->uv1 = (s1 == 0.0f) ? 0.0f : std::fmod(obj->uv1 + s1 * dt, 1.0f);
    const float s2 = w41a_RibbonUvSpeedB_1414D3DE0(rec, 1);
    obj->uv2 = (s2 == 0.0f) ? 0.0f : std::fmod(obj->uv2 + s2 * dt, 1.0f);
    const float s3 = w41a_RibbonUvSpeedA_1414D3D00(rec, 2);
    obj->uv3 = (s3 == 0.0f) ? 0.0f : std::fmod(obj->uv3 + s3 * dt, 1.0f);
    const float s4 = w41a_RibbonUvSpeedB_1414D3DE0(rec, 2);
    if (s4 == 0.0f) {
        obj->uv4 = 0.0f;
    } else {
        float v = std::fmod(obj->uv4 + s4 * dt, 1.0f);
        obj->uv4 = (v < 0.0f) ? (1.0f - v) : v;
    }

    const i32 lod = w41a_RibbonComputeLod_1414DB130(obj, ctx);
    if ((obj->flags & 0x100u) != 0u) {
        obj->totalLength = 0.0f;
        for (u32 i = 0; i + 1u < obj->pointCount; ++i) {
            RibbonSegW41A* seg = &obj->segs[i];
            seg->delta.x = obj->points[i + 1].x - obj->points[i].x;
            seg->delta.y = obj->points[i + 1].y - obj->points[i].y;
            seg->delta.z = obj->points[i + 1].z - obj->points[i].z;
            w41a_RibbonSegBuild_1414DB480(seg, &seg->delta, &seg->normal);
            const float len = std::sqrt(seg->delta.x * seg->delta.x + seg->delta.y * seg->delta.y + seg->delta.z * seg->delta.z);
            obj->totalLength += std::fmin(len, 10000.0f);
        }
        obj->flags &= ~0x100u;
        obj->cachedLod = lod;
        w41a_RibbonRebuild_1414E08B0(obj);
    } else if (lod != obj->cachedLod) {
        obj->cachedLod = lod;
        w41a_RibbonRebuild_1414E08B0(obj);
    }

    const void* lenRec = w41a_Db2GetRecord_1408644B0(g_RibbonDb_142D16920, obj->dbId, 0, &found);
    const float baseLen = w41a_RibbonLenBase_1414D57B0(lenRec) + w41a_RibbonLenScale_1414D61D0(lenRec) * obj->totalLength;
    for (u32 i = 1; i < obj->particleCount; ++i) {
        RibbonParticleW41A* p = &obj->particles[i];
        p->life -= dt;
        const float drag = w41a_RibbonDrag_1414DA060(rec);
        if ((w41a_RibbonFlags_14060B1A0(rec) & 4u) != 0u && p->life < 0.0f) {
            w41a_RibbonRespawn_1414DBF30(obj, p, baseLen, drag);
        } else {
            const float step = (1.0f - drag) * dt;
            p->pos.x += p->vel.x * step;
            p->pos.y += p->vel.y * step;
            p->pos.z += p->vel.z * step;
        }
    }

    const float dAngleA = dt * obj->spinSpeedA;
    obj->angleA += dAngleA;
    if (std::fabs(dAngleA) >= 2.3841858e-7f || (obj->flags & 0x200u) != 0u) {
        const float spinAmp = w41a_RibbonSpinA_1414D5BB0(rec);
        if (std::fabs(spinAmp) >= 2.3841858e-7f && (w41a_RibbonFlags_14060B1A0(rec) & 8u) == 0u) {
            const float s = std::sin(obj->angleA) * spinAmp;
            const float c = std::cos(obj->angleA) * spinAmp;
            for (u32 i = 0; i < obj->segCount; ++i) {
                RibbonSegW41A* seg = &obj->segs[i];
                seg->rotA.x = c * seg->normal.x + s * seg->basis.x;
                seg->rotA.y = c * seg->normal.y + s * seg->basis.y;
                seg->rotA.z = c * seg->normal.z + s * seg->basis.z;
            }
        }
        obj->flags &= ~0x200u;
    }

    obj->fadeVal -= w41a_RibbonFade_1414D5FB0(rec) * dt;
    const float dAngleB = dt * obj->spinSpeedB;
    obj->angleB += dAngleB;
    if (std::fabs(dAngleB) >= 2.3841858e-7f || (obj->flags & 0x400u) != 0u) {
        const float spinAmpB = w41a_RibbonSpinB_1414D69B0(rec);
        if (std::fabs(spinAmpB) >= 2.3841858e-7f) {
            const float s = std::sin(obj->angleB) * spinAmpB;
            const float c = std::cos(obj->angleB) * spinAmpB;
            for (u32 i = 0; i < obj->segCount; ++i) {
                RibbonSegW41A* seg = &obj->segs[i];
                seg->rotB.x = s * seg->basis.x + c * seg->normal.x;
                seg->rotB.y = s * seg->basis.y + c * seg->normal.y;
                seg->rotB.z = s * seg->basis.z + c * seg->normal.z;
            }
        }
        obj->flags &= ~0x400u;
    }

    if ((w41a_RibbonFlags_14060B1A0(rec) & 0x20u) != 0u) {
        obj->height += w41a_RibbonGrow_1414D87C0(rec) * dt;
        if ((obj->flags & 8u) != 0u || (w41a_RibbonFlags_14060B1A0(rec) & 0x40u) != 0u) {
            const float pad = w41a_RibbonPadB_1414D89D0(rec) + w41a_RibbonPadA_1414D8BE0(rec) * 2.0f;
            if ((obj->height - pad) >= obj->totalLength) {
                w41a_RibbonReset_1414DF2E0(obj);
                obj->flags &= ~8u;
            } else if (obj->height < 0.0f) {
                w41a_RibbonReset_1414DF2E0(obj);
                obj->height = pad + obj->totalLength;
                obj->flags &= ~8u;
            }
        }
    }

    if (obj->dirtyPtr) {
        w41a_RibbonFlush_1414E0EF0(obj);
    }
}

// 0x14141BD60 (2085B) - Update attached model transform matrix with bone and parent offsets
u64 ModelAttachUpdateWorldTransform(void* rawNode) {
    auto* node = static_cast<ModelAttachNodeW41A*>(rawNode);
    w41a_ModelPrep_14097AB10();
    Vec3W41A tmpPos{};
    node->cachedPos = *w41a_ModelEvalPos_141291F20(&tmpPos, node->targetKey, &node->anchorPos);
    Mat4W41A worldMat{};
    w41a_ModelBaseMat_141411D60(node, &worldMat);

    void* model = w41a_GetModelPtr_141295540(node->modelHandle);
    if (model) {
        u32 mode = 0xFFFFFFFFu;
        if ((node->flags & 0x400) != 0) {
            mode = 3;
        } else if (w41a_ModelHasMat_141A568E0(model)) {
            u32 info[16]{};
            if (w41a_ModelGetMatInfo_141A55D40(model, -1, info)) {
                u8 found = 0;
                const void* rec = w41a_Db2GetRecord_1408644B0(g_ModelMatDb_142D191D0, info[0], 0, &found);
                if (rec && (w41a_MatGetFlags_141185260(rec, 0) & 0x200u) != 0u) {
                    mode = 3;
                }
            }
        }
        if (w41a_ModelCanAttach_141A57520(model, mode)) {
            Mat4W41A local = node->localMat;
            if (node->parent) {
                const ModelParentXformW41A* p = node->parent;
                const __m128 pr0 = _mm_loadu_ps(p->r0);
                const __m128 pr1 = _mm_loadu_ps(p->r1);
                const __m128 pr2 = _mm_loadu_ps(p->r2);
                const __m128 pr3 = _mm_loadu_ps(p->r3);
                auto mulRow = [pr0, pr1, pr2, pr3](__m128 row) {
                    return _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), pr0),
                            _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), pr1)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), pr2),
                            _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), pr3)));
                };
                local.r0 = mulRow(node->localMat.r0);
                local.r1 = mulRow(node->localMat.r1);
                local.r2 = mulRow(node->localMat.r2);
                local.r3 = mulRow(node->localMat.r3);
            }
            Vec3W41A zero{};
            w41a_ModelVec_1411926B0(&zero, &local);
            Mat4W41A rot{g_IdentityMat_1425E76E0, g_IdentityMat_1425E76F0, g_IdentityMat_1425E7710, g_IdentityMat_1425E7720};
            w41a_MatBuildRot_141596170(&rot);
            Mat4W41A bone{};
            w41a_ModelBoneMat_141A557E0(&bone, model, 0, node->targetKey, mode);
            auto mulMat = [](const Mat4W41A& a, const Mat4W41A& b) {
                Mat4W41A out{};
                auto rowMul = [&b](__m128 r) {
                    return _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), b.r0),
                            _mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), b.r1)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), b.r2),
                            _mm_mul_ps(_mm_shuffle_ps(r, r, 0xFF), b.r3)));
                };
                out.r0 = rowMul(a.r0);
                out.r1 = rowMul(a.r1);
                out.r2 = rowMul(a.r2);
                out.r3 = rowMul(a.r3);
                return out;
            };
            worldMat = mulMat(mulMat(bone, rot), worldMat);
        }
    }

    Mat4W41A finalMat = worldMat;
    if (std::fabs(node->spinAngle) > 0.000099999997f) {
        Mat4W41A spin{g_IdentityMat_1425E76E0, g_IdentityMat_1425E76F0, g_IdentityMat_1425E7710, g_IdentityMat_1425E7720};
        w41a_MatBuildRot_141596170(&spin);
        auto rowMul = [&worldMat](__m128 r) {
            return _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), worldMat.r0),
                    _mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), worldMat.r1)),
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), worldMat.r2),
                    _mm_mul_ps(_mm_shuffle_ps(r, r, 0xFF), worldMat.r3)));
        };
        finalMat.r0 = rowMul(spin.r0);
        finalMat.r1 = rowMul(spin.r1);
        finalMat.r2 = rowMul(spin.r2);
        finalMat.r3 = rowMul(spin.r3);
    }
    w41a_MatNormalize_141596910(&finalMat);
    w41a_ModelSetMat_1412A1270(node->modelHandle, &finalMat);
    return w41a_ModelFinalize_14141CAC0(node);
}

// 0x1410E85A0 (1104B) - Advance active area trigger lists and screen fade transitions
u64 AreaTriggerUpdateActiveEffects() {
    void* worldMgr = w41a_GetWorldMgr_1402133E0();
    u32 nowMs = 0;
    w41a_GetWorldTime_141A4D9B0(&nowMs, worldMgr);

    u64 curA = ((g_AreaListA_142BA5608 & 1ULL) == 0ULL && g_AreaListA_142BA5608 != 0ULL) ? g_AreaListA_142BA5608 : 0ULL;
    while ((curA & 1ULL) == 0ULL && curA != 0ULL) {
        auto* node = reinterpret_cast<AreaLinkNodeW41A*>(curA);
        u64 nextA = node->next;
        i32 t = static_cast<i32>(nowMs);
        if (!w41a_AreaUpdateA_1410E9360(node, &t)) {
            w41a_AreaCleanupA_1410E6400(node);
        }
        curA = nextA;
    }

    u64 curB = ((g_AreaListB_142BA5620 & 1ULL) == 0ULL && g_AreaListB_142BA5620 != 0ULL) ? g_AreaListB_142BA5620 : 0ULL;
    while ((curB & 1ULL) == 0ULL && curB != 0ULL) {
        auto* obj = reinterpret_cast<AreaTriggerObjW41A*>(curB);
        u64 nextB = obj->next;
        for (u32 i = 0; i < obj->subCount; ++i) {
            if (obj->subItems[i]) {
                w41a_AreaTickChild_1409D2360(obj->subItems[i]);
            }
        }
        for (u32 i = 0; i < obj->slotCount; ++i) {
            AreaChildSlotW41A* slot = &obj->slots[i];
            if (slot->a != 0xFFFFu && slot->b != 0xFFFFu) {
                w41a_AreaTickSlot_1410EC270(obj, slot);
                if (slot->handle != 0xFFFFFFFFu) {
                    const i32 elapsed = static_cast<i32>(nowMs) - obj->expireStart;
                    float t = static_cast<float>(elapsed) / static_cast<float>(g_AreaDuration_142BA55B0);
                    float s = 0.0f;
                    if (t < 0.0f) {
                        s = 0.0f;
                    } else if (t >= 1.0f) {
                        s = 1.0f;
                    } else {
                        s = (3.0f - (t + t)) * (t * t);
                    }
                    w41a_AreaFadeSlot_1414E0930(g_AreaRenderCtx_142F3FB60, slot->handle, 1.0f - s);
                }
            }
        }
        if (static_cast<i32>(nowMs) - (obj->expireStart + g_AreaDuration_142BA55B0) >= 0) {
            UnlinkAreaNodeW41A(reinterpret_cast<AreaLinkNodeW41A*>(obj), &g_AreaFreeB_142BA5630);
        }
        curB = nextB;
    }

    float dt = 0.0f;
    if (g_AreaLastTick_142BA55AC != -1) {
        dt = static_cast<float>(static_cast<i32>(nowMs) - g_AreaLastTick_142BA55AC) * 0.001f;
    }
    g_AreaLastTick_142BA55AC = static_cast<i32>(nowMs);
    const u8* cam = w41a_GetCameraState_14194AC40();
    w41a_AreaRenderUpdate_1414E0840(g_AreaRenderCtx_142F3FB60, dt, cam + 48);

    if (g_AreaFadeT0_142F3FAA4 != g_AreaFadeT3_142F3FAB0) {
        if (nowMs >= g_AreaFadeT1_142F3FAA8 && nowMs >= g_AreaFadeT2_142F3FAAC && nowMs >= g_AreaFadeT3_142F3FAB0) {
            g_AreaFadeT0_142F3FAA4 = 0;
            g_AreaFadeT3_142F3FAB0 = 0;
        }
        void* wm = w41a_GetWorldMgr_1402133E0();
        void* root = w41a_GetSceneRoot_140491A80(wm);
        w41a_AreaFadeWorld_14238BB50(root, g_AreaFadeId_142F3FAA0);
    }

    u64 ret = 0;
    u64 curC = ((g_AreaListC_142BA55C8 & 1ULL) == 0ULL && g_AreaListC_142BA55C8 != 0ULL) ? g_AreaListC_142BA55C8 : 0ULL;
    while ((curC & 1ULL) == 0ULL && curC != 0ULL) {
        auto* obj = reinterpret_cast<AreaTriggerObjW41A*>(curC);
        u64 nextC = obj->next;
        const u8 keep = (obj->triggerFlags & 4u) != 0u
            ? w41a_AreaUpdateC_1410E9C10(obj)
            : w41a_SpellVisualAreaTriggerUpdate_1410EB440(obj);
        if (!keep) {
            UnlinkAreaNodeW41A(reinterpret_cast<AreaLinkNodeW41A*>(obj), &g_AreaFreeC_142BA55D8);
        }
        ret = keep;
        curC = nextC;
    }
    return ret;
}

// 0x14133D590 (419B) - Initialize an Effect_C visual instance from DB2 kit data
u64 EffectInitVisualFromDb2(
    void* rawObj, i32 arg2, u32 visualId, u32 kitId,
    const void* rawSrcGuid, const void* rawDstGuid, u32 flagsA, u32 flagsB,
    const i32* extraPtr, void* arg10, void* arg11, i32 arg12) {
    const auto* srcGuid = static_cast<const Guid16W41A*>(rawSrcGuid);
    const auto* dstGuid = static_cast<const Guid16W41A*>(rawDstGuid);
    auto* obj = static_cast<EffectVisualObjW41A*>(rawObj);
    const u8 objFlags = w41a_ObjGetFlags_140474DD0();
    EffectHostW41A* host = w41a_ObjLookup_141484700(
        srcGuid, objFlags,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp", 1768);
    if (!host) {
        return 0;
    }
    obj->visualId = visualId;
    obj->srcGuid = *srcGuid;
    obj->dstGuid = *dstGuid;
    obj->kitId = kitId;
    obj->anchorGuid = *srcGuid;
    obj->flagsA |= flagsA;
    obj->flagsB |= flagsB;
    obj->extraParam = *extraPtr;
    w41a_EffectAttach_141345EA0(obj, host);
    w41a_EffectResetTimer_14024E4A0(obj->timerState, 1);

    u8 found = 0;
    const void* kitRec = w41a_Db2GetRecord_1408644B0(g_EffectKitDb_142CD3A00, kitId, 0, &found);
    if (kitRec) {
        if ((w41a_KitGetFlags_140605BF0(kitRec, 0) & 0x1000000u) != 0u) {
            obj->flagsB |= 0x10000u;
        }
        const i32 slot = w41a_EffectSelectSlot_141347700(obj, host);
        w41a_EffectStartSlot_141345210(obj, slot, arg2, arg10, arg11, arg12, -1);
        if (visualId != 0u && dstGuid->lo == srcGuid->lo && dstGuid->hi == srcGuid->hi &&
            (obj->flagsA & 0x210C0u) != 0u) {
            EffectHostW41A* sub = w41a_EffectGetSubHost_14133A800(host);
            if (sub && sub->targetNode) {
                sub->targetNode->vtbl->notifyVisual(sub->targetNode, visualId, 1);
            }
        }
    }
    obj->flagsA |= 0x800u;
    obj->flagsC |= 0x100u;
    return 1;
}

// 0x141346550 (614B) - Spawn an attached visual object configured from DB2 kit scales
void* EffectSpawnAttachedObject(const void* rawObj, void* arg2, void* arg3) {
    const auto* obj = static_cast<const EffectVisualObjW41A*>(rawObj);
    EffectSpawnOutW41A* out = w41a_SpawnAlloc_1409D1CA0();
    Guid16W41A src = obj->srcGuid;
    Guid16W41A dst{};
    if (obj->dstGuid.lo == src.lo && obj->dstGuid.hi == src.hi) {
        dst = obj->anchorGuid;
    } else if (obj->anchorGuid.lo == src.lo && obj->anchorGuid.hi == src.hi) {
        dst = obj->dstGuid;
    }
    if ((dst.hi >> 58) == 0ULL && (obj->flagsA & 0x2000u) == 0u) {
        dst = src;
    }
    if ((obj->flagsA & 0x2000u) != 0u && obj->dstGuid.lo == src.lo && obj->dstGuid.hi == src.hi) {
        src = dst;
        dst = obj->srcGuid;
    }
    u32 p160 = obj->param160;
    u32 p164 = obj->param164;
    if (!w41a_SpawnInit_1409CEB50(out, obj->effectId, &src, &dst, arg2, &p160, &p164, (obj->flagsB & 0x400u) != 0u)) {
        w41a_SpawnFree_1409D2160(&out);
        return nullptr;
    }
    u8 found = 0;
    const void* kitRec = w41a_Db2GetRecord_1408644B0(g_SpellKitDb_142CD3620, obj->effectId, 0, &found);
    if (kitRec) {
        w41a_SpawnSetScale_1409D09B0(out, w41a_KitGetScale_141320210(kitRec));
        const float maxS = w41a_KitGetMaxScale_14133D230(kitRec);
        const float minS = w41a_KitGetMinScale_14133D050(kitRec);
        float clampedMin = (minS >= 0.001f) ? std::fmin(minS, 3.4028234e38f) : 0.001f;
        float clampedMax = (maxS >= clampedMin) ? std::fmin(maxS, 3.4028234e38f) : clampedMin;
        out->minScale = clampedMin;
        out->maxScale = clampedMax;
        out->flags08 |= 0x8000000u;
        out->flags04 |= 0x400u;
    }
    if (arg3) {
        u8 tmp[16]{};
        w41a_InitAttachTransform_141589760(tmp, obj->param190);
        Mat4W41A mat{g_IdentityMat_1425E76E0, g_IdentityMat_1425E76F0, g_IdentityMat_1425E7710, g_IdentityMat_1425E7720};
        w41a_CombineAttach_140610350(arg3, tmp, &mat);
        w41a_SpawnSetMat_1409D09F0(out, &mat);
    }
    return out;
}

// 0x141293100 (402B) - Sync active aura sound slots and trigger mute/play callbacks
u64 UnitAuraSoundSyncSlots(void* rawObj) {
    auto* obj = static_cast<AuraSndObjW41A*>(rawObj);
    bool anyActive = false;
    for (i32 i = 0; i < 4; ++i) {
        if (obj->slots[i].active) {
            anyActive = true;
            break;
        }
    }
    const u8 globalOk = w41a_AuraCheckGlobal_1401FEC20(obj);
    u64 ret = globalOk;
    if (!anyActive) {
        static constexpr u8 kSlotMap[4] = {0, 3, 5, 6};
        for (i32 i = 0; i < 4; ++i) {
            if (!obj->slots[i].active) {
                ret = w41a_AuraClearSlot_141293450(obj, kSlotMap[i], globalOk, 1);
            }
        }
        return ret;
    }
    static constexpr u32 kMaskMap[4] = {1, 8, 32, 64};
    for (i32 i = 0; i < 4; ++i) {
        if (!obj->slots[i].active) {
            continue;
        }
        if (!globalOk) {
            obj->ctrl->vtbl->setMuted(obj->ctrl, 1);
        }
        void* target = obj->vtbl->getTarget(obj);
        if (!target) {
            continue;
        }
        obj->activeMask |= kMaskMap[i];
        u64 f = 0;
        obj->ctrl->vtbl->getFlagsA(obj->ctrl, &f);
        if ((f & 0xFFu) == 0u) {
            obj->ctrl->vtbl->getFlagsB(obj->ctrl, &f);
        }
        if ((f & 0xFFu) != 0u) {
            ret = ((f & 0x400000000ULL) != 0ULL) ? w41a_AuraPlayA_141A559B0(target) : w41a_AuraPlayB_141A55940(target);
            obj->flags28 |= 0x4000u;
        }
    }
    return ret;
}

// 0x140615410 (387B) - Read primary/secondary RGB colors and extra floats from DB2 record
char Db2ReadLightColorPair(const void* rec, float* rawOut) {
    if (!rec) {
        return 0;
    }
    auto* out = reinterpret_cast<LightColorPairW41A*>(rawOut);
    out->primary = UnpackRgbW41A(w41a_Db2GetColorA_14060A850(rec));
    if ((w41a_Db2GetColorFlags_1406072B0(rec) & 1u) != 0u) {
        out->secondary = UnpackRgbW41A(w41a_Db2GetColorB_140608FE0(rec));
    } else {
        Vec3W41A hsv{};
        w41a_RgbToHsv_14159A2E0(&out->primary, &hsv);
        w41a_HsvToRgb_14159A130(&hsv, &out->secondary);
    }
    out->extraA = w41a_Db2GetExtraA_14060E260(rec);
    out->extraB = w41a_Db2GetExtraB_14060EA70(rec);
    return 1;
}

} // namespace wow
