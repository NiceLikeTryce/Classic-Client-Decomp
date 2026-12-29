#include "wow/net.h"

#include <malloc.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern u32 g_netClientInitTimeMs; // 0x142F42130

void* nc_smem_alloc(u32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero); // 0x14020BCA0
i64 nc_smem_free(void* ptr, const char* file, i32 line, i32 flags);                       // 0x14020BD90
void nc_zlib_free(void* opaque, void* ptr);                                               // 0x1411C76B0
i64 nc_inflate_reset(NetZlibStream* strm);                                                // 0x1403D6010
i64 nc_inflate_init2(NetZlibStream* strm, i32 windowBits, const char* ver, i32 strmSize); // 0x1403D5C90
u32 nc_inflate(NetZlibStream* strm, i32 flush);                                           // 0x1403D4050
u32 nc_adler32(u32 seed, const void* buf, u32 len);                                       // 0x1403D9C90
void* nc_event_queue_ctor(void* mem, NetClient* client);                                  // 0x1411C7740
WowConnection* nc_wowconn_ctor(void* mem, NetClient* client, void* pipe, i32 flags, i64 extra); // 0x14024F0B0
u32 nc_get_time_ms();                                                                     // 0x1411CEFD0
void nc_log_assert(i32 hash, i32 a2, i32 a3, const char* fmt, ...);                       // 0x1402050D0
void nc_wowconn_set_pipe(WowConnection* conn, void* pipe);                                // 0x1402538D0
void* nc_clisvr_pipe_ctor(void* mem, i64 flags);                                          // 0x141C4F920
void nc_wowconn_start_read(WowConnection* conn);                                          // 0x1402507E0
void* nc_cvar_lookup(const char* name);                                                   // 0x1406CDB60
void nc_cvar_set_bool(void* cvar, i32 a2, u8 val, i32 a4, i32 a5, i32 a6);                // 0x1406CEDF0
void nc_notify_state(NetClient* client, i64 code);                                        // 0x1411C4ED0
void nc_dispatch_packet(NetClient* client, WowConnection* conn, i32 flags, void* data, u32 len); // 0x1411C6610
void nc_init_disconnect_msg(void* msgBuf, i64 reason);                                    // 0x140A3D850
void nc_send_disconnect(NetClient* client, void* msgBuf, WowConnection* conn);            // 0x1411C6F10
i64 nc_wowconn_abort(WowConnection* conn);                                                // 0x140250EE0
void nc_critsec_lock(void* lock);                                                         // 0x1404E1F20
i64 nc_critsec_unlock(void* lock);                                                        // 0x1404E1F60
void nc_log_disconnect(i64 channel, const char* fmt, u32 reason);                         // 0x1406CFA20
void nc_close_channel_conn(NetClient* client, WowConnection* conn);                       // 0x1411C6570
void nc_inflate_end(NetZlibStream* strm);                                                 // 0x1403D5B10
void nc_operator_delete(void* ptr, u64 size);                                             // 0x14020AE60
void nc_event_queue_clear(void* eventQueue);                                              // 0x1411C7A80
void nc_init_redirect_reject(void* msgBuf);                                               // 0x140A56930
void nc_sha256_init(void* shaCtx);                                                        // 0x1420F94E0
void nc_sha256_update(void* shaCtx, const void* data, u64 len);                           // 0x1420F9260
void nc_sha256_final(void* shaCtx, void* outDigest);                                      // 0x1420F90B0
void nc_serialize_sockaddr(const void* addr, void* ds);                                   // 0x1411D0830
void nc_ds_get_raw_ptr(void* ds, void** outPtr, u32 len);                                 // 0x1405B98B0
void nc_ds_cleanup_derived(void* ds, void** bufPtr, i32* basePtr, i32* allocPtr);         // 0x1411C6400
void nc_ds_cleanup_base(void* ds, void** bufPtr, i32* basePtr, i32* allocPtr);            // 0x1405B9B60
i32 nc_rsa_param_init(void* paramOut);                                                    // 0x1420FAAA0
u8 nc_rsa_verify_sig(const void* key, const void* digest, u32 digestLen,
                     i32 param, const void* sig);                                         // 0x1420FB6B0
