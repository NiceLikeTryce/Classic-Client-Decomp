#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <winsock2.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
struct PbSmallStr {
    char* data;
    std::size_t size;
    i64 cap;
};

extern "C" {
void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap);
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void tp_fn_copy_140216170(std::uint64_t* dst, const std::uint64_t* src);
void* HelperAllocQueuedPacket(u32 byteLen);
void conn_log_140366590(const char* fmt, ...);
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
void MissileRegisterGlobalCallback(void* registry, void (*callback)(), u32 flags);
i32 w91c_now_ms_14097aa80();
u32 w94e_get_rand_1411cefc0();
u32 w94k_stamp_1411cefd0();
void daynight_sub_init_1423a5800(void* sub);

void core_sock_base_ctor_1411d3da0(void* self, void* a, void* b);
void core_cb_key_init_140368100(void* key, const void* src);
void core_cb_reg_insert_140367c50(void* reg, PbSmallStr* outErr, u32* tokenPtr);
void core_cb_key_dtor_1403663c0(void* key);
const char** core_cb_fmt_keys_140368f80(void* reg, PbSmallStr* err);
void core_daynight_clear_a_1423a59d0(void* sub);
void core_daynight_clear_b_1423a3240(void* sub);
void core_daynight_reg_cb_1408634e0(void* reg, void (*cb)());
void core_vec3_grow_alloc_140238630(void* arr, u32 cap);
void core_vec3_free_inline_140231130(void* arr);
void core_msg_dispatch_1423b39e0(void* dst, u32 id, u8 flag, u32 arg);
void core_msg_dispatch_str_1423b3d60(void* dst, const char* name, u8 flag, u32 arg);
u32 core_msg_get_id_1423ad0d0(const void* msg);
u8 core_msg_get_flag_1423acce0(const void* msg);
void core_sock_addr_reset_140252d10(void* self, const void* buf);
void core_telemetry_post_141bc0350(const void* msg);
void core_hdr_flag_set_14026fe10(u32* flags, u32 mask, u8 val, u32 stamp, u8 a, u8 b);
u8 core_hdr_flag_eval_140270760(const u32* flags);
void core_hdr_flag_apply_140270260(u8 val);
void* w97k_active_player_1412c87a0();
void core_hdr_flag_clear_140270b30(u32* flags);
void core_hdr_notify_141042c90(u8 val);
void core_rect_get_1411e5a90(i32* outRect4);
}

namespace {

struct CoreFilterOwner {
    u8 pad0[0x10];
    struct {
        u8 pad0[0xA0];
        void* vtbl;
        u8 padA8[0x10];
        u32* ids;
        u8 padC0[0x18];
        u32* flags;
    }* data;
};

struct CoreSockState {
    void* vtable;
    SOCKET sock;
    u8 pad10[0xA8];
    u32 valB8;
    u32 padBC;
    std::uintptr_t slotSelf;
    std::uintptr_t slotTag;
    u32 valD0;
};

struct CoreCbHost {
    u8 pad0[0x18];
    u8 reg[0x40];
};

struct CoreVec3Buf {
    u8 pad0[0x138];
    i32 inlineCap;
};

struct CoreFnSlot {
    std::uintptr_t slot;
    u8 pad8[0x20];
    u64 extra28;
};

struct CoreSockAddrSlot {
    u8 pad0[0x1A0];
    void* addrA;
    u8 pad1A8[8];
    u32 kindA;
    u8 pad1B4[0x0C];
    void* addrB;
    u8 pad1C8[8];
    u32 kindB;
};

struct CorePacketLink {
    CorePacketLink* next;
    CorePacketLink* prev;
    u32 tag;
    u32 pad14;
    u32 flags;
    u32 pad1C;
    u8 data[1];
};

struct CorePacketQueue {
    u8 pad0[0xA8];
    CorePacketLink head;
    u32 count;
};

struct CoreMsgBlob {
    i32 nameOff;
    u8 payload[8];
};

struct CorePingCtx {
    u8 pad0[0x368];
    u8 enabled;
    u8 pad369[0x223];
    i32 lastSendMs;
};

struct CoreDayNightNode {
    struct {
        u8 pad0[0x1350];
        u8 subC[0x100];
        u8 subA[0xD8];
        u8 subB[0xD8];
    }* target;
};

struct CoreDayNightLink {
    u8 pad0[8];
    CoreDayNightLink* next;
};

static void* g_coreSockVtbl_1427BD400[2] = {};
static const char* kCoreCbTag_142BE55A0 = "core_cb";
static const char* kCoreSockAddrTag_1425E27B0 = "Engine\\Source\\Os\\SockAddr.h";
static u32 g_coreHdrFlags_142B799E0 = 0;
static CoreDayNightNode* g_coreDnHead_142BDF830 = nullptr;
static i32 g_coreDnOff_142BDF820 = 0;
static u8 g_coreDnReg_14321A970[16] = {};
static const char* g_corePingTag_1425F43F0 = "ping";

void core_daynight_noop_14238c1b0() {}
void core_daynight_noop_14238c1b2() {}

} // namespace

