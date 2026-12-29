#include "wow/tooltip_set_achievement.h"

#include <cstring>

namespace wow {

extern void*                 g_tooltipAchDb2;
extern void*                 g_tooltipCriteriaTreeDb2;
extern void*                 g_tooltipPlayerNameCache;
extern void*                 g_tooltipGuildNameCache;
extern const char            g_tooltipEmptyStr[];
extern uint32_t              g_tooltipColorGold;
extern uint32_t              g_tooltipColorWhite;
extern uint32_t              g_tooltipColorYellow;
extern uint32_t              g_tooltipColorGray;
extern uint32_t              g_tooltipColorRed;
extern uint32_t              g_tooltipCriteriaTreeBucketCount;
extern TooltipAchHashBucket* g_tooltipCriteriaTreeBuckets;

extern void*                       TooltipAchDb2GetRecord(void* db2, uint32_t id, uint64_t unused, void* outScratch);
extern void*                       TooltipAchQueryPlayerName(void* cache, const TooltipAchGuid* guid, void* callback, TooltipAchFrame* tooltip);
extern void                        TooltipAchOnPlayerNameResolved(void);
extern const char*                 TooltipAchFormatPlayerName(void* nameEntry, char* buf, int64_t bufSize, uint64_t flags);
extern void                        TooltipAchNormalizeGuildGuid(TooltipAchGuid* outGuid, const TooltipAchGuid* zeroGuid);
extern void*                       TooltipAchQueryGuildName(void* cache, const TooltipAchGuid* guid, const uint64_t* zero128, void* callback, TooltipAchFrame* tooltip, uint64_t arg6);
extern void                        TooltipAchOnGuildNameResolved(void);
extern void                        TooltipAchClearLines(TooltipAchFrame* tooltip);
extern void                        TooltipAchSubstituteText(const char* src, char* dst, uint32_t dstCap, const TooltipAchGuid* guid, void* a5, int32_t a6, void* a7, int32_t a8, void* a9, int32_t a10, int32_t a11);
extern void                        TooltipAchAddLine(TooltipAchFrame* tooltip, const char* leftText, const char* rightText, const uint32_t* leftColor, const uint32_t* rightColor, int32_t wrap, int32_t a7);
extern void                        TooltipAchCheckLocaleFlag(const char* name, uint8_t* outFlag);
extern const char*                 TooltipAchGetGlobalString(const char* key, uint64_t len, uint64_t flags);
extern void                        TooltipAchFormatString(char* outBuf, int32_t outCap, const char* fmt, ...);
extern uint32_t                    TooltipAchGetCriteriaTreeId(const void* fieldPtr);
extern uint8_t                     TooltipAchGetCriteriaTreeFlags(const void* fieldPtr);
extern TooltipAchPlayerCompletion* TooltipAchGetPlayerCompletion(uint32_t achievementId);
extern const TooltipAchGuid*       TooltipAchGetLocalPlayerGuid(void);
extern int32_t                     TooltipAchGetPlayerCriteriaState(uint32_t achievementId);
extern void                        TooltipAchCollectPlayerMasks(void* treeRoot, int32_t* bitIndex, int32_t* m0, int32_t* m1, int32_t* m2, int32_t* m3, int32_t state, int32_t flag);
extern void                        TooltipAchBuildCriteriaRows(void* treeRoot, int32_t* outRowCount, int32_t* m0, int32_t* m1, int32_t* m2, int32_t* m3, int32_t* outMisc, char* leftRows, int32_t flag1, uint8_t compareWithLocal, int32_t p0, int32_t p1, int32_t p2, int32_t p3, int32_t* outInProgress);
extern void                        TooltipAchSetType(TooltipAchFrame* tooltip, int64_t typeId, uint64_t arg);
extern void                        TooltipAchShow(TooltipAchFrame* tooltip);

bool GameTooltipSetAchievementLink(
    TooltipAchFrame* tooltip,
    uint32_t achievementId,
    const TooltipAchGuid* subjectGuid,
    uint8_t isCompleted,
    const TooltipAchDate* completionDate,
    int32_t criteriaMask0,
    int32_t criteriaMask1,
    int32_t criteriaMask2,
    int32_t criteriaMask3) {
    char db2Scratch = 0;
    auto* achRec = static_cast<TooltipAchDbRecord*>(
        TooltipAchDb2GetRecord(g_tooltipAchDb2, achievementId, 0, &db2Scratch));
    if (!achRec) {
        return false;
    }

    char playerNameBuf[320];
    const char* subjectName = nullptr;
    uint32_t guidType = static_cast<uint32_t>(subjectGuid->hi >> 58);
    if (guidType == 2u) {
        void* nameEntry = TooltipAchQueryPlayerName(
            g_tooltipPlayerNameCache,
            subjectGuid,
            reinterpret_cast<void*>(&TooltipAchOnPlayerNameResolved),
            tooltip);
        if (nameEntry) {
            subjectName = TooltipAchFormatPlayerName(nameEntry, playerNameBuf, 306, 0);
        }
    } else if (guidType == 28u) {
        TooltipAchGuid guildGuid = *subjectGuid;
        uint32_t gType = static_cast<uint32_t>(guildGuid.hi >> 58);
        if (gType != 28u && gType != 0u) {
            TooltipAchGuid zero = {0, 0};
            TooltipAchNormalizeGuildGuid(&guildGuid, &zero);
        }
        uint64_t zero128[2] = {0, 0};
        auto* guildEntry = static_cast<const char*>(TooltipAchQueryGuildName(
            g_tooltipGuildNameCache,
            &guildGuid,
            zero128,
            reinterpret_cast<void*>(&TooltipAchOnGuildNameResolved),
            tooltip,
            0));
        if (guildEntry) {
            subjectName = guildEntry + 20;
        }
    }

    TooltipAchClearLines(tooltip);
    tooltip->achievementId = static_cast<int32_t>(achievementId);
    tooltip->flags = static_cast<uint8_t>((tooltip->flags & ~1u) | isCompleted);
    tooltip->subjectGuid = *subjectGuid;
    tooltip->completionDate = *completionDate;
    tooltip->criteriaMask0 = criteriaMask0;
    tooltip->criteriaMask1 = criteriaMask1;
    tooltip->criteriaMask2 = criteriaMask2;
    tooltip->criteriaMask3 = criteriaMask3;

    char substBuf[3008];
    const char* titleRaw = (achRec->titleRelOffset != 0)
                               ? (reinterpret_cast<const char*>(&achRec->titleRelOffset) + achRec->titleRelOffset)
                               : g_tooltipEmptyStr;
    TooltipAchSubstituteText(titleRaw, substBuf, 3000, subjectGuid, nullptr, 0, nullptr, 0, nullptr, 0, 0);
    TooltipAchAddLine(tooltip, substBuf, nullptr, &g_tooltipColorGold, &g_tooltipColorGold, 0, 0);
    TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);

