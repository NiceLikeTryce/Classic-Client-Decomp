#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {
namespace {

struct DescStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(DescStr) == 0x28, "DescStr size");

struct DescSlice {
    const char* ptr;
    std::uint64_t len;
};

struct DescSymPair {
    std::uint64_t a;
    std::uint64_t b;
};

struct DescParentKey {
    std::uint64_t parent;
    std::uint64_t id;
    DescSymPair sym;
};

struct DescBuilder {
    std::uint8_t pad00[0x08];
    void* sym_table;
    std::uint8_t pad10[0x28];
    DescSlice* file_name;
    std::uint8_t pad40[0x20];
    std::uint64_t current_file;
    void* parent_map;
    std::uint8_t pad70[0x50];
    DescSlice** found_file_slot;
    DescStr missing_sym;
    DescStr resolved_sym;
};
static_assert(offsetof(DescBuilder, sym_table) == 0x08, "DescBuilder::sym_table");
static_assert(offsetof(DescBuilder, file_name) == 0x38, "DescBuilder::file_name");
static_assert(offsetof(DescBuilder, current_file) == 0x60, "DescBuilder::current_file");
static_assert(offsetof(DescBuilder, parent_map) == 0x68, "DescBuilder::parent_map");
static_assert(offsetof(DescBuilder, found_file_slot) == 0xC0, "DescBuilder::found_file_slot");
static_assert(offsetof(DescBuilder, missing_sym) == 0xC8, "DescBuilder::missing_sym");
static_assert(offsetof(DescBuilder, resolved_sym) == 0xF0, "DescBuilder::resolved_sym");

struct DescInsertRes {
    std::uint8_t pad00[0x18];
    std::uint8_t inserted;
};
static_assert(offsetof(DescInsertRes, inserted) == 0x18, "DescInsertRes::inserted");

struct AcctVariant {
    std::uint8_t pad00[0x08];
    std::uint8_t unknown[0x10];
    std::uint64_t val;
    std::uint32_t kind;
};
static_assert(offsetof(AcctVariant, unknown) == 0x08, "AcctVariant::unknown");
static_assert(offsetof(AcctVariant, val) == 0x18, "AcctVariant::val");
static_assert(offsetof(AcctVariant, kind) == 0x20, "AcctVariant::kind");

struct AcctVirtObj {
    void (**vtbl)(void* self, std::int32_t del);
};

struct RpcHandle {
    void* ctx;
    std::uint32_t id_a;
    std::uint32_t id_b;
};
static_assert(offsetof(RpcHandle, id_a) == 0x08, "RpcHandle::id_a");
static_assert(offsetof(RpcHandle, id_b) == 0x0C, "RpcHandle::id_b");

