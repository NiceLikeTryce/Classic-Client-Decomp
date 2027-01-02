#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct CorePlayerCtx {
    u8 pad00[0x188];
    const u8* statePtr;
    u8 pad190[0xE810];
    const u8* entryPtr;
};

struct CoreFlagRecord {
    u32 id;
    u8 pad04[0x80];
};

struct CoreNodePair {
    u8 pad00[0x08];
    void* target;
};

struct CoreChildBase {
    const void* const* vtbl;
};

struct CoreContainerObj {
    u8 pad00[0x08];
    void* parent;
    CoreChildBase** children;
    u64 pad18;
    u64 pad20;
    const u8* activeMask;
    u64 count;
    u64 pad38;
    i32 mode;
};

struct CoreParentObj {
    u8 pad00[0x68];
    CoreContainerObj** items;
    u64 count;
};

struct CoreVtblDispatcher {
    void (*dispatch)(void* self, u8 flag, u32 slot, u64 value);
};

struct CoreFiveSlotObj {
    u64 slot0;
    u64 slot1;
    u64 slot2;
    u64 slot3;
    u64 slot4;
};

struct CoreScopedNode {
    const void* vtbl;
    u8 pad08[0x28];
    u8 initialized;
};

struct CoreIntVec {
    u32* data;
    u64 count;
    u64 capAndFlags;
};

struct CoreByteStream {
    u8* data;
    u32 size;
    u32 pos;
    u8 pad10[0x10];
    i32 (*readFn)(CoreByteStream*, u32, u8*, u32);
};

struct CoreArrayOwner {
    u8 pad00[0x20];
    u8* data;
    i32 count;
};

struct CoreListHead {
    void* next;
    u64 prevTagged;
};

extern "C" {
const CorePlayerCtx* core_blk_active_player(); // 0x141268AF0
void core_blk_lua_pushbool(void* L, u32 val); // 0x14058F940

void core_quad_a(u64 a, u64 b, u64 c, const u64* cfg); // 0x14166C5D0
void core_quad_b(u64 a, u64 b, u64 c, const u64* cfg); // 0x1417D9BF0

CoreNodePair* core_chain_get_0(void* ctx); // 0x14143C240
CoreNodePair* core_chain_get_1(void* ctx); // 0x1414712E0
CoreNodePair* core_chain_get_2(void* ctx); // 0x1414713E0
CoreNodePair* core_chain_get_3(void* ctx); // 0x141471460
CoreNodePair* core_chain_get_4(void* ctx); // 0x1414714E0
CoreNodePair* core_chain_get_5(void* ctx); // 0x141471560
CoreNodePair* core_chain_get_6(void* ctx); // 0x1414715E0
void core_chain_mid(void* ctx, void* target); // 0x141438290
void core_chain_tail(CoreNodePair* node, void* ctx, void* arg); // 0x141437B10

void* core_blk_alloc_fnv(u64 size, i32 line, const char* tag, u32 hash, i32 f0, i32 f1); // 0x14020B0A0
void core_blk_free_tag(void* ptr, const char* tag, i32 line, i32 flags); // 0x14020B190

void core_child_destroy_a(void* parent, u32 idx); // 0x141673A90
void core_child_unlink_a(void* parent, CoreContainerObj* self); // 0x1416732B0
void core_child_destroy_b(void* parent, u32 idx); // 0x1417DD3D0
void core_child_unlink_b(void* parent, CoreContainerObj* self); // 0x1417DCBC0

i32 core_lua_arg_count(void* L); // 0x14058F200
i32 core_lua_arg_type(void* L, i32 idx); // 0x140590AD0
void* core_lua_ctx_a(void* obj); // 0x141438C60
void* core_lua_ctx_b(void* obj); // 0x141438C70
void* core_lua_ctx_c(void* obj); // 0x141438C80
void core_lua_cb_reg(void* ctx, void* L, i32 idx, void* obj); // 0x141437C00

void core_scoped_lock(void* ctx); // 0x1406DD570
void core_scoped_close_0(void* ctx); // 0x1406E7850
void core_scoped_dtor_0(void* ctx); // 0x1406F2FF0
void core_scoped_close_1(void* ctx); // 0x1406E76D0
void core_scoped_dtor_1(void* ctx); // 0x1406F5F40
void core_scoped_close_2(void* ctx); // 0x1406E7CD0
void core_scoped_dtor_2(void* ctx); // 0x1406F91E0
void core_scoped_close_3(void* ctx); // 0x1406E7B50
void core_scoped_dtor_3(void* ctx); // 0x1406FA9D0

void core_loop_dtor_0(void* item); // 0x140A52DA0
void core_loop_dtor_1(void* item); // 0x140A52C40
void core_loop_dtor_2(void* item); // 0x140BDB9E0
void core_loop_dtor_3(void* item); // 0x140C7A330
void core_loop_dtor_4(void* item); // 0x140BDC0E0
void core_loop_dtor_5(void* item); // 0x140228380

i32 core_stricmp_chk(const char* a, const char* b); // 0x14050EC84
u32* core_intvec_alloc(CoreIntVec* vec, u64 count); // 0x1409C04C0
void core_stream_read_u32(void* buf, u32* out); // 0x1405B8520
void core_array_resize_a(void* arr, i32 count); // 0x140B7C780
void core_array_elem_a(void* elem, void* buf, u8 flag); // 0x140BEBD70
void core_array_resize_b(void* arr, i32 count); // 0x140B797F0
void core_array_elem_b(void* elem, void* buf, u8 flag); // 0x140BE9380

extern u32 g_core_flag_count; // 0x1431F1990
extern const CoreFlagRecord g_core_flag_records[]; // 0x1431F1A10
extern const char g_core_list_tag_a[]; // 0x142C322F0
extern const char g_core_tag_6f48e0[]; // 0x142BF11E0
extern const char g_core_tag_6f6a50[]; // 0x142BF10C0
extern const char g_core_tag_6f9ce0[]; // 0x142BF0FB0
extern const char g_core_tag_6ff780[]; // 0x142BF0DF0

extern const char g_core_ext_kw_0[]; // 0x142773F28
extern const char g_core_ext_kw_1[]; // 0x14276F608
extern const char g_core_ext_kw_2[]; // 0x14276F688
extern const char g_core_ext_kw_3[]; // 0x14276F680
extern const char g_core_ext_kw_4[]; // 0x1427EE450
extern const char g_core_ext_kw_5[]; // 0x14276FFD4
extern const char g_core_ext_kw_6[]; // 0x1427779F8
}

