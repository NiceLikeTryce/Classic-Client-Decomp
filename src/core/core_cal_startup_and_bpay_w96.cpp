#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct W96eListNode {
    W96eListNode* next;
    u64 prev_link;
};

struct W96eHolidayNode {
    W96eListNode link;
    i32 event_id;
    u32 pad14;
    u32 start_date;
    u32 end_date;
    u32 step_sec;
    u8 tab;
    u8 pad25[3];
};
static_assert(offsetof(W96eHolidayNode, event_id) == 16, "W96eHolidayNode::event_id");
static_assert(offsetof(W96eHolidayNode, start_date) == 24, "W96eHolidayNode::start_date");
static_assert(offsetof(W96eHolidayNode, end_date) == 28, "W96eHolidayNode::end_date");
static_assert(offsetof(W96eHolidayNode, step_sec) == 32, "W96eHolidayNode::step_sec");
static_assert(offsetof(W96eHolidayNode, tab) == 36, "W96eHolidayNode::tab");

struct W96eCalDate {
    i32 f00;
    i32 f04;
    i32 f08;
    i32 year;
    i32 month;
    i32 day;
};
static_assert(sizeof(W96eCalDate) == 24, "W96eCalDate size");

struct W96eCalEvent {
    u64 event_id;
    char title[128];
    u32 pad88;
    u32 display_date;
    u32 start_date;
    u32 pad94;
    u32 end_date;
    u32 pad9C;
    u32 flags;
    u32 texture_id;
    u32 extra_flag;
    u8 is_holiday;
    u8 padAD[3];
    u64 invite_list;
    u8 meta[16];
    u64 fC8;
    W96eCalEvent* fD0;
    u32 day_index;
    u32 span_days;
    u8 event_type;
    u8 padE1[7];
};
static_assert(sizeof(W96eCalEvent) == 232, "W96eCalEvent size");
static_assert(offsetof(W96eCalEvent, start_date) == 144, "W96eCalEvent::start_date");
static_assert(offsetof(W96eCalEvent, end_date) == 152, "W96eCalEvent::end_date");
static_assert(offsetof(W96eCalEvent, flags) == 160, "W96eCalEvent::flags");
static_assert(offsetof(W96eCalEvent, event_type) == 224, "W96eCalEvent::event_type");

struct W96eCalHashNode {
    u8 pad00[40];
    u32 date_key;
    u32 pad2C;
    u32 count;
    u32 pad34;
    W96eCalEvent** items;
};
static_assert(offsetof(W96eCalHashNode, date_key) == 40, "W96eCalHashNode::date_key");
static_assert(offsetof(W96eCalHashNode, count) == 48, "W96eCalHashNode::count");
static_assert(offsetof(W96eCalHashNode, items) == 56, "W96eCalHashNode::items");

struct W96eCalBucket {
    u64 offset;
    u64 pad08;
    u64 head;
};
static_assert(sizeof(W96eCalBucket) == 24, "W96eCalBucket size");

struct W96eCalTable {
    u8 pad00[48];
    W96eCalBucket* buckets;
    u8 pad38[16];
    i32 bucket_count;
    u32 pad4C;
};
static_assert(sizeof(W96eCalTable) == 80, "W96eCalTable size");

struct W96eSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96eSmallStr) == 40, "W96eSmallStr size");

struct W96eDistEntry {
    u64 dist_id;
    u32 status;
    u8 pad0C[20];
    u8 info16[16];
    u32 f30;
    u32 f34;
    u8 pad38[8];
    u32 f40;
    u8 name[256];
    u8 f144;
    u8 pad145[3];
    u32 f148;
    u32 f14C;
    u32 f150;
    u32 f154;
    u32 f158;
    u8 f15C;
    u8 pad15D[3];
    u64 f160;
    u32 f168;
    u32 pad16C;
    u8 inner[21536];
    u32 f5590;
    u32 f5594;
    u32 f5598;
    u32 f559C;
    u8 has_details;
    u8 pad55A1[7];
    u8 has_flag;
    u8 pad55A9[7];
};
static_assert(sizeof(W96eDistEntry) == 21936, "W96eDistEntry size");
static_assert(offsetof(W96eDistEntry, inner) == 368, "W96eDistEntry::inner");
static_assert(offsetof(W96eDistEntry, has_details) == 21920, "W96eDistEntry::has_details");
static_assert(offsetof(W96eDistEntry, has_flag) == 21928, "W96eDistEntry::has_flag");

struct W96eDistListNode {
    W96eDistListNode* next;
    W96eDistListNode* prev;
    u32 seq;
    u32 pad14;
    W96eDistEntry* entry;
};
static_assert(sizeof(W96eDistListNode) == 32, "W96eDistListNode size");

struct W96eCbNode {
    W96eCbNode* next;
    void (*fn)(u32, bool);
};

struct W96eDistMgr {
    u64 bucket_count;
    W96eCbNode** buckets;
    u8 pad10[16];
    u64 sentinel;
    W96eDistListNode* head;
    u64 count;
};
static_assert(offsetof(W96eDistMgr, head) == 40, "W96eDistMgr::head");
static_assert(offsetof(W96eDistMgr, count) == 48, "W96eDistMgr::count");

struct W96eDbgEntry {
    void* cvar;
    u8 pad08[8];
    u32 id;
    u32 pad14;
    void* tree_root;
    u8 pad20[4];
    u32 f24;
    u64 f28;
    W96eListNode link;
    u8 f40;
};

struct W96eDbgVec {
    u8* data;
    u64 count;
    u64 cap_flags;
};

struct W96ePositioner {
    u32 pad00;
    u32 state_flags;
    u32 flags;
    u32 pad0C;
    u8 guid_a[16];
    u8 guid_b[16];
    void* obj_a;
    void* obj_b;
    u8 pad40[12];
    std::int8_t slot_idx;
    u8 pad4D[3];
    u8* owner;
    u8 pad58[80];
    void* ptr_a8;
    void* ptr_b0;
    u32 t_start;
    u32 t_end;
    u8 padC0[12];
    u32 style_id;
    u32 prev_scale_bits;
    float scale;
    u32 style_a;
    u32 style_b;
    u32 style_c;
    u32 style_d;
    float* matrix;
    u32 style_e;
    u8 padF4[60];
    u8* ranged_data;
};
static_assert(offsetof(W96ePositioner, obj_a) == 48, "W96ePositioner::obj_a");
static_assert(offsetof(W96ePositioner, slot_idx) == 76, "W96ePositioner::slot_idx");
static_assert(offsetof(W96ePositioner, owner) == 80, "W96ePositioner::owner");
static_assert(offsetof(W96ePositioner, ptr_a8) == 168, "W96ePositioner::ptr_a8");
static_assert(offsetof(W96ePositioner, style_id) == 204, "W96ePositioner::style_id");
static_assert(offsetof(W96ePositioner, matrix) == 232, "W96ePositioner::matrix");
static_assert(offsetof(W96ePositioner, ranged_data) == 304, "W96ePositioner::ranged_data");

struct W96eXmlNsItem {
    u32 pad00;
    u8 is_default;
    u8 pad05[3];
    const char* prefix;
    u32 prefix_len;
    u32 pad14;
    const char* uri;
    u32 uri_len;
    u32 pad24;
};
static_assert(sizeof(W96eXmlNsItem) == 40, "W96eXmlNsItem size");

struct W96eXmlNsList {
    u32 count;
    u32 pad04;
    W96eXmlNsItem* items;
};

struct W96eXmlNsStackEntry {
    u32 depth;
    u8 is_def;
    u8 pad05[3];
    const char* prefix;
    u32 prefix_len;
    u32 pad14;
    const char* uri;
    u32 uri_len;
    u32 pad24;
    void* buf0;
    u32 len0;
    u32 pad34;
    void* buf1;
    u32 len1;
    u32 pad44;
    W96eXmlNsItem* src;
};
static_assert(sizeof(W96eXmlNsStackEntry) == 80, "W96eXmlNsStackEntry size");