struct DescPoolVec {
    void* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct DescPoolHolder {
    std::uint8_t pad00[0x10];
    void* pool;
};
static_assert(offsetof(DescPoolHolder, pool) == 0x10, "DescPoolHolder::pool");

struct FlagTreeNode {
    std::uint64_t pad00;
    std::uint64_t next_tag;
    std::uint32_t flags;
};
static_assert(offsetof(FlagTreeNode, next_tag) == 0x08, "FlagTreeNode::next_tag");
static_assert(offsetof(FlagTreeNode, flags) == 0x10, "FlagTreeNode::flags");

struct TelCtxMsg {
    std::uint8_t pad00[0x30];
    std::uint32_t has_bits;
    std::uint8_t pad34[0x14];
    void* host_info;
};
static_assert(offsetof(TelCtxMsg, has_bits) == 0x30, "TelCtxMsg::has_bits");
static_assert(offsetof(TelCtxMsg, host_info) == 0x48, "TelCtxMsg::host_info");

struct TelHostInfo {
    void* vtbl;
    DescStr str;
};

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using PbSmallStr = DescStr;

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E90
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern void* tel_host_info_ctor_1403b4060(void* obj); // 0x1403B4C60
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void* pb_log_append_str_1403ccbf0(void* stream, const void* s); // 0x1403CD7F0
extern void* pb_log_append_1403cd170(void* stream, const char* msg); // 0x1403CDD70
extern void tel_flag_report_141581e80(void* out, std::int32_t flag, const void* buf); // 0x141582A80
extern bool tel_flag_search_141582870(const void** key_ptr, void* state, FlagTreeNode** out_node, std::int32_t a, void* out, std::int32_t b); // 0x141583470
extern void acct_add_desc_141dbcc00(); // 0x141DBD800
extern void acct_sub_merge_141daad50(void* dst, const void* src); // 0x141DAB950
extern void* acct_ensure_sub_141dbc030(AcctVariant* v); // 0x141DBCC30
extern void* aurora_fs_log_kv_141e4d630(void* buf, const void* kv); // 0x141E4E230
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern bool rpc_conn_get_msg_impl_141f2feb0(void* ctx, void* out_msg); // 0x141F30AB0
extern void* rpc_conn_log_sink_141f335c0(void* zero); // 0x141F341C0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
using PbDescBuilder = DescBuilder;
extern void pb_builder_add_error_1421edb00(PbDescBuilder* b, const PbSmallStr* full_name, const void* proto, std::int32_t loc, const PbSmallStr* msg); // 0x1421EE700
extern bool pb_sym_table_insert_1421efac0(void* sym_table, const DescStr* name, const DescSymPair* sym); // 0x1421F06C0
extern void* pb_sym_table_find_1421feef0(void* sym_table, DescSymPair* out, const DescStr* name); // 0x1421FFAF0
extern DescSlice** pb_sym_get_file_1421ff5b0(void* sym); // 0x1422001B0
extern void desc_pool_collect_1421ff790(DescPoolHolder* h, DescPoolVec* vec); // 0x142200390
extern bool desc_pool_check_142200170(void* pool, const DescPoolVec* vec, const void* proto); // 0x142200D70
extern DescInsertRes* pb_parent_map_insert_14220b640(void* map, DescInsertRes* out, const DescParentKey* key); // 0x14220C240
using PbUnknownFieldSet = void;
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
extern void blz_fatal_log_14020cc10(const void* a, std::int32_t b, std::int32_t c, const void* d, std::int32_t e); // 0x14020D810

} // namespace

extern void* g_acct_def_sub_143299d80; // 0x14329A980
extern void* g_tel_host_vtbl_1426a9c58; // 0x1426AA858
extern std::uint8_t g_rpc_cm_sink_14329cc90[]; // 0x14329D890
extern std::uint64_t g_tel_flag_head_142bad5f0; // 0x142BAE1F0
extern std::uint8_t g_tel_flag_tag_1427dee58[]; // 0x1427DFA58
extern std::uint8_t g_tel_flag_buf_1425e1a15[]; // 0x1425E2615

