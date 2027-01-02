#include "wow/bnet.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr;
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void w92b_handle_fn_copy_140372570(void* out, void* src); // 0x140372570
struct W93aAudioCaps;
extern W93aAudioCaps* w93a_audio_caps_1404e35e0(); // 0x1404E35E0
extern void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern void* RpGetPresenceCache(void* servicePtr); // 0x1406C3950
extern void BnetNotifySessionStart(void* sessionSub); // 0x141BB1FA0
extern void BnetLogText(const char* fmt); // 0x141BB3340
struct BnetLoginErrArgs;
extern void w55d_NotifyLoginError(const BnetLoginErrArgs* args); // 0x141BB3B70
struct AuroraClubRecord;
extern AuroraClubRecord* aurora_club_state_find_141bec400(void* state, std::uint64_t club_id); // 0x141BED000
struct RpEntityKey;
extern void* RpFindEntityEntry(void* cache, const RpEntityKey* key); // 0x141C09BE0
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710

extern u64 bnet_hash_u32_1401ff830(const u32* key); // 0x1401FF830
extern void bnet_list_clear_140256ca0(void* list); // 0x140256CA0
extern void bnet_guid_unwrap_1406db310(void* out, const void* zero_pair); // 0x1406DB310
extern void bnet_entry_copy_1406eddd0(void* dst, const void* src); // 0x1406EDDD0
extern void bnet_entry_register_1406fd8c0(const void* key_pair, const void* entry); // 0x1406FD8C0
extern void bnet_realm_cancel_post_140a05ca0(); // 0x140A05CA0
extern void bnet_realm_clear_state_141bb3000(); // 0x141BB3000
extern void bnet_cb_emit_141bd5d10(void* list, const void* ev); // 0x141BD5D10
extern void bnet_state_finish_141be5920(void* owner, void* arg); // 0x141BE5920
extern void bnet_club_apply_141bec1f0(void* rec, void* data, void* meta); // 0x141BEC1F0
extern void bnet_fn_wrap_141bf5860(void* dst, const void* src); // 0x141BF5860
extern void* bnet_entity_get_str_141c08df0(void* entity); // 0x141C08DF0
extern void http_proto_base_dtor_141c3fde0(void* obj); // 0x141C3FDE0
extern void bnet_xml_close_tag_141c53b20(void* w); // 0x141C53B20
extern void bnet_rpc_send_141eb3b60(u32 channel, const void* req, void* cb, u32 zero); // 0x141EB3B60

struct BnetSmallStr {
    char* data;
    std::size_t len;
    std::int64_t cap_tag;
    char inline_buf[16];
};

struct BnetHashNodeU32 {
    BnetHashNodeU32* next;
    u32 key;
};

struct BnetHashTableU32 {
    u64 bucket_count;
    BnetHashNodeU32** buckets;
};

struct BnetHashIterU32 {
    BnetHashNodeU32* node;
    BnetHashNodeU32** bucket;
    BnetHashNodeU32** end;
};

struct BnetXmlWriter {
    void* sink;
    u64 depth;
    u8 pad10[0x29];
    u8 tag_open;
    u8 in_attr;
    u8 has_content;
};

struct BnetClubEvent {
    u8 pad0[0x20];
    u64 club_id;
    void* payload;
    void* meta;
};

extern u32 g_bnet_tls_idx_142cbb0e0;
extern i32 g_bnet_popcnt_init_142f9206c;
extern u8 g_bnet_has_popcnt_142f92068;
extern u8 g_bnet_realm_canceled_142c55080;
extern u8 g_bnet_realm_log_sink_142c54c48[];
extern u8* g_bnet_realm_mgr_142c54cb8;
extern u8* g_bnet_default_club_meta_14329c348;
extern u8* g_bnet_presence_srv_142c55060;
extern void* g_bnet_req_cb_141bfde99;
extern const char g_bnet_req_free_tag_142be55a0[];
extern const char g_bnet_realm_file_142834780[];