void* nc_strdup_hostname(const void* src, u64 arg2, u64 arg3);                            // 0x14020C8F0
extern const void* g_ncTempDsDerivedVtable;                                               // 0x1427BB760
extern const void* g_ncTempDsBaseVtable;                                                  // 0x1425F3A68
extern const u8 g_ncAllowedAuthMask[];                                                    // 0x142973F60
extern const char g_ncHeldMsgTypeName[];                                                  // 0x142C26DF0
extern u32 g_ncTotalBytesSent;                                                            // 0x142F42118
extern u32 g_ncTotalPacketsSent;                                                          // 0x142F4211C

i32 nc_memcmp(const void* a, const void* b, u64 len);                                     // 0x140500C70
i64 nc_wowconn_send_packet(WowConnection* conn, PacketBuffer* buf, u32 count);            // 0x1402532E0
u8 nc_can_handle_msg(NetClient* client, WowConnection* conn, i64 opcode);                 // 0x1411C3AF0
i64 nc_dispatch_world_msg(i32 opcode, NetClient* client, WowConnection* conn,
                          void* payload, u64 size);                                       // 0x140C57780
i64 nc_dispatch_auth_msg(NetClient* client, WowConnection* conn, i32 flags,
                         i32 opcode, CDataStore* ds);                                     // 0x1424C8160
void nc_set_disconnect_reason(NetClient* client, WowConnection* conn, i64 reason);        // 0x1411C6ED0
void nc_ds_get_u16(CDataStore* ds, u16* outVal);                                          // 0x1405B90D0
void nc_ds_reserve(void* ds, u64 size);                                                   // 0x1405BA740
void nc_ds_put_data(void* ds, void* data);                                                // 0x1405BA730
void nc_ds_finalize_default(void* ds);                                                    // 0x1402BE490
}

namespace {

constexpr char kNetClientCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Net\\NetClient\\NetClient.cpp";
constexpr char kNetClientSockAddrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
constexpr char kNetClientPacketPipePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\PacketPipe.h";

__forceinline i32 Fnv1aNcPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

__forceinline void* AllocNetClientMem(u32 size, i32 line) {
    return nc_smem_alloc(size, 3, static_cast<u32>(reinterpret_cast<uintptr_t>(kNetClientCppPath)),
                         Fnv1aNcPathHash(kNetClientCppPath), line, 0);
}

} // namespace

// 0x1411C7650 (92B)
void* NetClientZlibAlloc(void* opaque, u32 items, u32 size) {
    (void)opaque;
    return AllocNetClientMem(items * size, 1849);
}

// 0x1411C6210 (198B)
__declspec(noinline) i64 NetClientInitInflateStream(NetClient* client, i32 connIndex) {
    NetZlibStream* existing = client->inflateStreams[connIndex];
    if (existing != nullptr) {
        return nc_inflate_reset(existing);
    }
    auto* strm = static_cast<NetZlibStream*>(AllocNetClientMem(sizeof(NetZlibStream), 1864));
    strm->zalloc = &NetClientZlibAlloc;
    strm->zfree = &nc_zlib_free;
    strm->opaque = nullptr;
    strm->availIn = 0;
    strm->nextIn = nullptr;
    i64 res = nc_inflate_init2(strm, -15, "1.2.11", sizeof(NetZlibStream));
    client->inflateStreams[connIndex] = strm;
    return res;
}

// 0x1411C62E0 (283B)
u32 NetClientInitialize(NetClient* client) {
    void* queueMem = AllocNetClientMem(72, 352);
    client->eventQueue = nc_event_queue_ctor(queueMem, client);

    void* connMem = AllocNetClientMem(sizeof(WowConnection), 354);
    WowConnection* conn = nc_wowconn_ctor(connMem, client, nullptr, 0, 0);
    client->connections[0] = conn;
    conn->connectionParam = client->connectionParam;

    NetClientInitInflateStream(client, 0);
    client->netState = 2;
    g_netClientInitTimeMs = nc_get_time_ms();
    return 1u;
}

