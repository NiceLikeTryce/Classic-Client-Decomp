#include "wow/active_player_post_init.h"

namespace wow {

extern ActivePlayerInitPendingModel* g_pendingPlayerModel;
extern uint32_t g_pendingSpellCount;
extern ActivePlayerPendingSpellEntry* g_pendingSpellList;
extern uint32_t g_pendingKnownSpellCount;
extern uint32_t* g_pendingKnownSpellIds;
extern void* g_chrClassesDb2;
extern void* g_itemModifiedAppearanceDb2;
extern void* g_itemAppearanceDb2;

extern bool ActivePlayerCheckPendingEquipMatch();
extern void* CreatureDisplayInfoLookup(uint32_t displayInfoId);
extern uint32_t CreatureDisplayInfoGetModelId(void* record);
extern uint32_t CreatureDisplayInfoGetSoundId(void* record);
extern void ActivePlayerAttachModelAsset(ActivePlayerInitObject* player, uint64_t modelAsset, uint32_t modelId, uint32_t soundId);
extern void ActivePlayerBindSceneModel(ActivePlayerInitCore* coreData, ActivePlayerInitPendingModel* model, uint64_t flags);
extern void ActivePlayerReleasePendingModel(ActivePlayerInitPendingModel* model);
extern void PlayerPostInitializeBase(ActivePlayerInitObject* player, void* createPacket, const ActivePlayerInitCreatePayload* payload, uint8_t isFullUpdate);
extern void ActivePlayerInitializeSkillLines(ActivePlayerInitObject* player);
extern void ClientUiInitCharacterFrames();
extern void ClientUiInitSpellBook();
extern void ClientUiInitActionBars();
extern void ActivePlayerLearnInitialSpell(ActivePlayerInitObject* player, uint32_t spellId, int32_t a3, int32_t a4, int32_t a5, uint8_t flags);
extern void ActivePlayerSyncSpellModifiers(ActivePlayerInitObject* player);
extern void* ActivePlayerGetSpellMisc(uint32_t spellId);
extern bool ActivePlayerSpellHasFlag(void* spellMisc, uint64_t group, uint64_t mask);
extern void ActivePlayerApplyPassiveSpell(ActivePlayerInitObject* player, uint32_t spellId);
extern void ActivePlayerAddKnownSpellIfNew(ActivePlayerInitObject* player, uint32_t spellId);
extern void ActivePlayerNotifySpellBookReady(uint8_t flag, uint64_t a2, uint64_t a3);
extern void ActivePlayerSyncStanceBar();
extern void ClientUiInitQuestLog();
extern void ClientUiInitTalentFrame();
extern void* ActivePlayerDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* outScratch);
extern void ChrClassBuildResourceConfig(void* classRecord, uint8_t* outConfigBuf);
extern void ClientUiApplyClassResourceConfig(const uint8_t* configBuf);
extern bool ActivePlayerValidateActionSlot(ActivePlayerInitObject* player, uint32_t actionPacked);
extern void ActionBarSetSlot(uint32_t slotIndex, uint32_t actionPacked, uint64_t a3, uint64_t a4);
extern uint32_t ActionBarResolveSpellForSlot(uint32_t slotIndex, uint8_t* outScratch, int32_t a3, int32_t a4, void* a5, void* a6, void* a7);
extern void ActivePlayerPreloadSpellVisual(uint32_t spellId);
extern void ClientPumpDeferredTick();
extern void* ActivePlayerGetEquippedItem(ActivePlayerInitObject* player, uint32_t equipSlot);
extern uint32_t ItemGetModifiedAppearanceId(void* itemObj);
extern uint32_t ItemModifiedAppearanceGetAppearanceId(void* record);
extern uint32_t ItemAppearanceGetDisplayInfoIdA(void* record);
extern uint32_t ItemAppearanceGetDisplayInfoIdB(void* record);
extern void ClientPreloadItemDisplayInfo(uint32_t displayInfoId);
extern void ClientClearPendingSpellQueue(uint64_t flags);
extern bool ActivePlayerIsMountedOrShapeshifted(ActivePlayerInitObject* player);
extern void ActivePlayerRefreshActionBars();
extern void ActivePlayerRefreshPetBar(uint64_t flags);
extern void ActivePlayerRefreshShapeshiftUi(uint8_t flag);
extern void ActivePlayerRefreshTrackingUi();
extern void ClientDispatchReadyCallbacks();
extern void ActivePlayerSyncUiFlag(ActivePlayerInitObject* player, int8_t flag);
extern void* ActivePlayerGetSceneHandle();
extern void ActivePlayerResetCameraEffect(void* sceneHandle, uint64_t effectId);
extern uint8_t UnitGetVisibilityMode(ActivePlayerInitObject* unit);
extern void UnitApplyVisibilityMode(ActivePlayerInitObject* unit, uint8_t mode);
extern ActivePlayerInitObject* ObjectMgrFindUnitByGuid(
    const ActivePlayerInitGuid* guid,
    uint64_t typeMask,
    const char* file,
    uint64_t line);
