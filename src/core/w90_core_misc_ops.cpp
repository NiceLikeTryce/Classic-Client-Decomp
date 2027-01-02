#include "wow/core.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

using i32 = std::int32_t;
using i64 = std::int64_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

// ---- shared runtime hooks (canon names) ----
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940

// ---- globals used by the functions below ----
extern std::uint8_t g_w90c_gx_lock_142cb2968[]; // 0x142CB3568
extern std::uint8_t g_w90c_gx_ready_142cb2509; // 0x142CB3109
extern std::uint8_t g_w90c_gx_flag_142cb2b31; // 0x142CB3731
extern std::uint8_t g_w90c_gx_state_142cb2500[]; // 0x142CB3100
extern std::uint8_t g_w90c_gx_tail_142cb2b38[]; // 0x142CB3738
extern std::uint16_t g_w90c_view_wh_142b78c40[2]; // 0x142B79840
extern float g_w90c_aspect_142ca53d4; // 0x142CA5FD4
extern std::int32_t g_w90c_slot_tbl_14316fde4[]; // 0x1431709E4
extern std::uint8_t g_w90c_slot_on_143170770; // 0x143171370
extern std::uint8_t g_w90c_slot_skip_a_14316fda0; // 0x1431709A0
extern std::uint8_t g_w90c_slot_skip_b_14316fda2; // 0x1431709A2
extern std::uint8_t g_w90c_cal_gate_1431f0a5b; // 0x1431F165B

// ---- layouts (global scope so extern globals can use them) ----
struct W90cPtrVec {
    void** data;
    std::uint64_t len;
};
static_assert(sizeof(W90cPtrVec) == 16, "W90cPtrVec size");

struct W90cGxRecord {
    std::uint8_t pad00[17];
    std::uint8_t kind;
    std::uint8_t pad12[6];
    std::uint64_t handle;
};
static_assert(offsetof(W90cGxRecord, kind) == 0x11, "W90cGxRecord::kind");
static_assert(offsetof(W90cGxRecord, handle) == 0x18, "W90cGxRecord::handle");

struct W90cGxDeviceVtbl {
    void* pad00[58];
    void (*release_slot)(void* self, std::uint64_t handle, std::uint64_t zero);
};
static_assert(offsetof(W90cGxDeviceVtbl, release_slot) == 464, "W90cGxDeviceVtbl::release_slot");

struct W90cGxDevice {
    W90cGxDeviceVtbl* vtbl;
};

extern W90cPtrVec g_w90c_gx_ptrs_142cb2b40; // 0x142CB3740
extern W90cPtrVec g_w90c_gx_recs_142cb2b58; // 0x142CB3758
extern W90cGxDevice* g_w90c_gx_dev_142cb2958; // 0x142CB3558

struct W90cCalRow {
    std::uint32_t count;
    std::uint32_t pad04;
    void** items;
    std::uint8_t pad10[16];
};
static_assert(sizeof(W90cCalRow) == 32, "W90cCalRow size");

#pragma pack(push, 1)
struct W90cCalEntry {
    std::uint64_t key;
    std::uint8_t pad08[132];
    std::uint32_t value_a;
    std::uint8_t pad90[8];
    std::uint32_t value_b;
    std::uint8_t raw_tail[8];
};
#pragma pack(pop)
static_assert(offsetof(W90cCalEntry, value_a) == 140, "W90cCalEntry::value_a");
static_assert(offsetof(W90cCalEntry, value_b) == 152, "W90cCalEntry::value_b");
static_assert(offsetof(W90cCalEntry, raw_tail) == 156, "W90cCalEntry::raw_tail");

struct W90cCalOut {
    std::uint64_t key;
    std::uint32_t value_a;
    std::uint32_t value_b;
    std::uint64_t tail;
};
static_assert(sizeof(W90cCalOut) == 24, "W90cCalOut size");

struct W90cCalScratch {
    std::uint8_t pad00[32];
    std::uint64_t* out;
};
static_assert(offsetof(W90cCalScratch, out) == 32, "W90cCalScratch::out");

extern W90cCalRow g_w90c_cal_rows_1431f0aa0[]; // 0x1431F16A0
extern W90cCalOut g_w90c_cal_out_1431f1930; // 0x1431F2530

struct W90cNamePair {
    float key_a;
    float key_b;
    const char* name;
};
static_assert(sizeof(W90cNamePair) == 16, "W90cNamePair size");

struct W90cNameKey {
    std::int32_t key;
    std::int32_t pad04;
    const char* name;
};
static_assert(sizeof(W90cNameKey) == 16, "W90cNameKey size");

extern const W90cNamePair g_w90c_name_pairs_142777d20[5]; // 0x142778920
extern const W90cNameKey g_w90c_name_keys_142777cd0[2]; // 0x1427788D0

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;

