#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace wow::core {

static u32 w95c_fnv1a_tail(const char* s) {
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

static bool w95c_is_ws(u8 c) {
    return c == ' ' || (c >= 9 && c <= 13);
}

static char* w95c_trim_end(char* p, char* start) {
    while (p > start && w95c_is_ws(static_cast<u8>(p[-1]))) --p;
    return p;
}

struct W95kGrowArr {
    u32 count;
    u32 pad04;
    void** data;
    u32 cap;
    u32 chunk;
};
static_assert(offsetof(W95kGrowArr, data) == 8, "W95kGrowArr::data");
static_assert(offsetof(W95kGrowArr, cap) == 16, "W95kGrowArr::cap");
static_assert(offsetof(W95kGrowArr, chunk) == 20, "W95kGrowArr::chunk");

struct W95kCalInvite {
    void* next;
    u64 guid_lo;
    u64 guid_hi;
    u32 f18;
    u8 status;
    u8 rank;
    u8 flags;
    u8 f1F;
    u8 pad20[136];
};
static_assert(sizeof(W95kCalInvite) == 168, "W95kCalInvite size");

struct W95kCalSrcEntry {
    u64 guid_lo;
    u64 guid_hi;
    u8 status;
    u8 pad11[7];
};
static_assert(sizeof(W95kCalSrcEntry) == 24, "W95kCalSrcEntry size");

struct W95kCalSrc {
    u8 pad00[32];
    W95kCalSrcEntry* entries;
    u32 count;
};

struct W95kCalEvent {
    u8 pad00[8];
    W95kGrowArr invites;
    u64 pad20;
    u32 total_count;
    u32 pad2C;
    u64 f30;
    u64 f38;
    u8 pad40[1220];
    u8 dirty;
    u8 pad505[23];
    u16 sort_cols[6];
    u8 sort_dir;
    u8 pad529[3];
    u32 missing_count;
    u32 need_refresh;
};
static_assert(offsetof(W95kCalEvent, total_count) == 40, "W95kCalEvent::total_count");
static_assert(offsetof(W95kCalEvent, dirty) == 1284, "W95kCalEvent::dirty");
static_assert(offsetof(W95kCalEvent, sort_cols) == 1308, "W95kCalEvent::sort_cols");
static_assert(offsetof(W95kCalEvent, sort_dir) == 1320, "W95kCalEvent::sort_dir");
static_assert(offsetof(W95kCalEvent, missing_count) == 1324, "W95kCalEvent::missing_count");
static_assert(offsetof(W95kCalEvent, need_refresh) == 1328, "W95kCalEvent::need_refresh");

struct W95kSmallStr {
    char* data;
    u64 len;
    i64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W95kSmallStr) == 40, "W95kSmallStr size");

struct W95kSearchNode {
    void* vtbl;
    void* parent;
    void* f10;
    u32 f18;
    u32 pad1C;
    u64 f20;
    W95kSmallStr s1;
    W95kSmallStr s2;
    u8 mode_lo;
    u8 mode_hi;
    u8 pad7A[6];
};
static_assert(sizeof(W95kSearchNode) == 128, "W95kSearchNode size");

struct W95kSearchGroup {
    void* vtbl;
    void* parent;
    u64 f10[6];
    i32 op;
    u32 pad44;
};
static_assert(sizeof(W95kSearchGroup) == 72, "W95kSearchGroup size");

struct W95kSearchSpec {
    u64 f00;
    u32 kind;
    u32 pad0C;
    void* children;
    u64 child_count;
};

struct W95kSearchParent {
    u8 pad00[104];
    void** items;
    u32 count;
};

struct W95kBxmlReq {
    u32 flags;
    u8 pad04[20];
    const char* name;
};

struct W95kBxmlBuf {
    u8 pad00[120];
    W95kBxmlReq* req;
    u64 pad80;
    u64 f88;
    u8 pad90[152];
    u32 version;
};
static_assert(offsetof(W95kBxmlBuf, version) == 296, "W95kBxmlBuf::version");

struct W95kJpegObj {
    u8 pad00[16];
    u32 width;
    u32 height;
    u64 pad18;
    u8* pixels;
    u64 pad28;
    const void* src_data;
    u32 src_size;
};
static_assert(offsetof(W95kJpegObj, pixels) == 32, "W95kJpegObj::pixels");
static_assert(offsetof(W95kJpegObj, src_data) == 48, "W95kJpegObj::src_data");
static_assert(offsetof(W95kJpegObj, src_size) == 56, "W95kJpegObj::src_size");

struct W95kTableDesc {
    u8 pad00[20];
    i32 col_hash_kind;
    i32 row_hash_kind;
};

struct W95kTableParser {
    u64 fn_hdr;
    W95kTableDesc* desc;
    char* text;
    u64 text_len;
    u32 cols;
    u32 rows;
    u64 (*col_fn)(const char*);
    u32* col_map;
    u64 (*row_fn)(const char*);
    u32* row_map;
};
static_assert(offsetof(W95kTableParser, col_fn) == 40, "W95kTableParser::col_fn");
static_assert(offsetof(W95kTableParser, col_map) == 48, "W95kTableParser::col_map");
static_assert(offsetof(W95kTableParser, row_fn) == 56, "W95kTableParser::row_fn");
static_assert(offsetof(W95kTableParser, row_map) == 64, "W95kTableParser::row_map");

