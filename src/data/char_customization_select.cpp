#include "wow/char_customization_select.h"

#include <unordered_map>
#include <vector>

namespace wow {

extern void* g_charCustChoiceByOptionDb;

extern void CharCustChoiceIterBegin(void* iterBuf, void* db, uint32_t optionId);
extern uint8_t CharCustChoiceIterValid(void* iterBuf);
extern const void* CharCustChoiceIterCurrent(void* iterBuf);
extern void CharCustChoiceIterNext(void* iterBuf);
extern void CharCustChoiceIterEnd(void* iterBuf);
extern uint32_t CharCustChoiceRecGetId(const void* choiceRec);

extern uint8_t CharCustIsChoiceValid(
    CharCustSelectionSet* selections,
    uint32_t choiceId,
    uint32_t chrModelFlags,
    void* reserved);
extern void CharCustSetOptionChoice(
    CharCustSelectionSet* selections,
    uint32_t optionId,
    uint32_t choiceId);
extern uint32_t CharCustOverrideFindForced(
    void* presetOverrides,
    uint32_t optionId,
    CharCustSelectionSet* selections,
    uint32_t chrModelFlags);
extern uint32_t CharCustOverrideFindFallback(
    void* presetOverrides,
    uint32_t optionId,
    CharCustSelectionSet* selections,
    uint32_t chrModelFlags);
extern uint32_t CharCustPickRandomChoiceIndex(uint32_t validCount);
extern void CharCustOverrideStoreSelected(
    void* presetOverrides,
    uint32_t optionId,
    uint32_t choiceId);
extern void CharCustFinalizeSelections(
    CharCustSelectionSet* selections,
    uint32_t chrModelFlags);
extern void CharCustRebuildAppearance(CharCustModelState* modelState);
extern void CharCustCommitVisuals(CharCustModelState* modelState, bool immediateFlag);

void CharCustomizationSelectChoice(
    CharCustModelState* modelState,
    uint32_t optionId,
    uint32_t choiceId,
    uint32_t chrModelFlags,
    void* presetOverrides) {
    CharCustSelectionSet* selections = &modelState->selections;
    std::unordered_map<uint32_t, int32_t> prevIndexByOption;
    std::unordered_map<uint32_t, int32_t> prevCountByOption;

    // Pass 1: snapshot each option's current valid-list index and valid count before applying the change.
    for (uint64_t i = 0; i < selections->pairCount; ++i) {
        const CharCustOptionPair& pair = selections->pairs[i];
        int32_t matchedIdx = 0;
        int32_t validCount = 0;

        uint8_t iterBuf[256];
        CharCustChoiceIterBegin(iterBuf, g_charCustChoiceByOptionDb, pair.optionId);
        while (CharCustChoiceIterValid(iterBuf)) {
            const void* rec = CharCustChoiceIterCurrent(iterBuf);
            uint32_t candId = CharCustChoiceRecGetId(rec);
            if (CharCustIsChoiceValid(selections, candId, chrModelFlags, nullptr) != 0) {
                if (pair.choiceId == candId) {
                    matchedIdx = validCount;
                }
                ++validCount;
            }
            CharCustChoiceIterNext(iterBuf);
        }
        CharCustChoiceIterEnd(iterBuf);

        prevIndexByOption.emplace(pair.optionId, matchedIdx);
        prevCountByOption.emplace(pair.optionId, validCount);
    }

    // Apply requested option/choice change.
    CharCustSetOptionChoice(selections, optionId, choiceId);

    // Pass 2: re-validate all other selected options and repair any invalidated choices.
    for (uint64_t i = 0; i < selections->pairCount; ++i) {
        const CharCustOptionPair& pair = selections->pairs[i];
        if (pair.optionId == optionId) {
            continue;
        }

        if (presetOverrides != nullptr) {
            uint32_t forcedId = CharCustOverrideFindForced(
                presetOverrides, pair.optionId, selections, chrModelFlags);
            if (forcedId != 0) {
                CharCustSetOptionChoice(selections, pair.optionId, forcedId);
                continue;
            }
        }

        if (CharCustIsChoiceValid(selections, pair.choiceId, chrModelFlags, nullptr) != 0) {
            continue;
        }

        uint32_t replacementId = 0;
        if (presetOverrides != nullptr) {
            replacementId = CharCustOverrideFindFallback(
                presetOverrides, pair.optionId, selections, chrModelFlags);
        }

        if (replacementId == 0) {
            std::vector<uint32_t> validIds;
            int32_t curIdx = 0;

            uint8_t iterBuf[256];
            CharCustChoiceIterBegin(iterBuf, g_charCustChoiceByOptionDb, pair.optionId);
            while (CharCustChoiceIterValid(iterBuf)) {
                const void* rec = CharCustChoiceIterCurrent(iterBuf);
                uint32_t candId = CharCustChoiceRecGetId(rec);
                if (CharCustIsChoiceValid(selections, candId, chrModelFlags, nullptr) != 0) {
                    auto itIdx = prevIndexByOption.emplace(pair.optionId, 0).first;
                    if (curIdx == itIdx->second) {
                        replacementId = candId;
                    }
                    ++curIdx;
                    validIds.push_back(candId);
                }
                CharCustChoiceIterNext(iterBuf);
            }
            CharCustChoiceIterEnd(iterBuf);

            auto itCount = prevCountByOption.emplace(pair.optionId, 0).first;
            bool sameCountAndMatched =
                (itCount->second == static_cast<int32_t>(validIds.size())) && (replacementId != 0);
            if (!sameCountAndMatched && !validIds.empty()) {
                uint32_t pickIdx = CharCustPickRandomChoiceIndex(static_cast<uint32_t>(validIds.size()));
                replacementId = validIds[pickIdx];
                if (presetOverrides != nullptr) {
                    CharCustOverrideStoreSelected(presetOverrides, pair.optionId, replacementId);
                }
            }
        }

        CharCustSetOptionChoice(selections, pair.optionId, replacementId);
    }

    CharCustFinalizeSelections(selections, chrModelFlags);
    modelState->dirtyFlags |= 6u;
    if ((modelState->renderFlags & 1u) == 0) {
        CharCustRebuildAppearance(modelState);
        CharCustCommitVisuals(modelState, (modelState->renderFlags & 4u) != 0);
    }
}

} // namespace wow
