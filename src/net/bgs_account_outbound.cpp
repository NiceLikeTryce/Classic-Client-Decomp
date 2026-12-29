#include "wow/bgs_account_outbound.h"

namespace wow {

extern "C" {
BgsRpcServiceLocator* BgsGetRpcServiceLocator();
BgsRpcErrorStatus*    BgsMakeRpcErrorStatus(BgsRpcErrorStatus* outStatus, uint64_t errorCode);
void                  BgsFreeTagged(void* ptr, const char* tag, uint64_t line);
void*                 BgsBlzAlloc(uint64_t bytes, uint64_t tag, const char* file, uint32_t fileHash, uint32_t line);
void*                 BgsBlzAllocAligned(uint64_t bytes, uint64_t tag, const char* file, uint32_t fileHash, int32_t line, uint32_t align);
BrowserCallbackSlot*  BgsCloneResponseCallback(BrowserCallbackSlot* outSlot, BrowserCallbackSlot* srcSlot);
void                  BgsWrapResponseCallback(void* dstHeapObj, BrowserCallbackSlot* srcSlot);
uint32_t              BgsRegisterPendingRpc(void* dispatcher, BgsOutboundPendingRpcNode* node);
void                  BgsProtocolHeaderInit(BgsProtocolHeader* hdr);
void                  BgsFillProtocolHeader(uint32_t token, void* serviceInfo, const void* context, BgsProtocolHeader* hdr);
int64_t               BgsProtocolHeaderDestroy(BgsProtocolHeader* hdr);

// Per-method response init/destroy, cancel, and send helpers
void*   BgsAcctInitResp1(void* buf);
int64_t BgsAcctDestroyResp1(void* buf);
void    BgsAcctSend1(uint32_t connId, BgsProtocolHeader* hdr, const void* req);
void    BgsAcctCancel1();

void*   BgsAcctInitResp2(void* buf);
int64_t BgsAcctDestroyResp2(void* buf);
void    BgsAcctSend2(uint32_t connId, BgsProtocolHeader* hdr, const void* req);
void    BgsAcctCancel2();

void*   BgsAcctInitResp3(void* buf);
int64_t BgsAcctDestroyResp3(void* buf);
void    BgsAcctSend3(uint32_t connId, BgsProtocolHeader* hdr, const void* req);
void    BgsAcctCancel3();

void*   BgsAcctInitResp4(void* buf);
int64_t BgsAcctDestroyResp4(void* buf);
void    BgsAcctSend4(uint32_t connId, BgsProtocolHeader* hdr, const void* req);
void    BgsAcctCancel4();

void*   BgsAcctInitResp5(void* buf);
int64_t BgsAcctDestroyResp5(void* buf);
void    BgsAcctSend5(uint32_t connId, BgsProtocolHeader* hdr, const void* req);
void    BgsAcctCancel5();

void*   BgsAcctInitResp6(void* buf);
int64_t BgsAcctDestroyResp6(void* buf);
void    BgsAcctSend6(uint32_t connId, BgsProtocolHeader* hdr, const void* req);
void    BgsAcctCancel6();

void*   BgsAcctInitResp7(void* buf);
int64_t BgsAcctDestroyResp7(void* buf);
void    BgsAcctSend7(uint32_t connId, BgsProtocolHeader* hdr, const void* req);
void    BgsAcctCancel7();

extern const char g_BgsDefaultAllocTag[];
extern void*      g_BgsCancelClosureVtbl;
extern void*      g_BgsAccountServiceInfo;
extern void*      g_BgsAcctNodeVtbl1;
extern void*      g_BgsAcctNodeVtbl2;
extern void*      g_BgsAcctNodeVtbl3;
extern void*      g_BgsAcctNodeVtbl4;
extern void*      g_BgsAcctNodeVtbl5;
extern void*      g_BgsAcctNodeVtbl6;
extern void*      g_BgsAcctNodeVtbl7;
}

namespace bgs_acct_detail {

constexpr const char* kAccountOutboundSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\account_service_outbound_cb.cpp";
constexpr uint64_t kDefaultFreeLine = 4294967290uLL;

static uint32_t Fnv1aHash(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void DestroyCallbackSlot(BrowserCallbackSlot* slot) {
    void* obj = ((slot->taggedVtbl & 1ULL) != 0)
                    ? reinterpret_cast<void*>(slot->taggedVtbl & ~1ULL)
                    : static_cast<void*>(slot);
    if (obj != nullptr) {
        using DtorFn = void(__fastcall*)(void*, uint64_t);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 0);
        if ((slot->taggedVtbl & 1ULL) != 0) {
            BgsFreeTagged(reinterpret_cast<void*>(slot->taggedVtbl & ~1ULL), nullptr, kDefaultFreeLine);
        }
        slot->taggedVtbl = 1ULL;
    }
}

static void CopyCallbackIntoSlot(BrowserCallbackSlot* dst, BrowserCallbackSlot* src) {
    dst->taggedVtbl = 1ULL;
    void* obj = ((src->taggedVtbl & 1ULL) != 0)
                    ? reinterpret_cast<void*>(src->taggedVtbl & ~1ULL)
                    : static_cast<void*>(src);
    if (obj == nullptr) {
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(obj);
    using QueryLayoutFn = void(__fastcall*)(void*, BgsRpcCallbackLayout*);
    using MoveIntoFn = void(__fastcall*)(void*, void*);

    BgsRpcCallbackLayout layout{};
    reinterpret_cast<QueryLayoutFn>(vtbl[2])(obj, &layout);

    void* target = dst;
    if (!(layout.isTriviallyRelocatable != 0 && layout.size <= sizeof(BrowserCallbackSlot) && layout.alignment <= 8)) {
        target = BgsBlzAllocAligned(layout.size, 11, nullptr, 0, -6, 0);
        if (target != dst) {
            dst->taggedVtbl = reinterpret_cast<uint64_t>(target) | 1ULL;
        }
    }
    reinterpret_cast<MoveIntoFn>(vtbl[4])(obj, target);
}

struct AccountOutboundTraits {
    uint32_t allocLine;
    void*    (*initEmptyResp)(void*);
    int64_t  (*destroyResp)(void*);
    void*    nodeVtbl;
    void     (*cancelFn)();
    void     (*sendRpcFn)(uint32_t, BgsProtocolHeader*, const void*);
};

static int64_t DispatchAccountOutboundRpc(
    uint32_t connId,
    const void* request,
    BrowserCallbackSlot* callback,
    const void* context,
    const AccountOutboundTraits& traits)
{
    BgsRpcServiceLocator* locator = BgsGetRpcServiceLocator();
    BgsRpcSession* session = locator->vtbl->getSession(locator, connId);

    auto invokeImmediateError = [&](uint64_t errCode) -> int64_t {
        uint8_t emptyRespBuf[48];
        void* resp = traits.initEmptyResp(emptyRespBuf);
        BgsRpcErrorStatus err{};
        BgsRpcErrorStatus* status = BgsMakeRpcErrorStatus(&err, errCode);
        void* cbObj = ((callback->taggedVtbl & 1ULL) != 0)
                          ? reinterpret_cast<void*>(callback->taggedVtbl & ~1ULL)
                          : static_cast<void*>(callback);
        using InvokeCbFn = void(__fastcall*)(void*, BgsRpcErrorStatus*, void*);
        void** vtbl = *reinterpret_cast<void***>(cbObj);
        reinterpret_cast<InvokeCbFn>(vtbl[1])(cbObj, status, resp);
        if (err.capacityAndFlags >= 0) {
            BgsFreeTagged(err.messageData, g_BgsDefaultAllocTag, kDefaultFreeLine);
        }
        return traits.destroyResp(emptyRespBuf);
    };

    if (session == nullptr) {
        return invokeImmediateError(3027);
    }
    void* dispatcher = session->vtbl->getDispatcher(session);
    if (dispatcher == nullptr) {
        return invokeImmediateError(1900);
    }
    if (session->vtbl->isConnected(session) == 0) {
        return invokeImmediateError(3021);
    }

    auto* node = static_cast<BgsOutboundPendingRpcNode*>(
        BgsBlzAlloc(sizeof(BgsOutboundPendingRpcNode), 11, kAccountOutboundSrc, Fnv1aHash(kAccountOutboundSrc), traits.allocLine));

    if (node != nullptr) {
        BrowserCallbackSlot clonedSlot{};
        BrowserCallbackSlot* cloned = BgsCloneResponseCallback(&clonedSlot, callback);

        BrowserCallbackSlot wrappedResp{};
        wrappedResp.taggedVtbl = 1ULL;
        void* clonedObj = ((cloned->taggedVtbl & 1ULL) != 0)
                              ? reinterpret_cast<void*>(cloned->taggedVtbl & ~1ULL)
                              : static_cast<void*>(cloned);
        if (clonedObj != nullptr) {
            void* wrapperObj = BgsBlzAllocAligned(48, 11, nullptr, 0, -6, 0);
            if (wrapperObj != &wrappedResp) {
                wrappedResp.taggedVtbl = reinterpret_cast<uint64_t>(wrapperObj) | 1ULL;
            }
            if (wrapperObj != nullptr) {
                BgsWrapResponseCallback(wrapperObj, cloned);
            }
        }
        DestroyCallbackSlot(cloned);

        BrowserCallbackSlot cancelSlot{};
        auto* cancelClosure = reinterpret_cast<BgsRpcCancelClosure*>(&cancelSlot);
        cancelClosure->vtbl = &g_BgsCancelClosureVtbl;
        cancelClosure->cancelFn = reinterpret_cast<void*>(traits.cancelFn);
        cancelClosure->connectionId = connId;

        node->vtbl = traits.nodeVtbl;
        CopyCallbackIntoSlot(&node->responseCallback, &wrappedResp);
        CopyCallbackIntoSlot(&node->cancelCallback, &cancelSlot);

        DestroyCallbackSlot(&cancelSlot);
        DestroyCallbackSlot(&wrappedResp);
    }

    uint32_t token = BgsRegisterPendingRpc(dispatcher, node);
    BgsProtocolHeader hdr{};
    BgsProtocolHeaderInit(&hdr);
    BgsFillProtocolHeader(token, &g_BgsAccountServiceInfo, context, &hdr);
    traits.sendRpcFn(connId, &hdr, request);
    return BgsProtocolHeaderDestroy(&hdr);
}

} // namespace bgs_acct_detail

int64_t BgsAccountOutboundResolveAccount(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context) {
    return bgs_acct_detail::DispatchAccountOutboundRpc(connId, request, callback, context,
        {183, BgsAcctInitResp1, BgsAcctDestroyResp1, g_BgsAcctNodeVtbl1, BgsAcctCancel1, BgsAcctSend1});
}

int64_t BgsAccountOutboundGetAccountState(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context) {
    return bgs_acct_detail::DispatchAccountOutboundRpc(connId, request, callback, context,
        {417, BgsAcctInitResp2, BgsAcctDestroyResp2, g_BgsAcctNodeVtbl2, BgsAcctCancel2, BgsAcctSend2});
}

int64_t BgsAccountOutboundGetGameAccountState(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context) {
    return bgs_acct_detail::DispatchAccountOutboundRpc(connId, request, callback, context,
        {378, BgsAcctInitResp3, BgsAcctDestroyResp3, g_BgsAcctNodeVtbl3, BgsAcctCancel3, BgsAcctSend3});
}

int64_t BgsAccountOutboundIsIgrAddress(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context) {
    return bgs_acct_detail::DispatchAccountOutboundRpc(connId, request, callback, context,
        {222, BgsAcctInitResp4, BgsAcctDestroyResp4, g_BgsAcctNodeVtbl4, BgsAcctCancel4, BgsAcctSend4});
}

int64_t BgsAccountOutboundGetGameTimeRemainingInfo(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context) {
    return bgs_acct_detail::DispatchAccountOutboundRpc(connId, request, callback, context,
        {339, BgsAcctInitResp5, BgsAcctDestroyResp5, g_BgsAcctNodeVtbl5, BgsAcctCancel5, BgsAcctSend5});
}

int64_t BgsAccountOutboundGetGameSessionInfo(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context) {
    return bgs_acct_detail::DispatchAccountOutboundRpc(connId, request, callback, context,
        {300, BgsAcctInitResp6, BgsAcctDestroyResp6, g_BgsAcctNodeVtbl6, BgsAcctCancel6, BgsAcctSend6});
}

int64_t BgsAccountOutboundGetCaInfo(uint32_t connId, const void* request, BrowserCallbackSlot* callback, const void* context) {
    return bgs_acct_detail::DispatchAccountOutboundRpc(connId, request, callback, context,
        {261, BgsAcctInitResp7, BgsAcctDestroyResp7, g_BgsAcctNodeVtbl7, BgsAcctCancel7, BgsAcctSend7});
}

} // namespace wow