// 0x1411EF430 (real 0x1411F0030, 165B)
extern "C" u8 core_filter_find_id_1411f0030(CoreFilterOwner* owner, u32 id, u32* outKind, u32* outFlags) {
    if (id == 0) {
        return 0;
    }
    using CountFn = i32 (*)(void*);
    auto** vt = reinterpret_cast<CountFn**>(&owner->data->vtbl);
    i32 count = (*vt)[2](&owner->data->vtbl);
    for (i32 i = 0; i < count; ++i) {
        if (owner->data->ids[i] == id) {
            u32 f = owner->data->flags[i];
            *outFlags = f;
            if ((f & 4u) != 0) {
                *outKind = 3;
            } else if ((f & 2u) != 0) {
                *outKind = 2;
            } else {
                *outKind = f & 1u;
            }
            return 1;
        }
    }
    return 0;
}

// 0x140228BE0 (real 0x1402297E0, 165B)
extern "C" void core_scale_rect_1402297e0(float scaleX, float scaleY, float* outW, float* outH) {
    i32 rect[4] = {};
    core_rect_get_1411e5a90(rect);
    float h = static_cast<float>(rect[3] - rect[1]);
    float w = static_cast<float>(rect[2] - rect[0]);
    if (h < 1.0f) {
        h = 1.0f;
    }
    *outW = h * scaleX;
    float effW = (w > 1.0f) ? w : 1.0f;
    *outH = (1.0f - scaleY) * effW;
}

// 0x1411D3690 (real 0x1411D4290, 160B)
extern "C" CoreSockState* core_sock_nonblock_ctor_1411d4290(CoreSockState* self, void* a, void* b) {
    core_sock_base_ctor_1411d3da0(self, a, b);
    self->vtable = g_coreSockVtbl_1427BD400;
    self->valB8 = 0;
    self->valD0 = 0;
    self->slotSelf = reinterpret_cast<std::uintptr_t>(&self->slotSelf);
    self->slotTag = reinterpret_cast<std::uintptr_t>(&self->slotSelf) | 1u;
    int opt = 1;
    setsockopt(self->sock, 0xFFFF, 8, reinterpret_cast<const char*>(&opt), sizeof(opt));
    u_long nonblock = 1;
    ioctlsocket(self->sock, FIONBIO, &nonblock);
    return self;
}

// 0x140368E30 (real 0x140369A30, 160B)
extern "C" void core_cb_register_140369a30(CoreCbHost* host, u32 token, const void* keySrc) {
    u8 keyBuf[0xA0] = {};
    core_cb_key_init_140368100(keyBuf, keySrc);
    u32 tok = token;
    PbSmallStr err = {};
    core_cb_reg_insert_140367c50(host->reg, &err, &tok);
    core_cb_key_dtor_1403663c0(keyBuf);
    if (err.size == 0) {
        const char** keys = core_cb_fmt_keys_140368f80(host->reg, &err);
        conn_log_140366590("failed to register a callback|token=%u|keys=%s", token, *keys);
        if (err.cap >= 0) {
            w57a_SMemFree(err.data, kCoreCbTag_142BE55A0, -6);
        }
    }
}

