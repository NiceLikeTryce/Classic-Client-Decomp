// Google Protobuf 2.6.1 (protobuf_blz) DescriptorBuilder::BuildFileImpl & ReportUnusedImports (WowClassic 1.14.2).
// Covers IDA 0x1421F23A0 -> REAL_VA 0x1421F2FA0 (7,018B) and IDA 0x142202A00 -> REAL_VA 0x142203600 (5,078B) = 12,096B.
#include "wow/protobuf_descriptor_builder.h"
#include <cstdlib>
#include <cstring>

namespace wow {

extern "C" {
    void  pb_str_assign_140200320(PbString* dst, const char* ptr, u64 len);
    void  pb_str_ctor_140200210(PbString* dst, const char* ptr, u64 len);
    void  pb_str_reserve_1401FF710(PbString* s, u64 len);
    PbString* pb_str_append_140200290(PbString* s, const char* suffix, u64 len);
    void* pb_smem_alloc_14020B0A0(size_t sz, int align, const char* tag, u32 hash, int line, int flags);
    void  pb_smem_free_14020B190(void* ptr, const char* tag, int line);
    void  pb_rb_rebalance_14036E720(void* tree, void* node);
    void* pb_rb_prev_1403818C0(void* node);
    void* pb_rb_next_1408A6DB0(void* node);
    void  pb_rb_clear_str_14220A3D0(void* tree, void* node);
    void  pb_rb_clear_int_1405F2100(void* tree, void* node);
    void  pb_rb_clear_ptr_1413BD110(void* tree, void* dummy);
    void  pb_rb_erase_ptr_14220B530(void* tree, void* out_iter, void* node);
    void* pb_rb_insert_ptr_1421EC090(void* tree, void* out_pair, PbFileDescriptor** key);
    void  pb_rb_insert_cstr_1421EC220(void* tree, void* out_pair, const char* str);

    void* pb_log_msg_ctor_1403CC940(void* buf, int level, const char* file, int line);
    void* pb_log_stream_cstr_1403CD170(void* msg, const char* text);
    void* pb_log_stream_str_1403CCBF0(void* msg, const PbString* text);
    void  pb_log_finisher_1403CCB30(void* finisher, void* msg);
    void  pb_log_msg_dtor_1417A1740(void* buf);

    PbFileDescriptor* pb_tables_find_file_1421FE370(PbDescriptorTables* tables, const PbString* name);
    void  pb_fdp_ctor_142235E50(PbFileDescriptorProto* proto);
    void  pb_fdp_dtor_142236D10(PbFileDescriptorProto* proto);
    void  pb_file_copy_to_1421F6700(PbFileDescriptor* file, PbFileDescriptorProto* out);
    PbString* pb_msg_serialize_1403CECA0(const PbFileDescriptorProto* proto, PbString* out);
    void  pb_report_cycle_1421EF1F0(PbDescriptorBuilder* self, const PbFileDescriptorProto* proto, u32 idx);
    void  pb_pending_reserve_140213950(PbDescriptorTables* tables, u64 cap);
    PbFileDescriptor* pb_pool_find_file_1421FE410(PbDescriptorPool* pool, const PbString* name);
    void  pb_pool_try_find_file_1422080C0(PbDescriptorPool* pool, const PbString* name);
    void  pb_tables_checkpoint_1421ED820(PbDescriptorTables* tables);
    void  pb_tables_rollback_1422055B0(PbDescriptorTables* tables);
    void* pb_tables_alloc_1421F0050(PbDescriptorTables* tables, u32 bytes);
    PbString* pb_tables_alloc_str_1421F0370(PbDescriptorTables* tables, const PbString* src);
    void  pb_alloc_list_reserve_1403F1100(void* vec, u64 cap);
    void  pb_sci_list_reserve_14220E120(void* vec, u64 cap);
    void  pb_ft_list_reserve_14220DFF0(void* vec, u64 cap);
    void  pb_ck_files_reserve_14220D650(void* vec, u64 cap);
    void* pb_sci_ctor_142235820(void* mem);
    void  pb_sci_copy_14223AD60(void* dst, const void* src);
    void* pb_sci_default_1422494D0();
    void* pb_file_opts_default_142249380();
    void  pb_add_error_str_1421EDB00(PbDescriptorBuilder* self, const PbString* name, const PbFileDescriptorProto* proto, int loc, const PbString* msg);
    void  pb_add_error_cstr_1421EDC40(PbDescriptorBuilder* self, const PbString* name, const PbFileDescriptorProto* proto, int loc, const char* msg);
    void* pb_files_map_insert_14220AC00(void* map, void* out, void* pair);
    void  pb_add_package_1421EEB00(PbDescriptorBuilder* self, const PbString* pkg, const PbFileDescriptorProto* proto, PbFileDescriptor* file);
    void  pb_record_public_deps_142204C60(PbDescriptorBuilder* self, PbFileDescriptor* dep);
    void  pb_google_once_init_1403D0DB0(int64_t* once, void* closure);
    void  pb_once_closure_fn_1403CC820();
    void  pb_closure_dtor_1403CCA60(void* closure);
    void  pb_add_not_found_err_1421EE030(PbDescriptorBuilder* self, const PbFileDescriptorProto* proto, u32 dep_idx);
    void  pb_build_message_1421F45E0(PbDescriptorBuilder* self, const void* proto, void* parent, void* out);
    void  pb_build_enum_1421F0460(PbDescriptorBuilder* self, const void* proto, void* parent, void* out);
    void  pb_build_service_1421F5350(PbDescriptorBuilder* self, const void* proto, void* parent, void* out);
    void  pb_build_extension_1421F1070(PbDescriptorBuilder* self, const void* proto, void* parent, void* out, int is_ext);
    void  pb_alloc_options_1421EB0D0(PbDescriptorBuilder* self, const PbString* name, const PbString* file_name, const void* opts, PbFileDescriptor* file);
    void  pb_cross_link_file_1421F8780(PbDescriptorBuilder* self, PbFileDescriptor* file, const PbFileDescriptorProto* proto);
    void  pb_interp_ctor_1422524E0(void* interp);
    void  pb_interp_dtor_1422528B0(void* interp);
    void  pb_interp_run_142200CE0(void* ctx, PbOptionLoc* opt);
    void  pb_opt_range_dtor_1421ECC00(PbOptionLoc* first, PbOptionLoc* last, u8 flag);
    void  pb_validate_file_142208F70(PbDescriptorBuilder* self, PbFileDescriptor* file, const PbFileDescriptorProto* proto);
    void* pb_smem_alloc_plain_14020A0E0(size_t sz, int align, const char* file, u32 hash, int line);
    void  pb_validate_sym_name_142209FB0(PbDescriptorBuilder* self, const PbString* name, const PbString* full_name, const void* proto);
    PbString* pb_to_camel_case_142207E40(PbString* out, const PbString* src);
    int64_t pb_strtoll_1421F_270(const char* s, char** endp, int base);
    u64     pb_strtoull_1421F_271(const char* s, char** endp, int base);
    double  pb_strtod_142253E50(const char* s, char** endp);
    PbString* pb_unescape_cexp_14225B2C0(PbString* out, const PbString* src);
    PbString* pb_empty_string_1421FF550();
    char* pb_fast_i32_to_buf_14225_fast(int32_t val, char* buf);
    PbString* pb_substitute_14225BB60(
        PbString* out, const char* fmt,
        const PbSubArg* a0, const PbSubArg* a1, const PbSubArg* a2, const PbSubArg* a3,
        const PbSubArg* a4, const PbSubArg* a5, const PbSubArg* a6, const PbSubArg* a7,
        const PbSubArg* a8, const PbSubArg* a9);
    void  pb_alloc_field_opts_1421EAEE0(PbDescriptorBuilder* self, const PbString* name, const PbString* scope, const void* opts, PbFieldDescriptor* out);
    void  pb_alloc_msg_opts_1421EA910(PbDescriptorBuilder* self, const PbString* name, const PbString* scope, const void* opts, PbMessageDescriptor* out);
    void  pb_add_symbol_1421EF430(PbDescriptorBuilder* self, const PbString* full_name, const void* parent, const PbString* name, const void* proto, const PbSymbol* sym);

    extern PbFileDescriptorProto*  g_pb_default_fdp_1432F7DD8;
    extern PbDescriptorProto*      g_pb_default_dp_1432F7DE8;
    extern PbFieldDescriptorProto* g_pb_default_fieldp_1432F7DF0;
    extern int32_t                 g_pb_type_to_cpp_type_14291B8A0[20];
    extern int64_t                 g_pb_dummy_once_142CB0410;
    extern void*                   g_pb_closure_vtable_1426A9788;
}

static const char kDescCcPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
static const char kRbNodeStrTag[] =
    ".?AU?$rb_node@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@blz@@";
static const char kRbNodeIntTag[] = ".?AU?$rb_node@H@blz@@";
static const char kRbNodePtrTag[] = ".?AU?$rb_node@PEBVFileDescriptor@protobuf@google@@@blz@@";

static __forceinline u32 pb_fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (*p ^ h) * 0x01000193u;
    }
    return h;
}

