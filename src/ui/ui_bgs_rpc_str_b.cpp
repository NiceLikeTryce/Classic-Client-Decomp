// 0x1418E29A0 (386B) - BgsSendStrRpcB
#include "wow/ui.h"
#include <cstdint>
#include <intrin.h>

extern "C" {
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_14020B000(void* p); // 0x14020B000
extern void sub_140500610(void* dst, int val, size_t sz); // 0x140500610
extern void sub_141A46E00(void* ctx, void* dst, void* buf, uint32_t zero); // 0x141A46E00
extern void sub_141A47F00(void* ctx, void* outRef, uint64_t offset, uint32_t token); // 0x141A47F00
extern void sub_1421D3310(void* buf, uint64_t newCap); // 0x1421D3310
}

namespace {

struct RpcClientBVtbl {
    uint8_t pad00[0x50];
    void (*DispatchStr)(void* self, uint8_t op, uint32_t token, const char* const* strPtr);
};

struct RpcClientB {
    uint8_t pad00[0x10];
    void* service;
    void* localTarget;
    uint8_t connected;
};

struct RpcBufB {
    uint8_t* data;
    uint64_t size;
    uint64_t cap;
    uint64_t pad18;
};

struct RpcRefB {
    void* obj;
    uint8_t* refBlk;
};

} // namespace

// 0x1418E29A0 (386B) - BgsSendStrRpcB
extern "C" void BgsSendStrRpcB(RpcClientB* client, uint32_t token, const char* const* strPtr) {
    if (!client->connected) {
        auto* vtbl = *reinterpret_cast<RpcClientBVtbl**>(client->localTarget);
        vtbl->DispatchStr(client->localTarget, 4, token, strPtr);
        return;
    }
    uint8_t ctx[0x20]{};
    RpcBufB buf{};
    sub_141A46E00(ctx, client->service, &buf, 0);
    const char* s = *strPtr;
    uint64_t len = 0;
    while (s[len] != '\0') {
        ++len;
    }
    uint64_t oldSize = buf.size;
    uint64_t need = oldSize + len + 1;
    bool overlap = static_cast<uint64_t>(reinterpret_cast<const uint8_t*>(s) - buf.data) < oldSize;
    uint64_t relOff = static_cast<uint64_t>(reinterpret_cast<const uint8_t*>(s) - buf.data);
    if (buf.cap < need) {
        sub_1421D3310(&buf, need);
    } else {
        sub_140500610(buf.data + oldSize, 0, len + 1);
    }
    buf.size = need;
    w98e_memcpy_1404ff230(buf.data + oldSize, overlap ? (buf.data + relOff) : reinterpret_cast<const uint8_t*>(s), len);
    buf.data[oldSize + len] = 0;

    RpcRefB ref{};
    sub_141A47F00(ctx, &ref, oldSize, token);
    if (ref.refBlk) {
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(ref.refBlk + 0x0C), -1) == 1) {
            auto** vtbl = *reinterpret_cast<void(***)(void*)>(ref.refBlk);
            vtbl[3](ref.refBlk);
        }
    }
    sub_14020B000(buf.data);
}
