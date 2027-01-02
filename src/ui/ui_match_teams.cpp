#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14109CFE0(uint32_t); // 0x14109CFE0
extern void sub_14173E870(void*); // 0x14173E870
extern void sub_14173F670(void*, uint32_t); // 0x14173F670
extern uint8_t g_data_142C334E8[]; // 0x142C334E8
extern uint8_t g_data_1431B08C8[]; // 0x1431B08C8
extern uint8_t g_data_1431B08F0[]; // 0x1431B08F0
}

namespace wow {

struct DynPtrVec_w406 {
    uint32_t  count;
    uint32_t  pad04;
    uint64_t* data;
    uint32_t  pad10;
    uint32_t  pad14;
    uint32_t  pad18;
    uint32_t  pad1C;
    uint32_t  cap;
};
static_assert(offsetof(DynPtrVec_w406, data) == 0x08, "data");
static_assert(offsetof(DynPtrVec_w406, cap) == 0x20, "cap");

struct MatchTeams_w406 {
    uint8_t   pad00[0x24];
    uint32_t  winner;
    uint64_t* team0Ptrs;
    uint64_t  team0Count;
    uint64_t  pad38;
    uint64_t* team1Ptrs;
    uint64_t  team1Count;
};
static_assert(offsetof(MatchTeams_w406, winner) == 0x24, "winner");
static_assert(offsetof(MatchTeams_w406, team0Ptrs) == 0x28, "team0Ptrs");
static_assert(offsetof(MatchTeams_w406, team1Ptrs) == 0x40, "team1Ptrs");

// 0x14173EA50 (452B) - UI_PopulateMatchTeams
void UI_PopulateMatchTeams_w406(const MatchTeams_w406* src) {
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using GrowAFn    = void(__fastcall*)(DynPtrVec_w406*);
    using GrowBFn    = void(__fastcall*)(DynPtrVec_w406*, uint32_t);
    using NotifyFn   = void(__fastcall*)(uint32_t);

    auto* dst0 = reinterpret_cast<DynPtrVec_w406*>(g_data_1431B08C8);
    auto* dst1 = reinterpret_cast<DynPtrVec_w406*>(g_data_1431B08F0);
    const char* tag = reinterpret_cast<const char*>(g_data_142C334E8);

    if (dst0->cap == 0xFFFFFFFFU && dst0->data) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(dst0->data, tag, -2, 0);
    }
    dst0->cap = 0;

    if (dst1->cap == 0xFFFFFFFFU && dst1->data) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(dst1->data, tag, -2, 0);
    }
    dst1->cap = 0;

    for (uint32_t i = 0; i < src->team0Count; ++i) {
        uint64_t* slot = nullptr;
        if (dst0->cap == 0xFFFFFFFFU) {
            reinterpret_cast<GrowBFn>(&sub_14173F670)(dst0, 1);
            slot = &dst0->data[dst0->count++];
        } else if (dst0->cap == 0) {
            reinterpret_cast<GrowAFn>(&sub_14173E870)(dst0);
            reinterpret_cast<GrowBFn>(&sub_14173F670)(dst0, 1);
            slot = &dst0->data[dst0->count++];
        } else {
            slot = &reinterpret_cast<uint64_t*>(dst0)[dst0->cap++];
        }
        *slot = src->team0Ptrs[i];
    }

    for (uint32_t i = 0; i < src->team1Count; ++i) {
        uint64_t* slot = nullptr;
        if (dst1->cap == 0xFFFFFFFFU) {
            reinterpret_cast<GrowBFn>(&sub_14173F670)(dst1, 1);
            slot = &dst1->data[dst1->count++];
        } else if (dst1->cap == 0) {
            reinterpret_cast<GrowAFn>(&sub_14173E870)(dst1);
            reinterpret_cast<GrowBFn>(&sub_14173F670)(dst1, 1);
            slot = &dst1->data[dst1->count++];
        } else {
            slot = &reinterpret_cast<uint64_t*>(dst1)[dst1->cap++];
        }
        *slot = src->team1Ptrs[i];
    }

    uint32_t winCode = 2;
    if (src->winner == 0) {
        winCode = 0;
    } else if (src->winner == 1) {
        winCode = 1;
    }
    reinterpret_cast<NotifyFn>(&sub_14109CFE0)(winCode + 1);
}

} // namespace wow