struct W96eXmlWriter {
    void* out_stream;
    W96eXmlNsList* pending;
    u64 pad10;
    u32 stack_count;
    u32 pad1C;
    W96eXmlNsStackEntry* stack;
    u8 pad28[20];
    u32 cur_depth;
};
static_assert(offsetof(W96eXmlWriter, cur_depth) == 60, "W96eXmlWriter::cur_depth");

static u32 w96e_fnv1a_tail(const char* s) {
    u32 h = 0x811C9DC5u;
    i32 c = 68;
    for (;;) {
        ++s;
        h = 16777619u * (h ^ static_cast<u32>(c));
        c = static_cast<u8>(*(s - 1));
        if (!c) break;
    }
    return h;
}

static u32 w96e_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
    }
    return h;
}

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
struct PbSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern void* w94c_cvar_reg_1406cde40(const char* name, const char* help, i32 flags, const char* def, void* cb, i32 scope, i32 a7, void* a8, i32 a9); // 0x1406CDE40
extern void w96e_cvar_set_1406cee60(void* cvar, const char* val, i32 a, i32 b, i32 c, i32 d); // 0x1406CEE60
extern void* w96e_cvar_find_1406cdb60(const char* name); // 0x1406CDB60
extern void w96e_cvar_dtor_1406cf520(void* cvar); // 0x1406CF520
extern void w96e_cal_arr_clr_14027fb90(void* arr); // 0x14027FB90
extern void w96e_cal_date_init_141c465e0(W96eCalDate* d); // 0x141C465E0
extern void w96e_cal_date_set_141c473e0(W96eCalDate* d, i32 a, i32 b); // 0x141C473E0
extern u8 w96e_cal_date_add_141c46a80(W96eCalDate* d, i32 days, i32 z); // 0x141C46A80
extern void w96e_cal_date_unpack_141c476b0(u32 packed, W96eCalDate* out); // 0x141C476B0
extern void w96e_cal_date_pack_141c47a00(u32* out, const W96eCalDate* d); // 0x141C47A00
extern u8 w96e_cal_date_lt_141c468b0(const W96eCalDate* a, const W96eCalDate* b); // 0x141C468B0
extern u8 w96e_cal_date_le_141c46950(const W96eCalDate* a, const W96eCalDate* b); // 0x141C46950
extern u8 w96e_cal_date_gt_141c46990(const W96eCalDate* a, const W96eCalDate* b); // 0x141C46990
extern void w96e_cal_date_step_141c46bb0(W96eCalDate* d, u32 sec); // 0x141C46BB0
extern void w96e_cal_load_hols_1419036f0(); // 0x1419036F0
extern void w96e_cal_rec_init_14099c710(void* rec); // 0x14099C710
extern void w96e_cal_eval_hol_1418fc1c0(void* rec, W96eCalDate* lo, W96eCalDate* hi, W96eCalDate* d0, W96eCalDate* d1, W96eHolidayNode* n, i32* cnt); // 0x1418FC1C0
extern u32 w96e_hol_tex_1418fb180(void* rec); // 0x1418FB180
extern void w96e_cal_notify_1419086f0(u8 flag, u64 z); // 0x1419086F0
extern W96eCalHashNode* w96e_cal_hash_new_1419042b0(W96eCalTable* t, u32 key, u32 a, u32 b); // 0x1419042B0
extern void w96e_cal_arr_grow_141907540(u32* cnt_ptr, u64 add); // 0x141907540
extern u32 w96e_cal_bucket_key_141902700(u32 packed); // 0x141902700
extern void w96e_cal_ev_copy_141907860(W96eCalEvent* ev); // 0x141907860
extern void w96e_cal_rm_1418ff170(void* tbl, u8 tab, u32 key, u64 id); // 0x1418FF170
extern void w96e_cal_on_change_141908b40(); // 0x141908B40
extern u8 w96e_cal_send_del_1418ff280(u64 id); // 0x1418FF280
extern void w96e_cal_mark_1418fb690(W96eCalEvent* ev); // 0x1418FB690
extern void w96e_cal_hdr_init_140a55450(void* h); // 0x140A55450
extern void w90c_cal_scratch_commit_1409bc2d0(void* p); // 0x1409BCED0
extern void w96e_cal_ui_upd_141949330(void* ui, const void* ev); // 0x141949330
extern W96eDistEntry* w96e_dist_copy_141c57ca0(void* mem, const W96eDistEntry* src); // 0x141C57CA0
extern void w96e_dist_inner_dtor_140b676c0(void* p); // 0x140B676C0
extern void w96e_dist_a_copy_140af6520(void* dst, const void* src); // 0x140AF6520
extern void w96e_dist_b_copy_140aef9c0(void* dst, const void* src); // 0x140AEF9C0
extern void w96e_dbg_rb_free_1408a7580(void** root, void* node); // 0x1408A7580
extern void w96e_dbg_vec_res_1408a7a10(W96eDbgVec* v, u64 cap); // 0x1408A7A10
extern W96eSmallStr* w96e_dbg_name_1409949c0(W96eSmallStr* out, u32 idx); // 0x1409949C0
extern void w96e_dbg_cb_1408a6940(); // 0x1408A6940
extern void w96e_dbg_disp_1408a6750(); // 0x1408A6750
extern void w96e_pos_pre_1414bcf40(); // 0x1414BCF40
extern void w96e_pos_rel_1409ccab0(void* p); // 0x1409CCAB0
extern void w96e_pool_free_142363720(void* pool, void* p, u64 a, u64 b); // 0x142363720
extern void* w96e_pool_alloc_142363620(void* pool, std::int32_t a, const char* file, std::int32_t line, std::int32_t flags); // 0x142363620
extern float w96e_pos_flt_1409c9620(void* rec); // 0x1409C9620
extern u32 w96e_pos_a_1409c90a0(void* rec); // 0x1409C90A0
extern u32 w96e_pos_b_1409c8b50(void* rec); // 0x1409C8B50
extern u32 w96e_pos_c_1409c8d10(void* rec); // 0x1409C8D10
extern u32 w96e_pos_d_1409c8ed0(void* rec); // 0x1409C8ED0
extern u32 w96e_pos_e_1409c8990(void* rec); // 0x1409C8990
extern u32 w96e_pos_f_1409c9280(void* rec); // 0x1409C9280
extern void w96e_pos_mat_14070ad00(void* rec, float* mat); // 0x14070AD00
extern void w96e_pos_apply_a_1409cf9c0(W96ePositioner* self, void* rec); // 0x1409CF9C0
extern void w96e_pos_apply_b_1409d1f90(W96ePositioner* self, void* rec, u8 idx); // 0x1409D1F90
extern void w96e_pos_rt_dtor_14136c340(void* p); // 0x14136C340
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern void w96e_pos_calc_141a4e5b0(std::int32_t* out, void* t); // 0x141A4E5B0
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern u8 w96e_pos_guid_res_141295f30(const u8* guid, i32 a, void** out, i32 b, u8 c); // 0x141295F30
extern u8 w96e_pos_slot_ok_141a571d0(void* obj, u32 slot); // 0x141A571D0
extern void w96e_pos_fin_a_1409d18c0(W96ePositioner* self, void* rec); // 0x1409D18C0
extern void w96e_pos_fin_b_1409d1c00(W96ePositioner* self, void* rec); // 0x1409D1C00
extern void w96e_pos_fin_c_1409d1d60(W96ePositioner* self, void* rec); // 0x1409D1D60
extern void w96e_cs_pre_141c37ad0(); // 0x141C37AD0
struct RpcHeaderInfo;
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern void w96e_cs_mkdir_1411ca7f0(const char* dir, std::int32_t a, std::int32_t b); // 0x1411CA7F0
extern void w96e_cs_log_open_14020e4d0(const char* path, std::uint32_t flags, void** out); // 0x14020E4D0
extern "C" void w96e_cs_log_write_14020f6a0(void* log, const char* fmt, ...); // 0x14020F6A0
extern void* w96e_cs_sub_ctor_141c57b50(void* mem); // 0x141C57B50
extern void w96e_cs_cb_1402bb3b0(); // 0x1402BB3B0
extern void w96e_cs_bug_init_140a55150(void* p); // 0x140A55150
extern i32 w96e_os_user_1411ce880(char* out, i32* cap); // 0x1411CE880
extern i32 w96e_os_comp_1411ce590(char* out, i32* cap); // 0x1411CE590
struct W93aAudioCaps;
extern W93aAudioCaps* w93a_audio_caps_1404e35e0(); // 0x1404E35E0
extern i32 w95b_perf_freq_1411cf700(); // 0x1411CF700
extern u64 w96e_os_mem_1411cd290(); // 0x1411CD290
extern void w96e_os_ver_1411cd4f0(char* out, u64 cap); // 0x1411CD4F0
extern const char** w96e_bnet_acct_141bb4a40(const char** out); // 0x141BB4A40
extern u8 w96e_in_world_1402b96e0(); // 0x1402B96E0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern const char* w96e_obj_name_1412d0760(void* unit, std::int32_t a, std::int32_t b, std::int32_t c); // 0x1412D0760
extern u32 w96e_cur_map_141245df8(); // 0x141245DF8
struct W92Vec3;
extern void w92_camera_get_pos_14118ef40(void* cam, W92Vec3* out_pos, void* extra); // 0x14118EF40
extern double w96e_obj_facing_14118ee50(void* mov); // 0x14118EE50
extern const std::uint64_t* w96e_target_guid_1409c6250(const void* mgr); // 0x1409C6250
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline void* Adapt_w90_taxi_lookup_141484770(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern void w96e_bug_send_1411c6e20(void* cs, void* pkt, u64 kind); // 0x1411C6E20
extern void w96e_xml_grow_141c56580(u32* cnt_ptr, u64 add); // 0x141C56580
extern void w96e_dn_base_1423a70b0(); // 0x1423A70B0
extern void w96e_dn_a_1423a2340(void* p); // 0x1423A2340
extern void w96e_dn_b_1423a55f0(void* p); // 0x1423A55F0
extern void w96e_dn_c_1423a5530(void* p); // 0x1423A5530
extern void w96e_dn_d_1423a7ca0(void* p); // 0x1423A7CA0
extern void w96e_dn_e_1423aa6f0(void* p); // 0x1423AA6F0
extern u64 w96e_dn_src_141a583e0(u64 a); // 0x141A583E0
extern void* w96e_dn_ctx_141114c20(u64 z, u64 a, u64 b); // 0x141114C20
extern void* w96e_dn_sub_1423a0ea0(void* mem); // 0x1423A0EA0
extern void w90c_vec_clear_140402970(void* vec); // 0x140402970
extern void w96e_gx_b_1403f3d90(void* p); // 0x1403F3D90
extern void w96e_gx_c_1403f42a0(void* p); // 0x1403F42A0
extern void w96e_gx_d_1403f4390(void* p); // 0x1403F4390

extern u32 g_w96e_cal_tab_cnt[4]; // 0x1431F24F0
extern u8 g_w96e_cal_tabs[5][80]; // 0x1431F2350
extern i32 g_w96e_cal_cur_yr; // 0x1431F1668
extern i32 g_w96e_cal_cur_mo; // 0x142BBF770
extern u64 g_w96e_cal_hol_head; // 0x142BBF788
extern void* g_w96e_hol_db; // 0x142CF1A90
extern void* g_w96e_hol_name_db; // 0x142CF4530
extern W96eCalTable g_w96e_cal_tbl[2]; // 0x1431F2260
extern u8 g_w96e_cal_sel_valid; // 0x1431F2570
extern u8 g_w96e_cal_sel[16]; // 0x1431F2560
extern u8 g_w96e_cal_quiet; // 0x1431F165A
extern void* g_w96e_cal_ui_ev; // 0x1431F1650
extern u32 g_w96e_dist_seq; // 0x1432558D0
extern W96eDbgVec* g_w96e_dbg_vec; // 0x142D1DDC8
extern u32 g_w96e_dbg_ids[]; // 0x142BA0A38
extern void* g_w96e_dbg_fn; // 0x142F304E0
extern u8 g_w96e_pos_pool_a[]; // 0x142D253F8
extern u8 g_w96e_pos_pool_b[]; // 0x142D25448
extern void* g_w96e_pos_db; // 0x142CFCEC0
extern void* g_w96e_pos_mat_db; // 0x142CD2CD0
extern void* g_w96e_pos_style_db; // 0x142CFED70
extern u8 g_w96e_pos_slots[12]; // 0x142BA41C0
extern void* g_w96e_cs_vt; // 0x1425F3140
extern void* g_w96e_cs_log; // 0x142CA9EC0
extern u8* g_w96e_cs_inst; // 0x142CA9EB8
extern u64 g_w96e_cpu_ghz_thresh; // 0x142B7AC88
extern void* g_w96e_race_db; // 0x142CCA1A0
extern void* g_w96e_class_db; // 0x142CC9FB0
extern void* g_w96e_map_db; // 0x142D16F50
extern void* g_w96e_spell_db; // 0x142CCD3B0
extern const char* g_w96e_sex_names[]; // 0x1426EF960
extern const char* g_w96e_zone_name; // 0x1431715B8
extern const char* g_w96e_subzone_name; // 0x1431715C0
extern u8 g_w96e_tgt_mgr[]; // 0x142D25320
extern void* g_w96e_gx_mgr; // 0x142CB30D0
extern u8 g_w96e_gx_flag; // 0x142CB3108
extern u64 g_w96e_gx_dev_cnt; // 0x142CB3590
extern void** g_w96e_gx_devs; // 0x142CB3588

// 0x141903DF0 (916B)
void CalendarInsertHolidayInstances(W96eCalEvent* ev, u8 tab) {
    W96eCalDate d0{}, d1{}, cur{};
    w96e_cal_date_init_141c465e0(&d0);
    w96e_cal_date_init_141c465e0(&d1);
    ev->display_date = ev->start_date;
    w96e_cal_date_unpack_141c476b0(ev->start_date, &d0);
    if (ev->end_date) {
        w96e_cal_date_unpack_141c476b0(ev->end_date, &d1);
        if (d1.day == -1) d1.day = 31;
    } else {
        d1 = d0;
    }
    cur = d0;
    u32 span = 0;
    if (w96e_cal_date_lt_141c468b0(&cur, &d1)) {
        do { ++span; } while (w96e_cal_date_add_141c46a80(&cur, 1, 0) && w96e_cal_date_lt_141c468b0(&cur, &d1));
        if (span && cur.year == d1.year) ++span;
    }
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";
    W96eCalTable* tbl = &g_w96e_cal_tbl[tab];
    u32 day_idx = 0;
    bool first = true;
    do {
        W96eCalDate key_d{};
        w96e_cal_date_init_141c465e0(&key_d);
        key_d.year = d0.year;
        key_d.month = d0.month;
        key_d.day = d0.day;
        u32 key = 0;
        w96e_cal_date_pack_141c47a00(&key, &key_d);
        W96eCalHashNode* node = nullptr;
        if (tbl->bucket_count != -1) {
            W96eCalBucket* b = &tbl->buckets[key % static_cast<u32>(tbl->bucket_count)];
            u64 p = (b->head & 1ULL) ? 0 : b->head;
            while (p) {
                auto* cand = reinterpret_cast<W96eCalHashNode*>(p);
                if (cand->date_key == key) { node = cand; break; }
                std::memcpy(&p, reinterpret_cast<u8*>(p + b->offset + 8), 8);
            }
        }
        if (!node) {
            ++g_w96e_cal_tab_cnt[tab];
            node = w96e_cal_hash_new_1419042b0(tbl, key, 0, 0);
            node->date_key = key;
        }
        if (!first) {
            auto* copy = static_cast<W96eCalEvent*>(w57a_AllocTagged(sizeof(W96eCalEvent), 29, file, w96e_fnv1a_tail(file + 1), 2283, 0));
            *copy = *ev;
            copy->fD0 = nullptr;
            ev = copy;
        }
        ev->span_days = span;
        ev->day_index = day_idx++;
        w96e_cal_arr_grow_141907540(&node->count, 1);
        node->items[node->count++] = ev;
        if (first) { ev_time_reset: d0.f00 = -1; d0.f04 = -1; d0.f08 = -1; first = false; (void)0; }
        if (!w96e_cal_date_add_141c46a80(&d0, 1, 0)) break;
        if (w96e_cal_date_gt_141c46990(&d0, &d1) && d0.year != d1.year) break;
    } while (d0.year != d1.year || d0.month != d1.month || d1.f00 || d1.f04);
    if (span > 1) ev->display_date = ev->end_date;
}

// 0x1418FB740 (1581B)
void CalendarRebuildEvents(u8 notify_flag) {
    for (i32 i = 0; i < 5; ++i) {
        if (i < 4) g_w96e_cal_tab_cnt[i] = 0;
        w96e_cal_arr_clr_14027fb90(g_w96e_cal_tabs[i]);
    }
    W96eCalDate lo{}, hi{}, d0{}, d1{};
    w96e_cal_date_init_141c465e0(&d0);
    w96e_cal_date_init_141c465e0(&d1);
    w96e_cal_date_init_141c465e0(&lo);
    w96e_cal_date_init_141c465e0(&hi);
    lo.year = 0; lo.month = g_w96e_cal_cur_yr; lo.day = g_w96e_cal_cur_mo;
    w96e_cal_date_set_141c473e0(&lo, 0, 0);
    w96e_cal_date_add_141c46a80(&lo, -6, 0);
    hi.year = 0; hi.month = g_w96e_cal_cur_yr; hi.day = g_w96e_cal_cur_mo;
    w96e_cal_date_set_141c473e0(&hi, 0, 0);
    w96e_cal_date_add_141c46a80(&hi, 42, 0);
    if ((g_w96e_cal_hol_head & 1ULL) || !g_w96e_cal_hol_head) w96e_cal_load_hols_1419036f0();
    i32 count = 0;
    W96eListNode sentinel{};
    sentinel.next = &sentinel;
    sentinel.prev_link = reinterpret_cast<u64>(&sentinel) | 1ULL;
    for (u64 p = (g_w96e_cal_hol_head & 1ULL) ? 0 : g_w96e_cal_hol_head; p && !(p & 1ULL);) {
        auto* n = reinterpret_cast<W96eHolidayNode*>(p);
        u64 next = reinterpret_cast<u64>(n->link.next);
        u8 rec[88]{};
        w96e_cal_rec_init_14099c710(rec);
        w96e_cal_eval_hol_1418fc1c0(rec, &lo, &hi, &d0, &d1, n, &count);
        p = next;
    }
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";
    for (u64 p = (sentinel.prev_link & 1ULL) ? 0 : sentinel.prev_link; p && !(p & 1ULL);) {
        auto* n = reinterpret_cast<W96eHolidayNode*>(p);
        u64 next = n->link.prev_link;
        if (n->start_date) {
            char f0 = 0, f1 = 0;
            void* hol = w90_spell_get_record_1408644b0(g_w96e_hol_db, static_cast<u32>(n->event_id), 0, &f0);
            if (hol) {
                auto* nm = static_cast<const i32*>(w90_spell_get_record_1408644b0(g_w96e_hol_name_db, w96e_hol_tex_1418fb180(hol), 0, &f1));
                if (nm) {
                    if (n->step_sec) {
                        w96e_cal_date_unpack_141c476b0(n->start_date, &d0);
                        w96e_cal_date_unpack_141c476b0(n->end_date, &d1);
                        if (d1.day == -1) d1.day = 31;
                        while (w96e_cal_date_le_141c46950(&d0, &hi) && d0.day < 31) {
                            u32 s = 0, e = 0;
                            w96e_cal_date_pack_141c47a00(&s, &d0);
                            w96e_cal_date_pack_141c47a00(&e, &d1);
                            auto* ev = static_cast<W96eCalEvent*>(w57a_AllocTagged(sizeof(W96eCalEvent), 29, file, w96e_fnv1a_tail(file + 1), 1433, 0));
                            w93_memset_140500610(ev, 0, sizeof(*ev));
                            ev->event_id = static_cast<u64>(n->event_id);
                            ev->start_date = s;
                            ev->end_date = e;
                            ev->flags = 8;
                            ev->event_type = 4;
                            CalendarInsertHolidayInstances(ev, n->tab);
                            w96e_cal_date_step_141c46bb0(&d0, n->step_sec);
                            w96e_cal_date_step_141c46bb0(&d1, n->step_sec);
                        }
                    } else {
                        auto* ev = static_cast<W96eCalEvent*>(w57a_AllocTagged(sizeof(W96eCalEvent), 29, file, w96e_fnv1a_tail(file + 1), 1447, 0));
                        w93_memset_140500610(ev, 0, sizeof(*ev));
                        ev->event_id = static_cast<u64>(n->event_id);
                        ev->start_date = n->start_date;
                        ev->end_date = n->end_date;
                        ev->flags = 8;
                        ev->event_type = 4;
                        CalendarInsertHolidayInstances(ev, n->tab);
                    }
                }
            }
        }
        p = next;
    }
    for (u64 p = sentinel.prev_link; p && !(p & 1ULL);) {
        auto* n = reinterpret_cast<W96eListNode*>(p);
        u64 next = n->prev_link;
        w57a_SMemFree(n, ".?AV?$TSList@UCALENDARHOLIDAYNODE@@V?$TSGetLink@UCALENDARHOLIDAYNODE@@@@$07@@", -2);
        p = next;
    }
    w96e_cal_notify_1419086f0(notify_flag, 0);
}

// 0x141C58267 (875B)
void BattlepayDistributionUpsert(W96eDistMgr* self, const W96eDistEntry* src, u8 silent) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\BattlepayDistribution.cpp";
    W96eDistListNode* found = nullptr;
    for (W96eDistListNode* cur = self->head; cur != reinterpret_cast<W96eDistListNode*>(&self->sentinel); cur = cur->prev) {
        if (cur->entry->dist_id == src->dist_id) { found = cur; break; }
    }
    W96eDistListNode* node = found;
    if (!found) {
        ++g_w96e_dist_seq;
        void* tmp_mem = w57a_AllocTagged(sizeof(W96eDistEntry), 25, file, w96e_fnv1a_tail(file + 1), 19, 0);
        W96eDistEntry* tmp = w96e_dist_copy_141c57ca0(tmp_mem, src);
        const char* ntag = ".?AU?$list_node@VDistributionObject@@@blz@@";
        node = static_cast<W96eDistListNode*>(w57a_AllocTagged(sizeof(W96eDistListNode), 11, ntag, w96e_fnv1a_full(ntag), -6, 0));
        if (node) {
            node->seq = ++g_w96e_dist_seq;
            void* mem = w57a_AllocTagged(sizeof(W96eDistEntry), 25, file, w96e_fnv1a_tail(file + 1), 27, 0);
            node->entry = w96e_dist_copy_141c57ca0(mem, tmp);
        }
        node->next = self->head->next;
        node->prev = self->head;
        self->head->next = node;
        node->next->prev = node;
        ++self->count;
        if (tmp) {
            w96e_dist_inner_dtor_140b676c0(tmp->inner);
            blz_free_14020a400(tmp);
        }
    } else {
        W96eDistEntry* dst = found->entry;
        dst->status = src->status;
        std::memcpy(dst->info16, src->info16, 16);
        dst->f30 = src->f30;
        dst->f34 = src->f34;
        if (src->has_details && !dst->has_details) {
            dst->f40 = src->f40;
            std::memcpy(dst->name, src->name, 256);
            dst->f144 = src->f144;
            dst->f148 = src->f148;
            dst->f14C = src->f14C;
            dst->f150 = src->f150;
            dst->f154 = src->f154;
            dst->f158 = src->f158;
            dst->f15C = src->f15C;
            dst->f160 = src->f160;
            dst->f168 = src->f168;
            w96e_dist_a_copy_140af6520(dst->inner, src->inner);
            w96e_dist_b_copy_140aef9c0(dst->inner + 24, src->inner + 24);
            dst->f5590 = src->f5590;
            dst->f5594 = src->f5594;
            dst->f5598 = src->f5598;
            dst->f559C = src->f559C;
            dst->has_details = 1;
        }
        dst->has_flag = src->has_flag;
    }
    bool is_new = (!silent && !found);
    u32 seq = node->seq;
    for (u64 i = 0; i < self->bucket_count; ++i) {
        for (W96eCbNode* cb = self->buckets[i]; cb; cb = cb->next) {
            cb->fn(seq, is_new);
        }
    }
}

