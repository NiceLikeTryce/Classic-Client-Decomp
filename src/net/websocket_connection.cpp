#include "wow/net.h"

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern const void* g_wsDefaultPipeVtable;       // 0x1425E9798
extern const void* g_wsSharedBufCtrlVtable;     // 0x14284E780
extern const void* g_wsServerCbVtable;          // 0x14284E7A0
extern const void* g_wsClientCbVtable;          // 0x14284E7D0
extern const char* g_wsTagChar;                 // 0x142BE49A0

void ws_mutex_lock(u64* mutex);                                                                // 0x1404E1910
void ws_mutex_unlock(u64* mutex);                                                              // 0x1404E1940
void* ws_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero);       // 0x14020BCA0
u64 ws_smem_free(void* ptr, const char* file, i64 line);                                       // 0x14020BD90
void* ws_blz_alloc(u32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line);                  // 0x14020ACE0
void* ws_memmove(void* dst, const void* src, u64 len);                                         // 0x1404FFE30
WowConnection* ws_construct_connection(void* mem, WebSocketOwner* owner, void* pipe,
                                       i32 flags, i64 extra);                                  // 0x14024F0B0
void ws_connection_addref(WowConnection* conn);                                                // 0x14024F0A0
void ws_format_sockaddr(const void* addr, char* outBuf, u64 bufSize);                          // 0x1411DD160
WebSocketHandler** ws_create_handler(WebSocketHandler** addrSlot);                             // 0x14225E460
void ws_wowconn_set_pipe(WowConnection* conn, void* pipe);                                     // 0x1402538D0
void ws_str_reserve(void* str, u64 len);                                                       // 0x1401FF710
u64 ws_headers_vec_destroy(void* vec);                                                         // 0x141C445E0
void ws_close_on_error(WebSocketOwner* owner);                                                 // 0x141C45610
i32 ws_wowconn_send_packet(WowConnection* conn, PacketBuffer* buf, u32 count);                 // 0x1402532E0
void ws_wowconn_release(WowConnection* conn);                                                  // 0x1402531E0
void ws_send_control_frame(void* wsConn, u8 opcode, PacketBuffer* buf);                        // 0x141C45A80
void ws_http_append_fmt(HttpRequestBuffer* req, const char* fmt, ...);                         // 0x141C434A0
extern const char* g_httpHeaderNames[];                                                        // 0x142BCC798
i64 ws_smem_free4(void* ptr, const char* file, i32 line, i32 flags);                           // 0x14020BD90
}

namespace {

constexpr char kWebSocketCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\WebSocketConnection.cpp";
constexpr char kSharedPtrHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr char kWsPacketPipeHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\PacketPipe.h";

__forceinline i32 Fnv1aWsPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

} // namespace

// 0x141C454D0 (307B)
WowConnection** WebSocketCreateConnection(WebSocketOwner* owner, WowConnection** outConn) {
    ws_mutex_lock(&owner->mutex);

    const u32 fileLow = static_cast<u32>(reinterpret_cast<uintptr_t>(kWebSocketCppPath));
    void* connMem = ws_smem_alloc(sizeof(WowConnection), 1, fileLow, Fnv1aWsPathHash(kWebSocketCppPath), 241, 0);
    auto* pipe = static_cast<WowConnDefaultPipe*>(
        ws_smem_alloc(sizeof(WowConnDefaultPipe), 1, fileLow, Fnv1aWsPathHash(kWebSocketCppPath), 241, 0));
    pipe->vtable = &g_wsDefaultPipeVtable;
    pipe->pad08 = 0;
    pipe->state10 = 0;
    pipe->pad18 = 0;
    pipe->flag20 = 0;

    WowConnection* conn = ws_construct_connection(connMem, owner, pipe, 0, 0);
    owner->conn = conn;
    *outConn = conn;
    if (conn != nullptr) {
        ws_connection_addref(conn);
    }

    ws_mutex_unlock(&owner->mutex);
    return outConn;
}

// 0x141C45720 (232B)
WebSocketSharedBuffer* WebSocketAllocSharedBuffer(WebSocketSharedBuffer* outBuf, u32 byteSize) {
    void* buf = ws_blz_alloc(
        byteSize, 3,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kWebSocketCppPath)),
        Fnv1aWsPathHash(kWebSocketCppPath), 34);
    outBuf->ptr = buf;

    auto* ctrl = static_cast<WebSocketSharedControlBlock*>(ws_blz_alloc(
        sizeof(WebSocketSharedControlBlock), 11,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kSharedPtrHeaderPath)),
        Fnv1aWsPathHash(kSharedPtrHeaderPath), 609));
    if (ctrl != nullptr) {
        ctrl->vtable = &g_wsSharedBufCtrlVtable;
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->managedPtr = buf;
        outBuf->ctrl = ctrl;
    } else {
        outBuf->ctrl = nullptr;
    }
    return outBuf;
}

