#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct W92cWowGuid;
struct W93aSplineVec;
struct W94gBattlePetCacheEntry;
struct W94jHttpQueueNode { u8 pad00[16]; void* req; };
struct W94jHttpFetcherView { u8 pad00[208]; u8 queue_buf[8]; W94jHttpQueueNode* head; u64 count; };
static_assert(offsetof(W94jHttpFetcherView, head) == 216, "W94jHttpFetcherView::head");
static_assert(offsetof(W94jHttpFetcherView, count) == 224, "W94jHttpFetcherView::count");
struct W94jHostStrView { u8 pad00[136]; void* alloc_ptr; };
struct W94jMgrEntryView { u8 pad00[112]; u32 a; u32 pad74; u32 b; };

static constexpr u32 W94jFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static inline u64 W94jMurmurMix(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static constexpr const char* kW94jDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW94jCheckoutPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutWindow.cpp";
static constexpr const char* kW94jPetCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCachePetName.cpp";
static constexpr const char* kW94jSimpleResPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\SimpleNetworkResolver.cpp";
static constexpr const char* kW94jSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW94jHttpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kW94jTpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";
static constexpr const char* kW94jUrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";
static constexpr const char* kW94jSbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SpellBookFrame.cpp";
static constexpr const char* kW94jPbEnvPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.cc";

struct W94jRefVtbl { void* s0; void* s1; void (*destroy)(void*); void (*dealloc)(void*); };
struct W94jRefCtrl { const W94jRefVtbl* vtbl; volatile long strong; volatile long weak; };
struct W94jLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; u32 pad; const char* tag; };

struct W94jDb2IterVtbl { u64 s0[5]; void* (*get)(void*, i32*); u64 s6; void (*next)(void*, i32*); };
struct W94jDb2Query { i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; void* table_ref; i32 query_key; };
struct W94jDb2Iter { i32 cur; i32 pad; void* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; W94jDb2IterVtbl** vtbl_obj; };

struct W94jSceneSound {
    u64 owner;
    u8 pad08[5100];
    u32 flags;
    u32 sound_id;
    u8 payload[8];
};
static_assert(offsetof(W94jSceneSound, flags) == 5108, "W94jSceneSound::flags");
static_assert(offsetof(W94jSceneSound, sound_id) == 5112, "W94jSceneSound::sound_id");

struct W94jCheckoutCfg {
    i32 width;
    i32 height;
    u8 pad08[48];
    void* listener;
};
static_assert(offsetof(W94jCheckoutCfg, listener) == 56, "W94jCheckoutCfg::listener");

struct W94jPetMsg {
    u8 pad00[32];
    u8 guid[16];
    u8 valid;
    char name[129];
    u8 padD2[6];
    u64 owner_id;
    u8 has_declined;
    char declined[5][97];
};
static_assert(offsetof(W94jPetMsg, valid) == 48, "W94jPetMsg::valid");
static_assert(offsetof(W94jPetMsg, name) == 49, "W94jPetMsg::name");
static_assert(offsetof(W94jPetMsg, owner_id) == 184, "W94jPetMsg::owner_id");
static_assert(offsetof(W94jPetMsg, has_declined) == 192, "W94jPetMsg::has_declined");

struct W94jPetEntry {
    char name[129];
    u8 pad81[7];
    char* declined;
    u8 guid[16];
    u64 owner_id;
};
static_assert(offsetof(W94jPetEntry, declined) == 136, "W94jPetEntry::declined");

struct W94jHttpReq {
    u8 pad00[24];
    u64 req_id;
    u8 pad20[40];
    u8 addr[28];
    u32 pad64;
    u8 url[152];
    void* scheme;
    u8 pad108[8];
    void* host;
    i32 port;
    u8 pad11C[52];
    void* extra;
    u8 pad158[4];
    u8 flags;
};
static_assert(offsetof(W94jHttpReq, req_id) == 24, "W94jHttpReq::req_id");
static_assert(offsetof(W94jHttpReq, addr) == 72, "W94jHttpReq::addr");
static_assert(offsetof(W94jHttpReq, url) == 104, "W94jHttpReq::url");
static_assert(offsetof(W94jHttpReq, scheme) == 256, "W94jHttpReq::scheme");
static_assert(offsetof(W94jHttpReq, host) == 272, "W94jHttpReq::host");
static_assert(offsetof(W94jHttpReq, port) == 280, "W94jHttpReq::port");
static_assert(offsetof(W94jHttpReq, extra) == 336, "W94jHttpReq::extra");
static_assert(offsetof(W94jHttpReq, flags) == 348, "W94jHttpReq::flags");

