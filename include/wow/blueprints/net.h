#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Stage A (map first, code second): real class names, original source files, and vtable maps.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace net_bp {

// Original source files mapped in WowClassic.exe v1.14.2:
//   - WoW/Source/WowConnection/PacketPipe.h (25 funcs)
//   - WoW/Source/Net/NetClient/NetClient.cpp (8 funcs)
//   - WoW/Source/WowConnection/PacketPipe.cpp (8 funcs)
//   - WoW/Source/WowConnection/WowConnection.cpp (5 funcs)
//   - WoW/Source/WowServices/CurlThunks.cpp (5 funcs)
//   - WoW/Source/WowServices/PacketPipe_CliSvr.cpp (5 funcs)
//   - WoW/Source/WowConnection/WDataStore.cpp (4 funcs)
//   - WoW/Source/Net/NetInternal.h (3 funcs)
//   - WoW/Source/Net/NetInternal.cpp (1 funcs)
//   - WoW/Source/WowServices/WebSocketConnection.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1425ea940 (4 slots, 0 named) [WoW/Source/WowConnection/PacketPipe.cpp]
//   - vtable 0x142851688 (8 slots, 0 named) [WoW/Source/WowServices/PacketPipe_CliSvr.cpp]
//   - vtable 0x1425ea378 (5 slots, 0 named) [WoW/Source/WowConnection/PacketPipe.cpp]
//   - vtable 0x1425fafb8 (3 slots, 2 named)
//   - vtable 0x1425fb048 (3 slots, 2 named)

// Real class/struct declarations recovered for 'net' (65 total):
struct WowConnectionNet;
struct WowConnectionNetEvent;
struct CASStreamingError;
struct CBIPEAVConnection;
struct CBIPEAVSSLFilter;
struct CB_JUSocketInfo;
struct CB_KUConnectionEntry;
struct CB_KVClubStreamMessageContainer;
struct CB_KVStream;
struct CB_KVStreamView;
struct CB_KW4StreamNotificationFilter;
struct CURLTransferrer;
struct A6AXAEBVStreamAddedNotification;
struct A6AXAEBVStreamAdvanceViewTimeNotification;
struct A6AXAEBVStreamMentionAddedNotification;
struct A6AXAEBVStreamMentionAdvanceViewTimeNotification;
struct A6AXAEBVStreamMentionRemovedNotification;
struct A6AXAEBVStreamMessageAddedNotification;
struct A6AXAEBVStreamMessageUpdatedNotification;
struct A6AXAEBVStreamRemovedNotification;
struct A6AXAEBVStreamStateChangedNotification;
struct A6AXAEBVStreamTypingIndicatorNotification;
struct A6AXAEBVStreamUnreadIndicatorNotification;
struct A6AXHPEBVVignetteRec_C;
struct AgentConnection;
struct ClubFocusStreamsManager;
struct ClubStreamAddedEvent;
struct ClubStreamInfo;
struct ClubStreamMentionVeiled;
struct ClubStreamMessageVeiled;
struct ClubStreamNotificationSetting;
struct ClubStreamRemovedEvent;
struct ClubStreamUpdatedEvent;
struct FocusStreamInfo;
struct HTTPAuthDelegate;
struct HTTPFetcherConnection;
struct HTTPFetcherHost;
struct HTTP_RANGE;
struct IHttpResponse;
struct NETCONN;
struct NETCONNECT;
struct NETSELSOCKPTR;
struct NetClient;
struct NetworkAddress;
struct NetworkConnection;
struct NetworkResolverInfo;
struct OsNet;
struct OutlineTag;
struct SStreamingBlock;
struct ServiceConnectionConfig;
struct SocketPollEvent;
struct SocketWait;
struct SocketedGemData;
struct StandardNetworkImpl;
struct StreamChange;
struct StreamViewMarkerUpdatedEvent;
struct StreamingUpdateCallbackInfo;
struct TLSNetworkConnection;
struct TLSNetworkImpl;
struct TNETADDR;
struct ThroughputSocketNetworkImpl;
struct ThroughputSocketPollSet;
struct VignetteClientData;
struct VignetteEntry;

class NetModule {
public:
    virtual ~NetModule() = default;
    virtual void initialize() noexcept;
    virtual void shutdown() noexcept;
    virtual void tick(f32 dt) noexcept;
    virtual const char* module_name() const noexcept;
    static constexpr u32 kRecoveredClasses = 65;
    static constexpr u32 kMappedSourceFiles = 10;
    static constexpr u32 kMappedVtables = 5;
    virtual void unit_PacketPipe() noexcept;
    virtual void unit_NetClient() noexcept;
    virtual void unit_WowConnection() noexcept;
    virtual void unit_CurlThunks() noexcept;
    virtual void unit_PacketPipe_CliSvr() noexcept;
    virtual void unit_WDataStore() noexcept;
    virtual void unit_NetInternal() noexcept;
    virtual void unit_WebSocketConnection() noexcept;
};

} // namespace net_bp
} // namespace wow