// 0x141C01410 (real 0x141C02010, 222B)
void bnet_send_pair_req_141C01410(u8* self, u8* req, void* cb_src) {
    auto* str_a = *reinterpret_cast<const char* const**>(req + 0x18u);
    auto* str_b = *reinterpret_cast<const char* const**>(req + 0x20u);
    tact_str_assign_140200320(self + 0x508u, str_a[0], reinterpret_cast<std::size_t>(str_a[1]));
    tact_str_assign_140200320(self + 0x530u, str_b[0], reinterpret_cast<std::size_t>(str_b[1]));

    u8 closure[0x40]{};
    *reinterpret_cast<void**>(closure) = g_bnet_req_cb_141bfde99;
    w92b_handle_fn_copy_140372570(closure + 8u, cb_src);
    *reinterpret_cast<void**>(closure + 0x38u) = self;

    u8 wrapped[0x28]{};
    bnet_fn_wrap_141bf5860(wrapped, closure);
    bnet_rpc_send_141eb3b60(*reinterpret_cast<u32*>(self + 0x620u), req, wrapped, 0u);

    std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(wrapped);
    void* obj = ((raw & 1u) != 0u) ? reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1u)) : wrapped;
    if (obj != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(obj);
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 0u);
    }
    if ((*reinterpret_cast<u8*>(wrapped) & 1u) != 0u) {
        w57a_SMemFree(reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1u)), g_bnet_req_free_tag_142be55a0, -6);
    }
}

// 0x141C3F480 (real 0x141C40080, 209B)
void bnet_session_list_cleanup_141C3F480(u8* obj) {
    void* primary = *reinterpret_cast<void**>(obj + 0x30u);
    if (primary != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(primary);
        using DtorFn = void (*)(void*, u32);
        reinterpret_cast<DtorFn>(vtbl[0])(primary, 1u);
        *reinterpret_cast<void**>(obj + 0x30u) = nullptr;
    }
    auto drain = [&](std::size_t off_link, std::size_t off_head) {
        std::uintptr_t raw = *reinterpret_cast<std::uintptr_t*>(obj + off_head);
        while ((raw & 1u) == 0u && raw != 0u) {
            auto* node = reinterpret_cast<u8*>(raw);
            i32 link_off = *reinterpret_cast<i32*>(obj + off_link);
            std::uintptr_t next = *reinterpret_cast<std::uintptr_t*>(node + link_off + 8);
            auto** vtbl = *reinterpret_cast<void***>(node);
            using DtorFn = void (*)(void*, u32);
            reinterpret_cast<DtorFn>(vtbl[0])(node, 1u);
            raw = next;
        }
    };
    drain(0x38u, 0x48u);
    drain(0x50u, 0x60u);
    bnet_list_clear_140256ca0(obj + 0x50u);
    bnet_list_clear_140256ca0(obj + 0x38u);
    http_proto_base_dtor_141c3fde0(obj);
}

// 0x141BDE8A0 (real 0x141BDF4A0, 194B)
void bnet_sync_entity_batch_141BDE8A0(void* owner, const u8* batch) {
    u64 count = *reinterpret_cast<const u64*>(batch + 0x30u);
    u8* cur = *reinterpret_cast<u8* const*>(batch + 0x28u);
    u8* end = cur + count * 0x1C0u;
    while (cur != end) {
        u64 guid[3]{};
        std::memcpy(guid, cur + 0x18u, 16u);
        u64 kind = guid[1] >> 58;
        if (kind != 0x1Eu && kind != 0u) {
            u64 zero[2]{0u, 0u};
            bnet_guid_unwrap_1406db310(guid, zero);
        }
        guid[2] = *reinterpret_cast<u64*>(cur + 0x38u);
        bnet_entry_register_1406fd8c0(guid, cur);
        bnet_entry_copy_1406eddd0(cur + 0x28u, cur);
        cur += 0x1C0u;
    }
    bnet_state_finish_141be5920(owner, *reinterpret_cast<void* const*>(batch + 0x20u));
}