// 0x141C45EC0 (1293B)
u64 WebSocketOnConnected(WebSocketOwner* owner, i64 arg2, WowConnection* conn,
                         i64 arg4, WebSocketHandler* remoteAddrObj) {
    (void)arg2;
    (void)arg4;

    struct WsInlineStr {
        char* ptr;
        u64 len;
        u64 capFlags;
        char inlineBuf[16];
    };
    struct WsCallbackClosure {
        const void* vtableOrTag;
        void* context;
        u64 pad10[4];
    };

    auto initSso = [](WsInlineStr* s) {
        s->ptr = s->inlineBuf;
        s->len = 0;
        s->capFlags = 0x800000000000000FULL;
        s->inlineBuf[0] = '\0';
    };
    auto freeSso = [](WsInlineStr* s) -> u64 {
        if (static_cast<i64>(s->capFlags) >= 0) {
            return ws_smem_free(s->ptr, g_wsTagChar, 4294967290LL);
        }
        return 0;
    };
    auto destroyClosure = [](WsCallbackClosure* cb) -> u64 {
        u64 tag = reinterpret_cast<u64>(cb->vtableOrTag);
        void* obj = ((tag & 1u) != 0) ? reinterpret_cast<void*>(tag & ~1ULL) : static_cast<void*>(cb);
        u64 res = 0;
        if (obj != nullptr) {
            auto* vt = *reinterpret_cast<const WebSocketInlineCallbackVtable**>(obj);
            vt->Destroy(obj, 0);
            if ((tag & 1u) != 0) {
                res = ws_smem_free(obj, nullptr, 4294967290LL);
            }
        }
        return res;
    };

    char hostText[512];
    ws_format_sockaddr(remoteAddrObj, hostText, sizeof(hostText));

    WebSocketHandler* newHandler = *ws_create_handler(&remoteAddrObj);
    *ws_create_handler(&remoteAddrObj) = nullptr;
    WebSocketHandler* oldHandler = owner->handler;
    owner->handler = newHandler;
    if (oldHandler != nullptr) {
        oldHandler->vtable->Destroy(oldHandler, 1);
    }
    if (remoteAddrObj != nullptr) {
        remoteAddrObj->vtable->Destroy(remoteAddrObj, 1);
    }

    u8 ok = 0;
    u64 result = 0;

    if (conn != nullptr) {
        const u32 fileLow = static_cast<u32>(reinterpret_cast<uintptr_t>(kWebSocketCppPath));
        auto* pipe = static_cast<WowConnDefaultPipe*>(
            ws_smem_alloc(sizeof(WowConnDefaultPipe), 1, fileLow, Fnv1aWsPathHash(kWebSocketCppPath), 142, 0));
        pipe->vtable = g_wsDefaultPipeVtable;
        pipe->pad08 = 0;
        pipe->state10 = 0;
        pipe->pad18 = 0;
        pipe->flag20 = 0;
        ws_wowconn_set_pipe(conn, pipe);

        struct ServerHandshakeReq {
            WsInlineStr protocol;
            WsInlineStr extra;
        } req{};
        initSso(&req.protocol);
        initSso(&req.extra);

        const u64 protoLen = owner->protocolLen;
        ws_str_reserve(&req.protocol, protoLen);
        if (protoLen != 0) {
            ws_memmove(req.protocol.ptr, owner->protocolPtr, protoLen);
        }
        req.protocol.ptr[protoLen] = '\0';
        req.protocol.len = protoLen;

        WsCallbackClosure cb{};
        cb.vtableOrTag = &g_wsServerCbVtable;
        cb.context = conn;

        ok = owner->handler->vtable->StartServerHandshake(owner->handler, &req, &cb);
        result = destroyClosure(&cb);
        result = freeSso(&req.extra);
        result = freeSso(&req.protocol);
    } else {
        struct ClientHandshakeReq {
            WsInlineStr path;
            WsInlineStr host;
            WsInlineStr protocol;
            WsInlineStr origin;
            u64 headersVec[3];
        } req{};
        initSso(&req.path);
        initSso(&req.host);
        initSso(&req.protocol);
        initSso(&req.origin);

        ws_str_reserve(&req.path, 1);
        req.path.ptr[0] = '/';
        req.path.ptr[1] = '\0';
        req.path.len = 1;

        u64 hostLen = 0;
        while (hostText[hostLen] != '\0') {
            ++hostLen;
        }
        ws_str_reserve(&req.host, hostLen);
        if (hostLen != 0) {
            ws_memmove(req.host.ptr, hostText, hostLen);
        }
        req.host.ptr[hostLen] = '\0';
        req.host.len = hostLen;

        const u64 protoLen = owner->protocolLen;
        ws_str_reserve(&req.protocol, protoLen);
        if (protoLen != 0) {
            ws_memmove(req.protocol.ptr, owner->protocolPtr, protoLen);
        }
        req.protocol.ptr[protoLen] = '\0';
        req.protocol.len = protoLen;

        WsCallbackClosure cb{};
        cb.vtableOrTag = &g_wsClientCbVtable;
        cb.context = owner;

        ok = owner->handler->vtable->StartClientHandshake(owner->handler, &req, &cb);
        destroyClosure(&cb);
        result = ws_headers_vec_destroy(req.headersVec);
        result = freeSso(&req.origin);
        result = freeSso(&req.protocol);
        result = freeSso(&req.host);
        result = freeSso(&req.path);
    }

    if (ok == 0) {
        ws_close_on_error(owner);
        u64 tag = owner->errorCallbackSlot[0];
        void* errCb = ((tag & 1u) != 0)
                          ? reinterpret_cast<void*>(tag & ~1ULL)
                          : static_cast<void*>(owner->errorCallbackSlot);
        if (errCb != nullptr) {
            u32 errCode = 3;
            const char* errMsg = "web socket handshake error";
            auto* vt = *reinterpret_cast<const WebSocketInlineCallbackVtable**>(errCb);
            return vt->Invoke(errCb, &errCode, &errMsg);
        }
    }
    return result;
}

