#include "wow/spell_client_cast.h"

#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void     SpellCastTouchCooldownMgr(void* mgr);
void     SpellCastNotifyUiStart(uint64_t flag);
void     SpellCastNotifyUiRefresh(uint64_t flag);
void*    SpellCastLookupObject(const SpellClientGuid128* guid, uint64_t typeMask, const char* file, uint64_t line);
void     SpellCastCancelPending(ClientSpellCastObj* castObj);
void     SpellCastRecordTargetHistory(uint32_t* spellIdPtr, void* casterObj, void* targetObj);
void*    SpellCastGetMiscRecord(uint32_t spellId);
void*    SpellCastGetEffectList(uint32_t spellId, uint32_t* outCount);
uint16_t SpellEffectGetImplicitTarget(void* effRec, uint64_t slotIdx);
void     SpellTargetVecPushBack(void* vec, void* const* objPtr);
uint32_t SpellGetTargetMask(uint32_t spellId, uint32_t diffId);
bool     SpellMiscHasAttr(void* miscRec, uint64_t attrIdx, uint64_t mask);
uint32_t SpellGetActiveDifficulty();
void*    SpellGetAuraRestrictions(uint32_t spellId, uint32_t diffId);
uint32_t Db2AuraRestrGetCasterAura(void* rec);
uint32_t Db2AuraRestrGetTargetAura(void* rec);
uint8_t  Db2AuraRestrGetCasterState(void* rec);
uint8_t  Db2AuraRestrGetTargetState(void* rec);
bool     UnitHasSpellBypass(void* caster, uint32_t spellId);
bool     UnitHasAuraBySpellId(void* unit, uint32_t spellId, SpellClientGuid128* outGuid, int32_t a4, uint64_t a5);
bool     UnitCanStandUp(void* unit);
bool     UnitCanDismount(void* unit);
void     UnitDismount(void* unit);
bool     UnitIsInFlightForm(void* unit);
uint8_t  UnitIsMountedForInteract(void* unit);
bool     GameObjAllowsMountedInteract(void* gameObj, uint8_t mountState);
uint32_t UnitGetCastingLockState(void* unit);
void     UnitCancelChannelOrCast(void* unit);
bool     UnitValidateSpellUsable(void* unit, uint32_t spellId, uint32_t* outErr);
bool     SpellHasMechanic(uint32_t spellId, uint64_t mechanicId);
bool     UnitIsInCombatOrBusy(void* unit);
bool     UnitCanAutoCancelForm(void* unit);
void     UnitCancelBlockingForm(void* unit);
void     UnitCancelShapeShift(void* unit);
bool     UnitIsMovingRestricted(void* unit);
bool     UnitHasSpellCastOverride(void* unit, uint32_t spellId);
void*    SpellGetCastingRequirements(uint32_t spellId, uint32_t diffId);
uint32_t SpellCastReqGetFlagsA(void* rec, uint64_t idx);
uint32_t SpellCastReqGetFlagsB(void* rec, uint64_t idx);
uint16_t SpellCastReqGetAreaFlags(void* rec);
uint32_t SpellGetEffectiveCastTime(uint32_t spellId, bool isMoving, int32_t a3, int32_t a4, int32_t a5, uint32_t diffId);
uint16_t SpellEffectGetType(void* effRec);
int32_t  SpellEffectGetMiscValue(void* effRec, uint64_t idx);
uint32_t UnitGetCurrentShapeshiftForm(void* unit);
void     UnitNotifyShapeshiftPending(void* unit);
void     UnitNotifyAutoShotPending(void* unit);
void     UiNotifyActionBarUpdate();
void     UiNotifySpellOverlayUpdate();
void     SpellCastReportFailure(ClientSpellCastObj* castObj, uint32_t errCode, int32_t a3, int32_t a4, int32_t a5);
void     SpellCastLogError(const char* msg);
void*    ContainerGetSlotGuidArray(void* containerObj);
int8_t   ActivePlayerFindBagSlot(void* activePlayer, const SpellClientGuid128* containerGuid);
uint32_t ItemIsBoundOrEquippedOnly(void* itemObj);
void     SpellCastInitUseItemPacket(void* pkt);
void     SpellCastInitCastSpellPacket(void* pkt);
void     SpellCastInitPetCastPacket(void* pkt);
void     SpellCastInitGenericCastPacket(void* pkt);
bool     NetClientCanSendCast(void* netRoot);
void     SpellCastSendPacket(
             void* casterObj, ClientSpellCastObj* castObj, void* payloadBuf, void* pktHeader,
             void* targetVec, uint8_t hasTargetFlag, const SpellCastOptions* opts);
void     SpellCastDestroyPayload(void* payloadBuf);

// Impact visuals externs
void     ClientSpellCastOnTargetMatched(ClientSpellCastObj* castObj);
uint32_t SpellGetVisualId(uint32_t spellId, uint32_t visualXData, const SpellClientGuid128* casterGuid, uint64_t a4);
uint8_t  SpellGetUnitObjectMask();
void*    SpellLookupUnitByMask(const SpellClientGuid128* guid, uint32_t mask, const char* file, uint64_t line);
void*    SpellResolveVisualRecord(uint32_t visualId, void* casterObj, uint32_t* outVisualId);
bool     SpellVisualCheckCasterTarget(const SpellClientGuid128* casterGuid, const SpellClientGuid128* targetGuid, void* visRec);
void     SpellVisualEventRangeBegin(void* rangeObj, void* iterOut);
void*    Db2SpellVisualEventGetTableMeta();
int32_t  Db2SpellVisualEventGetBitfield(void* meta, const void* rec);
void     Db2SpellVisualEventSparseFind(const void* table, void* outPair, const int32_t* key);
uint32_t Db2SpellVisualEventGetTargetType(const void* rec);
uint32_t Db2SpellVisualEventGetKitId(const void* rec);
uint32_t Db2SpellVisualEventGetParamA(const void* rec);
uint32_t Db2SpellVisualEventGetParamB(const void* rec);
uint32_t Db2SpellVisualEventGetParamC(const void* rec);
uint32_t Db2SpellVisualEventGetParamD(const void* rec);
uint32_t Db2SpellVisualEventGetParamE(const void* rec);
uint32_t Db2SpellVisualEventGetParamF(const void* rec);
void*    Db2SpellVisualKitLookup(void* db, uint32_t id, uint64_t a3, void* outCtx);
uint32_t SpellVisualKitGetFlags(void* kitRec, uint64_t a2);
bool     SpellVisualKitCheckTarget(const SpellClientGuid128* casterGuid, const SpellClientGuid128* targetGuid, void* kitRec);
void     SpellVisualKitInitArgs(void* argsBuf, ClientSpellCastObj* castObj, uint32_t visualId, uint32_t kitId, int32_t evType);
void     SpellVisualKitCopyArgs(void* dst, const void* src);
void     SpellVisualKitInitExtra(void* extra);
void     ClientSpellCastPlayVisualKit(ClientSpellCastObj* castObj, const void* kitDesc);
void     SpellVisualKitDestroyArgs(void* argsBuf);