struct W94jHttpHost {
    void (**vtbl)(void*, i32);
    volatile long refs;
    u8 pad0C[4];
    u8 key[200];
    const char* name;
    u8 padE0[72];
    u8 queue[8];
};
static_assert(offsetof(W94jHttpHost, name) == 216, "W94jHttpHost::name");
static_assert(offsetof(W94jHttpHost, queue) == 296, "W94jHttpHost::queue");

struct W94jUrlObj {
    char* data;
    char inline_buf[128];
    void* heap_buf;
    u64 heap_len;
};
static_assert(offsetof(W94jUrlObj, heap_buf) == 136, "W94jUrlObj::heap_buf");
static_assert(offsetof(W94jUrlObj, heap_len) == 144, "W94jUrlObj::heap_len");

struct W94jSbEntry {
    u32 type;
    u32 spell_id;
    i32 rank_or_req;
    u32 pad0C;
    u32 tab;
    u8 flags;
    u8 pad15[3];
};
static_assert(sizeof(W94jSbEntry) == 24, "W94jSbEntry size");

struct W94jSbTab { u8 pad00[12]; u32 count; };
static_assert(offsetof(W94jSbTab, count) == 12, "W94jSbTab::count");

struct W94jFixedArr { u32 count; u32 pad04; void** items; u32 pad10; };

static inline void W94jReleaseCtrl(W94jRefCtrl* c) {
    if (c && _InterlockedExchangeAdd(&c->strong, -1) == 1) {
        c->vtbl->destroy(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1) c->vtbl->dealloc(c);
    }
}

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void w93e_sock_log_i64_1403dea50(TactLogBuf* buf, i64 v); // 0x1403DEA50
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410

// SceneSound externs
extern void* g_w94j_ss_cnt_db; // 0x142D18880
extern u64 g_w94j_ss_tbl; // 0x142D18918
extern void w94j_ss_pre_141b344b0(); // 0x141B344B0
extern void w93d_sz_init_141525fe0(void* tok); // 0x141525FE0
extern void w93d_sz_eval_141b30870(void* obj, void* out_pos, void* p, u8* out_in); // 0x141B30870
extern void w93d_sz_prm_init_140a0aff0(void* opt); // 0x140A0AFF0
extern u32 w93d_sz_u32_c_141b2ed20(const void* rec); // 0x141B2ED20
extern u32 w93d_sz_m2_141b2eee0(const void* rec); // 0x141B2EEE0
extern void w93a_spline_dispatch_14153a900(i32 a, u32 b, const void* c, i32 d, W93aSplineVec* vec, u32 e); // 0x14153A900
extern void w93d_sz_prm_dtor_1409c5b40(void* opt); // 0x1409C5B40

// Spell aura query externs
extern u64 g_w94j_sa_tbl; // 0x142D0CA98
extern u64 g_w94j_sa_def[8]; // 0x1425E82E0
extern void w94j_sa_init_1410f3800(void* buf, const void* ctx, i8 neg1, i32 z); // 0x1410F3800
extern u8 w92d_missile_check_1410f2360(void* entry, void* unit, u32* out_id); // 0x1410F2360
extern u32 w92c_spell_item_key_142377510(const void* rec); // 0x142377510
extern u32 w94j_sa_flags_1410f07f0(const void* rec); // 0x1410F07F0
extern void w94j_sa_apply_1413ec210(const void* ctx, void* out3, const void* rec, const void* eff, const u8* sub, void* z2); // 0x1413EC210

// PetName cache externs
extern void* g_w94j_pet_cache; // 0x142B8ED00
extern void w94g_pet_store_1406f7a50(void* cache, const void* guid, const W94gBattlePetCacheEntry* entry); // 0x1406F7A50
extern void w94g_pet_cancel_1406f8770(void* c, const void* guid, const u64* pair); // 0x1406F8770

// SimpleNetworkResolver externs
extern void* g_w94j_snr_ctrl_vtbl; // 0x1426A7A90
extern void* w94j_snr_ctor_142581420(void* mem); // 0x142581420

// HTTP enqueue externs
extern u32 g_w94j_https_scheme; // 0x1425F61D4
extern void* w92_log_fmt_url_1425879d0(void* log, void* url); // 0x1425879D0
extern void w94j_http_q_push_142560360(void* q, void** req); // 0x142560360
extern void w94j_http_start_res_142568550(void* req); // 0x142568550
extern void w94j_http_res_url_142571540(void* out, void* host); // 0x142571540
extern std::int32_t tact_stricmp_1403e00f0(const char* a, const char* b); // 0x1403E0CF0
extern void w94j_str_set_14212c230(void* dst, const void* src); // 0x14212C230
extern W94jHttpHost* w94j_http_get_host_142565010(u8* self, W94jHttpHost** out, const void* addr, const void* h, void* extra, u8 proxy); // 0x142565010
extern void w93e_log_addr_142571ec0(TactLogBuf* lb, const void* key); // 0x142571EC0
extern void w93e_http_post_142565960(void* fetcher); // 0x142565960