struct W95kGxCbSlot {
    void* buf;
    u32 off;
    u32 size;
    u32 cap;
};

struct W95kGxDevice {
    u8 pad00[1088];
    void* ctx_a;
    void* ctx_b;
    u8 pad450[312];
    void* bound_bufs[56];
    u32 cb_offs[28];
    u8 pad978[112];
    u32 cb_sizes[28];
    u8 padA58[112];
    W95kGxCbSlot* active_slot;
    u8 padB40[464];
    void* scratch_buf;
    u64 scratch_cap;
};
static_assert(offsetof(W95kGxDevice, ctx_a) == 1088, "W95kGxDevice::ctx_a");
static_assert(offsetof(W95kGxDevice, bound_bufs) == 1416, "W95kGxDevice::bound_bufs");
static_assert(offsetof(W95kGxDevice, cb_offs) == 1864, "W95kGxDevice::cb_offs");
static_assert(offsetof(W95kGxDevice, cb_sizes) == 2088, "W95kGxDevice::cb_sizes");
static_assert(offsetof(W95kGxDevice, active_slot) == 2312, "W95kGxDevice::active_slot");
static_assert(offsetof(W95kGxDevice, scratch_buf) == 2784, "W95kGxDevice::scratch_buf");
static_assert(offsetof(W95kGxDevice, scratch_cap) == 2792, "W95kGxDevice::scratch_cap");

struct W95kGameTableEntry {
    void* pad00;
    const char* name;
    u32 file_data_id;
    u32 pad14;
    u64 pad18;
};
static_assert(sizeof(W95kGameTableEntry) == 32, "W95kGameTableEntry size");

struct W95kGameTableState {
    u32 cols;
    u32 rows;
    void* data;
    u32 index;
    u32 pad14;
};
static_assert(sizeof(W95kGameTableState) == 24, "W95kGameTableState size");

struct W95kPoolListNode {
    W95kPoolListNode* next;
    W95kPoolListNode* prev;
    u64 f10;
    i32 free_idx;
    u32 flags;
};

struct W95kSmallPool {
    u8 lock_buf[24];
    u8 use_lock;
    u8 pad19[3];
    u32 count;
    u64 pad20;
    W95kPoolListNode head;
    u64 pad48;
};
static_assert(sizeof(W95kSmallPool) == 80, "W95kSmallPool size");

struct W95kCandList {
    u32 dwSize;
    u32 dwStyle;
    u32 dwCount;
    u32 dwSelection;
    u32 dwPageStart;
    u32 dwPageSize;
    u32 dwOffset[1];
};

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct PbSmallStr;
struct TactCryptFrame;
struct TactRange16;
struct TactFrameTable;
struct TactSpan16;
struct W91cU32Vec;
struct W93eDataStore;
struct W94iWebReq;
struct W94lHttpReq;
struct W92bPbSdkParent;
struct W95aPairVec;
struct W95aRefObj;
struct W95aRecMeta;
struct W95cMpIndex;

struct W92cWowGuid;
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void tact_mutex_lock_1404e0d10(void* lk); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lk); // 0x1404E1940
extern void w95k_guid_self_14194a700(std::uint64_t out[2]); // 0x14194A700
extern const char* w92c_name_lookup_1409bd090(void* tbl, const W92cWowGuid* guid, u64 a, u64 b); // 0x1409BD090
extern void w95k_cal_cb_1419486a0(); // 0x1419486A0
extern void w95k_cal_push_141948970(void* arr, void** elem); // 0x141948970
extern u8 w95k_cal_rank_14194a830(u8 r); // 0x14194A830
extern i32 w95k_cal_cmp_141949430(const void* a, const void* b); // 0x141949430
extern void w95k_srch_init_141676a50(void* n, void* p, u32 f); // 0x141676A50
extern void w95k_srch_set_14166c980(void* n, void* s, u8 flag); // 0x14166C980
extern void w95k_srch_add_14166f290(void* parent, void* child, u8 flag); // 0x14166F290
extern void w95k_srch_rm_1416742b0(void* parent); // 0x1416742B0
extern void w95k_bxml_app_1409873c0(void* arr, u64 cnt, void* elem); // 0x1409873C0
extern void w95k_bxml_parse_14098b580(void* b, void* ctx, const char* name); // 0x14098B580
extern u64 w95k_bxml_sz_14098c6c0(void* b); // 0x14098C6C0
extern void w95k_bxml_emit_14098c320(void* b, void* out); // 0x14098C320
extern void w95k_bxml_fix_1409884b0(void* b, u64 z); // 0x1409884B0
extern void* w95k_jpeg_err_1420a1970(void* tbl); // 0x1420A1970
extern void w95k_jpeg_err_cb_140a32e20(); // 0x140A32E20
extern void w95k_jpeg_create_1420a2100(void* c); // 0x1420A2100
extern u32 w95k_setjmp_14258f960(void* jb, void* sp); // 0x14258F960
extern void w95k_jpeg_mem_1420a2800(void* c, const void* buf, u32 sz); // 0x1420A2800
extern u32 w95k_jpeg_hdr_1420a24e0(void* c, u8 req); // 0x1420A24E0
extern void w95k_jpeg_start_1420a44d0(void* c); // 0x1420A44D0
extern void w95k_jpeg_read_1420a43f0(void* c, void* rows, u32 cnt); // 0x1420A43F0
extern void w95k_jpeg_fin_1420a2360(void* c); // 0x1420A2360
extern void w95k_jpeg_dtor_1420a4980(void* c); // 0x1420A4980
extern void w95k_fatal_1402054f0(u32 code); // 0x1402054F0
extern float w95k_atof_14052a4a0(const char* s); // 0x14052A4A0
extern void* w95k_gx_grow_1403f9950(); // 0x1403F9950
extern void* w95k_gx_alloc_1403fca90(void* dev, u32 sz); // 0x1403FCA90
extern void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
extern void w95k_con_log_1406cfa20(u32 lvl, const char* fmt, ...); // 0x1406CFA20
extern u8 w95k_cas_read_1405aea90(u32 id, void** out, i32* sz, i32 a, i32 b); // 0x1405AEA90
extern void w95k_cas_err_1405ace10(char* out, u64 cap); // 0x1405ACE10
extern void w95k_cas_name_1423891d0(u32 id, char* out, u64 cap); // 0x1423891D0
extern void w95k_cas_free_1405b06b0(void* p); // 0x1405B06B0
extern u8 w95k_tbl_hdr_14248e110(void* p); // 0x14248E110
extern void w95k_tbl_cb_1409dcd10(); // 0x1409DCD10
extern void* w95k_ime_hwnd_1411cfa20(u64 z); // 0x1411CFA20
extern void* w95k_ime_get_1404f663b(void* hwnd); // 0x1404F663B
extern u32 w95k_ime_cand_1404f6659(void* ctx, u32 idx, void* buf, u32 sz); // 0x1404F6659
extern void w95k_ime_notify_1404f665f(void* ctx, u32 cmd, u32 idx, u32 val); // 0x1404F665F
extern void w95k_ime_rel_1404f6641(void* hwnd, void* ctx); // 0x1404F6641
extern void w95k_ime_dec_1411ea8f0(const char* src, W95kSmallStr* out); // 0x1411EA8F0
extern void w95k_ime_res_140214550(void* vec); // 0x140214550
extern void w95k_str_res_140200310(void* s, u64 len); // 0x140200310
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10