// 0x1411C5170 (348B)
i64 NetClientOnConnected(NetClient* client, const NetConnectEvent* ev, u16 port) {
    (void)port;
    if (client->netState != 2) {
        nc_log_assert(-2062548858, 0, 0, "Expected (m_netState == NS_INITIALIZED), got %d", client->netState);
    }
    client->netState = 4;
    WowConnection* primary = client->connections[0];
    primary->connectionParam = client->connectionParam;
    nc_wowconn_set_pipe(primary, nullptr);

    void* pipeMem = AllocNetClientMem(sizeof(PacketPipeCliSvr<8608>), 456);
    void* pipe = nc_clisvr_pipe_ctor(pipeMem, 0);
    nc_wowconn_set_pipe(primary, pipe);
    nc_wowconn_start_read(client->connections[0]);

    if (ev->protocolType == 2 && client->connections[0]->closingFlag != 0) {
        void* cvar = nc_cvar_lookup("useIPv6");
        if (cvar != nullptr) {
            nc_cvar_set_bool(cvar, 0, 1, 0, 0, 1);
        }
    }
    nc_notify_state(client, 12);
    return 1;
}

// 0x1411C5370 (474B)
i64 NetClientDecompressPacket(NetClient* client, WowConnection* conn,
                              const u32* header, i32 packetLen) {
    u8* heapBuf = nullptr;
    i64 disconnectReason = 17;

    if (packetLen < 12) {
        disconnectReason = 3;
    } else {
        const u32 uncompressedSize = header[0];
        const u32 uncompressedChecksum = header[1];
        const u32 compressedChecksum = header[2];

        if (uncompressedSize > 0x7FFFFFFu) {
            disconnectReason = 3;
        } else {
            u8* outBuf = nullptr;
            if (uncompressedSize >= 0x1000u) {
                heapBuf = static_cast<u8*>(AllocNetClientMem(uncompressedSize, 1757));
                outBuf = heapBuf;
            } else {
                outBuf = static_cast<u8*>(_alloca(uncompressedSize));
            }

            const u8* compressedData = reinterpret_cast<const u8*>(header + 3);
            const u32 compressedLen = static_cast<u32>(packetLen - 12);
            if (nc_adler32(2552748273u, compressedData, compressedLen) == compressedChecksum) {
                u32 connIdx = 0;
                while (connIdx < 4u && client->connections[connIdx] != conn) {
                    ++connIdx;
                }
                NetZlibStream* strm = client->inflateStreams[connIdx];
                strm->nextIn = compressedData;
                strm->availIn = compressedLen;
                strm->nextOut = outBuf;
                strm->availOut = uncompressedSize;

                if (nc_inflate(strm, 2) == 0 &&
                    strm->availIn == 0 &&
                    strm->availOut == 0 &&
                    nc_adler32(2552748273u, outBuf, uncompressedSize) == uncompressedChecksum) {
                    nc_dispatch_packet(client, conn, 0, outBuf, uncompressedSize);
                    return nc_smem_free(heapBuf, kNetClientCppPath, 1796, 0);
                }
            }
        }
    }

    u8 disconnectMsg[104];
    nc_init_disconnect_msg(disconnectMsg, disconnectReason);
    nc_send_disconnect(client, disconnectMsg, conn);
    return nc_wowconn_abort(conn);
}

// 0x1411C4FF0 (373B)
i64 NetClientOnConnectedLocked(NetClient* client, const NetConnectEvent* ev) {
    nc_critsec_lock(client->stateMutex);
    if (client->netState == 2) {
        client->channelFlags[0] = 0;
        client->channelFlags[1] = 1;
        client->netState = 4;
        WowConnection* primary = client->connections[0];
        primary->connectionParam = client->connectionParam;
        nc_wowconn_set_pipe(primary, nullptr);

        void* pipeMem = AllocNetClientMem(sizeof(PacketPipeCliSvr<8608>), 456);
        void* pipe = nc_clisvr_pipe_ctor(pipeMem, 0);
        nc_wowconn_set_pipe(primary, pipe);
        nc_wowconn_start_read(client->connections[0]);

        if (ev->protocolType == 2 && client->connections[0]->closingFlag != 0) {
            void* cvar = nc_cvar_lookup("useIPv6");
            if (cvar != nullptr) {
                nc_cvar_set_bool(cvar, 0, 1, 0, 0, 1);
            }
        }
        nc_notify_state(client, 12);
    } else {
        nc_log_assert(-2062548858, 0, 0, "Expected (m_netState == NS_INITIALIZED), got %d", client->netState);
    }
    return nc_critsec_unlock(client->stateMutex);
}