static __forceinline void pb_str_free(PbString& s) noexcept {
    if (s.cap_bits >= 0) {
        pb_smem_free_14020B190(s.data, ".D", -6);
        s.data = nullptr;
    }
}

static __forceinline int pb_str_cmp(const char* a, u64 alen, const char* b, u64 blen) noexcept {
    size_t n = alen < blen ? static_cast<size_t>(alen) : static_cast<size_t>(blen);
    int c = n ? std::memcmp(a, b, n) : 0;
    if (c != 0) return c;
    return static_cast<int>(alen) - static_cast<int>(blen);
}

static __forceinline bool pb_str_set_contains(const PbRbTree<PbRbNodeStr>& tree, const char* s, u64 len) noexcept {
    PbRbNodeStr* cur = tree.root;
    PbRbNodeStr* best = nullptr;
    while (cur) {
        if (pb_str_cmp(cur->key.data, cur->key.size, s, len) < 0) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }
    return best && pb_str_cmp(s, len, best->key.data, best->key.size) == 0;
}

static __forceinline bool pb_str_set_insert(PbRbTree<PbRbNodeStr>& tree, const char* s, u64 len) noexcept {
    PbRbNodeStr* sentinel = reinterpret_cast<PbRbNodeStr*>(&tree);
    PbRbNodeStr* parent = sentinel;
    PbRbNodeStr* cur = tree.root;
    bool go_left = true;
    while (cur) {
        parent = cur;
        int cmp = pb_str_cmp(s, len, cur->key.data, cur->key.size);
        if (cmp == 0) return false;
        go_left = cmp < 0;
        cur = go_left ? cur->left : cur->right;
    }
    auto* node = static_cast<PbRbNodeStr*>(
        pb_smem_alloc_14020B0A0(sizeof(PbRbNodeStr), 11, kRbNodeStrTag, pb_fnv1a_32(kRbNodeStrTag), -6, 0));
    pb_str_ctor_140200210(&node->key, s, len);
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;
    ++tree.count;
    if (parent == sentinel) {
        tree.root = node;
        tree.leftmost = node;
        tree.rightmost = node;
    } else if (go_left) {
        parent->left = node;
        if (parent == tree.leftmost) tree.leftmost = node;
    } else {
        parent->right = node;
        if (parent == tree.rightmost) tree.rightmost = node;
    }
    pb_rb_rebalance_14036E720(&tree, node);
    return true;
}

static __forceinline void pb_str_set_destroy(PbRbTree<PbRbNodeStr>& tree) noexcept {
    PbRbNodeStr* cur = tree.root;
    while (cur) {
        pb_rb_clear_str_14220A3D0(&tree, cur->left);
        PbRbNodeStr* right = cur->right;
        pb_str_free(cur->key);
        pb_smem_free_14020B190(cur, kRbNodeStrTag, -6);
        cur = right;
    }
}

