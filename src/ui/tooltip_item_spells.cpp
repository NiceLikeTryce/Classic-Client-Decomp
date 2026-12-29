#include "wow/tooltip_item_spells.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern uint8_t  g_db2ItemClassTable[];
extern uint8_t  g_db2SpellNameTable[];
extern uint64_t g_db2ItemSparseCacheVtable;
extern uint32_t g_tooltipColorGreen;
extern uint32_t g_tooltipColorRed;
extern uint32_t g_tooltipColorGray;
extern uint32_t g_tooltipColorWhite;
extern void*    g_reagentCallbackBaseVtable;
extern void*    g_reagentCallbackDerivedVtable;

extern uint8_t     TooltipItemHasClassInfo(TooltipItemSparseRecord* rec, TooltipSpellRenderState* state);
extern const void* TooltipDb2GetItemClassRecord(void* table, uint32_t classId, uint64_t a3, uint8_t* outStatus);
extern uint8_t     TooltipDb2GetItemClassFlag(const void* field);
extern uint32_t    TooltipEffectListCount(TooltipItemEffectList* list);
extern uint32_t    TooltipEffectGetSpecId(TooltipItemEffectList* list, uint32_t idx);
extern int32_t     TooltipEffectGetSpellId(TooltipItemEffectList* list, uint32_t idx);
extern uint32_t    TooltipEffectGetTriggerType(TooltipItemEffectList* list, uint32_t idx);
extern int32_t     TooltipEffectGetCooldownMs(TooltipItemEffectList* list, uint32_t idx);
extern int32_t     TooltipEffectGetCategoryCooldownMs(TooltipItemEffectList* list, uint32_t idx);
extern uint32_t    TooltipEffectGetCategoryId(TooltipItemEffectList* list, uint32_t idx);
extern int32_t     TooltipEffectGetCharges(TooltipItemEffectList* list, uint32_t idx);
extern uint8_t     TooltipEffectIsDisabled(TooltipItemEffectList* list);
extern uint8_t     TooltipSpellExistsInDb2(void* table, uint32_t spellId);
extern void        TooltipInitSpellContextFunctor(TooltipInlineFunctor* dst, TooltipSpellItemContext* ctx);
extern void        TooltipBindFunctorTarget(TooltipInlineFunctor* functor, TooltipSpellFrame* frame);
extern void        TooltipFormatSpellDescription(const TooltipSpellDescRequest* req, char* outBuf, uint64_t bufSize, int64_t a4);
extern const char* TooltipGetItemNameText(const void* nameField);
extern void        TooltipFormatItemNameForUse(const char* rawName, char* outBuf, uint64_t bufSize);
extern const char* TooltipGetGlobalString(const char* key, uint32_t maxLen, int64_t a3);
extern void        TooltipGetGlobalStringBuf(const char* key, char* outBuf, uint32_t bufSize, int32_t a4, int32_t a5, int32_t a6);
extern void        TooltipPrintfPair(char* dst, const char* fmt, const char* a, const char* b);
extern void        TooltipPrintfTriple(char* dst, const char* fmt, const char* a, const char* b, const char* c);
extern void        TooltipPrintfNameCount(char* dst, const char* fmt, const char* name, int16_t count);
extern void        TooltipFormatLocalizedCount(char* dst, int32_t maxLen, const char* fmt, uint32_t count);
extern const void* TooltipLookupSpellCooldownRec(uint32_t spellId, uint32_t tuningLevel);
extern int32_t     TooltipGetSpellRecoveryTime(const void* rec);
extern int32_t     TooltipGetSpellCategoryRecoveryTime(const void* rec);
extern void        TooltipApplySpellCooldownMods(uint32_t spellId, int32_t* inOutMs, int64_t modType);
extern const void* TooltipGetSpellMiscAttrs(uint32_t spellId);
extern uint8_t     TooltipHasSpellAttrFlag(const void* attrs, int64_t attrIdx, uint32_t mask);
extern uint32_t    TooltipGetSpellCategoryId(uint32_t spellId, uint32_t tuningLevel);
extern void        TooltipApplyCategoryCooldownMods(int32_t* inOutMs, uint32_t categoryId, int64_t flag);
extern void        TooltipApplyItemCategoryCooldown(TooltipUnitEntity* unit, int32_t* inOutMs, uint32_t categoryId);
extern void        TooltipFormatCooldownDuration(char* dst, int32_t maxLen, int32_t cooldownMs);
extern const void* TooltipGetSpellLevelsRec(uint32_t spellId, uint32_t tuningLevel);
extern uint8_t     TooltipGetSpellMaxUsableLevel(const void* rec);
extern uint8_t     TooltipPlayerKnowsSpellLevel(TooltipUnitEntity* unit, uint32_t spellId);
extern uint8_t     TooltipEntityFlagCheck(void* entity);
extern const void* TooltipGetSpellEffectZero(uint32_t spellId, int64_t effectIdx);
extern uint32_t    TooltipGetSpellEffectType(const void* effectRec);
extern uint32_t    TooltipGetSpellEffectTriggerSpell(const void* effectRec);
extern uint8_t     TooltipIsItemCreatingEffect(uint32_t effectType);
extern uint32_t    TooltipGetSpellEffectItemType(const void* effectRec);
extern const char* TooltipStripColorCodes(const char* src);
extern void        TooltipAddLineColored(TooltipSpellFrame* frame, const char* text, int32_t a3, const uint32_t* colorLeft, const uint32_t* colorRight, int32_t wrap, int32_t a7);
extern uint8_t     TooltipPlayerKnowsSupersedingSpell(TooltipUnitEntity* unit, uint32_t spellId);
extern uint32_t    TooltipConvertItemIdForPreview(uint32_t itemId);
extern void        TooltipTrackRecipePreview(void* tracker, int64_t kind, uint32_t itemKey);
extern int32_t     TooltipGetDefaultCraftedLevel();
extern void        TooltipAppendCraftedSubItem(TooltipSpellFrame* frame, void* subItemParams);
extern const void* TooltipGetSpellReagentsRec(uint32_t spellId);
extern int32_t     TooltipGetReagentItemId(const void* reagentsRec, uint32_t slot);
extern int16_t     TooltipGetReagentCount(const void* reagentsRec, uint32_t slot);
extern void*       TooltipAllocMem(uint64_t bytes, int32_t tag, int64_t a3, int64_t a4, int32_t line, int32_t flags);
extern void        TooltipFreeMem(void* ptr, int64_t a2, uint32_t line);
extern void        TooltipCopyFunctor(void* dst, TooltipInlineFunctor* src);
extern void*       TooltipLookupItemSparseCached(void* cache, uint32_t itemId, uint8_t requestIfMissing, uint8_t* outReady);
extern void        TooltipItemSparseAddRef(void* rec);
extern void        TooltipItemSparseRelease(void* rec);
extern void        TooltipRequestItemSparseAsync(void* cache, uint32_t itemId, TooltipReagentCallbackSlot* cb, TooltipSpellFrame* frame);
extern void        TooltipAppendFormattedReqSkill(char* dst, const char* fmt, const char* reagentsList);