// 0x1411C58A0 (516B)
i64 NetClientDisconnect(NetClient* client, u32 reason) {
    nc_log_disconnect(0, "Disconnecting for reason %d", reason);
    nc_critsec_lock(client->stateMutex);
    nc_notify_state(client, static_cast<i64>(reason));

    const i32 state = client->netState;
    u8 disconnectMsg[72];
    if (state == 5) {
        client->netState = 6;
        nc_init_disconnect_msg(disconnectMsg, static_cast<u8>(reason));
        nc_send_disconnect(client, disconnectMsg, client->connections[0]);
        nc_wowconn_abort(client->connections[0]);
    } else if (state != 6) {
        nc_init_disconnect_msg(disconnectMsg, static_cast<u8>(reason));
        nc_send_disconnect(client, disconnectMsg, client->connections[0]);
        nc_close_channel_conn(client, client->connections[0]);

        NetZlibStream* strm = client->inflateStreams[0];
        client->inflateStreams[0] = nullptr;
        nc_inflate_end(strm);
        nc_operator_delete(strm, sizeof(NetZlibStream));
        nc_event_queue_clear(client->eventQueue);

        void* connMem = AllocNetClientMem(sizeof(WowConnection), 509);
        void* pipeMem = AllocNetClientMem(sizeof(PacketPipeCliSvr<8608>), 509);
        void* pipe = nc_clisvr_pipe_ctor(pipeMem, 0);
        client->connections[0] = nc_wowconn_ctor(connMem, client, pipe, 0, 0);
        NetClientInitInflateStream(client, 0);
        client->netState = 2;
    }
    return nc_critsec_unlock(client->stateMutex);
}