// ThroughputSocket send externs
extern u32 w94j_tp_send_14257db30(i32 self, i64 sock, i32 z, i32 flags, u64* count); // 0x14257DB30
extern const char* w92_net_err_str_14256ee30(u32 err); // 0x14256EE30

// URL copy extern
extern void w94j_url_sync_14212cbb0(W94jUrlObj* dst, const W94jUrlObj* src); // 0x14212CBB0

// SpellBook rebuild externs
extern u32 g_w94j_sb_cnt; extern W94jSbEntry** g_w94j_sb_arr; // 0x1431A62B0 / 0x1431A62B8
extern u32 g_w94j_sb_av_cnt; extern W94jSbEntry** g_w94j_sb_av_arr; // 0x1431A65C0 / 0x1431A65C8
extern u32 g_w94j_sb_av_cap; extern u32 g_w94j_sb_av_gran; // 0x1431A65D0 / 0x1431A65D8
extern u32 g_w94j_sb_tab_cnt; extern W94jSbTab** g_w94j_sb_tabs; // 0x1431A6180 / 0x1431A62F8
extern u64 g_w94j_sb_tbl; // 0x142D02A18
extern u64 g_w94j_sb_known_cap; extern u64** g_w94j_sb_known_bk; // 0x142BB6AC0 / 0x142BB6AC8
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern i32 w94j_sb_cls_1416e68d0(); // 0x1416E68D0
extern i32 w92d_ab_spec_key_1416e6e80(u32 slot, u64 a, u64 b, u64 c); // 0x1416E6E80
extern u8 w93c_sb_player_race_14126ce50(void* plr); // 0x14126CE50
extern u32 w92c_get_u32_141647780(const void* rec); // 0x141647780
extern u8 w93c_sb_rank_ok_141656050(u32 id, const void* rec, u32 lvl, u8 fl); // 0x141656050
extern u32 w93c_sb_tab_id_142375a90(u32 id); // 0x142375A90
extern u8 w93c_sb_known_1412d8040(void* player, i32 id, u64 z); // 0x1412D8040
extern void w93c_sb_grow_141658c70(u32* arr, u64 delta, void* ret); // 0x141658C70
extern i32 w93c_sb_tab_idx_1416505e0(u32 tab, u64 z); // 0x1416505E0

// PbTelemetryEnvelope externs
extern u8 g_w94j_pe_init; extern void* g_w94j_pe_def; extern void* g_w94j_pe_sub;
extern void* g_w94j_pe_vt; extern void* g_w94j_pe_sub_vt;
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* buf, const char* s); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void w94j_pb_pre_1403b67c0(); // 0x1403B67C0
extern void w94j_pe_ctor_1403bb110(void* p); // 0x1403BB110
extern void* w94j_pe_sub_1403b5f30(); // 0x1403B5F30
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void w94j_pe_dtor_1403bb5f0(); // 0x1403BB5F0

// Spell aura visual dispatch externs
extern u64 g_w94j_sav_tbl; // 0x142D13ED8
extern u8 w94f_svk_isinit_142375f10(void* rec); // 0x142375F10
extern u32 db2_w5_cu32_1410b72f0(const void* rec); // 0x1410B72F0
extern void w93a_ev_init_141289b80(void* ev, i32 a, u32 b, u32 c, i32 d); // 0x141289B80
extern void w94j_sav_send_14129b700(void* dst, const void* ev); // 0x14129B700
extern void w93a_ev_dtor_141289f40(void* ev); // 0x141289F40

// Spell rank by skill line externs
extern void* g_w94j_sr_db; // 0x142CCD020
extern void* g_w94j_sr_mgr; // 0x142B8EA90
extern u64 g_w94j_sr_tbl; // 0x142CF7DF8
extern const char* g_w94j_sr_tag; // 0x142C25E50
extern u32 w94j_sr_parse_141651b10(void* L, u32* out_id, i32 a, i32 b, i32 c); // 0x141651B10
extern u8 w91c_spell_valid_1408864c0(void* db, u32 id); // 0x1408870C0
extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
static inline const void* Adapt_w92c_player_guid_141269370() { return reinterpret_cast<const void*>(w92c_player_guid_141269370()); }
extern const char* w92c_name_lookup_1409bd090(void* tbl, const W92cWowGuid* guid, u64 a, u64 b); // 0x1409BD090
extern void w94j_sr_query_141111fc0(u32 a, u32 b, u32 id, W94jFixedArr* out); // 0x141111FC0
extern void w94j_sr_free_1410c2700(W94jFixedArr* arr, i32 z); // 0x1410C2700
extern u32 w94j_sr_next_1412b1730(const void* rec); // 0x1412B1730
extern u16 w94j_sr_cat_1410b1ee0(const void* rec); // 0x1410B1EE0
extern void w94f_lua_pushint_140590700(void* L, i64 v); // 0x140590700