// SpellGo externs
void     SpellGoResetCasterFacing(const SpellClientGuid128* casterGuid);
bool     SpellDb2HasRecord(void* db, uint32_t spellId);
int64_t  SpellGoFinalizeCast(ClientSpellCastObj* castObj);
int64_t  SpellGoFinishUnitCast(void* caster, ClientSpellCastObj* castObj, uint8_t flag, uint64_t zero);
bool     SpellGoValidateTransport(const SpellClientGuid128* transportGuid, void* matrixBuf);
void*    SpellGoGetCategoriesRecord(uint32_t spellId, uint32_t diffId);
void*    SpellGoGetCooldownsRecord(uint32_t spellId, uint32_t diffId);
void*    SpellGoGetInterruptsRecord(uint32_t spellId, uint32_t diffId);
int16_t  Db2SpellCatGetCategory(void* rec);
int16_t  Db2SpellCatGetStartRecoveryCat(void* rec);
int16_t  Db2SpellCatGetChargeCategory(void* rec);
int32_t  Db2SpellCdGetCategoryRecovery(void* rec);
int32_t  Db2SpellCdGetRecoveryTime(void* rec);
int32_t  Db2SpellCdGetStartRecoveryTime(void* rec);
uint16_t Db2SpellInterruptGetFlags(void* rec);
void     UnitSetPowerNegativeCost(void* unit, int32_t amount);
void     UnitTouchManaRegen(void* unit);
void     UnitConsumePowerCost(void* unit, uint8_t powerType, int32_t amount, int32_t a4, int32_t a5);
void     UiApplyComboPointsUpdate(const void* comboData, uint8_t flag);
void     SpellGoNotifyUnitCastEvent(void* unit, ClientSpellCastObj* castObj, uint64_t eventId);
void     SpellGoNotifyProcVisual(const SpellClientGuid128* itemGuid, uint32_t spellId);
void     SpellGoRecordCombatLog(const SpellClientGuid128* casterGuid, const SpellClientGuid128* targetGuid, uint32_t spellId, int64_t extraCtx);
uint8_t  SpellGoCheckGlobalCooldownFlag(uint32_t spellId, const SpellClientGuid128* itemGuid);
const SpellClientGuid128* SpellGoGetActivePlayerGuid();
void*    SpellGoGetActivePlayer();
void*    UnitGetCharmerOrOwner(void* unit);
void     UnitApplySpellCooldownMods(void* unit, uint32_t spellId, int32_t* recovery, int32_t* catRecovery, float* scale);
void     UiNotifyPlayerSpellCast(uint32_t spellId);
uint32_t SpellEffectGetAuraType(void* effRec);
void     UnitNotifyOpenGameObject(void* unit, const SpellClientGuid128* goGuid);
bool     UiIsAutoLootInteractEnabled();
void     UnitSetLootInteractTimer(void* unit, uint32_t value);
bool     UiIsAutoAttackSpellEnabled();
bool     UnitIsAutoAttacking(void* unit);
const SpellClientGuid128* SpellGoGetCurrentTargetGuid(void* targetMgr);
void     UnitStartAutoAttackForSpell(void* unit, uint32_t spellId, int32_t a3);
int32_t  SpellGoGetTimestampMs();
void     SpellGoApplyCategoryRecoveryMod(int32_t* catRec, uint32_t spellId, int32_t a3, int32_t a4);
bool     SpellGoGetPlayerMod(uint32_t spellId, uint64_t modOp, float* outAdd, float* outMul);
bool     UnitHasNoCooldownAura(void* unit, uint64_t auraType, uint32_t spellId);
void     SpellHistoryTouch(void* historyMgr);
void     SpellHistoryNormalizeGuid(SpellClientGuid128* outGuid, const SpellClientGuid128* inGuid);
void     SpellHistoryAddCooldown(
             void* historyMgr, uint32_t spellId, uint32_t itemId, int32_t unused, int32_t startMs,
             int32_t recoveryMs, uint32_t categoryId, int32_t catStartMs, int32_t catRecoveryMs,
             uint8_t onHold, int32_t a11, int32_t gcdCategory, int32_t gcdDuration, const SpellClientGuid128* castGuid);
void     SpellHistoryConsumeCharge(void* historyMgr, uint32_t chargeCat, uint32_t spellId, uint8_t flag);
void     UiNotifyActionBarCooldowns();
void     UiNotifySpellBookCooldowns();
void     UiNotifyPlayerCooldownUpdate();
void     UiNotifyPetCooldownUpdate();
uint32_t ItemGetPrimarySpellId(void* itemObj, uint64_t idx);
uint32_t ItemIdGetPrimarySpellId(uint32_t itemId);
void     ItemGetCooldownOverrides(void* itemObj, int32_t* outRec, int32_t* outCatRec, float* outCatId);
void     ItemIdGetCooldownOverrides(uint32_t itemId, int32_t* outRec, int32_t* outCatRec, float* outCatId);
void     SpellGoApplyItemCategoryMod(int32_t* catRec, uint32_t catId, int32_t a3);
void     UnitDrainItemCooldownList(void* unit, int32_t* rec, uint32_t catId);
void*    Db2SpellCategoryLookup(void* db, uint32_t catId, uint64_t a3, uint8_t* outCtx);
uint8_t  Db2SpellCategoryGetFlags(void* rec);
int32_t  SpellGoApplyHasteToCooldown(int32_t cd, uint64_t zero, uint32_t hasteVal);
int32_t  ActivePlayerGetCategoryBonusReduction(void* player, uint32_t catId);
void     SpellGoInitVisualBuilder(void* builder, ClientSpellCastObj* castObj, uint32_t visualXData);
bool     SpellGoVisualBuilderHasTargets(void* builder, uint8_t* outUseHitOnly);
void*    ClientSpellCastGetVisualState(ClientSpellCastObj* castObj);
void     SpellVisualAttachTargets(void* visObj, uint32_t count, const SpellClientGuid128* targets);

extern void*      g_db2SpellTable;
extern void*      g_db2SpellCategoryTable;
extern uint32_t   g_spellGoInterruptFlag;
extern void*      g_playerSpellHistory;
extern void*      g_petSpellHistory;
extern void*      g_targetSelectionMgr;
extern void*      g_lootInteractConfig;
extern const uint8_t g_identityMatrix4x4[64];

extern void*      g_spellCooldownMgr;
extern uint32_t   g_objectTypeFlagsTable[];
extern uint32_t   g_pendingSpellEffect446Id;
extern void*      g_netCastCheckState;
extern const char g_cgObjectPtrVecTag[];
extern void*      g_db2SpellVisualEventTable;
extern void*      g_db2SpellVisualKit;
}