static __forceinline void pb_int_set_insert(PbRbTree<PbRbNodeInt>& tree, int32_t val) noexcept {
    PbRbNodeInt* sentinel = reinterpret_cast<PbRbNodeInt*>(&tree);
    PbRbNodeInt* parent = sentinel;
    PbRbNodeInt* cur = tree.root;
    bool go_left = true;
    while (cur) {
        parent = cur;
        if (val == cur->key) return;
        go_left = val < cur->key;
        cur = go_left ? cur->left : cur->right;
    }
    auto* node = static_cast<PbRbNodeInt*>(
        pb_smem_alloc_14020B0A0(sizeof(PbRbNodeInt), 11, kRbNodeIntTag, pb_fnv1a_32(kRbNodeIntTag), -6, 0));
    node->key = val;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;
    ++tree.count;
    if (parent == sentinel) {
        tree.root = node;
        tree.leftmost = node;
        tree.rightmost = node;
    } else if (go_left) {
        parent->left = node;
        if (parent == tree.leftmost) tree.leftmost = node;
    } else {
        parent->right = node;
        if (parent == tree.rightmost) tree.rightmost = node;
    }
    pb_rb_rebalance_14036E720(&tree, node);
}

static __forceinline bool pb_int_set_contains(const PbRbTree<PbRbNodeInt>& tree, int32_t val) noexcept {
    PbRbNodeInt* cur = tree.root;
    while (cur) {
        if (val == cur->key) return true;
        cur = (val < cur->key) ? cur->left : cur->right;
    }
    return false;
}

static __forceinline void pb_ptr_set_insert(PbRbTree<PbRbNodePtr>& tree, void* ptr) noexcept {
    PbRbNodePtr* sentinel = reinterpret_cast<PbRbNodePtr*>(&tree);
    PbRbNodePtr* parent = sentinel;
    PbRbNodePtr* cur = tree.root;
    bool go_left = true;
    while (cur) {
        parent = cur;
        if (ptr == cur->key) return;
        go_left = ptr < cur->key;
        cur = go_left ? cur->left : cur->right;
    }
    auto* node = static_cast<PbRbNodePtr*>(
        pb_smem_alloc_14020B0A0(sizeof(PbRbNodePtr), 11, kRbNodePtrTag, pb_fnv1a_32(kRbNodePtrTag), -6, 0));
    node->key = ptr;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;
    ++tree.count;
    if (parent == sentinel) {
        tree.root = node;
        tree.leftmost = node;
        tree.rightmost = node;
    } else if (go_left) {
        parent->left = node;
        if (parent == tree.leftmost) tree.leftmost = node;
    } else {
        parent->right = node;
        if (parent == tree.rightmost) tree.rightmost = node;
    }
    pb_rb_rebalance_14036E720(&tree, node);
}

static __forceinline PbFileDescriptor* pb_lookup_file_in_tables(PbDescriptorTables* tables, const char* name_cstr) noexcept {
    if (!tables->files_by_name_cap) return nullptr;
    u64 h = 0;
    for (const char* p = name_cstr; *p; ++p) h = static_cast<u64>(*p) + 5 * h;
    PbFileHashNode* cur = tables->files_by_name_buckets[h & (tables->files_by_name_cap - 1)];
    while (cur) {
        if (std::strcmp(cur->name_cstr, name_cstr) == 0) return cur->file;
        cur = cur->next;
    }
    return nullptr;
}

// 0x142202A00 (REAL_VA 0x142203600, 5,078B) - DescriptorBuilder::ReportUnusedImports
extern "C" void pb_report_unused_imports_142203600(PbDescriptorBuilder* self, const PbFileDescriptor* file) noexcept {
    if (!self->unused_imports.count) return;

    PbRbTree<PbRbNodeStr> options_messages{};
    options_messages.leftmost = reinterpret_cast<PbRbNodeStr*>(&options_messages);
    options_messages.rightmost = reinterpret_cast<PbRbNodeStr*>(&options_messages);

    pb_str_set_insert(options_messages, "google.protobuf.MessageOptions", 30);
    pb_str_set_insert(options_messages, "google.protobuf.FileOptions", 27);
    pb_str_set_insert(options_messages, "google.protobuf.FieldOptions", 28);
    pb_str_set_insert(options_messages, "google.protobuf.EnumOptions", 27);
    pb_str_set_insert(options_messages, "google.protobuf.EnumValueOptions", 32);
    pb_str_set_insert(options_messages, "google.protobuf.ServiceOptions", 30);
    pb_str_set_insert(options_messages, "google.protobuf.MethodOptions", 29);
    u8 pair_buf[16]{};
    pb_rb_insert_cstr_1421EC220(&options_messages, pair_buf, "google.protobuf.StreamOptions");

    PbRbNodePtr* end_node = reinterpret_cast<PbRbNodePtr*>(&self->unused_imports);
    for (PbRbNodePtr* it = self->unused_imports.leftmost;
         it != end_node;
         it = static_cast<PbRbNodePtr*>(pb_rb_next_1408A6DB0(it))) {
        auto* dep = static_cast<PbFileDescriptor*>(it->key);
        int32_t i = 0;
        for (; i < dep->extension_count; ++i) {
            const PbString* ext_target = dep->extensions[i].containing_type->full_name;
            if (pb_str_set_contains(options_messages, ext_target->data, ext_target->size)) {
                break;
            }
        }
        if (i == dep->extension_count) {
            u8 log_buf[128]{};
            void* msg = pb_log_msg_ctor_1403CC940(log_buf, 1, kDescCcPath, 5435);
            msg = pb_log_stream_cstr_1403CD170(msg, "Warning: Unused import: \"");
            msg = pb_log_stream_str_1403CCBF0(msg, file->name);
            msg = pb_log_stream_cstr_1403CD170(msg, "\" imports \"");
            msg = pb_log_stream_str_1403CCBF0(msg, dep->name);
            msg = pb_log_stream_cstr_1403CD170(msg, "\" which is not used.");
            u64 fin = 0;
            pb_log_finisher_1403CCB30(&fin, msg);
            pb_log_msg_dtor_1417A1740(log_buf);
        }
    }

    pb_str_set_destroy(options_messages);
}