// 0x1408A6E10 (786B)
void* DebugMenuManagerInit() {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DebugMenu\\DebugMenuManagerClient.cpp";
    auto* vec = static_cast<W96eDbgVec*>(w57a_AllocTagged(2200, 3, file, w96e_fnv1a_tail(file + 1), 64, 0));
    vec->data = reinterpret_cast<u8*>(vec) + 24;
    vec->count = 0;
    vec->cap_flags = 0x8000000000000022ULL;
    g_w96e_dbg_vec = vec;
    for (u64 i = 0; i < vec->count; ++i) {
        auto* e = reinterpret_cast<W96eDbgEntry*>(vec->data + i * 64);
        w96e_cvar_dtor_1406cf520(e->cvar);
        w96e_dbg_rb_free_1408a7580(&e->tree_root, e->tree_root);
    }
    vec->count = 0;
    w96e_dbg_vec_res_1408a7a10(vec, 34);
    for (u64 i = 0; i < 34; ++i) {
        auto* e = reinterpret_cast<W96eDbgEntry*>(vec->data + i * 64);
        w93_memset_140500610(e, 0, 64);
        e->link.next = &e->link;
        e->link.prev_link = reinterpret_cast<u64>(&e->link);
    }
    vec->count = 34;
    for (i32 i = 0; i < 34; ++i) {
        auto* e = reinterpret_cast<W96eDbgEntry*>(g_w96e_dbg_vec->data + i * 64);
        e->id = g_w96e_dbg_ids[i * 10];
        W96eSmallStr nm{};
        w96e_dbg_name_1409949c0(&nm, static_cast<u32>(i));
        e->cvar = w94c_cvar_reg_1406cde40(nm.data, nullptr, 4609, "0", reinterpret_cast<void*>(&w96e_dbg_cb_1408a6940), 5, 0, nullptr, 0);
        if (static_cast<i64>(nm.cap_flags) >= 0) w57a_SMemFree(nm.data, ".D", -6);
    }
    g_w96e_dbg_fn = reinterpret_cast<void*>(&w96e_dbg_disp_1408a6750);
    return g_w96e_dbg_fn;
}

