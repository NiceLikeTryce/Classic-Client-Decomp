#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSsoDefaultCap = 0x800000000000000FULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr u32 kAllocLineGrow = 4294967294u;
constexpr u32 kAllocLineVec = static_cast<u32>(-6);
constexpr u32 kAllocLinePortal = static_cast<u32>(-7);
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kPortalVecTag = ".?AV?$TSGrowableArray@VCPortalVerts@@$07@@";
constexpr const char* kJamVasTag = ".?AUJamVASTransferWowAccount@@";
constexpr const char* kUnitSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";

struct UnitGuid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(UnitGuid128) == 16, "UnitGuid128 size mismatch");

struct UnitDynObj {
    u8 pad00[48];
    UnitGuid128 ownerGuid;
    UnitGuid128 altGuid;
    u8 pad50[112];
    std::int64_t health;
    u8 padC8[156];
    u32 flags;
};
static_assert(offsetof(UnitDynObj, ownerGuid) == 48, "UnitDynObj::ownerGuid offset mismatch");
static_assert(offsetof(UnitDynObj, altGuid) == 64, "UnitDynObj::altGuid offset mismatch");
static_assert(offsetof(UnitDynObj, health) == 192, "UnitDynObj::health offset mismatch");
static_assert(offsetof(UnitDynObj, flags) == 356, "UnitDynObj::flags offset mismatch");

struct UnitDisplay {
    u8 pad00[384];
    void* model;
    u8 pad188[48];
    void* auraState;
    u8 pad1C0[124];
    i32 mountState;
};
static_assert(offsetof(UnitDisplay, model) == 384, "UnitDisplay::model offset mismatch");
static_assert(offsetof(UnitDisplay, auraState) == 440, "UnitDisplay::auraState offset mismatch");
static_assert(offsetof(UnitDisplay, mountState) == 572, "UnitDisplay::mountState offset mismatch");

struct UnitMoveInfo {
    u8 pad00[88];
    u32 flags;
    u8 pad5C[124];
    void* spline;
};
static_assert(offsetof(UnitMoveInfo, flags) == 88, "UnitMoveInfo::flags offset mismatch");
static_assert(offsetof(UnitMoveInfo, spline) == 216, "UnitMoveInfo::spline offset mismatch");

struct UnitVtbl {
    void* pad00[71];
    void(__fastcall* onUpdateModel)(void*);
    void* pad240[41];
    u8*(__fastcall* getEquipItem)(void*, i32, i32);
};
static_assert(offsetof(UnitVtbl, onUpdateModel) == 568, "UnitVtbl::onUpdateModel offset mismatch");
static_assert(offsetof(UnitVtbl, getEquipItem) == 904, "UnitVtbl::getEquipItem offset mismatch");

struct UnitEntity {
    UnitVtbl* vtable;
    UnitDisplay* display;
    UnitGuid128* guidPtr;
    u8 pad18[8];
    u8 typeId;
    u8 pad21[359];
    UnitDynObj* dynObj;
    u8 pad190[8];
    UnitMoveInfo* moveInfo;
    u8 pad1A0[5184];
    u8 castState[56];
    UnitGuid128* targetGuidPtr;
    u8 pad1620[28];
    u32 unitFlags2;
    u8 pad1640[624];
    void* combatPtr;
    u8 pad18B8[176];
    u32 auraFlags;
    u32 pad196C;
    u32 visFlags;
};
static_assert(offsetof(UnitEntity, display) == 8, "UnitEntity::display offset mismatch");
static_assert(offsetof(UnitEntity, guidPtr) == 16, "UnitEntity::guidPtr offset mismatch");
static_assert(offsetof(UnitEntity, typeId) == 32, "UnitEntity::typeId offset mismatch");
static_assert(offsetof(UnitEntity, dynObj) == 392, "UnitEntity::dynObj offset mismatch");
static_assert(offsetof(UnitEntity, moveInfo) == 408, "UnitEntity::moveInfo offset mismatch");
static_assert(offsetof(UnitEntity, castState) == 5600, "UnitEntity::castState offset mismatch");
static_assert(offsetof(UnitEntity, targetGuidPtr) == 5656, "UnitEntity::targetGuidPtr offset mismatch");
static_assert(offsetof(UnitEntity, unitFlags2) == 5692, "UnitEntity::unitFlags2 offset mismatch");
static_assert(offsetof(UnitEntity, combatPtr) == 6320, "UnitEntity::combatPtr offset mismatch");
static_assert(offsetof(UnitEntity, auraFlags) == 6504, "UnitEntity::auraFlags offset mismatch");
static_assert(offsetof(UnitEntity, visFlags) == 6512, "UnitEntity::visFlags offset mismatch");

struct WmoPortalEdge {
    u8 body[52];
    u32 vertOffset;
    u32 vertFlag;
};
static_assert(sizeof(WmoPortalEdge) == 60, "WmoPortalEdge size mismatch");
static_assert(offsetof(WmoPortalEdge, vertOffset) == 52, "WmoPortalEdge::vertOffset offset mismatch");

struct WmoPortalVert {
    u8 body[536];
    u32 tailFlag;
};
static_assert(sizeof(WmoPortalVert) == 540, "WmoPortalVert size mismatch");
static_assert(offsetof(WmoPortalVert, tailFlag) == 536, "WmoPortalVert::tailFlag offset mismatch");

struct WmoGroupData {
    u8 pad00[224];
    u32 edgeCount;
    u32 padE4;
    WmoPortalEdge* edges;
    u8 padF0[80];
    u32 portalVertCount;
    u32 pad144;
    WmoPortalVert* portalVerts;
};
static_assert(offsetof(WmoGroupData, edgeCount) == 224, "WmoGroupData::edgeCount offset mismatch");
static_assert(offsetof(WmoGroupData, edges) == 232, "WmoGroupData::edges offset mismatch");
static_assert(offsetof(WmoGroupData, portalVertCount) == 320, "WmoGroupData::portalVertCount offset mismatch");
static_assert(offsetof(WmoGroupData, portalVerts) == 328, "WmoGroupData::portalVerts offset mismatch");

struct WmoGroupSlot {
    u8 raw[1848];
};
static_assert(sizeof(WmoGroupSlot) == 1848, "WmoGroupSlot size mismatch");

