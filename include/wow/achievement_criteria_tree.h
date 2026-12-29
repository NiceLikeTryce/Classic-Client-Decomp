#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AchCritTreeNode {
    AchCritTreeNode* children;
    uint64_t childCount;
    uint64_t reserved16;
    uint64_t reserved24;
    uint32_t criteriaTreeId;
    uint32_t pad36;
};

static_assert(sizeof(AchCritTreeNode) == 40, "AchCritTreeNode size");
static_assert(offsetof(AchCritTreeNode, childCount) == 8, "childCount offset");
static_assert(offsetof(AchCritTreeNode, criteriaTreeId) == 32, "criteriaTreeId offset");

struct AchCritTreeRec {
    uint32_t id;
    uint32_t parentTreeId;
    uint32_t requiredAmount;
    uint8_t db2Payload[16];
};

static_assert(offsetof(AchCritTreeRec, parentTreeId) == 4, "parentTreeId offset");
static_assert(offsetof(AchCritTreeRec, requiredAmount) == 8, "requiredAmount offset");
static_assert(offsetof(AchCritTreeRec, db2Payload) == 12, "db2Payload offset");

struct AchRecord {
    uint8_t pad0[12];
    uint8_t db2Payload[16];
};

static_assert(offsetof(AchRecord, db2Payload) == 12, "db2Payload offset");

struct AchEarnedRec {
    uint8_t pad0[48];
    uint64_t earnerGuidLo;
    uint64_t earnerGuidHi;
};

static_assert(offsetof(AchEarnedRec, earnerGuidLo) == 48, "earnerGuidLo offset");
static_assert(offsetof(AchEarnedRec, earnerGuidHi) == 56, "earnerGuidHi offset");

struct AchCriteriaProgress {
    uint8_t pad0[8];
    AchCriteriaProgress* next;
    uint32_t criteriaId;
    uint32_t pad20;
    uint64_t quantity;
    uint8_t pad32[56];
    int64_t startTimeEpoch;
    uint32_t scopeType;
};

static_assert(offsetof(AchCriteriaProgress, next) == 8, "next offset");
static_assert(offsetof(AchCriteriaProgress, criteriaId) == 16, "criteriaId offset");
static_assert(offsetof(AchCriteriaProgress, quantity) == 24, "quantity offset");
static_assert(offsetof(AchCriteriaProgress, startTimeEpoch) == 88, "startTimeEpoch offset");
static_assert(offsetof(AchCriteriaProgress, scopeType) == 96, "scopeType offset");

struct AchCVar {
    uint8_t pad0[92];
    int32_t intValue;
};

static_assert(offsetof(AchCVar, intValue) == 92, "intValue offset");

struct AchDateParts {
    int16_t year;
    uint8_t month;
    uint8_t day;
};

static_assert(sizeof(AchDateParts) == 4, "AchDateParts size");

struct AchGuid128 {
    uint64_t lo;
    uint64_t hi;
};

uint64_t AchievementEvaluateCriteriaTree(
    AchCritTreeNode* node,
    char* outBuf,
    uint32_t outCap,
    uint32_t achievementId,
    uint32_t scopeType,
    int32_t evalFlags,
    bool ignoreCompletionCap,
    uint64_t* outTotalRequired);

} // namespace wow