// 0x1409CFFE0 (785B)
bool PositionerApplySpellTargetData(W96ePositioner* self, u32 style_id) {
    w96e_pos_pre_1414bcf40();
    if (self->ptr_a8) {
        w96e_pos_rel_1409ccab0(self->ptr_a8);
        w96e_pool_free_142363720(g_w96e_pos_pool_a, self->ptr_a8, 0, 0);
        self->ptr_a8 = nullptr;
    }
    w96e_pos_pre_1414bcf40();
    if (self->ptr_b0) {
        w96e_pos_rel_1409ccab0(self->ptr_b0);
        w96e_pool_free_142363720(g_w96e_pos_pool_a, self->ptr_b0, 0, 0);
        self->ptr_b0 = nullptr;
    }
    if (self->matrix) { blz_free_14020a400(self->matrix); self->matrix = nullptr; }
    char f0 = 0, f1 = 0, f2 = 0;
    void* rec = w90_spell_get_record_1408644b0(g_w96e_pos_db, style_id, 0, &f0);
    if (!rec) {
        if (self->ranged_data) {
            if (*self->ranged_data == 12) {
                w96e_pos_rt_dtor_14136c340(self->ranged_data + 68);
                w96e_pool_free_142363720(g_w96e_pos_pool_b, self->ranged_data, 0, 0);
            }
            self->ranged_data = nullptr;
        }
        return false;
    }
    u32 prev_flag = (self->flags >> 18) & 1u;
    self->style_id = style_id;
    self->prev_scale_bits = static_cast<u32>(*reinterpret_cast<const u32*>(&self->scale));
    if (!(self->flags & 0x10000u)) {
        self->scale = w96e_pos_flt_1409c9620(rec) * 0.01f;
    } else if (self->flags & 0x20000u) {
        i32 dt = static_cast<i32>(self->t_end - self->t_start);
        self->scale = w96e_pos_flt_1409c9620(rec) * (999.99994f / static_cast<float>(dt));
    }
    self->style_a = w96e_pos_a_1409c90a0(rec);
    self->style_b = w96e_pos_b_1409c8b50(rec);
    self->style_c = w96e_pos_c_1409c8d10(rec);
    self->style_d = w96e_pos_d_1409c8ed0(rec);
    u32 mid = w96e_pos_e_1409c8990(rec);
    if (mid) {
        void* mrec = w90_spell_get_record_1408644b0(g_w96e_pos_mat_db, mid, 0, &f1);
        if (mrec) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";
            auto* mat = static_cast<float*>(w57a_AllocTagged(64, 3, file, w96e_fnv1a_tail(file + 1), 2201, 0));
            w93_memset_140500610(mat, 0, 64);
            mat[0] = 1.0f; mat[5] = 1.0f; mat[10] = 1.0f; mat[15] = 1.0f;
            self->matrix = mat;
            w96e_pos_mat_14070ad00(mrec, mat);
        }
    }
    self->style_e = w96e_pos_f_1409c9280(rec);
    self->state_flags = (self->state_flags & 0xFFFF1FFFu) | 0x1F00u;
    auto* sa = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w96e_pos_style_db, self->style_b, 0, &f1));
    auto* sb = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w96e_pos_style_db, self->style_c, 0, &f2));
    auto* sc = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w96e_pos_style_db, self->style_d, 0, &f0));
    if (!sa || sa[21] > 12 || (sb && sb[21] > 16) || (sc && sc[21] > 16)) {
        if (self->ranged_data) {
            if (*self->ranged_data == 12) {
                w96e_pos_rt_dtor_14136c340(self->ranged_data + 68);
                w96e_pool_free_142363720(g_w96e_pos_pool_b, self->ranged_data, 0, 0);
            }
            self->ranged_data = nullptr;
        }
        return false;
    }
    w96e_pos_apply_a_1409cf9c0(self, sa);
    w96e_pos_apply_b_1409d1f90(self, sa, 0);
    if (!self->ranged_data || *self->ranged_data != sa[21]) {
        if (self->ranged_data) {
            if (*self->ranged_data == 12) {
                w96e_pos_rt_dtor_14136c340(self->ranged_data + 68);
                w96e_pool_free_142363720(g_w96e_pos_pool_b, self->ranged_data, 0, 0);
            }
            self->ranged_data = nullptr;
        }
        if (sa[21] == 12) {
            auto* rd = static_cast<u8*>(w96e_pool_alloc_142363620(g_w96e_pos_pool_b, 0, ".?AUPositionerPosStyleRangedTargetData@@", -2, 1));
            w93_memset_140500610(rd, 0, 72);
            rd[0] = 12;
            i64 dt = 0;
            w96e_pos_calc_141a4e5b0(reinterpret_cast<std::int32_t*>(&dt), w93d_world_ctx_140213fe0());
            u32 ts = static_cast<u32>(reinterpret_cast<u64>(rd) + static_cast<u64>(dt));
            std::memcpy(rd + 52, &ts, 4);
            self->ranged_data = rd;
        }
    }
    if (sb && sb[21]) { w96e_pos_apply_a_1409cf9c0(self, sb); w96e_pos_apply_b_1409d1f90(self, sb, 1); }
    else self->style_c = 0;
    if (sc && sc[21]) { w96e_pos_apply_a_1409cf9c0(self, sc); w96e_pos_apply_b_1409d1f90(self, sc, 2); }
    else self->style_d = 0;
    if ((self->flags & 0x20u) && self->obj_a && !w96e_pos_obj_ok_141a574e0(self->obj_a)) self->state_flags |= 0x10u;
    if ((self->flags & 0x40u) && self->obj_b && !w96e_pos_obj_ok_141a574e0(self->obj_b)) self->state_flags |= 0x20u;
    if ((self->flags & 7u) != 0) {
        u8 guid[16]{};
        if (self->owner) {
            u64 hi = 0; std::memcpy(&hi, self->owner + 152, 8);
            if (hi >> 58) std::memcpy(guid, self->owner + 144, 16);
        }
        void* obj = nullptr;
        u8 force = ((self->style_a & 0x10u) || (self->flags & 0x4000000u)) ? 1 : 0;
        if (w96e_pos_guid_res_141295f30(guid, 0, &obj, 0, force) && obj && !w96e_pos_obj_ok_141a574e0(obj)) self->state_flags |= 0x40u;
    }
    if ((self->flags & 0x700u) != 0 && !(self->state_flags & 0x70u)) {
        u8 guid[16]{};
        if (self->flags & 0x100u) std::memcpy(guid, self->guid_a, 16);
        else if (self->flags & 0x200u) std::memcpy(guid, self->guid_b, 16);
        else if ((self->flags & 0x400u) && self->owner) std::memcpy(guid, self->owner + 144, 16);
        void* obj = nullptr;
        u8 force = ((self->style_a & 0x10u) || (self->flags & 0x4000000u)) ? 1 : 0;
        bool ok = false;
        if (w96e_pos_guid_res_141295f30(guid, 0, &obj, 0, force) && obj && w96e_pos_obj_ok_141a574e0(obj)) {
            if (w96e_pos_slot_ok_141a571d0(obj, static_cast<u32>(self->slot_idx))) {
                ok = true;
            } else {
                for (i32 i = 0; i < 6; ++i) {
                    if (g_w96e_pos_slots[i * 2] == static_cast<u8>(self->slot_idx)) {
                        u8 alt = g_w96e_pos_slots[i * 2 + 1];
                        if (w96e_pos_slot_ok_141a571d0(obj, alt)) {
                            self->slot_idx = static_cast<std::int8_t>(alt);
                            self->flags = (self->flags & 0xFFFFF8FFu) | 0x40000u;
                            ok = true;
                        }
                        break;
                    }
                }
            }
        }
        if (!ok) {
            self->flags = (self->flags & 0xFFFFF8FFu) | 0x40000u;
            self->slot_idx = -1;
        }
    }
    w96e_pos_fin_a_1409d18c0(self, sa);
    w96e_pos_fin_b_1409d1c00(self, sb);
    w96e_pos_fin_c_1409d1d60(self, sc);
    if (((self->flags >> 18) & 1u) != prev_flag) self->state_flags &= 0xFFF8FFFFu;
    return (self->state_flags & 4u) == 0;
}