struct WmoPortalEdgeArr {
    u32 count;
    u32 pad04;
    WmoPortalEdge* data;
};
static_assert(offsetof(WmoPortalEdgeArr, data) == 8, "WmoPortalEdgeArr::data offset mismatch");

struct WmoPortalVertArr {
    u32 count;
    u32 pad04;
    WmoPortalVert* data;
    u32 capacity;
    u32 pad14;
    u32 growGranularity;
};
static_assert(offsetof(WmoPortalVertArr, data) == 8, "WmoPortalVertArr::data offset mismatch");
static_assert(offsetof(WmoPortalVertArr, capacity) == 16, "WmoPortalVertArr::capacity offset mismatch");
static_assert(offsetof(WmoPortalVertArr, growGranularity) == 24, "WmoPortalVertArr::growGranularity offset mismatch");

struct WmoPortalMgr {
    u8 pad00[32];
    WmoGroupSlot baseGroup;
    u8 pad758[2976];
    WmoGroupSlot subGroups[32];
    u8 padFA18[2424];
    WmoPortalEdgeArr edgeArr;
    u8 pad10380[80];
    WmoPortalVertArr portalVertArr;
};
static_assert(offsetof(WmoPortalMgr, baseGroup) == 32, "WmoPortalMgr::baseGroup offset mismatch");
static_assert(offsetof(WmoPortalMgr, subGroups) == 4856, "WmoPortalMgr::subGroups offset mismatch");
static_assert(offsetof(WmoPortalMgr, edgeArr) == 66416, "WmoPortalMgr::edgeArr offset mismatch");
static_assert(offsetof(WmoPortalMgr, portalVertArr) == 66512, "WmoPortalMgr::portalVertArr offset mismatch");

struct TitleSmallStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(TitleSmallStr) == 40, "TitleSmallStr size mismatch");

struct TitleMetaNode {
    u8 pad00[56];
    const char* title;
};
static_assert(offsetof(TitleMetaNode, title) == 56, "TitleMetaNode::title offset mismatch");

struct TitleEntryObj {
    u8 pad00[352];
    u8 subMap[8];
};
static_assert(offsetof(TitleEntryObj, subMap) == 352, "TitleEntryObj::subMap offset mismatch");

struct RjKv32 {
    u32 keyLen;
    u32 keyFlags;
    u64 keyPtrMeta;
    u64 valData;
    u64 valTypeMeta;
};
static_assert(sizeof(RjKv32) == 32, "RjKv32 size mismatch");

struct RjStackVec {
    u32 count;
    u32 capacity;
    u64 bufAndTag;
};
static_assert(sizeof(RjStackVec) == 16, "RjStackVec size mismatch");

struct RjEventWriter {
    u8 pad00[1968];
    u8 writerState[32];
    void* allocator;
    RjStackVec* stack;
    u8 pad7E0[8];
    u8 mutex[8];
};
static_assert(offsetof(RjEventWriter, writerState) == 1968, "RjEventWriter::writerState offset mismatch");
static_assert(offsetof(RjEventWriter, allocator) == 2000, "RjEventWriter::allocator offset mismatch");
static_assert(offsetof(RjEventWriter, stack) == 2008, "RjEventWriter::stack offset mismatch");
static_assert(offsetof(RjEventWriter, mutex) == 2024, "RjEventWriter::mutex offset mismatch");

struct M2SharedBounds {
    u8 pad00[160];
    float bboxMin[3];
    float bboxMax[3];
    u8 padB8[88];
    u16 flagAnim;
    u8 pad112[14];
    u16 flagRibbon;
    u8 pad122[6];
    u16 flagParticle;
};
static_assert(offsetof(M2SharedBounds, bboxMin) == 160, "M2SharedBounds::bboxMin offset mismatch");
static_assert(offsetof(M2SharedBounds, bboxMax) == 172, "M2SharedBounds::bboxMax offset mismatch");
static_assert(offsetof(M2SharedBounds, flagAnim) == 272, "M2SharedBounds::flagAnim offset mismatch");
static_assert(offsetof(M2SharedBounds, flagRibbon) == 288, "M2SharedBounds::flagRibbon offset mismatch");
static_assert(offsetof(M2SharedBounds, flagParticle) == 296, "M2SharedBounds::flagParticle offset mismatch");

struct M2SharedWrap {
    u8 pad00[472];
    M2SharedBounds* bounds;
};
static_assert(offsetof(M2SharedWrap, bounds) == 472, "M2SharedWrap::bounds offset mismatch");

struct M2BucketEntry {
    void* model;
    u64 data[3];
};
static_assert(sizeof(M2BucketEntry) == 32, "M2BucketEntry size mismatch");

struct M2BucketVec {
    M2BucketEntry* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(M2BucketVec) == 24, "M2BucketVec size mismatch");

struct M2SceneMgr {
    u8 pad00[776];
    M2BucketVec lodBuckets[64];
    M2BucketVec sortBuckets[64];
    u8 padF08[51020];
    float maxParticleRatio;
    u8 padD658[1112];
    u8 bucketsEnabled;
};
static_assert(offsetof(M2SceneMgr, lodBuckets) == 776, "M2SceneMgr::lodBuckets offset mismatch");
static_assert(offsetof(M2SceneMgr, sortBuckets) == 2312, "M2SceneMgr::sortBuckets offset mismatch");
static_assert(offsetof(M2SceneMgr, maxParticleRatio) == 54868, "M2SceneMgr::maxParticleRatio offset mismatch");
static_assert(offsetof(M2SceneMgr, bucketsEnabled) == 55984, "M2SceneMgr::bucketsEnabled offset mismatch");

struct M2AttachmentVtbl {
    void* pad00[35];
    void(__fastcall* onLodChanged)(void*, u32, u32);
};
static_assert(offsetof(M2AttachmentVtbl, onLodChanged) == 280, "M2AttachmentVtbl::onLodChanged offset mismatch");

struct M2Attachment {
    M2AttachmentVtbl* vtable;
    u8 pad08[3];
    u8 attachFlags;
    u8 pad0C[68];
    M2Attachment* next;
    u8 pad58[28];
    u32 boneId;
};
static_assert(offsetof(M2Attachment, attachFlags) == 11, "M2Attachment::attachFlags offset mismatch");
static_assert(offsetof(M2Attachment, next) == 80, "M2Attachment::next offset mismatch");
static_assert(offsetof(M2Attachment, boneId) == 116, "M2Attachment::boneId offset mismatch");

