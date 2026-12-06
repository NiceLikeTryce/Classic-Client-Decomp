#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kDefaultMasterVolume = 1.0f;
static constexpr f32 kDefaultMusicVolume = 0.7f;
static constexpr f32 kDefaultAmbientVolume = 0.6f;
static constexpr f32 kDefaultSfxVolume = 0.9f;
static constexpr f32 kSpatialMaxRangeYds = 45.0f;
static constexpr u32 kMaxCachedSoundSizeBytes = 0x2AAAA; // Verified at 0x7FF74538C81C
static constexpr u32 kMaxFmodErrorLogs = 200; // Verified at 0x7FF74534E930
static constexpr u32 kSoundBufferStatusFiltered = 3; // Verified at 0x7FF74538A5E0
static constexpr u32 kSoundBufferStatusLoading = 4; // Verified at 0x7FF74538A5E0
static constexpr u32 kSoundBufferStatusFallback = 7; // Verified at 0x7FF74538A5E0
static constexpr u32 kFmodMaxDriverSlots = 8; // Verified at 0x7FF745AE5430
static constexpr u32 kMaxFmodChannels = 200; // Verified at 0x7FF745357189
static constexpr u32 kSoundDefaultFallbackChannel = 22; // Verified at 0x7FF745363E40 (0x16)
static constexpr u32 kSoundRandomPoolMode1Count = 10; // Verified at 0x7FF745363F20
static constexpr u32 kSoundAmbienceEntryBytes = 0x1C; // Verified at 0x7FF745365D70
static constexpr u32 kSoundSpatialSampleBytes = 0x14; // Verified at 0x7FF74536AC59
static constexpr u32 kSoundCategoryEntryBytes = 0x2C; // Verified at 0x7FF745373824
static constexpr u32 kSoundZoneMaxCategory = 15; // Verified at 0x7FF7453738B0
static constexpr u32 kSoundZoneKeyBufferBytes = 0x40; // Verified at 0x7FF7453752FC
static constexpr u32 kSoundZoneNameBufferBytes = 256; // Verified at 0x7FF745376650
static constexpr u32 kSoundZonePriorityTierCount = 5; // Verified at 0x7FF745377D06
static constexpr u32 kSoundZoneFadeChannelPrimary = 9; // Verified at 0x7FF745378A25
static constexpr u32 kSoundZoneDefaultCategory = 18; // Verified at 0x7FF74537E2CA (0x12)
static constexpr u32 kSoundMaxMaterialType = 7; // Verified at 0x7FF745389AF0
static constexpr u32 kSoundFootstepAltKitId = 0x2B8; // Verified at 0x7FF745389D00 (696)
static constexpr u32 kSoundFootstepDefaultKitId = 0x2BD; // Verified at 0x7FF745389D00 (701)
static constexpr u32 kSoundKitSlotCount = 0x62; // Verified at 0x7FF74538AA8C (98)
static constexpr u32 kSoundConsoleHexBase = 16; // Verified at 0x7FF74538BAD0 (0x prefix)
static constexpr u32 kSoundConsoleDecimalBase = 10; // Verified at 0x7FF74538BAD0
static constexpr u32 kSoundKitCombatStateAlert = 0x78; // Verified at 0x7FF7453E6B20 (120)
static constexpr u32 kSoundKitUiButtonClick = 856;
static constexpr u32 kSoundKitUiBagOpen = 862;
static constexpr u32 kSoundKitUiQuestOpen = 875;
static constexpr u32 kSoundKitLevelUp = 888;

f32 compute_spatial_gain(f32 distance_yds, f32 max_range_yds);

} // namespace wow