// 0x1402B9B20 (777B)
void* ClientServicesInitialize(u8* self, void* ctx) {
    w96e_cs_pre_141c37ad0();
    std::memcpy(self, &g_w96e_cs_vt, 8);
    rpc_hdr_info_140228380(self + 1048);
    w93_memset_140500610(self + 1360, 0, 26);
    w93_memset_140500610(self + 1392, 0, 26);
    u32 ver = static_cast<u32>(w91c_now_ms_14097aa80());
    std::memcpy(self + 1420, &ver, 4);
    rpc_hdr_info_140228380(self + 1528);
    w93_memset_140500610(self + 1840, 0, 26);
    w93_memset_140500610(self + 1872, 0, 26);
    w93_memset_140500610(self + 1904, 0, 64);
    std::memcpy(self + 1912, &ctx, 8);
    w96e_cs_mkdir_1411ca7f0("Logs", 0, 0);
    w96e_cs_log_open_14020e4d0("Logs/Connection.log", 0, &g_w96e_cs_log);
    if (g_w96e_cs_log) w96e_cs_log_write_14020f6a0(g_w96e_cs_log, "Connection Initialize");
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\ClientServices.cpp";
    void* sub = w96e_cs_sub_ctor_141c57b50(w57a_AllocTagged(64, 3, file, w96e_fnv1a_tail(file + 1), 486, 0));
    std::memcpy(self + 1040, &sub, 8);
    void** arr = nullptr;
    u64 count = 0, cap_flags = 0;
    std::memcpy(&arr, self + 1920, 8);
    std::memcpy(&count, self + 1928, 8);
    std::memcpy(&cap_flags, self + 1936, 8);
    u64 cap = cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (count == cap) {
        u64 grow = (cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        u64 next = cap + (grow ? grow : 1);
        const char* tag = ".P6AX_N@Z";
        auto** na = static_cast<void**>(w57a_AllocTagged(next * 8, 11, tag, w96e_fnv1a_full(tag), -6, 0));
        for (u64 i = 0; i < count; ++i) na[i] = arr[i];
        if (static_cast<i64>(cap_flags) >= 0) w57a_SMemFree(arr, tag, -6);
        arr = na;
        cap_flags = next;
        std::memcpy(self + 1920, &arr, 8);
        std::memcpy(self + 1936, &cap_flags, 8);
    }
    arr[count++] = reinterpret_cast<void*>(&w96e_cs_cb_1402bb3b0);
    std::memcpy(self + 1928, &count, 8);
    return self;
}

// 0x1402BD60F (680B)
u8 ClientServicesSubmitBugReport(u32 kind, const char* text) {
    if (!text || !*text || !g_w96e_cs_inst || kind > 1) return 0;
    struct { u8 hdr[32]; u32 kind; char body[4096]; char user_text[1000]; } pkt{};
    w96e_cs_bug_init_140a55150(&pkt);
    pkt.kind = kind;
    std::strncpy(pkt.user_text, text, 999);
    pkt.user_text[999] = '\0';
    char* cur = pkt.body;
    char* end = pkt.body + 4096;
    char tmp[256]{};
    i32 n = 256;
    if (w96e_os_user_1411ce880(tmp, &n)) cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Username:\t%s\n", tmp);
    n = 256;
    if (w96e_os_comp_1411ce590(tmp, &n)) cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Computer:\t%s\n", tmp);
    u8* cpu = reinterpret_cast<u8*>(w93a_audio_caps_1404e35e0());
    u32 procs = 0; std::memcpy(&procs, cpu + 8, 4);
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Processors:\t%u\n", procs);
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Processor vendor:\t%s\n", reinterpret_cast<const char*>(cpu + 43));
    u64 freq = static_cast<u64>(w95b_perf_freq_1411cf700());
    char unit = freq >= g_w96e_cpu_ghz_thresh ? 'G' : 'M';
    u64 scaled = freq >= g_w96e_cpu_ghz_thresh ? freq / 1000000ULL : freq / 1000ULL;
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Processor speed:\t%6.2f%cHz\n", static_cast<float>(scaled) * 0.001f, unit);
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Memory:\t%lluMB\n", w96e_os_mem_1411cd290() >> 20);
    char os_buf[64]{};
    w96e_os_ver_1411cd4f0(os_buf, 64);
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "OS:\t\t%s\n", os_buf);
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Version:\t%s\n", "WoW [Release] Build 42597 (Mar  3 2022 16:34:56)");
    const char* acct = nullptr;
    w96e_bnet_acct_141bb4a40(&acct);
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Realm:\t%s\n", reinterpret_cast<const char*>(g_w96e_cs_inst + 1056));
    cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Account:\t%s\n", acct ? acct : "");
    if (w96e_in_world_1402b96e0()) {
        auto* pl = static_cast<u8*>(Adapt_w91b_active_player_141268af0());
        if (pl) {
            u8* fields = nullptr; std::memcpy(&fields, pl + 392, 8);
            char f0 = 0, f1 = 0;
            auto* race = static_cast<u8*>(w90_spell_get_record_1408644b0(g_w96e_race_db, fields[180], 0, &f0));
            auto* cls = static_cast<i32*>(w90_spell_get_record_1408644b0(g_w96e_class_db, fields[181], 0, &f1));
            const char* rname = race ? reinterpret_cast<const char*>(race + 8 + *reinterpret_cast<const i32*>(race + 8)) : "Unknown";
            const char* cname = cls ? (*cls ? reinterpret_cast<const char*>(cls) + *cls : "") : "Unknown";
            const char* sname = g_w96e_sex_names[static_cast<std::int8_t>(fields[183])];
            i32 lvl = 0; std::memcpy(&lvl, fields + 292, 4);
            cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Character:\t%s (level %i %s %s %s)\n", w96e_obj_name_1412d0760(pl, 0, 0, 0), lvl, rname, sname, cname);
            u32 map_id = w96e_cur_map_141245df8();
            auto* mrec = static_cast<i32*>(w90_spell_get_record_1408644b0(g_w96e_map_db, map_id, 0, &f0));
            if (mrec) cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Map:\t\t%u (%s)\n", map_id, *mrec ? reinterpret_cast<const char*>(mrec) + *mrec : "");
            else cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Map:\t\t%u\n", map_id);
            if (g_w96e_zone_name && *g_w96e_zone_name) {
                cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Zone:\t\t%s", g_w96e_zone_name);
                if (g_w96e_subzone_name && *g_w96e_subzone_name) cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), " - %s", g_w96e_subzone_name);
                cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "\n");
            }
            u8* mov = nullptr; std::memcpy(&mov, pl + 408, 8);
            float pos[3]{};
            w92_camera_get_pos_14118ef40(mov, reinterpret_cast<W92Vec3*>(pos), mov + 32);
            float face = static_cast<float>(w96e_obj_facing_14118ee50(mov));
            cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Position:\t%f %f %f, %f\n", pos[0], pos[1], pos[2], face);
            const void* tguid = w96e_target_guid_1409c6250(g_w96e_tgt_mgr);
            void* tobj = Adapt_w90_taxi_lookup_141484770(const_cast<void*>(tguid), 8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\ClientServices.cpp", 1594);
            if (tobj) cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Target:\t%s\n", w96e_obj_name_1412d0760(tobj, 0, 0, 0));
            cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "Auras:\n");
            u32 acnt = 0; std::memcpy(&acnt, pl + 7032, 4);
            for (u32 i = 0; i < acnt; ++i) {
                u32 sid = 0; std::memcpy(&sid, pl + 7176 + i * 176, 4);
                if (!sid) continue;
                auto* sp = static_cast<i32*>(w90_spell_get_record_1408644b0(g_w96e_spell_db, sid, 0, &f0));
                const char* sn = sp ? (*sp ? reinterpret_cast<const char*>(sp) + *sp : "") : "UNKNOWN";
                cur += aurora_snprintf_14020c530(cur, static_cast<std::size_t>(end - cur), "\t%s(%d)\n", sn, sid);
            }
        }
    }
    w96e_bug_send_1411c6e20(g_w96e_cs_inst, &pkt, 2);
    return 1;
}