// 0x141C4D310 (real 0x141C4DF10, 177B)
u32 bnet_popcnt32_141C4D310(u32 val) {
    std::uintptr_t tls_base = __readgsqword(0x58u);
    auto** slots = reinterpret_cast<u8**>(tls_base);
    i32 epoch = *reinterpret_cast<i32*>(slots[g_bnet_tls_idx_142cbb0e0] + 0x110u);
    if (g_bnet_popcnt_init_142f9206c > epoch) {
        _Init_thread_header(&g_bnet_popcnt_init_142f9206c);
        if (g_bnet_popcnt_init_142f9206c == -1) {
            const auto* caps = reinterpret_cast<const u8*>(w93a_audio_caps_1404e35e0());
            g_bnet_has_popcnt_142f92068 = (caps[0x23u] >> 1) & 1u;
            _Init_thread_footer(&g_bnet_popcnt_init_142f9206c);
        }
    }
    if (g_bnet_has_popcnt_142f92068 != 0u) {
        return static_cast<u32>(__popcnt(val));
    }
    val -= (val >> 1) & 0x55555555u;
    val = (val & 0x33333333u) + ((val >> 2) & 0x33333333u);
    val = (val + (val >> 4)) & 0x0F0F0F0Fu;
    return (val * 0x01010101u) >> 24;
}

// 0x141BE5AF0 (real 0x141BE66F0, 176B)
BnetHashIterU32* bnet_hash_find_u32_141BE5AF0(const BnetHashTableU32* tbl, BnetHashIterU32* out, const u32* key) {
    BnetHashNodeU32** end = tbl->buckets + tbl->bucket_count;
    if (tbl->buckets == nullptr) {
        out->node = nullptr;
        out->bucket = end;
        out->end = end;
        return out;
    }
    u64 h = bnet_hash_u32_1401ff830(key);
    BnetHashNodeU32** slot = &tbl->buckets[h & (tbl->bucket_count - 1u)];
    BnetHashNodeU32* cur = *slot;
    while (cur != nullptr && cur->key != *key) {
        cur = cur->next;
    }
    out->node = cur;
    out->bucket = (cur != nullptr) ? slot : end;
    out->end = end;
    return out;
}

// 0x141BB4C60 (real 0x141BB5860, 176B)
void bnet_handle_realm_result_141BB4C60(u32 err_code) {
    if (err_code == 0u) {
        g_bnet_realm_canceled_142c55080 = 1u;
        bnet_realm_clear_state_141bb3000();
        return;
    }
    struct LoginErrLocal {
        u32 code;
        u32 pad4;
        BnetSmallStr str_a;
        BnetSmallStr str_b;
    } args{};
    args.code = err_code;
    args.str_a.data = args.str_a.inline_buf;
    args.str_a.cap_tag = static_cast<std::int64_t>(0x800000000000000FULL);
    args.str_b.data = args.str_b.inline_buf;
    args.str_b.cap_tag = static_cast<std::int64_t>(0x800000000000000FULL);
    w55d_NotifyLoginError(reinterpret_cast<const BnetLoginErrArgs*>(&args));
    if (args.str_b.cap_tag >= 0) {
        w57a_SMemFree(args.str_b.data, g_bnet_req_free_tag_142be55a0, -6);
    }
    if (args.str_a.cap_tag >= 0) {
        w57a_SMemFree(args.str_a.data, g_bnet_req_free_tag_142be55a0, -6);
    }
}

