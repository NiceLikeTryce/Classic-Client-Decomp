#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {

namespace {

struct PbSmallStr {
    char* ptr;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[16];
};

struct PbStrView {
    const char* ptr;
    std::uint32_t len;
    std::uint32_t pad0C;
};

struct PbExtField {
    void* ptr;                      // [0]
    std::uint64_t pad08;            // [1]
    std::uint64_t pad10;            // [2]
    std::uint64_t pad18;            // [3]
    std::uint64_t pad20;            // [4]
    void* repeated_msgs;            // [5] (+40)
    std::uint8_t type;              // +0x30 (48)
    std::uint8_t is_repeated;       // +0x31 (49)
    std::uint8_t pad32[6];
    void* prototype;                // [7] (+56)
};

struct PbRepPtrField {
    void** elements;
    std::int32_t current_size;
    std::int32_t total_size;
    std::int32_t capacity;
};

struct PbExtLookup {
    PbExtField* field;
    std::uint8_t inserted;
    std::uint8_t pad09[7];
    std::uint64_t pad10;
};

struct PbFactoryVt {
    std::uint64_t pad00[2];
    void* (*new_instance)(void* self);
};

struct PbMsgFactory {
    const PbFactoryVt* vtable;
};

struct PbPtrVec {
    void** data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct PbDescArena {
    std::uint8_t pad00[0x90];
    PbPtrVec ext_ranges;            // +0x90 (144)
};

struct PbDescBuilder {
    std::uint64_t pad00;            // [0]
    void* pool;                     // [1]
    std::uint64_t pad10;            // [2]
    std::uint8_t ext_map[32];       // [3..6]
    std::uint64_t pad38[5];         // [7..11]
    void* current_file;             // [12] (+96)
};

struct PbSymNode {
    PbSymNode* parent;
    PbSymNode* left;
    PbSymNode* right;
    std::uint8_t color;
    std::uint8_t pad19[7];
    PbSmallStr key;
    std::uint8_t val[16];
};
static_assert(sizeof(PbSymNode) == 88, "PbSymNode size");

struct PbSimpleDb {
    std::uint64_t pad00[5];         // [0..4]
    PbSymNode* root;                // [5] (+40)
    PbSymNode* begin;               // [6] (+48)
    PbSymNode* rbegin;              // [7] (+56)
    std::uint64_t pad40;            // [8]
    std::uint64_t count;            // [9] (+72)
};

struct PbRbInsertPos {
    PbSymNode* parent;
    PbSymNode** slot;
};

struct PbBuilderHooks {
    void (*str_reserve)(PbSmallStr* s, std::size_t n);
    void (*str_init_ptr_len)(PbSmallStr* s, const char* ptr, std::uint64_t len);
    void (*str_append)(PbSmallStr* s, const char* ptr, std::uint64_t len);
    void (*str_format_template)(PbSmallStr* out, const char* fmt,
                                const PbStrView* a0, const PbStrView* a1,
                                const PbStrView* a2, const PbStrView* a3,
                                const PbStrView* a4, const PbStrView* a5,
                                const PbStrView* a6, const PbStrView* a7,
                                const PbStrView* a8, const PbStrView* a9);
    void (*desc_debug_inner)(const void* desc, int indent, PbSmallStr* out);
    void (*add_error_str)(void* builder, const void* sym, const void* proto, int loc, const PbSmallStr* msg);
    void (*free_tagged)(void* ptr, const char* tag, std::uint32_t flags);
    void* (*alloc_tagged)(std::size_t sz, std::uint32_t align, const char* tag,
                          std::uint32_t hash, std::int32_t line);
    void* (*alloc_node)(std::size_t sz, std::uint32_t align, const char* tag,
                        std::uint32_t hash, std::int32_t flags, std::uint32_t zero);
    void (*skip_or_insert_ext)(void* ext_set, PbExtLookup* out, std::uint32_t tag);
    void (*rep_add_allocated)(PbRepPtrField* rep, void* msg);
    void* (*ctor_ext_entry)(void* mem);
    void (*vec_reserve)(PbPtrVec* vec, std::uint64_t cap);
    void (*copy_ext_meta)(void* dst, const void* src);
    void (*copy_ext_proto)(void* out, const void* proto);
    void (*insert_ext_map)(void* map, const void* pair);
    bool (*has_symbol)(void* pool, const PbSmallStr* name, const void* val16);
    void* (*find_symbol)(void* pool, void* out, const PbSmallStr* name);
    void* (*symbol_get_file)(void* sym);
    bool (*insert_symbol_full)(void* pool, const PbSmallStr* name, const void* val16);
    void (*db_lower_bound)(PbSimpleDb* db, PbSymNode** out, const PbSmallStr* name);
    void (*db_find_pos)(PbSymNode** tree, PbRbInsertPos* out, const PbSmallStr* name);
    void (*db_find_hint)(PbSymNode** tree, PbRbInsertPos* out, PbSymNode* hint, const PbSmallStr* name);
    void (*rb_rebalance)(PbSymNode** tree, PbSymNode* node);
    bool (*is_prefix_conflict)(PbSimpleDb* db, const PbSmallStr* a, const PbSmallStr* b);
    void* (*log_begin)(void* buf, int sev, const char* file, int line);
    void* (*log_cstr)(void* buf, const char* s);
    void* (*log_str)(void* buf, const PbSmallStr* s);
    void (*log_finish)(void* sink, void* buf);
    void (*log_dtor)(void* buf);
};

static PbBuilderHooks g_hooks = {};

static std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = (h ^ static_cast<std::uint8_t>(*s++)) * 16777619u;
    }
    return h;
}