static i32 check_active_flag(void* L) {
    const CorePlayerCtx* p = core_blk_active_player();
    if (!p) {
        core_blk_lua_pushbool(L, 0);
        return 1;
    }
    u64 bits = *reinterpret_cast<const u64*>(p->statePtr + 0x344);
    if (static_cast<u8>(bits >> 58) == 0) {
        core_blk_lua_pushbool(L, 0);
        return 1;
    }
    u32 id = *reinterpret_cast<const u32*>(p->entryPtr + 0x38);
    u32 foundFlags = 0;
    for (u32 i = 0; i < g_core_flag_count; ++i) {
        if (g_core_flag_records[i].id == id) {
            foundFlags = g_core_flag_records[i].id;
            break;
        }
    }
    core_blk_lua_pushbool(L, foundFlags & 0x2000u);
    return 1;
}

// 0x141909F00 (205B) - Query active flag bit 0x2000 variant 0
i32 core_lua_flag_check_0(void* L) { return check_active_flag(L); }
// 0x141909FD0 (205B) - Query active flag bit 0x2000 variant 1
i32 core_lua_flag_check_1(void* L) { return check_active_flag(L); }
// 0x14190A0A0 (205B) - Query active flag bit 0x2000 variant 2
i32 core_lua_flag_check_2(void* L) { return check_active_flag(L); }

static void quad_split_recurse(u64 start, u64 end, const u64* cfg, void (*leafFn)(u64, u64, u64, const u64*)) {
    i64 span = static_cast<i64>(end - start) / 4;
    u64 mid = start + static_cast<u64>(span / 2) * 4;
    i64 step = (static_cast<i64>((end - 4) - start) / 4 + 1) / 8;
    u64 cfgLocal[2] = { cfg[0], cfg[1] };
    leafFn(start, start + step * 4, start + step * 8, cfgLocal);
    leafFn(mid - step * 4, mid, mid + step * 4, cfgLocal);
    leafFn(end - 4 - step * 8, end - 4 - step * 4, end - 4, cfgLocal);
    leafFn(mid, end - 4, start, cfgLocal);
}