// 0x14238A0A0 (real 0x14238ACA0, 147B)
extern "C" void core_daynight_clear_all_14238aca0() {
    std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(g_coreDnHead_142BDF830);
    auto* cur = ((raw & 1u) != 0 || raw == 0) ? nullptr : g_coreDnHead_142BDF830;
    while (cur && (reinterpret_cast<std::uintptr_t>(cur) & 1u) == 0) {
        auto* next = *reinterpret_cast<CoreDayNightNode**>(reinterpret_cast<u8*>(cur) + g_coreDnOff_142BDF820 + 8);
        auto* t = cur->target;
        core_daynight_clear_a_1423a59d0(t->subA);
        core_daynight_clear_a_1423a59d0(t->subB);
        core_daynight_clear_b_1423a3240(t->subC);
        core_daynight_reg_cb_1408634e0(g_coreDnReg_14321A970, core_daynight_noop_14238c1b0);
        cur = next;
    }
}

// 0x140237790 (real 0x140238390, 145B)
extern "C" void core_vec3_reserve_inline_140238390(CoreVec3Buf* buf, u32 count) {
    i32 cap = buf->inlineCap;
    if (cap == -1) {
        core_vec3_grow_alloc_140238630(buf, count);
        return;
    }
    if (count > 0x1Au) {
        core_vec3_free_inline_140231130(buf);
        core_vec3_grow_alloc_140238630(buf, count);
        return;
    }
    if (count > static_cast<u32>(cap)) {
        auto* base = reinterpret_cast<u8*>(buf) + static_cast<std::size_t>(cap + 1) * 12;
        std::memset(base, 0, static_cast<std::size_t>(count - static_cast<u32>(cap)) * 12);
    }
    buf->inlineCap = static_cast<i32>(count);
}

// 0x140225320 (real 0x140225F20, 145B)
extern "C" PbSmallStr* core_str_prepend_140225f20(const char* prefix, PbSmallStr* dst) {
    std::size_t preLen = (*prefix != '\0') ? std::strlen(prefix) : 0u;
    std::size_t oldLen = dst->size;
    std::size_t relOff = static_cast<std::size_t>(prefix - dst->data);
    std::size_t newLen = oldLen + preLen;
    pb_str_reserve_1401feb10(dst, newLen);
    if (oldLen != 0) {
        w92_memmove_1404ffe30(dst->data + preLen, dst->data, oldLen);
    }
    if (preLen != 0) {
        const char* src = (relOff < oldLen) ? (dst->data + preLen + relOff) : prefix;
        w92_memmove_1404ffe30(dst->data, src, preLen);
    }
    dst->data[newLen] = '\0';
    return dst;
}

// 0x140216D60 (real 0x140217960, 145B)
extern "C" CoreFnSlot* core_fn_range_copy_140217960(const CoreFnSlot* first, const CoreFnSlot* last, CoreFnSlot* dst) {
    while (first != last) {
        std::uintptr_t raw = dst->slot;
        void* obj = ((raw & 1u) != 0)
            ? reinterpret_cast<void*>(raw & ~std::uintptr_t(1))
            : &dst->slot;
        if (obj) {
            using DtorFn = void (*)(void*, u32);
            auto** vt = reinterpret_cast<DtorFn**>(obj);
            (*vt)[0](obj, 0);
            if ((raw & 1u) != 0) {
                w57a_SMemFree(obj, nullptr, -6);
            }
            dst->slot = 1;
        }
        tp_fn_copy_140216170(&dst->slot, &first->slot);
        dst->extra28 = first->extra28;
        ++first;
        ++dst;
    }
    return dst;
}

// 0x1423B3500 (real 0x1423B4100, 141B)
extern "C" void core_msg_dispatch_1423b4100(void* dst, const CoreMsgBlob* msg, u32 arg) {
    if (core_msg_get_id_1423ad0d0(msg->payload) != 0) {
        u8 flag = core_msg_get_flag_1423acce0(msg->payload);
        u32 id = core_msg_get_id_1423ad0d0(msg->payload);
        core_msg_dispatch_1423b39e0(dst, id, flag, arg);
        return;
    }
    u8 flag = core_msg_get_flag_1423acce0(msg->payload);
    const char* name = (msg->nameOff != 0) ? (reinterpret_cast<const char*>(msg) + msg->nameOff) : "";
    core_msg_dispatch_str_1423b3d60(dst, name, flag, arg);
}