// 0x141B31395 (388B)
void Db2InitSceneSoundEffectEntry(W94jSceneSound* self, void*, u64 owner, u8 alt, u32 sound_id) {
    self->owner = owner;
    w94j_ss_pre_141b344b0();
    self->sound_id = sound_id;
    if (!sound_id || !w91b_db2_fk_count_140863810(g_w94j_ss_cnt_db, sound_id)) return;

    W94jDb2Query q{};
    q.end_id = -1; q.key_id = static_cast<i32>(sound_id); q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94j_ss_tbl);
    q.query_key = static_cast<i32>(sound_id);
    W94jDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    const void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94jDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94jDbcPath, 255);

    u8 tok[12]{};
    w93d_sz_init_141525fe0(tok);
    u8 tmp_a[16]{};
    u32 flag = sound_id;
    w93d_sz_eval_141b30870(self, tmp_a, tok, reinterpret_cast<u8*>(&flag));
    if (static_cast<u8>(flag)) self->flags |= 0x10u;
    u8 opt[24]{};
    w93d_sz_prm_init_140a0aff0(opt);
    opt[0] = 2;
    *reinterpret_cast<u32*>(opt + 20) = 1;
    if (alt) self->flags |= 8u;
    const u32 id = alt ? w93d_sz_u32_c_141b2ed20(rec) : w93d_sz_m2_141b2eee0(rec);
    w93a_spline_dispatch_14153a900(static_cast<i32>(reinterpret_cast<std::uintptr_t>(self->payload)), id, tmp_a, static_cast<i32>(reinterpret_cast<std::uintptr_t>(opt)), nullptr, 0);
    w93d_sz_prm_dtor_1409c5b40(opt);
}

// 0x141F92890 (387B)
bool BnlCheckoutWindowValidateConfig(void*, const W94jCheckoutCfg* cfg) {
    auto log_bad = [&](const char* fmt, i32 line, bool has_val, i32 val) {
        char text[512]{};
        W94jLogBuf lb{0, fmt, text, 512, 0, 4, 0, "BNL_Checkout"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94jCheckoutPath, line);
        if (has_val) tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), static_cast<u32>(val));
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    };
    if (cfg->width <= 0) { log_bad("invalid checkout window width '%d'", 797, true, cfg->width); return false; }
    if (cfg->height <= 100) { log_bad("invalid checkout window height '%d'", 804, true, cfg->height); return false; }
    if (!cfg->listener) { log_bad("missing checkout listener", 811, false, 0); return false; }
    return true;
}

// 0x1413E4F04 (384B)
void Db2QuerySpellAuraModifiers(const u8* ctx, u32* out3, u32 spell_id) {
    u64 buf[8]{};
    std::memcpy(buf, g_w94j_sa_def, sizeof(buf));
    w94j_sa_init_1410f3800(buf, ctx, -1, 0);
    std::memcpy(out3, &buf[6], 12);
    u32 idx = 0;
    const void* rec = reinterpret_cast<const void*>(static_cast<std::uintptr_t>(w92d_missile_check_1410f2360(reinterpret_cast<void*>(static_cast<std::uintptr_t>(spell_id)), const_cast<u8*>(ctx), &idx)));
    if (!rec) return;
    const i32 key = static_cast<i32>(w92c_spell_item_key_142377510(rec));
    if (!key) return;

    W94jDb2Query q{};
    q.end_id = -1; q.key_id = key; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94j_sa_tbl);
    q.query_key = key;
    W94jDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        const auto* eff = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
        if (w94j_sa_flags_1410f07f0(eff + 24) & 0x10u) {
            u64 z2[2]{};
            w94j_sa_apply_1413ec210(ctx, out3, rec, eff, ctx + 8, z2);
            break;
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94jDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94jDbcPath, 255);
}

