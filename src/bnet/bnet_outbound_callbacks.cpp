// Tier 1 bnet module: Battle.net outbound protobuf RPC callback dispatchers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetOutSmallStr {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetOutSmallStr) == 40, "BnetOutSmallStr size mismatch");

struct BnetOutFuncSlot {
    void* vftableOrTag; // +0x00
    void* fn;           // +0x08
    u32   pad10;        // +0x10
    u32   connId;       // +0x14
    u8    pad18[16];    // +0x18
};
static_assert(sizeof(BnetOutFuncSlot) == 40, "BnetOutFuncSlot size mismatch");

struct BnetOutClosurePair {
    void*           vftable; // +0x00
    BnetOutFuncSlot onResp;  // +0x08
    BnetOutFuncSlot onDone;  // +0x30
};
static_assert(sizeof(BnetOutClosurePair) == 88, "BnetOutClosurePair size mismatch");
static_assert(offsetof(BnetOutClosurePair, onDone) == 0x30, "BnetOutClosurePair::onDone offset mismatch");

struct BnetOutFuncMetrics {
    u64 size;     // +0x00
    u64 align;    // +0x08
    u8  isTriv;   // +0x10
    u8  pad11[7]; // +0x11
};
static_assert(sizeof(BnetOutFuncMetrics) == 24, "BnetOutFuncMetrics size mismatch");

struct BnetOutRpcStatus {
    u8              pad00[8]; // +0x00
    BnetOutSmallStr msg;      // +0x08
};
static_assert(offsetof(BnetOutRpcStatus, msg) == 8, "BnetOutRpcStatus::msg offset mismatch");

struct BnetOutHeaderBuf {
    u8 bytes[208]; // +0x00
};
static_assert(sizeof(BnetOutHeaderBuf) == 208, "BnetOutHeaderBuf size mismatch");

static __forceinline u32 w59a_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void* w59a_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;        // 0x14020ACE0
    void* w59a_smem_alloc_25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept; // 0x14020BCA0
    void  w59a_smem_free_tag(void* p, const char* typeTag, u32 lineTag) noexcept;                     // 0x14020BD90
    void* w59a_get_svc_registry() noexcept;                                                           // 0x141F50D50
    void* w59a_status_from_code(BnetOutRpcStatus* out, u32 code) noexcept;                            // 0x141EE1870
    void* w59a_move_func(BnetOutFuncSlot* dst, BnetOutFuncSlot* src) noexcept;                        // 0x140372570
    void  w59a_clone_func_box(void* mem, BnetOutFuncSlot* src) noexcept;                              // 0x141EB2920
    u32   w59a_rpc_alloc_call(void* svcObj, BnetOutClosurePair* cbPair) noexcept;                     // 0x141EE22D0
    void  w59a_hdr_ctor(BnetOutHeaderBuf* hdr) noexcept;                                              // 0x141E6E230
    void  w59a_hdr_dtor(BnetOutHeaderBuf* hdr) noexcept;                                              // 0x141E6E6B0
    void  w59a_hdr_pack(u32 callId, void* methodInfo, const void* req, BnetOutHeaderBuf* hdr) noexcept; // 0x141F50D60

    // GameUtilities A
    void* w59a_gu1_empty_resp(void* out) noexcept;                                                    // 0x141F07A70
    void  w59a_gu1_free_resp(void* resp) noexcept;                                                    // 0x141F08130
    void  w59a_gu1_done_cb() noexcept;                                                                // 0x141F51340
    void  w59a_gu1_dispatch(u32 connId, BnetOutHeaderBuf* hdr, const void* req) noexcept;             // 0x141F512F0

    // GameUtilities B
    void* w59a_gu2_empty_resp(void* out) noexcept;                                                    // 0x141F07C30
    void  w59a_gu2_free_resp(void* resp) noexcept;                                                    // 0x141F082B0
    void  w59a_gu2_done_cb() noexcept;                                                                // 0x141F51460
    void  w59a_gu2_dispatch(u32 connId, BnetOutHeaderBuf* hdr, const void* req) noexcept;             // 0x141F51A20

    // AccountService B
    void* w59a_acct_empty_resp(void* out) noexcept;                                                   // 0x141EB71E0
    void  w59a_acct_free_resp(void* resp) noexcept;                                                   // 0x141EB7BC0
    void  w59a_acct_done_cb() noexcept;                                                               // 0x141F520A0
    void  w59a_acct_dispatch(u32 connId, BnetOutHeaderBuf* hdr, const void* req) noexcept;            // 0x141F52630

    extern void* g_w59a_vt_done_wrap;                                                                 // 0x1428A0C48
    extern void* g_w59a_vt_gu1_pair;                                                                  // 0x1428A0D58
    extern void* g_w59a_vt_gu2_pair;                                                                  // 0x1428A0D68
    extern void* g_w59a_vt_acct_pair;                                                                 // 0x1428A3410
    extern void* g_w59a_method_info;                                                                  // 0x142BDD8D0
    extern void* g_w59a_acct_method_info;                                                             // 0x142BDD8F8
}