struct M2ModelVtbl {
    void* pad00[2];
    u8*(__fastcall* getBoundsData)(void*, void*);
    void* pad18[37];
    u8(__fastcall* shouldUpdateAttach)(void*);
};
static_assert(offsetof(M2ModelVtbl, getBoundsData) == 16, "M2ModelVtbl::getBoundsData offset mismatch");
static_assert(offsetof(M2ModelVtbl, shouldUpdateAttach) == 320, "M2ModelVtbl::shouldUpdateAttach offset mismatch");

struct M2ModelObj {
    M2ModelVtbl* vtable;
    u8 modelFlags;
    u8 pad09[15];
    M2SceneMgr* scene;
    u8 pad20[32];
    M2Attachment* firstAttach;
    u8 pad48[856];
    i32 lodBucketIdx;
    u8 pad3A4[4];
    u32 renderFlags;
    u32 stateFlags;
    u8 pad3B0[32];
    M2SharedWrap* sharedWrap;
    u8 pad3D8[88];
    float lodScale;
    u8 pad434[388];
    i32 sortBucketIdx;
};
static_assert(offsetof(M2ModelObj, modelFlags) == 8, "M2ModelObj::modelFlags offset mismatch");
static_assert(offsetof(M2ModelObj, scene) == 24, "M2ModelObj::scene offset mismatch");
static_assert(offsetof(M2ModelObj, firstAttach) == 64, "M2ModelObj::firstAttach offset mismatch");
static_assert(offsetof(M2ModelObj, lodBucketIdx) == 928, "M2ModelObj::lodBucketIdx offset mismatch");
static_assert(offsetof(M2ModelObj, renderFlags) == 936, "M2ModelObj::renderFlags offset mismatch");
static_assert(offsetof(M2ModelObj, stateFlags) == 940, "M2ModelObj::stateFlags offset mismatch");
static_assert(offsetof(M2ModelObj, sharedWrap) == 976, "M2ModelObj::sharedWrap offset mismatch");
static_assert(offsetof(M2ModelObj, lodScale) == 1072, "M2ModelObj::lodScale offset mismatch");
static_assert(offsetof(M2ModelObj, sortBucketIdx) == 1464, "M2ModelObj::sortBucketIdx offset mismatch");

struct JamVASTransferElem {
    u8 body[1304];
};
static_assert(sizeof(JamVASTransferElem) == 1304, "JamVASTransferElem size mismatch");

struct JamVASTransferVec {
    JamVASTransferElem* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(JamVASTransferVec) == 24, "JamVASTransferVec size mismatch");

struct NetTaskLink {
    NetTaskLink* next;
    u64 prevTagged;
};
static_assert(sizeof(NetTaskLink) == 16, "NetTaskLink size mismatch");

struct NetTaskNode {
    NetTaskLink link0;
    NetTaskLink link1;
    u32 param32;
    u32 param36;
    u8 pad28[16];
    u64 param56;
    u64 pad40;
    u64 param72;
};
static_assert(sizeof(NetTaskNode) == 80, "NetTaskNode size mismatch");
static_assert(offsetof(NetTaskNode, link1) == 16, "NetTaskNode::link1 offset mismatch");
static_assert(offsetof(NetTaskNode, param32) == 32, "NetTaskNode::param32 offset mismatch");
static_assert(offsetof(NetTaskNode, param36) == 36, "NetTaskNode::param36 offset mismatch");
static_assert(offsetof(NetTaskNode, param56) == 56, "NetTaskNode::param56 offset mismatch");
static_assert(offsetof(NetTaskNode, param72) == 72, "NetTaskNode::param72 offset mismatch");

struct NetTaskQueueVtbl {
    void* pad00[9];
    u64(__fastcall* onEmpty)(void*);
};
static_assert(offsetof(NetTaskQueueVtbl, onEmpty) == 72, "NetTaskQueueVtbl::onEmpty offset mismatch");

struct NetTaskQueue {
    NetTaskQueueVtbl* vtable;
    u8 pad08[120];
    u64 lockObj;
    u8 pad88[96];
    NetTaskLink sentinel;
};
static_assert(offsetof(NetTaskQueue, lockObj) == 128, "NetTaskQueue::lockObj offset mismatch");
static_assert(offsetof(NetTaskQueue, sentinel) == 232, "NetTaskQueue::sentinel offset mismatch");

struct BnetCredSlice {
    const char* ptr;
    u64 len;
};
static_assert(sizeof(BnetCredSlice) == 16, "BnetCredSlice size mismatch");

struct BnetCredPayload {
    TitleSmallStr token;
    std::int64_t issuedAt;
    std::int64_t expiresAt;
};
static_assert(offsetof(BnetCredPayload, issuedAt) == 40, "BnetCredPayload::issuedAt offset mismatch");
static_assert(offsetof(BnetCredPayload, expiresAt) == 48, "BnetCredPayload::expiresAt offset mismatch");

} // namespace