// 0x1411C42E0 (1099B)
i64 NetClientConnectToRedirect(const NetRedirectRequest* req) {
    NetClient* client = req->client;
    WowConnection* sourceConn = req->sourceConn;
    const u32 channel = req->channelIndex;

    struct TempDs {
        const void* vtable;
        void* bufPtr;
        i32 baseOffset;
        i32 allocSize;
        u32 writeSize;
        u32 readOffset;
        u8 inlineData[64];
    };

    if (channel >= 2u) {
        u8 disconnectMsg[96];
        nc_init_disconnect_msg(disconnectMsg, 3);
        nc_send_disconnect(client, disconnectMsg, sourceConn);
        return nc_wowconn_abort(sourceConn);
    }

    const u32 pendingSlot = channel | 2u;
    if (client->connections[pendingSlot] != nullptr ||
        (client->channelFlags[channel] != 0 && client->connections[channel] != nullptr)) {
        struct RejectMsg {
            u8 header[32];
            struct Body {
                u32 token;
                u8 channelIdx;
            }* body;
        } rejectMsg{};
        nc_init_redirect_reject(&rejectMsg);
        rejectMsg.body->channelIdx = req->channelIndex;
        rejectMsg.body->token = req->redirectToken;
        nc_send_disconnect(client, &rejectMsg, sourceConn);
        return 0;
    }

    u64 shaCtx[14]{};
    shaCtx[0] = static_cast<u64>(-1LL);
    nc_sha256_init(shaCtx);

    TempDs tempDs{};
    tempDs.vtable = g_ncTempDsDerivedVtable;
    tempDs.bufPtr = tempDs.inlineData;
    tempDs.baseOffset = 0;
    tempDs.allocSize = 64;
    tempDs.writeSize = 0;
    tempDs.readOffset = static_cast<u32>(-1);
    nc_serialize_sockaddr(req->targetAddrBytes, &tempDs);

    tempDs.readOffset = 0;
    void* serializedPtr = nullptr;
    nc_ds_get_raw_ptr(&tempDs, &serializedPtr, tempDs.writeSize);
    nc_sha256_update(shaCtx, serializedPtr, tempDs.readOffset);

    const u32 addrType = req->targetAddrType;
    nc_sha256_update(shaCtx, &addrType, 4);
    const u16 port = req->targetPort;
    nc_sha256_update(shaCtx, &port, 2);

    u8 digest[32];
    nc_sha256_final(shaCtx, digest);

    tempDs.vtable = g_ncTempDsDerivedVtable;
    if (tempDs.allocSize != -1) {
        nc_ds_cleanup_derived(&tempDs, &tempDs.bufPtr, &tempDs.baseOffset, &tempDs.allocSize);
    }
    tempDs.vtable = g_ncTempDsBaseVtable;
    if (tempDs.allocSize != -1) {
        nc_ds_cleanup_base(&tempDs, &tempDs.bufPtr, &tempDs.baseOffset, &tempDs.allocSize);
    }

    u8 rsaParamBuf[16];
    const i32 rsaParam = nc_rsa_param_init(rsaParamBuf);
    if (nc_rsa_verify_sig(client->rsaVerifyKey, digest, 32, rsaParam, req->signature) == 0) {
        u8 disconnectMsg[96];
        nc_init_disconnect_msg(disconnectMsg, 4);
        nc_send_disconnect(client, disconnectMsg, sourceConn);
        return nc_wowconn_abort(sourceConn);
    }
    if (req->targetAddrType != 1u && req->targetAddrType != 2u) {
        u8 disconnectMsg[96];
        nc_init_disconnect_msg(disconnectMsg, 3);
        nc_send_disconnect(client, disconnectMsg, sourceConn);
        return nc_wowconn_abort(sourceConn);
    }

    client->redirectKeys[req->channelIndex] = req->redirectKey;

    void* connMem = AllocNetClientMem(sizeof(WowConnection), 1344);
    void* pipeMem = AllocNetClientMem(sizeof(PacketPipeCliSvr<8608>), 1344);
    void* pipe = nc_clisvr_pipe_ctor(pipeMem, 0);
    WowConnection* newConn = nc_wowconn_ctor(connMem, client, pipe, 0, 0);
    client->connections[pendingSlot] = newConn;
    newConn->connectionParam = client->connectionParam;

    NetClientInitInflateStream(client, static_cast<i32>(pendingSlot));
    client->redirectTokens[req->channelIndex] = req->redirectToken;

    void* hostDup = nullptr;
    if (req->targetAddrType == 3u) {
        hostDup = nc_strdup_hostname(*reinterpret_cast<const void* const*>(req->targetAddrBytes), 0, 0);
    }

    nc_wowconn_start_read(client->connections[pendingSlot]);
    if (req->targetAddrType == 3u && hostDup != nullptr) {
        return nc_smem_free(hostDup, kNetClientSockAddrPath, 37, 0);
    }
    return 0;
}