extern void* g_w95k_cal_tbl; // 0x142B8EA90
extern u16 g_w95k_cal_sort_cols[6]; // 0x1431F6FF0
extern u32 g_w95k_cal_sort_dir; // 0x142BBFFC4
extern void* g_w95k_srch_grp_vtbl; // 0x1427FD200
extern void* g_w95k_srch_node_vtbl; // 0x1427FD230
extern u64 g_w95k_tbl_fns[32]; // 0x142BE26B0
extern u8 g_w95k_gx_use_gpu; // 0x142CB3109
extern u8 g_w95k_gx_use_ring; // 0x142CB3580
extern void* g_w95k_gx_log; // 0x142CB3100
extern W95kGameTableEntry g_w95k_game_tbls[3]; // 0x142BA4330
extern W95kGameTableState g_w95k_game_states[3]; // 0x142BA4390
extern u32 g_w95k_pool_sizes[25]; // 0x1427DA2E0
extern W95kSmallStr* g_w95k_ime_vec; // 0x142F46260
extern u64 g_w95k_ime_len; // 0x142F46268
extern u64 g_w95k_ime_cap; // 0x142F46270
extern u32 g_w95k_ime_sel; // 0x142F46284
extern u32 g_w95k_ime_cnt; // 0x142F46288
extern u32 g_w95k_ime_pgsz; // 0x142F46294
extern u32 g_w95k_ime_pgst; // 0x142F46298

// 0x1405B8000 (922B)
u8 CasParseKeyValueArgList(char* line, char** out_key, char*** out_args, u64* out_argc) {
    while (w95c_is_ws(static_cast<u8>(*line))) ++line;
    *out_key = line;
    const u64 mask = 0x400000100003E00ULL;
    while (*line) {
        u8 c = static_cast<u8>(*line);
        if (c <= 58 && ((mask >> c) & 1ULL)) break;
        ++line;
    }
    char* key_end = line;
    while (w95c_is_ws(static_cast<u8>(*line))) ++line;
    if (!*line) return 1;
    if (*line != ':') return 0;
    *key_end = '\0';
    do ++line; while (w95c_is_ws(static_cast<u8>(*line)));
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";
    if (*line != '{') {
        *out_argc = 1;
        auto* arr = static_cast<char**>(at_smem_alloc(8, 9, file, w95c_fnv1a_tail(file + 1), 1548));
        if (*out_args) blz_free_14020a400(*out_args);
        *out_args = arr;
        arr[0] = line;
        char* end = w95c_trim_end(line + std::strlen(line), line);
        *end = '\0';
    } else {
        do ++line; while (w95c_is_ws(static_cast<u8>(*line)));
        char* start = line;
        *out_argc = 1;
        i32 depth = 1;
        for (char* p = line; *p; ++p) {
            if (!w95c_is_ws(static_cast<u8>(*p))) {
                if (!depth) return 0;
                if (*p == '{') ++depth;
                else if (*p == '}') --depth;
                else if (*p == ',' && depth == 1) ++*out_argc;
            }
        }
        if (depth != 0) return 0;
        u64 sz = *out_argc > (0xFFFFFFFFFFFFFFFFULL / 8) ? static_cast<u64>(-1) : (*out_argc * 8);
        auto* arr = static_cast<char**>(at_smem_alloc(sz, 9, file, w95c_fnv1a_tail(file + 1), 1491));
        if (*out_args) blz_free_14020a400(*out_args);
        *out_args = arr;
        arr[0] = start;
        u64 idx = 0;
        depth = 1;
        for (char* p = start; *p; ++p) {
            if (!w95c_is_ws(static_cast<u8>(*p))) {
                if (!depth) return 0;
                if (*p == '{') ++depth;
                else if (*p == '}') {
                    if (--depth == 0) *w95c_trim_end(p, arr[idx]) = '\0';
                } else if (*p == ',' && depth == 1) {
                    *w95c_trim_end(p, arr[idx]) = '\0';
                    ++idx;
                    while (p[1] && w95c_is_ws(static_cast<u8>(p[1]))) ++p;
                    arr[idx] = p + 1;
                }
            }
        }
        if (idx + 1 != *out_argc) w92_assert_fail_1402050d0(-2062548858, 0, 0, "argIndex + 1 == numArgs");
    }
    if (*out_argc == 1 && !(*out_args)[0][0]) {
        *out_argc = 0;
        if (*out_args) blz_free_14020a400(*out_args);
        *out_args = nullptr;
    }
    return 1;
}