namespace {

std::uint32_t fnv1a_tail_d(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

void init_str(DescStr* s) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
}

void set_str(DescStr* s, const char* ptr, std::uint64_t len) {
    pb_str_reserve_1401feb10(s, len);
    if (len != 0) {
        std::memmove(s->data, ptr, len);
    }
    s->data[len] = '\0';
    s->len = len;
}

void free_str(DescStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
}

void pb_log_check_err(const char* file, std::int32_t line, const char* msg) {
    std::uint8_t buf[64]{};
    std::int32_t sentinel = 0;
    void* s = pb_log_begin_1403cc940(buf, 3, file, line);
    s = pb_log_append_1403cd170(s, msg);
    pb_log_finish_1403ccb30(&sentinel, s);
    pb_log_dtor_1403cca70(buf);
}

void clear_acct_variant_payload(AcctVariant* v) {
    if (v->kind == 1) {
        auto* obj = reinterpret_cast<AcctVirtObj*>(v->val);
        if (obj != nullptr) {
            obj->vtbl[0](obj, 1);
        }
    } else if (v->kind == 3) {
        auto* s = reinterpret_cast<DescStr*>(v->val);
        if (s != nullptr) {
            free_str(s);
            blz_free_sized_14020a260(s, sizeof(DescStr));
        }
    }
}

void log_rpc_cm_err(std::int32_t line, const char* event_name) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection_manager.cpp";
    if (aurora_log_level_1403a9e90(g_rpc_cm_sink_14329cc90) > 3) {
        return;
    }
    const std::uint32_t mgr = aurora_get_log_mgr_141f2a110();
    if (mgr == 0 || aurora_log_mgr_level_141f781e0(mgr) > 3) {
        return;
    }
    void* sink = rpc_conn_log_sink_141f335c0(nullptr);
    std::uint8_t buf[160]{};
    std::uint8_t stream[152]{};
    aurora_fs_log_begin_141f77780(buf, mgr, sink, 3, kFile, line);
    void* os = rpc_ostream_write_1402b0160(stream, "|", 1);
    os = rpc_ostream_write_1402b0160(os, "event", 5);
    os = rpc_ostream_write_1402b0160(os, "=", 1);
    rpc_ostream_write_1402b0160(os, event_name, std::strlen(event_name));
    const char* kv[2]{"class", "rpc::ConnectionManager"};
    void* next = aurora_fs_log_kv_141e4d630(buf, kv);
    kv[0] = "method";
    kv[1] = "GetReceivedMessage";
    aurora_fs_log_kv_141e4d630(next, kv);
    aurora_fs_log_end_141f77960(buf);
}

} // namespace

// 0x1421F0370 (237B)
bool DescriptorAddSymbol(DescBuilder* builder, const DescStr* full_name, std::uint64_t parent,
                         const std::uint64_t* id_ptr, const void* proto, const DescSymPair* sym) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
    const std::uint64_t eff_parent = parent ? parent : builder->current_file;
    DescSymPair sym_copy = *sym;
    if (pb_sym_table_insert_1421efac0(builder->sym_table, full_name, &sym_copy)) {
        DescParentKey key{eff_parent, *id_ptr, *sym};
        DescInsertRes res{};
        pb_parent_map_insert_14220b640(builder->parent_map, &res, &key);
        if (res.inserted != 0) {
            return true;
        }
        std::uint8_t buf[64]{};
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(buf, 2, kFile, 3120);
        s = pb_log_append_1403cd170(s, "\"");
        s = pb_log_append_str_1403ccbf0(s, full_name);
        s = pb_log_append_1403cd170(s, "\" not previously defined in symbols_by_name_, but was defined in symbols_by_parent_; this shouldn't be possible.");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(buf);
        return false;
    }
    void* found = pb_sym_table_find_1421feef0(builder->sym_table, &sym_copy, full_name);
    DescSlice** file_slot = pb_sym_get_file_1421ff5b0(found);
    DescStr msg{};
    init_str(&msg);
    if (reinterpret_cast<std::uint64_t>(file_slot) != builder->current_file) {
        DescSlice* existing_file = *file_slot;
        set_str(&msg, "\"", 1);
        pb_str_append_140200290(&msg, full_name->data, full_name->len);
        pb_str_append_140200290(&msg, "\" is already defined in file \"", 30);
        pb_str_append_140200290(&msg, existing_file->ptr, existing_file->len);
        pb_str_append_140200290(&msg, "\".", 2);
    } else {
        std::uint64_t dot = full_name->len;
        bool has_dot = false;
        while (dot > 0) {
            --dot;
            if (full_name->data[dot] == '.') {
                has_dot = true;
                break;
            }
        }
        if (has_dot) {
            set_str(&msg, "\"", 1);
            pb_str_append_140200290(&msg, full_name->data + dot + 1, full_name->len - (dot + 1));
            pb_str_append_140200290(&msg, "\" is already defined in \"", 25);
            pb_str_append_140200290(&msg, full_name->data, dot);
            pb_str_append_140200290(&msg, "\".", 2);
        } else {
            set_str(&msg, "\"", 1);
            pb_str_append_140200290(&msg, full_name->data, full_name->len);
            pb_str_append_140200290(&msg, "\" is already defined.", 21);
        }
    }
    pb_builder_add_error_1421edb00(builder, full_name, proto, 0, &msg);
    free_str(&msg);
    return false;
}