namespace spell_cast_detail {

constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSpellCSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";
constexpr const char* kClientSpellCastSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";
constexpr const char* kDbcTypesSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

struct EffectArrayHeader {
    uint64_t pad00;
    void**   effects;
};

struct ObjectBase {
    void**   vtbl;             // +0x000
    uint64_t pad08;
    SpellClientGuid128* guidPtr; // +0x010 (16)
    uint8_t  pad18[8];
    uint8_t  typeId;           // +0x020 (32)
    uint8_t  pad21[359];
    uint8_t* unitFieldsA;      // +0x188 (392)
    uint8_t  pad190[8];
    uint8_t* unitFieldsB;      // +0x198 (408)
    uint8_t  pad1A0[5968];
    int32_t  mountDisplayId;   // +0x18F0 (6384)
    uint8_t  pad18F4[12];
    uint32_t pendingFormSpell; // +0x1900 (6400)
    int32_t  pendingFormId;    // +0x1904 (6404)
    SpellClientGuid128 pendingCastGuid; // +0x1908 (6408)
    uint32_t pendingEff275Id;  // +0x1918 (6424)
    uint8_t  castAuxFlags;     // +0x191C (6428)
    uint8_t  pad191D[75];
    uint32_t mountFlags;       // +0x1968 (6504)
};
static_assert(offsetof(ObjectBase, typeId) == 32, "typeId");
static_assert(offsetof(ObjectBase, unitFieldsA) == 392, "unitFieldsA");
static_assert(offsetof(ObjectBase, unitFieldsB) == 408, "unitFieldsB");
static_assert(offsetof(ObjectBase, mountDisplayId) == 6384, "mountDisplayId");
static_assert(offsetof(ObjectBase, pendingFormSpell) == 6400, "pendingFormSpell");
static_assert(offsetof(ObjectBase, castAuxFlags) == 6428, "castAuxFlags");
static_assert(offsetof(ObjectBase, mountFlags) == 6504, "mountFlags");

struct SmallObjVec {
    ObjectBase** data;
    uint64_t     count;
    int64_t      capacityAndFlags;
    ObjectBase*  inlineBuf[2];
};

struct ContainerSlots {
    uint32_t          count;
    uint32_t          pad04;
    SpellClientGuid128* guids;
};

struct Db2EventSection {
    uint64_t pad00;
    uint64_t baseAddr;
    uint8_t  pad10[32];
    uint32_t rowCount;
    uint8_t  pad34[12];
    uint32_t rowStride;
};

struct Db2EventTableMeta {
    uint64_t         pad00;
    const uint8_t*   rawMeta;
    const uint32_t*  fields;
    uint8_t          pad18[16];
    const uint32_t** pallet;
    uint8_t          pad30[40];
    const uint64_t*  sparse;
    uint8_t          pad60[224];
    Db2EventSection* section;
};

struct Db2EventRange {
    int32_t  curId;
    uint32_t visualId;
    void*    bufPtr;
    uint64_t count;
    int64_t  capAndFlags;
    uint8_t  inlineStorage[8192];
    void*    tablePtr;
    uint32_t visualIdDup;
    uint32_t pad;
};

static uint32_t ReadVisualEventType(const void* rec) {
    auto* meta = static_cast<Db2EventTableMeta*>(Db2SpellVisualEventGetTableMeta());
    auto addr = reinterpret_cast<uint64_t>(rec);
    if (meta->section != nullptr &&
        (addr - meta->section->baseAddr) <
            static_cast<uint64_t>(meta->section->rowCount * meta->section->rowStride)) {
        uint32_t storage = meta->fields[2];
        uint32_t bitOff = meta->fields[3];
        uint32_t bitSz = meta->fields[4];
        const auto* rawPtr = reinterpret_cast<const uint64_t*>(addr + (static_cast<uint64_t>(bitOff) >> 3));
        switch (storage) {
            case 1:
                return static_cast<uint32_t>(
                    (*rawPtr << (64U - static_cast<uint8_t>(bitSz) - (bitOff & 7U))) >>
                    (64U - static_cast<uint8_t>(bitSz)));
            case 2: {
                int32_t key = Db2SpellVisualEventGetBitfield(meta, rec);
                uint64_t pair[2]{};
                Db2SpellVisualEventSparseFind(meta->sparse, pair, &key);
                uint64_t endAddr = meta->sparse[1] + 8ULL * meta->sparse[0];
                return (pair[1] == endAddr) ? bitOff : *reinterpret_cast<const uint32_t*>(pair[1] + 4);
            }
            case 3: {
                uint64_t idx = (*rawPtr << (64U - static_cast<uint8_t>(bitSz) - (bitOff & 7U))) >>
                               (64U - static_cast<uint8_t>(bitSz));
                return (*meta->pallet)[static_cast<uint32_t>(idx)];
            }
            case 5: {
                uint64_t raw = (*rawPtr << (64U - bitSz - (bitOff & 7U))) >> (64U - static_cast<uint8_t>(bitSz));
                uint32_t signBit = 1U << (bitSz - 1U);
                return (static_cast<uint32_t>(raw) ^ signBit) - signBit;
            }
            default:
                return 0;
        }
    }
    const auto* rawOffs = *reinterpret_cast<const uint32_t* const*>(meta->rawMeta + 32);
    return *reinterpret_cast<const uint32_t*>(addr + *rawOffs);
}

} // namespace spell_cast_detail

