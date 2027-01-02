#include "wow/ui.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

struct BlzFunc {
    uint64_t storage;
    uint8_t pad[0x20];
};

struct ByteBuf {
    uint8_t* data;
    size_t len;
    size_t cap;
    uint8_t extra[0x08];
};

struct StrView {
    const uint8_t* ptr;
    size_t len;
};

struct RpcRes {
    void* obj;
    uint8_t* refObj;
};

using InitRpcCtxFn = void (*)(void* ctx, uint64_t target, ByteBuf* buf, uint32_t zero);
using CopyFuncFn = void (*)(BlzFunc* dst, const BlzFunc* src);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using GrowByteBufFn = void (*)(ByteBuf* buf, size_t need);
using SendRpcFn = void (*)(void* ctx, RpcRes* res, uint32_t op, BlzFunc* onOk,
                           uint32_t flags, BlzFunc* onErr, BlzFunc* onDone, int32_t timeout);
using FreeRawFn = void (*)(void* ptr);

const auto fn_initRpc = reinterpret_cast<InitRpcCtxFn>(0x141A46E00ULL);
const auto fn_copyFunc = reinterpret_cast<CopyFuncFn>(0x140372570ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_growBuf = reinterpret_cast<GrowByteBufFn>(0x1421D3310ULL);
const auto fn_sendRpc = reinterpret_cast<SendRpcFn>(0x141A4CD40ULL);
const auto fn_freeRaw = reinterpret_cast<FreeRawFn>(0x14020B000ULL);

static void* const g_baseVtbl = reinterpret_cast<void*>(0x1425E5320ULL);
static void* const g_okVtbl = reinterpret_cast<void*>(0x142816430ULL);
static void* const g_errVtbl = reinterpret_cast<void*>(0x142816400ULL);

inline void DestroyFunc(BlzFunc& fn) {
    if ((fn.storage & 1u) != 0) {
        uintptr_t p = fn.storage & ~1ULL;
        if (p) {
            void** vtbl = *reinterpret_cast<void***>(&fn);
            reinterpret_cast<void (*)(void*, uint32_t)>(vtbl[0])(&fn, 0);
            if ((fn.storage & 1u) != 0) {
                fn_sMemFree(reinterpret_cast<void*>(fn.storage & ~1ULL), nullptr, -6, 0);
            }
            fn.storage = 1;
        }
    }
}

} // namespace

// 0x1418E4F60 (878B) - BgsClubService_SendStringRpc
void BgsClubService_SendStringRpc(uint8_t* svc, uint32_t op, const StrView* payload,
                                  uint32_t flags, const BlzFunc* cb) {
    if (!svc[0x20]) {
        return;
    }
    ByteBuf buf{};
    uint8_t ctx[0x38]{};
    fn_initRpc(ctx, *reinterpret_cast<const uint64_t*>(svc + 0x10), &buf, 0);

    BlzFunc tmpA{};
    fn_copyFunc(&tmpA, cb);
    BlzFunc okFn{1};
    void* okObj = fn_sMemAlloc(0x30, 0x0B, nullptr, -6, 0);
    okFn.storage = reinterpret_cast<uintptr_t>(okObj) | 1ULL;
    if (okObj) {
        *reinterpret_cast<void**>(okObj) = g_baseVtbl;
        fn_copyFunc(reinterpret_cast<BlzFunc*>(reinterpret_cast<uint8_t*>(okObj) + 8), &tmpA);
        *reinterpret_cast<void**>(okObj) = g_okVtbl;
    }
    DestroyFunc(tmpA);

    BlzFunc tmpB{};
    fn_copyFunc(&tmpB, cb);
    BlzFunc errFn{1};
    void* errObj = fn_sMemAlloc(0x38, 0x0B, nullptr, -6, 0);
    errFn.storage = reinterpret_cast<uintptr_t>(errObj) | 1ULL;
    if (errObj) {
        *reinterpret_cast<void**>(errObj) = g_baseVtbl;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(errObj) + 8) = svc;
        fn_copyFunc(reinterpret_cast<BlzFunc*>(reinterpret_cast<uint8_t*>(errObj) + 0x10), &tmpB);
        *reinterpret_cast<void**>(errObj) = g_errVtbl;
    }
    DestroyFunc(tmpB);

    size_t oldLen = buf.len;
    size_t need = oldLen + payload->len + 1;
    bool alias = (static_cast<size_t>(payload->ptr - buf.data) < oldLen);
    if (buf.cap < need) {
        fn_growBuf(&buf, need);
    } else {
        std::memset(buf.data + oldLen, 0, payload->len + 1);
    }
    buf.len = need;
    if (alias) {
        std::memmove(buf.data + oldLen, buf.data + (payload->ptr - buf.data), payload->len);
    } else {
        std::memmove(buf.data + oldLen, payload->ptr, payload->len);
    }
    buf.data[oldLen + payload->len] = 0;

    RpcRes res{};
    fn_sendRpc(ctx, &res, op, &okFn, flags, &errFn, &okFn, -1);
    if (res.refObj) {
        long prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(res.refObj + 0x0C), -1);
        if (prev == 1) {
            void** vtbl = *reinterpret_cast<void***>(res.refObj);
            reinterpret_cast<void (*)(void*)>(vtbl[0x18 / 8])(res.refObj);
        }
    }
    DestroyFunc(errFn);
    DestroyFunc(okFn);
    fn_freeRaw(buf.data);
}

} // namespace wow