namespace {

void SafeCopy(char* dst, size_t dstCap, const char* src) {
    if (dstCap == 0) {
        return;
    }
    size_t i = 0;
    for (; i + 1 < dstCap && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

void SafeAppend(char* dst, size_t dstCap, const char* src) {
    size_t len = std::strlen(dst);
    if (len >= dstCap) {
        return;
    }
    SafeCopy(dst + len, dstCap - len, src);
}

void WriteXmlEscapedToLog(std::FILE* logFile, const char* text) {
    if (logFile == nullptr) {
        return;
    }
    const size_t rawLen = std::strlen(text);
    const char* clean = TooltipStripColorCodes(text);
    char escaped[2048];
    size_t outPos = 0;
    for (size_t i = 0; i < rawLen && outPos + 6 < sizeof(escaped); ++i) {
        char ch = clean[i];
        if (ch == '<') {
            escaped[outPos++] = '&';
            escaped[outPos++] = 'l';
            escaped[outPos++] = 't';
            escaped[outPos++] = ';';
        } else if (ch == '>') {
            escaped[outPos++] = '&';
            escaped[outPos++] = 'g';
            escaped[outPos++] = 't';
            escaped[outPos++] = ';';
        } else if (ch == '&') {
            escaped[outPos++] = '&';
            escaped[outPos++] = 'a';
            escaped[outPos++] = 'm';
            escaped[outPos++] = 'p';
            escaped[outPos++] = ';';
        } else {
            escaped[outPos++] = ch;
        }
    }
    escaped[outPos] = '\0';
    std::fputs(escaped, logFile);
}

void DestroyTaggedFunctor(uint64_t* slot) {
    using DtorFn = void (*)(void*, uint64_t);
    uint64_t raw = slot[0];
    void* obj = nullptr;
    if ((raw & 1ull) != 0) {
        obj = reinterpret_cast<void*>(raw & ~1ull);
        if (obj == nullptr) {
            return;
        }
    } else {
        obj = slot;
    }
    auto** vtbl = *reinterpret_cast<DtorFn**>(obj);
    vtbl[0](obj, 0);
    if ((raw & 1ull) != 0) {
        TooltipFreeMem(reinterpret_cast<void*>(raw & ~1ull), 0, 0xFFFFFFFAu);
    }
    slot[0] = 1ull;
}

} // namespace

// 0x141A08610 (IDA 0x141A07A10, 5,492 bytes)
uint32_t TooltipAddItemSpellsAndCharges(
    TooltipSpellFrame* frame,
    TooltipSpellRenderState* state,
    TooltipSpellItemContext* ctx,
    int32_t filterSpecId,
    uint64_t itemKey,
    TooltipItemEffectList* effectList)
{
    uint8_t dbStatus[6]{};
    bool isSpecialClass = false;
    if (ctx->itemRecord != nullptr && TooltipItemHasClassInfo(ctx->itemRecord, state) != 0) {
        const void* classRec = TooltipDb2GetItemClassRecord(
            g_db2ItemClassTable, ctx->itemRecord->subClassOrFlag, 0, dbStatus);
        if (classRec != nullptr) {
            const uint8_t* bytes = static_cast<const uint8_t*>(classRec);
            if (TooltipDb2GetItemClassFlag(bytes + 4) != 2) {
                isSpecialClass = true;
            }
        }
    }

    bool printedLearnHeader = false;
    uint32_t count = TooltipEffectListCount(effectList);

    char formattedLine[4096];
    char spellDescBuf[2048];
    char auxBuf[2048];
    char tempBuf[1024];
    char maxLevelBuf[256];

    for (uint32_t idx = 0; idx < count; ++idx) {
        uint32_t effectSpec = TooltipEffectGetSpecId(effectList, idx);
        if (effectSpec != 0 && static_cast<int32_t>(effectSpec) != filterSpecId) {
            continue;
        }

        if (state->xmlLogFile != nullptr) {
            std::fprintf(state->xmlLogFile, "\t\t\t<spelldesc_%u>", idx);
        }

        int32_t signedSpellId = TooltipEffectGetSpellId(effectList, idx);
        if (signedSpellId <= 0) {
            if (state->xmlLogFile != nullptr) {
                std::fprintf(state->xmlLogFile, "</spelldesc_%u>\n", idx);
            }
            continue;
        }

        const uint32_t spellId = static_cast<uint32_t>(signedSpellId);
        if (TooltipSpellExistsInDb2(g_db2SpellNameTable, spellId) == 0) {
            if (state->xmlLogFile != nullptr) {
                std::fprintf(state->xmlLogFile, "</spelldesc_%u>\n", idx);
            }
            continue;
        }

        TooltipSpellDescRequest descReq{};
        descReq.spellId = spellId;
        descReq.itemKeyLo = itemKey;
        descReq.itemLevel = ctx->itemLevel;
        descReq.rankFlag = 1;
        descReq.flag30 = 1;
        descReq.sentinel38 = 0xFFFFFFFF00000000ull;
        descReq.sentinel50 = 0xFFFFFFFE00000000ull;

        TooltipInlineFunctor spellFunctor{};
        spellFunctor.storage[0] = 1ull;
        TooltipInitSpellContextFunctor(&spellFunctor, ctx);
        TooltipBindFunctorTarget(&spellFunctor, frame);

        TooltipFormatSpellDescription(&descReq, spellDescBuf, sizeof(spellDescBuf), 0);

        spellFunctor.storage[0] = 1ull;
        TooltipBindFunctorTarget(&spellFunctor, nullptr);

        const uint32_t triggerType = TooltipEffectGetTriggerType(effectList, idx);
        if (spellDescBuf[0] == '\0' && triggerType != 6u) {
            if (state->xmlLogFile != nullptr) {
                std::fprintf(state->xmlLogFile, "</spelldesc_%u>\n", idx);
            }
            continue;
        }

        if (triggerType == 0u) {
            int32_t cooldownMs = 0;
            int32_t explicitCd = TooltipEffectGetCooldownMs(effectList, idx);
            if (explicitCd >= 0) {
                cooldownMs = explicitCd;
            } else if (TooltipEffectGetCategoryCooldownMs(effectList, idx) < 0) {
                int32_t spellCd = 0;
                int32_t catCd = 0;
                const void* cdRec = TooltipLookupSpellCooldownRec(spellId, state->tuningLevel);
                if (cdRec != nullptr) {
                    spellCd = TooltipGetSpellRecoveryTime(cdRec);
                    catCd = TooltipGetSpellCategoryRecoveryTime(cdRec);
                }
                TooltipApplySpellCooldownMods(spellId, &spellCd, 11);
                const void* miscAttrs = TooltipGetSpellMiscAttrs(spellId);
                if (TooltipHasSpellAttrFlag(miscAttrs, 6, 0x80000000u) == 0) {
                    TooltipApplySpellCooldownMods(spellId, &catCd, 11);
                }
                uint32_t spellCatId = TooltipGetSpellCategoryId(spellId, state->tuningLevel);
                TooltipApplyCategoryCooldownMods(&catCd, spellCatId, 1);
                cooldownMs = (spellCd > catCd) ? spellCd : catCd;
            }

            uint32_t itemCatId = TooltipEffectGetCategoryId(effectList, idx);
            if (itemCatId != 0) {
                TooltipApplyItemCategoryCooldown(ctx->playerUnit, &cooldownMs, itemCatId);
            }

            if (cooldownMs > 0) {
                TooltipFormatCooldownDuration(tempBuf, sizeof(tempBuf), cooldownMs);
                if (ctx->omitUsePrefix == 0) {
                    const char* useLabel = TooltipGetGlobalString("ITEM_SPELL_TRIGGER_ONUSE", 0xFFFFFFFFu, 0);
                    TooltipPrintfTriple(formattedLine, "%s %s %s", useLabel, spellDescBuf, tempBuf);
                } else {
                    TooltipPrintfPair(formattedLine, "%s %s", spellDescBuf, tempBuf);
                }
            } else if (ctx->omitUsePrefix == 0) {
                const char* useLabel = TooltipGetGlobalString("ITEM_SPELL_TRIGGER_ONUSE", 0xFFFFFFFFu, 0);
                TooltipPrintfPair(formattedLine, "%s %s", useLabel, spellDescBuf);
            } else {
                SafeCopy(formattedLine, sizeof(formattedLine), spellDescBuf);
            }
        } else if (triggerType == 1u) {
            const char* equipLabel = TooltipGetGlobalString("ITEM_SPELL_TRIGGER_ONEQUIP", 0xFFFFFFFFu, 0);
            TooltipPrintfPair(formattedLine, "%s %s", equipLabel, spellDescBuf);
        } else if (triggerType == 2u) {
            const char* procLabel = TooltipGetGlobalString("ITEM_SPELL_TRIGGER_ONPROC", 0xFFFFFFFFu, 0);
            TooltipPrintfPair(formattedLine, "%s %s", procLabel, spellDescBuf);
        } else if (triggerType == 6u) {
            if (!printedLearnHeader) {
                printedLearnHeader = true;
                const char* rawName = TooltipGetItemNameText(ctx->itemRecord->nameField);
                TooltipFormatItemNameForUse(rawName, auxBuf, sizeof(auxBuf));
                const char* useLabel = TooltipGetGlobalString("ITEM_SPELL_TRIGGER_ONUSE", 0xFFFFFFFFu, 0);
                TooltipPrintfPair(formattedLine, "%s %s", useLabel, auxBuf);
            }
            ctx->hasOnLearnSpell = 1;
        } else {
            SafeCopy(formattedLine, sizeof(formattedLine), spellDescBuf);
        }

        uint32_t lineColor = g_tooltipColorGreen;
        if (TooltipEffectIsDisabled(effectList) != 0 || isSpecialClass) {
            lineColor = g_tooltipColorGray;
        } else {
            const void* levelsRec = TooltipGetSpellLevelsRec(spellId, state->tuningLevel);
            bool levelExceeded = false;
            uint32_t maxLevel = 0;
            if (levelsRec != nullptr) {
                maxLevel = TooltipGetSpellMaxUsableLevel(levelsRec);
                if (maxLevel != 0 && ctx->playerUnit->levelBlock->effectiveLevel > static_cast<int32_t>(maxLevel)) {
                    levelExceeded = true;
                }
            }
            if (levelExceeded) {
                TooltipGetGlobalStringBuf("ITEM_SPELL_MAX_USABLE_LEVEL", tempBuf, 256, -1, 0, 0);
                TooltipFormatLocalizedCount(maxLevelBuf, sizeof(maxLevelBuf), tempBuf, maxLevel);
                if (TooltipPlayerKnowsSpellLevel(ctx->playerUnit, spellId) != 0) {
                    lineColor = g_tooltipColorRed;
                }
                SafeAppend(formattedLine, sizeof(formattedLine), maxLevelBuf);
            } else if (TooltipEntityFlagCheck(ctx->playerUnit) != 0) {
                lineColor = g_tooltipColorGray;
            } else if (ctx->itemObj != nullptr) {
                bool itemAllowed = (TooltipEntityFlagCheck(ctx->itemObj) != 0);
                if (ctx->playerUnit != nullptr && !itemAllowed && (ctx->playerUnit->combatRestrictByte & 0x04u) != 0) {
                    const void* miscAttrs = TooltipGetSpellMiscAttrs(spellId);
                    if (TooltipHasSpellAttrFlag(miscAttrs, 0, 0x2000u) == 0) {
                        lineColor = g_tooltipColorGray;
                    }
                }
            }
        }

        const void* effectRec = TooltipGetSpellEffectZero(spellId, 0);
        uint32_t effectType = (effectRec != nullptr) ? TooltipGetSpellEffectType(effectRec) : 0u;
        uint32_t recipeSpellId = 0;
        bool isRecipeTeach = false;

        if (triggerType == 6u) {
            recipeSpellId = spellId;
            if (effectRec != nullptr && TooltipIsItemCreatingEffect(effectType) != 0 && TooltipGetSpellEffectItemType(effectRec) != 0) {
                isRecipeTeach = true;
            }
        } else if (effectType == 36u) {
            recipeSpellId = TooltipGetSpellEffectTriggerSpell(effectRec);
            if (TooltipSpellExistsInDb2(g_db2SpellNameTable, recipeSpellId) != 0) {
                effectRec = TooltipGetSpellEffectZero(recipeSpellId, 0);
                if (effectRec != nullptr) {
                    effectType = TooltipGetSpellEffectType(effectRec);
                    if (TooltipIsItemCreatingEffect(effectType) != 0 && TooltipGetSpellEffectItemType(effectRec) != 0) {
                        isRecipeTeach = true;
                    }
                }
            } else {
                effectRec = nullptr;
            }
        }

        WriteXmlEscapedToLog(state->xmlLogFile, spellDescBuf);
        const uint32_t* chosenColor = isRecipeTeach ? &g_tooltipColorWhite : &lineColor;
        TooltipAddLineColored(frame, formattedLine, 0, chosenColor, chosenColor, 1, 0);

        if (state->suppressCharges == 0) {
            int32_t charges = 0;
            if ((frame->tooltipFlags & 0x40u) != 0 && frame->ignoreOverrideCharges == 0) {
                charges = frame->overrideCharges;
            } else if (ctx->itemObj != nullptr) {
                charges = ctx->itemObj->dynamicData->spellCharges[idx];
            } else {
                charges = TooltipEffectGetCharges(effectList, idx);
            }

            int32_t baseCharges = TooltipEffectGetCharges(effectList, idx);
            if (baseCharges != 0 && baseCharges != -1) {
                uint32_t absCharges = static_cast<uint32_t>(std::abs(charges));
                if (absCharges != 0) {
                    const char* fmt = TooltipGetGlobalString("ITEM_SPELL_CHARGES", 0xFFFFFFFFu, 0);
                    TooltipFormatLocalizedCount(formattedLine, sizeof(formattedLine), fmt, absCharges);
                } else {
                    const char* noneTxt = TooltipGetGlobalString("ITEM_SPELL_CHARGES_NONE", 0xFFFFFFFFu, 0);
                    SafeCopy(formattedLine, sizeof(formattedLine), noneTxt);
                }
                WriteXmlEscapedToLog(state->xmlLogFile, formattedLine);
                TooltipAddLineColored(frame, formattedLine, 0, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
            }
        }

        formattedLine[0] = '\0';
        if (TooltipPlayerKnowsSupersedingSpell(ctx->playerUnit, spellId) == 0) {
            const char* notKnown = TooltipGetGlobalString("TOOLTIP_SUPERCEDING_SPELL_NOT_KNOWN", 0xFFFFFFFFu, 0);
            SafeAppend(formattedLine, sizeof(formattedLine), notKnown);
        }
        TooltipAddLineColored(frame, formattedLine, 0, &g_tooltipColorRed, &g_tooltipColorRed, 0, 0);

        if (effectRec != nullptr && isRecipeTeach) {
            uint32_t craftedItemId = TooltipGetSpellEffectItemType(effectRec);
            uint32_t previewKey = TooltipConvertItemIdForPreview(craftedItemId);
            TooltipTrackRecipePreview(frame->recipePreviewSlot, 2, previewKey);

            uint8_t subItemBlob[0x120]{};
            *reinterpret_cast<uint64_t*>(subItemBlob) = 1ull;
            *reinterpret_cast<uint32_t*>(subItemBlob + 0x70) = craftedItemId;
            *reinterpret_cast<int32_t*>(subItemBlob + 0x80) = -1;
            *reinterpret_cast<int32_t*>(subItemBlob + 0x88) = TooltipGetDefaultCraftedLevel();
            *reinterpret_cast<int32_t*>(subItemBlob + 0x8C) = -1;
            *reinterpret_cast<uint32_t*>(subItemBlob + 0x90) = 0x01000100u;
            subItemBlob[0xA0] = 1;
            *reinterpret_cast<uint16_t*>(subItemBlob + 0xA1) = 1;
            subItemBlob[0xA3] = state->suppressCharges;
            subItemBlob[0xA6] = 1;
            TooltipAppendCraftedSubItem(frame, subItemBlob);

            formattedLine[0] = '\0';
            bool firstReagent = true;
            bool anyMissingReagent = false;
            const void* reagentsRec = TooltipGetSpellReagentsRec(recipeSpellId);

            if (reagentsRec != nullptr) {
                for (uint32_t rSlot = 0; rSlot < 8u; ++rSlot) {
                    int32_t reagentItemId = TooltipGetReagentItemId(reagentsRec, rSlot);
                    if (reagentItemId <= 0) {
                        continue;
                    }

                    TooltipInlineFunctor itemCtxFunctor{};
                    itemCtxFunctor.storage[0] = 1ull;
                    TooltipInitSpellContextFunctor(&itemCtxFunctor, ctx);

                    TooltipInlineFunctor clonedFunctor{};
                    clonedFunctor.storage[0] = 1ull;
                    const char* resolvedName = nullptr;

                    void* srcObj = ((itemCtxFunctor.storage[0] & 1ull) != 0)
                        ? reinterpret_cast<void*>(itemCtxFunctor.storage[0] & ~1ull)
                        : &itemCtxFunctor;
                    if (srcObj != nullptr) {
                        using QueryInfoFn = void (*)(void*, uint64_t*);
                        using CloneIntoFn = void (*)(void*, void*);
                        auto** vtbl = *reinterpret_cast<void***>(srcObj);
                        uint64_t sizeAlign[3]{};
                        reinterpret_cast<QueryInfoFn>(vtbl[2])(srcObj, sizeAlign);
                        void* dstMem = nullptr;
                        if ((sizeAlign[2] & 0xFFu) != 0 && sizeAlign[0] <= 0x28u && sizeAlign[1] <= 8u) {
                            dstMem = &clonedFunctor;
                        } else {
                            dstMem = TooltipAllocMem(sizeAlign[0], 11, 0, 0, -6, 0);
                            if (dstMem != &clonedFunctor) {
                                clonedFunctor.storage[0] = reinterpret_cast<uint64_t>(dstMem) | 1ull;
                            }
                        }
                        reinterpret_cast<CloneIntoFn>(vtbl[4])(srcObj, dstMem);
                    }

                    TooltipReagentCallbackSlot cbSlot{};
                    cbSlot.storage[0] = 1ull;
                    void* cbMem = TooltipAllocMem(56, 11, 0, 0, -6, 0);
                    if (cbMem != &cbSlot) {
                        cbSlot.storage[0] = reinterpret_cast<uint64_t>(cbMem) | 1ull;
                    }
                    if (cbMem != nullptr) {
                        auto* fields = static_cast<uint64_t*>(cbMem);
                        fields[0] = reinterpret_cast<uint64_t>(&g_reagentCallbackBaseVtable);
                        fields[1] = 1ull;
                        TooltipCopyFunctor(&fields[1], &clonedFunctor);
                        fields[6] = reinterpret_cast<uint64_t>(&resolvedName);
                        fields[0] = reinterpret_cast<uint64_t>(&g_reagentCallbackDerivedVtable);
                    }
                    DestroyTaggedFunctor(clonedFunctor.storage);

                    uint8_t readyFlag = 0;
                    uint32_t uReagentId = static_cast<uint32_t>(reagentItemId);
                    void* sparseRec = TooltipLookupItemSparseCached(&g_db2ItemSparseCacheVtable, uReagentId, 1, &readyFlag);
                    if (readyFlag != 0) {
                        void* cbObj = ((cbSlot.storage[0] & 1ull) != 0)
                            ? reinterpret_cast<void*>(cbSlot.storage[0] & ~1ull)
                            : &cbSlot;
                        using InvokeCbFn = void (*)(void*, int32_t*, void**, int32_t*);
                        int32_t cbId = reagentItemId;
                        if (sparseRec != nullptr) {
                            void* refRec = sparseRec;
                            TooltipItemSparseAddRef(refRec);
                            int32_t status = 0;
                            auto** cbVtbl = *reinterpret_cast<InvokeCbFn**>(cbObj);
                            cbVtbl[1](cbObj, &cbId, &refRec, &status);
                            if (refRec != nullptr) {
                                TooltipItemSparseRelease(refRec);
                            }
                            DestroyTaggedFunctor(cbSlot.storage);

                            if (firstReagent) {
                                firstReagent = false;
                            } else {
                                SafeAppend(formattedLine, sizeof(formattedLine), ", ");
                            }

                            int16_t reagentCount = TooltipGetReagentCount(reagentsRec, rSlot);
                            if (reagentCount <= 1) {
                                SafeCopy(spellDescBuf, sizeof(spellDescBuf), resolvedName != nullptr ? resolvedName : "");
                            } else {
                                TooltipPrintfNameCount(spellDescBuf, "%s (%d)", resolvedName, reagentCount);
                            }
                            SafeAppend(formattedLine, sizeof(formattedLine), spellDescBuf);
                        } else {
                            void* nullRec = nullptr;
                            int32_t status = 1;
                            auto** cbVtbl = *reinterpret_cast<InvokeCbFn**>(cbObj);
                            cbVtbl[1](cbObj, &cbId, &nullRec, &status);
                            if (nullRec != nullptr) {
                                TooltipItemSparseRelease(nullRec);
                            }
                            DestroyTaggedFunctor(cbSlot.storage);
                            anyMissingReagent = true;
                        }
                    } else {
                        using IsPendingFn = uint8_t (*)(void*, uint32_t, TooltipSpellFrame*);
                        auto** cacheVtbl = *reinterpret_cast<IsPendingFn**>(&g_db2ItemSparseCacheVtable);
                        if (cacheVtbl[27](&g_db2ItemSparseCacheVtable, uReagentId, frame) == 0) {
                            TooltipRequestItemSparseAsync(&g_db2ItemSparseCacheVtable, uReagentId, &cbSlot, frame);
                        }
                        DestroyTaggedFunctor(cbSlot.storage);
                        anyMissingReagent = true;
                    }

                    DestroyTaggedFunctor(itemCtxFunctor.storage);
                }

                if (!firstReagent && !anyMissingReagent) {
                    SafeCopy(auxBuf, sizeof(auxBuf), "\n");
                    const char* reqSkillFmt = TooltipGetGlobalString("ITEM_REQ_SKILL", 0xFFFFFFFFu, 0);
                    TooltipAppendFormattedReqSkill(auxBuf, reqSkillFmt, formattedLine);
                    WriteXmlEscapedToLog(state->xmlLogFile, auxBuf);
                    TooltipAddLineColored(frame, auxBuf, 0, &g_tooltipColorWhite, &g_tooltipColorWhite, 1, 0);
                }
            }

            DestroyTaggedFunctor(reinterpret_cast<uint64_t*>(subItemBlob));
        }

        if (state->xmlLogFile != nullptr) {
            std::fprintf(state->xmlLogFile, "</spelldesc_%u>\n", idx);
        }
    }

    return count;
}

} // namespace wow