// 0x1421F23A0 (REAL_VA 0x1421F2FA0, 7,018B) - DescriptorBuilder::BuildFileImpl
extern "C" PbFileDescriptor* pb_build_file_impl_1421F2FA0(
    PbDescriptorBuilder* self,
    const PbFileDescriptorProto* proto) noexcept {
    pb_str_assign_140200320(&self->filename, proto->name->data, proto->name->size);

    if (PbFileDescriptor* existing = pb_tables_find_file_1421FE370(self->tables, &self->filename)) {
        PbFileDescriptorProto existing_proto{};
        pb_fdp_ctor_142235E50(&existing_proto);
        pb_file_copy_to_1421F6700(existing, &existing_proto);
        PbString s_new{}, s_old{};
        pb_msg_serialize_1403CECA0(proto, &s_new);
        pb_msg_serialize_1403CECA0(&existing_proto, &s_old);
        int cmp = pb_str_cmp(s_old.data, s_old.size, s_new.data, s_new.size);
        pb_str_free(s_old);
        pb_str_free(s_new);
        pb_fdp_dtor_142236D10(&existing_proto);
        if (cmp == 0) return existing;
    }

    // Check pending files for circular import
    for (u64 i = 0; i < self->tables->pending_files_count; ++i) {
        const PbString& pending = self->tables->pending_files_data[i];
        if (pb_str_cmp(pending.data, pending.size, proto->name->data, proto->name->size) == 0) {
            pb_report_cycle_1421EF1F0(self, proto, static_cast<u32>(i));
            return nullptr;
        }
    }

    // Pre-resolve dependencies from fallback database if present
    if (self->pool->fallback_database) {
        u64 cap = self->tables->pending_files_cap & 0x7FFFFFFFFFFFFFFFULL;
        if (self->tables->pending_files_count == cap) {
            pb_pending_reserve_140213950(self->tables, cap + 1);
        }
        pb_str_ctor_140200210(
            &self->tables->pending_files_data[self->tables->pending_files_count++],
            proto->name->data, proto->name->size);
        for (int32_t i = 0; i < proto->dependency_count; ++i) {
            const PbString* dep_name = proto->dependencies[i];
            if (!pb_lookup_file_in_tables(self->tables, dep_name->data) &&
                (!self->pool->underlay || !pb_pool_find_file_1421FE410(self->pool->underlay, dep_name))) {
                pb_pool_try_find_file_1422080C0(self->pool, dep_name);
            }
        }
        --self->tables->pending_files_count;
    }

    pb_tables_checkpoint_1421ED820(self->tables);

    auto* file = static_cast<PbFileDescriptor*>(pb_tables_alloc_1421F0050(self->tables, sizeof(PbFileDescriptor)));
    self->file = file;
    std::memset(file, 0, sizeof(PbFileDescriptor));

    if (proto->has_bits & 0x400u) {
        void* sci_mem = pb_smem_alloc_plain_14020A0E0(64, 9, kDescCcPath, pb_fnv1a_32(kDescCcPath), 3928);
        void* sci = pb_sci_ctor_142235820(sci_mem);
        pb_sci_copy_14223AD60(sci, proto->source_code_info);
        file->tables = sci;
    } else {
        file->tables = pb_sci_default_1422494D0();
    }
    self->file_tables = file->tables;

    if ((proto->has_bits & 1u) == 0) {
        PbString empty{}, errmsg{};
        pb_str_ctor_140200210(&empty, "", 0);
        pb_str_ctor_140200210(&errmsg, "Missing field: FileDescriptorProto.name.", 40);
        pb_add_error_str_1421EDB00(self, &empty, proto, 9, &errmsg);
        pb_str_free(errmsg);
        pb_str_free(empty);
    }

    file->name = pb_tables_alloc_str_1421F0370(self->tables, proto->name);
    if (proto->has_bits & 2u) {
        file->package = pb_tables_alloc_str_1421F0370(self->tables, proto->package);
    } else {
        PbString empty{};
        pb_str_ctor_140200210(&empty, "", 0);
        file->package = pb_tables_alloc_str_1421F0370(self->tables, &empty);
        pb_str_free(empty);
    }
    file->pool = self->pool;

    struct FilePair { const char* k; PbFileDescriptor* v; } fp{ file->name->data, file };
    u8 ins_res[32]{};
    pb_files_map_insert_14220AC00(reinterpret_cast<u8*>(self->tables) + 248, ins_res, &fp);
    if (!ins_res[24]) {
        PbString errmsg{};
        pb_str_ctor_140200210(&errmsg, "A file with this name is already in the pool.", 45);
        pb_add_error_str_1421EDB00(self, proto->name, proto, 9, &errmsg);
        pb_str_free(errmsg);
        pb_tables_rollback_1422055B0(self->tables);
        return nullptr;
    }

    pb_add_package_1421EEB00(self, file->package, proto, file);

    // Build dependency sets
    file->dependency_count = proto->dependency_count;
    file->dependencies = static_cast<PbFileDescriptor**>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(8 * proto->dependency_count)));

    PbRbTree<PbRbNodeInt> weak_indices{};
    weak_indices.leftmost = reinterpret_cast<PbRbNodeInt*>(&weak_indices);
    weak_indices.rightmost = reinterpret_cast<PbRbNodeInt*>(&weak_indices);
    for (int32_t i = 0; i < proto->weak_dependency_count; ++i) {
        pb_int_set_insert(weak_indices, proto->weak_dependencies[i]);
    }

    PbRbTree<PbRbNodeStr> seen_deps{};
    seen_deps.leftmost = reinterpret_cast<PbRbNodeStr*>(&seen_deps);
    seen_deps.rightmost = reinterpret_cast<PbRbNodeStr*>(&seen_deps);
    for (int32_t i = 0; i < proto->dependency_count; ++i) {
        const PbString* dep_name = proto->dependencies[i];
        if (!pb_str_set_insert(seen_deps, dep_name->data, dep_name->size)) {
            PbString msg{};
            pb_str_ctor_140200210(&msg, "Import \"", 8);
            pb_str_append_140200290(&msg, dep_name->data, dep_name->size);
            pb_str_append_140200290(&msg, "\" was listed twice.", 19);
            pb_add_error_str_1421EDB00(self, proto->name, proto, 9, &msg);
            pb_str_free(msg);
        }
        PbFileDescriptor* dep = pb_lookup_file_in_tables(self->tables, dep_name->data);
        if (!dep && self->pool->underlay) {
            dep = pb_pool_find_file_1421FE410(self->pool->underlay, dep_name);
        }
        if (dep) {
            file->dependencies[i] = dep;
            pb_ptr_set_insert(self->unused_imports, dep);
        } else if (pb_int_set_contains(weak_indices, i)) {
            auto* dummy = static_cast<PbFileDescriptor*>(
                pb_tables_alloc_1421F0050(self->tables, sizeof(PbFileDescriptor)));
            std::memset(dummy, 0, sizeof(PbFileDescriptor));
            dummy->name = pb_tables_alloc_str_1421F0370(self->tables, dep_name);
            struct { void* vt; void (*fn)(); } once_cl{ &g_pb_closure_vtable_1426A9788, pb_once_closure_fn_1403CC820 };
            pb_google_once_init_1403D0DB0(&g_pb_dummy_once_142CB0410, &once_cl);
            pb_closure_dtor_1403CCA60(&once_cl);
            dummy->options = pb_file_opts_default_142249380();
            file->dependencies[i] = dummy;
        } else {
            pb_add_not_found_err_1421EE030(self, proto, static_cast<u32>(i));
        }
    }

    // Public dependencies
    file->public_dependencies = static_cast<int32_t*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(4 * proto->public_dependency_count)));
    int32_t pub_valid = 0;
    for (int32_t i = 0; i < proto->public_dependency_count; ++i) {
        int32_t idx = proto->public_dependencies[i];
        if (idx < 0 || idx >= proto->dependency_count) {
            pb_add_error_cstr_1421EDC40(self, proto->name, proto, 9, "Invalid public dependency index.");
            continue;
        }
        file->public_dependencies[pub_valid++] = idx;
        PbFileDescriptor* dep = file->dependencies[idx];
        PbRbNodePtr* end_n = reinterpret_cast<PbRbNodePtr*>(&self->unused_imports);
        PbRbNodePtr* cur = self->unused_imports.root;
        while (cur && cur->key != dep) cur = (dep < cur->key) ? cur->left : cur->right;
        if (cur && cur != end_n) {
            u64 tmp_it = 0;
            pb_rb_erase_ptr_14220B530(&self->unused_imports, &tmp_it, cur);
        }
    }
    file->public_dependency_count = pub_valid;

    pb_rb_clear_ptr_1413BD110(&self->dependencies, file);
    for (int32_t i = 0; i < file->dependency_count; ++i) {
        PbFileDescriptor* dep = file->dependencies[i];
        if (dep) {
            u8 ins_pair[16]{};
            pb_rb_insert_ptr_1421EC090(&self->dependencies, ins_pair, &dep);
            if (ins_pair[8]) {
                for (int32_t j = 0; j < dep->public_dependency_count; ++j) {
                    pb_record_public_deps_142204C60(self, dep->dependencies[dep->public_dependencies[j]]);
                }
            }
        }
    }

    // Weak dependencies
    file->weak_dependencies = static_cast<int32_t*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(4 * proto->weak_dependency_count)));
    int32_t weak_valid = 0;
    for (int32_t i = 0; i < proto->weak_dependency_count; ++i) {
        int32_t idx = proto->weak_dependencies[i];
        if (idx < 0 || idx >= proto->dependency_count) {
            pb_add_error_cstr_1421EDC40(self, proto->name, proto, 9, "Invalid weak dependency index.");
        } else {
            file->weak_dependencies[weak_valid++] = idx;
        }
    }
    file->weak_dependency_count = weak_valid;

    // Build messages, enums, services, extensions
    file->message_type_count = proto->message_type_count;
    file->message_types = pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(136 * proto->message_type_count));
    for (int32_t i = 0; i < proto->message_type_count; ++i) {
        pb_build_message_1421F45E0(self, proto->message_types[i], nullptr,
            static_cast<u8*>(file->message_types) + 136 * i);
    }

    file->enum_type_count = proto->enum_type_count;
    file->enum_types = pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(56 * proto->enum_type_count));
    for (int32_t i = 0; i < proto->enum_type_count; ++i) {
        pb_build_enum_1421F0460(self, proto->enum_types[i], nullptr,
            static_cast<u8*>(file->enum_types) + 56 * i);
    }

    file->service_count = proto->service_count;
    file->services = pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(48 * proto->service_count));
    for (int32_t i = 0; i < proto->service_count; ++i) {
        pb_build_service_1421F5350(self, proto->services[i], nullptr,
            static_cast<u8*>(file->services) + 48 * i);
    }

    file->extension_count = proto->extension_count;
    file->extensions = static_cast<PbFieldDescriptor*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(136 * proto->extension_count)));
    for (int32_t i = 0; i < proto->extension_count; ++i) {
        pb_build_extension_1421F1070(self, proto->extensions[i], nullptr, &file->extensions[i], 1);
    }

    // File options
    if (proto->has_bits & 0x200u) {
        void* opts = proto->options ? proto->options : g_pb_default_fdp_1432F7DD8->options;
        PbString tmp{}, dummy_name{};
        pb_str_ctor_140200210(&tmp, file->package->data, file->package->size);
        PbString* appended = pb_str_append_140200290(&tmp, ".dummy", 6);
        pb_str_ctor_140200210(&dummy_name, appended->data, appended->size);
        pb_str_free(tmp);
        pb_alloc_options_1421EB0D0(self, &dummy_name, file->name, opts, file);
        pb_str_free(dummy_name);
    } else {
        file->options = nullptr;
    }

    // Cross-link & interpret options & validate
    pb_cross_link_file_1421F8780(self, file, proto);
    if (!self->had_errors) {
        struct { PbDescriptorBuilder* b; u8 interp[64]; } ctx{ self, {} };
        pb_interp_ctor_1422524E0(ctx.interp);
        for (u64 i = 0; i < self->options_to_interpret_count; ++i) {
            pb_interp_run_142200CE0(&ctx, &self->options_to_interpret_data[i]);
        }
        pb_opt_range_dtor_1421ECC00(
            self->options_to_interpret_data,
            self->options_to_interpret_data + self->options_to_interpret_count, 0);
        self->options_to_interpret_count = 0;
        pb_interp_dtor_1422528B0(ctx.interp);
        if (!self->had_errors) {
            pb_validate_file_142208F70(self, file, proto);
        }
    }

    if (self->unused_imports.count) {
        pb_report_unused_imports_142203600(self, file);
    }

    PbFileDescriptor* result = nullptr;
    if (self->had_errors) {
        pb_tables_rollback_1422055B0(self->tables);
    } else {
        if (self->tables->checkpoint_depth-- == 1) {
            self->tables->checkpoint_a = 0;
            self->tables->checkpoint_b = 0;
            self->tables->checkpoint_c = 0;
        }
        result = file;
    }

    PbRbNodeInt* wcur = weak_indices.root;
    while (wcur) {
        pb_rb_clear_int_1405F2100(&weak_indices, wcur->left);
        PbRbNodeInt* wr = wcur->right;
        pb_smem_free_14020B190(wcur, kRbNodeIntTag, -6);
        wcur = wr;
    }
    pb_str_set_destroy(seen_deps);
    return result;
}

