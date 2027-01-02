// 0x1411d2b60 (400B) - player_submit_async_request  [real=0x1411d2b60]
// Matches 0x1411d2b60: initializes an async Win32/socket request, handles immediate completion/error teardown, and notifies status listeners.

#include "wow/player.h"

#include <cstdint>
#include <intrin.h>

namespace {

struct PlayerAsyncReq {
    void** vtbl;
    uint8_t pad08[0x1C];
    long refCount;
    uint8_t context[0x48];
    int32_t (*statusCb)(PlayerAsyncReq*, uint8_t*, uint32_t, void*, uint32_t, uint32_t, uint32_t*);
    void* statusCtx;
    uint8_t pad80[0x30];
    void* manager;
    uint8_t padB8[0x08];
    uintptr_t handle;
};
static_assert(offsetof(PlayerAsyncReq, refCount) == 0x24, "refCount offset");
static_assert(offsetof(PlayerAsyncReq, context) == 0x28, "context offset");
static_assert(offsetof(PlayerAsyncReq, statusCb) == 0x70, "statusCb offset");
static_assert(offsetof(PlayerAsyncReq, statusCtx) == 0x78, "statusCtx offset");
static_assert(offsetof(PlayerAsyncReq, manager) == 0xB0, "manager offset");
static_assert(offsetof(PlayerAsyncReq, handle) == 0xC0, "handle offset");

} // namespace

extern "C" void sub_1411D2AC0(PlayerAsyncReq* req, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6);
extern "C" void sub_1411DB5C0(const char* fmt, const char* name);
extern "C" void sub_1404E1320(void* sub);
extern "C" void sub_1411DAD60(void* manager, PlayerAsyncReq* req, uint32_t state);
extern "C" void sub_1411D7DE0(PlayerAsyncReq* req);
extern "C" void sub_1411D6A00();

extern "C" void* g_player_async_vtbl;
extern "C" void* (*g_player_async_open_fn)(uintptr_t handle, void* reqArg, PlayerAsyncReq* self, uint32_t zero);
extern "C" void (*g_player_async_close_fn)(uintptr_t handle);
extern "C" const char* g_player_async_label;

extern "C" PlayerAsyncReq* player_submit_async_request(
    PlayerAsyncReq* req,
    void* arg1,
    void* reqArg,
    void* arg3,
    void* arg4,
    void* arg5,
    void* arg6) {
    sub_1411D2AC0(req, arg1, reqArg, arg3, arg4, arg5, arg6);
    req->vtbl = static_cast<void**>(&g_player_async_vtbl);

    if (g_player_async_open_fn(req->handle, reqArg, req, 0u) != nullptr) {
        if (req->statusCb != nullptr) {
            uint32_t outInfo = 0;
            if (req->statusCb(req, req->context, 0u, req->statusCtx, 0u, 0u, &outInfo) != 0) {
                sub_1411DAD60(req->manager, req, 3u);
                return req;
            }
        }
        sub_1411D7DE0(req);
        return req;
    }

    sub_1411DB5C0("%s 3", g_player_async_label);
    if (req->statusCb != nullptr) {
        uint32_t outInfo = 0;
        req->statusCb(nullptr, req->context, 3u, req->statusCtx, 0u, 0u, &outInfo);
    }

    g_player_async_close_fn(req->handle);
    req->handle = ~uintptr_t(0);

    using CallbackFn = void (*)(PlayerAsyncReq*);
    auto slot9 = req->vtbl[9];
    if (slot9 == reinterpret_cast<void*>(sub_1411D6A00)) {
        sub_1404E1320(req->pad80);
        reinterpret_cast<CallbackFn>(req->vtbl[4])(req);
    } else {
        reinterpret_cast<CallbackFn>(slot9)(req);
    }

    sub_1411DAD60(req->manager, req, 4u);
    if (_InterlockedExchangeAdd(&req->refCount, -1) == 1) {
        using DeleteFn = void (*)(PlayerAsyncReq*, uint32_t);
        reinterpret_cast<DeleteFn>(req->vtbl[1])(req, 1u);
    }
    return req;
}
