#include "wow/dressup_model_tryon.h"

#include <cstdint>

namespace wow {

extern void* g_dressItemDb;
extern void* g_dressItemDisplayInfoDb;
extern void* g_dressItemModifiedAppearanceDb;
extern void* g_dressItemAppearanceDb;
extern void* g_dressTransmogSetDb;
extern void* g_dressTransmogSetItemDb;
extern void* g_dressItemVisualDb;
extern void* g_dressSpellItemEnchantmentDb;
extern void* g_dressItemCacheDb;
extern void* g_dressItemChildEquipDb;
extern void* g_dressItemChildBlacklistDb;

extern int32_t g_dressDualWieldToggleSlot;
extern int32_t g_dressForceDualWieldFlag;
extern DressUpItemSpec g_dressMainHandCachedSpec;
extern DressUpItemSpec g_dressOffHandCachedSpec;

extern void* DressDb2GetRecord(void* db, uint32_t id, void* reserved, uint8_t* outStatus);
extern uint8_t DressItemGetInventoryType(const void* itemRec);
extern uint8_t DressItemGetClassId(const void* itemRec);
extern uint8_t DressItemGetSubClassId(const void* itemRec);
extern void DressItemEffectIterInit(void* iterBuf, uint32_t itemId, void* reserved);
extern void DressItemEffectIterDestroy(void* iterBuf);
extern uint32_t DressItemEffectIterCount(void* iterBuf);
extern uint32_t DressItemEffectIterGetSpellId(void* iterBuf, uint32_t index);
extern uint32_t DressItemEffectIterGetTrigger(void* iterBuf, uint32_t index);
extern void* DressSpellGetEffectRec(uint32_t spellId, uint32_t effectIndex);
extern uint32_t DressSpellEffectGetType(const void* effectRec);
extern uint32_t DressSpellEffectGetTriggerSpell(const void* effectRec);
extern uint32_t DressSpellEffectGetItemType(const void* effectRec);
extern uint32_t DressSpellEffectGetMiscValue(const void* effectRec);
extern uint32_t DressSpellEffectGetCreatedBonus(const void* effectRec);
extern void DressItemSpecInit(DressUpItemSpec* spec);
extern void DressItemSpecCopy(DressUpItemSpec* dst, const DressUpItemSpec* src);
extern void DressItemSpecDestroy(DressUpItemSpec* spec);
extern void DressItemSpecApplyBonus(uint32_t bonusId, DressUpItemSpec* spec);
extern uint32_t DressResolveDisplayInfoId(uint32_t itemId, uint32_t modId);
extern uint32_t DressResolveModAppearanceId(uint32_t itemId, uint32_t modId);
extern uint32_t DressDisplayInfoGetVisualId(const void* displayInfoRec);
extern uint32_t DressDisplayInfoGetTabardFlags(const void* displayInfoRec);
extern uint32_t DressDisplayInfoGetAnimKitId(const void* displayInfoRec);
extern uint32_t DressModAppearanceGetItemId(const void* modAppRec);
extern uint32_t DressModAppearanceGetModId(const void* modAppRec);
extern uint32_t DressModAppearanceGetAppearanceId(const void* modAppRec);
extern uint32_t DressAppearanceGetDisplayInfoId(const void* appearanceRec);
extern void DressSetIterBegin(void* iterBuf, void* db, uint32_t setId);
extern uint8_t DressSetIterValid(void* iterBuf);
extern const void* DressSetIterCurrent(void* iterBuf);
extern void DressSetIterNext(void* iterBuf);
extern void DressSetIterEnd(void* iterBuf);
extern uint32_t DressSetItemGetModAppearanceId(const void* setItemRec);
extern bool DressMapInventoryTypeToSlot(uint8_t invType, int32_t* outSlot);
extern void DressEquipArmorSlot(DressUpModelFrame* frame, int32_t slot, uint32_t itemId, uint32_t modId, uint32_t enchantId);
extern DressUpUnitObj* DressFindUnit(const DressUpGuid128* guid, uint32_t typeMask, const char* file, int32_t line);
extern uint8_t DressResolveGuildTabard(
    const DressUpGuid128* guid,
    const void* guildFieldPtr,
    int32_t* outEmblemStyle,
    uint32_t* outEmblemColor,
    int32_t* outBorderStyle,
    int32_t* outBorderColor,
    uint32_t* outBgColor);
extern void DressCharModelSetGuildTabard(
    DressUpCharModel* model,
    uint32_t displayInfoId,
    const void* displayInfoRec,
    int32_t emblemStyle,
    uint32_t emblemColor,
    int32_t borderStyle,
    int32_t borderColor,
    uint32_t bgColor);
extern void DressCharModelSetTabardColors(
    DressUpCharModel* model,
    uint32_t tabardFlags,
    int32_t emblemStyle,
    uint32_t emblemColor,
    int32_t borderStyle,
    int32_t borderColor,
    uint32_t bgColor);
extern uint32_t DressUnitGetDbFlags(DressUpUnitObj* unit);
extern void DressCharModelUpdateCloakGuild(void* cloakObj, const void* guildFieldPtr, uint32_t flags);
extern uint32_t DressRequestWeaponAsyncLoad(
    void* itemCache,
    uint32_t itemId,
    DressUpModelFrame* frame,
    const DressUpItemSpec* itemSpec,
    uint32_t itemModId,
    uint32_t enchantId,
    int32_t forcedSlot,
    bool keepOppositeHand,
    uint8_t* outInvType,
    uint8_t* outSheatheType);
extern const DressUpGuid128* DressGetActivePlayerGuid();
extern DressUpUnitObj* DressGetActivePlayer();
extern void* DressPlayerGetEquippedItem(void* inventoryData, uint32_t slot);
extern void* DressItemGetSparse(void* itemObj);
extern uint8_t DressItemSparseHasFlag(void* sparse, uint64_t flag);
extern uint8_t DressResolveEffectiveWeaponInvType(const void* itemRec, uint32_t itemId, uint32_t modId);
extern uint32_t DressItemCanEquipInSlot(const DressUpItemSpec* itemSpec, uint32_t slot);
extern void DressCacheWeaponSlotSpec(DressUpItemSpec* dst, const DressUpItemSpec* src);
extern void DressResetWeaponSlotSpec(DressUpItemSpec* dst, const DressUpItemSpec* emptySpec);
extern uint8_t DressWeaponsAreCompatible(
    uint8_t mainInvType,
    uint8_t mainClass,
    uint8_t mainSubClass,
    uint8_t offInvType,
    uint8_t offClass,
    uint8_t offSubClass,
    bool allowTitansGrip);
extern uint32_t DressGetWeaponAttachPoint(uint32_t handSlot, uint8_t invType);
extern uint32_t DressGetWeaponHandAttachPoint(int32_t slotIndex, uint8_t invType);
extern uint32_t DressGetWeaponSheatheAttach(DressUpModelFrame* frame, const DressUpWeaponSlot* slotData);
extern void DressUnequipWeaponSlot(DressUpModelFrame* frame, int32_t slotIndex, uint32_t attachPoint, uint32_t sheatheAttach);
extern void DressCharModelAttachWeapon(
    DressUpCharModel* model,
    uint32_t displayInfoId,
    const void* displayInfoRec,
    uint32_t attachPoint,
    uint32_t sheatheAttach,
    uint8_t altAttach,
    uint8_t opacity,
    uint16_t enchantVisualId,
    void* outState);
extern void DressApplyWeaponAnimKit(DressUpModelFrame* frame, int32_t slotIndex, uint32_t animKitId);
extern void DressNotifyModelChanged(DressUpModelFrame* frame, uint32_t eventFlags, uint32_t extra);
extern void DressReportInvalidSlot(uint32_t errorCode);
extern uint32_t DressChildItemGetChildId(const void* childRec);
extern uint8_t DressChildItemGetSlot(const void* childRec);
extern uint32_t DressChildItemIsBlacklisted(void* blacklistDb, uint32_t childItemId);

namespace {

static constexpr const char* kDressUpSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\DressUpModelFrame.cpp";

static void PrewarmItemVisualCache(uint32_t itemId, uint32_t modId) {
    uint8_t status = 0;
    uint32_t displayId = 0;
    if (DressDb2GetRecord(g_dressItemDb, itemId, nullptr, &status) != nullptr) {
        displayId = DressResolveDisplayInfoId(itemId, modId);
    }
    void* dispRec = DressDb2GetRecord(g_dressItemDisplayInfoDb, displayId, nullptr, &status);
    if (dispRec != nullptr) {
        uint32_t visualId = DressDisplayInfoGetVisualId(dispRec);
        DressDb2GetRecord(g_dressItemVisualDb, visualId, nullptr, &status);
    }
}

static void TryOnChildItems(DressUpModelFrame* frame, uint32_t parentItemId, uint32_t itemModId) {
    uint8_t iterBuf[256];
    DressSetIterBegin(iterBuf, g_dressItemChildEquipDb, parentItemId);
    while (DressSetIterValid(iterBuf)) {
        const void* childRec = DressSetIterCurrent(iterBuf);
        uint32_t childItemId = DressChildItemGetChildId(childRec);
        if (!DressChildItemIsBlacklisted(g_dressItemChildBlacklistDb, childItemId)) {
            DressUpItemSpec childSpec{};
            DressItemSpecInit(&childSpec);
            childSpec.itemId = childItemId;
            uint8_t childSlot = DressChildItemGetSlot(childRec);
            DressUpModelFrameTryOnItem(frame, &childSpec, itemModId, 0, static_cast<int32_t>(childSlot), true);
            DressItemSpecDestroy(&childSpec);
        }
        DressSetIterNext(iterBuf);
    }
    DressSetIterEnd(iterBuf);
}

} // namespace

int64_t DressUpModelFrameTryOnItem(
    DressUpModelFrame* frame,
    DressUpItemSpec* itemSpec,
    uint32_t itemModId,
    uint32_t enchantId,
    int32_t forcedSlot,
    bool keepOppositeHand) {
    uint32_t itemId = itemSpec->itemId;
    uint8_t status = 0;
    void* itemRec = DressDb2GetRecord(g_dressItemDb, itemId, nullptr, &status);
    if (itemRec == nullptr || frame->modelScene == nullptr) {
        return reinterpret_cast<int64_t>(itemRec);
    }

    uint8_t invType = DressItemGetInventoryType(itemRec);

    // Non-equippable item: inspect item spells for learned recipes (effect 36 -> 24) or Transmog Ensembles (effect 255).
    if (invType == 0) {
        uint8_t effectIter[64];
        DressItemEffectIterInit(effectIter, itemId, nullptr);
        uint32_t effectCount = DressItemEffectIterCount(effectIter);
        for (uint32_t i = 0; i < effectCount; ++i) {
            uint32_t spellId = DressItemEffectIterGetSpellId(effectIter, i);
            if (spellId == 0) {
                continue;
            }
            void* spellEff = DressSpellGetEffectRec(spellId, 0);
            if (spellEff == nullptr) {
                continue;
            }
            uint32_t effType = DressSpellEffectGetType(spellEff);
            if (effType == 36u) {
                uint32_t craftedSpellId = DressSpellEffectGetTriggerSpell(spellEff);
                if (craftedSpellId == 0) {
                    for (uint32_t j = 0; j < effectCount; ++j) {
                        if (DressItemEffectIterGetTrigger(effectIter, j) == 6u) {
                            craftedSpellId = DressItemEffectIterGetSpellId(effectIter, j);
                            break;
                        }
                    }
                }
                void* craftedEff = DressSpellGetEffectRec(craftedSpellId, 0);
                if (craftedEff != nullptr && DressSpellEffectGetType(craftedEff) == 24u) {
                    DressUpItemSpec createdSpec{};
                    DressItemSpecInit(&createdSpec);
                    createdSpec.itemId = DressSpellEffectGetItemType(craftedEff);
                    uint32_t bonusId = DressSpellEffectGetCreatedBonus(craftedEff);
                    DressItemSpecApplyBonus(bonusId, &createdSpec);
                    PrewarmItemVisualCache(createdSpec.itemId, 0);
                    DressUpModelFrameTryOnItem(frame, &createdSpec, 0, 0, -1, false);
                    DressItemSpecDestroy(&createdSpec);
                    DressItemEffectIterDestroy(effectIter);
                    return 0;
                }
            } else if (effType == 255u) {
                uint32_t transmogSetId = DressSpellEffectGetMiscValue(spellEff);
                if (DressDb2GetRecord(g_dressTransmogSetDb, transmogSetId, nullptr, &status) != nullptr) {
                    uint32_t seenInvTypeMask = 0;
                    uint8_t setIter[256];
                    DressSetIterBegin(setIter, g_dressTransmogSetItemDb, transmogSetId);
                    while (DressSetIterValid(setIter)) {
                        const void* setItemRec = DressSetIterCurrent(setIter);
                        uint32_t modAppId = DressSetItemGetModAppearanceId(setItemRec);
                        void* modAppRec = DressDb2GetRecord(g_dressItemModifiedAppearanceDb, modAppId, nullptr, &status);
                        if (modAppRec != nullptr) {
                            uint32_t setItemId = DressModAppearanceGetItemId(modAppRec);
                            void* setPieceItem = DressDb2GetRecord(g_dressItemDb, setItemId, nullptr, &status);
                            if (setPieceItem != nullptr) {
                                uint8_t pieceInvType = DressItemGetInventoryType(setPieceItem);
                                uint32_t bit = 1u << (pieceInvType & 31u);
                                if ((seenInvTypeMask & bit) == 0) {
                                    seenInvTypeMask |= bit;
                                    DressUpItemSpec pieceSpec{};
                                    DressItemSpecInit(&pieceSpec);
                                    pieceSpec.itemId = setItemId;
                                    uint32_t pieceModId = DressModAppearanceGetModId(modAppRec);
                                    PrewarmItemVisualCache(pieceSpec.itemId, pieceModId);
                                    DressUpModelFrameTryOnItem(frame, &pieceSpec, pieceModId, 0, -1, false);
                                    DressItemSpecDestroy(&pieceSpec);
                                }
                            }
                        }
                        DressSetIterNext(setIter);
                    }
                    DressSetIterEnd(setIter);
                    DressItemEffectIterDestroy(effectIter);
                    return 0;
                }
            }
        }
        DressItemEffectIterDestroy(effectIter);
    }

    switch (invType) {
        case 1u:
        case 3u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 10u:
        case 20u: {
            int32_t slot = 129;
            if (!DressMapInventoryTypeToSlot(invType, &slot)) {
                slot = 129;
            }
            DressEquipArmorSlot(frame, slot, itemId, itemModId, enchantId);
            break;
        }

        case 2u:
        case 11u:
        case 12u:
        case 28u:
            break;

        case 4u: {
            if (frame->charModel != nullptr) {
                DressEquipArmorSlot(frame, 3, itemId, itemModId, enchantId);
                uint32_t dispId = DressResolveDisplayInfoId(itemId, itemModId);
                void* dispRec = DressDb2GetRecord(g_dressItemDisplayInfoDb, dispId, nullptr, &status);
                if (dispRec != nullptr && (DressDisplayInfoGetTabardFlags(dispRec) & 0x19u) != 0) {
                    DressUpUnitObj* unit = DressFindUnit(&frame->targetUnitGuid, 16u, kDressUpSrcPath, 662);
                    if (unit != nullptr) {
                        int32_t emblemStyle = 0;
                        uint32_t emblemColor = 0;
                        int32_t borderStyle = 0;
                        int32_t borderColor = 0;
                        uint32_t bgColor = 0;
                        if (DressResolveGuildTabard(
                                unit->guidPtr, unit->unitFields + 828,
                                &emblemStyle, &emblemColor, &borderStyle, &borderColor, &bgColor)) {
                            DressCharModelSetGuildTabard(
                                frame->charModel, dispId, dispRec,
                                emblemStyle, emblemColor, borderStyle, borderColor, bgColor);
                        }
                    }
                }
            }
            break;
        }

        case 16u: {
            if (frame->charModel != nullptr) {
                DressEquipArmorSlot(frame, 14, itemId, itemModId, enchantId);
                DressUpUnitObj* unit = DressFindUnit(&frame->targetUnitGuid, 16u, kDressUpSrcPath, 820);
                if (unit != nullptr) {
                    uint32_t dbFlags = DressUnitGetDbFlags(unit);
                    DressCharModelUpdateCloakGuild(frame->charModel->cloakAppearanceObj, unit->unitFields + 828, dbFlags);
                }
            }
            break;
        }

        case 19u: {
            if (frame->charModel != nullptr) {
                DressEquipArmorSlot(frame, 18, itemId, itemModId, enchantId);
                uint32_t dispId = DressResolveDisplayInfoId(itemId, itemModId);
                void* dispRec = DressDb2GetRecord(g_dressItemDisplayInfoDb, dispId, nullptr, &status);
                if (dispRec != nullptr && (DressDisplayInfoGetTabardFlags(dispRec) & 0x19u) != 0) {
                    DressUpUnitObj* unit = DressFindUnit(&frame->targetUnitGuid, 16u, kDressUpSrcPath, 684);
                    if (unit != nullptr) {
                        int32_t emblemStyle = 0;
                        uint32_t emblemColor = 0;
                        int32_t borderStyle = 0;
                        int32_t borderColor = 0;
                        uint32_t bgColor = 0;
                        if (DressResolveGuildTabard(
                                unit->guidPtr, unit->unitFields + 828,
                                &emblemStyle, &emblemColor, &borderStyle, &borderColor, &bgColor)) {
                            DressCharModelSetTabardColors(
                                frame->charModel, DressDisplayInfoGetTabardFlags(dispRec),
                                emblemStyle, emblemColor, borderStyle, borderColor, bgColor);
                        }
                    }
                }
            }
            break;
        }

        case 13u:
        case 14u:
        case 15u:
        case 17u:
        case 21u:
        case 22u:
        case 23u:
        case 25u:
        case 26u: {
            uint8_t resolvedInvType = 0;
            uint8_t resolvedSheatheType = 0;
            if (DressRequestWeaponAsyncLoad(
                    g_dressItemCacheDb, itemId, frame, itemSpec, itemModId, enchantId,
                    forcedSlot, keepOppositeHand, &resolvedInvType, &resolvedSheatheType) != 0) {
                return 0;
            }

            DressUpUnitObj* player = nullptr;
            const DressUpGuid128* activeGuid = DressGetActivePlayerGuid();
            if (activeGuid->lo == frame->targetUnitGuid.lo && activeGuid->hi == frame->targetUnitGuid.hi) {
                player = DressGetActivePlayer();
            }

            bool allowDualWield = (g_dressForceDualWieldFlag != 0);
            if (!allowDualWield && player != nullptr) {
                void* eqItem = DressPlayerGetEquippedItem(player->inventoryData, 16u);
                if (eqItem != nullptr) {
                    void* sparse = DressItemGetSparse(eqItem);
                    if (sparse != nullptr && DressItemSparseHasFlag(sparse, 0x80000ull)) {
                        allowDualWield = true;
                    }
                }
            }

            int32_t targetHand = forcedSlot;
            if (targetHand == -1) {
                uint8_t effInvType = DressResolveEffectiveWeaponInvType(itemRec, itemId, itemModId);
                switch (effInvType) {
                    case 13u:
                        if (frame->mainHandSlot.itemClass != 0 &&
                            ((frame->mainHandSlot.inventoryType - 13u) & 0xF3u) == 0 &&
                            frame->mainHandSlot.inventoryType != 25u &&
                            player != nullptr && allowDualWield) {
                            targetHand = g_dressDualWieldToggleSlot;
                            g_dressDualWieldToggleSlot = (g_dressDualWieldToggleSlot == 15) ? 16 : 15;
                        } else {
                            targetHand = 15;
                        }
                        break;
                    case 14u:
                    case 15u:
                    case 22u:
                    case 23u:
                        targetHand = 16;
                        g_dressDualWieldToggleSlot = 15;
                        break;
                    case 17u:
                    case 21u:
                        if (DressItemCanEquipInSlot(itemSpec, 16u) == 0) {
                            targetHand = 15;
                            g_dressDualWieldToggleSlot = 15;
                        } else {
                            targetHand = g_dressDualWieldToggleSlot;
                            g_dressDualWieldToggleSlot = (g_dressDualWieldToggleSlot == 15) ? 16 : 15;
                        }
                        break;
                    case 25u:
                    case 26u:
                        targetHand = 15;
                        g_dressDualWieldToggleSlot = 15;
                        break;
                    default:
                        return 0;
                }
            }

            uint8_t itemClass = DressItemGetClassId(itemRec);
            uint8_t itemSubClass = DressItemGetSubClassId(itemRec);
            bool titansGrip = (player != nullptr && allowDualWield);
            DressUpWeaponSlot* destSlot = nullptr;

            if (targetHand == 15) {
                DressCacheWeaponSlotSpec(&g_dressMainHandCachedSpec, itemSpec);
                if (frame->offHandSlot.itemClass != 0 && !keepOppositeHand) {
                    if (!DressWeaponsAreCompatible(
                            resolvedInvType, itemClass, itemSubClass,
                            frame->offHandSlot.inventoryType, frame->offHandSlot.itemClass,
                            frame->offHandSlot.itemSubClass, titansGrip)) {
                        uint32_t offAttach = DressGetWeaponAttachPoint(1u, frame->offHandSlot.inventoryType);
                        uint32_t offSheathe = DressGetWeaponSheatheAttach(frame, &frame->offHandSlot);
                        DressUnequipWeaponSlot(frame, 16, offAttach, offSheathe);
                        DressUpItemSpec emptySpec{};
                        DressItemSpecInit(&emptySpec);
                        DressResetWeaponSlotSpec(&g_dressOffHandCachedSpec, &emptySpec);
                        DressItemSpecDestroy(&emptySpec);
                    }
                }
                destSlot = &frame->mainHandSlot;
            } else {
                DressCacheWeaponSlotSpec(&g_dressOffHandCachedSpec, itemSpec);
                if (frame->mainHandSlot.itemClass != 0 && !keepOppositeHand) {
                    if (!DressWeaponsAreCompatible(
                            frame->mainHandSlot.inventoryType, frame->mainHandSlot.itemClass,
                            frame->mainHandSlot.itemSubClass, resolvedInvType, itemClass, itemSubClass, titansGrip)) {
                        uint32_t mainAttach = DressGetWeaponAttachPoint(0u, frame->mainHandSlot.inventoryType);
                        uint32_t mainSheathe = DressGetWeaponSheatheAttach(frame, &frame->mainHandSlot);
                        DressUnequipWeaponSlot(frame, 15, mainAttach, mainSheathe);
                        DressUpItemSpec emptySpec{};
                        DressItemSpecInit(&emptySpec);
                        DressResetWeaponSlotSpec(&g_dressMainHandCachedSpec, &emptySpec);
                        DressItemSpecDestroy(&emptySpec);
                    }
                }
                destSlot = &frame->offHandSlot;
            }

            if (destSlot->itemClass != 0) {
                uint32_t oldAttach = DressGetWeaponHandAttachPoint(targetHand, destSlot->inventoryType);
                uint32_t oldSheathe = DressGetWeaponSheatheAttach(frame, destSlot);
                DressUnequipWeaponSlot(frame, targetHand, oldAttach, oldSheathe);
            }

            destSlot->itemClass = itemClass;
            destSlot->itemSubClass = itemSubClass;
            destSlot->inventoryType = resolvedInvType;
            destSlot->sheatheType = resolvedSheatheType;

            uint32_t newSheathe = DressGetWeaponSheatheAttach(frame, destSlot);
            uint32_t newAttach = DressGetWeaponHandAttachPoint(targetHand, resolvedInvType);

            if (frame->charModel != nullptr &&
                DressDb2GetRecord(g_dressItemDb, itemId, nullptr, &status) != nullptr) {
                uint32_t modAppId = DressResolveModAppearanceId(itemId, itemModId);
                void* modAppRec = DressDb2GetRecord(g_dressItemModifiedAppearanceDb, modAppId, nullptr, &status);
                if (modAppRec != nullptr) {
                    uint32_t appId = DressModAppearanceGetAppearanceId(modAppRec);
                    void* appRec = DressDb2GetRecord(g_dressItemAppearanceDb, appId, nullptr, &status);
                    if (appRec != nullptr) {
                        uint32_t dispId = DressAppearanceGetDisplayInfoId(appRec);
                        void* dispRec = DressDb2GetRecord(g_dressItemDisplayInfoDb, dispId, nullptr, &status);
                        if (dispRec != nullptr) {
                            void* enchRec = DressDb2GetRecord(g_dressSpellItemEnchantmentDb, enchantId, nullptr, &status);
                            uint16_t enchVisual = 0;
                            if (enchRec != nullptr && DressDisplayInfoGetVisualId(dispRec) == 0) {
                                enchVisual = *reinterpret_cast<const uint16_t*>(static_cast<const uint8_t*>(enchRec) + 50);
                            }
                            uint8_t attachOut[16] = {};
                            DressCharModelAttachWeapon(
                                frame->charModel, dispId, dispRec, newAttach, newSheathe,
                                frame->useAlternateAttach, 255u, enchVisual, attachOut);
                            frame->slotAppearanceIds[targetHand] = modAppId;
                            frame->slotEnchantIds[targetHand] = enchantId;
                            DressApplyWeaponAnimKit(frame, targetHand, DressDisplayInfoGetAnimKitId(dispRec));
                            DressNotifyModelChanged(frame, 48u, 0);
                        }
                    }
                }
            }
            break;
        }

        default:
            DressReportInvalidSlot(22u);
            break;
    }

    TryOnChildItems(frame, itemId, itemModId);
    return 0;
}

} // namespace wow
