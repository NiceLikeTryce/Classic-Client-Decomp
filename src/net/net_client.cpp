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
}

namespace {

constexpr char kNetClientCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Net\\NetClient\\NetClient.cpp";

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
    *reinterpret_cast<i32*>(reinterpret_cast<u8*>(conn) + 184) = client->connectionParam;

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
    *reinterpret_cast<i32*>(reinterpret_cast<u8*>(primary) + 184) = client->connectionParam;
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

} // namespace wow
