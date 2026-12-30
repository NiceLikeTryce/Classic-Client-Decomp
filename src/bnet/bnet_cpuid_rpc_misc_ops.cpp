// Tier 1 bnet module: var_data dispatch, rich presence poll loop, and AuroraDispatcher forwarder.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetVarPacket62c {
    u8  pad00[10];
    u16 typeId; // +0x0A (10)
};

struct BnetVarObj62c {
    u8 pad00[64];
    u8 value; // +0x40 (64)
};

struct BnetVarVtbl62c {
    void* pad00;
    u32 (*getType)(void* self);
};

struct BnetRpPollObj62c {
    u8  pad00[16];
    u32 queueId; // +0x10 (16)
};

extern "C" {
    BnetVarObj62c* w62c_var_lookup(u16 typeId) noexcept;                                     // 0x141F74210
    i32            w62c_var_extract(const void* data) noexcept;                              // 0x141F7E6C0
    void           w62c_var_notify(BnetVarObj62c* obj) noexcept;                             // 0x141F80810
    bool           w62c_rp_dispatch(u32 queueId, void* cbPtr, void* ctxPtr) noexcept;        // 0x141E523F0

    extern void* w62c_var_ctx_a;   // 0x14329D0F8
    extern void* w62c_var_ctx_b;   // 0x14329D100
    extern u32   w62c_var_type_id; // 0x14329D160
    extern void* w62c_rp_cb_fn;    // 0x141C30C50
}

// 0x141F7D540 (99B)
void BnetVarDataHandleUpdate(const BnetVarPacket62c* pkt, const void* data) noexcept {
    if (!w62c_var_ctx_a || !w62c_var_ctx_b) return;
    BnetVarObj62c* obj = w62c_var_lookup(pkt->typeId);
    if ((*reinterpret_cast<BnetVarVtbl62c**>(obj))->getType(obj) == w62c_var_type_id) {
        i32 val = w62c_var_extract(data);
        if (val != -1) obj->value = static_cast<u8>(val);
        w62c_var_notify(obj);
    }
}

// 0x141C30A20 (91B)
void BnetAuroraRichPresencePoll(BnetRpPollObj62c* self) noexcept {
    if (!self->queueId) return;
    BnetRpPollObj62c* ctx = self;
    void* cb = &w62c_rp_cb_fn;
    for (u32 i = 0; i < 30; ++i) {
        if (!w62c_rp_dispatch(self->queueId, &cb, &ctx)) break;
    }
}

// 0x141BCD860 (72B)
u64 BnetAuroraDispatcherInvoke6(
    u64 (*fn)(u64, u64, u64, u32, u64, u64),
    const u64* a2, const u64* a3, u64 a4, const u32* a5, u64 a6, u64 a7) noexcept {
    return fn(*a2, *a3, a4, *a5, a6, a7);
}

} // namespace wow