// 0x1406F9030 (383B)
void DbCachePetNameStore(const W94jPetMsg* msg) {
    if (!msg->valid) {
        u64 z[2]{};
        w94g_pet_cancel_1406f8770(&g_w94j_pet_cache, msg->guid, z);
        return;
    }
    W94jPetEntry entry{};
    std::memcpy(entry.guid, msg->guid, 16);
    entry.owner_id = msg->owner_id;
    std::strncpy(entry.name, msg->name, 128);
    entry.name[128] = 0;
    if (msg->has_declined) {
        entry.declined = static_cast<char*>(
            w57a_AllocTagged(485, 36, kW94jPetCachePath, W94jFnv1a(kW94jPetCachePath + 2), 26, 0));
        for (i32 i = 0; i < 5; ++i) {
            std::strncpy(entry.declined + i * 97, msg->declined[i], 96);
            entry.declined[i * 97 + 96] = 0;
        }
    }
    w94g_pet_store_1406f7a50(&g_w94j_pet_cache, msg->guid, reinterpret_cast<const W94gBattlePetCacheEntry*>(&entry));
    blz_free_sized_14020a260(entry.declined, 485);
}

// 0x142581C00 (381B)
u32 BnlCreateSimpleNetworkResolver(void** out_pair) {
    void* mem = at_smem_alloc(80, 9, kW94jSimpleResPath, W94jFnv1a(kW94jSimpleResPath + 2), 189);
    auto** obj = mem ? static_cast<void**>(w94j_snr_ctor_142581420(mem)) : nullptr;
    auto* ctrl = static_cast<W94jRefCtrl*>(
        at_smem_alloc(24, 11, kW94jSharedPtrPath, W94jFnv1a(kW94jSharedPtrPath + 2), 599));
    if (ctrl) {
        ctrl->vtbl = static_cast<const W94jRefVtbl*>(g_w94j_snr_ctrl_vtbl);
        ctrl->strong = ctrl->weak = 1;
        reinterpret_cast<void**>(ctrl)[2] = obj;
    }
    if (obj) {
        if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);
        auto* prev_w = static_cast<W94jRefCtrl*>(obj[2]);
        obj[1] = obj;
        obj[2] = ctrl;
        if (prev_w && _InterlockedExchangeAdd(&prev_w->weak, -1) == 1) prev_w->vtbl->dealloc(prev_w);
    }
    out_pair[0] = obj;
    auto* prev = static_cast<W94jRefCtrl*>(out_pair[1]);
    out_pair[1] = ctrl;
    W94jReleaseCtrl(prev);
    return 0;
}

// 0x14256569B (379B)
void BnlHttpFetcherEnqueueRequest(u8** weak_self, W94jHttpReq** req_slot) {
    auto* ctrl = reinterpret_cast<W94jRefCtrl*>(weak_self[1]);
    if (!ctrl) return;
    for (;;) {
        const long cur = ctrl->strong;
        if (!cur) { W94jReleaseCtrl(nullptr); if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) ctrl->vtbl->dealloc(ctrl); return; }
        if (_InterlockedCompareExchange(&ctrl->strong, cur + 1, cur) == cur) break;
    }
    u8* self = weak_self[0];
    if (self) {
        W94jHttpReq* req = *req_slot;
        if (!*reinterpret_cast<const u32*>(req->addr)) {
            u8 resolved[28]{};
            if (!req->host || !*reinterpret_cast<const u32*>(resolved)) {
                char text[512]{};
                W94jLogBuf lb{0, "HTTP: new fetch request ID %d (%s), starting name resolution",
                              text, 512, 0, 0, 0, "Downloader"};
                w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94jHttpPath, 2116);
                tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), req->req_id);
                w92_log_fmt_url_1425879d0(reinterpret_cast<TactLogBuf*>(&lb), req->url);
                w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
                w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
                auto* fv = reinterpret_cast<W94jHttpFetcherView*>(self);
                w94j_http_q_push_142560360(fv->queue_buf, reinterpret_cast<void**>(req_slot));
                if (fv->count == 1) {
                    w94j_http_start_res_142568550(fv->head->req);
                }
                goto done;
            }
            i32 port = req->port ? req->port : ((req->scheme && tact_stricmp_1403e00f0(static_cast<const char*>(req->scheme), reinterpret_cast<const char*>(&g_w94j_https_scheme))) ? 443 : 80);
            *reinterpret_cast<i32*>(resolved + 20) = port;
            std::memcpy(req->addr, resolved, 28);
        }
        u8 host_str[168]{};
        w94j_str_set_14212c230(host_str, req->host);
        const u8 is_proxy = req->flags & 1u;
        W94jHttpHost* host = nullptr;
        w94j_http_get_host_142565010(self, &host, req->addr, host_str, req->extra, is_proxy);
        void* h_alloc = reinterpret_cast<const W94jHostStrView*>(host_str)->alloc_ptr;
        if (h_alloc) blz_free_14020a400(h_alloc);

        char text[512]{};
        W94jLogBuf lb{0, "HTTP: new fetch request ID %d (%s, %s), queued for '%s' (%s)",
                      text, 512, 0, 0, 0, "Downloader"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94jHttpPath, 2136);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), req->req_id);
        w92_log_fmt_url_1425879d0(reinterpret_cast<TactLogBuf*>(&lb), req->url);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), is_proxy ? "proxy" : "no proxy");
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), host->name);
        w93e_log_addr_142571ec0(reinterpret_cast<TactLogBuf*>(&lb), host->key);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));

        w94j_http_q_push_142560360(host->queue, reinterpret_cast<void**>(req_slot));
        w93e_http_post_142565960(self);
        if (_InterlockedExchangeAdd(&host->refs, -1) == 1) (*host->vtbl)(host, 1);
    }