// 0x142389E20 (real 0x14238AA20, 138B)
extern "C" void core_daynight_init_all_14238aa20() {
    std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(g_coreDnHead_142BDF830);
    auto* cur = ((raw & 1u) != 0 || raw == 0) ? nullptr : g_coreDnHead_142BDF830;
    while (cur && (reinterpret_cast<std::uintptr_t>(cur) & 1u) == 0) {
        auto* next = *reinterpret_cast<CoreDayNightNode**>(reinterpret_cast<u8*>(cur) + g_coreDnOff_142BDF820 + 8);
        auto* t = cur->target;
        daynight_sub_init_1423a5800(t->subA);
        daynight_sub_init_1423a5800(t->subB);
        MissileRegisterGlobalCallback(g_coreDnReg_14321A970, core_daynight_noop_14238c1b2, 0);
        cur = next;
    }
}

// 0x1402B93A0 (real 0x1402B9FA0, 133B)
extern "C" void core_sock_addr_dtor_1402b9fa0(CoreSockAddrSlot* slot) {
    if (slot->kindB == 3 && slot->addrB) {
        w57a_SMemFree(slot->addrB, kCoreSockAddrTag_1425E27B0, 0x25);
    }
    slot->addrB = nullptr;
    slot->kindB = 0;
    if (slot->kindA == 3 && slot->addrA) {
        w57a_SMemFree(slot->addrA, kCoreSockAddrTag_1425E27B0, 0x25);
    }
    slot->addrA = nullptr;
    slot->kindA = 0;
}

// 0x140367500 (real 0x140368100, 132B)
extern "C" void* core_cb_key_ctor_140368100(u64* out, const void* src) {
    (void)src;
    for (int i = 0; i < 4; ++i) {
        u64* seg = out + i * 5;
        seg[0] = 1;
        seg[1] = 0;
        seg[2] = 0;
        seg[3] = 0;
        seg[4] = 0;
    }
    core_cb_key_init_140368100(out, src);
    return out;
}

struct CorePacketRaw {
    const void* ptr;
    u64 pad;
    u32 len;
};

// 0x140252080 (real 0x140252C80, 131B)
extern "C" void core_packet_enqueue_140252c80(CorePacketQueue* q, const CorePacketRaw* pkt) {
    if (q->count == 0) {
        core_sock_addr_reset_140252d10(q, pkt);
        return;
    }
    auto* node = static_cast<CorePacketLink*>(HelperAllocQueuedPacket(pkt->len));
    node->flags = 0;
    w92_memmove_1404ffe30(node->data, pkt->ptr, pkt->len);
    CorePacketLink* prev = q->head.prev;
    node->prev = prev;
    node->next = &q->head;
    q->head.prev = node;
    prev->next = node;
}

// 0x1402BBDE0 (real 0x1402BC9E0, 130B)
extern "C" void core_ping_maybe_send_1402bc9e0(CorePingCtx* ctx) {
    i32 now = w91c_now_ms_14097aa80();
    if (now - ctx->lastSendMs < 300000) {
        return;
    }
    ctx->lastSendMs = now;
    if (!ctx->enabled) {
        return;
    }
    u32 r = w94e_get_rand_1411cefc0();
    (void)r;
    const char* tag = g_corePingTag_1425F43F0;
    core_telemetry_post_141bc0350(&tag);
}

// 0x1402745F0 (real 0x1402751F0, 150B)
extern "C" void core_hdr_flag_toggle_1402751f0(u8 enable) {
    u32 cur = (g_coreHdrFlags_142B799E0 >> 25) & 1u;
    if (enable == cur) {
        return;
    }
    u32 stamp = w94k_stamp_1411cefd0();
    core_hdr_flag_set_14026fe10(&g_coreHdrFlags_142B799E0, 0x2000000u, enable, stamp, 0, 1);
    u8 ok = core_hdr_flag_eval_140270760(&g_coreHdrFlags_142B799E0);
    core_hdr_flag_apply_140270260(ok);
    if (!enable) {
        auto* player = static_cast<u8*>(w97k_active_player_1412c87a0());
        if (player) {
            auto* sub = *reinterpret_cast<u8**>(player + 0x198);
            if (((*reinterpret_cast<u32*>(sub + 0x58) >> 8) & 1u) != 0) {
                core_hdr_flag_clear_140270b30(&g_coreHdrFlags_142B799E0);
            }
        }
    }
    core_hdr_notify_141042c90(enable);
}
