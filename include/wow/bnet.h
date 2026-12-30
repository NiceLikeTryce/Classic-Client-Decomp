#pragma once
// Tier 1 module header for WowClassic.exe v1.14.2 (bnet).
// Stage A (outline in IDA Pro first, code second): verified layouts & vtable addresses.

#include "wow/types.h"
#include <cstddef>

namespace wow {

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 1 | 31 classes, 192 source files, 775 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x14289f1a8 (6 slots, 3 named) (Battle.net.aurora/src/low/pb/client/friends_types.pb.cc)
//   - 0x14288cde8 (6 slots, 2 named) (Battle.net.aurora/src/low/pb/client/club_membership_types.pb.cc)
//   - 0x1428a5618 (6 slots, 2 named) (Battle.net.aurora/src/low/pb/client/notification_types.pb.cc)
//   - 0x14288aa68 (3 slots, 2 named) (Battle.net.aurora/include/bgs/low/pb/client/club_core.pb.h)
//   - 0x1428a7870 (3 slots, 2 named) (Battle.net.aurora/src/low/pb/client/profanity_filter_config.pb.cc)
//   - 0x1426aa978 (3 slots, 1 named) (Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h)
//   - 0x142885920 (3 slots, 1 named) (Battle.net.aurora/include/bgs/low/pb/client/account_types.pb.h)
//   - 0x14288c168 (3 slots, 1 named) (Battle.net.aurora/include/bgs/low/pb/client/club_invitation.pb.h)

// Source: WoW/Source/WowBattleNet/AuroraDispatcher.h (31 funcs, sampled 31)
struct AuroraDispatcherLayout {
    static constexpr u64 kFirstFuncVa = 0x141bc7570ULL;
    void* off_0x0_voidptr; // +0x0 (9 refs, first 0x141bcd890)
    void* off_0x8_voidptr; // +0x8 (8 refs, first 0x141bcd890)
    void* off_0x10_voidptr; // +0x10 (8 refs, first 0x141bcd890)
    u32 off_0x18_u32; // +0x18 (5 refs, first 0x141bcd890)
    u8 pad_00[0x4]; // +0x1C..+0x1F
    void* off_0x20_voidptr; // +0x20 (2 refs, first 0x141c033c0)
    void* off_0x28_voidptr; // +0x28 (2 refs, first 0x141c033c0)
    void* off_0x30_voidptr; // +0x30 (2 refs, first 0x141c033c0)
    u32 off_0x38_u32; // +0x38 (2 refs, first 0x141c033c0)
    u8 pad_01[0x4]; // +0x3C..+0x3F
    void* off_0x40_voidptr; // +0x40 (2 refs, first 0x141c033c0)
    void* off_0x48_voidptr; // +0x48 (2 refs, first 0x141c033c0)
    void* off_0x50_voidptr; // +0x50 (2 refs, first 0x141c033c0)
    void* off_0x58_voidptr; // +0x58 (2 refs, first 0x141c033c0)
    void* off_0x60_voidptr; // +0x60 (2 refs, first 0x141c033c0)
    void* off_0x68_voidptr; // +0x68 (2 refs, first 0x141c033c0)
    u32 off_0x70_u32; // +0x70 (2 refs, first 0x141c033c0)
};
static_assert(offsetof(AuroraDispatcherLayout, off_0x0_voidptr) == 0x0, "AuroraDispatcherLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x8_voidptr) == 0x8, "AuroraDispatcherLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x10_voidptr) == 0x10, "AuroraDispatcherLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x18_u32) == 0x18, "AuroraDispatcherLayout::off_0x18_u32 offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x20_voidptr) == 0x20, "AuroraDispatcherLayout::off_0x20_voidptr offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x28_voidptr) == 0x28, "AuroraDispatcherLayout::off_0x28_voidptr offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x30_voidptr) == 0x30, "AuroraDispatcherLayout::off_0x30_voidptr offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x38_u32) == 0x38, "AuroraDispatcherLayout::off_0x38_u32 offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x40_voidptr) == 0x40, "AuroraDispatcherLayout::off_0x40_voidptr offset mismatch");
static_assert(offsetof(AuroraDispatcherLayout, off_0x48_voidptr) == 0x48, "AuroraDispatcherLayout::off_0x48_voidptr offset mismatch");