// 0x141948AAE (870B)
u8 CalendarEventPopulateInvites(W95kCalEvent* self, const W95kCalSrc* src) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\CalendarEvent.cpp";
    u64 self_guid[2]{};
    w95k_guid_self_14194a700(self_guid);
    self->total_count = src->count;
    while (self->invites.count < self->total_count) {
        auto* inv = static_cast<W95kCalInvite*>(w57a_AllocTagged(sizeof(W95kCalInvite), 29, file, w95c_fnv1a_tail(file + 1), 393, 0));
        std::memset(inv, 0, 33);
        u32 need = self->invites.count + 1;
        if (need > self->invites.cap) {
            u32 chunk = self->invites.chunk;
            if (!chunk) {
                if (need >= 32) { self->invites.chunk = 32; chunk = 32; }
                else {
                    u32 j = need & self->invites.count;
                    while (j) { chunk = j; j &= j - 1; }
                    if (!chunk) chunk = 1;
                }
            }
            if (need % chunk) need += chunk - (need % chunk);
            void** old = self->invites.data;
            self->invites.data = nullptr;
            self->invites.cap = need;
            if (need) self->invites.data = static_cast<void**>(w57a_AllocTagged(static_cast<u64>(need) * 8, 8, file, 0, -7, 0));
            if (old) {
                u32 copy_n = need < self->invites.count ? need : self->invites.count;
                for (u32 k = 0; k < copy_n; ++k) self->invites.data[k] = old[k];
                w57a_SMemFree(old, ".?AV?$TSGrowableArray@PEAVEventInviteInfo@@$07@@", -2);
            }
        }
        self->invites.data[self->invites.count++] = inv;
    }
    bool found_self = false;
    for (u32 i = 0; i < self->total_count; ++i) {
        u64 g[2]{src->entries[i].guid_lo, src->entries[i].guid_hi};
        if (!w92c_name_lookup_1409bd090(&g_w95k_cal_tbl, reinterpret_cast<const W92cWowGuid*>(g), reinterpret_cast<u64>(&w95k_cal_cb_1419486a0), reinterpret_cast<u64>(self))) {
            ++self->missing_count;
        }
        bool is_self = (g[0] == self_guid[0] && g[1] == self_guid[1]);
        if (is_self) found_self = true;
        auto* inv = static_cast<W95kCalInvite*>(self->invites.data[i]);
        inv->next = nullptr;
        inv->guid_lo = g[0];
        inv->guid_hi = g[1];
        inv->f18 = 0;
        inv->status = src->entries[i].status;
        inv->rank = is_self ? 3 : 0;
        inv->flags = is_self ? 2 : 0;
        inv->f1F = 0;
    }
    if (!found_self) {
        u32 idx = self->total_count++;
        if (self->total_count > self->invites.count) {
            auto* inv = static_cast<W95kCalInvite*>(w57a_AllocTagged(sizeof(W95kCalInvite), 29, file, w95c_fnv1a_tail(file + 1), 421, 0));
            std::memset(inv, 0, 33);
            void* p = inv;
            w95k_cal_push_141948970(&self->invites, &p);
        }
        auto* inv = static_cast<W95kCalInvite*>(self->invites.data[idx]);
        inv->next = nullptr;
        inv->guid_lo = self_guid[0];
        inv->guid_hi = self_guid[1];
        inv->f18 = 0;
        inv->status = w95k_cal_rank_14194a830(13);
        inv->rank = 3;
        inv->flags = 2;
        inv->f1F = 0;
    }
    self->f38 = 1;
    self->dirty = 1;
    self->f30 = 0;
    if (self->missing_count) {
        self->need_refresh = 1;
        return 1;
    }
    for (u32 i = 0; i < 6; ++i) {
        if (i == 3) self->sort_dir = 3;
        else reinterpret_cast<u8*>(self->sort_cols)[i * 2 + 1] = 0;
        g_w95k_cal_sort_cols[i] = self->sort_cols[i];
    }
    g_w95k_cal_sort_dir = self->sort_dir;
    std::qsort(self->invites.data, self->total_count, 8, &w95k_cal_cmp_141949430);
    return 1;
}

