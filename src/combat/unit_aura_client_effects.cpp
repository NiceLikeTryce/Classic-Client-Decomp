#include "wow/unit_aura_client_effects.h"

#include <cstring>

namespace wow {

extern uint32_t g_objectTypeMaskTable[];
extern wchar_t* g_clientSoundContext;
extern void* g_auraEffectCallbackVtable;
extern void* g_spellVisualKitDb2;
extern void* g_spellVisualEventDb2;
extern void* g_spellVisualDb2;
extern void* g_powerTypeDb2;
extern void* g_spellVisualEventTableHandle;
extern void* g_auraOverrideRegistry;
extern uint32_t g_activeTrackingOverrideSpellId;
extern UnitAuraEffGuid g_activeTargetGuid;
extern int32_t g_classPowerIndexTable[];
extern uint16_t g_spiritResFlags;
extern uint32_t g_spiritResDeadlineMs;
extern uint32_t g_spiritResEventHandle;
extern uint32_t g_spellVisualEventFlagsOffsets[];

extern uint32_t SpellResolveAuraVisualKit(uint32_t spellId, uint32_t visualKitHint, const UnitAuraEffGuid* casterGuid, uint64_t flags);
extern uint32_t SpellGetVisibilityMask(uint32_t spellId);
extern UnitAuraEffUnit* ObjectMgrGetActivePlayer();
extern UnitAuraEffSpellEffectList* SpellGetAuraEffects(uint32_t spellId, uint32_t* outCount);
extern int16_t SpellEffectGetAuraType(void* effectRec);
extern uint32_t SpellEffectGetMiscValue(void* effectRec, int64_t index);
extern uint32_t SpellEffectGetMiscValueB(void* effectRec);
extern uint32_t SpellEffectGetTriggerSpell(void* effectRec);
extern uint32_t SpellEffectGetBasePoints(void* effectRec);
extern uint32_t SpellEffectGetAmplitudeFlags(void* effectRec);

extern void ClientAudioUpdateAuraFilter(wchar_t* soundCtx);
extern void ClientUiRefreshUnitAuras();
extern void ClientUiRefreshSpellBookA();
extern void ClientUiRefreshSpellBookB();
extern void ClientUnitNotifyAuraPair(uint32_t spellId, uint32_t visualKitId);
extern void ClientUiRefreshActionBars();
extern void ClientUiRefreshTracking();
extern void SpellNotifyCategoryChange(uint32_t categoryId);
extern void ClientUiSetCasterMarker(const UnitAuraEffGuid* casterGuid, uint8_t markerId);
extern void ClientUiSyncBounds();
extern void ClientUiRefreshShapeshiftBar();
extern void SpellRegisterAuraCallback(void* registry, uint32_t spellId, UnitAuraEffCallbackClosure* closure, UnitAuraEffUnit* unit, int32_t mode);
extern void ClientUiRefreshAuraFilterSlot(uint32_t miscValue);
extern void SpellRegisterOverridePair(uint32_t baseSpellId, uint32_t overrideSpellId);
extern void ClientUiNotifyAuraOverride(uint32_t triggerSpellId);
extern void ClientUiRefreshTrackingState();
extern bool SpellIsAuraTracked(uint32_t spellId);
extern void ClientNotifyTrackedAura(uint32_t spellId, uint32_t miscValue);
extern void* ClientSceneGetActiveHandle();
extern void ClientSceneApplyScreenEffect(void* sceneHandle, uint32_t effectId, uint64_t flags);
extern void ClientSceneApplyCameraEffect(void* sceneHandle, uint32_t effectId);
extern void ClientScheduleUnitCallback(void (*callback)(void*), void* userData);
extern void ClientOnAuraTimerCallback(void* userData);
extern void ClientUiRefreshAuraDisplay();
extern void ClientUiRefreshTargetAuras(const UnitAuraEffGuid* targetGuid, uint64_t flags, uint64_t reserved);
extern void ClientUiNotifyTargetVisualChange(const UnitAuraEffGuid* unitGuid);
extern void* SpellGetMiscRecord(uint32_t spellId);
extern bool SpellHasAttribute(void* spellMisc, uint64_t groupIndex, uint64_t mask);
extern void UnitPlayPeriodicAuraVisual(
    UnitAuraEffUnit* unit,
    uint32_t spellId,
    int32_t flags,
    const UnitAuraEffGuid* casterGuid,
    int32_t effectValue,
    int32_t mode,
    int32_t extra,
    UnitAuraEffGuid* outGuid);
extern void* WowClientDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* outScratch);
extern uint32_t SpellVisualKitGetMountId(uint32_t visualKitId);
extern int32_t MountResolveDisplayId(uint32_t mountId);
extern void SpellVisualEventQueryBegin(void* query, void* iter);
extern uint32_t SpellVisualEventGetType(void* record);
extern uint32_t SpellVisualEventGetVisualId(void* record);
extern void* SpellVisualDb2GetSchema();
extern void Db2AllocatorFree(void* ptr, const char* file, uint64_t line);
extern void UnitRefreshShapeshiftVisual(UnitAuraEffUnit* unit);
extern const UnitAuraEffGuid* ClientGetActivePlayerGuid();
extern void ClientUiRefreshPossessBar();
extern void UnitApplyScaleAura(UnitAuraEffUnit* unit, uint32_t miscValue, uint8_t apply);
extern void UnitApplyStealthVisual(UnitAuraEffUnit* unit);
extern void UnitApplyInvisibilityVisual(UnitAuraEffUnit* unit);
extern int32_t PowerTypeGetMaxValue(void* powerRecordData);
extern uint16_t PowerTypeGetBaseValue(void* powerRecordData);
extern void UnitUpdatePowerSlot(UnitAuraEffUnit* unit, int32_t powerIndex, uint8_t powerType, uint16_t value, int32_t a5, int32_t a6);
extern void ClientUiNotifyPowerChanged(const UnitAuraEffGuid* unitGuid);
extern void ClientUiNotifyAuraStateChanged(const UnitAuraEffGuid* unitGuid);
extern uint32_t ClientGetTimeMs();
extern void ClientUiStartSpiritResTimer(uint32_t* handle, uint32_t nowMs, uint64_t a3, uint64_t a4);
extern UnitAuraEffUnit* UnitGetEffectiveController(UnitAuraEffUnit* unit);
extern void SpellModifyOverrideValue(uint32_t spellId, uint32_t* inOutValue, uint64_t modType);
extern int64_t ClientRegisterSpellOverride(const UnitAuraEffGuid* unitGuid, uint32_t spellId, uint32_t overrideSpellId, uint32_t value);
extern void* SpellVisualAuraCreate(
    void* visualState,
    uint32_t spellId,
    uint32_t visualKitId,
    UnitAuraEffGuid* casterGuidA,
    UnitAuraEffGuid* casterGuidB,
    UnitAuraEffGuid* targetGuid,
    uint64_t flags);