done:
    W94jReleaseCtrl(ctrl);
    if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) ctrl->vtbl->dealloc(ctrl);
}

// 0x14257D9B0 (378B)
u32 BnlThroughputSocketSendLogged(i32 self, i64 sock, i32 flags, u64* count) {
    char text[512]{};
    {
        W94jLogBuf lb{0, "ThroughputSocketNetwork::Send: socket %d, count %d", text, 512, 0, 0, 0, "Network"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94jTpPath, 636);
        w93e_sock_log_i64_1403dea50(reinterpret_cast<TactLogBuf*>(&lb), sock);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), *count);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    }
    const u32 err = w94j_tp_send_14257db30(self, sock, 0, flags, count);
    {
        W94jLogBuf lb{0, "ThroughputSocketNetwork::Send: socket %d, count %d -> %s", text, 512, 0, 0, 0, "Network"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94jTpPath, 642);
        w93e_sock_log_i64_1403dea50(reinterpret_cast<TactLogBuf*>(&lb), sock);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), *count);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), w92_net_err_str_14256ee30(err));
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    }
    return err;
}

// 0x14212C0B0 (378B)
W94jUrlObj* BnlUrlCopyAssign(W94jUrlObj* dst, const W94jUrlObj* src) {
    if (dst == src) return dst;
    if (dst->heap_buf) blz_free_14020a400(dst->heap_buf);
    dst->heap_buf = nullptr;
    dst->heap_len = 0;
    if (src->data == src->inline_buf) {
        std::memcpy(dst->inline_buf, src->inline_buf, 128);
        dst->data = dst->inline_buf;
        w94j_url_sync_14212cbb0(dst, src);
        return dst;
    }
    if (!src->data || src->data != src->heap_buf) {
        dst->data = nullptr;
        return dst;
    }
    dst->heap_len = src->heap_len;
    dst->heap_buf = at_smem_alloc(src->heap_len, 9, kW94jUrlPath, W94jFnv1a(kW94jUrlPath + 2), 282);
    w92_memmove_1404ffe30(dst->heap_buf, src->heap_buf, dst->heap_len);
    dst->data = static_cast<char*>(dst->heap_buf);
    w94j_url_sync_14212cbb0(dst, src);
    return dst;
}

