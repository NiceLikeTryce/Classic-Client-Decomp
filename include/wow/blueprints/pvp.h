#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace pvp_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - (none directly referenced via RIP-relative LEA)

// Real class/struct declarations recovered for 'pvp' (18 total):
struct A6AXHPEBVPVPBracketTypesRec_C;
struct A6AXHPEBVPVPDifficultyRec_C;
struct A6AXHPEBVPvpScalingEffectRec_C;
struct A6AXHPEBVPvpScalingEffectTypeRec_C;
struct A6AXHPEBVPvpTierRec_C;
struct A6AXHPEBVWorld_PVP_AreaRec_C;
struct ArenaTeamRosterMember;
struct BattlefieldCurrencyReward;
struct BattlefieldRewardCurrencyInfo;
struct BattlegroundCapturePointInfo;
struct BattlegroundPlayerPosition;
struct ClientPVPLogData_Player;
struct JamCliArenaTeamInfo;
struct JamPVPBracketData;
struct PEAUArenaTeamMemberInfo;
struct PVPMatchPlayerPVPStat;
struct PVPMatchPlayerStatistics;
struct PvpScalingData;

class PvpModule {
public:
    virtual ~PvpModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 18;
    static constexpr u32 kMappedSourceFiles = 0;
    static constexpr u32 kMappedVtables = 0;
};

} // namespace pvp_bp
} // namespace wow