extern "C" {
extern u32 g_w52b_objTypeFlags[];                                                // 0x1427BDFC0
extern UnitGuid128 g_w52b_emptyGuid;                                             // 0x142F42C10
extern u32 g_w52b_activeCastFlag;                                                // 0x142F90B78
extern u8 g_w52b_combatTargetMap[];                                              // 0x142D25320
extern void* g_w52b_titleRegistry;                                               // 0x142BC01F0
extern u8 g_w52b_webCredStore[];                                                 // 0x143254CC0
extern u8 g_w52b_webCredLoaded;                                                  // 0x143255082

void* w52b_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w52b_FreeTagged(void* ptr, const char* tag, u32 line);                      // 0x14020BD90
void w52b_FreeSized(void* ptr, u64 size);                                        // 0x14020AE60
void w52b_StrReserve(TitleSmallStr* s, u64 newLen);                              // 0x1401FF710
void w52b_StrCtorPtrLen(TitleSmallStr* s, const char* ptr, u64 len);             // 0x140200E10
i32 w52b_StrICmp(const char* a, const char* b);                                  // 0x14050F884

u64 w52b_UnitUpdatePlayerFlags(void* u, u32 oldFlags, u32 diff);                 // 0x1412E0D00
u64 w52b_UnitResetHealthState(void* u, i32 arg);                                 // 0x1414063D0
void w52b_DisplayApplyWeapon(void* d, i32 slot, u32 item);                       // 0x1413F0EA0
void w52b_DisplayClearWeapon(void* d, i32 slot);                                 // 0x1413E1730
u32 w52b_DisplayQueryWeapon(void* d, const u8* item);                            // 0x1413E92F0
u8 w52b_UnitHasWeaponOverride(void* u, i32 slot);                                // 0x1412D6E10
void w52b_CombatFlushTarget(void* c);                                            // 0x14137BD20
void w52b_UiNotifyA();                                                           // 0x14165BED0
void w52b_UiNotifyB();                                                           // 0x141769AF0
void w52b_UiNotifyC();                                                           // 0x14109B940
void w52b_ModelRefreshA(void* m);                                                // 0x1409B4530
void w52b_DisplayRefresh(void* d);                                               // 0x1412A0A90
void w52b_WorldNotifyGuidA(const UnitGuid128* g);                                // 0x141042680
void w52b_WorldNotifyGuidB(const UnitGuid128* g);                                // 0x1410423E0
void w52b_WorldNotifyGuidC(const UnitGuid128* g);                                // 0x1410424E0
void w52b_UnitNotifyPlayerState();                                               // 0x141274110
u64 w52b_UnitQueueUpdate(void(*fn)(void*), void* ctx);                           // 0x141481450
void w52b_UnitPlayerCallback(void* ctx);                                         // 0x1412F2620
const UnitGuid128* w52b_GetLocalPlayerGuid();                                    // 0x141269370
void w52b_UiNotifyPlayerMounted(i32 mounted);                                    // 0x1416F6B20
void w52b_UnitClearSelection(void* u, i32 arg);                                  // 0x141405E00
u64 w52b_AuraUpdateFlag(void* aura, i32 on, i32 flag);                           // 0x14131D0A0
u8 w52b_MoveHasSplineFlag(void* move, i32 flag);                                 // 0x141192F00
u8 w52b_UnitIsInVehicle(void* rawUnitOff);                                       // 0x1411EBD60
u64 w52b_CastStop(void* cast, i32 arg);                                          // 0x1411A75D0
void w52b_CastBegin(void* cast);                                                 // 0x1411A7580
u64 w52b_UnitClearCastTarget(void* u, i32 arg);                                  // 0x141406860
u64 w52b_UnitNotifyFlag26(const UnitGuid128* g);                                 // 0x1415F3800
void w52b_UnitTrackGuid(void* map, const UnitGuid128* g);                        // 0x1409C5E50
u64 w52b_DisplayUpdateScale(void* d);                                            // 0x1412A15B0
u8 w52b_UnitIsTargetable(void* u);                                               // 0x1412D6CE0
void* w52b_UnitFindByGuid(const UnitGuid128* g, i32 typeMask, const char* file, i32 line); // 0x141485370

WmoGroupData* w52b_WmoGetGroupData(WmoGroupSlot* slot);                          // 0x141B7F730
void w52b_WmoEnsureEdges(WmoPortalEdgeArr* arr, u32 count);                      // 0x141B67480

TitleEntryObj* w52b_TitleMapLookup(void* map, const char* key);                  // 0x14026EE10

void w52b_LockAcquire(void* lock);                                               // 0x1404E1910
void w52b_LockRelease(void* lock);                                               // 0x1404E1940
void* w52b_RjRealloc(void* alloc, u64 oldPtr, u64 oldSize, u64 newSize);         // 0x141F98FC0
void w52b_RjWriteInputField(void* state, const char* key, const void* input);    // 0x14226EE60
void w52b_RjFinalizeObject(void* state, void* outVal);                           // 0x14226F050

void w52b_M2AnimTick();                                                          // 0x141130480
void w52b_M2RibbonTick(M2ModelObj* model);                                       // 0x141132F30
void w52b_M2ParticleTick(M2ModelObj* model, i32 lod, u32 lodIdx, u32 flags);     // 0x141132390
M2BucketEntry* w52b_M2BucketPush(M2BucketVec* vec);                              // 0x14112C020

u64 w52b_JamVasInitElem(JamVASTransferElem* elem);                               // 0x140228F80

i32 w52b_NetTaskDispatch(NetTaskQueue* q, u64 a2, i32 status, u32 a4, u32 a5, u64 a6, i32 mode); // 0x1411DCB60

void w52b_BnetLogCred(const char* label);                                        // 0x141BB3340
void w52b_BnetClearCreds(void* store);                                           // 0x141BC0EE0
std::int64_t w52b_GetUnixTime();                                                 // 0x1411CEFC0
void w52b_BnetStoreCreds(void* store, const BnetCredPayload* payload);           // 0x141BC1270
u64 w52b_BnetFinalizeCreds();                                                    // 0x141BB3000
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

void TitleDestroy(TitleSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        w52b_FreeTagged(s->data, kSmallStrTag, kAllocLineFree);
    }
}

void TitleAssignCopy(TitleSmallStr* dst, const TitleSmallStr* src) {
    const u64 n = src->len;
    const std::ptrdiff_t rel = src->data - dst->data;
    w52b_StrReserve(dst, n);
    if (n != 0) {
        if (static_cast<u64>(rel) >= dst->len) {
            std::memmove(dst->data, src->data, static_cast<size_t>(n));
        } else {
            std::memmove(dst->data, dst->data + rel, static_cast<size_t>(n));
        }
    }
    dst->data[n] = '\0';
    dst->len = n;
}

void TitleAssignMove(TitleSmallStr* dst, TitleSmallStr* src) {
    if (static_cast<std::int64_t>(src->cap) < 0) {
        TitleAssignCopy(dst, src);
        return;
    }
    TitleDestroy(dst);
    dst->data = src->data;
    dst->len = src->len;
    dst->cap = src->cap & kSsoCapMask;
    src->data = src->inlineBuf;
    src->len = 0;
    src->cap = kSsoDefaultCap;
    src->inlineBuf[0] = '\0';
}

const char* LookupDisplayTitle(const char* key) {
    TitleEntryObj* entry = w52b_TitleMapLookup(&g_w52b_titleRegistry, key);
    if (entry != nullptr) {
        TitleMetaNode* node = reinterpret_cast<TitleMetaNode*>(w52b_TitleMapLookup(entry->subMap, "Title"));
        if (node != nullptr && node->title != nullptr) {
            return node->title;
        }
    }
    return key;
}