// 0x141674AE7 (617B)
void SearcherBuildFilterTree(const W95kSearchNode* root, const W95kSearchSpec* spec, void* out_group) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\Searcher.h";
    auto* const* children = static_cast<const W95kSearchSpec* const*>(spec->children);
    for (u64 i = 0; i < spec->child_count; ++i) {
        const W95kSearchSpec* ch = children[i];
        void* item = nullptr;
        if (ch->kind != 3) {
            i32 op = (ch->kind == 1) ? 0 : (ch->kind == 2 ? 2 : 1);
            auto* grp = static_cast<W95kSearchGroup*>(w57a_AllocTagged(sizeof(W95kSearchGroup), 3, file, w95c_fnv1a_tail(file + 1), 895, 0));
            std::memset(grp, 0, sizeof(*grp));
            grp->vtbl = &g_w95k_srch_grp_vtbl;
            grp->op = op;
            SearcherBuildFilterTree(root, ch, grp);
            item = grp;
        } else {
            auto* n = static_cast<W95kSearchNode*>(w57a_AllocTagged(sizeof(W95kSearchNode), 3, file, w95c_fnv1a_tail(file + 1), 865, 0));
            std::memset(n, 0, sizeof(*n));
            n->vtbl = &g_w95k_srch_node_vtbl;
            n->s1.data = n->s1.inline_buf;
            n->s1.cap_flags = static_cast<i64>(0x800000000000000FULL);
            n->s2.data = n->s2.inline_buf;
            n->s2.cap_flags = static_cast<i64>(0x800000000000000FULL);
            n->mode_lo = 0;
            n->mode_hi = 1;
            if (root->mode_lo) {
                w95k_srch_set_14166c980(n, &n->s1, 1);
            }
            if (root->mode_lo || root->mode_hi != 1) {
                n->mode_lo = root->mode_lo;
                n->mode_hi = root->mode_hi;
                auto* par = static_cast<W95kSearchParent*>(n->parent);
                if (par) {
                    for (u32 k = par->count; k > 0; --k) {
                        if (par->items[k - 1] == n) { w95k_srch_rm_1416742b0(par); break; }
                    }
                }
            }
            w95k_srch_init_141676a50(n, root->f10, root->f18);
            w95k_srch_set_14166c980(n, const_cast<u64*>(&ch->child_count), 0);
            item = n;
        }
        w95k_srch_add_14166f290(out_group, item, 1);
    }
}

// 0x140987650 (613B)
u8* BinaryXmlCompileNode(W95kBxmlReq* req) {
    const char* hfile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\FrameXML\\BinaryXML.h";
    const char* cfile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\FrameXML\\BinaryXML.cpp";
    struct Arr { u32 count; u32 pad; void** data; u32 cap; u32 pad2; u32 extra; } arr{};
    auto* buf = static_cast<W95kBxmlBuf*>(w57a_AllocTagged(0x8000, 32, hfile, w95c_fnv1a_tail(hfile + 1), 137, 0));
    u64 tmp = reinterpret_cast<u64>(buf);
    w95k_bxml_app_1409873c0(&arr, 1, &tmp);
    w93_memset_140500610(buf, 0, 0x8000);
    buf->req = req;
    buf->f88 = 0;
    req->flags |= 1u;
    char lower[128]{};
    std::strncpy(lower, req->name, 127);
    for (char* p = lower; *p; ++p) {
        if (*p >= 'A' && *p <= 'Z') *p = static_cast<char>(*p + 32);
    }
    buf->version = 147;
    u64 ctx[5]{reinterpret_cast<u64>(buf), reinterpret_cast<u64>(reinterpret_cast<u8*>(buf) + 304), reinterpret_cast<u64>(reinterpret_cast<u8*>(buf) + 0x8000), 0, 0};
    w95k_bxml_parse_14098b580(buf, ctx, lower);
    u64 sz = w95k_bxml_sz_14098c6c0(buf);
    u8* out = nullptr;
    if (sz) {
        out = static_cast<u8*>(w57a_AllocTagged(sz, 32, cfile, w95c_fnv1a_tail(cfile + 1), 332, 0));
        u64 out_ptr = reinterpret_cast<u64>(out);
        w95k_bxml_emit_14098c320(buf, &out_ptr);
        if (out) {
            w95k_bxml_fix_1409884b0(out, 0);
            void* old = nullptr;
            std::memcpy(&old, out + 8, 8);
            if (old) w57a_SMemFree(old, cfile, 396);
        }
        std::memcpy(out + 8, &out, 8);
        u64 z = 0;
        std::memcpy(out + 136, &z, 8);
    }
    for (u32 i = 0; i < arr.count; ++i) w57a_SMemFree(arr.data[i], hfile, 131);
    if (arr.data) w57a_SMemFree(arr.data, ".?AV?$TSFixedArray@PEAX$0CA@@@", -2);
    return out;
}