// 0x14166C6A0 (249B) - Four-way subdivision helper variant A
void core_quad_split_a(u64 a, u64 b, const u64* cfg) { quad_split_recurse(a, b, cfg, core_quad_a); }
// 0x1417D9CC0 (249B) - Four-way subdivision helper variant B
void core_quad_split_b(u64 a, u64 b, const u64* cfg) { quad_split_recurse(a, b, cfg, core_quad_b); }

static void chain_dispatch(void* ctx, void* arg, CoreNodePair* (*getFn)(void*)) {
    CoreNodePair* node = getFn(ctx);
    core_chain_mid(ctx, node->target);
    core_chain_tail(node, ctx, arg);
}

// 0x141439410 (70B) - Chain node dispatch 0
void core_chain_dispatch_0(void* ctx, void* arg) { chain_dispatch(ctx, arg, core_chain_get_0); }
// 0x141448B20 (70B) - Chain node dispatch 1
void core_chain_dispatch_1(void* ctx, void* arg) { chain_dispatch(ctx, arg, core_chain_get_1); }
// 0x141448B70 (70B) - Chain node dispatch 2
void core_chain_dispatch_2(void* ctx, void* arg) { chain_dispatch(ctx, arg, core_chain_get_2); }
// 0x141448BC0 (70B) - Chain node dispatch 3
void core_chain_dispatch_3(void* ctx, void* arg) { chain_dispatch(ctx, arg, core_chain_get_3); }
// 0x141448C10 (70B) - Chain node dispatch 4
void core_chain_dispatch_4(void* ctx, void* arg) { chain_dispatch(ctx, arg, core_chain_get_4); }
// 0x141448C60 (70B) - Chain node dispatch 5
void core_chain_dispatch_5(void* ctx, void* arg) { chain_dispatch(ctx, arg, core_chain_get_5); }
// 0x141448CB0 (70B) - Chain node dispatch 6
void core_chain_dispatch_6(void* ctx, void* arg) { chain_dispatch(ctx, arg, core_chain_get_6); }

// 0x1416F71D0 (245B) - Allocate and link node into intrusive core list
u8* core_intrusive_list_push(u32 poolTag, u8* bucketRaw, i32 allocFlags) {
    i32 linkOff = *reinterpret_cast<const i32*>(bucketRaw);
    auto* node = static_cast<u8*>(core_blk_alloc_fnv(0x30, 8, g_core_list_tag_a, 0, -2, allocFlags | 8));
    for (i32 i = 0; i < 0x2C; ++i) node[i] = 0;
    auto* link = reinterpret_cast<CoreListHead*>(node + linkOff);
    auto* head = reinterpret_cast<CoreListHead*>(bucketRaw + 8);
    link->next = head;
    link->prevTagged = head->prevTagged;
    head->prevTagged = reinterpret_cast<u64>(node);
    (void)poolTag;
    return node;
}