extern void SpellVisualAuraAttach(void* visualState, void* visualHandle);
extern void SpellVisualAuraSetDuration(void* visualHandle, uint32_t durationMs);
extern int64_t SpellVisualAuraBindToUnit(void* visualHandle, const UnitAuraEffGuid* unitGuid);

namespace {

int32_t ReadAuraSlotEffectPoints(const UnitAuraEffSlot* slot, uint32_t effectIndex) {
    uint32_t scaledCount = (slot->scaledPointsMode == -1)
        ? slot->scaledPoints.heap.count
        : static_cast<uint32_t>(slot->scaledPointsMode);
    if (effectIndex < scaledCount) {
        const float* ptr = (slot->scaledPointsMode == -1)
            ? &slot->scaledPoints.heap.heapValues[effectIndex]
            : &slot->scaledPoints.inlineValues[effectIndex];
        return static_cast<int32_t>(*ptr);
    }

    uint32_t baseCount = (slot->basePointsMode == -1)
        ? slot->basePoints.heap.count
        : static_cast<uint32_t>(slot->basePointsMode);
    if (effectIndex >= baseCount) {
        return 0;
    }
    const float* ptr = (slot->basePointsMode == -1)
        ? &slot->basePoints.heap.heapValues[effectIndex]
        : &slot->basePoints.inlineValues[effectIndex];
    return static_cast<int32_t>(*ptr);
}

struct SpellVisualEventQueryBuffer {
    int32_t cursor;
    uint32_t visualKitId;
    char* bufferPtr;
    uint64_t count;
    uint64_t capacityFlags;
    char inlineBuf[8192];
    void* tableHandle;
    uint32_t queryKey;
};

struct SpellVisualEventIter {
    int32_t currentId;
    uint32_t pad04;
    void* heapBuf;
    uint64_t reserved;
    uint64_t capacityFlags;
    uint8_t storage[8184];
    void* tableObj;
};

struct SpellVisualEventIterVtable {
    uint8_t pad00[40];
    void* (*getRecord)(void* tableObj, int32_t* iterId);
    uint8_t pad30[8];
    void (*advance)(void* tableObj, int32_t* iterId);
};

} // namespace