// 0x141C44A10 (78B)
i64 WebSocketSendPacketView(WebSocketConnWrapper* wrapper, u8* const* dataPtr, const i32* lenPtr) {
    PacketBuffer pkt{};
    pkt.data = *dataPtr;
    pkt.ownedBuffer = nullptr;
    pkt.length = *lenPtr;
    ws_wowconn_send_packet(wrapper->conn, &pkt, 1);
    return ws_smem_free4(pkt.ownedBuffer, kWsPacketPipeHeaderPath, 34, 0);
}

// 0x141C44A60 (150B)
i64 WebSocketSendPacketViewLocked(WebSocketLockedWrapper* wrapper, u8* const* dataPtr, const i32* lenPtr) {
    WebSocketConnBox* box = wrapper->box;
    PacketBuffer pkt{};
    pkt.data = *dataPtr;
    pkt.ownedBuffer = nullptr;
    pkt.length = *lenPtr;
    ws_mutex_lock(reinterpret_cast<u64*>(box->lock));
    WowConnection* conn = box->conn;
    if (conn != nullptr) {
        ws_connection_addref(conn);
        ws_mutex_unlock(reinterpret_cast<u64*>(box->lock));
        ws_wowconn_send_packet(conn, &pkt, 1);
        ws_wowconn_release(conn);
    } else {
        ws_mutex_unlock(reinterpret_cast<u64*>(box->lock));
    }
    return ws_smem_free4(pkt.ownedBuffer, kWsPacketPipeHeaderPath, 34, 0);
}

// 0x141C45E50 (74B)
i64 WebSocketSendPongFrame(void* wsConn, const WebSocketFramePayload* payload) {
    PacketBuffer pkt{};
    pkt.data = payload->data;
    pkt.ownedBuffer = nullptr;
    pkt.length = payload->length;
    ws_send_control_frame(wsConn, 10, &pkt);
    return ws_smem_free4(pkt.ownedBuffer, kWsPacketPipeHeaderPath, 34, 0);
}

// 0x141C43660 (367B)
u32 HttpRequestSerializeAndSend(HttpRequestBuffer* req, WowConnection* conn) {
    ws_http_append_fmt(req, "%s %s HTTP/1.1\r\n", req->method, req->uri);
    if (req->host != nullptr) {
        ws_http_append_fmt(req, "Host: %s\r\n", req->host);
    }
    for (i32 i = 0; i < 22; ++i) {
        if (req->headers[i] != nullptr) {
            ws_http_append_fmt(req, "%s %s\r\n", g_httpHeaderNames[i * 3], req->headers[i]);
        }
    }
    if (req->bodyLen != 0) {
        ws_http_append_fmt(req, "Content-Length: %d\r\n", req->bodyLen);
    }
    req->vtable->AppendRaw(req, "\r\n");

    PacketBuffer hdrPkt{};
    hdrPkt.data = req->headerData;
    hdrPkt.ownedBuffer = nullptr;
    hdrPkt.length = req->headerLen;
    i32 sendRes = ws_wowconn_send_packet(conn, &hdrPkt, 1);
    ws_smem_free4(hdrPkt.ownedBuffer, kWsPacketPipeHeaderPath, 34, 0);
    if (sendRes == 2) {
        return 0;
    }
    if (req->bodyLen != 0) {
        PacketBuffer bodyPkt{};
        bodyPkt.data = req->bodyData;
        bodyPkt.ownedBuffer = nullptr;
        bodyPkt.length = req->bodyLen;
        sendRes = ws_wowconn_send_packet(conn, &bodyPkt, 1);
        ws_smem_free4(bodyPkt.ownedBuffer, kWsPacketPipeHeaderPath, 34, 0);
    }
    return sendRes != 2 ? 1u : 0u;
}

} // namespace wow
