#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace pvp_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - (none directly referenced via RIP-relative LEA)

// Real class/struct declarations recovered for 'pvp' (11 total):
struct ArenaTeamRosterMember;
struct BattlefieldCurrencyReward;
struct BattlefieldRewardCurrencyInfo;
struct BattlegroundCapturePointInfo;
struct BattlegroundPlayerPosition;
struct ClientPVPLogData_Player;
struct JamCliArenaTeamInfo;
struct JamPVPBracketData;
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
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 11;
    static constexpr u32 kMappedSourceFiles = 0;
    static constexpr u32 kMappedVtables = 0;
};

} // namespace pvp_bp
} // namespace wow