// 0x140A31AB0 (578B)
u32 JpegDecodeImage(W95kJpegObj* self) {
    if (!self->src_data) {
        w95k_fatal_1402054f0(0xF721120Bu);
        return 0;
    }
    u32 ok = 0;
    void** rows = nullptr;
    void* err_tbl[22]{};
    u8 cinfo[600]{};
    u8 jbuf[256]{};
    void* err_ptr = w95k_jpeg_err_1420a1970(err_tbl);
    std::memcpy(cinfo, &err_ptr, 8);
    err_tbl[0] = reinterpret_cast<void*>(&w95k_jpeg_err_cb_140a32e20);
    w95k_jpeg_create_1420a2100(cinfo);
    if (!w95k_setjmp_14258f960(jbuf, cinfo)) {
        w95k_jpeg_mem_1420a2800(cinfo, self->src_data, self->src_size);
        if (w95k_jpeg_hdr_1420a24e0(cinfo, 1) == 1) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\Jpeg.cpp";
            self->pixels = static_cast<u8*>(w57a_AllocTagged(3ULL * self->width * self->height, 1, file, w95c_fnv1a_tail(file + 1), 156, 0));
            rows = static_cast<void**>(w57a_AllocTagged(8ULL * self->height, 1, file, w95c_fnv1a_tail(file + 1), 158, 0));
            for (u32 y = 0; y < self->height; ++y) rows[y] = self->pixels + 3ULL * self->width * y;
            w95k_jpeg_start_1420a44d0(cinfo);
            u32 cur = 0, total = 0;
            std::memcpy(&total, cinfo + 120, 4);
            std::memcpy(&cur, cinfo + 152, 4);
            while (cur < total) {
                w95k_jpeg_read_1420a43f0(cinfo, rows + cur, total - cur);
                std::memcpy(&cur, cinfo + 152, 4);
            }
            w95k_jpeg_fin_1420a2360(cinfo);
            ok = 1;
        }
    }
    w95k_jpeg_dtor_1420a4980(cinfo);
    w57a_SMemFree(rows, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\Jpeg.cpp", 185);
    return ok;
}

// 0x14248E250 (574B)
u8 TableParserParseFloatGrid(W95kTableParser* self, float* out) {
    using HashFn = u64 (*)(const char*);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\TableParser.cpp";
    self->col_fn = reinterpret_cast<HashFn>(g_w95k_tbl_fns[self->desc->col_hash_kind * 2 + 1]);
    u64 csz = self->cols > (0xFFFFFFFFU / 4) ? static_cast<u64>(-1) : static_cast<u64>(self->cols) * 4;
    self->col_map = static_cast<u32*>(at_smem_alloc(csz, 3, file, w95c_fnv1a_tail(file + 1), 214));
    self->row_fn = reinterpret_cast<HashFn>(g_w95k_tbl_fns[self->desc->row_hash_kind * 2 + 1]);
    u64 rsz = self->rows > (0xFFFFFFFFU / 4) ? static_cast<u64>(-1) : static_cast<u64>(self->rows) * 4;
    self->row_map = static_cast<u32*>(at_smem_alloc(rsz, 3, file, w95c_fnv1a_tail(file + 1), 218));
    auto finish_tok = [&](char* tok, u32 row, u32 col) {
        while (*tok == ' ') ++tok;
        char* p = tok + 1;
        char* sp = nullptr;
        while (*p >= ' ') {
            if (sp) { if (*p != ' ') sp = nullptr; }
            else if (*p == ' ') sp = p;
            ++p;
        }
        if (sp) p = sp;
        *p = '\0';
        if (col && !row) { self->row_map[col - 1] = static_cast<u32>(self->row_fn(tok)); return; }
        u32 r = col ? self->row_map[col - 1] : 0;
        if (row) {
            if (col) out[self->col_map[row - 1] + self->cols * r] = w95k_atof_14052a4a0(tok);
            else self->col_map[row - 1] = static_cast<u32>(self->col_fn(tok));
        }
    };
    char* cur = self->text;
    char* end = self->text + self->text_len;
    char* tok = nullptr;
    bool in_eol = false;
    u32 row = 0, col = 0;
    for (; cur < end; ++cur) {
        if (*cur == '\r' || *cur == '\n') {
            if (!in_eol) {
                in_eol = true;
                if (tok) finish_tok(tok, row, col);
                ++row; col = 0; tok = nullptr;
            }
        } else {
            in_eol = false;
            if (*cur == '\t') {
                if (tok) { finish_tok(tok, row, col); ++col; tok = nullptr; }
            } else if (!tok) {
                tok = cur;
            }
        }
    }
    blz_free_14020a400(self->col_map);
    self->col_map = nullptr;
    blz_free_14020a400(self->row_map);
    self->row_map = nullptr;
    return 1;
}

