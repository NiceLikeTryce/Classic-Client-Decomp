#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct CoreBitStoreEntry {
    u8 pad00[0x08];
    u64 base;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 count;
};

struct CoreBitFieldMeta {
    u8 pad00[0x38];
    u32 modeA;
    u32 bitPosA;
    u32 bitWidthA;
    u8 pad44[0x6C];
    u32 modeB;
    u32 bitPosB;
    u32 bitWidthB;
};

struct CoreBitTableA {
    u8 pad00[0x10];
    const u16* values;
};

struct CoreBitTableB {
    u8 pad00[0x38];
    const u16* values;
};

struct CoreBitCtx {
    u8 pad00[0x10];
    CoreBitFieldMeta* meta;
    u8 pad18[0x28];
    void* tables;
    u8 pad48[0xF8];
    CoreBitStoreEntry* store;
};

struct CoreFallbackCfg {
    u8 pad00[0x08];
    i32 baseOffset;
};

struct CoreCallbackObj {
    u8 pad00[0x08];
    void* owner;
};

struct CoreVtblHolder {
    void* vtbl;
};

struct CoreFlagUnit {
    u8 pad00[0x1EC];
    u32 flags;
};

struct CoreGuid16 {
    u64 lo;
    u64 hi;
};

struct CoreEventCtx {
    u8 pad00[0x4228];
    void (*fnA)(u64, const void*);
    void* pad4230;
    void (*fnB)(u64, const void*);
    void (*fnC)(u64, const void*);
};

struct CoreFmtOut {
    u8 pad00[0x10];
    u64 written;
    char* cur;
};

struct CoreLuaPair {
    u8 pad00[0x08];
    void* inner;
    u32 flags;
};

struct CorePtrArray {
    void** data;
    i64 count;
    i64 capacity;
};

struct CoreNamedGuidObj {
    void* vtbl;
    u8 pad08[0x4AC];
    CoreGuid16 guid;
};

struct CoreUnitRef {
    void* vtbl;
    u8 pad08[0x20];
    void* target;
};

struct CoreCvarScope {
    u64 handle;
};

struct CoreCvarEntry {
    void* ctx;
    u32 val;
};

struct CoreGlobalFlagCtx {
    u8 pad00[0xEC0];
    void (*onMissing)(CoreFlagUnit*);
};