// 0x141C53B48 (643B)
void TransXmlFlushNamespaces(W96eXmlWriter* self) {
    using WriteStrFn = void (*)(void*, const char*, u64);
    using WriteChFn = void (*)(void*, char);
    if (!self->pending) return;
    W96eXmlNsList* list = self->pending;
    void** vt = *static_cast<void***>(self->out_stream);
    for (u32 i = 0; i < list->count; ++i) {
        W96eXmlNsItem* item = &list->items[i];
        if (!item->uri || !item->uri_len) continue;
        bool matched = false;
        for (i32 j = static_cast<i32>(self->stack_count) - 1; j >= 0; --j) {
            W96eXmlNsItem* prev = self->stack[j].src;
            if (item->is_default ? prev->is_default : (!prev->is_default && item->prefix_len == prev->prefix_len && std::memcmp(item->prefix, prev->prefix, item->prefix_len) == 0)) {
                if (item->uri_len == prev->uri_len && std::memcmp(item->uri, prev->uri, item->uri_len) == 0) matched = true;
                break;
            }
        }
        if (matched) continue;
        if (item->is_default) {
            reinterpret_cast<WriteStrFn>(vt[3])(self->out_stream, " xmlns", 6);
        } else {
            reinterpret_cast<WriteStrFn>(vt[3])(self->out_stream, " xmlns:", 7);
            reinterpret_cast<WriteStrFn>(vt[3])(self->out_stream, item->prefix, item->prefix_len);
        }
        reinterpret_cast<WriteStrFn>(vt[3])(self->out_stream, "=\"", 2);
        reinterpret_cast<WriteStrFn>(vt[3])(self->out_stream, item->uri, item->uri_len);
        reinterpret_cast<WriteChFn>(vt[1])(self->out_stream, '"');
        u32 idx = self->stack_count;
        w96e_xml_grow_141c56580(&self->stack_count, 1);
        W96eXmlNsStackEntry* e = &self->stack[idx];
        w93_memset_140500610(e, 0, sizeof(*e));
        e->depth = self->cur_depth - 1;
        e->src = item;
        ++self->stack_count;
    }
    self->pending = nullptr;
}