extern void ClientSetControlledUnitGuid(const ActivePlayerInitGuid* guid);
extern void ActivePlayerBindControlledUnit(ActivePlayerInitObject* player, ActivePlayerInitObject* controlledUnit);
extern void ClientUiNotifyPlayerEnteredWorld();
extern void ClientUiShowReleaseSpiritDialog(uint64_t delayMs);
extern void ClientUiShowCorpseRecoveryDialog();
extern void ClientUiRefreshGhostState();
extern void ClientNotifyWorldReady(uint8_t flag);
extern void ClientInitializeClassSpells(uint8_t classId);
extern void ActivePlayerSyncSocketCounts(ActivePlayerInitObject* player);
extern void ActivePlayerRefreshEquipmentSets(ActivePlayerInitObject* player, uint64_t flags);
extern void ActivePlayerSchedulePostInitCallback(void (*callback)(void*), void* userData);
extern void ActivePlayerOnPostInitTimer(void* userData);
extern void ClientUiInitializeGuildBank(ActivePlayerInitObject* player);
extern void ClientUiRefreshMinimap();
extern void MovementInitializeState(void* movementState);
extern int64_t ClientFinalizePlayerLogin();

int64_t ActivePlayerPostInitialize(
    ActivePlayerInitObject* player,
    void* createPacket,
    const ActivePlayerInitCreatePayload* payload,
    uint8_t isFullUpdate)
{
    if (g_pendingPlayerModel) {
        if (ActivePlayerCheckPendingEquipMatch()) {
            void* displayRec = CreatureDisplayInfoLookup(player->displayInfoId);
            uint32_t modelId = 0;
            uint32_t soundId = 0;
            if (displayRec) {
                modelId = CreatureDisplayInfoGetModelId(displayRec);
                soundId = CreatureDisplayInfoGetSoundId(displayRec);
            }
            ActivePlayerAttachModelAsset(player, g_pendingPlayerModel->modelAsset, modelId, soundId);
            ActivePlayerBindSceneModel(player->coreData, g_pendingPlayerModel, 0);
        } else {
            ActivePlayerReleasePendingModel(g_pendingPlayerModel);
        }
        g_pendingPlayerModel = nullptr;
    }

    PlayerPostInitializeBase(player, createPacket, payload, isFullUpdate);
    ActivePlayerInitializeSkillLines(player);
    ClientUiInitCharacterFrames();
    ClientUiInitSpellBook();
    ClientUiInitActionBars();

    for (uint32_t i = 0; i < g_pendingSpellCount; ++i) {
        ActivePlayerLearnInitialSpell(
            player,
            g_pendingSpellList[i].spellId,
            0,
            1,
            0,
            g_pendingSpellList[i].flags);
    }

    ActivePlayerSyncSpellModifiers(player);

    for (uint32_t i = 0; i < g_pendingSpellCount; ++i) {
        uint32_t spellId = g_pendingSpellList[i].spellId;
        void* spellMisc = ActivePlayerGetSpellMisc(spellId);
        if (ActivePlayerSpellHasFlag(spellMisc, 0, 64ULL)) {
            ActivePlayerApplyPassiveSpell(player, spellId);
        }
    }

    for (uint32_t i = 0; i < g_pendingKnownSpellCount; ++i) {
        ActivePlayerAddKnownSpellIfNew(player, g_pendingKnownSpellIds[i]);
    }

    ActivePlayerNotifySpellBookReady(1, 0, 0);
    ActivePlayerSyncStanceBar();
    ClientUiInitQuestLog();
    ClientUiInitTalentFrame();

    uint8_t scratch = 0;
    void* classRecord = ActivePlayerDb2GetRecord(g_chrClassesDb2, player->unitData->classId, 0, &scratch);
    uint8_t classConfigBuf[272]{};
    ChrClassBuildResourceConfig(classRecord, classConfigBuf);
    ClientUiApplyClassResourceConfig(classConfigBuf);

    if (payload->hasActionBar && payload->actionBar.hasActionSlots) {
        for (uint32_t slot = 0; slot < 132; ++slot) {
            uint32_t actionPacked = payload->actionBar.actionSlots[slot];
            if ((actionPacked & 0xF0000000u) != 0 || ActivePlayerValidateActionSlot(player, actionPacked)) {
                ActionBarSetSlot(slot, actionPacked, 0, 1);
                uint32_t resolvedSpellId = ActionBarResolveSpellForSlot(
                    slot, &scratch, 0, 0, nullptr, nullptr, nullptr);
                ActivePlayerPreloadSpellVisual(resolvedSpellId);
            }
            ClientPumpDeferredTick();
        }
    }

    for (uint32_t slot = 132; slot < 180; ++slot) {
        ActionBarSetSlot(slot, 0, 0, 1);
    }

    for (int32_t equipSlot = 0; equipSlot < 19; ++equipSlot) {
        void* itemObj = ActivePlayerGetEquippedItem(player, static_cast<uint32_t>(equipSlot));
        if (!itemObj) {
            continue;
        }
        uint32_t modAppId = ItemGetModifiedAppearanceId(itemObj);
        void* modAppRec = ActivePlayerDb2GetRecord(g_itemModifiedAppearanceDb2, modAppId, 0, &scratch);
        if (!modAppRec) {
            continue;
        }
        uint32_t appearanceId = ItemModifiedAppearanceGetAppearanceId(modAppRec);
        uint8_t appScratch = 0;
        void* appRec = ActivePlayerDb2GetRecord(g_itemAppearanceDb2, appearanceId, 0, &appScratch);
        if (!appRec) {
            continue;
        }
        uint32_t displayA = ItemAppearanceGetDisplayInfoIdA(appRec);
        if (displayA != 0) {
            ClientPreloadItemDisplayInfo(displayA);
        }
        uint32_t displayB = ItemAppearanceGetDisplayInfoIdB(appRec);
        if (displayB != 0) {
            ClientPreloadItemDisplayInfo(displayB);
        }
    }

    ClientClearPendingSpellQueue(0);
    if (ActivePlayerIsMountedOrShapeshifted(player)) {
        ActivePlayerRefreshActionBars();
        ActivePlayerRefreshPetBar(0);
        ActivePlayerRefreshShapeshiftUi(1);
        ActivePlayerRefreshTrackingUi();
        ClientDispatchReadyCallbacks();
    }

    ActivePlayerSyncUiFlag(player, -1);
    ActivePlayerResetCameraEffect(ActivePlayerGetSceneHandle(), 0);
    UnitApplyVisibilityMode(player, UnitGetVisibilityMode(player));

    static const char kActivePlayerSrc[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActivePlayer_C.cpp";
    const ActivePlayerInitGuid* charmGuid = &player->unitData->charmGuid;
    ActivePlayerInitObject* controlledUnit = ObjectMgrFindUnitByGuid(charmGuid, 8, kActivePlayerSrc, 6020);
    ActivePlayerInitGuid effectiveGuid{0, 0};

    if (controlledUnit
        && (controlledUnit->unitData->unitControlFlags & 1u) != 0
        && *charmGuid == player->extData->possessedGuid)
    {
        if (UnitGetVisibilityMode(controlledUnit) != 0) {
            effectiveGuid = *charmGuid;
        }
        UnitApplyVisibilityMode(controlledUnit, UnitGetVisibilityMode(controlledUnit));
    } else {
        controlledUnit = nullptr;
        if (UnitGetVisibilityMode(player) != 0) {
            effectiveGuid = *player->guidPtr;
        }
    }

    ClientSetControlledUnitGuid(&effectiveGuid);
    if (*player->guidPtr != effectiveGuid) {
        ActivePlayerBindControlledUnit(player, controlledUnit);
    }

    ClientUiNotifyPlayerEnteredWorld();
    if (player->unitData->health <= 0) {
        uint32_t deathFlags = player->extData->deathStateFlags;
        if ((deathFlags & 0x10u) != 0) {
            ClientUiShowReleaseSpiritDialog(0);
        } else if ((deathFlags & 8u) != 0) {
            ClientUiShowReleaseSpiritDialog(360000);
        } else {
            ClientUiShowCorpseRecoveryDialog();
        }
    }

    ClientUiRefreshGhostState();
    ClientNotifyWorldReady(1);
    ClientInitializeClassSpells(player->unitData->classId);
    ActivePlayerSyncSocketCounts(player);
    ActivePlayerRefreshEquipmentSets(player, 0);
    ActivePlayerSchedulePostInitCallback(&ActivePlayerOnPostInitTimer, nullptr);
    ClientUiInitializeGuildBank(player);
    ClientUiRefreshMinimap();
    MovementInitializeState(player->coreData->movementState);
    return ClientFinalizePlayerLogin();
}

} // namespace wow
