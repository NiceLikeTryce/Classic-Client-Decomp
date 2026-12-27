#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace talents_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - (none directly referenced via RIP-relative LEA)

// Verified .rdata vtable addresses:
//   - vtable 0x1428d6fc8 (3 slots, 2 named)

// Real class/struct declarations recovered for 'talents' (56 total):
struct A6AXHPEBVBattlePetSpeciesRec_C;
struct A6AXHPEBVBattlePetSpeciesStateRec_C;
struct A6AXHPEBVBattlePetSpeciesXAbilityRec_C;
struct A6AXHPEBVChrSpecializationRec_C;
struct A6AXHPEBVGarrClassSpecPlayerCondRec_C;
struct A6AXHPEBVGarrClassSpecRec_C;
struct A6AXHPEBVGarrSpecializationRec_C;
struct A6AXHPEBVGarrTalentRec_C;
struct A6AXHPEBVGarrTalentTreeRec_C;
struct A6AXHPEBVGlyphExclusiveCategoryRec_C;
struct A6AXHPEBVGlyphPropertiesRec_C;
struct A6AXHPEBVItemSpecOverrideRec_C;
struct A6AXHPEBVItemSpecRec_C;
struct A6AXHPEBVMinorTalentRec_C;
struct A6AXHPEBVNumTalentsAtLevelRec_C;
struct A6AXHPEBVPvpTalentCategoryRec_C;
struct A6AXHPEBVPvpTalentRec_C;
struct A6AXHPEBVPvpTalentSlotUnlockRec_C;
struct A6AXHPEBVRelicTalentRec_C;
struct A6AXHPEBVSkillLineAbilityRec_C;
struct A6AXHPEBVSkillLineCategoryRec_C;
struct A6AXHPEBVSkillLineRec_C;
struct A6AXHPEBVSkillRaceClassInfoRec_C;
struct A6AXHPEBVSpecSetMemberRec_C;
struct A6AXHPEBVTalentRec_C;
struct A6AXHPEBVTalentTabRec_C;
struct A6AXHPEBVTradeSkillCategoryRec_C;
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
struct PEAUGlyphItem;
struct PEAUSkillLineInfo;
struct PEAUSkillTypeInfo;
struct PEAUTalentTabInfo;
struct PEAUTrainerSkillLineInfo;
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
    static constexpr u32 kRecoveredClasses = 56;
    static constexpr u32 kMappedSourceFiles = 0;
    static constexpr u32 kMappedVtables = 1;
};

} // namespace talents_bp
} // namespace wow
