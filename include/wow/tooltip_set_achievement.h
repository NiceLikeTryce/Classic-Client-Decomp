#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TooltipAchGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(TooltipAchGuid) == 16, "TooltipAchGuid size");

struct TooltipAchDate {
    int32_t reserved0[3];
    int32_t day;
    int32_t month;
    int32_t year;
    int32_t extra;
};
static_assert(sizeof(TooltipAchDate) == 28, "TooltipAchDate size");
static_assert(offsetof(TooltipAchDate, day) == 12, "day offset");
static_assert(offsetof(TooltipAchDate, month) == 16, "month offset");
static_assert(offsetof(TooltipAchDate, year) == 20, "year offset");

struct TooltipAchDbRecord {
    int32_t  descriptionRelOffset;
    int32_t  titleRelOffset;
    uint32_t pad8;
    uint32_t criteriaTreeField;
};
static_assert(offsetof(TooltipAchDbRecord, descriptionRelOffset) == 0, "descriptionRelOffset offset");
static_assert(offsetof(TooltipAchDbRecord, titleRelOffset) == 4, "titleRelOffset offset");
static_assert(offsetof(TooltipAchDbRecord, criteriaTreeField) == 12, "criteriaTreeField offset");

struct TooltipAchPlayerCompletion {
    uint8_t pad0[32];
    int32_t monthZeroBased;
    int32_t dayZeroBased;
    int32_t year;
};
static_assert(offsetof(TooltipAchPlayerCompletion, monthZeroBased) == 32, "monthZeroBased offset");
static_assert(offsetof(TooltipAchPlayerCompletion, dayZeroBased) == 36, "dayZeroBased offset");
static_assert(offsetof(TooltipAchPlayerCompletion, year) == 40, "year offset");

struct TooltipAchCriteriaNode {
    uint8_t  pad0[40];
    uint32_t criteriaTreeId;
    uint32_t pad2C;
    void*    treeRoot;
};
static_assert(offsetof(TooltipAchCriteriaNode, criteriaTreeId) == 40, "criteriaTreeId offset");
static_assert(offsetof(TooltipAchCriteriaNode, treeRoot) == 48, "treeRoot offset");

struct TooltipAchHashBucket {
    int32_t  linkOffset;
    uint32_t pad4;
    void*    pad8;
    void*    head;
};
static_assert(sizeof(TooltipAchHashBucket) == 24, "TooltipAchHashBucket size");
static_assert(offsetof(TooltipAchHashBucket, head) == 16, "head offset");

struct TooltipAchFrame {
    uint8_t        pad0[1400];
    int32_t        achievementId;
    uint8_t        pad57C[28];
    TooltipAchGuid subjectGuid;
    TooltipAchDate completionDate;
    int32_t        criteriaMask0;
    int32_t        criteriaMask1;
    int32_t        criteriaMask2;
    int32_t        criteriaMask3;
    uint8_t        pad5D4[712];
    uint8_t        flags;
};

static_assert(offsetof(TooltipAchFrame, achievementId) == 1400, "achievementId offset");
static_assert(offsetof(TooltipAchFrame, subjectGuid) == 1432, "subjectGuid offset");
static_assert(offsetof(TooltipAchFrame, completionDate) == 1448, "completionDate offset");
static_assert(offsetof(TooltipAchFrame, criteriaMask0) == 1476, "criteriaMask0 offset");
static_assert(offsetof(TooltipAchFrame, criteriaMask1) == 1480, "criteriaMask1 offset");
static_assert(offsetof(TooltipAchFrame, criteriaMask2) == 1484, "criteriaMask2 offset");
static_assert(offsetof(TooltipAchFrame, criteriaMask3) == 1488, "criteriaMask3 offset");
static_assert(offsetof(TooltipAchFrame, flags) == 2204, "flags offset");

// Reconstructed from sub_141A1A1C0 (REAL VA 0x141A1ADC0, 3301 bytes)
bool GameTooltipSetAchievementLink(
    TooltipAchFrame* tooltip,
    uint32_t achievementId,
    const TooltipAchGuid* subjectGuid,
    uint8_t isCompleted,
    const TooltipAchDate* completionDate,
    int32_t criteriaMask0,
    int32_t criteriaMask1,
    int32_t criteriaMask2,
    int32_t criteriaMask3);

}  // namespace wow
