#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 1 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace bnet_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h (345 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_request.pb.cc (252 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/club_request.pb.h (173 funcs)
//   - Battle.net.aurora/src/low/pb/client/account_types.pb.cc (104 funcs)
//   - Battle.net.aurora/src/low/pb/client/account_service.pb.cc (78 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_notification.pb.cc (66 funcs)
//   - Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.pb.cc (65 funcs)
//   - Battle.net.aurora/src/low/pb/client/friends_service.pb.cc (63 funcs)
//   - Battle.net.aurora/src/low/pb/client/authentication_service.pb.cc (62 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_stream.pb.cc (57 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/account_types.pb.h (50 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/club_core.pb.h (49 funcs)
//   - Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/extension_set.cc (49 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_member.pb.cc (48 funcs)
//   - Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/descriptor.pb.h (48 funcs)
//   - Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc (48 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/account_service.pb.h (47 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/club_stream.pb.h (45 funcs)
//   - Battle.net.aurora/src/low/pb/client/club_core.pb.cc (45 funcs)
//   - Battle.net.aurora/include/bgs/low/pb/client/friends_service.pb.h (41 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x14289f1a8 (6 slots, 3 named) [Battle.net.aurora/src/low/pb/client/friends_types.pb.cc]
//   - vtable 0x14288cde8 (6 slots, 2 named) [Battle.net.aurora/src/low/pb/client/club_membership_types.pb.cc]
//   - vtable 0x1428a5618 (6 slots, 2 named) [Battle.net.aurora/src/low/pb/client/notification_types.pb.cc]
//   - vtable 0x14288aa68 (3 slots, 2 named) [Battle.net.aurora/include/bgs/low/pb/client/club_core.pb.h]
//   - vtable 0x1428a7870 (3 slots, 2 named) [Battle.net.aurora/src/low/pb/client/profanity_filter_config.pb.cc]
//   - vtable 0x1426aa978 (3 slots, 1 named) [Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h]
//   - vtable 0x142885920 (3 slots, 1 named) [Battle.net.aurora/include/bgs/low/pb/client/account_types.pb.h]
//   - vtable 0x14288c168 (3 slots, 1 named) [Battle.net.aurora/include/bgs/low/pb/client/club_invitation.pb.h]
//   - vtable 0x142894348 (3 slots, 1 named) [Battle.net.aurora/include/bgs/low/pb/client/entity_types.pb.h]
//   - vtable 0x1428989d8 (3 slots, 1 named) [Battle.net.aurora/include/bgs/low/pb/client/embed_types.pb.h]
//   - vtable 0x1428b9ef0 (3 slots, 1 named) [Battle.net.aurora/src/low/pb/client/rpc_config.pb.cc]
//   - vtable 0x142834908 (42 slots, 0 named) [WoW/Source/WowBattleNet/AuroraClubs.cpp]

// Real class/struct declarations recovered for 'bnet' (31 total):
struct CBW4PresenceField;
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
    static constexpr u32 kTier = 1;
    static constexpr u32 kRecoveredClasses = 31;
    static constexpr u32 kMappedSourceFiles = 192;
    static constexpr u32 kMappedVtables = 775;
    virtual void unit_repeated_field() noexcept;
    virtual void unit_club_request_pb() noexcept;
    virtual void unit_account_types_pb() noexcept;
    virtual void unit_account_service_pb() noexcept;
    virtual void unit_club_notification_pb() noexcept;
    virtual void unit_descriptor_pb() noexcept;
    virtual void unit_friends_service_pb() noexcept;
    virtual void unit_authentication_service_pb() noexcept;
    virtual void unit_club_stream_pb() noexcept;
    virtual void unit_club_core_pb() noexcept;
};

} // namespace bnet_bp
} // namespace wow