uint32_t SpellClientCastSpell(ClientSpellCastObj* castObj, const SpellCastOptions* opts, uint8_t triggerUiFeedback) {
    uint32_t errCode = 0;
    SpellClientGuid128 itemGuid{};
    if (castObj->casterGuid.lo != castObj->itemOrCasterGuid.lo ||
        castObj->casterGuid.hi != castObj->itemOrCasterGuid.hi) {
        itemGuid = castObj->itemOrCasterGuid;
    }

    SpellCastTouchCooldownMgr(g_spellCooldownMgr);
    if (triggerUiFeedback != 0) {
        SpellCastNotifyUiStart(1);
        SpellCastNotifyUiRefresh(1);
    }

    auto* caster = static_cast<spell_cast_detail::ObjectBase*>(
        SpellCastLookupObject(&castObj->casterGuid, 8, spell_cast_detail::kSpellCSrc, 4711));
    if (caster == nullptr || (castObj->castGuid.hi >> 58) == 0) {
        SpellCastCancelPending(castObj);
        return errCode;
    }

    if ((itemGuid.hi >> 58) == 0) {
        void* tgt = SpellCastLookupObject(&castObj->targetGuid, 8, spell_cast_detail::kSpellCSrc, 4719);
        SpellCastRecordTargetHistory(&castObj->spellId, caster, tgt);
    }

    uint32_t diffId = opts->difficultyId;
    void* spellMisc = SpellCastGetMiscRecord(castObj->spellId);
    uint32_t effectCount = 0;
    auto* effectList =
        static_cast<spell_cast_detail::EffectArrayHeader*>(SpellCastGetEffectList(castObj->spellId, &effectCount));

    spell_cast_detail::SmallObjVec targetVec{};
    targetVec.data = targetVec.inlineBuf;
    targetVec.count = 0;
    targetVec.capacityAndFlags = static_cast<int64_t>(0x8000000000000002ULL);

    bool addedSelf = false;
    for (uint32_t i = 0; i < effectCount; ++i) {
        void* eff = effectList->effects[i];
        if (eff != nullptr && !addedSelf) {
            if (SpellEffectGetImplicitTarget(eff, 0) == 1U || SpellEffectGetImplicitTarget(eff, 1) == 1U) {
                void* selfPtr = caster;
                SpellTargetVecPushBack(&targetVec, &selfPtr);
                addedSelf = true;
            }
        }
    }

    uint8_t hasTargetFlag = ((SpellGetTargetMask(castObj->spellId, diffId) & 0x60U) != 0) ? 1 : 0;
    if ((castObj->targetGuid.hi >> 58) != 0) {
        auto* tgtObj = static_cast<spell_cast_detail::ObjectBase*>(
            SpellCastLookupObject(&castObj->targetGuid, 1, spell_cast_detail::kSpellCSrc, 4758));
        if (tgtObj != nullptr) {
            uint32_t flags = g_objectTypeFlagsTable[tgtObj->typeId];
            if ((flags & 8U) != 0 || ((castObj->targetFlags & 0x8000U) != 0 && (flags & 0x100U) != 0)) {
                void* p = tgtObj;
                SpellTargetVecPushBack(&targetVec, &p);
            }
        }
    }

    auto cleanupAndReturn = [&](uint32_t code) -> uint32_t {
        if (targetVec.capacityAndFlags >= 0) {
            TactFreeTagged(targetVec.data, g_cgObjectPtrVecTag, spell_cast_detail::kDefaultFreeLine);
        }
        return code;
    };

    uint32_t spellId = castObj->spellId;
    if (targetVec.count != 0 && !SpellMiscHasAttr(spellMisc, 13, 0x8000ULL)) {
        void* auraRestr = SpellGetAuraRestrictions(spellId, SpellGetActiveDifficulty());
        if (auraRestr != nullptr) {
            uint32_t reqAura = Db2AuraRestrGetCasterAura(auraRestr);
            uint32_t exclAura = Db2AuraRestrGetTargetAura(auraRestr);
            uint8_t reqState = Db2AuraRestrGetCasterState(auraRestr);
            uint8_t exclState = Db2AuraRestrGetTargetState(auraRestr);
            if (reqState != 0 || exclState != 0 || reqAura != 0 || exclAura != 0) {
                int32_t validTargets = 0;
                for (uint64_t idx = targetVec.count; idx > 0; --idx) {
                    spell_cast_detail::ObjectBase* u = targetVec.data[idx - 1];
                    if (u == nullptr) {
                        continue;
                    }
                    uint32_t tFlags = g_objectTypeFlagsTable[u->typeId];
                    if ((tFlags & 8U) == 0) {
                        if ((tFlags & 0x100U) != 0) {
                            ++validTargets;
                        }
                        continue;
                    }
                    if (!addedSelf || idx - 1 != 0) {
                        uint32_t auraStateBits = *reinterpret_cast<const uint32_t*>(u->unitFieldsA + 368);
                        if (reqState != 0 && ((auraStateBits & (1U << (reqState - 1))) == 0) &&
                            !UnitHasSpellBypass(caster, spellId)) {
                            errCode = 129;
                            SpellCastReportFailure(castObj, 129, -1, -1, 0);
                            return cleanupAndReturn(errCode);
                        }
                        if (exclState != 0 && ((auraStateBits & (1U << (exclState - 1))) != 0) &&
                            !UnitHasSpellBypass(caster, spellId)) {
                            errCode = 129;
                            SpellCastReportFailure(castObj, 129, -1, -1, 0);
                            return cleanupAndReturn(errCode);
                        }
                    }
                    SpellClientGuid128 zeroGuid{};
                    if (reqAura == 0 || UnitHasAuraBySpellId(u, reqAura, &zeroGuid, 0, 0)) {
                        SpellClientGuid128 zeroGuid2{};
                        if (exclAura == 0 || !UnitHasAuraBySpellId(u, exclAura, &zeroGuid2, 0, 0)) {
                            ++validTargets;
                        }
                    }
                }
                if (validTargets == 0) {
                    errCode = 129;
                    SpellCastReportFailure(castObj, 129, -1, -1, 0);
                    return cleanupAndReturn(errCode);
                }
            }
        }

        if (SpellMiscHasAttr(spellMisc, 1, 256ULL)) {
            int32_t livingTargets = 0;
            for (uint64_t i = 0; i < targetVec.count; ++i) {
                spell_cast_detail::ObjectBase* u = targetVec.data[i];
                if (u != nullptr && (g_objectTypeFlagsTable[u->typeId] & 8U) != 0 &&
                    (*reinterpret_cast<const uint32_t*>(u->unitFieldsA + 356) & 0x80000U) == 0) {
                    ++livingTargets;
                }
            }
            if (livingTargets == 0) {
                errCode = 128;
                SpellCastReportFailure(castObj, 128, -1, -1, 0);
                return cleanupAndReturn(errCode);
            }
        }

        if (SpellMiscHasAttr(spellMisc, 9, 1024ULL)) {
            int32_t eligible = 0;
            for (uint64_t i = 0; i < targetVec.count; ++i) {
                spell_cast_detail::ObjectBase* u = targetVec.data[i];
                if (u != nullptr && (g_objectTypeFlagsTable[u->typeId] & 8U) != 0 &&
                    (*reinterpret_cast<const uint32_t*>(u->unitFieldsB + 88) & 0x11100800U) == 0) {
                    ++eligible;
                }
            }
            if (eligible == 0) {
                errCode = 241;
                SpellCastReportFailure(castObj, 241, -1, -1, 0);
                return cleanupAndReturn(errCode);
            }
        }
    }

    using IsSittingFn = uint32_t(__fastcall*)(void*);
    if (!SpellMiscHasAttr(spellMisc, 0, 0x8000000ULL) &&
        reinterpret_cast<IsSittingFn>(caster->vtbl[116])(caster) != 0) {
        if (!UnitCanStandUp(caster)) {
            SpellCastReportFailure(castObj, 90, -1, -1, 0);
            return cleanupAndReturn(90);
        }
        using StandUpFn = void(__fastcall*)(void*, uint64_t, uint64_t);
        reinterpret_cast<StandUpFn>(caster->vtbl[115])(caster, 0, 0);
    }

    if (!SpellMiscHasAttr(spellMisc, 0, 0x1000000ULL) &&
        caster->mountDisplayId > 0 &&
        (caster->mountFlags & 0x200000U) == 0 &&
        *reinterpret_cast<const int32_t*>(caster->unitFieldsA + 408) > 0 &&
        !UnitIsInFlightForm(caster) &&
        (!UnitIsMountedForInteract(caster) || opts->allowMounted == 0)) {
        bool allowGoInteract = false;
        if ((g_objectTypeFlagsTable[caster->typeId] & 0x10U) != 0 &&
            (castObj->targetFlags & 0x800U) != 0) {
            void* go = SpellCastLookupObject(&castObj->targetGuid, 64, spell_cast_detail::kSpellCSrc, 4798);
            if (go != nullptr) {
                allowGoInteract = GameObjAllowsMountedInteract(go, UnitIsMountedForInteract(caster));
            }
        }
        if (!allowGoInteract) {
            if (!UnitCanDismount(caster)) {
                SpellCastReportFailure(castObj, 85, -1, -1, 0);
                return cleanupAndReturn(85);
            }
            UnitDismount(caster);
        }
    }

    if (UnitGetCastingLockState(caster) != 0 && !SpellMiscHasAttr(spellMisc, 6, 4096ULL)) {
        UnitCancelChannelOrCast(caster);
    }

    if (static_cast<int8_t>(castObj->castFlags & 0xFFU) >= 0 &&
        !UnitValidateSpellUsable(caster, castObj->spellId, &errCode)) {
        if (errCode != 112 && UnitCanAutoCancelForm(caster)) {
            UnitCancelShapeShift(caster);
        } else {
            SpellCastReportFailure(castObj, errCode, -1, -1, 0);
            return cleanupAndReturn(errCode);
        }
    }

    if (SpellHasMechanic(castObj->spellId, 78) && !UnitIsInCombatOrBusy(caster) && UnitCanAutoCancelForm(caster)) {
        UnitCancelBlockingForm(caster);
    }

    bool movementRestricted = ((caster->unitFieldsB[91] & 1U) != 0) &&
                              ((*reinterpret_cast<const int32_t*>(caster->unitFieldsA + 408) > 0 &&
                                !(caster->mountDisplayId > 0 && (caster->mountFlags & 0x200000U) == 0)) ||
                               ((caster->castAuxFlags & 1U) != 0 && UnitIsMovingRestricted(caster)));
    if (movementRestricted && !UnitHasSpellCastOverride(caster, castObj->spellId)) {
        void* castReq = SpellGetCastingRequirements(castObj->spellId, diffId);
        if (castReq != nullptr) {
            if (SpellMiscHasAttr(spellMisc, 1, 68ULL)) {
                if ((SpellCastReqGetFlagsA(castReq, 0) & 0x18U) != 0) {
                    SpellCastReportFailure(castObj, 72, -1, -1, 0);
                    return cleanupAndReturn(72);
                }
                if ((SpellCastReqGetFlagsA(castReq, 1) & 1U) != 0) {
                    SpellCastReportFailure(castObj, 36, -1, -1, 0);
                    return cleanupAndReturn(36);
                }
            }
            if ((SpellCastReqGetAreaFlags(castReq) & 1U) != 0 && !SpellMiscHasAttr(spellMisc, 2, 32ULL)) {
                bool isMoving = (*reinterpret_cast<const uint32_t*>(caster->unitFieldsA + 432) != 0);
                if (SpellGetEffectiveCastTime(castObj->spellId, isMoving, 0, 0, 0, diffId) == 0) {
                    if ((SpellCastReqGetFlagsB(castReq, 0) & 0x18U) != 0) {
                        SpellCastReportFailure(castObj, 72, -1, -1, 0);
                        return cleanupAndReturn(72);
                    }
                    if ((SpellCastReqGetFlagsB(castReq, 1) & 1U) != 0) {
                        SpellCastReportFailure(castObj, 36, -1, -1, 0);
                        return cleanupAndReturn(36);
                    }
                }
            }
        }
    }

    if ((g_objectTypeFlagsTable[caster->typeId] & 0x20U) != 0 && effectCount != 0) {
        bool updateActionBar = false;
        bool updateOverlay = false;
        for (uint32_t i = 0; i < effectCount; ++i) {
            void* eff = effectList->effects[i];
            if (eff != nullptr && SpellEffectGetImplicitTarget(eff, 0) == 1U) {
                uint16_t effType = SpellEffectGetType(eff);
                if (effType == 36U) {
                    int32_t formId = SpellEffectGetMiscValue(eff, 0);
                    if (UnitGetCurrentShapeshiftForm(caster) != static_cast<uint32_t>(formId) &&
                        castObj->spellId != caster->pendingFormSpell) {
                        caster->pendingFormSpell = castObj->spellId;
                        caster->pendingFormId = formId;
                        UnitNotifyShapeshiftPending(caster);
                        caster->pendingCastGuid = castObj->castGuid;
                        updateActionBar = true;
                        updateOverlay = true;
                    }
                }
                if (effType == 446U) {
                    g_pendingSpellEffect446Id = castObj->spellId;
                    updateActionBar = true;
                }
                if (effType == 16U && (caster->unitFieldsA[430] & 2U) == 0) {
                    caster->castAuxFlags |= 2U;
                    UnitNotifyAutoShotPending(caster);
                    updateOverlay = true;
                }
                if (effType == 275U) {
                    caster->pendingEff275Id = castObj->spellId;
                    updateOverlay = true;
                }
            }
        }
        if (updateActionBar) {
            UiNotifyActionBarUpdate();
        }
        if (updateOverlay) {
            UiNotifySpellOverlayUpdate();
        }
    }

    alignas(16) uint8_t pktHeader[32]{};
    alignas(16) uint8_t pktPayload[680]{};

    if ((itemGuid.hi >> 58) != 0) {
        auto* itemObj = static_cast<spell_cast_detail::ObjectBase*>(
            SpellCastLookupObject(&itemGuid, 2, spell_cast_detail::kSpellCSrc, 4917));
        if (itemObj == nullptr) {
            SpellCastLogError("Casting item not found");
            SpellCastReportFailure(castObj, 35, -1, -1, 0);
            return cleanupAndReturn(35);
        }
        SpellClientGuid128 containerGuid = *reinterpret_cast<const SpellClientGuid128*>(itemObj->unitFieldsA + 16);
        void* containerObj = SpellCastLookupObject(&containerGuid, 1, spell_cast_detail::kSpellCSrc, 4923);
        if (containerObj == nullptr) {
            SpellCastLogError("Casting item's container not found");
            SpellCastReportFailure(castObj, 35, -1, -1, 0);
            return cleanupAndReturn(35);
        }
        auto* slots = static_cast<spell_cast_detail::ContainerSlots*>(ContainerGetSlotGuidArray(containerObj));
        int32_t slotIdx = -1;
        for (uint32_t s = 0; s < slots->count; ++s) {
            if (slots->guids[s].lo == itemObj->guidPtr->lo && slots->guids[s].hi == itemObj->guidPtr->hi) {
                slotIdx = static_cast<int32_t>(s);
                break;
            }
        }
        if (slotIdx < 0) {
            SpellCastLogError("Casting item not found in container");
            SpellCastReportFailure(castObj, 35, -1, -1, 0);
            return cleanupAndReturn(35);
        }
        SpellClientGuid128 ownerGuid = *reinterpret_cast<const SpellClientGuid128*>(itemObj->unitFieldsA);
        void* activePlayer = SpellCastLookupObject(&ownerGuid, 32, spell_cast_detail::kSpellCSrc, 4938);
        if (activePlayer == nullptr) {
            SpellCastLogError("Active player not found");
            SpellCastReportFailure(castObj, 35, -1, -1, 0);
            return cleanupAndReturn(35);
        }
        int8_t bagSlot = ActivePlayerFindBagSlot(activePlayer, &containerGuid);
        if (ItemIsBoundOrEquippedOnly(itemObj) != 0 && (bagSlot != -1 || slotIdx > 18)) {
            SpellCastReportFailure(castObj, 31, -1, -1, 0);
            return cleanupAndReturn(31);
        }

        SpellCastInitUseItemPacket(pktHeader);
        pktPayload[0] = static_cast<uint8_t>(bagSlot);
        pktPayload[1] = static_cast<uint8_t>(slotIdx);
        std::memcpy(pktPayload + 8, &itemGuid, sizeof(itemGuid));
        SpellCastSendPacket(caster, castObj, pktPayload + 24, pktHeader, &targetVec, hasTargetFlag, opts);
        SpellCastDestroyPayload(pktPayload + 24);
    } else if ((castObj->castFlags & 0x8000U) != 0) {
        SpellCastInitGenericCastPacket(pktHeader);
        SpellCastSendPacket(caster, castObj, pktPayload, pktHeader, &targetVec, hasTargetFlag, opts);
        SpellCastDestroyPayload(pktPayload);
    } else if ((g_objectTypeFlagsTable[caster->typeId] & 0x20U) == 0 || SpellMiscHasAttr(spellMisc, 6, 0x40000ULL)) {
        SpellCastInitPetCastPacket(pktHeader);
        std::memcpy(pktPayload, &castObj->petOrExtraGuid, sizeof(SpellClientGuid128));
        SpellCastSendPacket(caster, castObj, pktPayload + 16, pktHeader, &targetVec, hasTargetFlag, opts);
        SpellCastDestroyPayload(pktPayload + 16);
    } else {
        if (!NetClientCanSendCast(g_netCastCheckState)) {
            SpellCastReportFailure(castObj, 88, -1, -1, 0);
            return cleanupAndReturn(88);
        }
        SpellCastInitCastSpellPacket(pktHeader);
        SpellCastSendPacket(caster, castObj, pktPayload, pktHeader, &targetVec, hasTargetFlag, opts);
        SpellCastDestroyPayload(pktPayload);
    }

    return cleanupAndReturn(errCode);
}

