#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kWdc3Magic = 0x33434457; // "WDC3"
static constexpr u32 kMd21Magic = 0x3132444D; // "MD21"
static constexpr u32 kBlp2Magic = 0x32504C42; // "BLP2"
static constexpr u32 kSpellModelExtraDataSize = 0x94; // Verified at 0x7FF743FE08B8
static constexpr u32 kDb2LogBufferBytes = 0x800; // Verified at 0x7FF744672670
static constexpr u32 kDb2RecordEntryBytes = 0x28; // Verified at 0x7FF7446761E8
static constexpr u32 kDb2FieldTypeBitpacked = 1; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2FieldTypeCommonData = 2; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2FieldTypeBitpackedIndexed = 3; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2FieldTypeArrayPalette = 4; // Verified at 0x7FF74536C1D0
static constexpr u32 kDb2FieldTypeBitpackedSigned = 5; // Verified at 0x7FF7453877D0
static constexpr u32 kDb2ColumnMetaStrideBytes = 0x18; // Verified at 0x7FF74536D4D6
static constexpr u32 kDb2CommonDataColStrideBytes = 0x28; // Verified at 0x7FF74536E5B0
static constexpr u32 kDb2ColumnMetaBaseOffset = 0x20; // Verified at 0x7FF7453714E6
static constexpr u32 kDb2HashSlotBytes = 0x18; // Verified at 0x7FF74538EDD0
static constexpr u32 kDb2HashSlotEmptyFill = 0xDDDDDDDD; // Verified at 0x7FF74538EDD0
static constexpr u32 kDb2HashGrowthStep = 10; // Verified at 0x7FF74538EDD0
static constexpr u32 kDb2StreamReadTimeoutMs = 300000; // Verified at 0x7FF7453919FC
static constexpr u32 kDirectoryQueryKindCount = 4; // Verified at 0x7FF745391E80
static constexpr u32 kDirectoryPathBufferBytes = 256; // Verified at 0x7FF745391E80

bool is_wdc3_header(u32 magic);

} // namespace wow
