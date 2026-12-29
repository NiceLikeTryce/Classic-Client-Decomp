#pragma once
// Battle.net.aurora/src/low/protobuf_api/outbound/account_service_outbound_cb.cpp
// Seven templated AccountService outbound RPC dispatchers (0x141EC9A40..0x141ECB600, 8,243B total):
// validates connection/dispatcher state, wraps response + cancel callbacks into
// an 88B pending-RPC node, builds the BGS protocol Header, and sends the request.

#include <wow/types.h>
#include <wow/browser_client_callbacks.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BgsRpcSession;
struct BgsRpcSessionVtbl {
    void*   (*getDispatcher)(BgsRpcSession* self); // +0x00
    uint8_t (*isConnected)(BgsRpcSession* self);   // +0x08
};

struct BgsRpcSession {
    BgsRpcSessionVtbl* vtbl;
};

struct BgsRpcServiceLocator;
struct BgsRpcServiceLocatorVtbl {
    void* slots[2];
    BgsRpcSession* (*getSession)(BgsRpcServiceLocator* self, uint32_t connectionId); // +0x10 (16)
};

struct BgsRpcServiceLocator {
    BgsRpcServiceLocatorVtbl* vtbl;
};

struct BgsRpcErrorStatus {
    uint64_t codeAndFlags;     // +0x00
    void*    messageData;      // +0x08
    uint64_t messageLength;    // +0x10
    int64_t  capacityAndFlags; // +0x18
    uint8_t  inlineBuf[16];    // +0x20
};
static_assert(offsetof(BgsRpcErrorStatus, messageData) == 8, "BgsRpcErrorStatus::messageData");
static_assert(offsetof(BgsRpcErrorStatus, capacityAndFlags) == 24, "BgsRpcErrorStatus::capacityAndFlags");

struct BgsRpcCallbackLayout {
    uint64_t size;
    uint64_t alignment;
    uint8_t  isTriviallyRelocatable;
};

struct BgsRpcCancelClosure {
    void*    vtbl;         // +0x00
    void*    cancelFn;     // +0x08
    uint32_t pad10;        // +0x10
    uint32_t connectionId; // +0x14
    uint64_t pad18[2];     // +0x18
};
static_assert(sizeof(BgsRpcCancelClosure) == 40, "BgsRpcCancelClosure size");

struct BgsOutboundPendingRpcNode {
    void*               vtbl;             // +0x00
    BrowserCallbackSlot responseCallback; // +0x08 (40B)
    BrowserCallbackSlot cancelCallback;   // +0x30 (40B)
};
static_assert(sizeof(BgsOutboundPendingRpcNode) == 88, "BgsOutboundPendingRpcNode size");

struct BgsProtocolHeader {
    uint8_t storage[208];
};

int64_t BgsAccountOutboundResolveAccount(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context);
int64_t BgsAccountOutboundGetAccountState(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context);
int64_t BgsAccountOutboundGetGameAccountState(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context);
int64_t BgsAccountOutboundIsIgrAddress(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context);
int64_t BgsAccountOutboundGetGameTimeRemainingInfo(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context);
int64_t BgsAccountOutboundGetGameSessionInfo(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context);
int64_t BgsAccountOutboundGetCaInfo(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context);

} // namespace wow
