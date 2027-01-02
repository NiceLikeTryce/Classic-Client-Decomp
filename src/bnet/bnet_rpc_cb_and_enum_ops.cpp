#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct RpcHeaderInfo;
struct W96eCalDate;

struct BnetCbSlotVtbl {
    void (*destroy)(void* self, u32 zero);
};

struct BnetCbSlot {
    BnetCbSlotVtbl* vtbl;
};

struct BnetPbSlice {
    u8 pad00[0x18];
    u32 size;
    u32 used;
};

struct BnetRpcSub {
    u8 pad00[0x500];
    u8 cb_list[8];
};

struct BnetRpcDisp {
    void* hdr_owner;
    u8 pad08[8];
    BnetRpcSub* sub;
};

struct BnetRpcPayload {
    u8 pad00[0x20];
    void* body;
};

struct BnetRpcItem {
    u8 pad00[8];
    u8 body[0x28];
    u8 flag;
};

struct BnetDsOutVtbl {
    u8 pad00[0x38];
    void (*finish)(void* self);
};

struct BnetDsOut {
    BnetDsOutVtbl* vtbl;
};

struct BnetStrSlice {
    const char* data;
    u32 len;
};

struct BnetIdWrap {
    u8 pad00[0x10];
    u8 id_body[0x30];
    void* heap;
    u8 pad48[8];
    i64 cap_tag;
};

struct BnetEvtOwner {
    u8 pad00[8];
    u8 flag;
    u8 pad09[7];
    u8* ctx;
    void* extra;
};

struct BnetSubMgr {
    u8 pad00[0x1D8];
    u8 list_a[0x78];
    u8 list_b[8];
};

struct BnetSubItem {
    u8 pad00[0x38];
    i32 kind;
};

struct BnetStreamVtbl {
    i32 offset;
};

struct BnetOstream {
    BnetStreamVtbl* vtbl;
};

struct BnetBufVtbl {
    u8 pad00[0x50];
    i64 (*xsputn)(void* self, const void* src, i64 n);
};

struct BnetStreambuf {
    BnetBufVtbl* vtbl;
};

struct BnetCharWriter {
    void* pad00;
    BnetOstream* os;
};

struct BnetOutStr {
    char* data;
    std::size_t len;
    i64 cap_tag;
    char inline_buf[16];
};

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern u8 w95n_pb_parse_arr_1403cf4e0(void* msg, void* data, u32 sz); // 0x1403CF4E0
extern void w97i_acct_slice_1405b8cb0(void* src, void** out_ptr, std::uint32_t len); // 0x1405B98B0
extern void ShmemLogStatus(void* cb, const void* info); // 0x1406CAC00
extern u8 w95n_cl_ret_141099780(u8 a, u8 b, u8 c); // 0x141099780
extern void bnet_cb_emit_141bd5d10(void* list, const void* ev); // 0x141BD5D10
extern void w96e_cal_date_init_141c465e0(W96eCalDate* d); // 0x141C465E0
extern void club_id_dtor_141d8fe00(void* tmp); // 0x141D90A00

extern void bnet_ds_write_buf_1405ba030(BnetDsOut* ds, const char* src, u32 len); // 0x1405BA030
extern void bnet_hdr_apply_141bf1960(const RpcHeaderInfo* info, void* body); // 0x141BF1960
extern void bnet_cal_copy_141c467a0(void* dst, const void* src); // 0x141C467A0
extern void* bnet_ctx_get_1419349f0(); // 0x1419349F0
extern u8 bnet_code_map_141bd8c30(u32 code); // 0x141BD8C30
extern void bnet_ctx_send_14192d440(void* ctx, void* body, u32 mapped, void* extra, u8 flag); // 0x14192D440
extern void bnet_sub_notify_141bd5ef0(void* target, void* extra); // 0x141BD5EF0
extern void bnet_sub_prep_141bf56d0(void* list); // 0x141BF56D0
extern void bnet_sub_emit_141bf7d50(void* list, const BnetSubItem* item); // 0x141BF7D50
extern void bnet_str_init_1421fd190(void* ctx, u32 zero, BnetOutStr* out); // 0x1421FD190

extern void* g_bnet_log_vtbl_142837650; // 0x142837650
extern BnetRpcPayload* g_bnet_default_payload_1432a9ec8; // 0x1432A9EC8
extern BnetStrSlice* (*g_bnet_info_getter_143255788)(); // 0x143255788
extern const char g_bnet_id_tag_142c492c8[]; // 0x142C492C8

// 0x141C166E0 (real 0x141C172E0, 125B)
void* bnet_log_status_wrap_141C166E0(void* out, const u8* info) {
    u64 slot[4]{};
    slot[0] = reinterpret_cast<u64>(&g_bnet_log_vtbl_142837650);
    std::memcpy(&slot[1], info, 24u);
    ShmemLogStatus(slot, out);
    BnetCbSlot* holder = (slot[0] & 1u) != 0u
        ? reinterpret_cast<BnetCbSlot*>(slot[0] & ~1ULL)
        : reinterpret_cast<BnetCbSlot*>(slot);
    if (holder != nullptr) {
        holder->vtbl->destroy(holder, 0u);
        if ((slot[0] & 1u) != 0u) {
            w57a_SMemFree(holder, nullptr, -6);
        }
    }
    return out;
}