    char formatBuf[1024];
    if (subjectName) {
        if (isCompleted) {
            uint8_t isEuLocale = 0;
            TooltipAchCheckLocaleFlag("LOCALE_enGB", &isEuLocale);
            const char* fmtKey = isEuLocale ? "ACHIEVEMENT_TOOLTIP_COMPLETE_EU" : "ACHIEVEMENT_TOOLTIP_COMPLETE";
            const char* fmtStr = TooltipAchGetGlobalString(fmtKey, 0xFFFFFFFFULL, 0);
            TooltipAchFormatString(
                formatBuf,
                1024,
                fmtStr,
                subjectName,
                completionDate->month,
                completionDate->day,
                completionDate->year);
            TooltipAchAddLine(tooltip, formatBuf, nullptr, &g_tooltipColorYellow, &g_tooltipColorYellow, 0, 0);
        } else {
            const char* fmtStr = TooltipAchGetGlobalString("ACHIEVEMENT_TOOLTIP_IN_PROGRESS", 0xFFFFFFFFULL, 0);
            TooltipAchFormatString(formatBuf, 1024, fmtStr, subjectName);
            TooltipAchAddLine(tooltip, formatBuf, nullptr, &g_tooltipColorYellow, &g_tooltipColorYellow, 0, 0);
        }
        TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
    } else {
        const char* retrieving = TooltipAchGetGlobalString("RETRIEVING_DATA", 0xFFFFFFFFULL, 0);
        TooltipAchAddLine(tooltip, retrieving, nullptr, &g_tooltipColorGray, &g_tooltipColorGray, 0, 0);
        TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
    }