int64_t UnitApplyAuraClientEffects(
    UnitAuraEffUnit* unit,
    uint32_t auraSlotIndex,
    uint32_t spellId,
    uint32_t visualKitHint)
{
    int64_t result = visualKitHint;
    if (auraSlotIndex >= unit->auraCount) {
        return result;
    }

    UnitAuraEffGuid casterGuid = unit->auras[auraSlotIndex].casterGuid;
    uint32_t resolvedVisualKit = SpellResolveAuraVisualKit(spellId, visualKitHint, &casterGuid, 0);
    result = resolvedVisualKit;

    const UnitAuraEffAppliedEntry& cached = unit->appliedCache[auraSlotIndex];
    if (cached.spellId != 0 && cached.spellId == spellId && cached.visualKitId == resolvedVisualKit) {
        return result;
    }

    bool isActivePlayer = (g_objectTypeMaskTable[unit->objectTypeId] & 0x20u) != 0;
    if (!isActivePlayer) {
        uint8_t visibilityMask = static_cast<uint8_t>(SpellGetVisibilityMask(spellId));
        if (visibilityMask != 0) {
            UnitAuraEffUnit* activePlayer = ObjectMgrGetActivePlayer();
            if (!activePlayer || (visibilityMask & activePlayer->activePlayer->auraVisibilityMask) == 0) {
                return reinterpret_cast<int64_t>(activePlayer);
            }
        }
    }

    uint32_t effectCount = 0;
    UnitAuraEffSpellEffectList* effectList = SpellGetAuraEffects(spellId, &effectCount);

    uint32_t unitTypeMask = g_objectTypeMaskTable[unit->objectTypeId];
    if ((unitTypeMask & 0x20u) != 0) {
        bool needSpellbookSync = false;
        for (uint32_t i = 0; i < effectCount; ++i) {
            void* effectRec = effectList->effects[i];
            if (!effectRec) {
                continue;
            }
            int32_t auraType = SpellEffectGetAuraType(effectRec);
            if (auraType > 224) {
                switch (auraType) {
                    case 260:
                        ClientAudioUpdateAuraFilter(g_clientSoundContext);
                        break;
                    case 262:
                        ClientUiRefreshUnitAuras();
                        if (spellId == unit->activeTrackingSpellId) {
                            unit->activeTrackingSpellId = 0;
                        }
                        ClientUiRefreshActionBars();
                        break;
                    case 263:
                        ClientUiRefreshSpellBookA();
                        break;
                    case 264:
                        ClientUiRefreshSpellBookB();
                        break;
                    case 273:
                        ClientUnitNotifyAuraPair(spellId, resolvedVisualKit);
                        break;
                    case 275:
                        if (spellId == unit->activeTrackingSpellId) {
                            unit->activeTrackingSpellId = 0;
                        }
                        ClientUiRefreshActionBars();
                        break;
                    case 336:
                        ClientUiRefreshTracking();
                        break;
                    case 341:
                        SpellNotifyCategoryChange(SpellEffectGetMiscValue(effectRec, 0));
                        break;
                    case 357: {
                        int32_t marker = static_cast<int32_t>(SpellEffectGetMiscValue(effectRec, 0));
                        if (static_cast<uint32_t>(marker - 1) <= 0xFDu && (casterGuid.hi >> 58) != 0) {
                            ClientUiSetCasterMarker(&casterGuid, static_cast<uint8_t>(marker));
                        }
                        break;
                    }
                    case 365:
                        ClientUiSyncBounds();
                        break;
                    case 383:
                        ClientUiRefreshShapeshiftBar();
                        break;
                    case 394: {
                        UnitAuraEffCallbackClosure closure;
                        closure.vtable = g_auraEffectCallbackVtable;
                        closure.unit = unit;
                        closure.effectIndex = i;
                        closure.auraSlotIndex = auraSlotIndex;
                        SpellRegisterAuraCallback(g_auraOverrideRegistry, spellId, &closure, unit, 0);
                        break;
                    }
                    case 403:
                        needSpellbookSync = true;
                        ClientUiRefreshAuraFilterSlot(SpellEffectGetMiscValue(effectRec, 0));
                        break;
                    case 406: {
                        uint32_t overrideId = SpellEffectGetMiscValue(effectRec, 1);
                        uint32_t baseId = SpellEffectGetMiscValue(effectRec, 0);
                        SpellRegisterOverridePair(baseId, overrideId);
                        break;
                    }
                    case 408:
                        ClientUiNotifyAuraOverride(SpellEffectGetTriggerSpell(effectRec));
                        break;
                    case 446:
                        if (spellId == g_activeTrackingOverrideSpellId) {
                            g_activeTrackingOverrideSpellId = 0;
                        }
                        ClientUiRefreshTrackingState();
                        break;
                    case 469:
                        if (spellId != 0 && !SpellIsAuraTracked(spellId)) {
                            ClientNotifyTrackedAura(spellId, SpellEffectGetMiscValue(effectRec, 0));
                        }
                        break;
                    case 482: {
                        void* sceneHandle = ClientSceneGetActiveHandle();
                        if (sceneHandle) {
                            uint32_t effectId = SpellEffectGetMiscValue(effectRec, 0);
                            ClientSceneApplyScreenEffect(sceneHandle, effectId, 0);
                        }
                        break;
                    }
                    case 484:
                        ClientScheduleUnitCallback(&ClientOnAuraTimerCallback, nullptr);
                        break;
                    case 489:
                        ClientUiRefreshAuraDisplay();
                        break;
                    default:
                        break;
                }
            } else if (auraType == 76) {
                void* sceneHandle = ClientSceneGetActiveHandle();
                uint32_t effectId = SpellEffectGetMiscValue(effectRec, 0);
                ClientSceneApplyCameraEffect(sceneHandle, effectId);
            }
        }
        if (needSpellbookSync) {
            ClientUiRefreshUnitAuras();
        }
    } else {
        if (*unit->targetGuidPtr == g_activeTargetGuid) {
            ClientUiRefreshTargetAuras(unit->targetGuidPtr, unitTypeMask >> 5, 0);
        }
    }

    for (uint32_t i = 0; i < effectCount; ++i) {
        void* effectRec = effectList->effects[i];
        if (!effectRec) {
            continue;
        }
        int32_t auraType = SpellEffectGetAuraType(effectRec);
        if (auraType <= 279) {
            if (auraType == 279) {
                ClientUiNotifyTargetVisualChange(unit->guidPtr);
            } else {
                switch (auraType) {
                    case 8:
                    case 20: {
                        void* spellMisc = SpellGetMiscRecord(spellId);
                        if (!SpellHasAttribute(spellMisc, 8, 0x1000000ULL)) {
                            break;
                        }
                        if (auraSlotIndex >= unit->auraCount) {
                            break;
                        }
                        const UnitAuraEffSlot* slot = &unit->auras[auraSlotIndex];
                        int32_t points = ReadAuraSlotEffectPoints(slot, i);
                        if (points != 0) {
                            UnitAuraEffGuid emptyGuid{0, 0};
                            UnitPlayPeriodicAuraVisual(unit, spellId, 0, &casterGuid, points, 1, 0, &emptyGuid);
                        }
                        break;
                    }
                    case 56: {
                        void* spellMisc = SpellGetMiscRecord(spellId);
                        if (SpellHasAttribute(spellMisc, 8, 1024ULL)) {
                            ClientUiNotifyTargetVisualChange(unit->guidPtr);
                        }
                        break;
                    }
                    case 78: {
                        if (resolvedVisualKit != 0) {
                            uint32_t scratchId = 0;
                            uint32_t mountId = 0;
                            if (WowClientDb2GetRecord(g_spellVisualKitDb2, resolvedVisualKit, 0, &scratchId)) {
                                mountId = SpellVisualKitGetMountId(resolvedVisualKit);
                            }
                            int32_t displayId = MountResolveDisplayId(mountId);
                            if (displayId >= 0) {
                                unit->mountDisplayId = displayId;
                            }

                            SpellVisualEventQueryBuffer query{};
                            query.cursor = -1;
                            query.visualKitId = resolvedVisualKit;
                            query.bufferPtr = query.inlineBuf;
                            query.count = 0;
                            query.capacityFlags = 0x8000000000000400ULL;
                            query.tableHandle = g_spellVisualEventTableHandle;
                            query.queryKey = resolvedVisualKit;

                            SpellVisualEventIter iter{};
                            SpellVisualEventQueryBegin(&query, &iter);

                            char endStorage[8192];
                            char* endBufPtr = endStorage;
                            int64_t endSentinel = -1;
                            int64_t endCapFlags = static_cast<int64_t>(0x8000000000000400ULL);

                            if (iter.currentId != -1) {
                                auto* vtable = *reinterpret_cast<SpellVisualEventIterVtable**>(iter.tableObj);
                                do {
                                    void* eventRec = vtable->getRecord(iter.tableObj, &iter.currentId);
                                    if (SpellVisualEventGetType(eventRec) == 8) {
                                        uint32_t visualId = SpellVisualEventGetVisualId(eventRec);
                                        uint8_t scratch = 0;
                                        void* visualRec = WowClientDb2GetRecord(g_spellVisualDb2, visualId, 0, &scratch);
                                        if (visualRec) {
                                            uint32_t visualFlags = *reinterpret_cast<const uint32_t*>(
                                                static_cast<const uint8_t*>(visualRec) + g_spellVisualEventFlagsOffsets[4]);
                                            if ((visualFlags & 0x4000u) != 0) {
                                                unit->shapeVisualKitId = SpellVisualEventGetVisualId(eventRec);
                                                break;
                                            }
                                        }
                                    }
                                    vtable->advance(iter.tableObj, &iter.currentId);
                                } while (iter.currentId != static_cast<int32_t>(endSentinel));
                            }

                            static const char kDbcTypesPath[] =
                                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
                            if (endCapFlags >= 0) {
                                Db2AllocatorFree(endBufPtr, kDbcTypesPath, 255);
                            }
                            if ((iter.capacityFlags & 0x8000000000000000ULL) == 0) {
                                Db2AllocatorFree(iter.heapBuf, kDbcTypesPath, 255);
                            }
                            if ((query.capacityFlags & 0x8000000000000000ULL) == 0) {
                                Db2AllocatorFree(query.bufferPtr, kDbcTypesPath, 255);
                            }
                        }
                        if (unit->visualModelHandle) {
                            UnitRefreshShapeshiftVisual(unit);
                        }
                        break;
                    }
                    case 244: {
                        const UnitAuraEffGuid* playerGuid = ClientGetActivePlayerGuid();
                        if (*playerGuid == *unit->guidPtr) {
                            ClientUiRefreshPossessBar();
                        }
                        break;
                    }
                    case 257: {
                        uint32_t miscValue = SpellEffectGetMiscValue(effectRec, 0);
                        UnitApplyScaleAura(unit, miscValue, 1);
                        break;
                    }
                    default:
                        break;
                }
            }
        } else {
            switch (auraType) {
                case 312:
                    UnitApplyStealthVisual(unit);
                    break;
                case 313:
                    UnitApplyInvisibilityVisual(unit);
                    break;
                case 315:
                    unit->visualFlags |= 0x800000u;
                    break;
                case 346: {
                    uint32_t powerTypeId = SpellEffectGetMiscValue(effectRec, 0);
                    unit->overridePowerTypeId = powerTypeId;
                    uint8_t scratch[8]{};
                    uint8_t* powerRec = static_cast<uint8_t*>(
                        WowClientDb2GetRecord(g_powerTypeDb2, powerTypeId, 0, scratch));

                    int32_t powerIndex = 0;
                    if ((g_objectTypeMaskTable[unit->objectTypeId] & 0x10u) != 0) {
                        powerIndex = g_classPowerIndexTable[19 * unit->unitData->classId - 19];
                    } else {
                        powerIndex = (unit->unitData->powerType != 10) ? 1 : 0;
                    }

                    void* powerData = powerRec + 16;
                    unit->unitData->maxPowerValues[powerIndex] = PowerTypeGetMaxValue(powerData);
                    uint16_t baseVal = PowerTypeGetBaseValue(powerData);
                    unit->unitData->powerValues[powerIndex] = baseVal;
                    UnitUpdatePowerSlot(unit, powerIndex, 10, baseVal, 1, 0);

                    UnitAuraEffGuid guidCopy = *unit->guidPtr;
                    ClientUiNotifyPowerChanged(&guidCopy);
                    break;
                }
                case 369: {
                    UnitAuraEffGuid guidCopy = *unit->guidPtr;
                    ClientUiNotifyAuraStateChanged(&guidCopy);
                    break;
                }
                case 373: {
                    if (unit->unitData->health <= 0) {
                        break;
                    }
                    if ((unit->unitFlagsData->flags & 0x40080400u) != 0) {
                        break;
                    }
                    if (unit->unitData->stateFlag == 7) {
                        break;
                    }
                    if (*unit->guidPtr != g_activeTargetGuid) {
                        const UnitAuraEffGuid* playerGuid = ClientGetActivePlayerGuid();
                        if (*unit->guidPtr != *playerGuid) {
                            break;
                        }
                    }

                    uint32_t nowMs = ClientGetTimeMs();
                    uint16_t ampFlags = static_cast<uint16_t>(SpellEffectGetAmplitudeFlags(effectRec));
                    if ((ampFlags & 0x100u) != 0) {
                        g_spiritResFlags = static_cast<uint16_t>((g_spiritResFlags & 0xFF00u) | 1u);
                    }
                    void* spellMisc = SpellGetMiscRecord(spellId);
                    if (SpellHasAttribute(spellMisc, 13, 0x80000000ULL)) {
                        g_spiritResFlags = static_cast<uint16_t>((g_spiritResFlags & 0x00FFu) | 0x0100u);
                    }

                    const UnitAuraEffSlot* slot = (auraSlotIndex < unit->auraCount)
                        ? &unit->auras[auraSlotIndex]
                        : nullptr;
                    uint32_t deadline = 0;
                    if (slot && (slot->spellId - 197922u) <= 1u) {
                        deadline = nowMs + slot->durationMs;
                    } else if (slot) {
                        deadline = slot->durationMs + nowMs + 5000u;
                    }
                    g_spiritResDeadlineMs = deadline;
                    ClientUiStartSpiritResTimer(&g_spiritResEventHandle, nowMs, 1, 1);
                    break;
                }
                default:
                    break;
            }
        }
    }

    UnitAuraEffUnit* controller = UnitGetEffectiveController(unit);
    result = reinterpret_cast<int64_t>(controller);
    if (controller && (g_objectTypeMaskTable[controller->objectTypeId] & 0x20u) != 0) {
        for (uint32_t i = 0; i < effectCount; ++i) {
            void* effectRec = effectList->effects[i];
            if (!effectRec) {
                continue;
            }
            uint16_t auraType = static_cast<uint16_t>(SpellEffectGetAuraType(effectRec));
            if (auraType == 48 || auraType == 363) {
                uint32_t modValue = 0;
                if (auraType == 48) {
                    modValue = SpellEffectGetBasePoints(effectRec);
                    SpellModifyOverrideValue(spellId, &modValue, 19);
                }
                uint32_t triggerSpell = SpellEffectGetTriggerSpell(effectRec);
                result = ClientRegisterSpellOverride(unit->guidPtr, spellId, triggerSpell, modValue);
            }
        }
    }

    if (auraSlotIndex < unit->auraCount) {
        UnitAuraEffSlot* slot = &unit->auras[auraSlotIndex];
        UnitAuraEffGuid emptyGuid{0, 0};
        void* visualHandle = SpellVisualAuraCreate(
            slot->visualState,
            slot->spellId,
            slot->visualKitId,
            &slot->casterGuid,
            &slot->casterGuid,
            &emptyGuid,
            0);
        SpellVisualAuraAttach(slot->visualState, visualHandle);
        SpellVisualAuraSetDuration(visualHandle, slot->durationMs);
        return SpellVisualAuraBindToUnit(visualHandle, unit->guidPtr);
    }

    return result;
}

} // namespace wow
