#pragma once
// Auto-generated module blueprint from WowClassic.exe v1.14.2 (extracted/module_map.json).
// Tier 1 module | Stage A (outline in IDA Pro first, code second): real classes, source files, and vtables.
// Zero pseudocode middle step: unbuilt methods use WOW_STUB / WOW_STUB_RET stand-ins.

#include "wow/types.h"
#include "wow/stub.h"

namespace wow {
namespace net_bp {

// Original source files mapped in WowClassic.exe v1.14.2 (canonical 0x140000000):
//   - WoW/Source/WowConnection/PacketPipe.h (26 funcs)
//   - WoW/Source/Net/NetClient/NetClient.cpp (8 funcs)
//   - WoW/Source/WowConnection/PacketPipe.cpp (7 funcs)
//   - WoW/Source/WowConnection/WowConnection.cpp (7 funcs)
//   - WoW/Source/WowServices/PacketPipe_CliSvr.cpp (6 funcs)
//   - WoW/Source/WowServices/CurlThunks.cpp (4 funcs)
//   - WoW/Source/Net/NetInternal.h (3 funcs)
//   - WoW/Source/WowConnection/WDataStore.cpp (3 funcs)
//   - WoW/Source/WowServices/WebSocketConnection.cpp (3 funcs)
//   - WoW/Source/Net/NetInternal.cpp (1 funcs)

// Verified .rdata vtable addresses:
//   - vtable 0x1425e9778 (3 slots, 0 named) [WoW/Source/WowConnection/PacketPipe.cpp]
//   - vtable 0x1425e9d40 (3 slots, 0 named) [WoW/Source/WowConnection/PacketPipe.cpp]
//   - vtable 0x142850a88 (3 slots, 0 named) [WoW/Source/WowServices/PacketPipe_CliSvr.cpp]
//   - vtable 0x142850aa8 (3 slots, 0 named) [WoW/Source/WowServices/PacketPipe_CliSvr.cpp]
//   - vtable 0x1425fa298 (3 slots, 3 named)
//   - vtable 0x1425fa3a8 (3 slots, 2 named)
//   - vtable 0x1425fa438 (3 slots, 2 named)
//   - vtable 0x14288ed78 (4 slots, 1 named)
//   - vtable 0x14289a4a0 (4 slots, 1 named)
//   - vtable 0x14289c570 (4 slots, 1 named)
//   - vtable 0x1428a30c0 (4 slots, 1 named)
//   - vtable 0x1425f6158 (3 slots, 1 named)

// Real class/struct declarations recovered for 'net' (44 total):
struct WowConnectionNet;
struct WowConnectionNetEvent;
struct CASStreamingError;
struct CURLTransferrer;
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
    static constexpr u32 kTier = 1;
    static constexpr u32 kRecoveredClasses = 44;
    static constexpr u32 kMappedSourceFiles = 10;
    static constexpr u32 kMappedVtables = 12;
    virtual void unit_PacketPipe() noexcept;
    virtual void unit_NetClient() noexcept;
    virtual void unit_WowConnection() noexcept;
    virtual void unit_PacketPipe_CliSvr() noexcept;
    virtual void unit_CurlThunks() noexcept;
    virtual void unit_NetInternal() noexcept;
    virtual void unit_WDataStore() noexcept;
    virtual void unit_WebSocketConnection() noexcept;
};

} // namespace net_bp
} // namespace wow