// 0x1421EF430 (227B)
void DescriptorReportLookupError(DescBuilder* builder, const DescStr* name, const void* proto,
                                 std::int32_t loc, const DescStr* orig_name) {
    DescStr msg{};
    init_str(&msg);
    if (builder->found_file_slot != nullptr) {
        const DescSlice* file_name = *builder->found_file_slot;
        set_str(&msg, "\"", 1);
        pb_str_append_140200290(&msg, builder->missing_sym.data, builder->missing_sym.len);
        pb_str_append_140200290(&msg, "\" seems to be defined in \"", 26);
        pb_str_append_140200290(&msg, file_name->ptr, file_name->len);
        pb_str_append_140200290(&msg, "\", which is not imported by \"", 29);
        pb_str_append_140200290(&msg, builder->file_name->ptr, builder->file_name->len);
        pb_str_append_140200290(&msg, "\".  To use it here, please add the necessary import.", 52);
        pb_builder_add_error_1421edb00(builder, name, proto, loc, &msg);
        free_str(&msg);
        return;
    }
    if (builder->resolved_sym.len == 0) {
        set_str(&msg, "\"", 1);
        pb_str_append_140200290(&msg, orig_name->data, orig_name->len);
        pb_str_append_140200290(&msg, "\" is not defined.", 17);
        pb_builder_add_error_1421edb00(builder, name, proto, loc, &msg);
        free_str(&msg);
        return;
    }
    set_str(&msg, "\"", 1);
    pb_str_append_140200290(&msg, orig_name->data, orig_name->len);
    pb_str_append_140200290(&msg, "\" is resolved to \"", 18);
    pb_str_append_140200290(&msg, builder->resolved_sym.data, builder->resolved_sym.len);
    pb_str_append_140200290(&msg, "\", which is not defined. The innermost scope is searched first in name resolution. Consider using a leading '.'(i.e., \".", 120);
    pb_str_append_140200290(&msg, orig_name->data, orig_name->len);
    pb_str_append_140200290(&msg, "\") to start from the outermost scope.", 37);
    pb_builder_add_error_1421edb00(builder, name, proto, loc, &msg);
    free_str(&msg);
}