int64_t ClientSpellCastPlayImpactVisuals(ClientSpellCastObj* castObj, const SpellClientGuid128* targetGuid) {
    SpellCastTargetNode* sentinel = reinterpret_cast<SpellCastTargetNode*>(&castObj->impactedListHead);
    for (SpellCastTargetNode* cur = castObj->impactedListHead; cur != sentinel; cur = cur->next) {
        if (cur->guid.lo == targetGuid->lo && cur->guid.hi == targetGuid->hi) {
            ClientSpellCastOnTargetMatched(castObj);
            break;
        }
    }

    uint32_t visualId = SpellGetVisualId(castObj->spellId, castObj->visualXData, &castObj->casterGuid, 0);
    void* casterObj = SpellLookupUnitByMask(
        &castObj->casterGuid, SpellGetUnitObjectMask(), spell_cast_detail::kClientSpellCastSrc, 2192);
    uint32_t resolvedVisualId = 0;
    void* visRec = SpellResolveVisualRecord(visualId, casterObj, &resolvedVisualId);
    if (visRec == nullptr) {
        return 0;
    }
    if (!SpellVisualCheckCasterTarget(&castObj->casterGuid, targetGuid, visRec)) {
        return 0;
    }

    spell_cast_detail::Db2EventRange range{};
    range.curId = -1;
    range.visualId = resolvedVisualId;
    range.bufPtr = range.inlineStorage;
    range.count = 0;
    range.capAndFlags = static_cast<int64_t>(0x8000000000000400ULL);
    range.tablePtr = g_db2SpellVisualEventTable;
    range.visualIdDup = resolvedVisualId;

    spell_cast_detail::Db2EventRange iter{};
    SpellVisualEventRangeBegin(&range, &iter);

    spell_cast_detail::Db2EventRange endIter{};
    endIter.curId = -1;
    endIter.bufPtr = endIter.inlineStorage;
    endIter.capAndFlags = static_cast<int64_t>(0x8000000000000400ULL);
    endIter.visualIdDup = 0xFFFFFFFFU;

    if (iter.curId != -1) {
        do {
            using DerefFn = const void*(__fastcall*)(void*, int32_t*);
            const void* evRec =
                reinterpret_cast<DerefFn>((*reinterpret_cast<void***>(iter.tablePtr))[5])(iter.tablePtr, &iter.curId);

            if (spell_cast_detail::ReadVisualEventType(evRec) == 8U) {
                uint32_t targetKind = Db2SpellVisualEventGetTargetType(evRec);
                SpellClientGuid128 attachGuid{};
                if (targetKind == 1U) {
                    attachGuid = castObj->casterGuid;
                } else if (targetKind == 2U) {
                    attachGuid = *targetGuid;
                } else if (targetKind == 3U) {
                    if ((castObj->targetFlags & 0x40U) != 0) {
                        attachGuid = castObj->casterGuid;
                    }
                } else if (targetKind == 4U) {
                    if (targetGuid->lo != castObj->casterGuid.lo || targetGuid->hi != castObj->casterGuid.hi) {
                        attachGuid = *targetGuid;
                    }
                }

                if ((attachGuid.hi >> 58) != 0) {
                    uint32_t kitId = Db2SpellVisualEventGetKitId(evRec);
                    uint8_t dbCtx = 0;
                    void* kitRec = Db2SpellVisualKitLookup(g_db2SpellVisualKit, kitId, 0, &dbCtx);
                    if (kitRec != nullptr &&
                        (SpellVisualKitGetFlags(kitRec, 0) & 0x4000U) == 0 &&
                        SpellVisualKitCheckTarget(&castObj->casterGuid, targetGuid, kitRec)) {
                        struct VisualKitPlayDesc {
                            SpellClientGuid128 attachGuid;
                            uint8_t          kitArgs[296];
                            uint32_t         extraHead;
                            uint32_t         paramF;
                            uint32_t         paramE;
                            uint32_t         paramD;
                            uint32_t         paramC;
                            uint32_t         paramB;
                            uint32_t         paramA;
                            uint8_t          extraFlags;
                        } playDesc{};

                        uint8_t srcArgs[296]{};
                        SpellVisualKitInitArgs(srcArgs, castObj, resolvedVisualId, kitId, 8);
                        std::memcpy(srcArgs + 128, targetGuid, sizeof(SpellClientGuid128));

                        playDesc.attachGuid = attachGuid;
                        SpellVisualKitCopyArgs(playDesc.kitArgs, srcArgs);
                        SpellVisualKitInitExtra(&playDesc.extraHead);
                        playDesc.extraFlags &= ~1U;
                        playDesc.paramF = Db2SpellVisualEventGetParamF(evRec);
                        playDesc.paramE = Db2SpellVisualEventGetParamE(evRec);
                        playDesc.paramD = Db2SpellVisualEventGetParamD(evRec);
                        playDesc.paramC = Db2SpellVisualEventGetParamC(evRec);
                        playDesc.paramB = Db2SpellVisualEventGetParamB(evRec);
                        playDesc.paramA = Db2SpellVisualEventGetParamA(evRec);

                        ClientSpellCastPlayVisualKit(castObj, &playDesc);
                        SpellVisualKitDestroyArgs(playDesc.kitArgs);
                        SpellVisualKitDestroyArgs(srcArgs);
                    }
                }
            }

            using NextFn = void(__fastcall*)(void*, int32_t*);
            reinterpret_cast<NextFn>((*reinterpret_cast<void***>(iter.tablePtr))[7])(iter.tablePtr, &iter.curId);
        } while (iter.curId != endIter.curId);

        if (endIter.capAndFlags >= 0) {
            TactFreeTagged(endIter.bufPtr, spell_cast_detail::kDbcTypesSrc, 255);
        }
    }

    if (iter.capAndFlags >= 0) {
        TactFreeTagged(iter.bufPtr, spell_cast_detail::kDbcTypesSrc, 255);
    }
    if (range.capAndFlags >= 0) {
        TactFreeTagged(range.bufPtr, spell_cast_detail::kDbcTypesSrc, 255);
    }
    return 0;
}