extern "C" {
void core_tls_init_header(i32* guard); // 0x1404FE03C
void core_tls_init_footer(i32* guard); // 0x1404FDFDC
i32* core_crt_errno(); // 0x140536B54
void core_crt_invalid_param(); // 0x14050EA74
void core_crt_stack_check(u64 cookie); // 0x1404FE510

void core_heap_free_tagged(void* ptr, const void* tag, i32 mode, i32 flag); // 0x14020B190
void core_mutex_lock(void* mtx); // 0x1404DD460
void core_mutex_unlock(void* mtx); // 0x1404DD5F0
void core_str_box_init(void* box, const char* str); // 0x140216170
void core_str_box_put(void* map, void* entry); // 0x1405B6B20

i32 core_vid_step_1a(void* a, i32 b); // 0x1422C3AC0
i32 core_vid_step_1b(void* ctx, void* dst, i32 p1, i32 p2, i32 p3); // 0x1422C3720
i32 core_vid_step_2a(void* a, i32 b); // 0x1422C3B50
i32 core_vid_step_2b(void* ctx, void* dst, i32 p1, i32 p2, i32 p3); // 0x1422C5180
i32 core_vid_step_3a(void* a, i32 b); // 0x1422C5BE0
i32 core_vid_step_3b(void* ctx, void* dst, i32 p1, i32 p2, i32 p3); // 0x1422C5780

CoreBitCtx* core_bit_ctx_a(); // 0x1407CE980
CoreBitCtx* core_bit_ctx_b(); // 0x1407431C0

void* core_v4_get_obj(void* self, i32 idx); // 0x142476A70
i32 core_v4_get_slot(void* self); // 0x142476B30
void core_v4_err_1(const char* name, void* extra, void* ctx); // 0x14093D4B0
void core_v4_err_2(const char* name, void* extra, void* ctx); // 0x14093D930
void core_v4_err_3(const char* name, void* extra, void* ctx); // 0x14093D9F0
void core_v4_err_4(const char* name, void* extra, void* ctx); // 0x14093D8D0

i32 core_lua_resolve_id(void** outErr, void* L, i32 id, i32 mode, u8 a, u8 b); // 0x140963720
void core_lua_push_err(void* L, const void* err); // 0x140591520
void core_lua_push_bool(void* L, i32 val); // 0x14058F940
i32 core_lua_check_flag(void* L, i32 idx); // 0x140590840
i32 core_lua_read_guid(void* L, i32 idx, CoreGuid16* out); // 0x1409661A0

i32 core_crt_cvt_1(void* arg, CoreFmtOut* out, char* buf); // 0x14052ACCC
i32 core_crt_cvt_2(void* arg, CoreFmtOut* out, char* buf); // 0x14052BF3C
i32 core_crt_cvt_write(i32 len, char* buf, const char* fmt); // 0x140521C40
i32 core_crt_fmt_core(void* state, void* a, void* b, void* c); // 0x14050FD44
i32 core_crt_fmt_core_w(void* state, void* a, void* b, void* c); // 0x140529B44

i32 core_net_pred(void* ctx, void* pkt); // 0x1411C5330
void core_net_send(void* ctx, i32 op, void* pkt, void* extra, i32 param); // 0x1411C2D60

i32 core_state_get_1(void* L); // 0x141742B90
void core_state_apply_1(i32 val); // 0x142451BF0
i32 core_state_get_2(void* L); // 0x141A16B30
void core_state_apply_2(i32 val); // 0x141A0FD80
i32 core_state_get_3(void* L); // 0x1408C0CE0

CoreFlagUnit* core_flag_get_unit(void* L, i32 idx); // 0x14094F8A0
bool core_flag_is_valid(CoreFlagUnit* u); // 0x1408FDB60
void core_flag_toggle(CoreFlagUnit* u, u32 bit); // 0x1408EFD80
void core_flag_commit_1(CoreFlagUnit* u); // 0x1408F1790
void core_flag_commit_2(CoreFlagUnit* u); // 0x1408F1850

CoreEventCtx* core_event_mgr(); // 0x1414BB640
const void* core_event_pack(void* out, u32 id, const CoreGuid16* g); // 0x141041140

i32 core_lua_pair_a1(void* target, i32 a, const void* b, i32 c, void* d, i32 e); // 0x1404F73D0
i32 core_lua_pair_a2(void* target, i32 a, i32 b, const void* c, i32 d, i32 e); // 0x1404F7300
i32 core_lua_pair_a3(CoreLuaPair* self, i32 a, const void* b, i32 c, void* d); // 0x1404C3B80
i32 core_lua_pair_b1(void* target, i32 a, const void* b, i32 c, void* d, i32 e); // 0x1404F75A0
i32 core_lua_pair_b2(void* target, i32 a, i32 b, const void* c, i32 d, i32 e); // 0x1404F74D0
i32 core_lua_pair_b3(CoreLuaPair* self, i32 a, const void* b, i32 c, void* d); // 0x1404C3BE0

bool core_unit_read_idx(void* L, void* outPtr, i32* outIdx, i32 flag, i32 one); // 0x1405AE040
i32 core_unit_apply_1(CoreUnitRef* self, void* target, i32 idx); // 0x140A31360
i32 core_unit_apply_2(CoreUnitRef* self, void* target, i32 idx); // 0x140A32D70

CoreNamedGuidObj* core_ng_get_1(void* L, i32 idx); // 0x1418DBC10
CoreNamedGuidObj* core_ng_get_2(void* L, i32 idx); // 0x1424507B0

void* core_chk_get_obj(void* L); // 0x141268AF0
i32 core_chk_pred_1(void* obj); // 0x1412384EC
i32 core_chk_pred_2(void* obj); // 0x141266020
i32 core_chk_pred_3(void* obj); // 0x141238400

void core_arr_item_free(void* slot, void* item); // 0x140486A10

void core_str_buf_init(void* buf, i32 flag, const void* src); // 0x1403E74B0
void core_str_buf_fin(void* buf); // 0x1403E7750
void core_str_buf_emit_1(void* dst, const void* buf); // 0x1408ACFB0
void core_str_buf_emit_2(void* dst, const void* buf); // 0x1408B8A90

void core_reg_1a(void* p); // 0x141052950
void core_reg_1b(void* p); // 0x141052970
void core_reg_1c(void* p); // 0x141052990
void core_reg_2a(void* p); // 0x141053F00
void core_reg_2b(void* p); // 0x141053F20
void core_reg_2c(void* p); // 0x141053F40
void core_reg_3a(void* p); // 0x141057240
void core_reg_3b(void* p); // 0x141057260
void core_reg_3c(void* p); // 0x141057280
void core_reg_4a(void* p); // 0x1410691E0
void core_reg_4b(void* p); // 0x141069200
void core_reg_4c(void* p); // 0x141069220
void core_reg_5a(void* p); // 0x1406D1CE0
void core_reg_5b(void* p); // 0x1406D2820
void core_reg_5c(void* p); // 0x1406D2830

extern CoreFallbackCfg* g_core_bit_fb_a; // 0x1427326D0
extern CoreFallbackCfg* g_core_bit_fb_b; // 0x142703F00
extern const char g_core_empty_str[]; // 0x1425EC1F8
extern const char g_core_guid_err_fmt[]; // 0x142814A08
extern u32 g_core_tls_slot; // 0x142CBA4E0
extern i32 g_core_id_guard_a; // 0x142D20A74
extern i32 g_core_id_val_a; // 0x142D20A70
extern i32 g_core_id_guard_b; // 0x142D20A64
extern i32 g_core_id_val_b; // 0x142D20A60
extern i32 g_core_id_seq; // 0x142D20D70
extern u8 g_core_cvar_mtx[]; // 0x142CBD0A0
extern u8 g_core_cvar_map[]; // 0x142CBD088
extern const u8 g_core_net_mask_a[]; // 0x142975D30
extern CoreGlobalFlagCtx* g_core_flag_ctx; // 0x142D1E720
extern u8 g_core_arr_tag[]; // 0x142BE98E0
extern u8 g_core_reg_1_a[]; // 0x140D8DD80
extern u8 g_core_reg_1_b[]; // 0x140D8DE60
extern u8 g_core_reg_1_c[]; // 0x140D8DF40
extern u8 g_core_reg_2_a[]; // 0x140DF69A0
extern u8 g_core_reg_2_b[]; // 0x140DF6A80
extern u8 g_core_reg_2_c[]; // 0x140DF6B60
extern u8 g_core_reg_3_a[]; // 0x140E74610
extern u8 g_core_reg_3_b[]; // 0x140E746F0
extern u8 g_core_reg_3_c[]; // 0x140E747D0
extern u8 g_core_reg_4_a[]; // 0x141038E70
extern u8 g_core_reg_4_b[]; // 0x141038F50
extern u8 g_core_reg_4_c[]; // 0x141039030
extern u8 g_core_reg_5_a[]; // 0x14161BD40
extern u8 g_core_reg_5_b[]; // 0x14161BC10
extern u8 g_core_reg_5_c[]; // 0x14161B580
extern void* g_core_pool_mgr; // 0x142CB2950
}