// 0x1423AC250 (598B)
void* DayNightStateConstruct(u8* self, u64 owner) {
    w96e_dn_base_1423a70b0();
    w93_memset_140500610(self + 4920, 0, 24);
    w96e_dn_a_1423a2340(self + 4944);
    w96e_dn_b_1423a55f0(self + 5200);
    w96e_dn_c_1423a5530(self + 5416);
    for (i32 i = 0; i < 4; ++i) w96e_dn_d_1423a7ca0(self + 5632 + i * 168);
    w96e_dn_e_1423aa6f0(self + 6304);
    w93_memset_140500610(self + 6576, 0, 24 * 24);
    u32 init_flag = 16842752u;
    std::memcpy(self + 4912, &init_flag, 4);
    float def_val = 1174011904.0f;
    u32 def_bits = 1174011904u;
    (void)def_val;
    std::memcpy(self + 6500, &def_bits, 4);
    std::memcpy(self + 6504, &def_bits, 4);
    u64 eight = 8; std::memcpy(self + 6512, &eight, 8);
    float one = 1.0f; std::memcpy(self + 6536, &one, 4);
    std::memcpy(self + 7192, &owner, 8);
    u64 src = owner ? w96e_dn_src_141a583e0(owner) : 0;
    void* ctx = w96e_dn_ctx_141114c20(0, owner, src);
    std::memcpy(self + 7200, &ctx, 8);
    u32 ver = static_cast<u32>(w91c_now_ms_14097aa80());
    std::memcpy(self + 7216, &ver, 4);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\DayNight\\DNInt.cpp";
    void* sub = w96e_dn_sub_1423a0ea0(w57a_AllocTagged(296, 39, file, w96e_fnv1a_tail(file + 1), 34, 0));
    std::memcpy(self + 7208, &sub, 8);
    for (i32 i = 0; i < 2; ++i) {
        auto* s = reinterpret_cast<W96eSmallStr*>(self + 7224 + i * 152);
        s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x8000000000000010ULL;
    }
    return self;
}