// 0x142200B70 (222B)
bool DescriptorCheckProto(DescPoolHolder* holder, const void* proto) {
    DescPoolVec vec{};
    desc_pool_collect_1421ff790(holder, &vec);
    const bool ok = desc_pool_check_142200170(holder->pool, &vec, proto);
    if (static_cast<std::int64_t>(vec.cap_flags) >= 0) {
        w57a_SMemFree(vec.data, ".H", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    return ok;
}

// 0x141DACF70 (236B)
void AccountUnionMergeFrom(AcctVariant* dst, const AcctVariant* src) {
    static constexpr const char kCcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_types.pb.cc";
    static constexpr const char kHdrFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\account_types.pb.h";
    if (src == dst) {
        pb_log_check_err(kCcFile, 13399, "CHECK failed: (&from) != (this): ");
    }
    if (src->kind == 1) {
        void* sub = acct_ensure_sub_141dbc030(dst);
        const void* from_sub = nullptr;
        if (src->kind == 1) {
            from_sub = reinterpret_cast<const void*>(src->val);
        } else {
            if (g_acct_def_sub_143299d80 == nullptr) {
                acct_add_desc_141dbcc00();
            }
            from_sub = g_acct_def_sub_143299d80;
        }
        acct_sub_merge_141daad50(sub, from_sub);
    } else if (src->kind == 2) {
        if (dst->kind != 2) {
            clear_acct_variant_payload(dst);
            dst->kind = 2;
        }
        dst->val = static_cast<std::uint32_t>(src->val);
    } else if (src->kind == 3) {
        const auto* from_str = reinterpret_cast<const DescStr*>(src->val);
        DescStr* to_str = nullptr;
        if (dst->kind == 3) {
            to_str = reinterpret_cast<DescStr*>(dst->val);
        } else {
            clear_acct_variant_payload(dst);
            dst->kind = 3;
            to_str = static_cast<DescStr*>(
                blz_alloc_tagged_14020a0e0(sizeof(DescStr), 11, kHdrFile, fnv1a_tail_d(kHdrFile + 1), 9084));
            if (to_str != nullptr) {
                init_str(to_str);
            }
            dst->val = reinterpret_cast<std::uint64_t>(to_str);
        }
        if (to_str != from_str) {
            tact_str_assign_140200320(to_str, from_str->data, from_str->len);
        }
    }
    pb_unknown_merge_from_142210620(dst->unknown, src->unknown);
}

// 0x141F34439 (228B)
bool RpcConnMgrGetReceivedMsg(void*, std::uint32_t id_a, std::uint32_t id_b, std::uint32_t lvl,
                              const RpcHandle* handle, void* out_msg) {
    if (handle == nullptr) {
        log_rpc_cm_err(256, "rpc_invalid_handle");
        return false;
    }
    if (id_a == handle->id_a && id_b == handle->id_b &&
        lvl == static_cast<std::uint32_t>(aurora_log_level_1403a9e90(handle->ctx))) {
        return rpc_conn_get_msg_impl_141f2feb0(handle->ctx, out_msg);
    }
    log_rpc_cm_err(274, "rpc_invalid_context");
    return false;
}

// 0x141583C80 (231B)
std::uint32_t TelemetrySharedIsFlag2(const void* key, std::int32_t fatal, std::int32_t a3, void* out, std::int32_t a5) {
    const void* k = key;
    if (fatal != 0) {
        blz_fatal_log_14020cc10(&k, 0, 0, g_tel_flag_tag_1427dee58, 0);
    }
    std::uint8_t state[48]{};
    FlagTreeNode* node = ((g_tel_flag_head_142bad5f0 & 1ULL) == 0 && g_tel_flag_head_142bad5f0 != 0)
                             ? reinterpret_cast<FlagTreeNode*>(g_tel_flag_head_142bad5f0)
                             : nullptr;
    if (!tel_flag_search_141582870(&k, state, &node, a3, out, a5)) {
        return 0;
    }
    std::uint32_t not_found = 1;
    while (node != nullptr && not_found != 0) {
        if ((node->flags & 0x3000000u) == 0x2000000u) {
            not_found = 0;
        } else if ((node->next_tag & 1ULL) == 0 && node->next_tag != 0) {
            node = reinterpret_cast<FlagTreeNode*>(node->next_tag);
        } else {
            node = nullptr;
            break;
        }
    }
    if (out != nullptr && not_found == 0) {
        tel_flag_report_141581e80(out, 1, g_tel_flag_buf_1425e1a15);
    }
    return not_found;
}

// 0x1403B674A (264B)
void* TelemetryContextMutableHostInfo(TelCtxMsg* msg) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
    msg->has_bits |= 4u;
    if (msg->host_info == nullptr) {
        auto* info = static_cast<TelHostInfo*>(
            blz_alloc_tagged_14020a0e0(80, 11, kFile, fnv1a_tail_d(kFile + 1), 2354));
        if (info != nullptr) {
            info->vtbl = &g_tel_host_vtbl_1426a9c58;
            init_str(&info->str);
            tel_host_info_ctor_1403b4060(info);
        }
        msg->host_info = info;
    }
    return msg->host_info;
}

} // namespace wow::bnet