// 0x141BB9EA0 (real 0x141BBAAA0, 158B)
void bnet_request_cancel_realm_list_141BB9EA0() {
    BnetLogText("BattleNet Request Cancel Realm List");
    if (aurora_log_enabled_141c5ab10(g_bnet_realm_log_sink_142c54c48, 0, 0)) {
        u8 buf[0x140]{};
        aurora_log_kv_start_141c48630(buf, g_bnet_realm_log_sink_142c54c48, 0, 0, g_bnet_realm_file_142834780, 0x5C3, 0);
        rpc_ostream_write_1402b0160(buf + 0xA8u, "Requesting cancel realm list", 0x1Cu);
        aurora_log_kv_flush_141c5a6f0(buf);
    }
    bnet_realm_cancel_post_140a05ca0();
    BnetNotifySessionStart(g_bnet_realm_mgr_142c54cb8 + 0x1B8u);
}

// 0x141BDDF80 (real 0x141BDEB80, 141B)
void bnet_on_club_update_141BDDF80(u8* self, void*, void*, const BnetClubEvent* ev) {
    AuroraClubRecord* rec = aurora_club_state_find_141bec400(*reinterpret_cast<void**>(self + 8u), ev->club_id);
    if (rec == nullptr) {
        return;
    }
    u8* owner = *reinterpret_cast<u8**>(self + 0x10u);
    bnet_cb_emit_141bd5d10(owner + 0x258u, ev);
    void* meta = (ev->meta != nullptr) ? ev->meta : *reinterpret_cast<void**>(g_bnet_default_club_meta_14329c348 + 0x30u);
    bnet_club_apply_141bec1f0(rec, ev->payload, meta);
    bnet_cb_emit_141bd5d10(owner + 0x280u, ev);
}

// 0x141BB3B80 (real 0x141BB4780, 131B)
BnetSmallStr* bnet_lookup_entity_name_141BB3B80(BnetSmallStr* out, const RpEntityKey* key) {
    void* cache = RpGetPresenceCache(*reinterpret_cast<void**>(g_bnet_presence_srv_142c55060 + 0x10u));
    void* entry = RpFindEntityEntry(cache, key);
    if (entry != nullptr) {
        auto* sv = static_cast<const char* const*>(bnet_entity_get_str_141c08df0(entry));
        pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(out), sv[0], reinterpret_cast<std::size_t>(sv[1]));
        return out;
    }
    out->data = out->inline_buf;
    out->cap_tag = static_cast<std::int64_t>(0x800000000000000FULL);
    out->len = 0u;
    out->inline_buf[0] = '\0';
    return out;
}

// 0x141C54230 (real 0x141C54E30, 129B)
void bnet_xml_write_float_141C54230(BnetXmlWriter* w, float val) {
    char buf[32]{};
    aurora_snprintf_14020c530(buf, sizeof(buf), "%f", static_cast<double>(val));
    auto** vtbl = *reinterpret_cast<void***>(w->sink);
    using CharFn = void (*)(void*, char);
    using StrFn = void (*)(void*, const char*);
    if (w->in_attr == 0u) {
        if (w->tag_open != 0u) {
            if (w->depth != 0u) {
                bnet_xml_close_tag_141c53b20(w);
            }
            reinterpret_cast<CharFn>(vtbl[1])(w->sink, '>');
            w->tag_open = 0u;
        }
        w->has_content = 1u;
    }
    reinterpret_cast<StrFn>(vtbl[2])(w->sink, buf);
}

// 0x141C541B0 (real 0x141C54DB0, 125B)
void bnet_xml_write_double_141C541B0(BnetXmlWriter* w, double val) {
    char buf[32]{};
    aurora_snprintf_14020c530(buf, sizeof(buf), "%f", val);
    auto** vtbl = *reinterpret_cast<void***>(w->sink);
    using CharFn = void (*)(void*, char);
    using StrFn = void (*)(void*, const char*);
    if (w->in_attr == 0u) {
        if (w->tag_open != 0u) {
            if (w->depth != 0u) {
                bnet_xml_close_tag_141c53b20(w);
            }
            reinterpret_cast<CharFn>(vtbl[1])(w->sink, '>');
            w->tag_open = 0u;
        }
        w->has_content = 1u;
    }
    reinterpret_cast<StrFn>(vtbl[2])(w->sink, buf);
}