// W6F017 core (293B) - Two-stage transform forwarders
i32 core_vid_fwd_1(void* ctx, void* dst, void* src, i32 p1, i32 p2) { // 0x1422C3FB0 (74B)
    return core_vid_step_1b(ctx, dst, p1, p2, core_vid_step_1a(src, p2));
}
i32 core_vid_fwd_2(void* ctx, void* dst, void* src, i32 p1, i32 p2) { // 0x1422C4000 (73B)
    return core_vid_step_1b(ctx, dst, p1, p2, core_vid_step_2a(src, p2));
}
i32 core_vid_fwd_3(void* ctx, void* dst, void* src, i32 p1, i32 p2) { // 0x1422C4120 (73B)
    return core_vid_step_2b(ctx, dst, p1, p2, core_vid_step_2a(src, p2));
}
i32 core_vid_fwd_4(void* ctx, void* dst, void* src, i32 p1, i32 p2) { // 0x1422C6000 (73B)
    return core_vid_step_3b(ctx, dst, p1, p2, core_vid_step_3a(src, p2));
}

// W6F023 (395B) - Indexed bitfield/table u16 lookups
u16 core_bit_lookup_a(u64 addr, u64 col) { // 0x1410AD3B0 (195B)
    CoreBitStoreEntry* s = core_bit_ctx_a()->store;
    if (s && (addr - s->base) < static_cast<u64>(s->stride * s->count)) {
        CoreBitFieldMeta* m = core_bit_ctx_a()->meta;
        if (m->modeA != 4) return 0;
        u32 shift = 64u - m->bitWidthA;
        u64 word = *reinterpret_cast<const u64*>(addr + (m->bitPosA >> 3));
        u64 idx = (word << (shift - (m->bitPosA & 7u))) >> shift;
        CoreBitTableA* tbl = static_cast<CoreBitTableA*>(core_bit_ctx_a()->tables);
        return tbl->values[(idx * 8u + col) * 2u];
    }
    return *reinterpret_cast<const u16*>(static_cast<i64>(g_core_bit_fb_a->baseOffset) + addr + col * 2u);
}

