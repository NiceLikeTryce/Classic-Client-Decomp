#include "wow/sound.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

using MakeReqFn = void (*)(void*, void*, void*, uint32_t);
using RpcCallFn = void (*)(void*, void*);
using ReleaseHandleFn = void (*)(void*);
using DestroyRegFn = void (*)(void*);
using FreeAlignFn = void (*)(void*, uint32_t);
using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using BuildMapFn = void* (*)(void*);
using CreateRegFn = void* (*)(void*, void*, const char*);
using BindProxyFn = void* (*)(void*, void*, void*);

struct VoiceChatProxy {
    uint8_t pad00[0x10];
    void* service_target; // +0x10
    uint64_t pad18;
    uint8_t active;       // +0x20
    uint8_t pad21[7];
    void* registry;       // +0x28
};
static_assert(offsetof(VoiceChatProxy, active) == 0x20, "VoiceChatProxy::active mismatch");
static_assert(offsetof(VoiceChatProxy, registry) == 0x28, "VoiceChatProxy::registry mismatch");

struct RpcRefNode {
    uint8_t pad00[0x0C];
    volatile long ref_count;
};
static_assert(offsetof(RpcRefNode, ref_count) == 0x0C, "RpcRefNode::ref_count mismatch");

struct BucketNode {
    BucketNode* next;
};

struct BucketMap {
    uint64_t bucket_count;
    BucketNode** buckets;
};

const auto fn_make_req = reinterpret_cast<MakeReqFn>(0x141A46E00ULL);
const auto fn_rpc_empty = reinterpret_cast<RpcCallFn>(0x141A47CD0ULL);
const auto fn_rel_handle = reinterpret_cast<ReleaseHandleFn>(0x14020B000ULL);
const auto fn_destroy_reg = reinterpret_cast<DestroyRegFn>(0x142267650ULL);
const auto fn_free_align = reinterpret_cast<FreeAlignFn>(0x14020AE60ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_build_map = reinterpret_cast<BuildMapFn>(0x1418E2BB0ULL);
const auto fn_create_reg = reinterpret_cast<CreateRegFn>(0x142267030ULL);
const auto fn_bind_proxy = reinterpret_cast<BindProxyFn>(0x1422687C0ULL);

static const char* const kVoiceProxyFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Ui\\VoiceChatProxy.cpp";

static uint32_t fnv1a_path(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x1418E3520 (437B) - VoiceChatProxyReset
void* __fastcall VoiceChatProxyReset(VoiceChatProxy* proxy, void* out_handle) {
    if (proxy->active) {
        uint8_t req_buf[0x40]{};
        void* pair[2]{ nullptr, nullptr };
        uint8_t opts[0x10]{};
        fn_make_req(req_buf, proxy->service_target, pair, 0);
        void* resp[4]{};
        fn_rpc_empty(req_buf, resp);
        auto* ref = static_cast<RpcRefNode*>(resp[1]);
        if (ref && _InterlockedExchangeAdd(&ref->ref_count, -1) == 1) {
            using DropFn = void (*)(void*);
            auto* vtbl = *reinterpret_cast<void***>(ref);
            reinterpret_cast<DropFn>(vtbl[3])(ref);
        }
        fn_rel_handle(pair[0]);
        proxy->active = 0;
        (void)opts;
    }

    if (proxy->registry) {
        fn_destroy_reg(proxy->registry);
        fn_free_align(proxy->registry, 8);
    }

    void* mem = fn_alloc(8, 0x1D, kVoiceProxyFile, fnv1a_path(kVoiceProxyFile), 0x6A, 0);
    BucketMap map{};
    void* built = fn_build_map(&map);
    proxy->registry = fn_create_reg(mem, built, "BlizzServiceRegistry");

    if (map.buckets) {
        for (uint64_t i = 0; i < map.bucket_count; ++i) {
            BucketNode* cur = map.buckets[i];
            while (cur) {
                BucketNode* nxt = cur->next;
                fn_free(cur, reinterpret_cast<const char*>(0x142C38710ULL), -6, 0);
                cur = nxt;
            }
        }
        fn_free(map.buckets, reinterpret_cast<const char*>(0x142C38790ULL), -6, 0);
    }

    fn_bind_proxy(proxy->registry, out_handle, reinterpret_cast<void*>(0x1432F8C10ULL));
    return out_handle;
}

} // namespace wow
