// Clean Tier 1 bnet reconstruction: websocket RPC frame transport constructor.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct WsRefObj {
    void** vtable;
};

struct WsFrameTransport {
    void* vtable;
    u32 id;
    u32 pad0C;
    u64 metaPtr10;
    u64 metaPtr18;
    u64 metaWord20;
    u8 innerBody[0xD0];
    u64 pendingPtrF8;
    u64 tailPtr100;
    WsRefObj* ownedRef;
};
static_assert(offsetof(WsFrameTransport, id) == 0x08, "id");
static_assert(offsetof(WsFrameTransport, innerBody) == 0x28, "innerBody");
static_assert(offsetof(WsFrameTransport, ownedRef) == 0x108, "ownedRef");
static_assert(sizeof(WsFrameTransport) == 0x110, "WsFrameTransport");

struct WsRefHolder {
    WsRefObj* ptr;
};

extern void* g_wsFrameTransportVtable;
extern u32 g_wsFrameTransportNextId;
extern void* g_wsTransportArgA;
extern void* g_wsTransportArgB;
extern const char g_wsFrameTransportSrcFile[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

extern "C" void WsFrameInnerInit(void* inner); // 0x141F59E00
extern "C" WsRefHolder* WsAcquireTransportRef(
    WsRefHolder* outHolder,
    void* argA,
    void* argB); // 0x141F6CEC0

static inline u32 HashWsTransportFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141F58AC0 (262B)
WsFrameTransport** CreateWsFrameTransport(WsFrameTransport** outPtr) {
    const u32 tagHash = HashWsTransportFnv1a(g_wsFrameTransportSrcFile);
    auto* obj = static_cast<WsFrameTransport*>(blz_alloc_tagged_14020a0e0(
        sizeof(WsFrameTransport), 0xBu, g_wsFrameTransportSrcFile, 0x32u, tagHash));
    if (obj == nullptr) {
        *outPtr = nullptr;
        return outPtr;
    }

    obj->metaPtr10 = 0;
    obj->vtable = &g_wsFrameTransportVtable;
    obj->id = ++g_wsFrameTransportNextId;
    obj->metaPtr18 = 0;
    obj->metaWord20 = 0;
    WsFrameInnerInit(obj->innerBody);
    obj->pendingPtrF8 = 0;
    obj->tailPtr100 = 0;

    WsRefHolder temp{};
    WsRefHolder* acquired = WsAcquireTransportRef(&temp, g_wsTransportArgA, g_wsTransportArgB);
    obj->ownedRef = acquired->ptr;
    acquired->ptr = nullptr;

    if (temp.ptr != nullptr) {
        using DeleteFn = void (*)(WsRefObj*, i32);
        reinterpret_cast<DeleteFn>(temp.ptr->vtable[0])(temp.ptr, 1);
    }

    *outPtr = obj;
    return outPtr;
}