static void str_init_empty(PbSmallStr* s) {
    s->ptr = s->inline_buf;
    s->len = 0;
    s->cap = 0x800000000000000Full;
    s->inline_buf[0] = '\0';
}

static void str_free_if_heap(PbSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        g_hooks.free_tagged(s->ptr, ".D", 0xFFFFFFFAu);
    }
}

static bool is_valid_pb_symbol(const char* s, std::uint64_t len) {
    static constexpr std::uint64_t kMask = 0x21FFFFFF80FFDuLL;
    for (std::uint64_t i = 0; i < len; ++i) {
        const unsigned char c = static_cast<unsigned char>(s[i]);
        const bool in_mask = (static_cast<unsigned char>(c - 46) <= 0x31u)
                           && ((kMask >> (c - 46)) & 1u);
        const bool is_lower = static_cast<unsigned char>(c - 97) <= 0x19u;
        if (!in_mask && !is_lower) return false;
    }
    return true;
}

} // namespace

// 0x1421FAD50 (815B) - google::protobuf::Descriptor::DebugString
PbSmallStr* pb_descriptor_debug_string_root(const PbStrView* const* desc, PbSmallStr* out) {
    str_init_empty(out);
    PbStrView empty[9];
    for (auto& e : empty) {
        e.ptr = nullptr;
        e.len = ~0u;
        e.pad0C = 0;
    }
    const PbStrView name = { (*desc)->ptr, (*desc)->len, 0 };
    g_hooks.str_format_template(out, "message $0", &name,
                                &empty[0], &empty[1], &empty[2], &empty[3],
                                &empty[4], &empty[5], &empty[6], &empty[7], &empty[8]);
    g_hooks.desc_debug_inner(desc, 0, out);
    return out;
}

// 0x1421EE850 (678B) - google::protobuf::DescriptorBuilder::AddError (cstr)
void pb_descriptor_builder_add_error_cstr(void* builder, const void* sym, const void* proto,
                                          int loc, const char* msg) {
    PbSmallStr tmp = {};
    str_init_empty(&tmp);
    std::uint64_t n = 0;
    if (msg) {
        while (msg[n]) ++n;
    }
    g_hooks.str_reserve(&tmp, n);
    if (n) std::memcpy(tmp.ptr, msg, n);
    tmp.ptr[n] = '\0';
    tmp.len = n;
    g_hooks.add_error_str(builder, sym, proto, loc, &tmp);
    str_free_if_heap(&tmp);
}

