#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct CoreStrVec {
    u8* data;
    i64 count;
    i64 capacity;
};

struct CoreTimerSlot {
    u64 deadline;
    u8 active;
};

struct CoreTimerOwner {
    u8 pad00[0x08];
    CoreTimerSlot* slots;
    u8 pad10[0x40];
    CoreTimerSlot* current;
};

struct CoreVtblObj {
    void* vtbl;
};

struct CoreGlobalArrDesc {
    void* vtbl;
    u8 pad08[0x88];
    void* child;
};

struct CoreSubEvent {
    u32 id;
    u8 pad04[0x04];
    u8 guid[0x10];
};

struct CoreEventBus {
    u8 pad00[0x3A18];
    void (*fnA)(u64, const void*);
};

struct CoreOwnedBuf {
    void* vtbl;
    u8 pad08[0x230];
    void* buffer;
    u8 pad240[0x08];
    i64 capacity;
};

struct CoreGlobalList {
    u8* data;
    i64 count;
    i64 capacity;
};

extern "C" {
void core_elem_dtor_1(void* p); // 0x140D426E0
void core_elem_dtor_2(void* p); // 0x140466130
void core_heap_free_tagged(void* ptr, const void* tag, i32 mode, i32 flag); // 0x14020B190
void* core_heap_alloc_tagged(u64 size, u32 tag, const char* file, u32 hash, u32 line); // 0x14020B0A0
void core_free_sized(void* ptr, u32 size); // 0x14020A260

void core_reg_node_a(void* slot, i32 a, void* key, i32 b, u8 flag); // 0x142362950
void core_reg_node_b(void* slot); // 0x142362900

i32* core_errno_ptr(); // 0x140536B54
void core_invalid_param(); // 0x14050EA74
i32 core_radix_fmt_1(void* ctx, char* out, std::size_t outSz, i32 radix, u8 isSigned); // 0x14056C214
i32 core_radix_fmt_2(void* ctx, char* out, std::size_t outSz, i32 radix, u8 isSigned); // 0x140526078

bool core_sub_check_a(void* obj); // 0x1401FEC20
bool core_sub_check_b(void* obj); // 0x141947CB0
void core_sub_apply_1(void* obj, i32 id, u8 flag); // 0x1419492D0
void core_sub_apply_2(void* obj, i32 id, u8 flag); // 0x141949100

void* core_bus_get(); // 0x1414BB640
const void* core_bus_pack_a(void* out, const void* src); // 0x141041120
const void* core_bus_pack_b(void* out, const void* src); // 0x140A52C30

void core_reset_copy_1(void* dst, const void* src); // 0x141F098A0
void core_reset_copy_2(void* dst, const void* src); // 0x141E7ED20

void* core_owned_dtor_a(void* self); // 0x1402A3BD0
void core_owned_dtor_b(void* self); // 0x1408F2140

void core_list_fin_1(void* entry, u8 flag); // 0x1414EAD60
void core_list_fin_2(void* entry, u8 flag); // 0x140228520

void* core_get_unit_1(void* L, i32 idx); // 0x14247ED00
void* core_get_unit_2(void* L, i32 idx); // 0x14094F8A0
i32 core_lua_flag(void* L, i32 idx); // 0x140590840
void core_unit_set_1(void* u, u8 flag); // 0x14244CE20
void core_unit_set_2(void* u, u8 flag); // 0x1408F0270
void core_unit_set_3(void* u, u8 flag); // 0x1408F01D0

bool core_timer_fire_1(void* mgr, u64 deadline, u64 interval); // 0x1404C0610
bool core_timer_fire_2(void* mgr, u64 deadline, u64 interval); // 0x140499550
void core_timer_log_err(const char* msg); // 0x1403E3F30

void core_ev_init(void* ctx); // 0x140A831A0
void core_ev_send(void* ctx); // 0x1409BC2D0

i32 core_strto_1(void* arg, const void* ctx, i32 base, u8 flag); // 0x1405269DC
i32 core_strto_2(void* arg, const void* ctx, i32 base, u8 flag); // 0x140527374
i32 core_strto_3(void* arg, const void* ctx, i32 base, u8 flag); // 0x1405266D8
i32 core_strto_4(void* arg, const void* ctx, i32 base, u8 flag); // 0x140527084

extern u8 g_core_vec_tag_1[]; // 0x142C21888
extern u8 g_core_vec_tag_2[]; // 0x142BEB0D8
extern u8 g_core_rn_slot_1[]; // 0x142F90DD8
extern u8 g_core_rn_key_1[]; // 0x142C288E8
extern u8 g_core_rn_slot_2[]; // 0x142F90E00
extern u8 g_core_rn_key_2[]; // 0x142C28930
extern u8 g_core_rn_slot_3[]; // 0x142F40648
extern u8 g_core_rn_key_3[]; // 0x142C256F0
extern u8 g_core_rn_slot_4[]; // 0x142F40620
extern u8 g_core_rn_key_4[]; // 0x142C25718

extern u8* g_core_sub_obj; // 0x1431F0A50
extern u8 g_core_sub_override; // 0x1431F0A5B

extern void* g_core_dc_ptr_1; // 0x143170778
extern void* g_core_dc_ptr_2; // 0x1431707A8
extern void* g_core_dc_ptr_3; // 0x143170780
extern void* g_core_dc_ptr_4; // 0x1431707B8

extern const char g_core_alloc_tag_1[]; // 0x142C20A90
extern const char g_core_alloc_tag_2[]; // 0x142C1E448

extern u8 g_core_owned_vtbl[]; // 0x1425F13F0
extern u8 g_core_owned_tag[]; // 0x142BE49A0
extern u8 g_core_list_tag_1[]; // 0x142C2BFC0
extern CoreGlobalList g_core_glist_1; // 0x14316B470
extern u8 g_core_list_tag_2[]; // 0x142BE4C70
extern CoreGlobalList g_core_glist_2; // 0x142C92598

extern u32 g_core_timer_idx_1; // 0x142CB2B68
extern u32 g_core_timer_idx_2; // 0x142CB2A88
extern void* g_core_timer_mgr; // 0x142CB2950
extern const char g_core_timer_err[]; // 0x1426B6DB0
extern u8* g_core_timer_state; // 0x142CB24D0

extern void** g_core_iter_ptr_1; // 0x142F420E8
extern u32 g_core_iter_cnt_1; // 0x142F420E0
extern void** g_core_iter_ptr_2; // 0x142F420C0
extern u32 g_core_iter_cnt_2; // 0x142F420B8

extern u8 g_core_d90_vtbl[]; // 0x142772700
}

