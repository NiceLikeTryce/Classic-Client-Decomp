#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace social_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - WoW/Source/WowSvcs/WowSvcsClient/FriendList.cpp (4 funcs)
//   - Classic/Source/UiAndMobile/GuildInfo.cpp (3 funcs)
//   - WoW/Source/Social/TwitterClient.cpp (3 funcs)

// Real class/struct declarations recovered for 'social' (59 total):
struct CGGuildInfo;
struct CBIPEAVAuroraFriend;
struct CBIUSPendingFriendsOfFriendRequest;
struct CBVGuildGUID;
struct A6AXAEBUIgnore;
struct A6AXHPEBVFriendshipRepReactionRec_C;
struct A6AXHPEBVFriendshipReputationRec_C;
struct A6AXHPEBVGuildColorBackgroundRec_C;
struct A6AXHPEBVGuildColorBorderRec_C;
struct A6AXHPEBVGuildColorEmblemRec_C;
struct A6AXHPEBVGuildEmblemRec_C;
struct A6AXHPEBVGuildPerkSpellsRec_C;
struct A6AXHPEBVGuildShirtBackgroundRec_C;
struct A6AXHPEBVGuildShirtBorderRec_C;
struct A6AXHPEBVGuildTabardBackgroundRec_C;
struct A6AXHPEBVGuildTabardBorderRec_C;
struct A6AXHPEBVGuildTabardEmblemRec_C;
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
struct PEAUGuildMemberInfo;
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
    static constexpr u32 kRecoveredClasses = 59;
    static constexpr u32 kMappedSourceFiles = 3;
    static constexpr u32 kMappedVtables = 0;
    virtual void unit_FriendList() noexcept;
    virtual void unit_GuildInfo() noexcept;
    virtual void unit_TwitterClient() noexcept;
};

} // namespace social_bp
} // namespace wow