// 0x141C51C10 (real 0x141C52810, 109B)
bool bnet_pb_parse_slice_141C51C10(BnetPbSlice* slice, void* msg) {
    void* ptr = nullptr;
    u32 sz = slice->size;
    w97i_acct_slice_1405b8cb0(slice, &ptr, sz);
    if (slice->used > slice->size || ptr == nullptr) {
        return false;
    }
    return w95n_pb_parse_arr_1403cf4e0(msg, ptr, sz) != 0u;
}

// 0x141BDDF20 (real 0x141BDEB20, 81B)
void bnet_rpc_disp_emit_141BDDF20(BnetRpcDisp* disp, void*, void*, BnetRpcPayload* payload) {
    const RpcHeaderInfo* info = rpc_hdr_info_140228380(disp->hdr_owner);
    void* body = payload->body != nullptr ? payload->body : g_bnet_default_payload_1432a9ec8->body;
    bnet_hdr_apply_141bf1960(info, body);
    bnet_cb_emit_141bd5d10(disp->sub->cb_list, payload);
}

// 0x141C4C1A0 (real 0x141C4CDA0, 78B)
bool bnet_cal_copy_if_v2_141C4C1A0(const void* src, void*, void* dst, u32 ver) {
    if (ver != 2u) {
        return false;
    }
    if (src != nullptr) {
        bnet_cal_copy_141c467a0(dst, src);
    } else {
        u8 tmp[0x20]{};
        w96e_cal_date_init_141c465e0(reinterpret_cast<W96eCalDate*>(tmp));
        bnet_cal_copy_141c467a0(dst, tmp);
    }
    return true;
}

// 0x141BD7700 (real 0x141BD8300, 70B)
void bnet_rpc_item_send_141BD7700(BnetRpcItem* item, void*, void*, const u32* code_ptr, void* extra) {
    void* ctx = bnet_ctx_get_1419349f0();
    u8 mapped = bnet_code_map_141bd8c30(*code_ptr);
    bnet_ctx_send_14192d440(ctx, item->body, mapped, extra, item->flag);
}

// 0x141C373F0 (real 0x141C37FF0, 61B)
bool bnet_write_getter_info_141C373F0(void*, BnetDsOut* ds) {
    if (g_bnet_info_getter_143255788 == nullptr) {
        return false;
    }
    BnetStrSlice* s = g_bnet_info_getter_143255788();
    bnet_ds_write_buf_1405ba030(ds, s->data, s->len);
    ds->vtbl->finish(ds);
    return true;
}

// 0x141BE5840 (real 0x141BE6440, 61B)
void bnet_id_wrap_dtor_141BE5840(BnetIdWrap* self) {
    if (self->cap_tag >= 0) {
        w57a_SMemFree(self->heap, g_bnet_id_tag_142c492c8, -6);
        self->heap = nullptr;
    }
    club_id_dtor_141d8fe00(self->id_body);
}

// 0x141BD72C0 (real 0x141BD7EC0, 60B)
void bnet_evt_dispatch_141BD72C0(BnetEvtOwner* owner, void*, void*, const u32* code_ptr) {
    if (*code_ptr != 0u) {
        u8 mapped = bnet_code_map_141bd8c30(*code_ptr);
        w95n_cl_ret_141099780(3u, mapped, owner->flag);
        return;
    }
    u8* inner = *reinterpret_cast<u8**>(owner->ctx + 0x10);
    bnet_sub_notify_141bd5ef0(inner + 0xC8, owner->extra);
}

// 0x141BFA6B0 (real 0x141BFB2B0, 59B)
void bnet_sub_emit_checked_141BFA6B0(BnetSubMgr* mgr, const BnetSubItem* item) {
    if (item->kind == 0) {
        bnet_sub_prep_141bf56d0(mgr->list_b);
    }
    bnet_sub_emit_141bf7d50(mgr->list_a, item);
}

// 0x1421E1570 (real 0x1421E2170, 91B)
void bnet_write_single_byte_1421E1570(BnetCharWriter* w, const u8* ch_ptr) {
    u8 ch = *ch_ptr;
    auto* base = reinterpret_cast<u8*>(w->os) + w->os->vtbl->offset;
    i32* state = reinterpret_cast<i32*>(base + 0x10);
    if (*state == 0) {
        auto* buf = *reinterpret_cast<BnetStreambuf**>(base + 8);
        if (buf->vtbl->xsputn(buf, &ch, 1) == 1) {
            return;
        }
    }
    *state |= 1;
}

// 0x1421FC890 (real 0x1421FD490, 60B)
BnetOutStr* bnet_str_make_1421FC890(void* ctx, BnetOutStr* out) {
    out->data = out->inline_buf;
    out->len = 0u;
    out->cap_tag = static_cast<i64>(0x800000000000000FULL);
    out->inline_buf[0] = '\0';
    bnet_str_init_1421fd190(ctx, 0u, out);
    return out;
}