constexpr u64 kHighBit = 0x8000000000000000ULL;
constexpr u64 kLowMask = 0x7FFFFFFFFFFFFFFFULL;

extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern i64 w90c_stream_write_1411cbe00(i64 stream, const char* buf, i32 len, char* scratch); // 0x1411CCA00
extern void w90c_dump_node_1415ee3d0(u64 node, i64 stream); // 0x1415EEFD0
extern u8 w90c_slot_check_1415652a0(u32 index); // 0x141565EA0
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline void* Adapt_w90_taxi_lookup_141484770(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
static inline void* Adapt_w90c_taxi_pick_141484700(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90c_taxi_pick_141484700(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern void w90c_ref_drop_141a56a30(void* ref); // 0x141A57630
extern std::int64_t w90c_ref_hold_141a55750(void* ref); // 0x141A56350
extern u8 w90c_validate_141c49a70(const void* p, i64 flags); // 0x141C49A70
extern void* w90c_vec144_grow_140b69870(void* vec, u64 count); // 0x140B6A470
extern void w90c_vec144_elem_copy_140aeaa00(void* dst, const void* src); // 0x140AEB600
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void w90c_osnet_node_close_1411d5800(void* node, i32 mode); // 0x1411D5800
extern void w90c_vec_clear_140402970(void* vec); // 0x140402970
extern void w90c_gx_release_1403efde0(void* state, u64 handle, u32 kind, i32 zero); // 0x1403F09E0
extern void w90c_gx_flush_1403fc770(void* state); // 0x1403FD370
extern void w90c_gx_reset_1403f83b0(void* state); // 0x1403F8FB0
extern void tp_event_pulse_1404f1730(void* ev); // 0x1404F2330
extern u8 w90c_cal_ready_141908120(); // 0x141908D20
extern void w90c_cal_scratch_init_140a54810(void* scratch); // 0x140A55410
extern void w90c_cal_scratch_commit_1409bc2d0(void* scratch); // 0x1409BCED0
extern u8 db2_get_u8_14157fbe0(const void* rec); // 0x14157FBE0
extern float db2_get_flt_141580a00(const void* rec); // 0x141580A00
extern u16 db2_get_u16_14157ffd0(const void* rec); // 0x14157FFD0
extern u16 db2_get_u16_1415801e0(const void* rec); // 0x1415801E0
extern u8 db2_w5_cu8b_14157fdc0(const void* rec); // 0x14157FDC0
extern float db2_get_flt_141580810(const void* rec); // 0x141580810
extern float db2_get_m2flt_141580bf0(const void* rec); // 0x141580BF0
extern float db2_w5_cflt_141581a60(const void* rec); // 0x141581A60
extern u16 db2_w4_c8u16_1415803f0(const void* rec); // 0x1415803F0
extern float db2_w5_cflt_141580e00(const void* rec); // 0x141580E00
extern u16 db2_w5_cu16b_141580600(const void* rec); // 0x141580600
extern float db2_w5_cflt_141581850(const void* rec); // 0x141581850
extern float db2_w5_upg_cflt_141581010(const void* rec); // 0x141581010
extern float db2_w5_cflt_141581220(const void* rec); // 0x141581220
extern float db2_w5_cflt_141581430(const void* rec); // 0x141581430
extern float w90c_db2_flt_141580a40(const void* rec); // 0x141581640
extern u32 w90c_ds_check_1405b82d0(void* store, u32 pos, u32 len); // 0x1405B8ED0

u32 fnv1a_w90c(const char* s) {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

float bits_to_float(u32 bits) {
    float f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

} // namespace

// ---- layouts private to single functions ----
struct W90cDumpCtx {
    u8 pad00[0xF08];
    i32 link_offset;
    u8 pad0F0C[0x0C];
    u64 head;
};
static_assert(offsetof(W90cDumpCtx, link_offset) == 3848, "W90cDumpCtx::link_offset");
static_assert(offsetof(W90cDumpCtx, head) == 3864, "W90cDumpCtx::head");

struct W90cAuraRow {
    u8 pad00[824];
    void* extra;
    u8 pad338[8];
    i64 extra_cap;
};
static_assert(offsetof(W90cAuraRow, extra) == 824, "W90cAuraRow::extra");
static_assert(offsetof(W90cAuraRow, extra_cap) == 840, "W90cAuraRow::extra_cap");
static_assert(sizeof(W90cAuraRow) == 848, "W90cAuraRow size");

struct W90cAuraDebugInfo {
    u64 head_a;
    u64 head_b;
    W90cAuraRow* rows;
    u64 row_count;
    u8 pad20[8];
    u64 total;
    u32 total_hi;
    u8 pad34[12];
    u64 mark;
    u8 pad48[8];
    u32 slot_a;
    u8 slot_a_on;
    u8 pad55[127];
    u32 slot_b;
    u8 slot_b_on;
    u8 pad0D9[127];
    u32 slot_c;
    u8 slot_c_on;
    u8 pad15D[63];
    u32 slot_d;
    u8 slot_d_on;
    u8 pad1A1[263];
    u64 acc_a;
    u8 pad2B0[16];
    u64 acc_b;
    u8 pad2D8[16];
    u64 acc_c;
    u8 pad2F0[16];
    u64 acc_d;
    u8 pad2F8[8];
    u64 tail_a[2];
    u64 tail_b[2];
};
static_assert(offsetof(W90cAuraDebugInfo, rows) == 16, "W90cAuraDebugInfo::rows");
static_assert(offsetof(W90cAuraDebugInfo, row_count) == 24, "W90cAuraDebugInfo::row_count");
static_assert(offsetof(W90cAuraDebugInfo, total) == 40, "W90cAuraDebugInfo::total");
static_assert(offsetof(W90cAuraDebugInfo, mark) == 64, "W90cAuraDebugInfo::mark");
static_assert(offsetof(W90cAuraDebugInfo, slot_a) == 80, "W90cAuraDebugInfo::slot_a");
static_assert(offsetof(W90cAuraDebugInfo, slot_b) == 212, "W90cAuraDebugInfo::slot_b");
static_assert(offsetof(W90cAuraDebugInfo, slot_c) == 344, "W90cAuraDebugInfo::slot_c");
static_assert(offsetof(W90cAuraDebugInfo, slot_d) == 412, "W90cAuraDebugInfo::slot_d");
static_assert(offsetof(W90cAuraDebugInfo, acc_a) == 680, "W90cAuraDebugInfo::acc_a");
static_assert(offsetof(W90cAuraDebugInfo, acc_b) == 704, "W90cAuraDebugInfo::acc_b");
static_assert(offsetof(W90cAuraDebugInfo, acc_c) == 728, "W90cAuraDebugInfo::acc_c");
static_assert(offsetof(W90cAuraDebugInfo, acc_d) == 752, "W90cAuraDebugInfo::acc_d");
static_assert(offsetof(W90cAuraDebugInfo, tail_a) == 768, "W90cAuraDebugInfo::tail_a");
static_assert(offsetof(W90cAuraDebugInfo, tail_b) == 784, "W90cAuraDebugInfo::tail_b");

struct W90cDb2Params {
    i32 slot[28];
};
static_assert(sizeof(W90cDb2Params) == 112, "W90cDb2Params size");

struct W90cListLink {
    W90cListLink* next;
    W90cListLink* prev;
};

struct W90cDualListSlot {
    W90cListLink primary;
    u8 pad10[16];
    W90cListLink secondary;
    u8 pad30[32];
};
static_assert(sizeof(W90cDualListSlot) == 80, "W90cDualListSlot size");
static_assert(offsetof(W90cDualListSlot, secondary) == 32, "W90cDualListSlot::secondary");

struct W90cDualListHolder {
    u8 pad00[16];
    W90cDualListSlot slots[25];
};
static_assert(sizeof(W90cDualListHolder) == 2016, "W90cDualListHolder size");

struct W90cPositioner {
    u8 pad00[4];
    u32 dirty_flags;
    u32 mode_flags;
    u8 pad0C[4];
    u64 target[2];
    u8 pad20[16];
    void* ref;
    u8 pad38[160];
    u8 state_flags;
};
static_assert(offsetof(W90cPositioner, target) == 16, "W90cPositioner::target");
static_assert(offsetof(W90cPositioner, ref) == 48, "W90cPositioner::ref");
static_assert(offsetof(W90cPositioner, state_flags) == 216, "W90cPositioner::state_flags");

struct W90cPairNode {
    void* pad00;
    void* inner;
};

struct W90cRefVtbl {
    void* pad00[3];
    void* (*resolve)(void* self);
};
static_assert(offsetof(W90cRefVtbl, resolve) == 24, "W90cRefVtbl::resolve");

struct W90cRefObj {
    W90cRefVtbl* vtbl;
};

struct W90cElem144 {
    u32 word[4];
    u8 body[120];
    u8 flag;
    u8 pad89[7];
};
static_assert(sizeof(W90cElem144) == 144, "W90cElem144 size");

struct W90cVec144 {
    W90cElem144* data;
    u64 len;
    u64 cap;
};

struct W90cWStr {
    u16* data;
    u64 len;
    u64 cap;
};

struct W90cListNode56 {
    W90cListNode56* next;
    W90cListNode56* prev;
    u64 cell_a;
    u64 cell_b;
    u64 copy_lo;
    u64 copy_hi;
    u64 tail;
};
static_assert(sizeof(W90cListNode56) == 56, "W90cListNode56 size");

struct W90cListHead {
    u8 pad00[16];
    u64 size;
};

struct W90cBindDeviceVtbl {
    void* pad00[68];
    void (*set_bindings)(void* self, u32 index, i64 count, i64* values, i64 zero);
};
static_assert(offsetof(W90cBindDeviceVtbl, set_bindings) == 544, "W90cBindDeviceVtbl::set_bindings");

struct W90cBindDevice {
    W90cBindDeviceVtbl* vtbl;
};

struct W90cBindTable {
    u8 pad00[64];
    u32 slot_id[256];
    W90cBindDevice* device;
    u8 pad448[120];
    u64 bound[8];
    u32 bound_mask;
    u8 dirty;
};
static_assert(offsetof(W90cBindTable, slot_id) == 64, "W90cBindTable::slot_id");
static_assert(offsetof(W90cBindTable, device) == 1088, "W90cBindTable::device");
static_assert(offsetof(W90cBindTable, bound) == 1216, "W90cBindTable::bound");
static_assert(offsetof(W90cBindTable, bound_mask) == 1280, "W90cBindTable::bound_mask");
static_assert(offsetof(W90cBindTable, dirty) == 1284, "W90cBindTable::dirty");

struct W90cBindSource {
    u8 pad00[8];
    i32 token;
    u8 pad0C[4];
    u64 handle;
};
static_assert(offsetof(W90cBindSource, handle) == 16, "W90cBindSource::handle");

struct W90cDataStore {
    u8 pad00[8];
    u8* data;
    u32 base;
    u8 pad14[4];
    u32 size;
    u32 pos;
};
static_assert(offsetof(W90cDataStore, data) == 8, "W90cDataStore::data");
static_assert(offsetof(W90cDataStore, pos) == 28, "W90cDataStore::pos");

struct W90cOsVtbl {
    void* pad00[15];
    i64 (*dispatch)(void* self, void* node);
};
static_assert(offsetof(W90cOsVtbl, dispatch) == 120, "W90cOsVtbl::dispatch");

struct W90cOsConn {
    W90cOsVtbl* vtbl;
    u8 pad08[120];
    u8 lock[64];
    u8 pad88[8];
    u64 head;
};
static_assert(offsetof(W90cOsConn, lock) == 128, "W90cOsConn::lock");
static_assert(offsetof(W90cOsConn, head) == 200, "W90cOsConn::head");

struct W90cOsNode {
    u8 pad00[56];
    i32 state;
};
static_assert(offsetof(W90cOsNode, state) == 56, "W90cOsNode::state");

struct W90cOsMsg {
    u8 pad00[40];
    i32 state;
};
static_assert(offsetof(W90cOsMsg, state) == 40, "W90cOsMsg::state");

namespace wow::core {

// 0x1402B2406 (208B)
char* U32ToAscii10(char* out, std::uint32_t value) {
    out[0] = static_cast<char>('0' + value / 1000000000u);
    std::uint32_t rest = value % 1000000000u;
    for (int i = 9; i >= 1; --i) {
        out[i] = static_cast<char>('0' + rest % 10u);
        rest /= 10u;
    }
    return out + 10;
}

// 0x1402B22A0 (206B)
char* U32ToAsciiTrimmed(char* out, std::uint32_t value) {
    static const std::int32_t kThresholds[7] = {9, 99, 999, 9999, 99999, 999999, 9999999};
    const std::int32_t signed_value = static_cast<std::int32_t>(value);
    std::uint32_t extra = 0;
    for (std::int32_t t : kThresholds) {
        extra += (signed_value > t) ? 1u : 0u;
    }
    std::uint64_t q[8];
    char d[8];
    std::uint64_t cur = value;
    for (int i = 0; i < 8; ++i) {
        q[i] = (26843546ULL * static_cast<std::uint32_t>(cur)) >> 28;
        d[i] = static_cast<char>(static_cast<std::uint32_t>(cur) - 10u * static_cast<std::uint32_t>(q[i]) + 48u);
        cur = q[i];
    }
    char* end = out + extra + 1;
    for (std::uint32_t i = 0; i <= extra; ++i) {
        end[-1 - static_cast<std::ptrdiff_t>(i)] = d[i];
    }
    return end;
}

// 0x1415EF74E (183B)
void DumpVersionAndEntries(std::int64_t stream, W90cDumpCtx* ctx) {
    if (ctx == nullptr || stream == -1) {
        return;
    }
    char text[136];
    char scratch = 0;
    const std::int32_t n = aurora_snprintf_14020c530(text, 128, "Version: %d\n", 1);
    w90c_stream_write_1411cbe00(stream, text, n, &scratch);
    const std::uint64_t head = ctx->head;
    std::uint64_t cursor = 0;
    bool usable = true;
    if ((head & 1u) == 0) {
        usable = (head == 0);
    }
    if (!usable) {
        cursor = head;
    }
    while ((cursor & 1u) == 0 && cursor != 0) {
        std::uint64_t next = 0;
        std::memcpy(&next, reinterpret_cast<const u8*>(cursor + static_cast<std::int64_t>(ctx->link_offset) + 8), sizeof(next));
        w90c_dump_node_1415ee3d0(cursor, stream);
        cursor = next;
    }
}

// 0x140B91510 (181B)
void UnitAuraDebugInfoReset(W90cAuraDebugInfo* info) {
    static constexpr const char kTag[] = ".?AUUnitAuraEffectDebugInfo@@";
    W90cAuraRow* row = info->rows;
    info->head_a = 0;
    info->head_b = 0;
    W90cAuraRow* const end = row + info->row_count;
    for (; row != end; ++row) {
        if (row->extra_cap >= 0) {
            sub_14020B190(row->extra, kTag, -6, 0);
            row->extra = nullptr;
        }
    }
    info->row_count = 0;
    info->total = 0;
    info->total_hi = 0;
    info->mark = 0;
    info->slot_a = 0;
    info->slot_a_on = 0;
    info->slot_b = 0;
    info->slot_b_on = 0;
    info->slot_c = 0;
    info->slot_c_on = 0;
    info->slot_d = 0;
    info->slot_d_on = 0;
    info->acc_a = 0;
    info->acc_b = 0;
    info->acc_c = 0;
    info->acc_d = 0;
    info->tail_a[0] = 0;
    info->tail_a[1] = 0;
    info->tail_b[0] = 0;
    info->tail_b[1] = 0;
}

// 0x141581DBE (176B)
void Db2FillSpellVisualParams(W90cDb2Params* out, const std::uint8_t* record) {
    if (out == nullptr) {
        return;
    }
    out->slot[0] = 0;
    auto put_f = [out](int index, float v) { std::memcpy(&out->slot[index], &v, sizeof(v)); };
    if (record != nullptr) {
        const void* rec = record + 4;
        out->slot[1] = static_cast<std::int8_t>(db2_get_u8_14157fbe0(rec));
        put_f(2, db2_get_flt_141580a00(rec));
        out->slot[3] = static_cast<std::int16_t>(db2_get_u16_14157ffd0(rec));
        out->slot[4] = static_cast<std::int16_t>(db2_get_u16_1415801e0(rec));
        out->slot[5] = static_cast<std::int8_t>(db2_w5_cu8b_14157fdc0(rec));
        put_f(6, db2_get_flt_141580810(rec));
        put_f(7, db2_get_m2flt_141580bf0(rec));
        put_f(8, db2_w5_cflt_141581a60(rec));
        out->slot[9] = static_cast<std::int16_t>(db2_w4_c8u16_1415803f0(rec));
        put_f(10, db2_w5_cflt_141580e00(rec));
        out->slot[11] = static_cast<std::int16_t>(db2_w5_cu16b_141580600(rec));
        put_f(12, db2_w5_cflt_141581850(rec));
        put_f(13, db2_w5_upg_cflt_141581010(rec));
        put_f(14, db2_w5_cflt_141581220(rec));
        put_f(15, db2_w5_cflt_141581430(rec));
        put_f(16, w90c_db2_flt_141580a40(rec));
        out->slot[19] = 1279;
        out->slot[17] = 1120403456;
        out->slot[18] = 1120403456;
    } else {
        out->slot[1] = -1;
        out->slot[2] = 1065353216;
        out->slot[3] = -10000;
        out->slot[4] = -10000;
        out->slot[5] = 0;
        out->slot[6] = 1065353216;
        out->slot[7] = 1065353216;
        out->slot[8] = 1065353216;
        out->slot[9] = -2602;
        out->slot[10] = 1004888130;
        out->slot[11] = 200;
        out->slot[12] = 1010055512;
        out->slot[13] = 1048576000;
        out->slot[14] = 0;
        out->slot[15] = 1167867904;
        out->slot[16] = 1132068864;
        out->slot[17] = 0;
        out->slot[18] = 0;
        out->slot[19] = 831;
    }
    for (int i = 20; i < 28; ++i) {
        out->slot[i] = 1065353216;
    }
}

// 0x14024EBA0 (168B)
float ClampAspectScale(float value) {
    const bool have_view = g_w90c_view_wh_142b78c40[0] != 0 && g_w90c_view_wh_142b78c40[1] != 0;
    const float view_ratio = have_view
        ? static_cast<float>(g_w90c_view_wh_142b78c40[0]) / static_cast<float>(g_w90c_view_wh_142b78c40[1])
        : 1.0f;
    float v = value;
    if (g_w90c_aspect_142ca53d4 > view_ratio) {
        const float limit = view_ratio / g_w90c_aspect_142ca53d4;
        v = (value <= limit) ? value : limit;
    }
    if (v >= 0.63999999f) {
        return (v > 1.15f) ? bits_to_float(0x3F933333u) : v;
    }
    return 0.63999999f;
}

// 0x14151510C (169B)
W90cDualListHolder* DualListHolderScalarDtor(W90cDualListHolder* holder, std::uint8_t flags) {
    for (int i = 24; i >= 0; --i) {
        W90cDualListSlot& slot = holder->slots[i];
        for (W90cListLink* n = slot.secondary.next; n != &slot.secondary;) {
            W90cListLink* next = n->next;
            n->prev = nullptr;
            n->next = nullptr;
            n = next;
        }
        slot.secondary.prev = nullptr;
        slot.secondary.next = nullptr;
        for (W90cListLink* n = slot.primary.next; n != &slot.primary;) {
            W90cListLink* next = n->next;
            n->prev = nullptr;
            n->next = nullptr;
            n = next;
        }
        slot.primary.prev = nullptr;
        slot.primary.next = nullptr;
    }
    if ((flags & 1u) != 0) {
        blz_free_sized_14020a260(holder, 2000);
    }
    return holder;
}

// 0x140981B70 (174B)
const char* LookupNameByFloatPair(float key_a, float key_b) {
    for (const W90cNamePair& e : g_w90c_name_pairs_142777d20) {
        if (std::fabs(key_a - e.key_a) < 0.001 && std::fabs(key_b - e.key_b) < 0.001) {
            return e.name;
        }
    }
    return "UNKNOWN";
}

// 0x140981880 (125B)
const char* LookupNameByKey(std::int32_t key) {
    for (const W90cNameKey& e : g_w90c_name_keys_142777cd0) {
        if (e.key == key) {
            return e.name;
        }
    }
    return "UNKNOWN";
}

// 0x141581CF0 (171B)
std::int32_t ScanActiveSlotValue() {
    if (g_w90c_slot_on_143170770 == 0) {
        return 0;
    }
    for (std::uint32_t slot = 15;; --slot) {
        const std::int32_t value = g_w90c_slot_tbl_14316fde4[11 * slot];
        const bool skip = value < 0 || (w90c_slot_check_1415652a0(slot) != 0 && g_w90c_slot_skip_a_14316fda0 == 0) ||
                          (slot == 8 && g_w90c_slot_skip_b_14316fda2 != 0);
        if (!skip) {
            return value;
        }
        if (slot == 0) {
            return 0;
        }
    }
}

// 0x1409D1E80 (150B)
std::int64_t PositionerSetTarget(W90cPositioner* self, const std::uint64_t* target) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\Positioner.cpp";
    if (self->target[0] == target[0] && self->target[1] == target[1]) {
        return static_cast<std::int64_t>(target[1]);
    }
    self->target[0] = target[0];
    self->target[1] = target[1];
    self->dirty_flags |= 0x710u;
    auto* node = static_cast<W90cPairNode*>(
        Adapt_w90_taxi_lookup_141484770(const_cast<std::uint64_t*>(target), 1, kFile, 2677));
    const char kind = aurora_fs_available_14020a9a0() ? 1 : 0;
    void* picked = Adapt_w90c_taxi_pick_141484700(const_cast<std::uint64_t*>(target), static_cast<std::int32_t>(kind), kFile, 2678);
    std::int64_t result = reinterpret_cast<std::int64_t>(picked);
    void* fresh = nullptr;
    if (node == nullptr) {
        if (picked == nullptr) {
            return result;
        }
        if ((self->state_flags & 0x10u) != 0 || (self->mode_flags & 0x4000000u) != 0) {
            fresh = static_cast<W90cRefObj*>(picked)->vtbl->resolve(picked);
        } else {
            fresh = w90c_ref_make_141295540(picked);
        }
    } else if (node->inner != nullptr) {
        fresh = w90c_ref_make_141295540(node->inner);
    }
    if (self->ref != nullptr) {
        w90c_ref_drop_141a56a30(self->ref);
    }
    self->ref = fresh;
    if (fresh != nullptr) {
        return w90c_ref_hold_141a55750(fresh);
    }
    return result;
}

// 0x1424E1110 (127B)
bool NameFieldIsValid(const std::uint8_t* record) {
    if (record[0] != 0) {
        bool terminated = false;
        for (std::uint32_t i = 0; i < 0x41; ++i) {
            if (record[i] == 0) {
                terminated = true;
                break;
            }
        }
        if (!terminated) {
            return false;
        }
    }
    return w90c_validate_141c49a70(record + 72, 1281) != 0;
}

// 0x140B66BD0 (126B)
void Vec144Assign(W90cVec144* dst, W90cVec144* src) {
    if (static_cast<std::int64_t>(src->cap) < 0) {
        dst->len = 0;
        const W90cElem144* first = src->data;
        const u64 count = src->len;
        const W90cElem144* last = first + count;
        const u64 have = dst->cap & kLowMask;
        if (count > have || static_cast<std::int64_t>(dst->cap) >= 0) {
            dst->data = static_cast<W90cElem144*>(w90c_vec144_grow_140b69870(dst, count));
            dst->cap = count & kLowMask;
        }
        W90cElem144* out = dst->data;
        for (const W90cElem144* in = first; in != last; ++in, ++out) {
            if (out != nullptr) {
                out->word[0] = in->word[0];
                out->word[1] = in->word[1];
                out->word[2] = in->word[2];
                out->word[3] = in->word[3];
                w90c_vec144_elem_copy_140aeaa00(out->body, in->body);
                out->flag = in->flag;
            }
        }
        dst->len = count;
    } else {
        dst->cap &= kLowMask;
        dst->data = src->data;
        dst->len = src->len;
        dst->cap = src->cap & kLowMask;
        src->data = nullptr;
        src->len = 0;
        src->cap &= kHighBit;
    }
}

// 0x140A9CDF0 (110B)
W90cWStr* WStrAssign(W90cWStr* dst, W90cWStr* src) {
    static constexpr const char kTag[] = ".G";
    if (dst == src) {
        return dst;
    }
    if (static_cast<std::int64_t>(dst->cap) >= 0) {
        sub_14020B190(dst->data, kTag, -6, 0);
        dst->data = nullptr;
    }
    if (static_cast<std::int64_t>(src->cap) < 0) {
        const u64 old_cap = dst->cap;
        dst->len = 0;
        const u16* in = src->data;
        const u64 count = src->len;
        const u16* const last = in + count;
        if (count > (old_cap & kLowMask) || static_cast<std::int64_t>(old_cap) >= 0) {
            dst->data = static_cast<u16*>(
                sub_14020B0A0(static_cast<std::int32_t>(2 * count), 11, kTag, fnv1a_w90c(kTag), -6, 0));
            dst->cap = count & kLowMask;
        }
        u16* out = dst->data;
        while (in != last) {
            *out++ = *in++;
        }
        dst->len = count;
    } else {
        dst->cap &= kLowMask;
        dst->data = src->data;
        dst->len = src->len;
        dst->cap = src->cap & kLowMask;
        src->cap &= kHighBit;
        src->data = nullptr;
        src->len = 0;
    }
    return dst;
}

// 0x1406DA8A0 (102B)
W90cListNode56** ListInsertRangeAfter(W90cListHead* list, W90cListNode56** out, W90cListNode56* pos,
                                      const W90cListNode56* first, const W90cListNode56* last) {
    static constexpr const char kTag[] =
        ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@U?$JamToCache@UJamCliPetitionInfo@@$01@@UDataCacheIDKeyTraits@@@@@blz@@";
    W90cListNode56* head = pos;
    if (first == last) {
        *out = pos;
        return out;
    }
    do {
        auto* node = static_cast<W90cListNode56*>(
            sub_14020B0A0(56, 11, kTag, fnv1a_w90c(kTag), -6, 0));
        if (node != nullptr) {
            node->cell_a = 0;
            node->cell_b = 0;
            node->copy_lo = first->copy_lo;
            node->copy_hi = first->copy_hi;
            node->tail = first->tail;
        }
        node->next = pos->next;
        node->prev = pos;
        pos->next = node;
        node->next->prev = node;
        ++list->size;
        first = first->prev;
        if (head == pos) {
            head = node;
        }
    } while (first != last);
    *out = head;
    return out;
}

// 0x140401A40 (127B)
// 0x140401AC0 (124B)
void BindTableSetSlot(W90cBindTable* table, std::uint8_t group, std::uint32_t index, const W90cBindSource* src) {
    if (g_w90c_gx_ready_142cb2509 == 0) {
        return;
    }
    const std::int32_t token = (src != nullptr) ? src->token : 0;
    const std::uint32_t slot = index + (static_cast<std::uint32_t>(group) << 6);
    if (table->slot_id[slot] == static_cast<std::uint32_t>(token)) {
        return;
    }
    table->slot_id[slot] = static_cast<std::uint32_t>(token);
    const std::uint32_t bit = 1u << (index & 0x1Fu);
    if (src != nullptr) {
        std::int64_t handle = static_cast<std::int64_t>(src->handle);
        if (group == 3) {
            table->device->vtbl->set_bindings(table->device, index, 1, &handle, 0);
        } else if (table->bound[index] != static_cast<std::uint64_t>(handle)) {
            table->bound[index] = static_cast<std::uint64_t>(handle);
            table->dirty = 1;
            if (handle != 0) {
                table->bound_mask |= bit;
            } else {
                table->bound_mask &= ~bit;
            }
        }
    } else {
        std::int64_t zero = 0;
        if (group == 3) {
            table->device->vtbl->set_bindings(table->device, index, 1, &zero, 0);
        } else if (table->bound[index] != 0) {
            table->bound[index] = 0;
            table->dirty = 1;
            table->bound_mask &= ~bit;
        }
    }
}

// 0x1405B9B40 (132B)
W90cDataStore* DataStoreReadCString(W90cDataStore* store, const char** out) {
    const char* text = nullptr;
    if (w90c_ds_check_1405b82d0(store, store->pos, store->size - store->pos) != 0) {
        text = reinterpret_cast<const char*>(store->data + (store->pos - store->base));
    }
    *out = text;
    store->pos += static_cast<std::uint32_t>(std::strlen(text) + 1);
    return store;
}

// 0x1411D84F0 (167B)
std::int64_t OsTcpDrainOutput(W90cOsConn* conn, W90cOsMsg* msg) {
    static constexpr const char kTag[] = ".?AV?$TSList@UOUTPUT@OsNet@@V?$TSGetLink@UOUTPUT@OsNet@@@@$07@@";
    dx12_desc_lock_1404e1320(conn->lock);
    msg->state = 2;
    for (;;) {
        auto* node = reinterpret_cast<W90cOsNode*>(conn->head);
        if ((reinterpret_cast<std::uint64_t>(node) & 1u) != 0 || node == nullptr) {
            break;
        }
        if (node->state != 2) {
            return conn->vtbl->dispatch(conn, node);
        }
        w90c_osnet_node_close_1411d5800(node, 0);
        sub_14020B190(node, kTag, -2, 0);
    }
    dx12_desc_unlock_1404e1360(conn->lock);
    return 0;
}

// 0x1403F6E70 (256B)
void GxDeferredCleanup() {
    tact_mutex_lock_1404e0d10(g_w90c_gx_lock_142cb2968);
    for (void** it = g_w90c_gx_ptrs_142cb2b40.data; it != g_w90c_gx_ptrs_142cb2b40.data + g_w90c_gx_ptrs_142cb2b40.len; ++it) {
        if (g_w90c_gx_ready_142cb2509 != 0) {
            g_w90c_gx_dev_142cb2958->vtbl->release_slot(g_w90c_gx_dev_142cb2958, reinterpret_cast<std::uint64_t>(*it), 0);
        }
    }
    w90c_vec_clear_140402970(&g_w90c_gx_ptrs_142cb2b40);
    if (g_w90c_gx_ready_142cb2509 != 0) {
        for (void** it = g_w90c_gx_recs_142cb2b58.data; it != g_w90c_gx_recs_142cb2b58.data + g_w90c_gx_recs_142cb2b58.len; ++it) {
            const auto* rec = static_cast<const W90cGxRecord*>(*it);
            w90c_gx_release_1403efde0(g_w90c_gx_state_142cb2500, rec->handle, rec->kind, 0);
        }
    }
    g_w90c_gx_recs_142cb2b58.len = 0;
    w90c_gx_flush_1403fc770(g_w90c_gx_state_142cb2500);
    w90c_gx_reset_1403f83b0(g_w90c_gx_state_142cb2500);
    g_w90c_gx_flag_142cb2b31 = 0;
    tact_mutex_unlock_1404e0d40(g_w90c_gx_lock_142cb2968);
    tp_event_pulse_1404f1730(g_w90c_gx_tail_142cb2b38);
}

// 0x14190490F (241B)
bool CalendarEntryFetch(std::int32_t group, std::uint32_t kind, std::uint32_t index) {
    if (g_w90c_cal_gate_1431f0a5b != 0) {
        return false;
    }
    if (static_cast<std::uint32_t>(group + 1) > 2u || kind >= 0x1Fu) {
        return false;
    }
    const W90cCalRow& row = g_w90c_cal_rows_1431f0aa0[kind + 31u * static_cast<std::uint32_t>(group + 1)];
    if (index >= row.count) {
        return false;
    }
    if (w90c_cal_ready_141908120() == 0) {
        return false;
    }
    if (index >= row.count) {
        return false;
    }
    const auto* entry = static_cast<const W90cCalEntry*>(row.items[index]);
    if (entry == nullptr) {
        return false;
    }
    std::uint32_t flags = 0;
    std::memcpy(&flags, entry->raw_tail + 4, sizeof(flags));
    if ((flags & 0xD43u) != 0) {
        W90cCalScratch scratch{};
        w90c_cal_scratch_init_140a54810(&scratch);
        *scratch.out = entry->key;
        w90c_cal_scratch_commit_1409bc2d0(&scratch);
        g_w90c_cal_gate_1431f0a5b = 1;
        return true;
    }
    g_w90c_cal_out_1431f1930.key = entry->key;
    g_w90c_cal_out_1431f1930.value_a = entry->value_a;
    g_w90c_cal_out_1431f1930.value_b = entry->value_b;
    std::memcpy(&g_w90c_cal_out_1431f1930.tail, entry->raw_tail, sizeof(std::uint64_t));
    return true;
}

} // namespace wow::core