static __forceinline void w59a_destroy_func(BnetOutFuncSlot* fn) noexcept {
    uintptr_t raw = reinterpret_cast<uintptr_t>(fn->vftableOrTag);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : fn;
    if (!target) return;
    auto** vt = *reinterpret_cast<void***>(target);
    reinterpret_cast<void(*)(void*, u32)>(vt[0])(target, 0);
    if (raw & 1u) w59a_smem_free_tag(target, nullptr, 0xFFFFFFFAu);
    fn->vftableOrTag = reinterpret_cast<void*>(1);
}

static __forceinline void w59a_copy_func(BnetOutFuncSlot* dst, BnetOutFuncSlot* src) noexcept {
    dst->vftableOrTag = reinterpret_cast<void*>(1);
    uintptr_t raw = reinterpret_cast<uintptr_t>(src->vftableOrTag);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : src;
    if (!target) return;
    auto** vt = *reinterpret_cast<void***>(target);
    BnetOutFuncMetrics m{};
    reinterpret_cast<void(*)(void*, BnetOutFuncMetrics*)>(vt[2])(target, &m);
    void* out = (m.isTriv && m.size <= 40 && m.align <= 8)
        ? dst
        : w59a_smem_alloc_25(m.size, 11, nullptr, 0, -6, 0);
    if (out != dst) dst->vftableOrTag = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(out) | 1u);
    reinterpret_cast<void(*)(void*, void*)>(vt[4])(target, out);
}

static __forceinline void w59a_fail_cb(BnetOutFuncSlot* cb, u32 errCode, void* (*mkResp)(void*), void (*freeResp)(void*)) noexcept {
    BnetOutFuncSlot respBuf{};
    void* resp = mkResp(&respBuf);
    BnetOutRpcStatus st{};
    w59a_status_from_code(&st, errCode);
    uintptr_t raw = reinterpret_cast<uintptr_t>(cb->vftableOrTag);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : cb;
    auto** vt = *reinterpret_cast<void***>(target);
    reinterpret_cast<void(*)(void*, BnetOutRpcStatus*, void*)>(vt[1])(target, &st, resp);
    if (static_cast<std::int64_t>(st.msg.capBits) >= 0)
        w59a_smem_free_tag(st.msg.ptr, ".D", 0xFFFFFFFAu);
    freeResp(&respBuf);
}