u16 core_bit_lookup_b(u64 addr, u64 col) { // 0x1417A6C10 (200B)
    CoreBitStoreEntry* s = core_bit_ctx_b()->store;
    if (s && (addr - s->base) < static_cast<u64>(s->stride * s->count)) {
        CoreBitFieldMeta* m = core_bit_ctx_b()->meta;
        if (m->modeB != 4) return 0;
        u32 shift = 64u - m->bitWidthB;
        u64 word = *reinterpret_cast<const u64*>(addr + (m->bitPosB >> 3));
        u64 idx = (word << (shift - (m->bitPosB & 7u))) >> shift;
        CoreBitTableB* tbl = static_cast<CoreBitTableB*>(core_bit_ctx_b()->tables);
        return tbl->values[(idx * 8u + col) * 2u];
    }
    return *reinterpret_cast<const u16*>(static_cast<i64>(g_core_bit_fb_b->baseOffset) + addr + col * 2u);
}

// W6F026 (388B) - Vtable name error dispatchers
using GetNameFn = const char*(*)(void*);
static void emit_v4_error(void* self, void(*errFn)(const char*, void*, void*)) {
    void* obj = core_v4_get_obj(self, 0);
    i32 slot = core_v4_get_slot(self);
    void* extra = static_cast<void**>(obj)[slot + 0x66];
    GetNameFn fn = (*reinterpret_cast<GetNameFn**>(obj))[1];
    const char* name = fn(obj);
    errFn(name ? name : g_core_empty_str, extra, self);
}
void core_v4_dispatch_1(void* self) { emit_v4_error(self, core_v4_err_1); } // 0x1424763A0 (97B)
void core_v4_dispatch_2(void* self) { emit_v4_error(self, core_v4_err_2); } // 0x142476410 (97B)
void core_v4_dispatch_3(void* self) { emit_v4_error(self, core_v4_err_3); } // 0x1424764F0 (97B)
void core_v4_dispatch_4(void* self) { emit_v4_error(self, core_v4_err_4); } // 0x1424765D0 (97B)

// W6F030 (368B) - Lazy-init Lua ID resolvers
static i32 resolve_id_with_guard(void* L, u8 flag, i32* guard, i32* idSlot) {
    void* err = nullptr;
    if (*guard > 0) {
        core_tls_init_header(guard);
        if (*guard == -1) {
            *guard = ++g_core_id_seq;
            *idSlot = *guard;
            core_tls_init_footer(guard);
        }
    }
    i32 res = core_lua_resolve_id(&err, L, *idSlot, 1, flag, 0);
    if (err) {
        core_lua_push_err(L, err);
        return 0;
    }
    return res;
}
i32 core_lua_resolve_a(void* L, u8 flag) { return resolve_id_with_guard(L, flag, &g_core_id_guard_a, &g_core_id_val_a); } // 0x140957090 (184B)
i32 core_lua_resolve_b(void* L, u8 flag) { return resolve_id_with_guard(L, flag, &g_core_id_guard_b, &g_core_id_val_b); } // 0x140957150 (184B)

// W6F034 (332B) - CRT format conversion wrappers
i32 core_crt_cvt_wrap_1(void* arg, CoreFmtOut* out, const char* fmt) { // 0x14052A08C (166B)
    if (!fmt || !arg) {
        *core_crt_errno() = 0x16;
        core_crt_invalid_param();
        if (out->cur && out->written == 0) out->cur[0] = '\0';
        return 1;
    }
    char buf[0x310];
    i32 n = core_crt_cvt_1(arg, out, buf);
    i32 rc = core_crt_cvt_write(n, buf, fmt);
    if (out->cur && out->written == 0) out->cur[0] = '\0';
    return rc;
}