// 0x1411C6610 (349B)
i64 NetClientProcessIncomingPacket(NetClient* client, WowConnection* conn, i32 flags,
                                   u16* payload, u64 size) {
    if (static_cast<u32>(size) < 2u || payload == nullptr) {
    bad_packet:
        u8 disconnectMsg[96];
        nc_init_disconnect_msg(disconnectMsg, 3);
        nc_send_disconnect(client, disconnectMsg, conn);
        return nc_wowconn_abort(conn);
    }
    u32 slot = 0;
    while (client->connections[slot] != conn) {
        if (++slot >= 4u) {
            goto bad_packet;
        }
    }
    if (conn->connState != 5u) {
        return slot;
    }
    u8& stateFlags = client->channelStates[slot].flags;
    if ((stateFlags & 1u) == 0u) {
        stateFlags |= 1u;
        if (static_cast<u32>(size) == 52u &&
            nc_memcmp(payload, "WORLD OF WARCRAFT CONNECTION - SERVER TO CLIENT - V2", 52) == 0) {
            PacketBuffer pkt{};
            pkt.data = const_cast<u8*>(
                reinterpret_cast<const u8*>("WORLD OF WARCRAFT CONNECTION - CLIENT TO SERVER - V2"));
            pkt.ownedBuffer = nullptr;
            pkt.length = 52;
            nc_wowconn_send_packet(conn, &pkt, 1);
            return nc_smem_free(pkt.ownedBuffer, kNetClientPacketPipePath, 34, 0);
        }
        goto bad_packet;
    }

    const u16 opcode = *payload;
    const bool allowed = (stateFlags & 4u) != 0u || opcode == 9580u ||
                         (static_cast<u16>(opcode - 12360u) <= 10u &&
                          ((g_ncAllowedAuthMask[(opcode - 12360u) >> 3] >> ((opcode - 72u) & 7u)) & 1u) != 0u);
    if (!allowed) {
        nc_log_disconnect(0, "Protocol error: message id %d sent in wrong mode", opcode);
        nc_set_disconnect_reason(client, conn, 3);
        return nc_wowconn_abort(conn);
    }

    if (opcode == 12369u) {
        u16* cur = payload + 1;
        const u8* endPtr = reinterpret_cast<const u8*>(payload) + size;
        i64 rem = static_cast<u32>(size - 2u);
        while (static_cast<u32>(rem) >= 4u) {
            u16* subPayload = cur + 1;
            const u16 subLen = static_cast<u16>(*cur + 2u);
            if (subLen > static_cast<u32>(rem)) {
                break;
            }
            NetClientProcessIncomingPacket(client, conn, flags, subPayload, subLen);
            cur = reinterpret_cast<u16*>(reinterpret_cast<u8*>(subPayload) + subLen);
            rem = static_cast<u32>(endPtr - reinterpret_cast<const u8*>(cur));
        }
        return rem;
    }
    if (opcode == 12370u) {
        return NetClientDecompressPacket(client, conn, reinterpret_cast<const u32*>(payload + 1),
                                         static_cast<i32>(size) - 2);
    }
    if (static_cast<u16>(opcode - 12360u) > 10u) {
        if (nc_can_handle_msg(client, conn, 12360) != 0) {
            return nc_dispatch_world_msg(opcode, client, conn, payload, size);
        }
        return 0;
    }

    CDataStore ds{};
    ds.vtable = g_ncTempDsBaseVtable;
    ds.buffer = reinterpret_cast<u8*>(payload + 1);
    ds.baseOffset = 0;
    ds.allocSize = static_cast<u32>(-1);
    ds.writeSize = static_cast<u32>(size - 2u);
    ds.readOffset = 0;
    i64 res = nc_dispatch_auth_msg(client, conn, flags, opcode, &ds);
    ds.vtable = g_ncTempDsBaseVtable;
    if (static_cast<i32>(ds.allocSize) != -1) {
        void* bufPtr = ds.buffer;
        i32 baseOff = static_cast<i32>(ds.baseOffset);
        i32 allocSz = static_cast<i32>(ds.allocSize);
        nc_ds_cleanup_base(&ds, &bufPtr, &baseOff, &allocSz);
    }
    return res;
}