static __forceinline void pb_add_err_lit(
    PbDescriptorBuilder* self,
    const PbString* name,
    const void* proto,
    int loc,
    const char* text) noexcept {
    PbString msg{};
    pb_str_ctor_140200210(&msg, text, std::strlen(text));
    pb_add_error_str_1421EDB00(self, name, static_cast<const PbFileDescriptorProto*>(proto), loc, &msg);
    pb_str_free(msg);
}

static __forceinline PbSubArg pb_int_arg(int32_t v, char* buf) noexcept {
    char* s = pb_fast_i32_to_buf_14225_fast(v, buf);
    return { s, static_cast<int32_t>(std::strlen(s)), 0 };
}

// 0x1421F1070 (REAL_VA 0x1421F1C70, 4,904B) - DescriptorBuilder::BuildFieldOrExtension
extern "C" void pb_build_field_or_ext_1421F1C70(
    PbDescriptorBuilder* self,
    const PbFieldDescriptorProto* proto,
    PbMessageDescriptor* parent,
    PbFieldDescriptor* out,
    u8 is_extension) noexcept {
    const PbString* scope = parent ? parent->full_name : self->file->package;
    PbString* full_name = pb_tables_alloc_str_1421F0370(self->tables, scope);
    if (full_name->size) {
        pb_str_append_140200290(full_name, ".", 1);
    }
    pb_str_append_140200290(full_name, proto->name->data, proto->name->size);
    pb_validate_sym_name_142209FB0(self, proto->name, full_name, proto);

    out->name = pb_tables_alloc_str_1421F0370(self->tables, proto->name);
    out->full_name = full_name;
    out->file = self->file;
    out->number = proto->number;
    out->is_extension = is_extension;

    // Lowercase name
    PbString lower{};
    pb_str_ctor_140200210(&lower, proto->name->data, proto->name->size);
    for (u64 i = 0; i < lower.size; ++i) {
        if (static_cast<u8>(lower.data[i] - 'A') <= 25u) lower.data[i] += 32;
    }
    if (pb_str_cmp(lower.data, lower.size, proto->name->data, proto->name->size) == 0) {
        out->lowercase_name = out->name;
    } else {
        out->lowercase_name = pb_tables_alloc_str_1421F0370(self->tables, &lower);
    }

    // CamelCase name
    PbString camel{};
    pb_to_camel_case_142207E40(&camel, proto->name);
    out->camelcase_name = pb_tables_alloc_str_1421F0370(self->tables, &camel);
    pb_str_free(camel);

    out->type = proto->type;
    out->label = proto->label;
    if (is_extension && out->label == 2) {
        pb_add_err_lit(self, out->full_name, proto, 2, "Message extensions cannot have required fields.");
    }

    out->containing_type = nullptr;
    out->extension_scope = nullptr;
    out->default_value_enum = nullptr;
    out->message_type = nullptr;
    out->enum_type = nullptr;
    out->has_default_value = (proto->has_bits & 0x40u) ? 1u : 0u;

    if (out->has_default_value && out->label == 3) {
        pb_add_err_lit(self, out->full_name, proto, 4, "Repeated fields can't have default values.");
    }

    if (proto->has_bits & 8u) {
        int32_t cpp_type = g_pb_type_to_cpp_type_14291B8A0[out->type];
        if (proto->has_bits & 0x40u) {
            char* endp = nullptr;
            const PbString* dv = proto->default_value;
            switch (cpp_type) {
                case 1: out->default_val.i32 = std::strtol(dv->data, &endp, 0); break;
                case 2: out->default_val.i64 = pb_strtoll_1421F_270(dv->data, &endp, 0); break;
                case 3: out->default_val.u32v = std::strtoul(dv->data, &endp, 0); break;
                case 4: out->default_val.u64v = pb_strtoull_1421F_271(dv->data, &endp, 0); break;
                case 5: {
                    if (pb_str_cmp(dv->data, dv->size, "inf", 3) == 0) out->default_val.u64v = 0x7FF0000000000000ULL;
                    else if (pb_str_cmp(dv->data, dv->size, "-inf", 4) == 0) out->default_val.u64v = 0xFFF0000000000000ULL;
                    else if (pb_str_cmp(dv->data, dv->size, "nan", 3) == 0) out->default_val.u64v = 0x7FF8000000000000ULL;
                    else out->default_val.f64v = pb_strtod_142253E50(dv->data, &endp);
                    break;
                }
                case 6: {
                    if (pb_str_cmp(dv->data, dv->size, "inf", 3) == 0) out->default_val.u32v = 0x7F800000u;
                    else if (pb_str_cmp(dv->data, dv->size, "-inf", 4) == 0) out->default_val.u32v = 0xFF800000u;
                    else if (pb_str_cmp(dv->data, dv->size, "nan", 3) == 0) out->default_val.u32v = 0x7FC00000u;
                    else out->default_val.f32v = static_cast<float>(pb_strtod_142253E50(dv->data, &endp));
                    break;
                }
                case 7: {
                    if (pb_str_cmp(dv->data, dv->size, "true", 4) == 0) { out->default_val.b = 1; break; }
                    if (pb_str_cmp(dv->data, dv->size, "false", 5) == 0) { out->default_val.b = 0; break; }
                    pb_add_err_lit(self, out->full_name, proto, 4, "Boolean default must be true or false.");
                    break;
                }
                case 8: out->default_val.u64v = 0; break;
                case 9: {
                    if (out->type == 12) {
                        PbString unesc{};
                        pb_unescape_cexp_14225B2C0(&unesc, dv);
                        out->default_val.str = pb_tables_alloc_str_1421F0370(self->tables, &unesc);
                        pb_str_free(unesc);
                    } else {
                        out->default_val.str = pb_tables_alloc_str_1421F0370(self->tables, dv);
                    }
                    break;
                }
                case 10: {
                    pb_add_err_lit(self, out->full_name, proto, 4, "Messages can't have default values.");
                    out->has_default_value = 0;
                    break;
                }
                default: break;
            }
            if (endp && (!dv->size || *endp)) {
                PbString msg{};
                pb_str_ctor_140200210(&msg, "Couldn't parse default value \"", 30);
                pb_str_append_140200290(&msg, dv->data, dv->size);
                pb_str_append_140200290(&msg, "\".", 2);
                pb_add_error_str_1421EDB00(self, out->full_name, reinterpret_cast<const PbFileDescriptorProto*>(proto), 4, &msg);
                pb_str_free(msg);
            }
        } else {
            switch (out->type) {
                case 1: case 3: case 4: case 6: out->default_val.u64v = 0; break;
                case 2: case 5: case 7: out->default_val.u32v = 0; break;
                case 8: out->default_val.b = 0; break;
                case 9: out->default_val.str = pb_empty_string_1421FF550(); break;
                default: break;
            }
        }
    }

    PbSubArg none{ nullptr, -1, 0 };
    if (out->number <= 0) {
        pb_add_err_lit(self, out->full_name, proto, 1, "Field numbers must be positive integers.");
    } else if (!is_extension && out->number > 0x1FFFFFFF) {
        char b0[32];
        PbSubArg a0 = pb_int_arg(0x1FFFFFFF, b0);
        PbString msg{};
        pb_substitute_14225BB60(&msg, "Field numbers cannot be greater than $0.", &a0, &none, &none, &none, &none, &none, &none, &none, &none, &none);
        pb_add_error_str_1421EDB00(self, out->full_name, reinterpret_cast<const PbFileDescriptorProto*>(proto), 1, &msg);
        pb_str_free(msg);
    } else if (static_cast<u32>(out->number - 19000) <= 999u) {
        char b0[32], b1[32];
        PbSubArg a0 = pb_int_arg(19000, b0);
        PbSubArg a1 = pb_int_arg(19999, b1);
        PbString msg{};
        pb_substitute_14225BB60(&msg, "Field numbers $0 through $1 are reserved for the protocol buffer library implementation.", &a0, &a1, &none, &none, &none, &none, &none, &none, &none, &none);
        pb_add_error_str_1421EDB00(self, out->full_name, reinterpret_cast<const PbFileDescriptorProto*>(proto), 1, &msg);
        pb_str_free(msg);
    }

    PbOneofDescriptor* oneof = nullptr;
    if (is_extension) {
        if ((proto->has_bits & 0x20u) == 0) {
            pb_add_err_lit(self, out->full_name, proto, 3, "FieldDescriptorProto.extendee not set for extension field.");
        }
        out->extension_scope = parent;
        if (proto->has_bits & 0x80u) {
            pb_add_err_lit(self, out->full_name, proto, 9, "FieldDescriptorProto.oneof_index should not be set for extensions.");
        }
    } else {
        if (proto->has_bits & 0x20u) {
            pb_add_err_lit(self, out->full_name, proto, 3, "FieldDescriptorProto.extendee set for non-extension field.");
        }
        out->containing_type = parent;
        if (proto->has_bits & 0x80u) {
            if (proto->oneof_index >= 0 && proto->oneof_index < parent->oneof_decl_count) {
                oneof = &parent->oneof_decls[proto->oneof_index];
            } else {
                char b0[32];
                PbSubArg a0 = pb_int_arg(proto->oneof_index, b0);
                PbSubArg a1{ parent->name->data, static_cast<int32_t>(parent->name->size), 0 };
                PbString msg{};
                pb_substitute_14225BB60(&msg, "FieldDescriptorProto.oneof_index $0 is out of range for type \"$1\".", &a0, &a1, &none, &none, &none, &none, &none, &none, &none, &none);
                pb_add_error_str_1421EDB00(self, out->full_name, reinterpret_cast<const PbFileDescriptorProto*>(proto), 9, &msg);
                pb_str_free(msg);
            }
        }
    }
    out->containing_oneof = oneof;

    if (proto->has_bits & 0x100u) {
        void* opts = proto->options ? proto->options : g_pb_default_fieldp_1432F7DF0->options;
        pb_alloc_field_opts_1421EAEE0(self, out->full_name, out->full_name, opts, out);
    } else {
        out->options = nullptr;
    }

    PbSymbol sym{ 2, 0, out };
    pb_add_symbol_1421EF430(self, out->full_name, parent, out->name, proto, &sym);
    pb_str_free(lower);
}