// 0x1403FEE3E (547B)
void* GxD3d11AllocConstantBuffer(W95kGxDevice* dev, u8 stage, u32 slot, u32 size) {
    using MapFn = i32 (*)(void*, void*, u32, u32, u32, void*);
    const char* sfile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    const char* gfile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d11\\GxDeviceD3d11.cpp";
    auto ensure_scratch = [&](u32 need, i32 line) -> void* {
        if (dev->scratch_cap < need) {
            u64 alloc_sz = (static_cast<u64>(need) + 0xFFFFULL) & 0xFFFF0000ULL;
            if (alloc_sz < 0x100000ULL) alloc_sz = 0x100000ULL;
            dev->scratch_cap = alloc_sz;
            if (dev->scratch_buf) { w57a_SMemFree(dev->scratch_buf, sfile, 168); dev->scratch_buf = nullptr; }
            dev->scratch_buf = w57a_AllocTagged(alloc_sz, 13, gfile, w95c_fnv1a_tail(gfile + 1), line, 0);
        }
        return dev->scratch_buf;
    };
    if (!g_w95k_gx_use_gpu) return ensure_scratch(size, 3743);
    u8 mapped[32]{};
    i32 hr = static_cast<i32>(0x80004005u);
    void* buf = nullptr;
    u32 off = 0;
    if (g_w95k_gx_use_ring) {
        size = (size + 255u) & ~255u;
        W95kGxCbSlot* s = dev->active_slot;
        if (!s || ((s->size + 255u) & ~255u) + size > s->cap) s = static_cast<W95kGxCbSlot*>(w95k_gx_grow_1403f9950());
        else s->size = (s->size + 255u) & ~255u;
        off = s->size;
        buf = s->buf;
        s->off = off;
        s->size = off + size;
        if (buf) hr = reinterpret_cast<MapFn>((*static_cast<void***>(dev->ctx_b))[14])(dev->ctx_b, buf, 0, off ? 5u : 4u, 0, mapped);
        u32 idx = slot + 14u * stage;
        dev->cb_offs[idx] = off >> 4;
        dev->cb_sizes[idx] = size >> 4;
    } else {
        buf = w95k_gx_alloc_1403fca90(dev, size);
        if (buf) hr = reinterpret_cast<MapFn>((*static_cast<void***>(dev->ctx_a))[14])(dev->ctx_a, buf, 0, 4u, 0, mapped);
    }
    if (hr >= 0) {
        dev->bound_bufs[slot + 14u * stage] = buf;
        u8* p = nullptr;
        std::memcpy(&p, mapped, 8);
        return p + off;
    }
    gx_hr_error_1403ef760(&g_w95k_gx_log, hr, "ShaderConstantBufferLock Map failed");
    return ensure_scratch(size, 3781);
}

// 0x1409DCD80 (516B)
u8 GameTablesLoadByName(const char* name) {
    u32 idx = 0;
    for (; idx < 3; ++idx) {
        const char* tn = g_w95k_game_tbls[idx].name;
        const char* a = name;
        while (*a && *tn) {
            u8 ca = static_cast<u8>(*a);
            u8 cb = static_cast<u8>(*tn);
            if (ca >= 'A' && ca <= 'Z') ca += 32;
            if (cb >= 'A' && cb <= 'Z') cb += 32;
            if (ca != cb) break;
            ++a; ++tn;
        }
        if (*a == *tn) break;
    }
    if (idx >= 3) {
        w95k_con_log_1406cfa20(3, "No such game table: %s", name);
        return 0;
    }
    W95kGameTableState* st = &g_w95k_game_states[idx];
    if (st->index >= 3) return 0;
    W95kGameTableEntry* ent = &g_w95k_game_tbls[st->index];
    void* buf = nullptr;
    i32 sz = 0;
    if (!w95k_cas_read_1405aea90(ent->file_data_id, &buf, &sz, 0, 9)) {
        char err[536]{};
        char fname[272]{};
        w95k_cas_err_1405ace10(err, 512);
        w95k_cas_name_1423891d0(ent->file_data_id, fname, 260);
        w95k_con_log_1406cfa20(3, "Unable to load game table %s: %s\n", fname, err);
        return 0;
    }
    W95kTableParser p{reinterpret_cast<u64>(&w95k_tbl_cb_1409dcd10), reinterpret_cast<W95kTableDesc*>(ent), static_cast<char*>(buf), static_cast<u64>(sz), 0, 0, nullptr, nullptr, nullptr, nullptr};
    if (w95k_tbl_hdr_14248e110(&p)) {
        float* grid = nullptr;
        if (p.cols && p.rows) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameTablesClient\\tables.cpp";
            u64 count = static_cast<u64>(p.cols) * p.rows;
            u64 bytes = count > (0xFFFFFFFFU / 4) ? static_cast<u64>(-1) : count * 4;
            grid = static_cast<float*>(at_smem_alloc(bytes, 3, file, w95c_fnv1a_tail(file + 1), 132));
        }
        if (TableParserParseFloatGrid(&p, grid)) {
            if (st->data) blz_free_14020a400(st->data);
            st->data = grid;
            st->cols = p.cols;
            st->rows = p.rows;
        }
    }
    w95k_cas_free_1405b06b0(buf);
    return 1;
}