static u32 fnv1a_core_tag(const char* text) {
    u32 h = 0x811C9DC5u;
    while (*text) {
        h ^= static_cast<u8>(*text++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x1406F48E0 (95B) - Tagged 0x38-byte allocation helper 0
void* core_alloc_38_0() { return core_blk_alloc_fnv(0x38, 11, g_core_tag_6f48e0, fnv1a_core_tag(g_core_tag_6f48e0), -6, 0); }
// 0x1406F6A50 (95B) - Tagged 0x38-byte allocation helper 1
void* core_alloc_38_1() { return core_blk_alloc_fnv(0x38, 11, g_core_tag_6f6a50, fnv1a_core_tag(g_core_tag_6f6a50), -6, 0); }
// 0x1406F9CE0 (95B) - Tagged 0x38-byte allocation helper 2
void* core_alloc_38_2() { return core_blk_alloc_fnv(0x38, 11, g_core_tag_6f9ce0, fnv1a_core_tag(g_core_tag_6f9ce0), -6, 0); }
// 0x1406FF780 (95B) - Tagged 0x38-byte allocation helper 3
void* core_alloc_38_3() { return core_blk_alloc_fnv(0x38, 11, g_core_tag_6ff780, fnv1a_core_tag(g_core_tag_6ff780), -6, 0); }

static void container_clear_impl(
    CoreContainerObj* obj,
    void (*destroyFn)(void*, u32),
    void (*unlinkFn)(void*, CoreContainerObj*))
{
    for (u64 i = 0; i < obj->count; ++i) {
        if (obj->activeMask[i] && obj->children[i]) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn>(const_cast<void*>(obj->children[i]->vtbl[0]))(obj->children[i], 1);
        }
    }
    obj->count = 0;
    if (!obj->parent) return;
    if (obj->mode == 1) {
        auto* parent = static_cast<CoreParentObj*>(obj->parent);
        u32 idx = static_cast<u32>(parent->count);
        for (u32 i = 0; i < parent->count; ++i) {
            u32 rev = static_cast<u32>(parent->count) - i - 1;
            if (parent->items[rev] == obj) {
                idx = rev;
                break;
            }
        }
        if (idx < parent->count) {
            destroyFn(parent, idx);
        }
    } else {
        unlinkFn(obj->parent, obj);
    }
}

// 0x14166F710 (187B) - Clear container children and detach variant A
void core_container_clear_a(CoreContainerObj* obj) { container_clear_impl(obj, core_child_destroy_a, core_child_unlink_a); }
// 0x1417DC100 (187B) - Clear container children and detach variant B
void core_container_clear_b(CoreContainerObj* obj) { container_clear_impl(obj, core_child_destroy_b, core_child_unlink_b); }

static i32 lua_reg_table_cb(void* L, i32 idx, void* obj, void* (*ctxFn)(void*)) {
    if (core_lua_arg_count(L) < idx || core_lua_arg_type(L, idx) != 5) {
        return 0;
    }
    core_lua_cb_reg(ctxFn(obj), L, idx, obj);
    return 1;
}

// 0x14143F930 (116B) - Register Lua table callback variant B
i32 core_lua_reg_cb_b(void* L, i32 idx, void* obj) { return lua_reg_table_cb(L, idx, obj, core_lua_ctx_b); }
// 0x14143F9B0 (116B) - Register Lua table callback variant C
i32 core_lua_reg_cb_c(void* L, i32 idx, void* obj) { return lua_reg_table_cb(L, idx, obj, core_lua_ctx_c); }

static void dispatch_five_slots(const CoreFiveSlotObj* src, CoreVtblDispatcher* const* dst, u8 flag) {
    void* self = const_cast<void*>(static_cast<const void*>(dst));
    (*dst)->dispatch(self, flag, 0, src->slot0);
    (*dst)->dispatch(self, flag, 1, src->slot1);
    (*dst)->dispatch(self, flag, 4, src->slot2);
    (*dst)->dispatch(self, flag, 2, src->slot3);
    (*dst)->dispatch(self, flag, 3, src->slot4);
}

// 0x1414FA1A0 (152B) - Dispatch 5-slot descriptor A
void core_dispatch_five_a(const CoreFiveSlotObj* src, CoreVtblDispatcher* const* dst, u8 flag) { dispatch_five_slots(src, dst, flag); }
// 0x1414FA2C0 (152B) - Dispatch 5-slot descriptor B
void core_dispatch_five_b(const CoreFiveSlotObj* src, CoreVtblDispatcher* const* dst, u8 flag) { dispatch_five_slots(src, dst, flag); }

static void destroy_range_stride(u8* cur, u8* end, u64 stride, void (*dtorFn)(void*)) {
    while (cur != end) {
        if (cur) dtorFn(cur);
        cur += stride;
    }
}

// 0x140AAEF20 (57B) - Destroy array range stride 0x288 variant 0
void core_range_dtor_0(u8* a, u8* b) { destroy_range_stride(a, b, 0x288, core_loop_dtor_0); }
// 0x140AAF480 (54B) - Destroy array range stride 0x288 variant 1
void core_range_dtor_1(u8* a, u8* b) { destroy_range_stride(a, b, 0x288, core_loop_dtor_1); }
// 0x140AAFC00 (57B) - Destroy array range stride 0x288 variant 2
void core_range_dtor_2(u8* a, u8* b) { destroy_range_stride(a, b, 0x288, core_loop_dtor_2); }
// 0x140AB0050 (54B) - Destroy array range stride 0x288 variant 3
void core_range_dtor_3(u8* a, u8* b) { destroy_range_stride(a, b, 0x288, core_loop_dtor_3); }
// 0x140AB0110 (57B) - Destroy array range stride 0x288 variant 4
void core_range_dtor_4(u8* a, u8* b) { destroy_range_stride(a, b, 0x288, core_loop_dtor_4); }
// 0x140C2D8C0 (57B) - Destroy array range stride 0x288 variant 5
void core_range_dtor_5(u8* a, u8* b) { destroy_range_stride(a, b, 0x288, core_loop_dtor_5); }
// 0x141515CF0 (54B) - Destroy array range stride 0x288 variant 6
void core_range_dtor_6(u8* a, u8* b) { destroy_range_stride(a, b, 0x288, core_loop_dtor_1); }

static bool match_any_ext(const char* name, const char* e0, const char* e1, const char* e2, const char* e3) {
    return core_stricmp_chk(name, e0) == 0 ||
           core_stricmp_chk(name, e1) == 0 ||
           core_stricmp_chk(name, e2) == 0 ||
           core_stricmp_chk(name, e3) == 0;
}

// 0x14094B950 (101B) - Match file extension against table A
bool core_ext_match_a(const char* name) { return match_any_ext(name, g_core_ext_kw_0, g_core_ext_kw_1, g_core_ext_kw_2, g_core_ext_kw_3); }
// 0x141851690 (101B) - Match file extension against table B
bool core_ext_match_b(const char* name) { return match_any_ext(name, g_core_ext_kw_4, g_core_ext_kw_5, g_core_ext_kw_2, g_core_ext_kw_3); }
// 0x14244BFD0 (101B) - Match file extension against table C
bool core_ext_match_c(const char* name) { return match_any_ext(name, g_core_ext_kw_6, g_core_ext_kw_5, g_core_ext_kw_2, g_core_ext_kw_3); }

static u16 read_stream_be16(CoreByteStream* stream, i32* outErr) {
    *outErr = 0;
    if (stream->pos + 1 >= stream->size) {
        *outErr = 0x55;
        return 0;
    }
    u8 tmp[2]{};
    const u8* ptr = nullptr;
    if (stream->readFn) {
        if (stream->readFn(stream, stream->pos, tmp, 2) != 2) {
            *outErr = 0x55;
            return 0;
        }
        ptr = tmp;
    } else {
        ptr = stream->data + stream->pos;
    }
    u16 val = ptr ? static_cast<u16>((static_cast<u16>(ptr[0]) << 8) | ptr[1]) : 0;
    stream->pos += 2;
    return val;
}

// 0x1420469F0 (143B) - Read big-endian 16-bit integer from stream A
u16 core_stream_read_be16_a(CoreByteStream* s, i32* err) { return read_stream_be16(s, err); }
// 0x142046A80 (143B) - Read big-endian 16-bit integer from stream B
u16 core_stream_read_be16_b(CoreByteStream* s, i32* err) { return read_stream_be16(s, err); }

static CoreIntVec* copy_u32_vec(CoreIntVec* dst, const CoreIntVec* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->capAndFlags = 0;
    u64 count = src->count;
    dst->data = core_intvec_alloc(dst, count);
    dst->capAndFlags = count & 0x7FFFFFFFFFFFFFFFULL;
    for (u64 i = 0; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->count = count;
    return dst;
}

// 0x140AC7F40 (141B) - Deep-copy u32 vector variant A
CoreIntVec* core_u32_vec_copy_a(CoreIntVec* dst, const CoreIntVec* src) { return copy_u32_vec(dst, src); }
// 0x140AC8060 (143B) - Deep-copy u32 vector variant B
CoreIntVec* core_u32_vec_copy_b(CoreIntVec* dst, const CoreIntVec* src) { return copy_u32_vec(dst, src); }

static void read_array_packet(
    CoreArrayOwner* arr,
    void* buf,
    u8 flag,
    void (*resizeFn)(void*, i32),
    void (*elemFn)(void*, void*, u8))
{
    u32 count = 0;
    core_stream_read_u32(buf, &count);
    resizeFn(&arr->data, static_cast<i32>(count));
    for (i32 i = 0; i < arr->count; ++i) {
        elemFn(arr->data + static_cast<u64>(i) * 0x18, buf, flag);
    }
}

// 0x140B363C0 (127B) - Read length-prefixed 0x18-byte array variant A
void core_read_array_pkt_a(CoreArrayOwner* arr, void* buf, u8 flag) { read_array_packet(arr, buf, flag, core_array_resize_a, core_array_elem_a); }
// 0x140C3A680 (127B) - Read length-prefixed 0x18-byte array variant B
void core_read_array_pkt_b(CoreArrayOwner* arr, void* buf, u8 flag) { read_array_packet(arr, buf, flag, core_array_resize_b, core_array_elem_b); }