// 0x1421F45E0 (REAL_VA 0x1421F51E0, 2,856B) - DescriptorBuilder::BuildMessage
extern "C" void pb_build_message_1421F51E0(
    PbDescriptorBuilder* self,
    const PbDescriptorProto* proto,
    PbMessageDescriptor* parent,
    PbMessageDescriptor* out) noexcept {
    const PbString* scope = parent ? parent->full_name : self->file->package;
    PbString* full_name = pb_tables_alloc_str_1421F0370(self->tables, scope);
    if (full_name->size) {
        pb_str_append_140200290(full_name, ".", 1);
    }
    pb_str_append_140200290(full_name, proto->name->data, proto->name->size);
    pb_validate_sym_name_142209FB0(self, proto->name, full_name, proto);

    out->name = pb_tables_alloc_str_1421F0370(self->tables, proto->name);
    out->full_name = full_name;
    out->file = self->file;
    out->containing_type = parent;
    out->flags = 0;

    // Oneofs
    out->oneof_decl_count = proto->oneof_decl_count;
    out->oneof_decls = static_cast<PbOneofDescriptor*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(sizeof(PbOneofDescriptor) * proto->oneof_decl_count)));
    for (int32_t i = 0; i < proto->oneof_decl_count; ++i) {
        PbOneofDescriptor* od = &out->oneof_decls[i];
        const PbOneofDeclProto* op = proto->oneof_decls[i];
        PbString* ofn = pb_tables_alloc_str_1421F0370(self->tables, out->full_name);
        pb_str_append_140200290(ofn, ".", 1);
        pb_str_append_140200290(ofn, op->name->data, op->name->size);
        pb_validate_sym_name_142209FB0(self, op->name, ofn, op);
        od->name = pb_tables_alloc_str_1421F0370(self->tables, op->name);
        od->full_name = ofn;
        od->containing_type = out;
        od->field_count = 0;
        od->fields = nullptr;
        PbSymbol osym{ 3, 0, od };
        pb_add_symbol_1421EF430(self, ofn, out, od->name, op, &osym);
    }

    // Fields
    out->field_count = proto->field_count;
    out->fields = static_cast<PbFieldDescriptor*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(sizeof(PbFieldDescriptor) * proto->field_count)));
    for (int32_t i = 0; i < proto->field_count; ++i) {
        pb_build_field_or_ext_1421F1C70(self, proto->fields[i], out, &out->fields[i], 0);
    }

    // Nested messages
    out->nested_type_count = proto->nested_type_count;
    out->nested_types = static_cast<PbMessageDescriptor*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(sizeof(PbMessageDescriptor) * proto->nested_type_count)));
    for (int32_t i = 0; i < proto->nested_type_count; ++i) {
        pb_build_message_1421F51E0(self, proto->nested_types[i], out, &out->nested_types[i]);
    }

    // Nested enums
    out->enum_type_count = proto->enum_type_count;
    out->enum_types = pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(56 * proto->enum_type_count));
    for (int32_t i = 0; i < proto->enum_type_count; ++i) {
        pb_build_enum_1421F0460(self, proto->enum_types[i], out, static_cast<u8*>(out->enum_types) + 56 * i);
    }

    // Extension ranges
    out->extension_range_count = proto->extension_range_count;
    out->extension_ranges = static_cast<PbExtensionRange*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(sizeof(PbExtensionRange) * proto->extension_range_count)));
    for (int32_t i = 0; i < proto->extension_range_count; ++i) {
        const PbExtensionRangeProto* rp = proto->extension_ranges[i];
        PbExtensionRange& er = out->extension_ranges[i];
        er.start = rp->start;
        er.end = rp->end;
        if (er.start <= 0) {
            pb_add_err_lit(self, out->full_name, rp, 1, "Extension numbers must be positive integers.");
        }
        if (er.start >= er.end) {
            pb_add_err_lit(self, out->full_name, rp, 1, "Extension range end number must be greater than start number.");
        }
    }

    // Extensions
    out->extension_count = proto->extension_count;
    out->extensions = static_cast<PbFieldDescriptor*>(
        pb_tables_alloc_1421F0050(self->tables, static_cast<u32>(sizeof(PbFieldDescriptor) * proto->extension_count)));
    for (int32_t i = 0; i < proto->extension_count; ++i) {
        pb_build_field_or_ext_1421F1C70(self, proto->extensions[i], out, &out->extensions[i], 1);
    }

    // Message options
    if (proto->has_bits & 0x80u) {
        void* opts = proto->options ? proto->options : g_pb_default_dp_1432F7DE8->options;
        pb_alloc_msg_opts_1421EA910(self, out->full_name, out->full_name, opts, out);
    } else {
        out->options = nullptr;
    }

    PbSymbol msym{ 1, 0, out };
    pb_add_symbol_1421EF430(self, out->full_name, parent, out->name, proto, &msym);

    // Validate no field falls inside an extension range, and no extension ranges overlap
    PbSubArg none{ nullptr, -1, 0 };
    for (int32_t f = 0; f < out->field_count; ++f) {
        const PbFieldDescriptor& fld = out->fields[f];
        for (int32_t r = 0; r < out->extension_range_count; ++r) {
            const PbExtensionRange& er = out->extension_ranges[r];
            if (er.start <= fld.number && fld.number < er.end) {
                char b0[32], b1[32], b3[32];
                PbSubArg a0 = pb_int_arg(er.start, b0);
                PbSubArg a1 = pb_int_arg(er.end - 1, b1);
                PbSubArg a2{ fld.name->data, static_cast<int32_t>(fld.name->size), 0 };
                PbSubArg a3 = pb_int_arg(fld.number, b3);
                PbString msg{};
                pb_substitute_14225BB60(&msg, "Extension range $0 to $1 includes field \"$2\" ($3).",
                    &a0, &a1, &a2, &a3, &none, &none, &none, &none, &none, &none);
                pb_add_error_str_1421EDB00(self, fld.full_name, reinterpret_cast<const PbFileDescriptorProto*>(proto->extension_ranges[r]), 1, &msg);
                pb_str_free(msg);
            }
        }
    }

    for (int32_t i = 0; i < out->extension_range_count; ++i) {
        const PbExtensionRange& a = out->extension_ranges[i];
        for (int32_t j = i + 1; j < out->extension_range_count; ++j) {
            const PbExtensionRange& b = out->extension_ranges[j];
            if (a.end > b.start && b.end > a.start) {
                char b0[32], b1[32], b2[32], b3[32];
                PbSubArg a0 = pb_int_arg(b.start, b0);
                PbSubArg a1 = pb_int_arg(b.end - 1, b1);
                PbSubArg a2 = pb_int_arg(a.start, b2);
                PbSubArg a3 = pb_int_arg(a.end - 1, b3);
                PbString msg{};
                pb_substitute_14225BB60(&msg, "Extension range $0 to $1 overlaps with already-defined range $2 to $3.",
                    &a0, &a1, &a2, &a3, &none, &none, &none, &none, &none, &none);
                pb_add_error_str_1421EDB00(self, out->full_name, reinterpret_cast<const PbFileDescriptorProto*>(proto->extension_ranges[j]), 1, &msg);
                pb_str_free(msg);
            }
        }
    }
}

} // namespace wow
