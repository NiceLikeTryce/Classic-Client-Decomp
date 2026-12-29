#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct ToyTooltipFrame {
    u8 pad_00[0x564];
    u32 currentToyItemId;
};
static_assert(offsetof(ToyTooltipFrame, currentToyItemId) == 1380, "ToyTooltipFrame::currentToyItemId offset");

struct ToyPlayerStats {
    u8 pad_00[0x124];
    i32 level;
};
static_assert(offsetof(ToyPlayerStats, level) == 292, "ToyPlayerStats::level offset");

struct ToyPlayerUnit {
    u8 pad_00[0x188];
    ToyPlayerStats* stats;
    u8 pad_190[0x11D20];
    u8 toyCollection[1];
};
static_assert(offsetof(ToyPlayerUnit, stats) == 392, "ToyPlayerUnit::stats offset");
static_assert(offsetof(ToyPlayerUnit, toyCollection) == 73392, "ToyPlayerUnit::toyCollection offset");

struct ToyItemRecord {
    u8 pad_00[8];
    u8 descriptionXml[272];
    u16 itemLevel;
    u8 pad_11A[0x52];
    int8_t requiredLevel;
};
static_assert(offsetof(ToyItemRecord, descriptionXml) == 8, "ToyItemRecord::descriptionXml offset");
static_assert(offsetof(ToyItemRecord, itemLevel) == 280, "ToyItemRecord::itemLevel offset");
static_assert(offsetof(ToyItemRecord, requiredLevel) == 364, "ToyItemRecord::requiredLevel offset");

u8 __fastcall SetGameTooltipToyByItemId(ToyTooltipFrame* tooltip, u32 itemId);

}  // namespace wow