i32 core_crt_cvt_wrap_2(void* arg, CoreFmtOut* out, const char* fmt) { // 0x14052A1DC (166B)
    if (!fmt || !arg) {
        *core_crt_errno() = 0x16;
        core_crt_invalid_param();
        if (out->cur && out->written == 0) out->cur[0] = '\0';
        return 1;
    }
    char buf[0x310];
    i32 n = core_crt_cvt_2(arg, out, buf);
    i32 rc = core_crt_cvt_write(n, buf, fmt);
    if (out->cur && out->written == 0) out->cur[0] = '\0';
    return rc;
}

// W6F038 core (152B) - Mutex-guarded string map registration
void core_cvar_map_add(const char* key, u32 val) { // 0x1405AA8F0 (152B)
    core_mutex_lock(g_core_cvar_mtx);
    CoreCvarScope s{1};
    CoreCvarEntry e{&s, val};
    core_str_box_init(&s, key);
    core_str_box_put(g_core_cvar_map, &e);
    void* obj = (s.handle & 1u) ? reinterpret_cast<void*>(s.handle & ~1ULL) : &s;
    if (obj) {
        (*reinterpret_cast<void(**)(void*, i32)>(*reinterpret_cast<void**>(obj)))(obj, 0);
        if (s.handle & 1u) core_heap_free_tagged(obj, nullptr, -6, 0);
    }
    core_mutex_unlock(g_core_cvar_mtx);
}

// W6F042 core (146B) - Opcode mask checked network send
bool core_net_send_checked(void* ctx, u32 opcode, void* pkt, void* extra, i32 param) { // 0x1424EEEA0 (146B)
    u32 idx = opcode - 0x2DA0u;
    if (idx > 7u) return false;
    if (((g_core_net_mask_a[idx >> 3] >> (idx & 7u)) & 1u) != 0 && core_net_pred(ctx, pkt) != 1) {
        return false;
    }
    core_net_send(ctx, 0x12, pkt, extra, param);
    return true;
}

// W6F044 core (194B) - Lua integer state dispatchers
i32 core_state_dispatch_1(void* L) { // 0x1417420D0 (97B)
    void* err = nullptr;
    i32 res = core_lua_resolve_id(&err, L, core_state_get_1(L), 1, 0, 0);
    if (err) { core_lua_push_err(L, err); res = 0; }
    core_state_apply_1(res);
    return 0;
}

i32 core_state_dispatch_2(void* L) { // 0x1419EF4F0 (97B)
    void* err = nullptr;
    i32 res = core_lua_resolve_id(&err, L, core_state_get_2(L), 1, 0, 0);
    if (err) { core_lua_push_err(L, err); res = 0; }
    core_state_apply_2(res);
    return 0;
}

// W6F049 (282B) - Flag toggle Lua handlers
static i32 toggle_flag_common(void* L, void(*commitFn)(CoreFlagUnit*)) {
    CoreFlagUnit* u = core_flag_get_unit(L, 0);
    if (!core_flag_is_valid(u)) {
        if (g_core_flag_ctx->onMissing) g_core_flag_ctx->onMissing(u);
        return 0;
    }
    bool want = core_lua_check_flag(L, 2) != 0;
    bool cur = ((u->flags >> 18) & 1u) != 0;
    if (want != cur) {
        core_flag_toggle(u, 0x40000u);
        commitFn(u);
    }
    return 0;
}
i32 core_flag_lua_1(void* L) { return toggle_flag_common(L, core_flag_commit_1); } // 0x14094AC40 (141B)
i32 core_flag_lua_2(void* L) { return toggle_flag_common(L, core_flag_commit_2); } // 0x14094AD00 (141B)

// W6F051 (279B) - Event manager guid packet forwarders
void core_event_emit_1(u32 id, const CoreGuid16* g) { // 0x14105D180 (93B)
    CoreEventCtx* mgr = core_event_mgr();
    if (!mgr->fnA) return;
    u8 buf[0x20];
    mgr->fnA(0x34E45470609D1AULL, core_event_pack(buf, id, g));
}