// 0x14165AB80 (378B)
void Db2RebuildSpellBookAvailableItems() {
    auto* plr = static_cast<const u8*>(Adapt_w91b_active_player_141268af0());
    if (!plr) return;
    for (i32 i = static_cast<i32>(g_w94j_sb_cnt) - 1; i >= 0; --i) {
        if (g_w94j_sb_arr[i]->type == 2) {
            const u32 last = --g_w94j_sb_cnt;
            if (static_cast<u32>(i) != last) g_w94j_sb_arr[i] = g_w94j_sb_arr[last];
        }
    }
    for (i32 i = static_cast<i32>(g_w94j_sb_av_cnt) - 1; i >= 0; --i) {
        if (g_w94j_sb_av_arr[i]->flags & 8u) {
            blz_free_sized_14020a260(g_w94j_sb_av_arr[i], sizeof(W94jSbEntry));
            const u32 last = --g_w94j_sb_av_cnt;
            if (static_cast<u32>(i) != last) g_w94j_sb_av_arr[i] = g_w94j_sb_av_arr[last];
        }
    }
    for (u32 i = 0; i < g_w94j_sb_tab_cnt; ++i) g_w94j_sb_tabs[i]->count = 0;

    const i32 cls = w94j_sb_cls_1416e68d0();
    if (cls >= 0) {
        const i32 tree = w92d_ab_spec_key_1416e6e80(static_cast<u32>(cls), 0, 0, 0);
        if (tree) {
            const u32 lvl = *reinterpret_cast<const u32*>(*reinterpret_cast<const u8* const*>(plr + 392) + 292);
            const u8 fl = w93c_sb_player_race_14126ce50(const_cast<u8*>(plr));
            W94jDb2Query q{};
            q.end_id = -1; q.key_id = tree; q.ptr = q.inline_buf;
            q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94j_sb_tbl);
            q.query_key = tree;
            W94jDb2Iter it{};
            db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
            const u32 h = W94jFnv1a(kW94jSbPath + 2);
            while (q.end_id != -1) {
                const auto* rec = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
                const u32 sid = w92c_get_u32_141647780(rec + 4);
                if (w93c_sb_rank_ok_141656050(sid, rec, lvl, fl)) {
                    auto* e = static_cast<W94jSbEntry*>(w57a_AllocTagged(sizeof(W94jSbEntry), 29, kW94jSbPath, h, 3109, 0));
                    std::memset(e, 0, sizeof(W94jSbEntry));
                    e->type = 2;
                    e->spell_id = sid;
                    e->rank_or_req = static_cast<i32>(w93c_sb_tab_id_142375a90(sid));
                    e->flags |= 8u;
                    e->tab = 1;
                    if (g_w94j_sb_av_cnt + 1 > g_w94j_sb_av_cap) {
                        u32 gran = g_w94j_sb_av_gran ? g_w94j_sb_av_gran : 32;
                        u32 new_cap = g_w94j_sb_av_cnt + 1;
                        if (new_cap % gran) new_cap += gran - (new_cap % gran);
                        auto** nb = static_cast<W94jSbEntry**>(w57a_AllocTagged(new_cap * 8ULL, 8, nullptr, 0, -7, 0));
                        if (g_w94j_sb_av_arr) {
                            std::memcpy(nb, g_w94j_sb_av_arr, g_w94j_sb_av_cnt * 8ULL);
                            w57a_SMemFree(g_w94j_sb_av_arr, "TSGrow", -2);
                        }
                        g_w94j_sb_av_arr = nb;
                        g_w94j_sb_av_cap = new_cap;
                    }
                    g_w94j_sb_av_arr[g_w94j_sb_av_cnt++] = e;
                }
                (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
            }
            if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94jDbcPath, 255);
            if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94jDbcPath, 255);
        }
    }

    for (u32 i = 0; i < g_w94j_sb_av_cnt; ++i) {
        W94jSbEntry* e = g_w94j_sb_av_arr[i];
        bool known = false;
        if (g_w94j_sb_known_bk) {
            const u64 bidx = (g_w94j_sb_known_cap - 1) & W94jMurmurMix(static_cast<i32>(e->spell_id));
            for (u64* n = g_w94j_sb_known_bk[bidx]; n; n = reinterpret_cast<u64*>(n[0])) {
                if (static_cast<u32>(n[1]) == e->spell_id) { known = true; break; }
            }
        }
        if (!known && !w93c_sb_known_1412d8040(const_cast<u8*>(plr), static_cast<i32>(e->spell_id), 0)) {
            w93c_sb_grow_141658c70(&g_w94j_sb_cnt, 1, nullptr);
            g_w94j_sb_arr[g_w94j_sb_cnt++] = e;
            g_w94j_sb_tabs[w93c_sb_tab_idx_1416505e0(e->tab, 0)]->count++;
        }
    }
}

// 0x1403BB3B9 (375B)
void PbTelemetryEnvelopeInitDefault() {
    if (g_w94j_pe_init) return;
    g_w94j_pe_init = 1;
    u8 lb[64]{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(lb, 3, kW94jPbEnvPath, 34);
        s = pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(lb, 3, kW94jPbEnvPath, 35);
        s = pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, kW94jPbEnvPath);
    w94j_pb_pre_1403b67c0();
    const u32 h = W94jFnv1a(kW94jPbEnvPath + 2);
    auto* env = static_cast<u64*>(at_smem_alloc(96, 11, kW94jPbEnvPath, h, 39));
    if (env) {
        env[0] = reinterpret_cast<u64>(g_w94j_pe_vt);
        env[1] = reinterpret_cast<u64>(env + 4);
        env[2] = 0;
        env[3] = 0x800000000000000FULL;
        *reinterpret_cast<u8*>(env + 4) = 0;
        w94j_pe_ctor_1403bb110(env);
    }
    g_w94j_pe_def = env;
    auto* sub = static_cast<u64*>(at_smem_alloc(64, 11, kW94jPbEnvPath, h, 40));
    if (sub) {
        sub[0] = reinterpret_cast<u64>(g_w94j_pe_sub_vt);
        sub[1] = reinterpret_cast<u64>(sub + 4);
        sub[2] = 0;
        sub[3] = 0x800000000000000FULL;
        *reinterpret_cast<u8*>(sub + 4) = 0;
        sub[6] = 0;
        sub[7] = 0;
    }
    g_w94j_pe_sub = sub;
    env[7] = reinterpret_cast<u64>(w94j_pe_sub_1403b5f30());
    if (!g_w94j_pe_sub) PbTelemetryEnvelopeInitDefault();
    env[11] = reinterpret_cast<u64>(g_w94j_pe_sub);
    pb_atexit_reg_1403cd570(w94j_pe_dtor_1403bb5f0);
}