// 0x14221F5D0 (637B) - google::protobuf::internal::ExtensionSet::AddMessage
void* pb_extension_set_add_message(void* ext_set, std::uint32_t field_num, std::uint8_t field_type,
                                   PbMsgFactory* factory, void* prototype) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set.cc";
    PbExtLookup lk = {};
    g_hooks.skip_or_insert_ext(ext_set, &lk, field_num);
    PbExtField* ext = lk.field;
    ext->prototype = prototype;
    PbRepPtrField* rep = nullptr;
    if (!lk.inserted) {
        rep = static_cast<PbRepPtrField*>(ext->repeated_msgs);
    } else {
        ext->type = field_type;
        ext->is_repeated = 1;
        rep = static_cast<PbRepPtrField*>(
            g_hooks.alloc_tagged(24u, 8u, kFile, fnv1a_cstr(kFile), 641));
        if (rep) {
            rep->elements = nullptr;
            rep->current_size = 0;
            rep->total_size = 0;
            rep->capacity = 0;
        }
        ext->repeated_msgs = rep;
    }
    if (rep->current_size < rep->capacity) {
        void* existing = rep->elements[rep->current_size++];
        if (existing) return existing;
    }
    void* msg = factory->vtable->new_instance(factory);
    g_hooks.rep_add_allocated(static_cast<PbRepPtrField*>(ext->repeated_msgs), msg);
    return msg;
}

// 0x1421EB980 (637B) - google::protobuf::DescriptorBuilder::AddExtension
void pb_descriptor_builder_add_extension(PbDescBuilder* builder, const PbSmallStr* full_name,
                                         const PbSmallStr* short_name, const void* proto,
                                         std::uint8_t* out_ext) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
    auto* arena = static_cast<PbDescArena*>(builder->pool);
    void* raw = g_hooks.alloc_tagged(96u, 8u, kFile, fnv1a_cstr(kFile), 875);
    void* entry = raw ? g_hooks.ctor_ext_entry(raw) : nullptr;
    PbPtrVec* vec = &arena->ext_ranges;
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFull;
    if (vec->count == cap) {
        g_hooks.vec_reserve(vec, cap + 1u);
    }
    vec->data[vec->count++] = entry;
    std::uint8_t tmp[48] = {};
    g_hooks.copy_ext_proto(tmp, proto);
    g_hooks.copy_ext_meta(entry, tmp);
    auto* tmp_str = reinterpret_cast<PbSmallStr*>(tmp);
    str_free_if_heap(tmp_str);
    std::memcpy(out_ext + 32, &entry, sizeof(entry));
    std::int32_t field_cnt = 0;
    std::memcpy(&field_cnt, static_cast<const std::uint8_t*>(entry) + 72, sizeof(field_cnt));
    if (field_cnt > 0) {
        struct Pair {
            PbSmallStr k1;
            PbSmallStr k2;
            const void* p;
            void* e;
        } pair = {};
        g_hooks.str_init_ptr_len(&pair.k1, full_name->ptr, full_name->len);
        g_hooks.str_init_ptr_len(&pair.k2, short_name->ptr, short_name->len);
        pair.p = proto;
        pair.e = entry;
        g_hooks.insert_ext_map(builder->ext_map, &pair);
        str_free_if_heap(&pair.k2);
        str_free_if_heap(&pair.k1);
    }
}