void core_event_emit_2(u32 id, const CoreGuid16* g) { // 0x14105D210 (93B)
    CoreEventCtx* mgr = core_event_mgr();
    if (!mgr->fnB) return;
    u8 buf[0x20];
    mgr->fnB(0x139046317AED5764ULL, core_event_pack(buf, id, g));
}

void core_event_emit_3(u32 id, const CoreGuid16* g) { // 0x14105D270 (93B)
    CoreEventCtx* mgr = core_event_mgr();
    if (!mgr->fnC) return;
    u8 buf[0x20];
    mgr->fnC(0xAA53D4D6F6549C64ULL, core_event_pack(buf, id, g));
}

// W6F057 (266B) - CRT formatted input entry wrappers
i32 core_crt_fmt_entry_1(void* a, void* b, void* c, void* d) { // 0x14050FFC4 (133B)
    if (!b || !c) {
        *core_crt_errno() = 0x16;
        core_crt_invalid_param();
        return -1;
    }
    void* ptrs[4] = { a, b, c, d };
    void* pair[2] = { b, b };
    return core_crt_fmt_core(ptrs, &pair[1], ptrs, &pair[0]);
}

i32 core_crt_fmt_entry_2(void* a, void* b, void* c, void* d) { // 0x140529C5C (133B)
    if (!b || !c) {
        *core_crt_errno() = 0x16;
        core_crt_invalid_param();
        return -1;
    }
    void* ptrs[4] = { a, b, c, d };
    void* pair[2] = { b, b };
    return core_crt_fmt_core_w(ptrs, &pair[1], ptrs, &pair[0]);
}

// W6F062 (248B) - Dual-mode Lua pair forwarders
i32 core_lua_pair_fwd_1(CoreLuaPair* self, i32 a, const void* b, i32 c, void* d, i32 e) { // 0x1404CC530 (124B)
    if (d) {
        void* inner = static_cast<void**>(self->inner)[1];
        return core_lua_pair_a1(inner, a, d, e, const_cast<void*>(b), c);
    }
    if (self->flags & 0x10u) {
        void* inner = static_cast<void**>(self->inner)[1];
        return core_lua_pair_a2(inner, a, 0, b, c, 0x14);
    }
    return core_lua_pair_a3(self, a, b, c, nullptr);
}

i32 core_lua_pair_fwd_2(CoreLuaPair* self, i32 a, const void* b, i32 c, void* d, i32 e) { // 0x1404CC5B0 (124B)
    if (d) {
        void* inner = static_cast<void**>(self->inner)[1];
        return core_lua_pair_b1(inner, a, d, e, const_cast<void*>(b), c);
    }
    if (self->flags & 0x10u) {
        void* inner = static_cast<void**>(self->inner)[1];
        return core_lua_pair_b2(inner, a, 0, b, c, 0x14);
    }
    return core_lua_pair_b3(self, a, b, c, nullptr);
}

// W6F067 (240B) - Unit index reader wrappers
using UnitPrepFn = void(*)(CoreUnitRef*);
static i32 unit_apply_common(CoreUnitRef* self, void* L, i32 flag, i32(*applyFn)(CoreUnitRef*, void*, i32)) {
    i32 idx = 0;
    (*reinterpret_cast<UnitPrepFn*>(static_cast<u8*>(self->vtbl) + 0x98))(self);
    if (!core_unit_read_idx(L, &self->target, &idx, flag != 0, 1)) return 0;
    return applyFn(self, self->target, idx);
}
i32 core_unit_read_1(CoreUnitRef* self, void* L, i32 flag) { return unit_apply_common(self, L, flag, core_unit_apply_1); } // 0x140A322E0 (120B)
i32 core_unit_read_2(CoreUnitRef* self, void* L, i32 flag) { return unit_apply_common(self, L, flag, core_unit_apply_2); } // 0x140A334E0 (120B)