// 0x141515DD0 (512B)
void SmallMemAllocatorTrimPools(u8* base) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SmallMemAllocator\\SmallMemAllocator.cpp";
    auto* pools = reinterpret_cast<W95kSmallPool*>(base + 8);
    for (int i = 0; i < 25; ++i) {
        u32 sz = g_w95k_pool_sizes[i];
        W95kSmallPool* pool = &pools[i];
        if (sz <= 0x6000u) {
            if (32u * sz * pool->count < 0x800000u) continue;
            u64 stride = 32ULL * (sz + 17u);
            u32 per_slab = 0x200000u / static_cast<u32>(stride);
            bool locked = pool->use_lock != 0;
            if (locked) tact_mutex_lock_1404e0d10(pool->lock_buf);
            W95kPoolListNode dead{&dead, &dead, 0, 0, 0};
            W95kPoolListNode* cur = pool->head.next;
            while (cur != &pool->head) {
                W95kPoolListNode* n = cur;
                cur = cur->next;
                if (n->flags & 1u) {
                    if (n->flags & 4u) {
                        bool empty = true;
                        auto* p = reinterpret_cast<u8*>(n) + stride;
                        for (u32 k = 1; k < per_slab; ++k, p += stride) {
                            i32 f = 0; std::memcpy(&f, p + 24, 4);
                            if (f != -1) { empty = false; break; }
                        }
                        if (empty) {
                            n->prev->next = n->next;
                            n->next->prev = n->prev;
                            n->prev = dead.prev;
                            n->next = &dead;
                            dead.prev->next = n;
                            dead.prev = n;
                        }
                    } else {
                        n->flags |= 4u;
                    }
                }
            }
            for (W95kPoolListNode* n = dead.next; n != &dead; ) {
                W95kPoolListNode* slab = n;
                n = n->next;
                auto* p = reinterpret_cast<u8*>(slab) + stride;
                for (u32 k = 1; k < per_slab; ++k, p += stride) {
                    auto* ln = reinterpret_cast<W95kPoolListNode*>(p);
                    if (ln->next) { ln->prev->next = ln->next; ln->next->prev = ln->prev; }
                    ln->next = nullptr; ln->prev = nullptr;
                }
                if (slab->next) { slab->prev->next = slab->next; slab->next->prev = slab->prev; }
                slab->next = nullptr; slab->prev = nullptr;
                w57a_SMemFree(slab, file, 607);
                pool->count -= per_slab;
            }
            if (locked) tact_mutex_unlock_1404e0d40(pool->lock_buf);
        } else if (pool->count > 1 && 32u * sz * pool->count >= 0x400000u) {
            bool locked = pool->use_lock != 0;
            if (locked) tact_mutex_lock_1404e0d10(pool->lock_buf);
            if (pool->count > 1 && 32u * sz * pool->count >= 0x400000u) {
                for (W95kPoolListNode* cur = pool->head.next; cur != &pool->head; ) {
                    W95kPoolListNode* n = cur;
                    cur = cur->next;
                    if (n->flags & 4u) {
                        n->prev->next = n->next;
                        n->next->prev = n->prev;
                        n->next = nullptr; n->prev = nullptr;
                        w57a_SMemFree(n, file, 634);
                        --pool->count;
                    } else {
                        n->flags |= 4u;
                    }
                }
            }
            if (locked) tact_mutex_unlock_1404e0d40(pool->lock_buf);
        }
    }
}

// 0x1411E89C6 (509B)
u8 OsImeRefreshCandidateList(u32 mask) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsIME.cpp";
    for (u64 i = 0; i < g_w95k_ime_len; ++i) {
        if (g_w95k_ime_vec[i].cap_flags >= 0) w57a_SMemFree(g_w95k_ime_vec[i].data, ".D", -6);
    }
    g_w95k_ime_len = 0;
    void* hwnd = w95k_ime_hwnd_1411cfa20(0);
    void* himc = w95k_ime_get_1404f663b(hwnd);
    if (!himc) return 0;
    u32 idx = static_cast<u32>(-1);
    while (mask & 1u) { ++idx; mask >>= 1; }
    u32 sz = mask ? w95k_ime_cand_1404f6659(himc, idx, nullptr, 0) : 0;
    if (!sz) { w95k_ime_rel_1404f6641(hwnd, himc); return 0; }
    auto* cl = static_cast<W95kCandList*>(w57a_AllocTagged(sz, 19, file, w95c_fnv1a_tail(file + 1), 1071, 8));
    w95k_ime_cand_1404f6659(himc, idx, cl, sz);
    if (!cl->dwPageSize) {
        w95k_ime_notify_1404f665f(himc, 23, idx, 9);
        w57a_SMemFree(cl, file, 1075);
        w95k_ime_rel_1404f6641(hwnd, himc);
        return 0;
    }
    bool changed = false;
    while (cl->dwSelection < cl->dwPageStart) {
        changed = true;
        cl->dwPageStart = (cl->dwPageStart > cl->dwPageSize) ? (cl->dwPageStart - cl->dwPageSize) : 0;
    }
    while (cl->dwPageStart + cl->dwPageSize <= cl->dwSelection) {
        changed = true;
        cl->dwPageStart += cl->dwPageSize;
    }
    if (changed) {
        w95k_ime_notify_1404f665f(himc, 22, idx, cl->dwPageStart);
        w57a_SMemFree(cl, file, 1093);
        w95k_ime_rel_1404f6641(hwnd, himc);
        return 0;
    }
    g_w95k_ime_cnt = cl->dwCount;
    g_w95k_ime_pgst = cl->dwPageStart;
    g_w95k_ime_pgsz = cl->dwPageSize;
    g_w95k_ime_sel = cl->dwSelection;
    for (u32 i = 0; i < cl->dwPageSize; ++i) {
        W95kSmallStr s{s.inline_buf, 0, static_cast<i64>(0x800000000000000FULL), {}};
        u32 pos = i + cl->dwPageStart;
        if (pos < cl->dwCount) {
            w95k_ime_dec_1411ea8f0(reinterpret_cast<const char*>(cl) + cl->dwOffset[pos], &s);
            if (g_w95k_ime_len == (g_w95k_ime_cap & 0x7FFFFFFFFFFFFFFFULL)) w95k_ime_res_140214550(&g_w95k_ime_vec);
            W95kSmallStr* dst = &g_w95k_ime_vec[g_w95k_ime_len++];
            pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(dst), s.data, s.len);
        }
        if (s.cap_flags >= 0) w57a_SMemFree(s.data, ".D", -6);
    }
    w57a_SMemFree(cl, file, 1111);
    w95k_ime_rel_1404f6641(hwnd, himc);
    return 1;
}

} // namespace wow::core
