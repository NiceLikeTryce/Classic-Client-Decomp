#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 3 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace social_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Classic/Source/UiAndMobile/GuildInfo.cpp (5 funcs)
//   - WoW/Source/Social/TwitterClient.cpp (4 funcs)
//   - WoW/Source/WowSvcs/WowSvcsClient/FriendList.cpp (4 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x142857510 (7 slots, 7 named)
//   - vtable 0x1428576f0 (7 slots, 7 named)
//   - vtable 0x142856d90 (7 slots, 6 named)
//   - vtable 0x142856f70 (7 slots, 6 named)
//   - vtable 0x142857150 (7 slots, 6 named)
//   - vtable 0x142857330 (7 slots, 6 named)
//   - vtable 0x142855e90 (6 slots, 6 named)
//   - vtable 0x142856070 (6 slots, 6 named)
//   - vtable 0x142856250 (6 slots, 6 named)
//   - vtable 0x142856430 (6 slots, 6 named)
//   - vtable 0x142856610 (6 slots, 6 named)
//   - vtable 0x1428567f0 (6 slots, 6 named)

// Real class/struct declarations recovered for 'social' (43 total):
struct CGGuildInfo;
struct CBVGuildGUID;
struct AuroraFriends;
struct ClientGuildAchievementMember;
struct ClientGuildRosterMemberData;
struct FriendInvite;
struct FriendList;
struct FriendOfFriendInfo;
struct GUILDACHIEVEMENTMEMBERLIST;
struct GUILDUPDATETIMESTAMP;
struct GuildAchievementMember;
struct GuildBankItem;
struct GuildGUID;
struct GuildNewsEvent;
struct GuildProfessionHeader;
struct GuildProfessionMember;
struct GuildRecipesKnown;
struct GuildStats_C;
struct JamCliGuildInfoRank;
struct JamCliGuildMasterInfo;
struct JamCliGuildMemberInfo;
struct JamCliPetitionInfo;
struct JamClientGuildEventEntry;
struct JamGuildBankItemInfo;
struct JamGuildBankLogEntry;
struct JamGuildBankTabInfo;
struct JamGuildCriteriaProgress;
struct JamGuildKnownRecipes;
struct JamGuildNewsEvent;
struct JamGuildRankData;
struct JamGuildRankTabPermissions;
struct JamGuildRewardItem;
struct JamPetitionList;
struct JamPetitionSignature;
struct LFGuildApplicationData;
struct LFGuildBrowseData;
struct LFGuildRecruitData;
struct PetitionVendorItem;
struct SocialInfo;
struct SocialQueue;
struct SocialQueueGroupQueueInfo;
struct SocialQueuePlayerInfo;
struct ViewFriendsInfo;

class SocialModule {
public:
    virtual ~SocialModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kTier = 3;
    static constexpr u32 kRecoveredClasses = 43;
    static constexpr u32 kMappedSourceFiles = 3;
    static constexpr u32 kMappedVtables = 14;
    virtual void unit_GuildInfo() noexcept;
    virtual void unit_TwitterClient() noexcept;
    virtual void unit_FriendList() noexcept;
};

} // namespace social_bp
} // namespace wow