// Source: Battle.net.aurora/src/low/rpc/rpc_connection.cpp (20 funcs, sampled 20)
struct rpc_connectionLayout {
    static constexpr u64 kFirstFuncVa = 0x141f2c940ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    u32 off_0x8_u32; // +0x8 (3 refs, first 0x141f2d860)
    u32 off_0xC_u32; // +0xC (2 refs, first 0x141f2d860)
    void* off_0x10_voidptr; // +0x10 (5 refs, first 0x141f2d860)
    u8 pad_01[0x58]; // +0x18..+0x6F
    u32 off_0x70_u32; // +0x70 (2 refs, first 0x141f30fd0)
    u8 pad_02[0x114]; // +0x74..+0x187
    void* off_0x188_voidptr; // +0x188 (4 refs, first 0x141f31de2)
};
static_assert(offsetof(rpc_connectionLayout, off_0x8_u32) == 0x8, "rpc_connectionLayout::off_0x8_u32 offset mismatch");
static_assert(offsetof(rpc_connectionLayout, off_0xC_u32) == 0xC, "rpc_connectionLayout::off_0xC_u32 offset mismatch");
static_assert(offsetof(rpc_connectionLayout, off_0x10_voidptr) == 0x10, "rpc_connectionLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(rpc_connectionLayout, off_0x70_u32) == 0x70, "rpc_connectionLayout::off_0x70_u32 offset mismatch");
static_assert(offsetof(rpc_connectionLayout, off_0x188_voidptr) == 0x188, "rpc_connectionLayout::off_0x188_voidptr offset mismatch");

// Source: Battle.net.aurora/src/low/core/bgs_low.cpp (17 funcs, sampled 17)
struct bgs_lowLayout {
    static constexpr u64 kFirstFuncVa = 0x141e4e550ULL;
    u8 off_0x0_u8; // +0x0 (3 refs, first 0x141e50670)
};
static_assert(offsetof(bgs_lowLayout, off_0x0_u8) == 0x0, "bgs_lowLayout::off_0x0_u8 offset mismatch");

// Source: WoW/Source/WowBattleNet/IBattleNet.cpp (17 funcs, sampled 17)
struct IBattleNetLayout {
    static constexpr u64 kFirstFuncVa = 0x141bb1940ULL;
    void* off_0x0_voidptr; // +0x0 (2 refs, first 0x141bb2eb0)
};
static_assert(offsetof(IBattleNetLayout, off_0x0_voidptr) == 0x0, "IBattleNetLayout::off_0x0_voidptr offset mismatch");

// Source: Battle.net.aurora/src/low/network/network_connection.cpp (15 funcs, sampled 15)
struct network_connectionLayout {
    static constexpr u64 kFirstFuncVa = 0x141f67610ULL;
    u8 pad_00[0x10]; // +0x0..+0xF
    void* off_0x10_voidptr; // +0x10 (2 refs, first 0x141f67610)
    void* off_0x18_voidptr; // +0x18 (2 refs, first 0x141f6a2e0)
    u8 pad_01[0x30]; // +0x20..+0x4F
    void* off_0x50_voidptr; // +0x50 (3 refs, first 0x141f68190)
    u8 pad_02[0x61]; // +0x58..+0xB8
    u8 off_0xB9_u8; // +0xB9 (3 refs, first 0x141f68190)
};
static_assert(offsetof(network_connectionLayout, off_0x10_voidptr) == 0x10, "network_connectionLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(network_connectionLayout, off_0x18_voidptr) == 0x18, "network_connectionLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(network_connectionLayout, off_0x50_voidptr) == 0x50, "network_connectionLayout::off_0x50_voidptr offset mismatch");
static_assert(offsetof(network_connectionLayout, off_0xB9_u8) == 0xB9, "network_connectionLayout::off_0xB9_u8 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

// Wave 58: protobuf AddDesc, Merge/MergeFrom, RPCMetering, AuroraDispatcher & Clubs
struct BnetLogonResultMsg;
struct BnetClubMemberMsg;
struct BnetRpcHeaderMsg;
struct BnetPbInput;
struct BnetMeterCfgList;
struct BnetFriendsObj;
struct BnetBackServices;
struct BnetClubOptStr;
struct BnetInviteVec;
struct BnetOptU32;
struct BnetOptBool;

extern "C" {
void BnetAuthServiceAddDesc() noexcept;
void BnetClubStreamAddDesc() noexcept;
void BnetClubMemberAddDesc() noexcept;
void BnetGameUtilitiesAddDesc() noexcept;
void BnetUserManagerAddDesc() noexcept;

bool BnetAuthLogonResultMergePartial(BnetLogonResultMsg* self, BnetPbInput* in) noexcept;
bool BnetClubMemberMergePartial(BnetClubMemberMsg* self, BnetPbInput* in) noexcept;
void BnetRpcHeaderMergeFrom(BnetRpcHeaderMsg* self, const BnetRpcHeaderMsg* from) noexcept;
void BnetRpcMeteringConfigure(u8* self, void* conn, const BnetMeterCfgList* cfgList) noexcept;

BnetFriendsObj* BnetAuroraFriendsConstruct(BnetFriendsObj* self, u8* client) noexcept;
void BnetAuroraBackInterfaceReset(BnetBackServices* svc) noexcept;
u8 BnetClubCreateCommunity(int a1, int a2, const BnetClubOptStr* shortName, int a4, u8 skipCheck, int avatarId) noexcept;
BnetInviteVec* BnetClubListInviteCandidates(
    u64 a1, BnetInviteVec* outVec, BnetClubOptStr* filter,
    BnetOptU32* maxCount, BnetOptU32* flags, BnetOptBool* exactMatch, u64 clubId) noexcept;

struct BnetRpcConnObj;
struct BnetOptStr2;
struct BnetOptI32;
void BnetRpcDecodeRequestMessage(BnetRpcConnObj* conn, void* handlerSlot, void* msgRef) noexcept;
u8 BnetClubUpdateState(
    int a1, const u8* club, u64 clubId,
    const BnetOptStr2* name, const BnetOptStr2* shortName,
    const BnetOptStr2* desc, const BnetOptI32* avatarId, const BnetOptStr2* broadcast) noexcept;
void BnetOnSubRegionList(i32 code, const void* listData, i32 token) noexcept;

void BnetClubCoreAddDesc() noexcept;
void BnetChannelTypesAddDesc() noexcept;
void BnetClubMembershipTypesAddDesc() noexcept;
void BnetClubRangeSetAddDesc() noexcept;
void BnetRpcTypesAddDesc() noexcept;

// Wave 59: outbound callbacks, SSL/cert verification, RPC conn manager, bgs_low, social/realm
struct BnetOutFuncSlot;
struct BnetNetConnLayout;
struct BnetRpcConnMgr;
struct BnetSmallStr4;
struct BnetRealmEntry;

void BnetGameUtilitiesOutboundA(u32 connId, const void* req, BnetOutFuncSlot* userCb, const void* respCtx) noexcept;
void BnetGameUtilitiesOutboundB(u32 connId, const void* req, BnetOutFuncSlot* userCb, const void* respCtx) noexcept;
void BnetAccountServiceOutboundB(u32 connId, const void* req, BnetOutFuncSlot* userCb, const void* respCtx) noexcept;

u32 BnetSslInitialize() noexcept;
void BnetOnCertBundleDownloadComplete(BnetNetConnLayout* conn, u32 certErr, u32 urlErr) noexcept;
u32 BnetVerifySslCertChain(BnetNetConnLayout* conn) noexcept;
void BnetRpcConnMgrDestroyConnection(BnetRpcConnMgr* mgr, u32 connId) noexcept;
void BnetBgsLowDestroyConnection(u32 connId) noexcept;

void BnetSendWhisperNotification(void* svc, const void* senderEnt, const void* targetId, const void* acctId, const BnetSmallStr4* text) noexcept;
bool BnetReportInappropriateBattleTag(const void* unused, const u8* reportInfo) noexcept;
void BnetRealmListUpdateEntry(void* mgr, BnetRealmEntry* existing, const BnetSmallStr4* subRegion, const BnetRealmEntry* incoming) noexcept;

struct BnetDispObj5;
struct BnetFriendsSvc5;
struct BnetFuncSlot5;
struct BnetClubInvSrc;
struct BnetClubInvDst;
struct BnetClubMemSrc;
struct BnetClubMemDst;
struct BnetStrView5;

BnetDispObj5* BnetAuroraDispatcherInit(BnetDispObj5* self, void* client) noexcept;
bool BnetFriendsRequestList(BnetFriendsSvc5* self, i32 targetAcctId, const BnetFuncSlot5* userCb) noexcept;
BnetClubInvDst* BnetClubInvitationToProto(const BnetClubInvSrc* src, BnetClubInvDst* dst) noexcept;
BnetClubMemDst* BnetClubMemberToProto(const BnetClubMemSrc* src, BnetClubMemDst* dst) noexcept;
bool BnetFriendsSendInvitation(void* svc, i32 mode, const BnetStrView5* target, const BnetStrView5* meta) noexcept;

void BnetClubInvitationAddDesc() noexcept;
void BnetProtobufDescriptorAddDesc() noexcept;

struct BnetLogonResult6;
struct BnetFriendsReq6;
struct BnetPbInput6;
void BnetAuthLogonResultMergeFrom(BnetLogonResult6* self, const BnetLogonResult6* from) noexcept;
bool BnetFriendsRequestMergePartial(BnetFriendsReq6* self, BnetPbInput6* in) noexcept;

struct BnetFileDescProto;
struct BnetDescPbIn;
struct BnetOptCtx;
struct BnetDescFieldSrc;
struct BnetDescFieldProto;
struct BnetDescMsgSrc;
struct BnetDescMsgProto;
struct BnetExtEntry;
struct BnetDispInitObj;

bool BnetFileDescriptorProtoMergePartial(BnetFileDescProto* self, BnetDescPbIn* in) noexcept;
bool BnetDescriptorBuilderBuildMessageOption(BnetOptCtx* ctx, const BnetDescFieldSrc* field, void* unknownFields) noexcept;
void* BnetFieldDescriptorCopyTo(const BnetDescFieldSrc* self, BnetDescFieldProto* proto) noexcept;
void* BnetDescriptorCopyTo(const BnetDescMsgSrc* self, BnetDescMsgProto* proto) noexcept;

u32 BnetExtensionByteSize(BnetExtEntry* ext, i32 number) noexcept;
void* BnetExtensionSetMutableRawRepeatedField(void* set, i32 number, u8 fieldType, u8 isPacked, void* desc) noexcept;

void BnetAuroraProfanityStartFetch(u8* self, void* unused, const i32* errCode, void* ctx) noexcept;
BnetDispInitObj* BnetAuroraDispatcherBindServiceA(BnetDispInitObj* self, u8* dispatcher) noexcept;

// Wave 60: bgs_low/rpc_connection, reflection/wire_format/front auth, club stream filter,
// dynamic_message, and field_options/account_service/club_notification descriptor registration.
struct BnetRpcConn60;
struct BnetApiHdr60;
struct BnetGenMsgRefl;
struct BnetRfField;
struct BnetWfInput;
struct BnetClubReqList;
struct BnetDynFactory;
struct BnetDynDesc;

u32 BnetRpcConnectionConnect(BnetRpcConn60* self, u32 token, const char* host, u16 port, u32 timeoutMs) noexcept;
void BnetBgsLowConnect(u32 connId, u32 token, const char* host, u16 port, u32 timeoutMs) noexcept;
void BnetBgsLowDisconnect(u32 connId, u32 token) noexcept;
void BnetRpcConnectionSendRequest(BnetRpcConn60* self, void* cb, u32 svcId, u32 methodId, BnetApiHdr60* apiHdr, void* msg) noexcept;

void BnetReflectionSwapOneofField(BnetGenMsgRefl* self, u8* msgA, u8* msgB, const BnetRfField* oneof) noexcept;
bool BnetWireFormatParseMessageSetItem(BnetWfInput* in, void* msg) noexcept;
void BnetFrontOnConnectedSendLogon() noexcept;

void BnetClubUpdateStreamNotificationFilters(void* mgr, u64 clubId, const BnetClubReqList* entries) noexcept;
void* BnetDynamicMessageFactoryGetPrototype(BnetDynFactory* self, const BnetDynDesc* desc) noexcept;

void BnetFieldOptionsAddDesc() noexcept;
void BnetAccountServiceAddDesc() noexcept;
void BnetClubNotificationAddDesc() noexcept;

void BnetBgsLowOnDisconnect(u32 connId, u32 status) noexcept;

// Wave 61: transport/db/net connect, service AddDesc, rpc manager/frame/validate, bgs_low init, club stream edit.
struct BnetWsTransport61a;
struct BnetDbTree61a;
struct BnetFileProto61a;
struct BnetNetConn61a;
struct BnetConnMgr61c;
struct BnetFrameTx61c;
struct BnetRpcConn61c;
struct BnetReqHdr61c;
struct BnetBgsInitCfg61c;
struct BnetOptStr61d;

u32 BnetWebsocketRpcSendMessage(BnetWsTransport61a* self, const char* wireHdr, const char* msg) noexcept;
bool BnetSimpleDescriptorDatabaseAddFile(BnetDbTree61a* self, const BnetFileProto61a* file, const void* value) noexcept;
u32 BnetNetworkConnectionConnect(BnetNetConn61a* self, const char* host, u16 port, u32 sslFilterId) noexcept;

void BnetConnectionServiceAddDesc() noexcept;
void BnetClubMembershipServiceAddDesc() noexcept;
void BnetPresenceServiceAddDesc() noexcept;

void BnetRpcConnectionManagerShutdown(BnetConnMgr61c* self) noexcept;
u32 BnetRpcFrameTransportSendMessage(BnetFrameTx61c* self, const char* wireHdr, const char* msg) noexcept;
u32 BnetRpcConnectionValidateRequest(BnetRpcConn61c* self, u32 svcId, const BnetReqHdr61c* hdr) noexcept;
u8 BnetBgsLowInitialize(const BnetBgsInitCfg61c* cfg) noexcept;

u8 BnetClubStreamUpdateOptions(
    void* mgr, u8 mode, u64 clubId, u64 streamId,
    const BnetOptStr61d* name, const BnetOptStr61d* subject, const u8* accessOpt) noexcept;

struct BnetOptInterp61i;
struct BnetOptDesc61i;
bool ProtobufOptionInterpreterInterpretOptions(BnetOptInterp61i* self, const BnetOptDesc61i* desc) noexcept;

struct BnetClubKickSvc61k;
struct BnetStr61k;
struct BnetAcctSvc61k;
struct BnetFnSlot61k;
void BnetTelemetryFlushPendingError() noexcept;
bool BnetClubSendActionWithReason(BnetClubKickSvc61k* self, const void* entity, const BnetStr61k* reason, bool withEntityCb, u8 flag) noexcept;
void BnetAccountQueryIgrState(BnetAcctSvc61k* self, const void* entity, const BnetFnSlot61k* userCb) noexcept;
bool BnetBgsLowProcess(u32 connId, const BnetFnSlot61k* userCb) noexcept;

struct BnetNetCnConn61l;
struct BnetCertInfo61l;
struct BnetStr61l;
struct BnetSslModule61l;
u32 BnetNetworkVerifyCommonName(BnetNetCnConn61l* self, const BnetCertInfo61l* cert) noexcept;
bool BnetSslSaveCertBundleToCache(const BnetStr61l* data) noexcept;
void BnetCrossSslModuleShutdown(BnetSslModule61l* self) noexcept;

struct BnetFlowRuleMsg61m;
struct BnetClubSvc61m;
struct BnetDisp61m;
struct BnetClubMsgSrc61m;
struct BnetClubMsgProto61m;
u64 BnetClubCreateStream(i32 a1, u64 clubId, i32 nameId, i32 subjId, u8 accessVal) noexcept;
char* BnetFlowControlRuleMergeFrom(BnetFlowRuleMsg61m* self, const BnetFlowRuleMsg61m* from) noexcept;
bool BnetClubAssignMemberRole(BnetClubSvc61m* self, const void* entity, u64 clubId, const void* memberId, i32 role, u8 flag) noexcept;
void BnetAuroraDispatcherRegisterHandler(BnetDisp61m* self, u64 key, u64* fnSlot) noexcept;
BnetClubMsgProto61m* BnetClubMessageToProto(const BnetClubMsgSrc61m* src, BnetClubMsgProto61m* dst) noexcept;

struct BnetClubFilterState61n;
struct BnetCertBundle61n;
struct BnetAttrProto61n;
struct BnetStr61n;
struct BnetRpObj61n;
void BnetClubSetMemberFilterFlag(BnetClubFilterState61n* self, const i32* subIdVal, u64 clubId, u8 bucketIdx, bool add) noexcept;
bool BnetSslFilterApplyTrustedCerts(void* self, const BnetCertBundle61n* bundle, const void* ctx) noexcept;
BnetStr61n* BnetAttributeEnsureName(BnetAttrProto61n* self) noexcept;
bool BnetAuroraRichPresenceSyncAccount(BnetRpObj61n* self, const void* handle, const void* attrTag, const void* target, i32 retries) noexcept;

struct BnetClubCtx62a;
struct BnetClubStreamMsg62a;
struct BnetClubStreamDst62a;
struct BnetClubInviteMsg62a;
struct BnetClubInviteProto62a;
struct BnetCpuidInfo62a;
BnetClubStreamDst62a* BnetClubStreamBuildMessage(const BnetClubCtx62a* ctx, BnetClubStreamDst62a* out, const void* keyPtr, const BnetClubStreamMsg62a* msg) noexcept;
BnetClubInviteProto62a* BnetClubInviteMessageToProto(const BnetClubInviteMsg62a* src, BnetClubInviteProto62a* dst) noexcept;
u32 BnetCollectCpuidInfo(BnetCpuidInfo62a* out) noexcept;
BnetClubStreamMsg62a* BnetClubInvitationCopyAssign(BnetClubStreamMsg62a* dst, const BnetClubStreamMsg62a* src) noexcept;

struct BnetStr62b;
struct BnetFnSlot62b;
struct BnetRpcConn62b;
struct BnetCertDl62b;
struct BnetNetConnCert62b;
struct BnetCertDlReq62b;
struct BnetCertDlReqSrc62b;
struct BnetCrossSslFilter62b;
struct BnetNetStream62b;
bool BnetRpcConnectionPoll(BnetRpcConn62b* self, const void* cbSrc) noexcept;
bool BnetFilesystemDeleteFile(const BnetStr62b* path) noexcept;
void BnetSslCertBundleOnDownload(BnetCertDl62b* self, BnetFnSlot62b* cb, i32 errCode, const u8* req) noexcept;
bool BnetNetworkDownloadEmergencyCertBundle(BnetNetConnCert62b* self, i32 mode) noexcept;
BnetCertDl62b* BnetSslCertBundleDownloaderCtor(BnetCertDl62b* self, u32 a2, u32 a3, void* curlInst, BnetFnSlot62b* cbSrc) noexcept;
BnetCrossSslFilter62b* BnetCrossSslFilterCtor(BnetCrossSslFilter62b* self, const BnetStr62b* name) noexcept;
BnetCertDlReq62b* BnetSslCertBundleReqMoveCtor(BnetCertDlReq62b* self, BnetCertDlReqSrc62b* src) noexcept;
u32 BnetNetworkStreamReset(BnetNetStream62b* self, u32 flags) noexcept;

struct BnetVarPacket62c;
struct BnetRpPollObj62c;
void BnetVarDataHandleUpdate(const BnetVarPacket62c* pkt, const void* data) noexcept;
void BnetAuroraRichPresencePoll(BnetRpPollObj62c* self) noexcept;
u64 BnetAuroraDispatcherInvoke6(u64 (*fn)(u64, u64, u64, u32, u64, u64), const u64* a2, const u64* a3, u64 a4, const u32* a5, u64 a6, u64 a7) noexcept;

struct BnetStr63c;
struct BnetPresenceBucket63c;
struct BnetPresenceCtx63c;
struct BnetFriendRec63c;
struct BnetBgsConn63c;
struct BnetPresCacheIter63c;
struct BnetWsObj63c;
struct BnetFrontConn63c;
u32 BnetPresenceDispatchChannelInfo(BnetPresenceCtx63c* ctx, const void* a2, const void* src, const BnetPresenceBucket63c* map) noexcept;
BnetFriendRec63c* BnetFriendsCacheMoveRange(BnetFriendRec63c* first, BnetFriendRec63c* last, BnetFriendRec63c* out) noexcept;
void BnetWowBgsConnectionDtor(BnetBgsConn63c* self) noexcept;
u8 BnetPresenceCacheEraseRange(BnetPresCacheIter63c* it, void* const* endPtr, u8 retVal) noexcept;
void* BnetRpcMeteringWriteFloat(u8* stream, float val) noexcept;
u32 BnetWebsocketFrameSend(BnetWsObj63c* self, const void* a2, const void* a3) noexcept;
BnetStr63c* BnetTextFormatQuoteString(void* unused, BnetStr63c* out, const void* src) noexcept;
void* BnetInvitationTypesLookup(u32 id, const void* a2) noexcept;
void BnetAuroraFrontConnInit(BnetFrontConn63c* self) noexcept;

struct BnetStr66;
struct BnetClubCtx66;
struct BnetClubMsgRangeMap66;
struct BnetClubPendingVec66;
struct BnetClubStreamVec66;
struct BnetClubMemberVec66;
struct BnetClubMemberRec66;
struct BnetCurlMgr66;
struct BnetMetering66;
struct BnetRpcConn66;
struct BnetHandlerWrap66;
bool BgsLowSetRpcMeteringConfig(u32 connId, u32 a2, const void* cfg, u32 a4) noexcept;
void BattleNetJoinRealm(i32* subRegion, i32 realmAddr, const u8* realmInfo) noexcept;
u64  BgsLowSetMessageHandler(u32 connId, const void* handler) noexcept;
void RpcConnectionDecodeResponseMessage(BnetRpcConn66* self, u64 cbSlot, const void* msg) noexcept;
void PresenceSetRichStringField(void* out, const void* key, const char* const* valPtr) noexcept;
bool BnetClubCheckMemberRole(const BnetClubCtx66* ctx, const void* unused, u64 memberKey) noexcept;
bool RpcMeteringCheckGlobalBalance(BnetMetering66* self, const float* methodCfg, float callCost) noexcept;
BnetStr66* BnetClubLookupFieldString(const BnetClubCtx66* ctx, BnetStr66* out, i32 fieldId) noexcept;
void BnetCurlCancelRequest(BnetCurlMgr66* mgr, u32 reqId) noexcept;
void BnetClubPushPendingStr(BnetClubPendingVec66* owner, const BnetStr66* str) noexcept;
bool BnetClubMsgRangeMapInsert(BnetClubMsgRangeMap66* map, const u64* key, const void* val) noexcept;
void BnetClubPushStreamEntry(BnetClubStreamVec66* owner) noexcept;
BnetStr66* BnetClubFindFieldString(const BnetClubCtx66* ctx, BnetStr66* out, i32 fieldId) noexcept;
BnetClubMemberRec66* BnetClubMemberMoveRange(BnetClubMemberRec66* first, BnetClubMemberRec66* last, BnetClubMemberRec66* out) noexcept;
BnetHandlerWrap66* BnetAccountServiceHandlerMoveCtor(BnetHandlerWrap66* dst, BnetHandlerWrap66* src) noexcept;

struct BnetClubChannel66b;
struct BnetClubProtoInfo66b;
struct BnetClubMemberMap66b;
struct BnetClubChanMap66b;
struct BnetLogStream66b;
struct BnetLogKv66b;
struct BnetListenerMap66b;
struct BnetWriteBlockDeque66b;
struct BnetNetReadObj66b;
BnetClubChannel66b* BnetClubChannelMoveCtor(BnetClubChannel66b* dst, BnetClubChannel66b* src) noexcept;
void BnetClubInfoFromProto(BnetClubChannel66b* dst, const BnetClubProtoInfo66b* src) noexcept;
u32* BnetClubMemberIdMapGetOrInsert(BnetClubMemberMap66b* map, const void* key) noexcept;
bool BnetClubChannelMapInsert(BnetClubChanMap66b* map, const void* src) noexcept;
BnetLogStream66b* BnetLogFormatKvAddr(BnetLogStream66b* s, const BnetLogKv66b* kv) noexcept;
BnetLogStream66b* BnetLogFormatKvVal(BnetLogStream66b* s, const BnetLogKv66b* kv) noexcept;
BnetListenerMap66b* BnetRpcListenerMapCopyCtor(BnetListenerMap66b* dst, const BnetListenerMap66b* src) noexcept;
void BnetNetConnWriteBlockDequeDtor(BnetWriteBlockDeque66b* dq) noexcept;
i32  BnetNetConnReadStep(BnetNetReadObj66b* self) noexcept;

struct BnetStr66c;
struct BnetParseValue66c;
struct BnetParseCursor66c;
struct BnetAuroraEvent66c;
struct BnetStreamBuf66c;
struct BnetHexParser66c;
struct BnetClubSvc66c;
struct BnetClubBanSrc66c;
struct BnetClubBanDst66c;
struct BnetNetConn66c;
struct BnetOuterParseMap66c;
BnetParseValue66c* BnetRpcParseValue(BnetParseValue66c* out, BnetParseCursor66c* cur) noexcept;
void BnetAuroraDispatcherHandleEvent(void* self, const BnetAuroraEvent66c* ev) noexcept;
void BnetStreamBufferCompact(BnetStreamBuf66c* self) noexcept;
u8   BnetParseHexUint32(BnetHexParser66c* self, const char** pStr, u32* pLen, i32* outVal) noexcept;
bool BnetClubRequestTickets(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept;
bool BnetClubRequestInvitations(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept;
bool BnetClubRequestBans(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept;
BnetClubBanDst66c* BnetClubBanToProto(const BnetClubBanSrc66c* src, BnetClubBanDst66c* dst) noexcept;
bool BnetClubRequestMemberList(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept;
bool BnetClubRequestView(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept;
bool BnetClubSendTicketAction(BnetClubSvc66c* svc, const void* clubId, u64 reqId, const BnetStr66c* ticket, u8 action) noexcept;
bool BnetClubCreateMemberInvite(BnetClubSvc66c* svc, const void* clubId, u64 reqId, u8 flag, const void* target, const BnetStr66c* note, const BnetStr66c* tag) noexcept;
u32  BnetNetConnReadChunk(BnetNetConn66c* self, u64 targetBytes) noexcept;
bool BnetClubUpdateMemberRole(BnetClubSvc66c* svc, const void* clubId, u64 reqId, const void* memberId, i32 roleId) noexcept;
void* BnetClubParseMapInsert(u64 innerKey, const u64* outerKey, void* parseObj, BnetOuterParseMap66c* map) noexcept;
u8   BnetSslDeleteCertBundleFromCache() noexcept;

struct BnetClubSvc67;
struct BnetClubMsg67;
bool  BnetClubSetAttribute(BnetClubSvc67* svc, const void* clubId, u64 reqId, u64 streamId, const void* attr) noexcept;
void  BnetClubOnInvitationsResponse(BnetClubSvc67* svc, u64 a2, u64 a3, i32 errCode, const void* resp, const void* clubId, u64 reqId) noexcept;
void  BnetClubMessageListInsertionSort(BnetClubMsg67* begin, BnetClubMsg67* end) noexcept;
void  BnetAuroraJoinRealmRequest(void* self, u64 realmId, const void* sessionKey, const void* accountId, i32 realmAddr, const void* cb) noexcept;

void* BnetProtobufExtensionSetAddMessage(void* extSet, const void* fieldDesc, void* factory) noexcept;
void* BnetAuthListenerInboundCb(u32 connId, u64 cbRef, void* msg) noexcept;
u8    BnetRpcHeaderMapInsert(void* owner, i32 key, void* hdr) noexcept;
double BnetProtobufTokenizerParseFloat(const void* strView) noexcept;
u64   BnetClubPushFrameScope(void* owner) noexcept;
bool  BnetClubSendTicketVerify(void* svc, const void* clubId, const void* ticket, u8 flag) noexcept;
} // extern "C"

} // namespace wow