void RjPushKv(RjEventWriter* writer, const RjKv32& kv) {
    RjStackVec* vec = writer->stack;
    u32 count = vec->count;
    const u32 cap = vec->capacity;
    if (count >= cap) {
        u32 newCap = cap != 0 ? (cap + ((cap + 1) >> 1)) : 16u;
        if (newCap > cap) {
            const u64 oldPtr = vec->bufAndTag & 0xFFFFFFFFFFFFULL;
            const u64 newPtr = reinterpret_cast<u64>(
                w52b_RjRealloc(writer->allocator, oldPtr, 32ULL * cap, 32ULL * newCap));
            vec->capacity = newCap;
            vec->bufAndTag = (vec->bufAndTag & 0xFFFF000000000000ULL) | (newPtr & 0xFFFFFFFFFFFFULL);
            count = vec->count;
        }
    }
    RjKv32* dst = reinterpret_cast<RjKv32*>(vec->bufAndTag & 0xFFFFFFFFFFFFULL) + count;
    *dst = kv;
    vec->count = count + 1;
}

void UnlinkTaskLink(NetTaskLink* link, std::int64_t nodeBase) {
    NetTaskLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    const u64 prevTagged = link->prevTagged;
    NetTaskLink** backPtr = nullptr;
    if ((prevTagged & 1ULL) != 0 || prevTagged == 0) {
        backPtr = reinterpret_cast<NetTaskLink**>(prevTagged & ~1ULL);
    } else {
        const i32 nextBackOff = static_cast<i32>(next->prevTagged & 0xFFFFFFFFu);
        backPtr = reinterpret_cast<NetTaskLink**>(
            static_cast<std::int64_t>(prevTagged) + nodeBase - nextBackOff);
    }
    *backPtr = next;
    next->prevTagged = prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x1412E0750 (1452B)
u64 UnitUpdateFlags(void* rawUnit, i32 newFlags) {
    UnitEntity* unit = static_cast<UnitEntity*>(rawUnit);
    UnitDynObj* dyn = unit->dynObj;
    const std::int16_t newFlags16 = static_cast<std::int16_t>(newFlags);
    const u32 oldFlags = dyn->flags;
    const u32 diff = static_cast<u32>(newFlags) ^ oldFlags;
    u64 result = unit->typeId;

    if ((g_w52b_objTypeFlags[unit->typeId] & 0x20u) != 0) {
        result = w52b_UnitUpdatePlayerFlags(unit, oldFlags, diff);
    } else if (dyn->health > 0 && (diff & 0x400u) != 0) {
        result = w52b_UnitResetHealthState(unit, 0);
    }

    if ((diff & 0x200000u) != 0) {
        UnitDisplay* disp = unit->display;
        const i32 mountState = disp->mountState;
        const u8* mainItem = unit->vtable->getEquipItem(unit, 0, 1);
        bool handledMain = false;
        if (mainItem != nullptr && *mainItem == 2 && (unit->dynObj->flags & 0x200000u) != 0) {
            const u8* mainCheck = unit->vtable->getEquipItem(unit, 0, 1);
            if (mainCheck != nullptr && *mainCheck == 2) {
                if (mountState == 1) {
                    w52b_DisplayApplyWeapon(disp, 0, 0);
                    handledMain = true;
                } else if (mountState == 0) {
                    const u32 itemVal = w52b_DisplayQueryWeapon(disp, mainItem);
                    w52b_DisplayApplyWeapon(disp, 0, itemVal);
                    handledMain = true;
                }
            }
        }
        if (!handledMain && mainItem != nullptr && *mainItem == 2) {
            if (unit->combatPtr != nullptr) {
                w52b_CombatFlushTarget(unit->combatPtr);
            }
            w52b_DisplayClearWeapon(disp, 0);
        }

        const u8* offItem = unit->vtable->getEquipItem(unit, 1, 1);
        if (offItem != nullptr && *offItem == 2) {
            const u32 curDynFlags = unit->dynObj->flags;
            const bool dualReady = (curDynFlags & 0x200000u) != 0 &&
                                   w52b_UnitHasWeaponOverride(unit, 0) == 0 &&
                                   ([unit]() {
                                       const u8* p = unit->vtable->getEquipItem(unit, 1, 1);
                                       return p != nullptr && *p == 2;
                                   })();
            if ((dualReady || static_cast<std::int8_t>(curDynFlags >> 24) < 0) && mountState == 1) {
                w52b_DisplayApplyWeapon(disp, 1, 0);
            } else {
                w52b_DisplayClearWeapon(disp, 1);
            }
        }

        result = unit->typeId;
        if ((g_w52b_objTypeFlags[unit->typeId] & 0x20u) != 0) {
            w52b_UiNotifyA();
            w52b_UiNotifyB();
            w52b_UiNotifyC();
        }
    }

    if ((diff & 0x180u) != 0) {
        UnitDisplay* disp = unit->display;
        w52b_ModelRefreshA(disp->model);
        w52b_DisplayRefresh(disp);
        UnitGuid128 guid = *unit->guidPtr;
        w52b_WorldNotifyGuidA(&guid);
        if ((g_w52b_objTypeFlags[unit->typeId] & 0x20u) != 0) {
            w52b_UnitNotifyPlayerState();
            result = w52b_UnitQueueUpdate(w52b_UnitPlayerCallback, nullptr);
        } else {
            unit->vtable->onUpdateModel(unit);
        }
    }

    if ((diff & 0x800u) != 0) {
        UnitDynObj* curDyn = unit->dynObj;
        const bool isSet = (oldFlags & 0x800u) != 0;
        const UnitGuid128* cmpGuid = (curDyn->ownerGuid.hi >> 58) != 0 ? &curDyn->ownerGuid : &curDyn->altGuid;
        const UnitGuid128* localGuid = w52b_GetLocalPlayerGuid();
        if (localGuid->lo == cmpGuid->lo && localGuid->hi == cmpGuid->hi) {
            w52b_UiNotifyPlayerMounted(isSet ? 1 : 0);
        } else if (!isSet && ((unit->visFlags >> 14) & 1u) != 0) {
            unit->visFlags &= ~0x4000u;
            w52b_UnitClearSelection(unit, 0);
        }
        if (unit->display->auraState != nullptr) {
            result = w52b_AuraUpdateFlag(unit->display->auraState, isSet ? 1 : 0, 1);
        }
    }

    if ((diff & 0x80000u) != 0 && unit->display->auraState != nullptr) {
        const i32 on = (unit->dynObj->flags & 0x80000u) != 0 ? 1 : 0;
        result = w52b_AuraUpdateFlag(unit->display->auraState, on, 4);
    }

    if ((newFlags16 & 0x10) != 0 && (oldFlags & 0x10u) == 0 &&
        (g_w52b_objTypeFlags[unit->typeId] & 0x20u) == 0) {
        UnitMoveInfo* move = unit->moveInfo;
        if (move->spline == nullptr || w52b_MoveHasSplineFlag(move, 128) != 0) {
            if (w52b_UnitIsInVehicle(&unit->pad21[351]) == 0 &&
                (oldFlags & 0x4000u) == 0 && (newFlags16 & 0x4000) == 0) {
                if ((unit->moveInfo->flags & 0x100000u) != 0) {
                    const UnitGuid128* tgt = unit->targetGuidPtr;
                    if (tgt->lo == g_w52b_emptyGuid.lo && tgt->hi == g_w52b_emptyGuid.hi) {
                        result = w52b_CastStop(unit->castState, 0);
                        g_w52b_activeCastFlag = 0;
                    } else {
                        w52b_CastBegin(unit->castState);
                        result = w52b_UnitClearCastTarget(unit, 0);
                    }
                }
                unit->auraFlags &= ~0x20000u;
            }
        }
    }

    if ((diff & 0x4000000u) != 0) {
        result = w52b_UnitNotifyFlag26(unit->guidPtr);
    }
    if ((diff & 0x8000000u) != 0) {
        UnitGuid128 guid = *unit->guidPtr;
        w52b_WorldNotifyGuidB(&guid);
    }
    if ((diff & 0x2000000u) != 0) {
        if ((unit->dynObj->flags & 0x2000000u) != 0) {
            w52b_UnitTrackGuid(g_w52b_combatTargetMap, unit->guidPtr);
        } else {
            unit->vtable->onUpdateModel(unit);
        }
        UnitGuid128 guid = *unit->guidPtr;
        w52b_WorldNotifyGuidC(&guid);
    }
    if ((diff & 0x2110002u) != 0) {
        UnitDisplay* disp = unit->display;
        w52b_ModelRefreshA(disp->model);
        w52b_DisplayRefresh(disp);
    }
    if ((diff & 0x4000000u) != 0) {
        result = w52b_DisplayUpdateScale(unit->display);
    }
    if ((diff & 0x1C00004u) != 0) {
        const u8 targetable = w52b_UnitIsTargetable(unit);
        if (targetable != 0) {
            unit->unitFlags2 |= 0x2000000u;
        } else {
            unit->unitFlags2 &= ~0x2000000u;
        }
    }
    if ((diff & 1u) != 0 && (g_w52b_objTypeFlags[unit->typeId] & 0x10u) != 0) {
        UnitEntity* owner = static_cast<UnitEntity*>(
            w52b_UnitFindByGuid(reinterpret_cast<const UnitGuid128*>(unit->dynObj), 8, kUnitSrcPath, 6404));
        UnitEntity* target = owner != nullptr ? owner : unit;
        const u8 targetable = w52b_UnitIsTargetable(target);
        if (targetable != 0) {
            target->unitFlags2 |= 0x2000000u;
        } else {
            target->unitFlags2 &= ~0x2000000u;
        }
    }
    return result;
}

// 0x141B656C0 (1068B)
u64 WmoBuildPortalVerts(void* rawMgr, const i32* baseVertOffsets) {
    WmoPortalMgr* mgr = static_cast<WmoPortalMgr*>(rawMgr);
    WmoGroupData* baseData = w52b_WmoGetGroupData(&mgr->baseGroup);
    u32 totalEdges = baseData->edgeCount;
    u32 totalVerts = baseData->portalVertCount;
    u64 result = 0;

    for (i32 i = 0; i < 32; ++i) {
        WmoGroupData* gd = w52b_WmoGetGroupData(&mgr->subGroups[i]);
        totalEdges += gd->edgeCount;
        totalVerts += gd->portalVertCount;
    }

    if (totalEdges != 0) {
        w52b_WmoEnsureEdges(&mgr->edgeArr, totalEdges);
        WmoPortalEdge* outEdge = mgr->edgeArr.data;
        WmoGroupData* gd0 = w52b_WmoGetGroupData(&mgr->baseGroup);
        for (u32 j = 0; j < gd0->edgeCount; ++j) {
            outEdge[j] = gd0->edges[j];
        }
        outEdge += gd0->edgeCount;
        for (i32 i = 0; i < 32; ++i) {
            const i32 vertBase = baseVertOffsets[i];
            WmoGroupData* gd = w52b_WmoGetGroupData(&mgr->subGroups[i]);
            for (u32 j = 0; j < gd->edgeCount; ++j) {
                WmoPortalEdge copy = gd->edges[j];
                if (static_cast<u16>(copy.vertFlag) != 0) {
                    copy.vertOffset += static_cast<u32>(vertBase);
                }
                outEdge[j] = copy;
            }
            outEdge += gd->edgeCount;
        }
    }

    if (totalVerts != 0) {
        WmoPortalVertArr* arr = &mgr->portalVertArr;
        if (totalVerts > arr->count) {
            if (totalVerts > arr->capacity) {
                u32 gran = arr->growGranularity;
                if (gran == 0) {
                    if (totalVerts >= 8) {
                        arr->growGranularity = 8;
                        gran = 8;
                    } else {
                        gran = totalVerts;
                        for (u32 t = totalVerts & (totalVerts - 1); t != 0; t &= t - 1) {
                            gran = t;
                        }
                        if (gran == 0) {
                            gran = 1;
                        }
                    }
                }
                u32 newCap = totalVerts;
                if ((totalVerts % gran) != 0) {
                    newCap = totalVerts + gran - (totalVerts % gran);
                }
                WmoPortalVert* oldData = arr->data;
                arr->data = nullptr;
                arr->capacity = newCap;
                if (newCap != 0) {
                    arr->data = static_cast<WmoPortalVert*>(
                        w52b_SMemAlloc(540ULL * newCap, 8, kPortalVecTag, 0, -7, 0));
                }
                if (oldData != nullptr) {
                    const u32 copyCount = newCap < arr->count ? newCap : arr->count;
                    for (u32 j = 0; j < copyCount; ++j) {
                        arr->data[j] = oldData[j];
                    }
                    w52b_FreeTagged(oldData, kPortalVecTag, kAllocLineGrow);
                }
            }
            for (u32 j = arr->count; j < totalVerts; ++j) {
                arr->data[j].tailFlag = 0;
            }
        }
        arr->count = totalVerts;

        WmoPortalVert* outVert = arr->data;
        WmoGroupData* gd0 = w52b_WmoGetGroupData(&mgr->baseGroup);
        if (gd0->portalVertCount != 0) {
            std::memmove(outVert, gd0->portalVerts, 540ULL * gd0->portalVertCount);
            outVert += gd0->portalVertCount;
        }
        for (i32 i = 0; i < 32; ++i) {
            WmoGroupData* gd = w52b_WmoGetGroupData(&mgr->subGroups[i]);
            if (gd->portalVertCount != 0) {
                std::memmove(outVert, gd->portalVerts, 540ULL * gd->portalVertCount);
                outVert += gd->portalVertCount;
            }
        }
        result = reinterpret_cast<u64>(outVert);
    }
    return result;
}

// 0x14194E2A0 (950B)
void SortEntriesByTitle(void* rawBegin, void* rawEnd) {
    TitleSmallStr* begin = static_cast<TitleSmallStr*>(rawBegin);
    TitleSmallStr* end = static_cast<TitleSmallStr*>(rawEnd);
    for (TitleSmallStr* it = begin + 1; it != end; ++it) {
        TitleSmallStr key;
        if (static_cast<std::int64_t>(it->cap) < 0) {
            key.data = key.inlineBuf;
            key.len = 0;
            key.cap = kSsoDefaultCap;
            key.inlineBuf[0] = '\0';
            w52b_StrReserve(&key, it->len);
            if (it->len != 0) {
                std::memmove(key.data, it->data, static_cast<size_t>(it->len));
            }
            key.data[it->len] = '\0';
            key.len = it->len;
        } else {
            key.data = it->data;
            key.len = it->len;
            key.cap = it->cap & kSsoCapMask;
            it->data = it->inlineBuf;
            it->len = 0;
            it->cap = kSsoDefaultCap;
            it->inlineBuf[0] = '\0';
        }

        TitleSmallStr* hole = it;
        while (hole != begin) {
            TitleSmallStr* prev = hole - 1;
            TitleSmallStr prevCopy;
            w52b_StrCtorPtrLen(&prevCopy, prev->data, prev->len);
            const char* keyTitle = LookupDisplayTitle(key.data);
            const char* prevTitle = LookupDisplayTitle(prevCopy.data);
            const bool less = w52b_StrICmp(keyTitle, prevTitle) < 0;
            TitleDestroy(&prevCopy);
            if (!less) {
                break;
            }
            TitleAssignMove(hole, prev);
            hole = prev;
        }
        TitleAssignMove(hole, &key);
        TitleDestroy(&key);
    }
}

// 0x141FBB220 (862B)
void* CommerceSerializeEventJson(void* rawWriter, void* rawOutVal,
                                 std::int64_t guid, i32 resultCode, const void* rawInput) {
    RjEventWriter* writer = static_cast<RjEventWriter*>(rawWriter);
    w52b_LockAcquire(writer->mutex);

    RjKv32 typeKv;
    typeKv.keyLen = 4;
    typeKv.keyFlags = 1029u << 16;
    typeKv.keyPtrMeta = reinterpret_cast<u64>("type") & 0xFFFFFFFFFFFFULL;
    typeKv.valData = 21ULL;
    typeKv.valTypeMeta = 0x01F6000000000000ULL;
    RjPushKv(writer, typeKv);

    u16 guidFlags = guid >= 0 ? 406u : 278u;
    if ((static_cast<u64>(guid) & 0xFFFFFFFF00000000ULL) == 0) {
        guidFlags |= 0x40u;
    }
    if ((static_cast<u64>(guid) & 0xFFFFFFFF80000000ULL) == 0) {
        guidFlags |= 0x20u;
    }
    RjKv32 guidKv;
    guidKv.keyLen = 4;
    guidKv.keyFlags = 1029u << 16;
    guidKv.keyPtrMeta = reinterpret_cast<u64>("guid") & 0xFFFFFFFFFFFFULL;
    guidKv.valData = static_cast<u64>(guid);
    guidKv.valTypeMeta = static_cast<u64>(guidFlags) << 48;
    RjPushKv(writer, guidKv);

    const u16 resFlags = resultCode >= 0 ? 502u : 182u;
    RjKv32 resKv;
    resKv.keyLen = 6;
    resKv.keyFlags = 1029u << 16;
    resKv.keyPtrMeta = reinterpret_cast<u64>("result") & 0xFFFFFFFFFFFFULL;
    resKv.valData = static_cast<u64>(resultCode);
    resKv.valTypeMeta = static_cast<u64>(resFlags) << 48;
    RjPushKv(writer, resKv);

    w52b_RjWriteInputField(writer->writerState, "input", rawInput);
    w52b_RjFinalizeObject(writer->writerState, rawOutVal);
    w52b_LockRelease(writer->mutex);
    return rawOutVal;
}

// 0x1411336F0 (644B)
u64 M2ModelUpdateLodAndBuckets(void* rawModel, i32 lodLevel, i32 unused, u32 flags) {
    (void)unused;
    M2ModelObj* model = static_cast<M2ModelObj*>(rawModel);
    M2SharedBounds* bounds = model->sharedWrap->bounds;
    if (bounds->flagAnim != 0) {
        w52b_M2AnimTick();
    }
    if (bounds->flagRibbon != 0) {
        w52b_M2RibbonTick(model);
    }

    float height = 0.0f;
    if (bounds->bboxMin[0] <= bounds->bboxMax[0] &&
        bounds->bboxMin[1] <= bounds->bboxMax[1] &&
        bounds->bboxMin[2] <= bounds->bboxMax[2]) {
        height = bounds->bboxMax[1] - bounds->bboxMin[1];
    }
    float ratio = 0.0f;
    if (std::fabs(height) > 1.1754944e-35f) {
        ratio = model->lodScale / height;
    }
    if (bounds->flagParticle != 0 &&
        ((model->stateFlags & 2u) == 0 || ratio <= model->scene->maxParticleRatio)) {
        w52b_M2ParticleTick(model, lodLevel, static_cast<u32>(lodLevel), flags);
    }

    if ((model->modelFlags & 8u) != 0 && model->scene->bucketsEnabled != 0) {
        model->lodBucketIdx = lodLevel;
        M2BucketEntry* entry = w52b_M2BucketPush(&model->scene->lodBuckets[lodLevel]);
        entry->model = model;
        u8 tmp[32];
        const u8* b = model->vtable->getBoundsData(model, tmp);
        std::memcpy(entry->data, b, 24);
    }

    u64 result = model->renderFlags & 0x48u;
    if ((model->renderFlags & 0x48u) == 0x48u && model->scene->bucketsEnabled != 0) {
        if (model->sortBucketIdx != -1) {
            M2BucketVec* oldVec = &model->scene->sortBuckets[model->sortBucketIdx];
            for (u64 idx = 0; idx < oldVec->count; ++idx) {
                if (oldVec->data[idx].model == model) {
                    const u64 rem = oldVec->count - idx - 1;
                    if (rem != 0) {
                        std::memmove(oldVec->data + idx, oldVec->data + idx + 1, rem * sizeof(M2BucketEntry));
                    }
                    --oldVec->count;
                    break;
                }
            }
        }
        model->sortBucketIdx = lodLevel;
        M2BucketEntry* entry = w52b_M2BucketPush(&model->scene->sortBuckets[lodLevel]);
        entry->model = model;
        entry->data[0] = 0;
        entry->data[1] = 0;
        entry->data[2] = 0;
        result = reinterpret_cast<u64>(entry);
    }

    for (M2Attachment* a = model->firstAttach; a != nullptr; a = a->next) {
        const bool active = a->boneId == 0xFFFFu
                                ? (a->attachFlags & 1u) != 0
                                : model->vtable->shouldUpdateAttach(model) != 0;
        if (active) {
            a->vtable->onLodChanged(a, static_cast<u32>(lodLevel), flags);
        }
    }
    return result;
}

// 0x140B7E710 (556B)
u64 JamVASTransferVecResize(void* rawVec, u64 newCount) {
    JamVASTransferVec* vec = static_cast<JamVASTransferVec*>(rawVec);
    u64 curCount = vec->count;
    if (newCount < curCount) {
        vec->count = newCount;
        return 0;
    }
    if (newCount == curCount) {
        return curCount;
    }

    const u64 curCap = vec->cap & kSsoCapMask;
    JamVASTransferElem* buf = vec->data;
    u64 result = curCap;
    if (newCount > curCap) {
        u64 grownCap = curCap + ((vec->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grownCap < newCount) {
            grownCap = newCount;
        }
        vec->cap = (vec->cap & kSsoDefaultCap & ~0xFULL) | (grownCap & kSsoCapMask);
        const u32 hash = Fnv1aHash(kJamVasTag);
        JamVASTransferElem* newBuf = static_cast<JamVASTransferElem*>(
            w52b_SMemAlloc(sizeof(JamVASTransferElem) * static_cast<u32>(grownCap),
                           11, kJamVasTag, hash, -6, 0));
        for (u64 i = 0; i < curCount; ++i) {
            std::memmove(&newBuf[i], &buf[i], sizeof(JamVASTransferElem));
        }
        if (static_cast<std::int64_t>(vec->cap) >= 0) {
            w52b_FreeTagged(buf, kJamVasTag, kAllocLineFree);
        }
        vec->data = newBuf;
        vec->cap &= kSsoCapMask;
        buf = newBuf;
        result = vec->cap;
    }

    for (u64 i = curCount; i < newCount; ++i) {
        result = w52b_JamVasInitElem(&buf[i]);
    }
    vec->count = newCount;
    return result;
}

// 0x1411D8010 (318B)
u64 NetTaskUnlinkAndComplete(void* rawQueue, void* rawNodeLink, i32 statusCode) {
    NetTaskQueue* queue = static_cast<NetTaskQueue*>(rawQueue);
    w52b_LockAcquire(&queue->lockObj);

    NetTaskNode* node = rawNodeLink != nullptr
                            ? reinterpret_cast<NetTaskNode*>(static_cast<u8*>(rawNodeLink) - 16)
                            : nullptr;
    NetTaskLink* queueLink = node != nullptr ? &node->link1 : &queue->sentinel;
    UnlinkTaskLink(queueLink, reinterpret_cast<std::int64_t>(queueLink));
    w52b_LockRelease(&queue->lockObj);

    const i32 dispatchRes = w52b_NetTaskDispatch(
        queue, node->param72, statusCode, node->param32, node->param36, node->param56, 5);
    UnlinkTaskLink(&node->link0, reinterpret_cast<std::int64_t>(node));
    w52b_FreeSized(node, sizeof(NetTaskNode));
    if (dispatchRes == 0) {
        return queue->vtable->onEmpty(queue);
    }
    return static_cast<u64>(dispatchRes);
}

// 0x141BB6730 (278B)
u64 BnetOnWebCredentials(i32 errorCode, const void* rawSlice) {
    const BnetCredSlice* slice = static_cast<const BnetCredSlice*>(rawSlice);
    w52b_BnetLogCred("BattleNet Web Credentials");
    if (errorCode != 0 || slice->len == 0) {
        w52b_BnetClearCreds(g_w52b_webCredStore);
    } else {
        BnetCredPayload payload;
        payload.token.data = payload.token.inlineBuf;
        payload.token.len = 0;
        payload.token.cap = kSsoDefaultCap;
        payload.token.inlineBuf[0] = '\0';
        w52b_StrReserve(&payload.token, slice->len);
        const std::ptrdiff_t rel = slice->ptr - payload.token.inlineBuf;
        if (rel >= static_cast<std::ptrdiff_t>(payload.token.len)) {
            std::memmove(payload.token.data, slice->ptr, static_cast<size_t>(slice->len));
        } else {
            std::memmove(payload.token.data, payload.token.data + rel, static_cast<size_t>(slice->len));
        }
        payload.token.data[slice->len] = '\0';
        payload.token.len = slice->len;
        payload.issuedAt = w52b_GetUnixTime();
        payload.expiresAt = payload.issuedAt + 14400;
        w52b_BnetStoreCreds(g_w52b_webCredStore, &payload);
        TitleDestroy(&payload.token);
    }
    g_w52b_webCredLoaded = 1;
    return w52b_BnetFinalizeCreds();
}

} // namespace wow
