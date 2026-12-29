#include "wow/tooltip_sockets_enchants.h"

#include <cctype>
#include <cstdlib>
#include <cstring>

namespace wow {

extern void* g_spellItemEnchantmentDb;
extern void* g_gemPropertiesDb;
extern void* g_skillLineDb;
extern void* g_spellNameDb;
extern void* g_spellDb;
extern void* g_itemCacheDb;

extern TooltipSockColor g_colorWhite;
extern TooltipSockColor g_colorGray;
extern TooltipSockColor g_colorRed;
extern TooltipSockColor g_colorGreen;
extern TooltipSockColor g_colorYellow;
extern TooltipSockColor g_colorEnchantDefault;

extern const char* g_hexColorActive;
extern const char* g_hexColorInactive;
extern const char* g_hexColorReqFailed;
extern const char* g_emptyFallbackStr;

extern TooltipSockIconLayout g_defaultSocketIconLayout;
extern TooltipSockGuid128 g_pendingSocketItemGuids[3];
extern uint32_t g_objectTypeFlagsTable[64];

extern const char* g_tagBonusExtra;
extern const char* g_tagBonusPrimary;
extern const char* g_tagModList;

extern uint32_t ItemGetTotalSocketCount(TooltipSockItemObj* itemObj);
extern void* Db2GetRecord(void* db, uint32_t id, void* reserved, uint8_t* outStatus);
extern uint8_t ItemSparseSuppressesSockets(const TooltipSockItemSparse* sparse, const void* unusedTag);
extern const char* SocketTypeGetName(uint32_t socketType);
extern const char* GlobalStringGet(const char* key, uint32_t maxLen, void* unused);
extern void GlobalStringCopy(const char* key, char* outBuf, uint32_t outCap, int32_t maxLen, int32_t a5, int32_t a6);
extern int64_t TooltipAddLine(
    TooltipSockFrame* tooltip,
    const char* text,
    int32_t a3,
    const TooltipSockColor* leftColor,
    const TooltipSockColor* rightColor,
    int32_t wrap,
    int32_t a7);
extern void FormatPrintf1(char* outBuf, const char* fmt, const char* arg1);
extern void FormatPrintf2(char* outBuf, const char* fmt, const char* arg1, uint32_t arg2);
extern void FormatPrintf3(char* outBuf, const char* fmt, const char* arg1, const char* arg2, const char* arg3);
extern void FormatSprintf(char* outBuf, uint32_t outCap, const char* fmt, ...);
extern uint8_t TooltipReserveIconSlot(TooltipSockFrame* tooltip, const TooltipSockIconLayout* layout, int32_t* outIndex);
extern void TextureSetPath(void* texture, const char* path, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7);
extern void TooltipAddTextureByPath(TooltipSockFrame* tooltip, const char* path, const TooltipSockIconLayout* layout, int32_t* outIndex);
extern void TooltipAddTextureByFileDataId(TooltipSockFrame* tooltip, uint32_t fileDataId, const TooltipSockIconLayout* layout, int32_t* outIndex);
extern void FormatEnchantDescription(
    const TooltipSockEnchantRec* enchantRec,
    char* outBuf,
    uint32_t outCap,
    uint8_t useShortDesc,
    int32_t scalingVal,
    int32_t playerLevel,
    bool compareMode);
extern uint8_t ItemSparseHasFlag(const TooltipSockItemSparse* sparse, uint32_t flagBit);
extern void GemInstanceInit(TooltipSockGemInstance* gem);
extern TooltipSockItemObj* ObjectMgrFindObject(const TooltipSockGuid128* guid, uint32_t typeMask, const char* file, int32_t line);
extern void ItemCopyGemInstanceFromItem(TooltipSockItemObj* itemObj, TooltipSockGemInstance* outGem);
extern void ItemGetSocketedGemInstance(TooltipSockItemObj* itemObj, uint32_t socketIdx, TooltipSockGemInstance* outGem);
extern void ModListCopyAssign(TooltipSockModList* dst, const TooltipSockModList* src);
extern void BonusListCopyAssign(TooltipSockBonusList* dst, const TooltipSockBonusList* src);
extern void BonusListDestroy(TooltipSockBonusList* list);
extern void HeapFreeTagged(void* ptr, const char* tag, uint32_t allocFlags);
extern int32_t ResolveGemSparseAsync(
    void* itemCache,
    TooltipSockFrame* tooltip,
    TooltipSockContext* ctx,
    TooltipSockGemInstance* gem,
    TooltipSockItemSparse** outGemSparse);
extern uint16_t GemPropertiesGetEnchantId(const void* gemPropertiesRec);
extern uint8_t SocketMatchesGemColor(const TooltipSockItemSparse* itemSparse, uint16_t gemPropertiesId, uint32_t socketIdx);
extern uint32_t ItemDescGetEnchantId(void* descriptorBase, uint32_t slot);
extern int32_t PlayerFindSkillIndex(TooltipSockUnitObj* player, uint16_t skillId);
extern const char* SkillLineGetDisplayName(const void* skillRec);
extern uint8_t SpellDbHasRecord(void* spellDb, uint32_t spellId);
extern uint8_t PlayerKnowsSpell(TooltipSockUnitObj* player, uint32_t spellId, uint32_t context, void* unused);
extern uint8_t ItemHasActiveOwnerFlag(TooltipSockItemObj* itemObj);
extern void* SpellGetMiscRecord(uint32_t spellId);
extern uint8_t SpellMiscHasAttr(void* spellMisc, uint64_t a2, uint64_t mask);
extern int32_t ItemGetEnchantScaling(TooltipSockItemObj* itemObj, uint32_t slot, uint32_t itemContext);
extern uint32_t ItemScaleResolveCurve(uint32_t scaleLevel, uint32_t itemContext);
extern int32_t TooltipGetPreviewEnchantScaling(uint32_t slot, uint32_t previewScaleParam, uint32_t curveVal);
extern int32_t ItemGetEnchantRemainingMs(TooltipSockItemObj* itemObj, uint32_t slot);
extern int32_t ItemDescGetEnchantCharges(void* descriptorBase, uint32_t slot);
extern void FormatAppendCharges(char* dstBuf, const char* fmt, uint32_t charges);
extern void UnitResolveInspectTarget(TooltipSockUnitObj* unit);
extern int32_t TooltipFormatEnchantConditions(
    TooltipSockUnitObj* unit,
    const TooltipSockEnchantRec* enchantRec,
    char* outBuf,
    uint32_t outCap,
    int32_t includeDetails);
extern uint32_t GemInstanceGetIconFileDataId(TooltipSockGemInstance* gem, void* unused);

namespace {

static constexpr uint32_t kTooltipMaxEnchantSlots = 13u;
static constexpr uint32_t kTooltipFirstSocketSlot = 2u;
static constexpr uint32_t kTooltipSocketSlotCount = 3u;
static constexpr uint32_t kTooltipBonusSocketEnchantSlot = 6u;
static constexpr uint32_t kTooltipFirstPassSlot = 8u;
static constexpr uint32_t kTooltipFirstPassCount = 5u;

static constexpr uint8_t kTooltipPreviewModeBit = 0x40u;
static constexpr uint32_t kTooltipItemSuppressedEnchantsBit = 0x2000u;

static constexpr uint64_t kMsPerDay = 0x5265C00ull;
static constexpr uint64_t kMsPerHour = 0x36EE80ull;
static constexpr uint64_t kMsPerMinute = 0xEA60ull;
static constexpr uint64_t kMsPerSecond = 0x3E8ull;

static void CopyBounded(char* dst, size_t dstCap, const char* src) {
    if (dstCap == 0) {
        return;
    }
    size_t i = 0;
    while (i + 1 < dstCap && src[i] != '\0') {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

static void AppendBounded(char* dst, size_t dstCap, const char* src) {
    if (dstCap == 0) {
        return;
    }
    size_t len = std::strlen(dst);
    if (len >= dstCap - 1) {
        return;
    }
    CopyBounded(dst + len, dstCap - len, src);
}

static void UppercaseAsciiInPlace(char* str) {
    for (char* p = str; *p != '\0'; ++p) {
        *p = static_cast<char>(std::toupper(static_cast<unsigned char>(*p)));
    }
}

static void EmitSpacerIfNeeded(TooltipSockFrame* tooltip, TooltipSockContext* ctx) {
    if (ctx->needsSpacerBeforeSockets && !ctx->spacerEmitted) {
        TooltipAddLine(tooltip, " ", 0, &g_colorWhite, &g_colorWhite, 0, 0);
        ctx->spacerEmitted = 1;
    }
}

static bool PlayerMeetsSkillRequirement(
    TooltipSockUnitObj* player,
    uint16_t requiredSkillId,
    uint16_t requiredSkillRank) {
    if (requiredSkillId == 0) {
        return true;
    }
    int32_t skillIdx = PlayerFindSkillIndex(player, requiredSkillId);
    if (skillIdx < 0) {
        return false;
    }
    TooltipSockSkillArray* skills = player->skillData;
    uint32_t rank = skills->skillRank[skillIdx];
    if (rank != 0) {
        rank += skills->skillTempBonus[skillIdx];
    }
    return rank >= requiredSkillRank;
}

static void CleanupGemInstanceManual(TooltipSockGemInstance* gem) {
    if (gem->bonusList.extraCapAndFlags >= 0) {
        HeapFreeTagged(gem->bonusList.extraData, g_tagBonusExtra, 0xFFFFFFFAu);
        gem->bonusList.extraData = nullptr;
    }
    if ((gem->bonusList.primaryFlags & 0x8000000000000000ull) == 0) {
        HeapFreeTagged(gem->bonusList.primaryData, g_tagBonusPrimary, 0xFFFFFFFAu);
        gem->bonusList.primaryData = nullptr;
    }
    if (gem->modList.capacityAndFlags >= 0) {
        HeapFreeTagged(gem->modList.data, g_tagModList, 0xFFFFFFFAu);
    }
}

static void CleanupGemInstanceStandard(TooltipSockGemInstance* gem) {
    BonusListDestroy(&gem->bonusList);
    if (gem->modList.capacityAndFlags >= 0) {
        HeapFreeTagged(gem->modList.data, g_tagModList, 0xFFFFFFFAu);
    }
}

static void EmitEmptyNamedSocket(
    TooltipSockFrame* tooltip,
    TooltipSockContext* ctx,
    uint32_t socketType,
    bool emitSpacer) {
    char upperName[32];
    char keyBuf[2048];
    char pathBuf[4096];

    const char* socketName = SocketTypeGetName(socketType);
    CopyBounded(upperName, sizeof(upperName), socketName);
    UppercaseAsciiInPlace(upperName);

    CopyBounded(keyBuf, sizeof(keyBuf), "EMPTY_SOCKET_");
    AppendBounded(keyBuf, sizeof(keyBuf), upperName);

    if (emitSpacer) {
        EmitSpacerIfNeeded(tooltip, ctx);
    }

    const char* locText = GlobalStringGet(keyBuf, 0xFFFFFFFFu, nullptr);
    TooltipAddLine(tooltip, locText, 0, &g_colorGray, &g_colorGray, 0, 0);

    FormatPrintf1(pathBuf, "Interface\\ItemSocketingFrame\\UI-EmptySocket-%s.blp", socketName);
    int32_t iconIdx = -1;
    TooltipSockIconLayout layout = g_defaultSocketIconLayout;
    if (TooltipReserveIconSlot(tooltip, &layout, &iconIdx)) {
        uint32_t idx = tooltip->iconCount;
        void* tex = tooltip->iconTextures[idx];
        tooltip->iconCount = idx + 1;
        TextureSetPath(tex, pathBuf, 0, 0, 1, 1, 0);
    }
}

static void EmitSkillRequirementLine(
    TooltipSockFrame* tooltip,
    TooltipSockContext* ctx,
    uint16_t skillId,
    uint16_t skillRank,
    const char* reqSkillKey,
    const char* minSkillKey,
    bool useSprintf) {
    uint8_t status = 0;
    const void* skillRec = Db2GetRecord(g_skillLineDb, skillId, nullptr, &status);
    const char* key = (skillRank != 0) ? minSkillKey : reqSkillKey;

    char fmtBuf[2048];
    char outBuf[4096];
    GlobalStringCopy(key, fmtBuf, sizeof(fmtBuf), -1, 0, 0);

    const char* skillName = SkillLineGetDisplayName(skillRec);
    if (useSprintf) {
        if (skillRank != 0) {
            FormatSprintf(outBuf, sizeof(outBuf), fmtBuf, skillName, static_cast<uint32_t>(skillRank));
        } else {
            FormatSprintf(outBuf, sizeof(outBuf), fmtBuf, skillName);
        }
    } else {
        if (skillRank != 0) {
            FormatPrintf2(outBuf, fmtBuf, skillName, static_cast<uint32_t>(skillRank));
        } else {
            FormatPrintf1(outBuf, fmtBuf, skillName);
        }
    }

    EmitSpacerIfNeeded(tooltip, ctx);
    TooltipAddLine(tooltip, outBuf, 0, &g_colorRed, &g_colorRed, 0, 0);
}

} // namespace

int64_t TooltipAddSocketsAndEnchants(
    TooltipSockFrame* tooltip,
    TooltipSockItemInfo* itemInfo,
    TooltipSockContext* ctx,
    bool compareMode,
    TooltipSockEnchantRec** outEnchantRec) {
    int64_t result = 0;
    uint32_t totalSockets = 0;
    uint8_t dbStatus = 0;

    if (ctx->itemObj != nullptr) {
        result = static_cast<int64_t>(ItemGetTotalSocketCount(ctx->itemObj));
        totalSockets = static_cast<uint32_t>(result);
    } else {
        const TooltipSockItemSparse* sparse = ctx->itemSparse;
        uint32_t count = (sparse->socketTypes[0] != 0) ? 1u : 0u;
        if (sparse->socketTypes[1] != 0) {
            ++count;
        }
        if (sparse->socketTypes[2] != 0) {
            ++count;
        }
        result = static_cast<int64_t>(count);
        totalSockets = count;

        if ((tooltip->flags2204 & kTooltipPreviewModeBit) != 0) {
            uint32_t bonusEnchantId = static_cast<uint32_t>(tooltip->previewEnchants[kTooltipBonusSocketEnchantSlot]);
            if (bonusEnchantId != 0) {
                TooltipSockEnchantRec* bonusRec = static_cast<TooltipSockEnchantRec*>(
                    Db2GetRecord(g_spellItemEnchantmentDb, bonusEnchantId, nullptr, &dbStatus));
                result = reinterpret_cast<int64_t>(bonusRec);
                if (bonusRec != nullptr) {
                    for (int32_t e = 0; e < 3; ++e) {
                        if (bonusRec->effectType[e] == 8u) {
                            result = e;
                            totalSockets = static_cast<uint32_t>(bonusRec->effectPointsMin[e]) + count;
                            break;
                        }
                    }
                }
            }
        }
    }

    if (ctx->suppressSockets != 0) {
        return result;
    }

    char lineBuf[2048];
    char scratchBuf[4096];
    char timeKeyBuf[256];
    char descBuf[2048];

    // Static item tooltip path (no live item instance and not actively previewing enchants).
    if (ctx->itemObj == nullptr &&
        ((tooltip->flags2204 & kTooltipPreviewModeBit) == 0 || itemInfo->suppressPreviewEnchants != 0)) {
        if (!ItemSparseSuppressesSockets(ctx->itemSparse, nullptr)) {
            for (uint32_t slot = 0; slot < kTooltipMaxEnchantSlots; ++slot) {
                if (slot >= kTooltipFirstSocketSlot && slot < kTooltipFirstSocketSlot + kTooltipSocketSlotCount) {
                    uint32_t sockIdx = slot - kTooltipFirstSocketSlot;
                    uint8_t sockType = ctx->itemSparse->socketTypes[sockIdx];
                    if (sockType != 0) {
                        EmitEmptyNamedSocket(tooltip, ctx, sockType, true);
                    }
                }
            }
        }

        uint16_t bonusId = ctx->itemSparse->socketBonusEnchantId;
        if (bonusId != 0) {
            TooltipSockEnchantRec* bonusRec = static_cast<TooltipSockEnchantRec*>(
                Db2GetRecord(g_spellItemEnchantmentDb, bonusId, nullptr, &dbStatus));
            if (bonusRec != nullptr) {
                FormatEnchantDescription(
                    bonusRec,
                    descBuf,
                    sizeof(descBuf),
                    ctx->useShortDesc,
                    0,
                    ctx->viewerUnit->unitFields->playerLevel,
                    compareMode);
                const char* bonusFmt = GlobalStringGet("ITEM_SOCKET_BONUS", 0xFFFFFFFFu, nullptr);
                FormatSprintf(scratchBuf, sizeof(scratchBuf), bonusFmt, descBuf);
                TooltipSockColor bonusColor = g_colorGray;
                EmitSpacerIfNeeded(tooltip, ctx);
                TooltipAddLine(tooltip, scratchBuf, 0, &bonusColor, &bonusColor, 0, 0);
            }
        }

        const TooltipSockItemSparse* sparse = ctx->itemSparse;
        if (sparse->randomSuffixId != 0 || sparse->randomPropertyId != 0 ||
            (result = static_cast<int64_t>(ItemSparseHasFlag(sparse, 4u)), static_cast<uint8_t>(result) != 0)) {
            ctx->needsSpacerBeforeSockets = 1;
            const char* randText = GlobalStringGet("ITEM_RANDOM_ENCHANT", 0xFFFFFFFFu, nullptr);
            return TooltipAddLine(tooltip, randText, 0, &g_colorGreen, &g_colorGreen, 0, 0);
        }
        return result;
    }

    TooltipSockUnitObj* levelSourceUnit = (ctx->ownerUnit != nullptr) ? ctx->ownerUnit : ctx->viewerUnit;
    uint32_t allSocketsMatched = 1u;

    // Two-pass traversal: pass 0 emits slots 8..12, pass 1 emits slots 0..7.
    for (int32_t pass = 0; pass < 2; ++pass) {
        bool wantHighSlots = (pass == 0);
        for (uint32_t slot = 0; slot < kTooltipMaxEnchantSlots; ++slot) {
            bool isHighSlot = (slot >= kTooltipFirstPassSlot &&
                               slot < kTooltipFirstPassSlot + kTooltipFirstPassCount);
            if (wantHighSlots != isHighSlot) {
                continue;
            }

            int32_t enchantId = 0;
            if (ctx->itemObj != nullptr) {
                char descStateScratch[16];
                TooltipSockItemDescState* state =
                    ctx->itemObj->descriptorVtable->getState(&ctx->itemObj->descriptorVtable, descStateScratch, nullptr);
                if ((state->flags & kTooltipItemSuppressedEnchantsBit) == 0) {
                    enchantId = ctx->itemObj->dynamicFields->enchants[slot].enchantId;
                }
            } else {
                enchantId = tooltip->previewEnchants[slot];
            }

            TooltipSockGemInstance gem;
            GemInstanceInit(&gem);

            bool isSocketSlot = (slot >= kTooltipFirstSocketSlot &&
                                 slot < kTooltipFirstSocketSlot + kTooltipSocketSlotCount);
            uint32_t sockIdx = slot - kTooltipFirstSocketSlot;
            bool slotHasActiveSocket = false;

            if (isSocketSlot) {
                slotHasActiveSocket = (sockIdx < totalSockets);
                enchantId = 0;

                TooltipSockItemObj* pendingGemItem = nullptr;
                if (itemInfo->isSocketingUiPreview != 0) {
                    TooltipSockGuid128 pendingGuid = (sockIdx < kTooltipSocketSlotCount)
                        ? g_pendingSocketItemGuids[sockIdx]
                        : TooltipSockGuid128{0, 0};
                    pendingGemItem = ObjectMgrFindObject(
                        &pendingGuid,
                        2u,
                        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp",
                        7533);
                }

                if (pendingGemItem != nullptr) {
                    ItemCopyGemInstanceFromItem(pendingGemItem, &gem);
                } else if (ctx->itemObj != nullptr) {
                    ItemGetSocketedGemInstance(ctx->itemObj, sockIdx, &gem);
                } else {
                    const TooltipSockGemInstance& srcGem = tooltip->previewGems[sockIdx];
                    gem.itemId = srcGem.itemId;
                    gem.hasRandom = srcGem.hasRandom;
                    ModListCopyAssign(&gem.modList, &srcGem.modList);
                    gem.flag40 = srcGem.flag40;
                    if (&gem.bonusList != &srcGem.bonusList) {
                        BonusListCopyAssign(&gem.bonusList, &srcGem.bonusList);
                        gem.bonusList.reserved24 = 0;
                    }
                    gem.bonusList.bonusCount = srcGem.bonusList.bonusCount;
                    gem.contextId = srcGem.contextId;
                    gem.extraParam = srcGem.extraParam;
                }

                TooltipSockItemSparse* gemSparse = nullptr;
                if (gem.itemId != 0) {
                    if (ResolveGemSparseAsync(g_itemCacheDb, tooltip, ctx, &gem, &gemSparse) == 0 &&
                        gemSparse != nullptr) {
                        uint8_t gemStatus = 0;
                        const void* gemPropRec = Db2GetRecord(
                            g_gemPropertiesDb,
                            gemSparse->gemPropertiesId,
                            nullptr,
                            &gemStatus);
                        if (gemPropRec != nullptr) {
                            enchantId = static_cast<int32_t>(GemPropertiesGetEnchantId(gemPropRec));
                        }
                    }
                }

                if (ctx->itemSparse->socketTypes[sockIdx] != 0) {
                    if (gemSparse == nullptr ||
                        !SocketMatchesGemColor(ctx->itemSparse, gemSparse->gemPropertiesId, sockIdx)) {
                        allSocketsMatched = 0u;
                    }
                }
            }

            if (enchantId == 0) {
                if (isSocketSlot && slotHasActiveSocket && itemInfo->isSocketingUiPreview == 0) {
                    uint8_t sockType = ctx->itemSparse->socketTypes[sockIdx];
                    if (sockType != 0) {
                        allSocketsMatched = 0u;
                    }

                    if (!ItemSparseSuppressesSockets(ctx->itemSparse, nullptr)) {
                        if (sockType != 0) {
                            EmitEmptyNamedSocket(tooltip, ctx, sockType, false);
                        } else {
                            // Bonus prismatic socket (e.g., Eternal Belt Buckle / Blacksmithing socket).
                            uint32_t bonusSockEnchantId = 0;
                            if (ctx->itemObj != nullptr) {
                                bonusSockEnchantId = ItemDescGetEnchantId(
                                    &ctx->itemObj->descriptorVtable,
                                    kTooltipBonusSocketEnchantSlot);
                            } else if ((tooltip->flags2204 & kTooltipPreviewModeBit) != 0) {
                                bonusSockEnchantId = static_cast<uint32_t>(
                                    tooltip->previewEnchants[kTooltipBonusSocketEnchantSlot]);
                            }

                            uint8_t prismaticStatus = 0;
                            TooltipSockEnchantRec* bonusSockRec = static_cast<TooltipSockEnchantRec*>(
                                Db2GetRecord(g_spellItemEnchantmentDb, bonusSockEnchantId, nullptr, &prismaticStatus));

                            if (bonusSockEnchantId != 0 && bonusSockRec != nullptr && bonusSockRec->requiredSkillId != 0) {
                                bool meetsSkill = PlayerMeetsSkillRequirement(
                                    ctx->viewerUnit,
                                    bonusSockRec->requiredSkillId,
                                    bonusSockRec->requiredSkillRank);
                                int32_t reqLevel = static_cast<int32_t>(bonusSockRec->requiredPlayerLevel);
                                int32_t playerLevel = ctx->viewerUnit->unitFields->playerLevel;

                                EmitSpacerIfNeeded(tooltip, ctx);
                                const TooltipSockColor* sockColor =
                                    (!meetsSkill || reqLevel > playerLevel) ? &g_colorRed : &g_colorGray;
                                const char* prismaticText = GlobalStringGet("EMPTY_SOCKET_PRISMATIC", 0xFFFFFFFFu, nullptr);
                                TooltipAddLine(tooltip, prismaticText, 0, sockColor, sockColor, 0, 0);

                                int32_t iconIdx = -1;
                                TooltipSockIconLayout layout = g_defaultSocketIconLayout;
                                TooltipAddTextureByPath(
                                    tooltip,
                                    "Interface\\ItemSocketingFrame\\UI-EmptySocket-Prismatic.blp",
                                    &layout,
                                    &iconIdx);

                                if (!meetsSkill) {
                                    EmitSkillRequirementLine(
                                        tooltip,
                                        ctx,
                                        bonusSockRec->requiredSkillId,
                                        bonusSockRec->requiredSkillRank,
                                        "SOCKET_ITEM_REQ_SKILL",
                                        "SOCKET_ITEM_MIN_SKILL",
                                        true);
                                }
                                if (reqLevel > playerLevel) {
                                    GlobalStringCopy("SOCKET_ITEM_REQ_LEVEL", lineBuf, sizeof(lineBuf), -1, 0, 0);
                                    FormatSprintf(scratchBuf, sizeof(scratchBuf), lineBuf, reqLevel);
                                }
                            } else {
                                EmitSpacerIfNeeded(tooltip, ctx);
                                const char* prismaticText = GlobalStringGet("EMPTY_SOCKET_PRISMATIC", 0xFFFFFFFFu, nullptr);
                                TooltipAddLine(tooltip, prismaticText, 0, &g_colorGray, &g_colorGray, 0, 0);

                                int32_t iconIdx = -1;
                                TooltipSockIconLayout layout = g_defaultSocketIconLayout;
                                TooltipAddTextureByPath(
                                    tooltip,
                                    "Interface\\ItemSocketingFrame\\UI-EmptySocket-Prismatic.blp",
                                    &layout,
                                    &iconIdx);
                            }
                        }
                    }
                }
                CleanupGemInstanceStandard(&gem);
                continue;
            }

            if (slot == kTooltipBonusSocketEnchantSlot) {
                CleanupGemInstanceManual(&gem);
                continue;
            }

            uint16_t itemBonusId = ctx->itemSparse->socketBonusEnchantId;
            if ((itemBonusId != 0 && static_cast<int32_t>(itemBonusId) == enchantId) ||
                (isSocketSlot && ItemSparseSuppressesSockets(ctx->itemSparse, nullptr))) {
                CleanupGemInstanceManual(&gem);
                continue;
            }

            uint8_t enchantStatus = 0;
            uint32_t absEnchantId = static_cast<uint32_t>(std::abs(enchantId));
            TooltipSockEnchantRec* enchantRec = static_cast<TooltipSockEnchantRec*>(
                Db2GetRecord(g_spellItemEnchantmentDb, absEnchantId, nullptr, &enchantStatus));
            if (enchantRec == nullptr) {
                CleanupGemInstanceStandard(&gem);
                continue;
            }

            uint32_t effectSpellId = 0;
            uint8_t spellExists = 0;
            uint8_t effType = enchantRec->effectType[0];
            if (effType == 3u || effType == 1u) {
                effectSpellId = enchantRec->effectArg0;
                spellExists = SpellDbHasRecord(g_spellDb, effectSpellId);
                effType = enchantRec->effectType[0];
            }

            // Special enchant effect type 7 (use/proc spell recorded on context + outEnchantRec).
            if (effType == 7u) {
                ctx->specialEnchantSpellId = enchantRec->effectArg0;
                int32_t charges = 0;
                if (ctx->itemObj != nullptr) {
                    char stateBuf[16];
                    TooltipSockItemDescState* state =
                        ctx->itemObj->descriptorVtable->getState(&ctx->itemObj->descriptorVtable, stateBuf, nullptr);
                    if ((state->flags & kTooltipItemSuppressedEnchantsBit) == 0) {
                        charges = ctx->itemObj->dynamicFields->enchants[slot].charges;
                    }
                } else {
                    charges = tooltip->previewCharges[slot];
                }
                ctx->specialEnchantCharges = charges;
                *outEnchantRec = enchantRec;
                CleanupGemInstanceManual(&gem);
                continue;
            }

            // Filter out unknown equip-spell enchants (type 3) or hidden high-slot enchants (type 5).
            if (effType == 3u) {
                if (ctx->ownerUnit == ctx->viewerUnit && spellExists != 0) {
                    if (ctx->viewerUnit != nullptr &&
                        !PlayerKnowsSpell(ctx->viewerUnit, effectSpellId, itemInfo->spellCheckContext, nullptr)) {
                        CleanupGemInstanceManual(&gem);
                        continue;
                    }
                }
            } else if (isHighSlot && effType == 5u) {
                CleanupGemInstanceManual(&gem);
                continue;
            }

            // Determine line color.
            TooltipSockColor lineColor = g_colorEnchantDefault;
            if (!isSocketSlot) {
                bool grayedOut = false;
                if (ctx->ownerUnit != nullptr && spellExists != 0 && ctx->itemObj != nullptr) {
                    bool activeFlag = (ItemHasActiveOwnerFlag(ctx->itemObj) != 0);
                    if (effectSpellId != 0 && !activeFlag && (ctx->ownerUnit->unitMiscFlags & 4u) != 0) {
                        void* spellMisc = SpellGetMiscRecord(effectSpellId);
                        if (!SpellMiscHasAttr(spellMisc, 0, 0x2000ull)) {
                            lineColor = g_colorGray;
                            grayedOut = true;
                        }
                    }
                }
                if (!grayedOut && slot < kTooltipFirstPassSlot) {
                    lineColor = (enchantId > 0) ? g_colorGreen : g_colorYellow;
                }
            }

            // Format base enchant text.
            int32_t scalingVal = 0;
            if (ctx->itemObj != nullptr) {
                scalingVal = ItemGetEnchantScaling(ctx->itemObj, slot, ctx->itemLevelOrContext);
            } else {
                uint32_t curveVal = ItemScaleResolveCurve(itemInfo->itemScaleLevel, ctx->itemLevelOrContext);
                scalingVal = TooltipGetPreviewEnchantScaling(slot, tooltip->previewScaleParam, curveVal);
            }

            FormatEnchantDescription(
                enchantRec,
                lineBuf,
                sizeof(lineBuf),
                ctx->useShortDesc,
                scalingVal,
                levelSourceUnit->unitFields->playerLevel,
                compareMode);

            // Format remaining duration if temporary enchant.
            int32_t remainingMs = 0;
            if (ctx->itemObj != nullptr) {
                remainingMs = ItemGetEnchantRemainingMs(ctx->itemObj, slot);
            }
            if (remainingMs != 0) {
                scratchBuf[0] = '\0';
                const char* unitFmt = nullptr;
                uint64_t displayVal = 0;
                uint64_t rem = static_cast<uint64_t>(static_cast<int64_t>(remainingMs));
                if (rem >= kMsPerDay) {
                    unitFmt = "%s_DAYS";
                    displayVal = (rem - 1ull) / kMsPerDay + 1ull;
                } else if (rem >= kMsPerHour) {
                    uint64_t hours = (rem - 1ull) / kMsPerHour;
                    if (hours == 23ull) {
                        unitFmt = "%s_DAYS";
                        displayVal = 1ull;
                    } else {
                        unitFmt = "%s_HOURS";
                        displayVal = hours + 1ull;
                    }
                } else if (rem >= kMsPerMinute) {
                    uint64_t mins = (rem - 1ull) / kMsPerMinute;
                    if (mins == 59ull) {
                        unitFmt = "%s_HOURS";
                        displayVal = 1ull;
                    } else {
                        unitFmt = "%s_MIN";
                        displayVal = mins + 1ull;
                    }
                } else {
                    unitFmt = "%s_SEC";
                    displayVal = (rem - 1ull) / kMsPerSecond + 1ull;
                }

                FormatPrintf1(timeKeyBuf, unitFmt, "ITEM_ENCHANT_TIME_LEFT");
                const char* timeFmt = GlobalStringGet(timeKeyBuf, 0xFFFFFFFFu, nullptr);
                FormatSprintf(scratchBuf, sizeof(scratchBuf), timeFmt, lineBuf, static_cast<uint32_t>(displayVal));
                ctx->hasTimedEnchant = 1;
            } else {
                CopyBounded(scratchBuf, sizeof(scratchBuf), lineBuf);
            }

            // Append spell charges if present (and not marked inactive).
            int32_t charges = (ctx->itemObj != nullptr)
                ? ItemDescGetEnchantCharges(&ctx->itemObj->descriptorVtable, slot)
                : tooltip->previewCharges[slot];
            if (charges != 0) {
                bool suppressCharges = false;
                if (ctx->itemObj != nullptr) {
                    charges = ItemDescGetEnchantCharges(&ctx->itemObj->descriptorVtable, slot);
                    if ((ctx->itemObj->dynamicFields->enchants[slot].inactiveFlags & 0x7Fu) != 0) {
                        lineColor = g_colorGray;
                        suppressCharges = true;
                    }
                }
                if (!suppressCharges) {
                    AppendBounded(scratchBuf, sizeof(scratchBuf), " (");
                    const char* chargesFmt = GlobalStringGet("ITEM_SPELL_CHARGES", 0xFFFFFFFFu, nullptr);
                    FormatAppendCharges(scratchBuf, chargesFmt, static_cast<uint32_t>(charges));
                    AppendBounded(scratchBuf, sizeof(scratchBuf), ")");
                }
            }

            // Evaluate enchant skill, level, and bonus-socket skill requirements.
            descBuf[0] = '\0';
            bool meetsEnchantSkill = PlayerMeetsSkillRequirement(
                ctx->viewerUnit,
                enchantRec->requiredSkillId,
                enchantRec->requiredSkillRank);
            bool meetsBonusSocketSkill = true;
            uint32_t bonusSocketCheckId = 0;

            int32_t enchantReqLevel = static_cast<int32_t>(enchantRec->requiredPlayerLevel);
            int32_t viewerLevel = ctx->viewerUnit->unitFields->playerLevel;

            bool hasBonusSocket = (ctx->itemObj != nullptr)
                ? (ItemDescGetEnchantId(&ctx->itemObj->descriptorVtable, kTooltipBonusSocketEnchantSlot) != 0)
                : (tooltip->previewEnchants[kTooltipBonusSocketEnchantSlot] != 0);

            if (!isSocketSlot && !isHighSlot) {
                if (slot == 0 || slot < kTooltipFirstPassSlot) {
                    const TooltipSockColor* finalColor =
                        (!meetsEnchantSkill || enchantReqLevel > viewerLevel) ? &g_colorRed : &lineColor;
                    TooltipAddLine(tooltip, scratchBuf, 0, finalColor, finalColor, 0, 0);
                }
            } else {
                if (isSocketSlot && (ctx->itemSparse->socketTypes[sockIdx] == 0 || hasBonusSocket)) {
                    if (ctx->itemObj != nullptr) {
                        bonusSocketCheckId = ItemDescGetEnchantId(&ctx->itemObj->descriptorVtable, slot);
                    } else if ((tooltip->flags2204 & kTooltipPreviewModeBit) != 0) {
                        bonusSocketCheckId = static_cast<uint32_t>(tooltip->previewEnchants[slot]);
                    }
                    if (bonusSocketCheckId != 0) {
                        uint8_t bonusSockStatus = 0;
                        TooltipSockEnchantRec* bonusSockRec = static_cast<TooltipSockEnchantRec*>(
                            Db2GetRecord(g_spellItemEnchantmentDb, bonusSocketCheckId, nullptr, &bonusSockStatus));
                        if (bonusSockRec != nullptr && bonusSockRec->requiredSkillId != 0) {
                            bool skillOk = PlayerMeetsSkillRequirement(
                                ctx->viewerUnit,
                                bonusSockRec->requiredSkillId,
                                bonusSockRec->requiredSkillRank);
                            meetsBonusSocketSkill =
                                skillOk && (enchantReqLevel <= ctx->viewerUnit->unitFields->playerLevel);
                        }
                    }
                }

                TooltipSockUnitObj* inspectUnit = reinterpret_cast<TooltipSockUnitObj*>(ObjectMgrFindObject(
                    &itemInfo->inspectUnitGuid,
                    16u,
                    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp",
                    7675));
                if (inspectUnit != nullptr) {
                    if ((g_objectTypeFlagsTable[inspectUnit->objectTypeId] & 0x20u) != 0) {
                        UnitResolveInspectTarget(inspectUnit);
                    }
                } else {
                    inspectUnit = ctx->viewerUnit;
                }

                int32_t conditionActive = TooltipFormatEnchantConditions(
                    inspectUnit,
                    enchantRec,
                    descBuf,
                    sizeof(descBuf),
                    1);
                const char* colorHex = g_hexColorReqFailed;
                if (meetsBonusSocketSkill && meetsEnchantSkill && enchantReqLevel <= viewerLevel) {
                    colorHex = (conditionActive != 0) ? g_hexColorActive : g_hexColorInactive;
                }

                FormatPrintf3(lineBuf, "|c%s%s%s", colorHex, scratchBuf, "|r");
                AppendBounded(lineBuf, sizeof(lineBuf), descBuf);

                if (!isHighSlot) {
                    EmitSpacerIfNeeded(tooltip, ctx);
                } else {
                    ctx->needsSpacerBeforeSockets = 1;
                }

                TooltipAddLine(tooltip, lineBuf, 0, &g_colorWhite, &g_colorWhite, 1, 0);

                if (isSocketSlot) {
                    int32_t iconIdx = -1;
                    TooltipSockIconLayout layout = g_defaultSocketIconLayout;
                    uint32_t gemIconId = GemInstanceGetIconFileDataId(&gem, nullptr);
                    TooltipAddTextureByFileDataId(tooltip, gemIconId, &layout, &iconIdx);
                }
            }

            if (!meetsEnchantSkill && enchantRec->requiredSkillId != 0) {
                EmitSkillRequirementLine(
                    tooltip,
                    ctx,
                    enchantRec->requiredSkillId,
                    enchantRec->requiredSkillRank,
                    "ENCHANT_ITEM_REQ_SKILL",
                    "ENCHANT_ITEM_MIN_SKILL",
                    false);
            }

            if (enchantReqLevel > viewerLevel) {
                GlobalStringCopy("ENCHANT_ITEM_REQ_LEVEL", lineBuf, sizeof(lineBuf), -1, 0, 0);
                FormatSprintf(scratchBuf, sizeof(scratchBuf), lineBuf, enchantReqLevel);
                EmitSpacerIfNeeded(tooltip, ctx);
                TooltipAddLine(tooltip, scratchBuf, 0, &g_colorRed, &g_colorRed, 0, 0);
            }

            if (!meetsBonusSocketSkill && bonusSocketCheckId != 0) {
                uint8_t bonusSockStatus = 0;
                TooltipSockEnchantRec* bonusSockRec = static_cast<TooltipSockEnchantRec*>(
                    Db2GetRecord(g_spellItemEnchantmentDb, bonusSocketCheckId, nullptr, &bonusSockStatus));
                if (bonusSockRec != nullptr && bonusSockRec->requiredSkillId != 0) {
                    EmitSkillRequirementLine(
                        tooltip,
                        ctx,
                        bonusSockRec->requiredSkillId,
                        bonusSockRec->requiredSkillRank,
                        "SOCKET_ITEM_REQ_SKILL",
                        "SOCKET_ITEM_MIN_SKILL",
                        false);
                }
            }

            CleanupGemInstanceStandard(&gem);
        }
    }

    // Proposed enchant preview footer.
    if ((tooltip->flags2204 & kTooltipPreviewModeBit) != 0 && tooltip->proposedEnchantSpellId != 0) {
        TooltipSockProposedRec* spellNameRec = static_cast<TooltipSockProposedRec*>(
            Db2GetRecord(g_spellNameDb, tooltip->proposedEnchantSpellId, nullptr, &dbStatus));
        if (spellNameRec != nullptr) {
            GlobalStringCopy("ITEM_PROPOSED_ENCHANT", descBuf, sizeof(descBuf), -1, 0, 0);
            const char* spellName = (spellNameRec->nameOffset != 0)
                ? (reinterpret_cast<const char*>(spellNameRec) + spellNameRec->nameOffset)
                : g_emptyFallbackStr;
            FormatSprintf(scratchBuf, sizeof(scratchBuf), descBuf, spellName);
            TooltipAddLine(tooltip, scratchBuf, 0, &g_colorGreen, &g_colorGreen, 0, 0);

            const char* disclaimer = GlobalStringGet("ITEM_ENCHANT_DISCLAIMER", 0xFFFFFFFFu, nullptr);
            TooltipAddLine(tooltip, disclaimer, 0, &g_colorYellow, &g_colorYellow, 0, 0);
        }
    }

    // Final socket bonus line (green when every colored socket matches, otherwise gray).
    result = reinterpret_cast<int64_t>(ctx->itemSparse);
    if (ctx->itemSparse->socketBonusEnchantId != 0) {
        TooltipSockEnchantRec* bonusRec = static_cast<TooltipSockEnchantRec*>(
            Db2GetRecord(g_spellItemEnchantmentDb, ctx->itemSparse->socketBonusEnchantId, nullptr, &dbStatus));
        result = reinterpret_cast<int64_t>(bonusRec);
        if (bonusRec != nullptr) {
            FormatEnchantDescription(
                bonusRec,
                descBuf,
                sizeof(descBuf),
                ctx->useShortDesc,
                0,
                levelSourceUnit->unitFields->playerLevel,
                compareMode);
            const char* bonusFmt = GlobalStringGet("ITEM_SOCKET_BONUS", 0xFFFFFFFFu, nullptr);
            FormatSprintf(scratchBuf, sizeof(scratchBuf), bonusFmt, descBuf);
            TooltipSockColor bonusColor = (allSocketsMatched != 0) ? g_colorGreen : g_colorGray;
            result = TooltipAddLine(tooltip, scratchBuf, 0, &bonusColor, &bonusColor, 0, 0);
        }
    }

    // Trailing random enchant marker for non-live, non-preview items.
    if (ctx->itemObj == nullptr && (tooltip->flags2204 & kTooltipPreviewModeBit) == 0) {
        const TooltipSockItemSparse* sparse = ctx->itemSparse;
        bool hasRandSuffix = (sparse->randomSuffixId != 0);
        bool hasRandProp = false;
        if (!hasRandSuffix) {
            hasRandProp = (sparse->randomPropertyId != 0) || (ItemSparseHasFlag(sparse, 4u) != 0);
        }
        if (hasRandSuffix || (hasRandProp && (ctx->itemSparse->flagsByte408 & 8u) != 0)) {
            ctx->needsSpacerBeforeSockets = 1;
            const char* randText = GlobalStringGet("ITEM_RANDOM_ENCHANT", 0xFFFFFFFFu, nullptr);
            return TooltipAddLine(tooltip, randText, 0, &g_colorGreen, &g_colorGreen, 0, 0);
        }
    }

    return result;
}

} // namespace wow
