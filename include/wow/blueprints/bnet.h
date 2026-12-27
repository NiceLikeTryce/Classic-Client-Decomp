#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace bnet_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h (311 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_request.pb.cc (252 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/club_request.pb.h (177 funcs)
//   - Battle.net.aurora/src/low/pb/client/account_types.pb.cc (98 funcs)
//   - Battle.net.aurora/src/low/pb/client/account_service.pb.cc (76 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_notification.pb.cc (64 funcs)
//   - Battle.net.aurora/src/low/pb/client/authentication_service.pb.cc (60 funcs)
//   - Battle.net.aurora/src/low/pb/client/friends_service.pb.cc (60 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/club_core.pb.h (58 funcs)
//   - Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.pb.cc (58 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_stream.pb.cc (53 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/account_service.pb.h (48 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/club_stream.pb.h (47 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_member.pb.cc (47 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/account_types.pb.h (45 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/friends_service.pb.h (44 funcs)
//   - WoW/Source/WowBattleNet/AuroraDispatcher.h (44 funcs)
//   - Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/descriptor.pb.h (43 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_core.pb.cc (42 funcs)
//   - Battle.net.aurora/src/low/pb/client/game_utilities_service.pb.cc (40 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1425e5320 (7 slots, 0 named) [Battle.net.aurora/include/bgs/low/pb/client/account_service.pb.h]
//   - vtable 0x1428868b0 (3 slots, 1 named) [Battle.net.aurora/include/bgs/low/pb/client/account_types.pb.h]
//   - vtable 0x1428adb10 (6 slots, 3 named) [Battle.net.aurora/include/bgs/low/pb/client/connection_service.pb.h]
//   - vtable 0x1428aca70 (3 slots, 2 named) [Battle.net.aurora/include/bgs/low/pb/client/global_extensions/field_options.pb.h]
//   - vtable 0x142921b10 (3 slots, 1 named) [Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/descriptor.pb.h]
//   - vtable 0x142835508 (42 slots, 0 named) [WoW/Source/WowBattleNet/AuroraClubs.cpp]
//   - vtable 0x14289a410 (6 slots, 4 named) [Battle.net.aurora/src/low/pb/client/rpc_types.pb.cc]
//   - vtable 0x14288a8a8 (6 slots, 3 named) [Battle.net.aurora/src/low/pb/client/club_stream.pb.cc]
//   - vtable 0x1428a8508 (6 slots, 3 named) [Battle.net.aurora/src/low/pb/client/profanity_filter_config.pb.cc]
//   - vtable 0x142921780 (6 slots, 3 named) [Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.pb.cc]
//   - vtable 0x1428ba138 (3 slots, 3 named) [Battle.net.aurora/src/low/pb/client/game_utilities_types.pb.cc]
//   - vtable 0x142884e48 (6 slots, 2 named) [Battle.net.aurora/src/low/pb/client/club_member_id.pb.cc]

// Real class/struct declarations recovered for 'bnet' (39 total):
struct CBIPEAVPresenceRecordBnet;
struct CBIUBnetAccountPresence;
struct CBIUSubRegionRealmList;
struct CBIVRPCMethodConfig;
struct CBW4PresenceField;
struct CB_JPEAVWowBGSConnection;
struct ASRealmInfo;
struct AUTOCOMPLETE_BATTLENET_HASHNODE;
struct AuroraPresence;
struct BNetAccountGUID;
struct BnetBlockInfo;
struct BnetFriend;
struct DataCacheRealmAddressKeyTraits;
struct GameAccountPresence;
struct IBattleNet;
struct IVRPCMethodConfig;
struct JSONBnetChallengeFormInput;
struct JSONBnetChallengeSubmissionInput;
struct JamBNetAccountAndCommunityID;
struct JamCliBnetLicense;
struct JamCliVASTargetRealm;
struct JamCliVASTargetRealmWithFactionRestriction;
struct JamJSONRealmCharacterCount;
struct JamJSONRealmListLoginHistoryEntry;
struct JamJSONRealmListServerIPAddress;
struct JamJSONRealmListServerIPFamily;
struct JamJSONRealmListUpdatePart;
struct JamRealmName;
struct JamVirtualRealmInfo;
struct PresenceField;
struct REALMCONNECTIONNODE;
struct RealmCachedData;
struct RealmConnection;
struct RealmLookupData;
struct ShouldReconnectToRealmListEvent;
struct tag_rpc;

class BnetModule {
public:
    virtual ~BnetModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 39;
    static constexpr u32 kMappedSourceFiles = 184;
    static constexpr u32 kMappedVtables = 290;
    virtual void unit_repeated_field() noexcept;
    virtual void unit_club_request_pb() noexcept;
    virtual void unit_account_types_pb() noexcept;
    virtual void unit_account_service_pb() noexcept;
    virtual void unit_club_notification_pb() noexcept;
    virtual void unit_authentication_service_pb() noexcept;
    virtual void unit_friends_service_pb() noexcept;
    virtual void unit_club_core_pb() noexcept;
    virtual void unit_descriptor_pb() noexcept;
    virtual void unit_club_stream_pb() noexcept;
};

} // namespace bnet_bp
} // namespace wow