    const char* descRaw = (achRec->descriptionRelOffset != 0)
                              ? (reinterpret_cast<const char*>(achRec) + achRec->descriptionRelOffset)
                              : g_tooltipEmptyStr;
    TooltipAchSubstituteText(descRaw, substBuf, 3000, subjectGuid, nullptr, 0, nullptr, 0, nullptr, 0, 0);
    TooltipAchAddLine(tooltip, substBuf, nullptr, &g_tooltipColorGold, &g_tooltipColorGold, 1, 0);

    uint8_t scratch2 = 0;
    auto* achRec2 = static_cast<TooltipAchDbRecord*>(
        TooltipAchDb2GetRecord(g_tooltipAchDb2, achievementId, 0, &scratch2));
    uint8_t scratch3[3] = {};
    void* criteriaTreeRec = nullptr;
    if (achRec2) {
        uint32_t treeId = TooltipAchGetCriteriaTreeId(&achRec2->criteriaTreeField);
        criteriaTreeRec = TooltipAchDb2GetRecord(g_tooltipCriteriaTreeDb2, treeId, 0, scratch3);
    }

    TooltipAchPlayerCompletion* localCompletion = TooltipAchGetPlayerCompletion(achievementId);
    bool localCompleted = (localCompletion != nullptr);

    const TooltipAchGuid* localGuid = TooltipAchGetLocalPlayerGuid();
    bool isSelf = (localGuid->lo == subjectGuid->lo && localGuid->hi == subjectGuid->hi);

    int32_t criteriaCount = 0;
    int32_t miscOut[3] = {0, 0, 0};
    int32_t localHasProgress = 0;