int64_t SpellClientHandleSpellGo(ClientSpellCastObj* castObj, const SpellGoPacketData* goPacket, int64_t extraCtx) {
    auto* caster = static_cast<spell_cast_detail::ObjectBase*>(
        SpellCastLookupObject(&castObj->casterGuid, 8, spell_cast_detail::kSpellCSrc, 9478));

    if ((castObj->targetFlags & 0x40U) != 0 && goPacket->resetFacingFlag != 0) {
        SpellGoResetCasterFacing(&castObj->casterGuid);
    }

    if (!SpellDb2HasRecord(&g_db2SpellTable, castObj->spellId)) {
        return SpellGoFinalizeCast(castObj);
    }

    auto finishGo = [&]() -> int64_t {
        if ((castObj->castFlagsEx & 1) == 0 && caster != nullptr) {
            return SpellGoFinishUnitCast(caster, castObj, 1, 0);
        }
        return SpellGoFinalizeCast(castObj);
    };

    if ((castObj->destTransportGuid.hi >> 58) != 0) {
        uint8_t mat[64]{};
        std::memcpy(mat, g_identityMatrix4x4, 64);
        if (!SpellGoValidateTransport(&castObj->destTransportGuid, mat)) {
            return finishGo();
        }
    }
    if ((castObj->sourceTransportGuid.hi >> 58) != 0) {
        uint8_t mat[64]{};
        std::memcpy(mat, g_identityMatrix4x4, 64);
        if (!SpellGoValidateTransport(&castObj->sourceTransportGuid, mat)) {
            return finishGo();
        }
    }

    uint32_t diffId = SpellGetActiveDifficulty();
    void* spellMisc = SpellCastGetMiscRecord(castObj->spellId);

    uint32_t categoryId = 0;
    int32_t startRecoveryCat = 0;
    uint32_t chargeCategory = 0;
    int32_t catRecoveryMs = 0;
    int32_t recoveryMs = 0;
    int32_t startRecoveryMs = 0;

    if (void* catRec = SpellGoGetCategoriesRecord(castObj->spellId, diffId)) {
        categoryId = static_cast<uint32_t>(static_cast<int32_t>(Db2SpellCatGetCategory(catRec)));
        startRecoveryCat = static_cast<int32_t>(Db2SpellCatGetStartRecoveryCat(catRec));
        chargeCategory = static_cast<uint32_t>(static_cast<int32_t>(Db2SpellCatGetChargeCategory(catRec)));
    }
    if ((castObj->castFlags & 0x200U) == 0) {
        if (void* cdRec = SpellGoGetCooldownsRecord(castObj->spellId, diffId)) {
            catRecoveryMs = Db2SpellCdGetCategoryRecovery(cdRec);
            recoveryMs = Db2SpellCdGetRecoveryTime(cdRec);
            startRecoveryMs = Db2SpellCdGetStartRecoveryTime(cdRec);
        }
    }

    if (caster != nullptr && (castObj->castFlagsEx & 0x800) != 0) {
        for (uint32_t i = 0; i < goPacket->powerCostCount; ++i) {
            uint8_t pType = goPacket->powerCosts[i].powerType;
            int32_t pAmt = goPacket->powerCosts[i].amount;
            bool skipPower = ((*reinterpret_cast<const uint32_t*>(caster->unitFieldsA + 360) & 0x100U) != 0);
            if (pType == 0xFE) {
                if (!skipPower) {
                    UnitSetPowerNegativeCost(caster, pAmt);
                }
            } else if (pType == 5) {
                const SpellClientGuid128* activeGuid = SpellGoGetActivePlayerGuid();
                if (activeGuid->lo == castObj->casterGuid.lo && activeGuid->hi == castObj->casterGuid.hi &&
                    (castObj->castFlagsEx & 0x200000) != 0 && goPacket->hasComboUpdate != 0) {
                    UiApplyComboPointsUpdate(goPacket->comboUpdateData, 1);
                }
            } else {
                if (pType == 0) {
                    UnitTouchManaRegen(caster);
                }
                if (!skipPower) {
                    UnitConsumePowerCost(caster, pType, pAmt, 0, 1);
                }
            }
        }
    }

    if ((castObj->castFlagsEx & 1) == 0) {
        g_spellGoInterruptFlag = 0;
        SpellGoNotifyUnitCastEvent(caster, castObj, 297);
    }
    if ((castObj->castFlagsEx & 1) != 0 && !SpellMiscHasAttr(spellMisc, 7, 0x80000000ULL)) {
        if (SpellMiscHasAttr(spellMisc, 6, 64ULL)) {
            SpellGoNotifyProcVisual(&castObj->itemOrCasterGuid, castObj->spellId);
        }
    } else {
        SpellGoRecordCombatLog(&castObj->casterGuid, &castObj->targetGuid, castObj->spellId, extraCtx);
    }

    float cdScale = 1.0f;
    uint8_t onHoldFlag = SpellGoCheckGlobalCooldownFlag(castObj->spellId, &castObj->itemOrCasterGuid);
    const SpellClientGuid128* activeGuid = SpellGoGetActivePlayerGuid();
    bool isActivePlayerCaster =
        (activeGuid->lo == castObj->casterGuid.lo && activeGuid->hi == castObj->casterGuid.hi);

    auto normalizeCastGuid = [&]() -> SpellClientGuid128 {
        SpellClientGuid128 g = castObj->castGuid;
        uint32_t hiType = static_cast<uint32_t>(g.hi >> 58);
        if (hiType != 47 && hiType != 0) {
            SpellClientGuid128 zero{};
            SpellHistoryNormalizeGuid(&g, &zero);
        }
        return g;
    };

    if (!isActivePlayerCaster && caster != nullptr && UnitGetCharmerOrOwner(caster) == SpellGoGetActivePlayer()) {
        UnitApplySpellCooldownMods(caster, castObj->spellId, &recoveryMs, &catRecoveryMs, &cdScale);
    } else if (isActivePlayerCaster) {
        if (activeGuid->lo == castObj->itemOrCasterGuid.lo &&
            activeGuid->hi == castObj->itemOrCasterGuid.hi &&
            (castObj->castFlagsEx & 0x41) == 0) {
            UiNotifyPlayerSpellCast(castObj->spellId);
        }

        uint32_t effectCount = 0;
        auto* effectList = static_cast<spell_cast_detail::EffectArrayHeader*>(
            SpellCastGetEffectList(castObj->spellId, &effectCount));

        for (uint32_t i = 0; i < effectCount; ++i) {
            void* eff = effectList->effects[i];
            if (eff != nullptr) {
                uint32_t aura = SpellEffectGetAuraType(eff);
                if (aura == 33U || aura == 59U) {
                    if (goPacket->hitTargetCount == 1) {
                        void* go = SpellCastLookupObject(goPacket->hitTargets, 64, spell_cast_detail::kSpellCSrc, 9592);
                        if (go != nullptr) {
                            const auto* goFields = *reinterpret_cast<const uint8_t* const*>(
                                reinterpret_cast<const uint8_t*>(go) + 384);
                            uint8_t goType = goFields[65];
                            if (goType == 3 || goType == 50) {
                                UnitNotifyOpenGameObject(caster, goPacket->hitTargets);
                            }
                        }
                    }
                    break;
                }
            }
        }

        bool triggeredInteract = false;
        for (uint32_t i = 0; i < effectCount; ++i) {
            void* eff = effectList->effects[i];
            if (eff == nullptr) {
                continue;
            }
            uint32_t effType = SpellEffectGetType(eff);
            bool matchInteract = (effType == 71 || effType == 95 || effType == 116 || effType == 261);
            if (!matchInteract && (effType == 99 || effType == 127 || effType == 158) && UiIsAutoLootInteractEnabled()) {
                matchInteract = true;
            }
            if (matchInteract) {
                triggeredInteract = true;
                if (reinterpret_cast<const uint8_t*>(caster)[73288] == 0) {
                    uint32_t cfgVal = *reinterpret_cast<const uint32_t*>(
                        static_cast<const uint8_t*>(g_lootInteractConfig) + 92);
                    UnitSetLootInteractTimer(caster, cfgVal);
                }
                break;
            }
        }
        if (triggeredInteract && UiIsAutoAttackSpellEnabled()) {
            UnitSetLootInteractTimer(caster, 1);
        }

        uint16_t interruptFlags = 0;
        if (void* intRec = SpellGoGetInterruptsRecord(castObj->spellId, diffId)) {
            interruptFlags = Db2SpellInterruptGetFlags(intRec);
        }
        bool shouldStartAutoAttack =
            SpellMiscHasAttr(spellMisc, 2, 0x100000ULL) ||
            ((SpellMiscHasAttr(spellMisc, 0, 1028ULL) ||
              SpellMiscHasAttr(spellMisc, 1, 512ULL) ||
              SpellMiscHasAttr(spellMisc, 2, 0x100000ULL)) &&
             (interruptFlags & 8U) != 0);
        if (shouldStartAutoAttack && !UnitIsAutoAttacking(caster) && goPacket->hitTargetCount != 0) {
            const SpellClientGuid128& firstHit = goPacket->hitTargets[0];
            if ((firstHit.hi >> 58) != 0) {
                const SpellClientGuid128* curTgt = SpellGoGetCurrentTargetGuid(&g_targetSelectionMgr);
                if (curTgt->lo == firstHit.lo && curTgt->hi == firstHit.hi) {
                    UnitStartAutoAttackForSpell(caster, castObj->spellId, 0);
                }
            }
        }

        uint32_t itemId = 0;
        auto* itemObj = static_cast<spell_cast_detail::ObjectBase*>(
            SpellCastLookupObject(&castObj->itemOrCasterGuid, 2, spell_cast_detail::kSpellCSrc, 9653));
        if (itemObj != nullptr) {
            itemId = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(itemObj->guidPtr) + 16);
        }
        if (itemId == 0 && (castObj->castFlags & 0x8000U) != 0) {
            itemId = castObj->fallbackItemId;
        }

        if (castObj->castFlagsEx >= 0 && (castObj->castFlags & 1U) == 0 &&
            !SpellMiscHasAttr(spellMisc, 12, 0x800000ULL)) {
            int32_t nowMs = SpellGoGetTimestampMs();
            if (castObj->overrideStartTime != 0 && (castObj->castFlags & 0x10U) != 0) {
                nowMs = static_cast<int32_t>(castObj->overrideStartTime);
            }

            if (castObj->casterGuid.lo == castObj->itemOrCasterGuid.lo &&
                castObj->casterGuid.hi == castObj->itemOrCasterGuid.hi &&
                (castObj->castFlags & 0x8000U) == 0) {
                int32_t effCatCd = catRecoveryMs;
                SpellGoApplyCategoryRecoveryMod(&effCatCd, castObj->spellId, 0, 0);
                int32_t effRecCd = recoveryMs;
                float addMod = 0.0f;
                float mulMod = 1.0f;
                if (SpellGoGetPlayerMod(castObj->spellId, 11, &addMod, &mulMod)) {
                    effRecCd = static_cast<int32_t>((static_cast<float>(effRecCd) + addMod) * mulMod);
                }
                if (effRecCd < 0) effRecCd = 0;
                if (effCatCd < 0) effCatCd = 0;
                if (caster != nullptr) {
                    float dummyScale = 1.0f;
                    UnitApplySpellCooldownMods(caster, castObj->spellId, &effRecCd, &effCatCd, &dummyScale);
                    if (UnitHasNoCooldownAura(caster, 383, castObj->spellId)) {
                        effRecCd = 0;
                        effCatCd = 0;
                    }
                }
                if (effCatCd < 0) effCatCd = 0;

                SpellHistoryTouch(&g_playerSpellHistory);
                SpellClientGuid128 normGuid = normalizeCastGuid();
                SpellHistoryAddCooldown(
                    &g_playerSpellHistory, castObj->spellId, 0, 0, nowMs, effRecCd,
                    categoryId, nowMs, effCatCd, onHoldFlag, 0, 0, 0, &normGuid);
                if ((castObj->castFlags & 4U) == 0) {
                    SpellHistoryConsumeCharge(&g_playerSpellHistory, chargeCategory, castObj->spellId, 1);
                }
                UiNotifyActionBarCooldowns();
                if (onHoldFlag != 0) {
                    UiNotifySpellBookCooldowns();
                }
                UiNotifyPlayerCooldownUpdate();
            } else if (itemId != 0) {
                bool matchesPrimary =
                    (itemObj != nullptr && ItemGetPrimarySpellId(itemObj, 0) == castObj->spellId) ||
                    ItemIdGetPrimarySpellId(itemId) == castObj->spellId;
                if (matchesPrimary) {
                    int32_t itemRec = -1;
                    int32_t itemCatRec = -1;
                    float rawCatId = 0.0f;
                    if (itemObj != nullptr) {
                        ItemGetCooldownOverrides(itemObj, &itemRec, &itemCatRec, &rawCatId);
                    } else {
                        ItemIdGetCooldownOverrides(itemId, &itemRec, &itemCatRec, &rawCatId);
                    }
                    uint32_t itemCatId = 0;
                    std::memcpy(&itemCatId, &rawCatId, sizeof(itemCatId));
                    if (itemRec < 0) itemRec = recoveryMs;
                    if (static_cast<int32_t>(itemCatId) <= 0) itemCatId = categoryId;
                    if (itemCatRec < 0) itemCatRec = catRecoveryMs;

                    if (caster != nullptr) {
                        float haste = *reinterpret_cast<const float*>(caster->unitFieldsA + 468);
                        itemRec = static_cast<int32_t>(static_cast<float>(itemRec) * haste);
                        itemCatRec = static_cast<int32_t>(static_cast<float>(itemCatRec) * haste);
                        SpellGoApplyItemCategoryMod(&itemCatRec, itemCatId, 0);
                        int32_t origRec = itemRec;
                        UnitDrainItemCooldownList(caster, &itemRec, itemCatId);
                        if (itemRec < origRec) {
                            itemCatRec = itemRec;
                        }
                        if (UnitHasNoCooldownAura(caster, 383, castObj->spellId)) {
                            itemCatRec = 0;
                            itemRec = 0;
                        }
                    } else {
                        SpellGoApplyItemCategoryMod(&itemCatRec, itemCatId, 0);
                    }

                    SpellHistoryTouch(&g_playerSpellHistory);
                    SpellClientGuid128 normGuid = normalizeCastGuid();
                    SpellHistoryAddCooldown(
                        &g_playerSpellHistory, castObj->spellId, itemId, 0, nowMs, itemRec,
                        itemCatId, nowMs, itemCatRec, onHoldFlag, 0, 0, 0, &normGuid);
                    SpellHistoryConsumeCharge(&g_playerSpellHistory, chargeCategory, castObj->spellId, 1);
                }
                UiNotifyActionBarCooldowns();
                if (onHoldFlag != 0) {
                    UiNotifySpellBookCooldowns();
                }
                UiNotifyPlayerCooldownUpdate();
            }
        }
    }

    if (caster != nullptr && (castObj->castFlags & 0x100U) == 0) {
        const auto* charmerGuid = reinterpret_cast<const SpellClientGuid128*>(caster->unitFieldsA + 48);
        const SpellClientGuid128* ownerGuid =
            ((charmerGuid->hi >> 58) != 0)
                ? charmerGuid
                : reinterpret_cast<const SpellClientGuid128*>(caster->unitFieldsA + 64);
        if (activeGuid->lo == ownerGuid->lo && activeGuid->hi == ownerGuid->hi) {
            int32_t petRec = recoveryMs;
            int32_t petCatRec = catRecoveryMs;
            float addMod = 0.0f;
            float mulMod = 1.0f;
            if (SpellGoGetPlayerMod(castObj->spellId, 11, &addMod, &mulMod)) {
                petRec = static_cast<int32_t>((static_cast<float>(petRec) + addMod) * mulMod);
            }
            if (!SpellMiscHasAttr(spellMisc, 6, 0x80000000ULL) &&
                SpellGoGetPlayerMod(castObj->spellId, 11, &addMod, &mulMod)) {
                petCatRec = static_cast<int32_t>((static_cast<float>(petCatRec) + addMod) * mulMod);
            }

            if (void* activePlayer = SpellGoGetActivePlayer()) {
                uint8_t dbCtx[4]{};
                void* catDbRec = Db2SpellCategoryLookup(&g_db2SpellCategoryTable, categoryId, 0, dbCtx);
                if (catDbRec != nullptr && (Db2SpellCategoryGetFlags(static_cast<uint8_t*>(catDbRec) + 4) & 8U) != 0) {
                    const auto* hasteBlock = *reinterpret_cast<const uint8_t* const*>(
                        static_cast<const uint8_t*>(activePlayer) + 73400);
                    petCatRec = SpellGoApplyHasteToCooldown(
                        petCatRec, 0, *reinterpret_cast<const uint32_t*>(hasteBlock + 8600));
                }
                if (categoryId != 0 && (static_cast<const uint8_t*>(activePlayer)[59318] & 0x20U) != 0) {
                    int32_t reduction = ActivePlayerGetCategoryBonusReduction(activePlayer, categoryId);
                    petCatRec = (reduction <= petCatRec) ? (petCatRec - reduction) : 0;
                }
            }

            int32_t nowMs = SpellGoGetTimestampMs();
            if (castObj->overrideStartTime != 0 && (castObj->castFlags & 0x10U) != 0) {
                nowMs = static_cast<int32_t>(castObj->overrideStartTime);
            }
            int32_t petGcd = 0;
            if ((castObj->castFlagsEx & 0x40000) == 0) {
                petGcd = startRecoveryMs;
                if ((startRecoveryMs != 0 || startRecoveryCat != 0) &&
                    SpellGoGetPlayerMod(castObj->spellId, 21, &addMod, &mulMod)) {
                    petGcd = static_cast<int32_t>((static_cast<float>(startRecoveryMs) + addMod) * mulMod);
                }
            }

            SpellHistoryTouch(&g_petSpellHistory);
            SpellClientGuid128 normGuid = normalizeCastGuid();
            SpellHistoryAddCooldown(
                &g_petSpellHistory, castObj->spellId, 0, 0, nowMs, petRec,
                categoryId, nowMs, petCatRec, onHoldFlag, 0, startRecoveryCat, petGcd, &normGuid);
            SpellHistoryConsumeCharge(&g_petSpellHistory, chargeCategory, castObj->spellId, 1);
            UiNotifyActionBarCooldowns();
            if (onHoldFlag != 0) {
                UiNotifySpellBookCooldowns();
            }
            UiNotifyPetCooldownUpdate();
        }
    }

    uint8_t visBuilder[24]{};
    SpellGoInitVisualBuilder(visBuilder, castObj, castObj->visualXData);
    uint8_t useHitOnly = 0;
    if (SpellGoVisualBuilderHasTargets(visBuilder, &useHitOnly)) {
        uint32_t totalTargets = static_cast<uint32_t>(goPacket->hitTargetCount) + goPacket->missTargetCount;
        SpellClientGuid128 stackTargets[64]{};
        uint32_t cap = (totalTargets < 64U) ? totalTargets : 64U;
        uint32_t outIdx = 0;

        if ((castObj->castFlagsEx & 0x400) != 0) {
            for (uint32_t i = 0; i < goPacket->missTargetCount && outIdx < cap; ++i) {
                stackTargets[outIdx++] = goPacket->missTargets[i];
            }
            for (uint64_t i = 0; i < goPacket->hitTargetCount && outIdx < cap; ++i) {
                stackTargets[outIdx++] = goPacket->hitTargets[i];
            }
        } else {
            for (uint64_t i = 0; i < goPacket->hitTargetCount && outIdx < cap; ++i) {
                stackTargets[outIdx++] = goPacket->hitTargets[i];
            }
            for (uint32_t i = 0; i < goPacket->missTargetCount && outIdx < cap; ++i) {
                stackTargets[outIdx++] = goPacket->missTargets[i];
            }
        }

        if (void* visState = ClientSpellCastGetVisualState(castObj)) {
            void* visObj = *reinterpret_cast<void**>(static_cast<uint8_t*>(visState) + 8);
            bool hitOnlyUsed = false;
            if (useHitOnly != 0 && goPacket->hitTargetCount != 0) {
                SpellVisualAttachTargets(visObj, static_cast<uint32_t>(goPacket->hitTargetCount), goPacket->hitTargets);
                hitOnlyUsed = true;
            } else {
                SpellVisualAttachTargets(visObj, outIdx, stackTargets);
            }
            uint8_t flagBit = ((castObj->targetFlags & 0x40U) != 0 && !hitOnlyUsed) ? 2 : 0;
            castObj->visualStateFlags = static_cast<uint8_t>((castObj->visualStateFlags & ~2U) | flagBit);
        }
    }

    return finishGo();
}

} // namespace wow
