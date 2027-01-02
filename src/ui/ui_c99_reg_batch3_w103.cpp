#include "wow/ui.h"
#include <cstdint>

namespace {
using GetTblFn = std::int64_t(__fastcall*)(std::int64_t*, const char*, std::uint32_t);
using GetTopFn = std::uint32_t(__fastcall*)(std::int64_t);
using CheckStkFn = std::int32_t(__fastcall*)(std::int64_t, std::int64_t);
using PushNumFn = void(__fastcall*)(std::int64_t);
using ErrStrFn = void(__fastcall*)(std::int64_t, const char*);
using SetFldFn = void(__fastcall*)(std::int64_t, std::uint32_t, const char*);
using PopFn = void(__fastcall*)(std::int64_t, std::uint32_t);
using Reg3Fn = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*);
using Reg4IntFn = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*, std::int64_t);
using Reg5Fn = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*, std::int64_t, const char*);
using RegFnPtr = std::int64_t(__fastcall*)(std::int64_t*, const char*, std::int64_t);
using RegFnNsPtr = std::int64_t(__fastcall*)(std::int64_t*, const char*, const char*, std::int64_t);
using Init1Fn = std::int64_t(__fastcall*)(std::int64_t);
inline void RegEnumVal(std::int64_t* ctx, const char* root, std::uint32_t idx, const char* tbl, const char* name) {
    reinterpret_cast<GetTblFn>(0x140C99380ULL)(ctx, root, idx);
    std::uint32_t top = reinterpret_cast<GetTopFn>(0x14058F200ULL)(*ctx);
    reinterpret_cast<GetTblFn>(0x140C99380ULL)(ctx, tbl, top);
    if (reinterpret_cast<CheckStkFn>(0x14058E890ULL)(*ctx, 1)) reinterpret_cast<PushNumFn>(0x14058FBF0ULL)(*ctx);
    else reinterpret_cast<ErrStrFn>(0x140591520ULL)(*ctx, "stack overflow");
    reinterpret_cast<SetFldFn>(0x1405904B0ULL)(*ctx, 0xFFFFFFFEu, name);
    reinterpret_cast<PopFn>(0x140590650ULL)(*ctx, 0xFFFFFFFDu);
}
inline std::int64_t RegMeta(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140C99600ULL)(ctx, a, b); }
inline std::int64_t RegMeta4(std::int64_t* ctx, const char* a, const char* b, std::int64_t v) { return reinterpret_cast<Reg4IntFn>(0x140C99600ULL)(ctx, a, b, v); }
inline std::int64_t RegConst(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140C995E0ULL)(ctx, a, b); }
inline std::int64_t RegCbeaf0(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140CBEAF0ULL)(ctx, a, b); }
inline std::int64_t RegCbea40(std::int64_t* ctx, const char* a, const char* b) { return reinterpret_cast<Reg3Fn>(0x140CBEA40ULL)(ctx, a, b); }
inline std::int64_t RegE00660(std::int64_t* ctx, const char* a, const char* b, std::int64_t v, const char* c) { return reinterpret_cast<Reg5Fn>(0x140E00660ULL)(ctx, a, b, v, c); }
inline std::int64_t RegFunc(std::int64_t* ctx, const char* a, std::uint64_t va) { return reinterpret_cast<RegFnPtr>(0x140C99890ULL)(ctx, a, static_cast<std::int64_t>(va)); }
inline std::int64_t RegFuncNs(std::int64_t* ctx, const char* ns, const char* a, std::uint64_t va) { return reinterpret_cast<RegFnNsPtr>(0x140C99800ULL)(ctx, ns, a, static_cast<std::int64_t>(va)); }
inline std::int64_t Init1(std::uint64_t fn, std::uint64_t arg) { return reinterpret_cast<Init1Fn>(fn)(static_cast<std::int64_t>(arg)); }
struct EnumDef { const char* root; std::uint32_t idx; const char* tbl; const char* name; };
struct PairStr { const char* a; const char* b; };
struct PairStrI{ const char* a; const char* b; std::int64_t v; };
struct PairE5  { const char* a; const char* b; std::int64_t v; const char* c; };
struct PairFn  { const char* name; std::uint64_t va; };
struct PairFnNs{ const char* ns; const char* name; std::uint64_t va; };
struct PairInit{ std::uint64_t fn; std::uint64_t arg; };
} // namespace

