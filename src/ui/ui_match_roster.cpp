#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14173E870(void*); // 0x14173E870
extern void sub_14173F670(void*, uint32_t); // 0x14173F670
extern void sub_14109CFE0(uint32_t); // 0x14109CFE0
extern uint8_t g_data_142C334E8[]; // 0x142C334E8
extern uint8_t g_data_1431B08C8[]; // 0x1431B08C8
extern uint8_t g_data_1431B08F0[]; // 0x1431B08F0
}

namespace wow {

struct TeamPtrVec {
    uint32_t  count;
    uint32_t  pad04;
    uint64_t* data;
    uint32_t  pad10;
    uint32_t  pad14;
    uint32_t  pad18;
    uint32_t  pad1C;
    uint32_t  cap;
};
static_assert(offsetof(TeamPtrVec, data) == 0x08, "data");
static_assert(offsetof(TeamPtrVec, cap) == 0x20, "cap");

struct MatchRosterSrc {
    uint8_t   pad00[0x20];
    uint64_t* team0Ptrs;
    uint64_t  team0Count;
    uint64_t  pad30;
    uint64_t* team1Ptrs;
    uint64_t  team1Count;
};
static_assert(offsetof(MatchRosterSrc, team0Ptrs) == 0x20, "team0Ptrs");
static_assert(offsetof(MatchRosterSrc, team1Ptrs) == 0x38, "team1Ptrs");

static void resetTeamVec(TeamPtrVec* dst) {
    if (dst->cap == 0xFFFFFFFFU && dst->data) {
        w98d_free_14020b190(dst->data, reinterpret_cast<const char*>(g_data_142C334E8), -2);
    }
    dst->cap = 0;
}

static void pushTeamPtr(TeamPtrVec* dst, uint64_t val) {
    uint64_t* slot = nullptr;
    if (dst->cap == 0xFFFFFFFFU) {
        sub_14173F670(dst, 1);
        slot = &dst->data[dst->count++];
    } else if (dst->cap == 0) {
        sub_14173E870(dst);
        sub_14173F670(dst, 1);
        slot = &dst->data[dst->count++];
    } else {
        slot = &reinterpret_cast<uint64_t*>(dst)[dst->cap++];
    }
    *slot = val;
}

// 0x14173EDD0 (439B) - UI_PopulateMatchRoster
void UI_PopulateMatchRoster(const MatchRosterSrc* src) {
    auto* dst0 = reinterpret_cast<TeamPtrVec*>(g_data_1431B08C8);
    auto* dst1 = reinterpret_cast<TeamPtrVec*>(g_data_1431B08F0);
    resetTeamVec(dst0);
    resetTeamVec(dst1);

    for (uint32_t i = 0; i < src->team0Count; ++i) {
        pushTeamPtr(dst0, src->team0Ptrs[i]);
    }
    for (uint32_t i = 0; i < src->team1Count; ++i) {
        pushTeamPtr(dst1, src->team1Ptrs[i]);
    }
    sub_14109CFE0(1);
}

} // namespace wow