// NF02 (212B) - Strided vector teardown helpers
void core_vec_clear_1f0(CoreStrVec* v) { // 0x140D8CF60 (109B)
    for (i64 i = 0; i < v->count; ++i) core_elem_dtor_1(v->data + i * 0x1F0);
    if (v->capacity >= 0) { core_heap_free_tagged(v->data, g_core_vec_tag_1, -6, 0); v->data = nullptr; }
}
void core_vec_clear_38(CoreStrVec* v) { // 0x140462E40 (103B)
    for (i64 i = 0; i < v->count; ++i) core_elem_dtor_2(v->data + i * 0x38);
    if (v->capacity >= 0) { core_heap_free_tagged(v->data, g_core_vec_tag_2, -6, 0); v->data = nullptr; }
}

// NF04 (208B) - Static node registrars
void core_reg_static_1() { core_reg_node_a(g_core_rn_slot_1, 0, g_core_rn_key_1, -2, 1); core_reg_node_b(g_core_rn_slot_1); } // 0x1425BAC10 (52B)
void core_reg_static_2() { core_reg_node_a(g_core_rn_slot_2, 0, g_core_rn_key_2, -2, 1); core_reg_node_b(g_core_rn_slot_2); } // 0x1425BABD0 (52B)
void core_reg_static_3() { core_reg_node_a(g_core_rn_slot_3, 0, g_core_rn_key_3, -2, 1); core_reg_node_b(g_core_rn_slot_3); } // 0x1425B8BB0 (52B)
void core_reg_static_4() { core_reg_node_a(g_core_rn_slot_4, 0, g_core_rn_key_4, -2, 1); core_reg_node_b(g_core_rn_slot_4); } // 0x1425B8AF0 (52B)

// NF06 (206B) - Checked radix formatters
static i32 radix_fmt_wrap(void* ctx, char* out, std::size_t outSz, i32 radix, u8 isSigned,
                          i32(*fn)(void*, char*, std::size_t, i32, u8)) {
    if (!out || !outSz) { *core_errno_ptr() = 0x16; core_invalid_param(); return 0x16; }
    out[0] = '\0';
    if (outSz <= static_cast<std::size_t>(isSigned) + 1u) { *core_errno_ptr() = 0x22; core_invalid_param(); return 0x22; }
    if (static_cast<u32>(radix - 2) > 0x22u) { *core_errno_ptr() = 0x16; core_invalid_param(); return 0x16; }
    return fn(ctx, out, outSz, radix, isSigned);
}
i32 core_radix_wrap_1(void* c, char* o, std::size_t n, i32 r, u8 s) { return radix_fmt_wrap(c, o, n, r, s, core_radix_fmt_1); } // 0x14056C490 (103B)
i32 core_radix_wrap_2(void* c, char* o, std::size_t n, i32 r, u8 s) { return radix_fmt_wrap(c, o, n, r, s, core_radix_fmt_2); } // 0x14056C3BC (103B)