    if (achRec2 && criteriaTreeRec &&
        (TooltipAchGetCriteriaTreeFlags(static_cast<const uint8_t*>(criteriaTreeRec) + 12) != 8u ||
         criteriaMask0 != -1 || criteriaMask1 != -1 || criteriaMask2 != -1 || criteriaMask3 != -1)) {
        uint32_t treeId = TooltipAchGetCriteriaTreeId(&achRec->criteriaTreeField);
        if (g_tooltipCriteriaTreeBucketCount != 0xFFFFFFFFu) {
            uint32_t bucketIdx = treeId % g_tooltipCriteriaTreeBucketCount;
            TooltipAchHashBucket& bucket = g_tooltipCriteriaTreeBuckets[bucketIdx];
            uintptr_t headVal = reinterpret_cast<uintptr_t>(bucket.head);
            uintptr_t curVal = ((headVal & 1u) != 0 || headVal == 0) ? 0u : headVal;

            while (curVal != 0 && (curVal & 1u) == 0) {
                auto* node = reinterpret_cast<TooltipAchCriteriaNode*>(curVal);
                if (node->criteriaTreeId == treeId) {
                    uint32_t leftColors[64] = {};
                    uint32_t rightColors[64] = {};
                    char leftTexts[64][1024];
                    char rightTexts[64][1024];
                    for (int i = 0; i < 64; ++i) {
                        leftTexts[i][0] = '\0';
                        rightTexts[i][0] = '\0';
                    }

                    int32_t pMask0 = 0;
                    int32_t pMask1 = 0;
                    int32_t pMask2 = 0;
                    int32_t pMask3 = 0;
                    int32_t bitCursor = 0;
                    int32_t playerState = TooltipAchGetPlayerCriteriaState(achievementId);
                    TooltipAchCollectPlayerMasks(node->treeRoot, &bitCursor, &pMask0, &pMask1, &pMask2, &pMask3, playerState, 1);

                    uint8_t useLocal = (isSelf || localCompleted) ? 1u : 0u;
                    TooltipAchBuildCriteriaRows(
                        node->treeRoot,
                        &criteriaCount,
                        &criteriaMask0,
                        &criteriaMask1,
                        &criteriaMask2,
                        &criteriaMask3,
                        miscOut,
                        &leftTexts[0][0],
                        1,
                        useLocal,
                        pMask0,
                        pMask1,
                        pMask2,
                        pMask3,
                        &localHasProgress);

                    bool addedSpacer = false;
                    int32_t rowIdx = 0;
                    int32_t pairCount = criteriaCount / 2;
                    for (; rowIdx < pairCount; ++rowIdx) {
                        if (!addedSpacer) {
                            TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
                            addedSpacer = true;
                        }
                        TooltipAchAddLine(
                            tooltip,
                            leftTexts[rowIdx],
                            rightTexts[rowIdx],
                            &leftColors[rowIdx],
                            &rightColors[rowIdx],
                            0,
                            0);
                    }

                    if (rowIdx < 64 && rightTexts[rowIdx][0] == '\0' && leftTexts[rowIdx][0] != '\0') {
                        if (!addedSpacer) {
                            TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
                        }
                        TooltipAchAddLine(
                            tooltip,
                            leftTexts[rowIdx],
                            nullptr,
                            &leftColors[rowIdx],
                            &leftColors[rowIdx],
                            0,
                            0);
                    }
                    break;
                }
                curVal = *reinterpret_cast<uintptr_t*>(curVal + bucket.linkOffset + 8);
            }
        }
    }

    if (!isSelf) {
        if (localCompleted) {
            TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
            uint8_t isEuLocale = 0;
            TooltipAchCheckLocaleFlag("LOCALE_enGB", &isEuLocale);
            const char* fmtKey = isEuLocale ? "ACHIEVEMENT_COMPARISON_COMPLETED_EU" : "ACHIEVEMENT_COMPARISON_COMPLETED";
            const char* fmtStr = TooltipAchGetGlobalString(fmtKey, 0xFFFFFFFFULL, 0);
            TooltipAchFormatString(
                formatBuf,
                1024,
                fmtStr,
                static_cast<uint32_t>(localCompletion->dayZeroBased + 1),
                localCompletion->monthZeroBased + 1,
                localCompletion->year);
            TooltipAchAddLine(tooltip, formatBuf, nullptr, &g_tooltipColorYellow, &g_tooltipColorYellow, 0, 0);
        } else if (criteriaCount != 0) {
            TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
            if (localHasProgress != 0) {
                const char* text = TooltipAchGetGlobalString("ACHIEVEMENT_COMPARISON_IN_PROGRESS", 0xFFFFFFFFULL, 0);
                TooltipAchAddLine(tooltip, text, nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
            } else {
                const char* text = TooltipAchGetGlobalString("ACHIEVEMENT_COMPARISON_NO_PROGRESS", 0xFFFFFFFFULL, 0);
                TooltipAchAddLine(tooltip, text, nullptr, &g_tooltipColorRed, &g_tooltipColorRed, 0, 0);
            }
        } else {
            TooltipAchAddLine(tooltip, " ", nullptr, &g_tooltipColorWhite, &g_tooltipColorWhite, 0, 0);
            const char* text = TooltipAchGetGlobalString("ACHIEVEMENT_COMPARISON_NOT_COMPLETED", 0xFFFFFFFFULL, 0);
            TooltipAchAddLine(tooltip, text, nullptr, &g_tooltipColorRed, &g_tooltipColorRed, 0, 0);
        }
    }

    TooltipAchSetType(tooltip, 59, 0);
    TooltipAchShow(tooltip);
    return true;
}

}  // namespace wow