static __forceinline void w59a_outbound_invoke(
    u32 connId,
    const void* req,
    BnetOutFuncSlot* userCb,
    const void* respCtx,
    const char* srcFile,
    int line,
    void* pairVt,
    void* doneFn,
    void* methodInfo,
    void* (*mkResp)(void*),
    void (*freeResp)(void*),
    void (*dispatchFn)(u32, BnetOutHeaderBuf*, const void*)) noexcept
{
    void* reg = w59a_get_svc_registry();
    auto** regVt = *reinterpret_cast<void***>(reg);
    void* svc = reinterpret_cast<void*(*)(void*, u32)>(regVt[2])(reg, connId);
    if (!svc) {
        w59a_fail_cb(userCb, 3027u, mkResp, freeResp);
        return;
    }
    auto** svcVt = *reinterpret_cast<void***>(svc);
    void* svcObj = reinterpret_cast<void*(*)(void*)>(svcVt[0])(svc);
    if (!svcObj) {
        w59a_fail_cb(userCb, 1900u, mkResp, freeResp);
        return;
    }
    if (!reinterpret_cast<bool(*)(void*)>(svcVt[1])(svc)) {
        w59a_fail_cb(userCb, 3021u, mkResp, freeResp);
        return;
    }

    auto* pair = static_cast<BnetOutClosurePair*>(
        w59a_smem_alloc(sizeof(BnetOutClosurePair), 11, srcFile, w59a_fnv1a_tail(srcFile), line));
    if (pair) {
        BnetOutRpcStatus tmp{};
        auto* moved = static_cast<BnetOutFuncSlot*>(w59a_move_func(reinterpret_cast<BnetOutFuncSlot*>(&tmp), userCb));
        BnetOutFuncSlot localCb{reinterpret_cast<void*>(1), nullptr, 0, 0, {}};
        uintptr_t mRaw = reinterpret_cast<uintptr_t>(moved->vftableOrTag);
        if ((mRaw & 1u) ? reinterpret_cast<void*>(mRaw & ~uintptr_t(1)) : moved) {
            void* box = w59a_smem_alloc_25(48, 11, nullptr, 0, -6, 0);
            localCb.vftableOrTag = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(box) | 1u);
            if (box) w59a_clone_func_box(box, moved);
        }
        w59a_destroy_func(moved);

        BnetOutFuncSlot doneCb{};
        doneCb.vftableOrTag = &g_w59a_vt_done_wrap;
        doneCb.fn = doneFn;
        doneCb.connId = connId;

        pair->vftable = pairVt;
        w59a_copy_func(&pair->onResp, &localCb);
        w59a_copy_func(&pair->onDone, &doneCb);
        w59a_destroy_func(&doneCb);
        w59a_destroy_func(&localCb);
    }

    u32 callId = w59a_rpc_alloc_call(svcObj, pair);
    BnetOutHeaderBuf hdr{};
    w59a_hdr_ctor(&hdr);
    w59a_hdr_pack(callId, methodInfo, respCtx, &hdr);
    dispatchFn(connId, &hdr, req);
    w59a_hdr_dtor(&hdr);
}

extern "C" {

// 0x141EB4620 (1180B)
void BnetGameUtilitiesOutboundA(u32 connId, const void* req, BnetOutFuncSlot* userCb, const void* respCtx) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\game_utilities_service_outbound_cb.cpp";
    w59a_outbound_invoke(connId, req, userCb, respCtx, kFile, 249,
        &g_w59a_vt_gu1_pair, reinterpret_cast<void*>(&w59a_gu1_done_cb), &g_w59a_method_info,
        w59a_gu1_empty_resp, w59a_gu1_free_resp, w59a_gu1_dispatch);
}

// 0x141EB5830 (1177B)
void BnetGameUtilitiesOutboundB(u32 connId, const void* req, BnetOutFuncSlot* userCb, const void* respCtx) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\game_utilities_service_outbound_cb.cpp";
    w59a_outbound_invoke(connId, req, userCb, respCtx, kFile, 288,
        &g_w59a_vt_gu2_pair, reinterpret_cast<void*>(&w59a_gu2_done_cb), &g_w59a_method_info,
        w59a_gu2_empty_resp, w59a_gu2_free_resp, w59a_gu2_dispatch);
}

// 0x141ECC3F0 (1180B)
void BnetAccountServiceOutboundB(u32 connId, const void* req, BnetOutFuncSlot* userCb, const void* respCtx) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\account_service_outbound_cb.cpp";
    w59a_outbound_invoke(connId, req, userCb, respCtx, kFile, 107,
        &g_w59a_vt_acct_pair, reinterpret_cast<void*>(&w59a_acct_done_cb), &g_w59a_acct_method_info,
        w59a_acct_empty_resp, w59a_acct_free_resp, w59a_acct_dispatch);
}

} // extern "C"
} // namespace wow