// NF07 (206B) - Guarded subsystem apply helpers
static void sub_apply_common(i32 id, u8 flag, void(*fn)(void*, i32, u8)) {
    u8* obj = g_core_sub_obj;
    if (!obj) return;
    u32 bits = *reinterpret_cast<u32*>(obj + 0x500);
    bool ok = ((bits >> 6) & 1u) ? core_sub_check_a(obj) : core_sub_check_b(obj);
    if (!ok) return;
    if (!g_core_sub_obj[0x504] && g_core_sub_override) return;
    fn(g_core_sub_obj, id, flag);
}
void core_sub_dispatch_1(i32 id, u8 flag) { sub_apply_common(id, flag, core_sub_apply_1); } // 0x141907750 (103B)
void core_sub_dispatch_2(i32 id, u8 flag) { sub_apply_common(id, flag, core_sub_apply_2); } // 0x141900760 (103B)

// NF11 core (102B) - Four-singleton scalar delete teardown
void core_delete_four_singletons() { // 0x141584FA0 (102B)
    void* ptrs[4] = { g_core_dc_ptr_1, g_core_dc_ptr_2, g_core_dc_ptr_3, g_core_dc_ptr_4 };
    for (void* p : ptrs) {
        if (p) (*reinterpret_cast<void(**)(void*, i32)>(*static_cast<void**>(p)))(p, 1);
    }
}

// NF13 (200B) - FNV-1a tagged heap allocators
static u32 fnv1a_32_core(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) { h ^= static_cast<u8>(*s); h *= 0x01000193u; }
    return h;
}
void* core_alloc_tagged_1(u64 count) { return core_heap_alloc_tagged(count * 24u, 0x0Bu, g_core_alloc_tag_1, fnv1a_32_core(g_core_alloc_tag_1), 0); } // 0x140BD6310 (100B)
void* core_alloc_tagged_2(u64 count) { return core_heap_alloc_tagged(count * 24u, 0x0Bu, g_core_alloc_tag_2, fnv1a_32_core(g_core_alloc_tag_2), 0); } // 0x140B69480 (100B)

// NF16 core (102B) - Scalar deleting destructor
CoreOwnedBuf* core_owned_buf_dtor(CoreOwnedBuf* self, u32 flags) { // 0x1402B0420 (102B)
    self->vtbl = g_core_owned_vtbl;
    if (self->capacity >= 0) core_heap_free_tagged(self->buffer, g_core_owned_tag, -6, 0);
    core_owned_dtor_a(self);
    if (flags & 1u) core_free_sized(self, 0x278);
    return self;
}

// NF17 core (98B) - Self-guarded reset and copy
void core_reset_copy_wrap_1(void* dst, const void* src) { // 0x141F08C40 (49B)
    if (dst == src) return;
    (*reinterpret_cast<void(**)(void*)>(*static_cast<u8**>(dst) + 0x18))(dst);
    core_reset_copy_1(dst, src);
}
void core_reset_copy_wrap_2(void* dst, const void* src) { // 0x141E7C0C0 (49B)
    if (dst == src) return;
    (*reinterpret_cast<void(**)(void*)>(*static_cast<u8**>(dst) + 0x18))(dst);
    core_reset_copy_2(dst, src);
}

// NF18 (196B) - Global list teardown helpers
void core_glist_destroy_1(u8 flag) { // 0x1425BDD10 (98B)
    core_list_fin_1(g_core_glist_1.data, flag);
    if (g_core_glist_1.capacity >= 0) {
        core_heap_free_tagged(g_core_glist_1.data, g_core_list_tag_1, -6, 0);
        g_core_glist_1.data = nullptr;
    }
}
void core_glist_destroy_2(u8 flag) { // 0x1425A97D0 (98B)
    core_list_fin_2(g_core_glist_2.data, flag);
    if (g_core_glist_2.capacity >= 0) {
        core_heap_free_tagged(g_core_glist_2.data, g_core_list_tag_2, -6, 0);
        g_core_glist_2.data = nullptr;
    }
}