// 0x1411C6BD0 (482B)
i64 NetClientSendDataStore(NetClient* client, CDataStore* ds, i32 channelMode) {
    nc_critsec_lock(client->stateMutex);
    if (client->netState == 5) {
        const u32 savedRead = ds->readOffset;
        const i32 payloadLen = static_cast<i32>(ds->writeSize - savedRead);
        if (payloadLen != 0) {
            i32 channelIdx = channelMode;
            if (channelMode == 2) {
                u16 opcode = 0;
                nc_ds_get_u16(ds, &opcode);
                ds->readOffset = savedRead;
                if ((static_cast<u32>(opcode - 12630u) <= 0x1A4u) ||
                    (static_cast<u32>(opcode - 13430u) <= 0xEEu) ||
                    (static_cast<u32>(opcode - 14740u) <= 9u) ||
                    (static_cast<u32>(opcode - 14820u) <= 0x66u)) {
                    channelIdx = 1;
                } else {
                    channelIdx = 0;
                }
            }

            void* rawData = nullptr;
            const u32 byteCount = ds->writeSize - savedRead;
            nc_ds_get_raw_ptr(ds, &rawData, byteCount);
            const i32 slot = channelIdx & 1;

            if (client->channelFlags[slot] != 0) {
                auto* node = static_cast<NetClientHeldNode*>(nc_smem_alloc(
                    sizeof(NetClientHeldNode), 8,
                    static_cast<u32>(reinterpret_cast<uintptr_t>(g_ncHeldMsgTypeName)), 0, -2, 8));
                node->next = nullptr;
                node->prev = nullptr;
                node->dsVtable = g_ncTempDsBaseVtable;
                node->dsBuffer = nullptr;
                node->dsBaseOffset = 0;
                node->dsAllocSize = 0;
                node->dsWriteSize = 0;
                node->dsReadOffset = -1;

                NetClientHeldNode* tail = client->heldLists[slot].tail;
                node->next = tail;
                node->prev = tail->prev;
                tail->prev = node;
                client->heldLists[slot].tail = node;
                node->channelArg = channelMode;

                void* nodeDs = &node->dsVtable;
                nc_ds_reserve(nodeDs, 16);
                nc_ds_put_data(nodeDs, rawData);
                struct DsVtable {
                    u64 slots[7];
                    void (*Finalize)(void* self);
                };
                const auto* vt = static_cast<const DsVtable*>(node->dsVtable);
                if (vt->Finalize == &nc_ds_finalize_default) {
                    node->dsReadOffset = 0;
                } else {
                    vt->Finalize(nodeDs);
                }
                node->dsReadOffset = 16;
            } else {
                PacketBuffer pkt{};
                pkt.data = static_cast<u8*>(rawData);
                pkt.ownedBuffer = nullptr;
                pkt.length = static_cast<i32>(byteCount);
                pkt.headRoom = static_cast<i32>(savedRead);
                pkt.tailRoom = 0;
                nc_wowconn_send_packet(client->connections[channelIdx], &pkt, 1);
                nc_smem_free(pkt.ownedBuffer, kNetClientPacketPipePath, 34, 0);
                g_ncTotalBytesSent += static_cast<u32>(payloadLen);
                ++g_ncTotalPacketsSent;
                client->bytesSentTotal += static_cast<u32>(payloadLen);
            }
        }
    }
    return nc_critsec_unlock(client->stateMutex);
}

// 0x1411C6F10 (230B)
i64 NetClientSendSerializableMessage(NetClient* client, void* msgObj, WowConnection* conn) {
    (void)client;
    struct SerializableVtable {
        u64 slot0;
        u64 slot1;
        void (*WriteToDataStore)(void* self, CDataStore* ds);
    };
    CDataStore ds{};
    ds.vtable = g_ncTempDsBaseVtable;
    ds.buffer = nullptr;
    ds.baseOffset = 0;
    ds.allocSize = 0;
    ds.writeSize = 0;
    ds.readOffset = static_cast<u32>(-1);
    nc_ds_reserve(&ds, 16);
    const auto* vt = *reinterpret_cast<const SerializableVtable**>(msgObj);
    vt->WriteToDataStore(msgObj, &ds);
    const u32 totalSize = ds.writeSize;
    ds.readOffset = 0;
    void* rawPtr = nullptr;
    nc_ds_get_raw_ptr(&ds, &rawPtr, totalSize);

    PacketBuffer pkt{};
    pkt.data = static_cast<u8*>(rawPtr) + 16;
    pkt.ownedBuffer = nullptr;
    pkt.length = static_cast<i32>(totalSize) - 16;
    pkt.headRoom = 16;
    pkt.tailRoom = 0;
    nc_wowconn_send_packet(conn, &pkt, 1);
    i64 res = nc_smem_free(pkt.ownedBuffer, kNetClientPacketPipePath, 34, 0);

    ds.vtable = g_ncTempDsBaseVtable;
    if (static_cast<i32>(ds.allocSize) != -1) {
        void* bufPtr = ds.buffer;
        i32 baseOff = static_cast<i32>(ds.baseOffset);
        i32 allocSz = static_cast<i32>(ds.allocSize);
        nc_ds_cleanup_base(&ds, &bufPtr, &baseOff, &allocSz);
    }
    return res;
}

} // namespace wow
