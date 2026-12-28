#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace talents_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - (none directly referenced via RIP-relative LEA)

// Verified .rdata vtable addresses:
//   - vtable 0x1428d86d8 (5 slots, 5 named)
//   - vtable 0x1428d63c8 (4 slots, 3 named)
//   - vtable 0x1428d5e88 (5 slots, 2 named)

// Real class/struct declarations recovered for 'talents' (23 total):
struct ClassTalentGrid;
struct CraftSkillLineInfo;
struct ItemSpecializations;
struct JamArenaTeamInspectData;
struct JamCliInspectEnchantData;
struct JamCliInspectItemData;
struct JamClientOpponentSpecData;
struct JamDebugReportFileSpec;
struct JamGarrisonTalent;
struct JamGlyphBinding;
struct JamPvPTalent;
struct KnownTalents;
struct QueueSpecificInfo;
struct TRADESKILLLINE;
struct TalentSpec;
struct TalentTier;
struct TradeSkillDataSourceChangedEvent;
struct TradeSkillDataSourceChangingEvent;
struct TradeSkillDetailsUpdateEvent;
struct TradeSkillInfo;
struct TradeSkillListUpdateEvent;
struct TradeSkillSubClassInfo;
struct TradeSkillUIEvents;

class TalentsModule {
public:
    virtual ~TalentsModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 23;
    static constexpr u32 kMappedSourceFiles = 0;
    static constexpr u32 kMappedVtables = 3;
};

} // namespace talents_bp
} // namespace wow