// 0x14190550F (595B)
void CalendarUpdateEvent(const u8* msg, u8* out_flag) {
    u64 id = 0; u32 old_d = 0, new_d = 0, flags = 0, tex = 0; u8 etype = 0;
    std::memcpy(&id, msg + 40, 8);
    std::memcpy(&old_d, msg + 1204, 4);
    std::memcpy(&new_d, msg + 1208, 4);
    std::memcpy(&flags, msg + 1216, 4);
    std::memcpy(&tex, msg + 1220, 4);
    etype = msg[1224];
    *out_flag = msg[1225];
    u8 tab = (flags & 0xC40u) ? 1 : 0;
    u32 key = w96e_cal_bucket_key_141902700(old_d);
    W96eCalTable* tbl = &g_w96e_cal_tbl[tab];
    W96eCalEvent* ev = nullptr;
    if (tbl->bucket_count != -1) {
        W96eCalBucket* b = &tbl->buckets[key % static_cast<u32>(tbl->bucket_count)];
        for (u64 p = (b->head & 1ULL) ? 0 : b->head; p && !(p & 1ULL);) {
            auto* n = reinterpret_cast<W96eCalHashNode*>(p);
            if (n->date_key == key) {
                for (u32 i = 0; i < n->count; ++i) {
                    if (n->items[i]->event_id == id) { ev = n->items[i]; break; }
                }
                break;
            }
            std::memcpy(&p, reinterpret_cast<u8*>(p + b->offset + 8), 8);
        }
    }
    if (!ev) {
        if (!g_w96e_cal_quiet) { u8 pkt[56]{}; w96e_cal_hdr_init_140a55450(pkt); w90c_cal_scratch_commit_1409bc2d0(pkt); }
    } else {
        bool was_inv = (ev->flags & 0x10u) != 0;
        if (old_d != new_d) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";
            auto* ne = static_cast<W96eCalEvent*>(w57a_AllocTagged(sizeof(W96eCalEvent), 29, file, w96e_fnv1a_tail(file + 1), 2115, 0));
            w93_memset_140500610(ne, 0, sizeof(*ne));
            ne->event_id = id;
            ne->start_date = new_d;
            ne->flags = ev->flags;
            ne->texture_id = ev->texture_id;
            ne->is_holiday = ev->is_holiday;
            ne->invite_list = ev->invite_list;
            std::memcpy(ne->meta, ev->meta, 16);
            ne->day_index = ev->day_index;
            ne->span_days = ev->span_days;
            ne->event_type = 4;
            w96e_cal_ev_copy_141907860(ne);
            ne->fD0 = ev->fD0;
            CalendarInsertHolidayInstances(ne, tab);
            w96e_cal_rm_1418ff170(g_w96e_cal_tbl, tab, key, id);
            u64 sel_id = 0; std::memcpy(&sel_id, g_w96e_cal_sel + 8, 8);
            if (g_w96e_cal_sel_valid && sel_id == id) {
                u32 nk = w96e_cal_bucket_key_141902700(ne->display_date);
                g_w96e_cal_sel[0] = (ne->flags & 0xC40u) ? 1 : 0;
                std::memcpy(g_w96e_cal_sel + 4, &nk, 4);
                std::memcpy(g_w96e_cal_sel + 8, &id, 8);
            }
            ev = ne;
            if (flags & 0xC40u) w96e_cal_on_change_141908b40();
        }
        std::strncpy(ev->title, reinterpret_cast<const char*>(msg + 48), 127);
        ev->title[127] = '\0';
        ev->flags = flags;
        ev->event_type = etype;
        ev->extra_flag = tex;
        bool now_inv = (flags & 0x10u) != 0;
        if (was_inv != now_inv && !ev->is_holiday) {
            if (now_inv && w96e_cal_send_del_1418ff280(id)) ev->texture_id &= 0xFEu;
            else if (!now_inv) w96e_cal_mark_1418fb690(ev);
        }
        w96e_cal_notify_1419086f0(1, 0);
    }
    if (g_w96e_cal_ui_ev) {
        u64 uid = 0; std::memcpy(&uid, g_w96e_cal_ui_ev, 8);
        if (uid == id) w96e_cal_ui_upd_141949330(g_w96e_cal_ui_ev, msg);
    }
}

// 0x1403F4490 (572B)
void GxD3d11ReleaseBufferPools(u64* self) {
    using RelFn = void (*)(void*);
    using UnregFn = void (*)(void*, void*);
    for (i32 i = 0; i < 4; ++i) {
        reinterpret_cast<UnregFn>((*static_cast<void***>(g_w96e_gx_mgr))[49])(g_w96e_gx_mgr, self + 4 + i);
    }
    for (i32 i = 0; i < 11; ++i) {
        auto** ptr = reinterpret_cast<void**>(self[303 + i * 3]);
        u64 cnt = self[304 + i * 3];
        for (u64 j = 0; j < cnt; ++j) {
            if (ptr[j]) { void* p = ptr[j]; ptr[j] = nullptr; reinterpret_cast<RelFn>((*static_cast<void***>(p))[2])(p); }
        }
        self[304 + i * 3] = 0;
    }
    if (g_w96e_gx_flag) {
        w90c_vec_clear_140402970(self + 138);
        if (self[136]) { void* p = reinterpret_cast<void*>(self[136]); reinterpret_cast<RelFn>((*static_cast<void***>(p))[2])(p); self[136] = 0; }
        if (self[137]) { void* p = reinterpret_cast<void*>(self[137]); reinterpret_cast<RelFn>((*static_cast<void***>(p))[2])(p); self[137] = 0; }
    }
    for (u64 i = 0; i < g_w96e_gx_dev_cnt; ++i) {
        if (g_w96e_gx_devs[i] == self) {
            g_w96e_gx_devs[i] = g_w96e_gx_devs[--g_w96e_gx_dev_cnt];
            break;
        }
    }
    w96e_gx_b_1403f3d90(self + 350);
    const char* sfile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    for (i32 i = 0; i < 5; ++i) {
        u64 ptr = self[348 - i * 3];
        if (ptr) w57a_SMemFree(reinterpret_cast<void*>(ptr), sfile, 168);
    }
    for (i32 i = 0; i < 11; ++i) {
        auto** ptr = reinterpret_cast<void**>(self[333 - i * 3]);
        u64 cnt = self[334 - i * 3];
        for (u64 j = 0; j < cnt; ++j) {
            if (ptr[j]) { void* p = ptr[j]; ptr[j] = nullptr; reinterpret_cast<RelFn>((*static_cast<void***>(p))[2])(p); }
        }
        if (static_cast<i64>(self[335 - i * 3]) >= 0) {
            w57a_SMemFree(ptr, ".?AV?$ComPtr@UID3D11Buffer@@@WRL@Microsoft@@", -6);
            self[333 - i * 3] = 0;
        }
    }
    w96e_gx_c_1403f42a0(self + 290);
    w96e_gx_d_1403f4390(self + 138);
}