// NF23 (186B) - Lua bool unit setters
i32 core_lua_unit_set_1(void* L) { void* u = core_get_unit_1(L, 0); core_unit_set_1(u, core_lua_flag(L, 2) != 0); return 0; } // 0x14247EB60 (62B)
i32 core_lua_unit_set_2(void* L) { void* u = core_get_unit_2(L, 0); core_unit_set_2(u, core_lua_flag(L, 2) != 0); return 0; } // 0x14094B4A0 (62B)
i32 core_lua_unit_set_3(void* L) { void* u = core_get_unit_2(L, 0); core_unit_set_3(u, core_lua_flag(L, 2) != 0); return 0; } // 0x14094B430 (62B)

// NF24 (184B) - Timer expiry dispatchers
void core_timer_check_1(CoreTimerOwner* o) { // 0x14041D350 (92B)
    CoreTimerSlot* s = &o->slots[g_core_timer_idx_1];
    o->current = s;
    if (!s->active) return;
    if (!core_timer_fire_1(g_core_timer_mgr, s->deadline, 30000000000ULL)) {
        core_timer_log_err(g_core_timer_err);
        g_core_timer_state[9] = 0;
    }
    s->active = 0;
}
void core_timer_check_2(CoreTimerOwner* o) { // 0x14041D2A0 (92B)
    CoreTimerSlot* s = &o->slots[g_core_timer_idx_2];
    o->current = s;
    if (!s->active) return;
    if (!core_timer_fire_2(g_core_timer_mgr, s->deadline, 30000000000ULL)) {
        core_timer_log_err(g_core_timer_err);
        g_core_timer_state[9] = 0;
    }
    s->active = 0;
}

// NF26 (183B) - Broadcast vtable slot 0x70 loops
static void broadcast_v70(void** arr, u32 count) {
    for (u32 i = 0; i < count; ++i) {
        (*reinterpret_cast<void(**)(void*)>(*static_cast<u8**>(arr[i]) + 0x70))(arr[i]);
    }
}
void core_broadcast_1() { broadcast_v70(g_core_iter_ptr_1, g_core_iter_cnt_1); } // 0x1411C1E00 (61B)
void core_broadcast_2() { broadcast_v70(g_core_iter_ptr_2, g_core_iter_cnt_2); } // 0x1411C1170 (61B)
void core_broadcast_3() { broadcast_v70(g_core_iter_ptr_2, g_core_iter_cnt_2); } // 0x1411C1130 (61B)

// NF27 core (61B) - Event send helper
void core_send_event_1(const u32* idPtr, const u8* guid) { // 0x1406F4890 (61B)
    u8 ctx[0x40];
    core_ev_init(ctx);
    std::memcpy(ctx + 0x20, idPtr, 4);
    std::memcpy(ctx + 0x28, guid, 0x10);
    core_ev_send(ctx);
}

// NF29 (180B) - Base-10 integer parse wrappers
i32 core_strto_dec_1(void* a, void* b) { void* pair[2] = { a, nullptr }; return core_strto_1(b, pair, 10, 1); } // 0x140529254 (45B)
i32 core_strto_dec_2(void* a, void* b) { void* pair[2] = { a, nullptr }; return core_strto_2(b, pair, 10, 1); } // 0x140529224 (45B)
i32 core_strto_dec_3(void* a, void* b) { void* pair[2] = { a, nullptr }; return core_strto_3(b, pair, 10, 1); } // 0x14052919C (45B)
i32 core_strto_dec_4(void* a, void* b) { void* pair[2] = { a, nullptr }; return core_strto_4(b, pair, 10, 1); } // 0x14052916C (45B)

// NF34 (176B) - Child-deleting scalar destructors
CoreGlobalArrDesc* core_child_dtor_1(CoreGlobalArrDesc* self, u32 flags) { // 0x14093ED00 (88B)
    self->vtbl = g_core_d90_vtbl;
    if (self->child) (*reinterpret_cast<void(**)(void*, i32)>(*static_cast<void**>(self->child)))(self->child, 1);
    core_owned_dtor_b(self);
    if (flags & 1u) core_free_sized(self, 0xB0);
    return self;
}
CoreGlobalArrDesc* core_child_dtor_2(CoreGlobalArrDesc* self, u32 flags) { // 0x14093E890 (88B)
    self->vtbl = g_core_d90_vtbl;
    if (self->child) (*reinterpret_cast<void(**)(void*, i32)>(*static_cast<void**>(self->child)))(self->child, 1);
    core_owned_dtor_b(self);
    if (flags & 1u) core_free_sized(self, 0xB0);
    return self;
}