// 0x142250990 (636B) - google::protobuf::SimpleDescriptorDatabase::DescriptorIndex::AddSymbol
bool pb_simple_db_add_symbol(PbSimpleDb* db, const PbSmallStr* name, const void* val16) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc";
    static constexpr const char kNodeTag[] =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@U?$pair@PEBXH@2@@blz@@@blz@@";
    std::uint8_t log_buf[128] = {};
    if (name->len && !is_valid_pb_symbol(name->ptr, name->len)) {
        void* s = g_hooks.log_begin(log_buf, 2, kFile, 94);
        s = g_hooks.log_cstr(s, "Invalid symbol name: ");
        s = g_hooks.log_str(s, name);
        PbSymNode* dummy = nullptr;
        g_hooks.log_finish(&dummy, s);
        g_hooks.log_dtor(log_buf);
        return false;
    }

    PbSymNode* sentinel = reinterpret_cast<PbSymNode*>(&db->root);
    PbSymNode* ub = nullptr;
    g_hooks.db_lower_bound(db, &ub, name);
    const PbSmallStr* conflict = nullptr;
    int conflict_line = 0;
    PbSymNode* hint = nullptr;
    if (ub != sentinel) {
        if (g_hooks.is_prefix_conflict(db, &ub->key, name)) {
            conflict = &ub->key;
            conflict_line = 109;
        } else {
            PbSymNode* next = ub->right;
            if (next) {
                while (next->left) next = next->left;
            } else {
                PbSymNode* cur = ub;
                PbSymNode* p = cur->parent;
                while (cur == p->right) {
                    cur = p;
                    p = p->parent;
                }
                next = (cur->right != p) ? p : cur;
            }
            if (next != sentinel && g_hooks.is_prefix_conflict(db, name, &next->key)) {
                conflict = &next->key;
                conflict_line = 122;
            } else {
                hint = next;
            }
        }
    }
    if (conflict) {
        void* s = g_hooks.log_begin(log_buf, 2, kFile, conflict_line);
        s = g_hooks.log_cstr(s, "Symbol name \"");
        s = g_hooks.log_str(s, name);
        s = g_hooks.log_cstr(s, "\" conflicts with the existing symbol \"");
        s = g_hooks.log_str(s, conflict);
        s = g_hooks.log_cstr(s, "\".");
        PbSymNode* dummy = nullptr;
        g_hooks.log_finish(&dummy, s);
        g_hooks.log_dtor(log_buf);
        return false;
    }

    PbSmallStr key_copy = {};
    g_hooks.str_init_ptr_len(&key_copy, name->ptr, name->len);
    PbRbInsertPos pos = {};
    if (ub == sentinel) {
        g_hooks.db_find_pos(&db->root, &pos, &key_copy);
    } else {
        g_hooks.db_find_hint(&db->root, &pos, hint, &key_copy);
    }
    if (pos.slot) {
        auto* node = static_cast<PbSymNode*>(
            g_hooks.alloc_node(sizeof(PbSymNode), 11u, kNodeTag, fnv1a_cstr(kNodeTag), 0xFFFFFFFAu, 0u));
        if (node) {
            g_hooks.str_init_ptr_len(&node->key, key_copy.ptr, key_copy.len);
            std::memcpy(node->val, val16, 16u);
        }
        ++db->count;
        node->parent = pos.parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        if (pos.parent == sentinel) {
            db->root = node;
            db->begin = node;
            db->rbegin = node;
        } else {
            *pos.slot = node;
            if (pos.parent == db->begin && pos.slot == &pos.parent->left) db->begin = node;
            if (pos.parent == db->rbegin && pos.slot == &pos.parent->right) db->rbegin = node;
        }
        g_hooks.rb_rebalance(&db->root, node);
    }
    str_free_if_heap(&key_copy);
    return true;
}

// 0x1421F0460 (620B) - google::protobuf::DescriptorBuilder::AddSymbol
bool pb_descriptor_builder_add_symbol(PbDescBuilder* builder, const PbSmallStr* full_name,
                                      const void* parent, const void* sym, const void* proto,
                                      const void* val16) {
    (void)parent;
    (void)sym;
    if (g_hooks.has_symbol(builder->pool, full_name, val16)) {
        return g_hooks.insert_symbol_full(builder->pool, full_name, val16);
    }
    void* existing_buf[4] = {};
    void* found = g_hooks.find_symbol(builder->pool, existing_buf, full_name);
    void* file = g_hooks.symbol_get_file(found);
    PbSmallStr err = {};
    str_init_empty(&err);
    if (file != builder->current_file) {
        const PbSmallStr* fname = static_cast<const PbSmallStr*>(file);
        g_hooks.str_append(&err, "\"", 1u);
        g_hooks.str_append(&err, full_name->ptr, full_name->len);
        g_hooks.str_append(&err, "\" is already defined in file \"", 30u);
        g_hooks.str_append(&err, fname->ptr, fname->len);
        g_hooks.str_append(&err, "\".", 2u);
    } else {
        std::uint64_t dot = ~0ull;
        for (std::uint64_t i = full_name->len; i > 0; --i) {
            if (full_name->ptr[i - 1] == '.') { dot = i - 1; break; }
        }
        if (dot != ~0ull) {
            g_hooks.str_append(&err, "\"", 1u);
            g_hooks.str_append(&err, full_name->ptr + dot + 1, full_name->len - dot - 1);
            g_hooks.str_append(&err, "\" is already defined in \"", 25u);
            g_hooks.str_append(&err, full_name->ptr, dot);
            g_hooks.str_append(&err, "\".", 2u);
        } else {
            g_hooks.str_append(&err, "\"", 1u);
            g_hooks.str_append(&err, full_name->ptr, full_name->len);
            g_hooks.str_append(&err, "\" is already defined.", 21u);
        }
    }
    g_hooks.add_error_str(builder, full_name, proto, 0, &err);
    str_free_if_heap(&err);
    return false;
}

} // namespace wow::bnet
