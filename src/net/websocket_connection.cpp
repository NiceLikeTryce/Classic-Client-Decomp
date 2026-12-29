#include "wow/net.h"

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern const void* g_wsDefaultPipeVtable;       // 0x1425E9798
extern const void* g_wsSharedBufCtrlVtable;     // 0x14284E780

void ws_mutex_lock(u64* mutex);                                                                // 0x1404E1910
void ws_mutex_unlock(u64* mutex);                                                              // 0x1404E1940
void* ws_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero);       // 0x14020BCA0
void* ws_blz_alloc(u32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line);                  // 0x14020ACE0
WowConnection* ws_construct_connection(void* mem, WebSocketOwner* owner, void* pipe,
                                       i32 flags, i64 extra);                                  // 0x14024F0B0
void ws_connection_addref(WowConnection* conn);                                                // 0x14024F0A0
}

namespace {

constexpr char kWebSocketCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\WebSocketConnection.cpp";
constexpr char kSharedPtrHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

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

} // namespace wow