// 0x140D5F67C (2772B) - ScriptBind_Register_140D5F67C
extern "C" std::int64_t __fastcall ScriptBind_Register_140D5F67C(std::int64_t a1) {
    std::int64_t ctx = a1;
    static const EnumDef k_ev0[] = {
        { "Enum", 4294957294u, "ClubRoleIdentifier", "Owner" },
        { "Enum", 4294957294u, "ClubRoleIdentifier", "Leader" },
        { "Enum", 4294957294u, "ClubRoleIdentifier", "Moderator" },
        { "Enum", 4294957294u, "ClubRoleIdentifier", "Member" },
    };
    for (const auto& e : k_ev0) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStrI k_pi4[] = {
        { "ClubRoleIdentifierMeta", "NumValues", 4LL },
        { "ClubRoleIdentifierMeta", "MinValue", 1LL },
        { "ClubRoleIdentifierMeta", "MaxValue", 4LL },
    };
    for (const auto& p : k_pi4) RegMeta4(&ctx, p.a, p.b, p.v);
    static const EnumDef k_ev7[] = {
        { "Enum", 4294957294u, "ClubType", "BattleNet" },
        { "Enum", 4294957294u, "ClubType", "Character" },
        { "Enum", 4294957294u, "ClubType", "Guild" },
        { "Enum", 4294957294u, "ClubType", "Other" },
    };
    for (const auto& e : k_ev7) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStrI k_pi11[] = {
        { "ClubTypeMeta", "NumValues", 4LL },
        { "ClubTypeMeta", "MinValue", 0LL },
        { "ClubTypeMeta", "MaxValue", 3LL },
    };
    for (const auto& p : k_pi11) RegMeta4(&ctx, p.a, p.b, p.v);
    static const EnumDef k_ev14[] = {
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionSubscribe" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionCreate" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionEdit" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionDestroy" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionLeave" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionCreateTicket" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionDestroyTicket" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionRedeemTicket" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionGetTicket" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionGetTickets" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionGetBans" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionGetInvitations" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionRevokeInvitation" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionAcceptInvitation" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionDeclineInvitation" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionCreateStream" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionEditStream" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionDestroyStream" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionInviteMember" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionEditMember" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionEditMemberNote" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionKickMember" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionAddBan" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionRemoveBan" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionCreateMessage" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionEditMessage" },
        { "Enum", 4294957294u, "ClubActionType", "ErrorClubActionDestroyMessage" },
    };
    for (const auto& e : k_ev14) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStrI k_pi41[] = {
        { "ClubActionTypeMeta", "NumValues", 27LL },
        { "ClubActionTypeMeta", "MinValue", 0LL },
        { "ClubActionTypeMeta", "MaxValue", 26LL },
    };
    for (const auto& p : k_pi41) RegMeta4(&ctx, p.a, p.b, p.v);
    static const EnumDef k_ev44[] = {
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesNone" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesUnknown" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesNeutralFaction" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesUnknownRealm" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesBadTarget" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesWrongFaction" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesRestricted" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesIgnored" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesGuild" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesWrongRegion" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesUnknownTicket" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesMissingShortName" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesProfanity" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesTrial" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesVeteranTrial" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorCommunitiesChatMute" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorClubFull" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorClubNoClub" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorClubNotMember" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorClubAlreadyMember" },
        { "Enum", 4294957294u, "ClubErrorType", "ErrorClubNoSuchMember" },
    };
    for (const auto& e : k_ev44) RegEnumVal(&ctx, e.root, e.idx, e.tbl, e.name);
    static const PairStr k_ps65[] = {
        { "ClubErrorType", "ErrorClubNoSuchInvitation" },
        { "ClubErrorType", "ErrorClubInvitationAlreadyExists" },
        { "ClubErrorType", "ErrorClubInvalidRoleID" },
        { "ClubErrorType", "ErrorClubInsufficientPrivileges" },
        { "ClubErrorType", "ErrorClubTooManyClubsJoined" },
        { "ClubErrorType", "ErrorClubVoiceFull" },
        { "ClubErrorType", "ErrorClubStreamNoStream" },
        { "ClubErrorType", "ErrorClubStreamInvalidName" },
        { "ClubErrorType", "ErrorClubStreamCountAtMin" },
        { "ClubErrorType", "ErrorClubStreamCountAtMax" },
        { "ClubErrorType", "ErrorClubMemberHasRequiredRole" },
        { "ClubErrorType", "ErrorClubSentInvitationCountAtMax" },
        { "ClubErrorType", "ErrorClubReceivedInvitationCountAtMax" },
        { "ClubErrorType", "ErrorClubTargetIsBanned" },
        { "ClubErrorType", "ErrorClubBanAlreadyExists" },
        { "ClubErrorType", "ErrorClubBanCountAtMax" },
        { "ClubErrorType", "ErrorClubTicketCountAtMax" },
        { "ClubErrorType", "ErrorClubTicketNoSuchTicket" },
        { "ClubErrorType", "ErrorClubTicketHasConsumedAllowedRedeemCount" },
    };
    for (const auto& p : k_ps65) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi84[] = {
        { "ClubErrorTypeMeta", "NumValues", 40LL },
        { "ClubErrorTypeMeta", "MinValue", 0LL },
        { "ClubErrorTypeMeta", "MaxValue", 39LL },
    };
    for (const auto& p : k_pi84) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairStr k_ps87[] = {
        { "ClubFieldType", "ClubName" },
        { "ClubFieldType", "ClubShortName" },
        { "ClubFieldType", "ClubDescription" },
        { "ClubFieldType", "ClubBroadcast" },
        { "ClubFieldType", "ClubStreamName" },
        { "ClubFieldType", "ClubStreamSubject" },
        { "ClubFieldType", "NumTypes" },
    };
    for (const auto& p : k_ps87) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi94[] = {
        { "ClubFieldTypeMeta", "NumValues", 7LL },
        { "ClubFieldTypeMeta", "MinValue", 0LL },
        { "ClubFieldTypeMeta", "MaxValue", 6LL },
    };
    for (const auto& p : k_pi94) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairStr k_ps97[] = {
        { "ClubMemberPresence", "Unknown" },
        { "ClubMemberPresence", "Online" },
        { "ClubMemberPresence", "OnlineMobile" },
        { "ClubMemberPresence", "Offline" },
        { "ClubMemberPresence", "Away" },
        { "ClubMemberPresence", "Busy" },
    };
    for (const auto& p : k_ps97) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi103[] = {
        { "ClubMemberPresenceMeta", "NumValues", 6LL },
        { "ClubMemberPresenceMeta", "MinValue", 0LL },
        { "ClubMemberPresenceMeta", "MaxValue", 5LL },
    };
    for (const auto& p : k_pi103) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairStr k_ps106[] = {
        { "ClubInvitationCandidateStatus", "Available" },
        { "ClubInvitationCandidateStatus", "InvitePending" },
        { "ClubInvitationCandidateStatus", "AlreadyMember" },
    };
    for (const auto& p : k_ps106) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi109[] = {
        { "ClubInvitationCandidateStatusMeta", "NumValues", 3LL },
        { "ClubInvitationCandidateStatusMeta", "MinValue", 0LL },
        { "ClubInvitationCandidateStatusMeta", "MaxValue", 2LL },
    };
    for (const auto& p : k_pi109) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairStr k_ps112[] = {
        { "ClubRemovedReason", "None" },
        { "ClubRemovedReason", "Banned" },
        { "ClubRemovedReason", "Removed" },
        { "ClubRemovedReason", "ClubDestroyed" },
    };
    for (const auto& p : k_ps112) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi116[] = {
        { "ClubRemovedReasonMeta", "NumValues", 4LL },
        { "ClubRemovedReasonMeta", "MinValue", 0LL },
        { "ClubRemovedReasonMeta", "MaxValue", 3LL },
    };
    for (const auto& p : k_pi116) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairStr k_ps119[] = {
        { "ClubRestrictionReason", "None" },
        { "ClubRestrictionReason", "Unavailable" },
    };
    for (const auto& p : k_ps119) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi121[] = {
        { "ClubRestrictionReasonMeta", "NumValues", 2LL },
        { "ClubRestrictionReasonMeta", "MinValue", 0LL },
        { "ClubRestrictionReasonMeta", "MaxValue", 1LL },
    };
    for (const auto& p : k_pi121) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairStr k_ps124[] = {
        { "ClubStreamType", "General" },
        { "ClubStreamType", "Guild" },
        { "ClubStreamType", "Officer" },
        { "ClubStreamType", "Other" },
    };
    for (const auto& p : k_ps124) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi128[] = {
        { "ClubStreamTypeMeta", "NumValues", 4LL },
        { "ClubStreamTypeMeta", "MinValue", 0LL },
        { "ClubStreamTypeMeta", "MaxValue", 3LL },
    };
    for (const auto& p : k_pi128) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairStr k_ps131[] = {
        { "ClubStreamNotificationFilter", "None" },
        { "ClubStreamNotificationFilter", "Mention" },
        { "ClubStreamNotificationFilter", "All" },
    };
    for (const auto& p : k_ps131) RegCbea40(&ctx, p.a, p.b);
    static const PairStrI k_pi134[] = {
        { "ClubStreamNotificationFilterMeta", "NumValues", 3LL },
        { "ClubStreamNotificationFilterMeta", "MinValue", 0LL },
        { "ClubStreamNotificationFilterMeta", "MaxValue", 2LL },
        { "ValidateNameResult", "NameSuccess", 0LL },
        { "ValidateNameResult", "NameFailure", 1LL },
        { "ValidateNameResult", "NameNoName", 2LL },
        { "ValidateNameResult", "NameTooShort", 3LL },
        { "ValidateNameResult", "NameTooLong", 4LL },
        { "ValidateNameResult", "NameInvalidCharacter", 5LL },
        { "ValidateNameResult", "NameMixedLanguages", 6LL },
        { "ValidateNameResult", "NameProfane", 7LL },
        { "ValidateNameResult", "NameReserved", 8LL },
        { "ValidateNameResult", "NameInvalidApostrophe", 9LL },
        { "ValidateNameResult", "NameMultipleApostrophes", 10LL },
        { "ValidateNameResult", "NameThreeConsecutive", 11LL },
        { "ValidateNameResult", "NameInvalidSpace", 12LL },
        { "ValidateNameResult", "NameConsecutiveSpaces", 13LL },
        { "ValidateNameResult", "NameRussianConsecutiveSilentCharacters", 14LL },
        { "ValidateNameResult", "NameRussianSilentCharacterAtBeginningOrEnd", 15LL },
        { "ValidateNameResult", "NameDeclensionDoesntMatchBaseName", 16LL },
        { "ValidateNameResultMeta", "NumValues", 17LL },
        { "ValidateNameResultMeta", "MinValue", 0LL },
        { "ValidateNameResultMeta", "MaxValue", 16LL },
    };
    for (const auto& p : k_pi134) RegMeta4(&ctx, p.a, p.b, p.v);
    static const PairFnNs k_fnns157[] = {
        { "C_Club", "AcceptInvitation", 0x140D62750ULL },
        { "C_Club", "AddClubStreamChatChannel", 0x140D62D80ULL },
        { "C_Club", "AdvanceStreamViewMarker", 0x140D63440ULL },
        { "C_Club", "AssignMemberRole", 0x140D63B00ULL },
        { "C_Club", "CanResolvePlayerLocationFromClubMessageData", 0x140D64240ULL },
        { "C_Club", "ClearAutoAdvanceStreamViewMarker", 0x140D64B90ULL },
        { "C_Club", "ClearClubPresenceSubscription", 0x140D650E0ULL },
        { "C_Club", "CompareBattleNetDisplayName", 0x140D65630ULL },
        { "C_Club", "CreateClub", 0x140D65D60ULL },
        { "C_Club", "CreateStream", 0x140D669E0ULL },
        { "C_Club", "CreateTicket", 0x140D67680ULL },
        { "C_Club", "DeclineInvitation", 0x140D68170ULL },
        { "C_Club", "DestroyClub", 0x140D687A0ULL },
        { "C_Club", "DestroyMessage", 0x140D68DD0ULL },
        { "C_Club", "DestroyStream", 0x140D694E0ULL },
        { "C_Club", "DestroyTicket", 0x140D69BD0ULL },
        { "C_Club", "EditClub", 0x140D6A6E0ULL },
        { "C_Club", "EditMessage", 0x140D6B330ULL },
        { "C_Club", "EditStream", 0x140D6BE80ULL },
        { "C_Club", "Flush", 0x140D6CAD0ULL },
        { "C_Club", "FocusCommunityStreams", 0x140D6D020ULL },
        { "C_Club", "FocusStream", 0x140D6D570ULL },
        { "C_Club", "GetAssignableRoles", 0x140D6DC60ULL },
        { "C_Club", "GetAvatarIdList", 0x140D6E720ULL },
        { "C_Club", "GetClubInfo", 0x140D6F1E0ULL },
        { "C_Club", "GetClubMembers", 0x140D6FDF0ULL },
        { "C_Club", "GetClubPrivileges", 0x140D708C0ULL },
        { "C_Club", "GetClubStreamNotificationSettings", 0x140D71430ULL },
        { "C_Club", "GetCommunityNameResultText", 0x140D71EF0ULL },
        { "C_Club", "GetInfoFromLastCommunityChatLine", 0x140D72980ULL },
        { "C_Club", "GetInvitationCandidates", 0x140D73650ULL },
        { "C_Club", "GetInvitationInfo", 0x140D742A0ULL },
        { "C_Club", "GetInvitationsForClub", 0x140D74EC0ULL },
        { "C_Club", "GetInvitationsForSelf", 0x140D75970ULL },
        { "C_Club", "GetMemberInfo", 0x140D76420ULL },
        { "C_Club", "GetMemberInfoForSelf", 0x140D77030ULL },
        { "C_Club", "GetMessageInfo", 0x140D77C40ULL },
        { "C_Club", "GetMessageRanges", 0x140D78870ULL },
        { "C_Club", "GetMessagesBefore", 0x140D79330ULL },
        { "C_Club", "GetMessagesInRange", 0x140D79DE0ULL },
        { "C_Club", "GetStreamInfo", 0x140D7A910ULL },
        { "C_Club", "GetStreamViewMarker", 0x140D7B550ULL },
        { "C_Club", "GetStreams", 0x140D7BFE0ULL },
        { "C_Club", "GetSubscribedClubs", 0x140D7CA90ULL },
        { "C_Club", "GetTickets", 0x140D7D540ULL },
        { "C_Club", "IsAccountMuted", 0x140D7DFF0ULL },
        { "C_Club", "IsBeginningOfStream", 0x140D7E630ULL },
        { "C_Club", "IsEnabled", 0x140D7ED60ULL },
        { "C_Club", "IsRestricted", 0x140D7F2D0ULL },
        { "C_Club", "IsSubscribedToStream", 0x140D7F840ULL },
        { "C_Club", "KickMember", 0x140D7FF30ULL },
        { "C_Club", "LeaveClub", 0x140D805D0ULL },
        { "C_Club", "RedeemTicket", 0x140D80C00ULL },
        { "C_Club", "RequestInvitationsForClub", 0x140D81710ULL },
        { "C_Club", "RequestMoreMessagesBefore", 0x140D81D20ULL },
        { "C_Club", "RequestTicket", 0x140D827C0ULL },
        { "C_Club", "RequestTickets", 0x140D83290ULL },
        { "C_Club", "RevokeInvitation", 0x140D838A0ULL },
        { "C_Club", "SendBattleTagFriendRequest", 0x140D83F40ULL },
        { "C_Club", "SendInvitation", 0x140D845D0ULL },
        { "C_Club", "SendMessage", 0x140D84C70ULL },
        { "C_Club", "SetAutoAdvanceStreamViewMarker", 0x140D85780ULL },
        { "C_Club", "SetAvatarTexture", 0x140D85E40ULL },
        { "C_Club", "SetClubMemberNote", 0x140D86550ULL },
        { "C_Club", "SetClubPresenceSubscription", 0x140D87060ULL },
        { "C_Club", "SetClubStreamNotificationSettings", 0x140D87670ULL },
        { "C_Club", "SetCommunityID", 0x140D88130ULL },
        { "C_Club", "SetFavorite", 0x140D88760ULL },
        { "C_Club", "SetSocialQueueingEnabled", 0x140D88DD0ULL },
        { "C_Club", "ShouldAllowClubType", 0x140D89440ULL },
        { "C_Club", "UnfocusAllStreams", 0x140D89A50ULL },
        { "C_Club", "UnfocusStream", 0x140D8A000ULL },
        { "C_Club", "ValidateText", 0x140D8A6C0ULL },
    };
    for (const auto& p : k_fnns157) RegFuncNs(&ctx, p.ns, p.name, p.va);
    static const PairInit k_in230[] = {
        { 0x1410515D0ULL, 0x140D3D100ULL },
        { 0x1410515F0ULL, 0x140D3D1E0ULL },
        { 0x141051610ULL, 0x140D3D2C0ULL },
        { 0x141051630ULL, 0x140D3D3A0ULL },
        { 0x141051650ULL, 0x140D3D480ULL },
        { 0x141051670ULL, 0x140D3D560ULL },
        { 0x141051690ULL, 0x140D3D640ULL },
        { 0x1410516B0ULL, 0x140D3D720ULL },
        { 0x1410516D0ULL, 0x140D3D800ULL },
        { 0x1410516F0ULL, 0x140D3D8E0ULL },
        { 0x141051710ULL, 0x140D3D9C0ULL },
        { 0x141051730ULL, 0x140D3DAA0ULL },
        { 0x141051750ULL, 0x140D3DB80ULL },
        { 0x141051770ULL, 0x140D3DC60ULL },
        { 0x141051790ULL, 0x140D3DD40ULL },
        { 0x1410517B0ULL, 0x140D3DE20ULL },
        { 0x1410517D0ULL, 0x140D3DF00ULL },
        { 0x1410517F0ULL, 0x140D3DFE0ULL },
        { 0x141051810ULL, 0x140D3E0C0ULL },
        { 0x141051830ULL, 0x140D3E1A0ULL },
        { 0x141051850ULL, 0x140D3E280ULL },
        { 0x141051870ULL, 0x140D3E360ULL },
        { 0x141051890ULL, 0x140D3E440ULL },
        { 0x1410518B0ULL, 0x140D3E520ULL },
        { 0x1410518D0ULL, 0x140D3E600ULL },
        { 0x1410518F0ULL, 0x140D3E6E0ULL },
        { 0x141051910ULL, 0x140D3E7C0ULL },
        { 0x141051930ULL, 0x140D3E8A0ULL },
    };
    for (const auto& p : k_in230) Init1(p.fn, p.arg);
    return Init1(0x141051950ULL, 0x140D3E980ULL);
}