// 0x141360FFE (374B)
void Db2DispatchSpellAuraVisuals(const u64* ctx, const u64* p2, i32 spell_id) {
    if (!spell_id) return;
    W94jDb2Query q{};
    q.end_id = -1; q.key_id = spell_id; q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94j_sav_tbl);
    q.query_key = spell_id;
    W94jDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        const void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
        if (w94f_svk_isinit_142375f10(const_cast<void*>(rec))) {
            u64 ev[24]{};
            w93a_ev_init_141289b80(ev, 0, static_cast<u32>(spell_id), db2_w5_cu32_1410b72f0(rec), 0);
            std::memcpy(&ev[14], p2, 16);
            std::memcpy(&ev[16], reinterpret_cast<const void*>(ctx[2]), 16);
            w94j_sav_send_14129b700(reinterpret_cast<void*>(ctx[1]), ev);
            w93a_ev_dtor_141289f40(ev);
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94jDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94jDbcPath, 255);
}

// 0x14163A583 (372B)
u32 Script_GetSpellRankBySkillLine(void* L) {
    u32 sid = 0;
    if (!w94j_sr_parse_141651b10(L, &sid, 0, 0, 1) || !w91c_spell_valid_1408864c0(g_w94j_sr_db, sid)) return 0;
    const auto* mgr_e = reinterpret_cast<const u8*>(w92c_name_lookup_1409bd090(&g_w94j_sr_mgr, reinterpret_cast<const W92cWowGuid*>(Adapt_w92c_player_guid_141269370()), 0, 0));
    if (!mgr_e) return 0;
    const auto* me = reinterpret_cast<const W94jMgrEntryView*>(mgr_e);
    const u32 a = me->a;
    const u32 b = me->b;

    W94jFixedArr arr{};
    w94j_sr_query_141111fc0(a, b, sid, &arr);
    const u32 cnt = (arr.pad10 == static_cast<u32>(-1)) ? arr.count : arr.count;
    const u8* rec = cnt ? static_cast<const u8*>(arr.items[0]) : nullptr;
    if (!rec) {
        if (arr.pad10 == static_cast<u32>(-1)) {
            if (arr.items) w57a_SMemFree(arr.items, g_w94j_sr_tag, -2);
        } else {
            w94j_sr_free_1410c2700(&arr, 0);
        }
        return 0;
    }

    bool ok = (w94j_sr_next_1412b1730(rec + 8) != 0);
    if (!ok) {
        const i32 key = static_cast<i16>(w94j_sr_cat_1410b1ee0(rec + 8));
        W94jDb2Query q{};
        q.end_id = -1; q.key_id = key; q.ptr = q.inline_buf;
        q.cap_flags = 0x8000000000000400ULL; q.table_ref = reinterpret_cast<void*>(g_w94j_sr_tbl);
        q.query_key = key;
        W94jDb2Iter it{};
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
        while (q.end_id != -1) {
            const auto* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
            if (w94j_sr_next_1412b1730(r + 8) == sid) { ok = true; break; }
            (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
        }
        if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94jDbcPath, 255);
        if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94jDbcPath, 255);
    }

    u32 ret = 0;
    if (ok) {
        u32 rank = 1;
        while (w94j_sr_next_1412b1730(rec + 8)) {
            w94j_sr_query_141111fc0(a, b, w94j_sr_next_1412b1730(rec + 8), &arr);
            ++rank;
            if (!arr.count || !arr.items || !arr.items[0]) break;
            rec = static_cast<const u8*>(arr.items[0]);
        }
        w94f_lua_pushint_140590700(L, rank);
        ret = 1;
    }
    if (arr.pad10 == static_cast<u32>(-1)) {
        if (arr.items) w57a_SMemFree(arr.items, g_w94j_sr_tag, -2);
    } else {
        w94j_sr_free_1410c2700(&arr, 0);
    }
    return ret;
}
