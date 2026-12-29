#include "wow/achievement_criteria_tree.h"

#include <cstdint>

namespace wow {

extern void* g_criteriaTreeDb;
extern void* g_achievementDb;
extern void* g_criteriaDb;
extern void* g_currencyTypesDb;

extern uintptr_t g_criteriaProgressListPrimary;
extern uintptr_t g_criteriaProgressListInspect;

extern void* AchDb2GetRecord(void* db, uint32_t id, void* reserved, uint8_t* outStatus);
extern uint32_t AchGetFlags(const uint8_t* achPayload);
extern AchCVar* AchFindCVar(const char* name);
extern uint8_t AchCriteriaTreeGetOperator(const uint8_t* treePayload);
extern uint32_t AchCriteriaTreeGetCriteriaId(const uint8_t* treePayload);
extern uint16_t AchCriteriaTreeGetFlags(const uint8_t* treePayload);
extern uint16_t AchCriteriaGetType(const void* criteriaRec, int64_t unused);
extern uint32_t AchCriteriaGetAssetId(const void* criteriaRec);
extern uint8_t AchCurrencyHasFlag(const void* currencyRec, uint64_t flagBit);
extern AchEarnedRec* AchFindInspectCompletion(uint32_t achievementId);
extern AchEarnedRec* AchFindPlayerCompletion(uint32_t achievementId);
extern AchCriteriaProgress* AchFindInspectProgress(uint32_t criteriaId, uint32_t scopeType);
extern AchCriteriaProgress* AchFindPlayerProgress(uint32_t criteriaId, uint32_t scopeType);
extern AchCriteriaProgress* AchFindGuildProgress(uint32_t criteriaId);
extern const AchGuid128* AchGetActivePlayerGuid();
extern int64_t AchGetCurrentUnixTime();
extern void AchCalendarInit(void* calBuf);
extern void AchUnpackEpochToDate(uint32_t packedTime, AchDateParts* outDate);
extern void AchFormatString(char* dst, uint32_t dstCap, const char* fmt, ...);
extern void AchFormatMoneyColorblind(uint64_t copper, char* dst, uint32_t dstCap, const char* sep);
extern void AchFormatMoneyIcons(uint64_t copper, char* dst, uint32_t dstCap, const char* sep);
extern const char* AchCriteriaTreeGetDescription(const AchCritTreeRec* rec, void* scratch);
extern int32_t AchCriteriaTreeComputePercent(AchCritTreeNode* node, uint32_t scopeType);

namespace {

static constexpr uint32_t kAchFlagStatistic = 0x1u;
static constexpr uint32_t kAchFlagAveragePerDay = 0x40u;
static constexpr uint32_t kAchFlagShowProgressBar = 0x80u;
static constexpr uint32_t kAchFlagAccountWide = 0x20000u;
static constexpr uint32_t kAchFlagRealmFirst = 0x4000u;

static constexpr uint16_t kTreeFlagProgressBar = 0x1u;
static constexpr uint16_t kTreeFlagDate = 0x4u;
static constexpr uint16_t kTreeFlagMoney = 0x8u;
static constexpr uint16_t kTreeFlagShowSlashTotal = 0x800u;

static void CopyStrBounded(char* dst, uint32_t cap, const char* src) {
    if (cap == 0) {
        return;
    }
    uint32_t i = 0;
    while (i + 1 < cap && src[i] != '\0') {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

static AchCriteriaProgress* LookupProgressInList(
    uintptr_t listHeadRaw,
    uint32_t criteriaId,
    uint32_t scopeType) {
    if ((listHeadRaw & 1u) != 0 || listHeadRaw == 0) {
        return nullptr;
    }
    uintptr_t cur = listHeadRaw;
    while ((cur & 1u) == 0 && cur != 0) {
        AchCriteriaProgress* node = reinterpret_cast<AchCriteriaProgress*>(cur);
        if (node->criteriaId == criteriaId && node->scopeType == scopeType) {
            return node;
        }
        cur = reinterpret_cast<uintptr_t>(node->next);
    }
    return nullptr;
}

static bool IsCurrencyDividedBy100(const void* criteriaRec) {
    if (criteriaRec == nullptr) {
        return false;
    }
    if (AchCriteriaGetType(criteriaRec, 0) != 12u) {
        return false;
    }
    uint8_t status = 0;
    uint32_t currencyId = AchCriteriaGetAssetId(criteriaRec);
    void* currencyRec = AchDb2GetRecord(g_currencyTypesDb, currencyId, nullptr, &status);
    return (currencyRec != nullptr && AchCurrencyHasFlag(currencyRec, 8ull) != 0);
}

static void FormatMoneyValue(uint64_t amount, char* dst, uint32_t cap, const AchCVar* colorblindCvar) {
    if (colorblindCvar != nullptr && colorblindCvar->intValue != 0) {
        AchFormatMoneyColorblind(amount, dst, cap, " ");
    } else {
        AchFormatMoneyIcons(amount, dst, cap, nullptr);
    }
}

static void AppendProgressBarAndRatio(
    const AchCritTreeRec* treeRec,
    const AchRecord* achRec,
    const AchCVar* colorblindCvar,
    bool dividedBy100,
    char* outBuf,
    uint32_t outCap) {
    uint16_t treeFlags = AchCriteriaTreeGetFlags(treeRec->db2Payload);
    bool showBar = ((treeFlags & kTreeFlagProgressBar) != 0) ||
                   (achRec != nullptr && (AchGetFlags(achRec->db2Payload) & kAchFlagShowProgressBar) != 0);
    if (showBar) {
        char maxBuf[128];
        uint32_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1u;
        if ((treeFlags & kTreeFlagMoney) != 0) {
            FormatMoneyValue(req, maxBuf, sizeof(maxBuf), colorblindCvar);
        } else {
            uint64_t displayMax = dividedBy100 ? (static_cast<uint64_t>(req) / 100ull) : static_cast<uint64_t>(req);
            AchFormatString(maxBuf, sizeof(maxBuf), "%llu", displayMax);
        }
        AchFormatString(outBuf, outCap, "%s / %s", outBuf, maxBuf);
    }
    if ((treeFlags & kTreeFlagShowSlashTotal) != 0) {
        uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
        AchFormatString(outBuf, outCap, "%s/%llu", outBuf, req);
    }
}

} // namespace

uint64_t AchievementEvaluateCriteriaTree(
    AchCritTreeNode* node,
    char* outBuf,
    uint32_t outCap,
    uint32_t achievementId,
    uint32_t scopeType,
    int32_t evalFlags,
    bool ignoreCompletionCap,
    uint64_t* outTotalRequired) {
    if (node == nullptr) {
        return 0;
    }

    uint8_t status = 0;
    AchCritTreeRec* treeRec = static_cast<AchCritTreeRec*>(
        AchDb2GetRecord(g_criteriaTreeDb, node->criteriaTreeId, nullptr, &status));
    if (treeRec == nullptr) {
        return 0;
    }

    AchRecord* achRec = static_cast<AchRecord*>(
        AchDb2GetRecord(g_achievementDb, achievementId, nullptr, &status));
    bool isStatistic = (achRec != nullptr && (AchGetFlags(achRec->db2Payload) & kAchFlagStatistic) != 0);
    AchCVar* colorblindCvar = AchFindCVar("colorblindMode");

    uint8_t op = AchCriteriaTreeGetOperator(treeRec->db2Payload);
    switch (op) {
        case 0u:
        case 1u: {
            AchEarnedRec* earned = nullptr;
            AchCriteriaProgress* prog = nullptr;
            uint32_t critId = AchCriteriaTreeGetCriteriaId(treeRec->db2Payload);
            if ((evalFlags & 1) != 0) {
                earned = AchFindInspectCompletion(achievementId);
                prog = AchFindInspectProgress(critId, scopeType);
            } else if ((evalFlags & 2) != 0) {
                prog = AchFindGuildProgress(critId);
            } else {
                earned = AchFindPlayerCompletion(achievementId);
                prog = (scopeType == 3u)
                    ? AchFindGuildProgress(critId)
                    : AchFindPlayerProgress(critId, scopeType);
            }

            void* criteriaRec = AchDb2GetRecord(g_criteriaDb, critId, nullptr, &status);
            uint64_t rawQty = (prog != nullptr) ? prog->quantity : 0ull;
            uint64_t qty = rawQty;

            if (!isStatistic) {
                bool earnedForViewer = false;
                if (earned != nullptr) {
                    const AchGuid128* playerGuid = AchGetActivePlayerGuid();
                    uint32_t achFlags = (achRec != nullptr) ? AchGetFlags(achRec->db2Payload) : 0u;
                    earnedForViewer =
                        (playerGuid->lo == earned->earnerGuidLo && playerGuid->hi == earned->earnerGuidHi) ||
                        ((achFlags & kAchFlagAccountWide) != 0) ||
                        ((achFlags & kAchFlagRealmFirst) != 0);
                }

                if (earnedForViewer) {
                    AchCritTreeRec* parentRec = static_cast<AchCritTreeRec*>(
                        AchDb2GetRecord(g_criteriaTreeDb, treeRec->parentTreeId, nullptr, &status));
                    if (parentRec == nullptr || AchCriteriaTreeGetOperator(parentRec->db2Payload) != 8u) {
                        uint32_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1u;
                        qty = req;
                    }
                } else {
                    uint32_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1u;
                    if (rawQty >= req) {
                        qty = req;
                    }
                }
            }

            float perDayRate = 0.0f;
            if (prog != nullptr && achRec != nullptr &&
                (AchGetFlags(achRec->db2Payload) & kAchFlagAveragePerDay) != 0) {
                int64_t days = (AchGetCurrentUnixTime() - prog->startTimeEpoch) / 86400;
                if (days > 0) {
                    perDayRate = static_cast<float>(qty) / static_cast<float>(days);
                    qty = static_cast<uint64_t>(perDayRate);
                }
            }

            bool div100 = IsCurrencyDividedBy100(criteriaRec);
            if (div100) {
                qty /= 100ull;
            }

            uint16_t treeFlags = AchCriteriaTreeGetFlags(treeRec->db2Payload);
            if ((treeFlags & kTreeFlagDate) != 0) {
                uint64_t calScratch[6];
                AchDateParts dateParts{};
                AchCalendarInit(calScratch);
                AchUnpackEpochToDate(static_cast<uint32_t>(qty), &dateParts);
                AchFormatString(outBuf, outCap, "%02d/%02d/%d", dateParts.month, dateParts.day, dateParts.year);
            } else if ((treeFlags & kTreeFlagMoney) != 0) {
                FormatMoneyValue(qty, outBuf, outCap, colorblindCvar);
            } else if (isStatistic) {
                if (perDayRate != 0.0f) {
                    AchFormatString(outBuf, outCap, "%0.2f", perDayRate);
                } else if (qty == 0) {
                    CopyStrBounded(outBuf, outCap, "--");
                } else {
                    AchFormatString(outBuf, outCap, "%llu", qty);
                }
            } else {
                AchFormatString(outBuf, outCap, "%llu", qty);
            }

            AppendProgressBarAndRatio(treeRec, achRec, colorblindCvar, div100, outBuf, outCap);
            return qty;
        }

        case 4u:
        case 5u: {
            bool allChildrenMet = true;
            bool isInspect = (evalFlags & 1) != 0;
            AchEarnedRec* earned = nullptr;
            if (isInspect) {
                earned = AchFindInspectCompletion(achievementId);
            } else if ((evalFlags & 2) == 0) {
                earned = AchFindPlayerCompletion(achievementId);
            }

            uint64_t sumQty = 0;
            AchCriteriaProgress* earliestProg = nullptr;
            AchCritTreeRec* earliestTreeRec = nullptr;

            for (uint64_t i = 0; i < node->childCount; ++i) {
                AchCritTreeNode* child = &node->children[i];
                AchCritTreeRec* childRec = static_cast<AchCritTreeRec*>(
                    AchDb2GetRecord(g_criteriaTreeDb, child->criteriaTreeId, nullptr, &status));
                if (childRec == nullptr) {
                    continue;
                }

                uint32_t childCritId = AchCriteriaTreeGetCriteriaId(childRec->db2Payload);
                if (childCritId != 0) {
                    if (outTotalRequired != nullptr) {
                        uint64_t childReq = (childRec->requiredAmount != 0) ? childRec->requiredAmount : 1ull;
                        if (op == 4u) {
                            *outTotalRequired += childReq;
                        } else if (childReq > *outTotalRequired) {
                            *outTotalRequired = childReq;
                        }
                    }

                    AchCriteriaProgress* childProg = nullptr;
                    if (isInspect) {
                        childProg = LookupProgressInList(g_criteriaProgressListInspect, childCritId, scopeType);
                    } else if (scopeType == 3u) {
                        childProg = AchFindGuildProgress(childCritId);
                    } else {
                        childProg = LookupProgressInList(g_criteriaProgressListPrimary, childCritId, scopeType);
                    }

                    if (childProg != nullptr) {
                        sumQty += childProg->quantity;
                        if (earliestProg == nullptr || childProg->startTimeEpoch < earliestProg->startTimeEpoch) {
                            earliestProg = childProg;
                            earliestTreeRec = childRec;
                        }
                        uint64_t childReq = (childRec->requiredAmount != 0) ? childRec->requiredAmount : 1ull;
                        if (childProg->quantity < childReq) {
                            allChildrenMet = false;
                        }
                    } else {
                        allChildrenMet = false;
                    }
                } else {
                    sumQty += AchievementEvaluateCriteriaTree(
                        child, outBuf, outCap, achievementId, scopeType, evalFlags, false, nullptr);
                    if (op == 4u && sumQty < childRec->requiredAmount) {
                        allChildrenMet = false;
                    }
                }
            }

            if (!isStatistic && !ignoreCompletionCap) {
                uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
                if (sumQty >= req) {
                    sumQty = req;
                }
                if (earned != nullptr) {
                    AchCritTreeRec* parentRec = static_cast<AchCritTreeRec*>(
                        AchDb2GetRecord(g_criteriaTreeDb, treeRec->parentTreeId, nullptr, &status));
                    bool parentIsCountOp = (parentRec != nullptr &&
                                            (AchCriteriaTreeGetOperator(parentRec->db2Payload) == 7u ||
                                             AchCriteriaTreeGetOperator(parentRec->db2Payload) == 8u));
                    if (!parentIsCountOp && sumQty <= req) {
                        sumQty = req;
                    }
                }
            }

            if (op == 4u && !allChildrenMet && !isStatistic && !ignoreCompletionCap) {
                sumQty = 0;
            }

            float perDayRate = 0.0f;
            bool div100 = false;
            if (earliestProg != nullptr) {
                if (achRec != nullptr && (AchGetFlags(achRec->db2Payload) & kAchFlagAveragePerDay) != 0) {
                    int64_t days = (AchGetCurrentUnixTime() - earliestProg->startTimeEpoch) / 86400;
                    if (days > 0) {
                        perDayRate = static_cast<float>(sumQty) / static_cast<float>(days);
                        sumQty = static_cast<uint64_t>(perDayRate);
                    }
                }
                void* critRec = AchDb2GetRecord(g_criteriaDb, earliestProg->criteriaId, nullptr, &status);
                div100 = IsCurrencyDividedBy100(critRec);
                if (div100) {
                    sumQty /= 100ull;
                }
            }

            if (earliestTreeRec != nullptr &&
                (AchCriteriaTreeGetFlags(earliestTreeRec->db2Payload) & kTreeFlagMoney) != 0) {
                FormatMoneyValue(sumQty, outBuf, outCap, colorblindCvar);
            } else if (perDayRate != 0.0f) {
                AchFormatString(outBuf, outCap, "%0.2f", perDayRate);
            } else if (sumQty != 0) {
                AchFormatString(outBuf, outCap, "%llu", sumQty);
            } else {
                CopyStrBounded(outBuf, outCap, isStatistic ? "--" : "0");
            }

            AppendProgressBarAndRatio(treeRec, achRec, colorblindCvar, div100, outBuf, outCap);
            return sumQty;
        }

        case 6u: {
            uint64_t maxQty = 0;
            uint32_t maxCritId = 0;
            AchCritTreeRec* maxTreeRec = nullptr;

            for (uint64_t i = 0; i < node->childCount; ++i) {
                AchCritTreeRec* childRec = static_cast<AchCritTreeRec*>(
                    AchDb2GetRecord(g_criteriaTreeDb, node->children[i].criteriaTreeId, nullptr, &status));
                if (childRec == nullptr) {
                    continue;
                }
                uint32_t childCritId = AchCriteriaTreeGetCriteriaId(childRec->db2Payload);
                if (childCritId == 0) {
                    continue;
                }
                AchCriteriaProgress* childProg = (scopeType == 3u)
                    ? AchFindGuildProgress(childCritId)
                    : LookupProgressInList(g_criteriaProgressListPrimary, childCritId, scopeType);
                if (childProg != nullptr && childProg->quantity > maxQty) {
                    maxQty = childProg->quantity;
                    maxCritId = childCritId;
                    maxTreeRec = childRec;
                }
            }

            void* maxCritRec = AchDb2GetRecord(g_criteriaDb, maxCritId, nullptr, &status);
            if (!isStatistic) {
                uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
                if (maxQty >= req) {
                    maxQty = req;
                }
            }

            bool div100 = IsCurrencyDividedBy100(maxCritRec);
            if (div100) {
                maxQty /= 100ull;
            }

            if (maxCritRec != nullptr && maxTreeRec != nullptr) {
                if (isStatistic) {
                    uint64_t descScratch[6] = {1u};
                    const char* desc = AchCriteriaTreeGetDescription(maxTreeRec, descScratch);
                    AchFormatString(outBuf, outCap, "%llu (%s)", maxQty, desc);
                } else if ((AchCriteriaTreeGetFlags(maxTreeRec->db2Payload) & kTreeFlagProgressBar) != 0 ||
                           (achRec != nullptr && (AchGetFlags(achRec->db2Payload) & kAchFlagShowProgressBar) != 0)) {
                    uint64_t req = (maxTreeRec->requiredAmount != 0) ? maxTreeRec->requiredAmount : 1ull;
                    uint64_t dispReq = div100 ? (req / 100ull) : req;
                    AchFormatString(outBuf, outCap, "%llu / %llu", maxQty, dispReq);
                } else {
                    AchFormatString(outBuf, outCap, "%llu", maxQty);
                }
            } else if (maxQty == 0) {
                CopyStrBounded(outBuf, outCap, isStatistic ? "--" : "0");
            } else {
                AchFormatString(outBuf, outCap, "%llu", maxQty);
            }

            if ((AchCriteriaTreeGetFlags(treeRec->db2Payload) & kTreeFlagShowSlashTotal) != 0) {
                uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
                AchFormatString(outBuf, outCap, "%s/%llu", outBuf, req);
            }
            return maxQty;
        }

        case 7u: {
            uint64_t nonZeroCount = 0;
            for (uint64_t i = 0; i < node->childCount; ++i) {
                AchCritTreeRec* childRec = static_cast<AchCritTreeRec*>(
                    AchDb2GetRecord(g_criteriaTreeDb, node->children[i].criteriaTreeId, nullptr, &status));
                if (childRec == nullptr) {
                    continue;
                }
                uint32_t childCritId = AchCriteriaTreeGetCriteriaId(childRec->db2Payload);
                if (childCritId == 0) {
                    continue;
                }
                AchCriteriaProgress* childProg = (scopeType == 3u)
                    ? AchFindGuildProgress(childCritId)
                    : LookupProgressInList(g_criteriaProgressListPrimary, childCritId, scopeType);
                if (childProg != nullptr && childProg->quantity != 0) {
                    ++nonZeroCount;
                }
            }

            if (!isStatistic) {
                uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
                if (nonZeroCount >= req) {
                    nonZeroCount = req;
                }
            }

            if (nonZeroCount != 0) {
                AchFormatString(outBuf, outCap, "%llu", nonZeroCount);
            } else {
                CopyStrBounded(outBuf, outCap, isStatistic ? "--" : "0");
            }

            AppendProgressBarAndRatio(treeRec, achRec, colorblindCvar, false, outBuf, outCap);
            return nonZeroCount;
        }

        case 8u: {
            uint64_t completedCount = 0;
            AchCritTreeRec* lastCompletedTree = nullptr;
            void* lastCompletedCrit = nullptr;

            for (uint64_t i = 0; i < node->childCount; ++i) {
                AchCritTreeNode* child = &node->children[i];
                AchCritTreeRec* childRec = static_cast<AchCritTreeRec*>(
                    AchDb2GetRecord(g_criteriaTreeDb, child->criteriaTreeId, nullptr, &status));
                if (childRec == nullptr) {
                    continue;
                }
                uint32_t childCritId = AchCriteriaTreeGetCriteriaId(childRec->db2Payload);
                if (childCritId != 0) {
                    AchCriteriaProgress* childProg = (scopeType == 3u)
                        ? AchFindGuildProgress(childCritId)
                        : LookupProgressInList(g_criteriaProgressListPrimary, childCritId, scopeType);
                    if (childProg != nullptr) {
                        uint64_t childReq = (childRec->requiredAmount != 0) ? childRec->requiredAmount : 1ull;
                        if (childProg->quantity >= childReq) {
                            ++completedCount;
                            lastCompletedTree = childRec;
                            lastCompletedCrit = AchDb2GetRecord(g_criteriaDb, childCritId, nullptr, &status);
                        }
                    }
                } else {
                    completedCount += AchievementEvaluateCriteriaTree(
                        child, outBuf, outCap, achievementId, scopeType, evalFlags, false, nullptr);
                }
            }

            if (IsCurrencyDividedBy100(lastCompletedCrit)) {
                completedCount /= 100ull;
            }

            if (!isStatistic) {
                uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
                if (completedCount >= req) {
                    completedCount = req;
                }
            }

            if (completedCount != 0) {
                if (lastCompletedTree != nullptr &&
                    (AchCriteriaTreeGetFlags(lastCompletedTree->db2Payload) & kTreeFlagMoney) != 0) {
                    FormatMoneyValue(completedCount, outBuf, outCap, colorblindCvar);
                } else {
                    AchFormatString(outBuf, outCap, "%llu", completedCount);
                }
            } else {
                CopyStrBounded(outBuf, outCap, isStatistic ? "--" : "0");
            }

            AppendProgressBarAndRatio(treeRec, achRec, colorblindCvar, false, outBuf, outCap);
            return completedCount;
        }

        case 9u: {
            AchEarnedRec* earned = ((evalFlags & 1) != 0)
                ? AchFindInspectCompletion(achievementId)
                : AchFindPlayerCompletion(achievementId);
            uint64_t pct = static_cast<uint64_t>(static_cast<int64_t>(AchCriteriaTreeComputePercent(node, scopeType)));

            if (!isStatistic) {
                uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
                if (pct >= req) {
                    pct = req;
                }
                if (earned != nullptr && pct <= req) {
                    pct = req;
                }
            }

            if (pct != 0) {
                AchFormatString(outBuf, outCap, "%llu%%", pct);
            } else {
                CopyStrBounded(outBuf, outCap, isStatistic ? "--" : "0%");
            }

            if ((AchCriteriaTreeGetFlags(treeRec->db2Payload) & kTreeFlagShowSlashTotal) != 0) {
                uint64_t req = (treeRec->requiredAmount != 0) ? treeRec->requiredAmount : 1ull;
                AchFormatString(outBuf, outCap, "%s%%/%llu%%", outBuf, req);
            }
            return pct;
        }

        default:
            return 0;
    }
}

} // namespace wow