// W6F071 (232B) - Lua parameterized ID resolver wrappers
static i32 resolve_param_id(void* L, i32 id, u8 a, u8 b, i32(*getFn)(void*)) {
    void* err = nullptr;
    i32 res = core_lua_resolve_id(&err, L, getFn(L), id, a, b);
    if (err) { core_lua_push_err(L, err); return 0; }
    return res;
}
i32 core_lua_param_1(void* L, i32 id, u8 a, u8 b) { return resolve_param_id(L, id, a, b, core_state_get_2); } // 0x1419FA050 (116B)
i32 core_lua_param_2(void* L, i32 id, u8 a, u8 b) { return resolve_param_id(L, id, a, b, core_state_get_3); } // 0x142485550 (116B)

// W6F072 (232B) - Lua GUID reader handlers
static i32 read_guid_common(void* L, CoreNamedGuidObj*(*getFn)(void*, i32)) {
    CoreNamedGuidObj* obj = getFn(L, 0);
    CoreGuid16 g{};
    if (!core_lua_read_guid(L, 2, &g)) {
        GetNameFn fn = (*reinterpret_cast<GetNameFn**>(obj->vtbl))[1];
        const char* name = fn(obj);
        core_lua_push_err(L, name ? name : g_core_empty_str);
    }
    obj->guid = g;
    return 0;
}
i32 core_lua_guid_1(void* L) { return read_guid_common(L, core_ng_get_1); } // 0x1418DB9F0 (116B)
i32 core_lua_guid_2(void* L) { return read_guid_common(L, core_ng_get_2); } // 0x142450560 (116B)

// W6F074 (228B) - Object predicate boolean pushers
static i32 push_obj_pred(void* L, i32(*pred)(void*)) {
    void* obj = core_chk_get_obj(L);
    core_lua_push_bool(L, (obj && pred(obj)) ? 1 : 0);
    return 1;
}
i32 core_lua_pred_1(void* L) { return push_obj_pred(L, core_chk_pred_1); } // 0x1415BFF70 (76B)
i32 core_lua_pred_2(void* L) { return push_obj_pred(L, core_chk_pred_2); } // 0x1415BFFC0 (76B)
i32 core_lua_pred_3(void* L) { return push_obj_pred(L, core_chk_pred_3); } // 0x1415C0010 (76B)

// W6F075 core (115B) - Pooled pointer array teardown
void core_ptr_array_clear(CorePtrArray* self) { // 0x14040B370 (115B)
    for (i64 i = 0; i < self->count; ++i) {
        if (self->data[i]) core_arr_item_free(g_core_pool_mgr, self->data[i]);
    }
    if (self->capacity >= 0) {
        core_heap_free_tagged(self->data, g_core_arr_tag, -6, 0);
        self->data = nullptr;
    }
}

// W6F078 (222B) - Formatted buffer emitters
void core_buf_emit_1(void* a, void* b, void* dst, const void* src) { // 0x140220F80 (111B)
    (void)a; (void)b;
    u8 buf[0x70]{};
    core_str_buf_init(buf, 1, src);
    core_str_buf_fin(buf);
    core_str_buf_emit_1(dst, buf);
}

void core_buf_emit_2(void* a, void* b, void* dst, const void* src) { // 0x140A0A060 (111B)
    (void)a; (void)b;
    u8 buf[0x70]{};
    core_str_buf_init(buf, 1, src);
    core_str_buf_fin(buf);
    core_str_buf_emit_2(dst, buf);
}

// W6F079 (220B) - Three-item static registrar thunks
void core_reg_group_1() { core_reg_1a(g_core_reg_1_a); core_reg_1b(g_core_reg_1_b); core_reg_1c(g_core_reg_1_c); } // 0x140D8E020 (44B)
void core_reg_group_2() { core_reg_2a(g_core_reg_2_a); core_reg_2b(g_core_reg_2_b); core_reg_2c(g_core_reg_2_c); } // 0x140DF6C40 (44B)
void core_reg_group_3() { core_reg_3a(g_core_reg_3_a); core_reg_3b(g_core_reg_3_b); core_reg_3c(g_core_reg_3_c); } // 0x140E748B0 (44B)
void core_reg_group_4() { core_reg_4a(g_core_reg_4_a); core_reg_4b(g_core_reg_4_b); core_reg_4c(g_core_reg_4_c); } // 0x1410391F0 (44B)
void core_reg_group_5() { core_reg_5a(g_core_reg_5_a); core_reg_5b(g_core_reg_5_b); core_reg_5c(g_core_reg_5_c); } // 0x14161BE10 (44B)
