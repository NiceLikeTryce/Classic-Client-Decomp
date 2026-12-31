#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct PbStrView {
    const char* data;
    std::uint64_t size;
};
static_assert(sizeof(PbStrView) == 16, "PbStrView size");

struct PbSmallStr {
    char* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(PbSmallStr) == 40, "PbSmallStr size");

struct PbSmallStrVec {
    PbSmallStr* data;
    std::uint64_t size;
    std::int64_t cap_flags;
};
static_assert(sizeof(PbSmallStrVec) == 24, "PbSmallStrVec size");

struct PbRbNodeStrPair {
    PbRbNodeStrPair* parent;
    PbRbNodeStrPair* left;
    PbRbNodeStrPair* right;
    std::uint8_t color;
    std::uint8_t pad19[7];
    PbSmallStr key;                  // +0x20
    std::uint64_t val_a;             // +0x48
    std::uint64_t val_b;             // +0x50
};
static_assert(sizeof(PbRbNodeStrPair) == 88, "PbRbNodeStrPair size");

struct PbRbTree {
    PbRbNodeStrPair* root;
    PbRbNodeStrPair* first;
    PbRbNodeStrPair* last;
    std::uint64_t pad18;
    std::uint64_t count;
};

struct PbRbNodeLookup {
    PbRbNodeLookup* parent;
    PbRbNodeLookup* left;
    PbRbNodeLookup* right;
    std::uint8_t color;
    std::uint8_t pad19[7];
    const char* key_ptr;             // +0x20
    std::uint64_t key_len;           // +0x28
    std::uint8_t pad30[0x18];
    std::uint32_t priority;          // +0x48
};
static_assert(offsetof(PbRbNodeLookup, priority) == 0x48, "priority");

struct PbLookupKey {
    const char* data;
    std::uint64_t size;
    std::uint8_t pad10[0x18];
    std::uint32_t priority;          // +0x28
};

struct PbHashNode {
    PbHashNode* next;
    std::uint64_t key;
    std::uint64_t val;
};

struct PbFactoryMap {
    std::uint8_t pad00[0x08];
    std::uint64_t name_mask_cap;     // +0x08
    PbHashNode** name_buckets;       // +0x10
    std::uint64_t pad18[2];
    std::uint8_t mutex[8];           // +0x28
    std::uint64_t desc_mask_cap;     // +0x30
    PbHashNode** desc_buckets;       // +0x38
};
static_assert(offsetof(PbFactoryMap, mutex) == 0x28, "mutex");
static_assert(offsetof(PbFactoryMap, desc_buckets) == 0x38, "desc_buckets");

struct PbFieldDescVec {
    const void** data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};

struct PbRepeatedInt32 {
    std::int32_t* data;
    std::int32_t size;
    std::int32_t cap;
};

struct PbRepeatedPtr {
    void** data;
    std::int32_t size;
    std::int32_t cap;
};

struct PbFmtArg {
    const char* ptr;
    std::int32_t len;
    std::int32_t pad;
};

struct PbIdList {
    std::uint32_t* data;
    std::uint64_t count;
};

struct PbCodedInput {
    std::uint64_t pad00;
    const std::uint8_t* cur;         // +0x08
    const std::uint8_t* end;         // +0x10
    std::uint64_t pad18;
    std::uint32_t last_tag;          // +0x20
};

struct PbCodedBufInput {
    const void* zero_stream;         // +0x00
    const std::uint8_t* cur;         // +0x08
    const std::uint8_t* end;         // +0x10
    std::int32_t total_bytes;        // +0x18
    std::int32_t pad1C[3];
    std::int32_t buffer_size;        // +0x28
    std::int32_t limit_bytes;        // +0x2C
    std::int32_t cur_limit;          // +0x30
    std::int32_t pad34;
    std::uint64_t max_bytes;         // +0x38
    std::int32_t recursion;          // +0x40
    std::uint8_t tail[16];           // +0x44
};

struct PbReflectionLayout {
    const void* const* vtbl;         // +0x00
    const void* desc;                // +0x08
    std::uint8_t pad10[0x1C];
    std::int32_t case_off;           // +0x2C
    std::int32_t pad30;
    std::int32_t ext_off;            // +0x34
};
static_assert(offsetof(PbReflectionLayout, case_off) == 0x2C, "case_off");
static_assert(offsetof(PbReflectionLayout, ext_off) == 0x34, "ext_off");

struct PbOneofParent {
    std::uint8_t pad00[0x40];
    std::uint32_t base_off;          // +0x40
};

struct PbOneofDesc {
    std::uint8_t pad00[0x10];
    const PbOneofParent* parent;     // +0x10
};

struct PbFieldOpts {
    std::uint8_t pad00[0x44];
    std::uint8_t packed;             // +0x44
};

struct PbEnumValueDesc {
    std::uint8_t pad00[0x10];
    std::int32_t number;             // +0x10
};

struct PbFieldMeta {
    std::uint8_t pad00[0x28];
    std::uint32_t number;            // +0x28
    std::int32_t type;               // +0x2C
    std::int32_t label;              // +0x30
    std::uint8_t is_ext;             // +0x34
    std::uint8_t pad35[0x0B];
    const void* containing_type;     // +0x40
    const PbOneofDesc* oneof;        // +0x48
    std::uint8_t pad50[0x20];
    const PbFieldOpts* opts;         // +0x70
    std::uint8_t has_default_str;    // +0x78
    std::uint8_t pad79[0x07];
    std::uint64_t default_val;       // +0x80
};
static_assert(offsetof(PbFieldMeta, number) == 0x28, "number");
static_assert(offsetof(PbFieldMeta, type) == 0x2C, "type");
static_assert(offsetof(PbFieldMeta, label) == 0x30, "label");
static_assert(offsetof(PbFieldMeta, is_ext) == 0x34, "is_ext");
static_assert(offsetof(PbFieldMeta, containing_type) == 0x40, "containing_type");
static_assert(offsetof(PbFieldMeta, oneof) == 0x48, "oneof");
static_assert(offsetof(PbFieldMeta, opts) == 0x70, "opts");
static_assert(offsetof(PbFieldMeta, has_default_str) == 0x78, "has_default_str");
static_assert(offsetof(PbFieldMeta, default_val) == 0x80, "default_val");

struct PbAggField {
    std::uint64_t pad00;
    std::uint32_t id;                // +0x08
    std::uint32_t pad0C[5];
};
static_assert(sizeof(PbAggField) == 32, "PbAggField size");

struct PbAggType {
    std::uint8_t pad00[0x28];
    std::uint32_t field_count;       // +0x28
    std::int32_t fields_rel;         // +0x2C
    std::uint8_t pad30[0x08];
    std::int32_t has_ext_rel;        // +0x38
};
static_assert(offsetof(PbAggType, field_count) == 0x28, "field_count");
static_assert(offsetof(PbAggType, has_ext_rel) == 0x38, "has_ext_rel");

struct PbOstreamHead {
    const std::uint8_t* vbptr;
};

struct PbIosState {
    std::uint64_t pad00;
    void* sb;                        // +0x08
    std::int32_t state;              // +0x10
};

struct PbIdMapObj {
    std::uint8_t pad00[0xA0];
    std::int64_t once;               // +0xA0
    std::uint64_t cap;               // +0xA8
    PbHashNode** buckets;            // +0xB0
};
static_assert(offsetof(PbIdMapObj, once) == 0xA0, "once");
static_assert(offsetof(PbIdMapObj, buckets) == 0xB0, "buckets");

struct PbStrMapTree {
    std::uint8_t pad00[0x28];
    PbRbNodeLookup* root;            // +0x28
    PbRbNodeLookup* end_node;        // +0x30
};
static_assert(offsetof(PbStrMapTree, root) == 0x28, "root");
static_assert(offsetof(PbStrMapTree, end_node) == 0x30, "end_node");

struct PbTagWriterEntry {
    const PbAggType* type_ptr;
    std::uint64_t pos_lo;
    std::uint64_t pos_hi;
};
static_assert(sizeof(PbTagWriterEntry) == 24, "PbTagWriterEntry size");

struct PbTagWriter {
    std::uint64_t pad00;
    void* ostream;                   // +0x08
    std::uint64_t pad10[3];
    PbTagWriterEntry* entries;       // +0x28
    std::uint64_t entry_count;       // +0x30
    std::uint64_t pad38[4];
    std::uint64_t table_cap;         // +0x58
    PbHashNode** table_buckets;      // +0x60
    std::uint64_t table_count;       // +0x68
    std::uint64_t pad70[5];
    std::int32_t id_shift;           // +0x98
    std::int32_t pad9C;
    std::int32_t field_shift;        // +0xA0
};
static_assert(offsetof(PbTagWriter, entries) == 0x28, "entries");
static_assert(offsetof(PbTagWriter, table_buckets) == 0x60, "table_buckets");
static_assert(offsetof(PbTagWriter, id_shift) == 0x98, "id_shift");

extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file,
                                        std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
extern void pb_str_ctor_len_140200210(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E10
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
extern void pb_mutex_lock_1403cd560(void* m); // 0x1403CE160
extern void pb_mutex_unlock_1403cd940(void* m); // 0x1403CE540
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* stream, const char* msg); // 0x1403CDD70
extern void* pb_log_append_str_1403ccbf0(void* stream, const void* str); // 0x1403CD7F0
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_desc_add_error_1421edb00(void* builder, const void* a, const void* b,
                                        std::int32_t kind, const PbSmallStr* msg); // 0x1421EE700
extern void pb_format_subst_14225bc00(void* out, const char* fmt, const PbFmtArg* a0,
                                      const PbFmtArg* a1, const PbFmtArg* a2, const PbFmtArg* a3,
                                      const PbFmtArg* a4, const PbFmtArg* a5, const PbFmtArg* a6,
                                      const PbFmtArg* a7, const PbFmtArg* a8, const PbFmtArg* a9); // 0x14225C800
extern bool pb_format_options_142204cf0(std::uint32_t indent, const void* opts,
                                        PbSmallStrVec* out); // 0x1422058F0
extern void* pb_generated_pool_14220aba0(); // 0x14220B7A0
extern void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
extern PbRbNodeLookup* pb_rb_prev_1403818c0(PbRbNodeLookup* node); // 0x1403824C0
extern void pb_rb_find_str_pair_140394840(PbRbTree* tree, PbRbNodeStrPair** out_pair,
                                          const void* key); // 0x140395440
extern void pb_once_init_1403d0db0(std::int64_t* once, void* closure, void* arg); // 0x1403D19B0
extern void pb_closure_dtor_1403cca60(void* closure); // 0x1403CD660
extern void pb_id_to_str_14225aa50(PbSmallStr* out, std::uint32_t id); // 0x14225B650
extern void pb_init_map_cb_1421f4240(); // 0x1421F4E40
extern void pb_tag_map_rehash_1421e2e10(void* map, std::uint64_t cap); // 0x1421E3A10
extern void pb_tag_map_check_load_1421e29f0(void* map); // 0x1421E35F0
extern std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
extern bool pb_read_varint32_fallback_1403cfd40(PbCodedInput* in, std::uint32_t* out); // 0x1403D0940
extern bool pb_parse_ext_field_1422227e0(void* ext, std::uint32_t tag, void* in,
                                         void* proto, void* unknown); // 0x1422233E0
extern bool pb_read_string_1403cf9c0(PbCodedInput* in, PbSmallStr* out, std::uint64_t len); // 0x1403D05C0
extern void pb_coded_in_dtor_1403cf040(PbCodedBufInput* in); // 0x1403CFC40
extern void pb_str_out_ctor_1403d1e50(void* zout, PbSmallStr* dst); // 0x1403D2A50
extern void pb_str_out_dtor_1403d1f40(void* zout); // 0x1403D2B40
extern void pb_coded_out_ctor_1403cefc0(void* out, void* zout); // 0x1403CFBC0
extern void pb_coded_out_dtor_1403cf0e0(void* out); // 0x1403CFCE0
extern void pb_write_varint32_1403d0ac0(void* out, std::uint32_t val); // 0x1403D16C0
extern void pb_write_raw_1403d0980(void* out, const void* data, std::int32_t size); // 0x1403D1580
extern void pb_report_usage_err_142215c30(const void* desc, const void* field,
                                          const char* method, const char* msg); // 0x142216830
extern void pb_report_type_err_142215d10(const void* desc, const void* field,
                                         const char* method, std::int32_t type); // 0x142216910
extern void pb_ext_add_uint32_14221ec30(void* ext, std::uint32_t num, std::uint8_t type,
                                        bool packed, std::uint32_t val, const void* field); // 0x14221F830
extern void pb_ext_clear_field_14221fa60(void* ext, std::uint32_t num); // 0x142220660
extern void* pb_refl_mut_raw_1422112c0(const void* refl, void* msg, const void* field); // 0x142211EC0
extern const void** pb_refl_def_str_142210f40(const void* refl, const void* field); // 0x142211B40
extern bool pb_refl_has_bit_142214e70(const void* refl, const void* msg, const void* field); // 0x142215A70
extern void pb_refl_clear_bit_142213040(const void* refl, void* msg, const void* field); // 0x142213C40

extern const void* const kPbInitOnceVtbl_14291da78; // 0x14291DA78
extern const std::int32_t g_pb_default_limit_142b7e350; // 0x142B7E350
extern const std::int32_t g_pb_cpp_type_tbl_14291b8a0[]; // 0x14291B8A0

static std::uint32_t pb_fnv1a_d(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

static void pb_small_str_init(PbSmallStr& s) {
    s.data = s.inline_buf;
    s.size = 0;
    s.cap_flags = 0x800000000000000FULL;
    s.inline_buf[0] = '\0';
}

static void pb_small_str_free(PbSmallStr& s) {
    if (static_cast<std::int64_t>(s.cap_flags) >= 0) {
        w57a_SMemFree(s.data, ".D", -6);
    }
}

static PbIosState* pb_get_ios_state(void* os) {
    auto* head = static_cast<PbOstreamHead*>(os);
    const std::int32_t off = *reinterpret_cast<const std::int32_t*>(head->vbptr + 4);
    return reinterpret_cast<PbIosState*>(static_cast<std::uint8_t*>(os) + off);
}

static void pb_ostream_write_raw(void* os, const void* data, std::int64_t len) {
    if (len <= 0) {
        return;
    }
    PbIosState* ios = pb_get_ios_state(os);
    if (ios->state) {
        ios->state |= 1;
    } else {
        using XsputnFn = std::int64_t(__fastcall*)(void*, const void*, std::int64_t);
        void** vtbl = *static_cast<void***>(ios->sb);
        if (reinterpret_cast<XsputnFn>(vtbl[10])(ios->sb, data, len) != len) {
            ios->state |= 1;
        }
    }
}

static int pb_view_cmp(const char* a, std::size_t alen, const char* b, std::size_t blen) {
    const std::size_t n = alen < blen ? alen : blen;
    if (n) {
        const int c = std::memcmp(a, b, n);
        if (c != 0) {
            return c;
        }
    }
    return static_cast<int>(alen) - static_cast<int>(blen);
}

static std::uint64_t pb_fmix64(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static std::uint64_t pb_str_hash_5(const char* s) {
    std::uint64_t h = 0;
    while (*s) {
        h = static_cast<std::uint8_t>(*s++) + 5 * h;
    }
    return h;
}

// 0x1421E2C30 (543B)
void tag_binary_writer_write_field_layouts(PbTagWriter* w) {
    static const char* kTag = ".?AU?$chained_hash_node@U?$pair@QEBUAggregateType@tag@@I@blz@@@blz@@";
    PbTagWriterEntry* const end = w->entries + w->entry_count;
    for (PbTagWriterEntry* e = w->entries; e != end; ++e) {
        const PbAggType* type_ptr = e->type_ptr;
        PbIosState* ios = pb_get_ios_state(w->ostream);
        std::uint64_t pos[2]{0, 0};
        if (ios->state & 5) {
            pos[0] = ~0ULL;
        } else {
            using SeekFn = void(__fastcall*)(void*, std::uint64_t*, std::uint64_t, std::int32_t, std::int32_t);
            void** vtbl = *static_cast<void***>(ios->sb);
            reinterpret_cast<SeekFn>(vtbl[2])(ios->sb, pos, 0, 1, 16);
        }
        e->pos_lo = pos[0];
        e->pos_hi = pos[1];
        std::uint64_t tmp = (type_ptr->has_ext_rel != 1) ? 1ULL : 0ULL;
        pb_ostream_write_raw(w->ostream, &tmp, 1);
        if (!w->table_buckets) {
            pb_tag_map_rehash_1421e2e10(&w->table_cap, w->table_cap);
        }
        const std::uint64_t key = reinterpret_cast<std::uint64_t>(type_ptr);
        const std::uint64_t bucket_idx = (w->table_cap - 1) & pb_fmix64(key);
        PbHashNode** head = &w->table_buckets[bucket_idx];
        PbHashNode** prev = head;
        PbHashNode* cur = *head;
        while (cur && cur->key != key) {
            prev = &cur->next;
            cur = cur->next;
        }
        PbHashNode* node = *prev;
        if (!node) {
            node = static_cast<PbHashNode*>(
                w57a_AllocTagged(sizeof(PbHashNode), 11u, kTag, pb_fnv1a_d(kTag), -6, 0));
            if (node) {
                node->next = *head;
                node->key = key;
                node->val = 0;
            }
            *head = node;
            ++w->table_count;
            pb_tag_map_check_load_1421e29f0(&w->table_cap);
        }
        tmp = static_cast<std::uint32_t>(node->val);
        pb_ostream_write_raw(w->ostream, &tmp, 1LL << w->id_shift);
        const std::uint32_t field_count = type_ptr->field_count;
        tmp = field_count;
        const std::int64_t field_bytes = 1LL << w->field_shift;
        pb_ostream_write_raw(w->ostream, &tmp, field_bytes);
        const auto* base = reinterpret_cast<const std::uint8_t*>(&type_ptr->fields_rel);
        const auto* fields = reinterpret_cast<const PbAggField*>(base + type_ptr->fields_rel);
        for (std::uint32_t i = 0; i < field_count; ++i) {
            tmp = fields[i].id;
            pb_ostream_write_raw(w->ostream, &tmp, field_bytes);
        }
    }
}

// 0x142252790 (534B)
PbRbNodeLookup** pb_str_map_insert_hint(PbRbNodeLookup** tree,
                                        PbRbNodeLookup** out_pair,
                                        const PbLookupKey* key) {
    PbRbNodeLookup* cur = tree[0];
    PbRbNodeLookup* parent = reinterpret_cast<PbRbNodeLookup*>(tree);
    bool go_left = true;
    while (cur) {
        parent = cur;
        if (pb_view_cmp(key->data, key->size, cur->key_ptr, cur->key_len) < 0 ||
            (pb_view_cmp(cur->key_ptr, cur->key_len, key->data, key->size) >= 0 &&
             key->priority < cur->priority)) {
            cur = cur->left;
            go_left = true;
        } else {
            cur = cur->right;
            go_left = false;
        }
    }
    if (!go_left) {
        if (pb_view_cmp(parent->key_ptr, parent->key_len, key->data, key->size) < 0 ||
            (pb_view_cmp(key->data, key->size, parent->key_ptr, parent->key_len) >= 0 &&
             parent->priority < key->priority)) {
            out_pair[0] = parent;
            out_pair[1] = reinterpret_cast<PbRbNodeLookup*>(&parent->right);
            return out_pair;
        }
        out_pair[0] = parent;
        out_pair[1] = nullptr;
        return out_pair;
    }
    if (parent != tree[1]) {
        PbRbNodeLookup* prev = pb_rb_prev_1403818c0(parent);
        if (pb_view_cmp(prev->key_ptr, prev->key_len, key->data, key->size) >= 0 &&
            (pb_view_cmp(key->data, key->size, prev->key_ptr, prev->key_len) < 0 ||
             prev->priority >= key->priority)) {
            out_pair[0] = prev;
            out_pair[1] = nullptr;
            return out_pair;
        }
    }
    out_pair[0] = parent;
    out_pair[1] = reinterpret_cast<PbRbNodeLookup*>(&parent->left);
    return out_pair;
}

// 0x14220AC00 (526B)
void pb_descriptor_validate_identifier(void* builder,
                                       const PbStrView* ident,
                                       const void* file,
                                       const void* loc) {
    if (!ident->size) {
        PbSmallStr msg{};
        pb_small_str_init(msg);
        pb_str_reserve_1401feb10(&msg, 13);
        std::memcpy(msg.data, "Missing name.", 14);
        msg.size = 13;
        pb_desc_add_error_1421edb00(builder, file, loc, 0, &msg);
        pb_small_str_free(msg);
        return;
    }
    for (std::uint64_t i = 0; i < ident->size; ++i) {
        const char ch = ident->data[i];
        const bool is_lower = (ch >= 'a' && ch <= 'z');
        const bool is_upper = (ch >= 'A' && ch <= 'Z');
        const bool is_digit = (ch >= '0' && ch <= '9');
        if (!is_lower && !is_upper && !is_digit && ch != '_') {
            PbSmallStr msg{};
            pb_small_str_init(msg);
            pb_str_append_140200290(&msg, "\"", 1);
            pb_str_append_140200290(&msg, ident->data, ident->size);
            pb_str_append_140200290(&msg, "\" is not a valid identifier.", 28);
            pb_desc_add_error_1421edb00(builder, file, loc, 0, &msg);
            pb_small_str_free(msg);
        }
    }
}

// 0x14220F1A0 (476B)
void* pb_generated_message_get_prototype(PbFactoryMap* factory, const std::uint64_t* desc) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\message.cc";
    auto lookup_desc = [&]() -> void* {
        if (!factory->desc_buckets) {
            return nullptr;
        }
        const std::uint64_t key = reinterpret_cast<std::uint64_t>(desc);
        PbHashNode* cur = factory->desc_buckets[key & (factory->desc_mask_cap - 1)];
        while (cur && cur->key != key) {
            cur = cur->next;
        }
        return cur ? reinterpret_cast<void*>(cur->val) : nullptr;
    };
    pb_mutex_lock_1403cd560(factory->mutex);
    if (void* hit = lookup_desc()) {
        pb_mutex_unlock_1403cd940(factory->mutex);
        return hit;
    }
    pb_mutex_unlock_1403cd940(factory->mutex);
    auto* file = reinterpret_cast<const char* const* const*>(desc[2]);
    if (file[2] != pb_generated_pool_14220aba0()) {
        return nullptr;
    }
    const char* file_name = **file;
    void (*reg_fn)(const char*) = nullptr;
    if (factory->name_buckets) {
        const std::uint64_t h = pb_str_hash_5(file_name);
        PbHashNode* cur = factory->name_buckets[h & (factory->name_mask_cap - 1)];
        while (cur && std::strcmp(file_name, reinterpret_cast<const char*>(cur->key)) != 0) {
            cur = cur->next;
        }
        if (cur) {
            reg_fn = reinterpret_cast<void (*)(const char*)>(cur->val);
        }
    }
    if (!reg_fn) {
        char log_buf[88];
        std::int32_t sentinel = 0;
        void* s = pb_log_begin_1403cc940(log_buf, 2, kSrc, 315);
        s = pb_log_append_1403cd170(s, "File appears to be in generated pool but wasn't registered: ");
        s = pb_log_append_str_1403ccbf0(s, file_name);
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
        return nullptr;
    }
    pb_mutex_lock_1403cd560(factory->mutex);
    void* proto = lookup_desc();
    if (!proto) {
        reg_fn(file_name);
        proto = lookup_desc();
        if (!proto) {
            char log_buf[88];
            std::int32_t sentinel = 0;
            void* s = pb_log_begin_1403cc940(log_buf, 2, kSrc, 332);
            s = pb_log_append_1403cd170(s, "Type appears to be in generated pool but wasn't ");
            s = pb_log_append_1403cd170(s, "registered: ");
            s = pb_log_append_str_1403ccbf0(s, reinterpret_cast<const void*>(desc[1]));
            pb_log_finish_1403ccb30(&sentinel, s);
            pb_log_dtor_1403cca70(log_buf);
        }
    }
    pb_mutex_unlock_1403cd940(factory->mutex);
    return proto;
}

// 0x14220CAE0 (476B)
const void* pb_field_desc_vec_push_ref(PbFieldDescVec* vec, const void** elem) {
    static const char* kTag = ".PEBVFieldDescriptor@protobuf@google@@";
    const std::size_t idx = static_cast<std::size_t>(elem - vec->data);
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->size == cap && cap + 1 >= cap) {
        const std::uint64_t grow = (cap >> 1) >= 1 ? (cap >> 1) : 1;
        const std::uint64_t new_cap = cap + grow;
        vec->cap_flags = (vec->cap_flags & 0x8000000000000000ULL) | new_cap;
        auto* next = static_cast<const void**>(
            w57a_AllocTagged(new_cap * sizeof(void*), 11u, kTag, pb_fnv1a_d(kTag), -6, 0));
        if (vec->data && vec->size) {
            std::memcpy(next, vec->data, vec->size * sizeof(void*));
        }
        if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
            w57a_SMemFree(vec->data, kTag, -6);
        }
        vec->data = next;
        vec->cap_flags &= 0x7FFFFFFFFFFFFFFFULL;
    }
    const void* val = (idx < vec->size) ? vec->data[idx] : *elem;
    vec->data[vec->size++] = val;
    return val;
}

// 0x1421FFF80 (464B)
bool pb_format_options_block(std::uint32_t indent, const void* opts, void* out) {
    const std::uint64_t spaces = static_cast<std::int32_t>(indent * 2);
    PbSmallStr pad{};
    pb_small_str_init(pad);
    pb_str_reserve_1401feb10(&pad, spaces);
    if (spaces) {
        std::memset(pad.data, ' ', spaces);
    }
    pad.data[spaces] = '\0';
    pad.size = spaces;
    PbSmallStrVec lines{};
    if (pb_format_options_142204cf0(indent, opts, &lines)) {
        PbFmtArg empty{nullptr, -1, 0};
        PbFmtArg a0{pad.data, static_cast<std::int32_t>(pad.size), 0};
        for (std::uint64_t i = 0; i < lines.size; ++i) {
            PbFmtArg a1{lines.data[i].data, static_cast<std::int32_t>(lines.data[i].size), 0};
            pb_format_subst_14225bc00(out, "$0option $1;\n", &a0, &a1,
                                      &empty, &empty, &empty, &empty, &empty, &empty, &empty, &empty);
        }
    }
    const bool any = lines.size != 0;
    for (std::uint64_t i = 0; i < lines.size; ++i) {
        pb_small_str_free(lines.data[i]);
    }
    if (lines.cap_flags >= 0) {
        w57a_SMemFree(lines.data,
                      ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@", -6);
    }
    pb_small_str_free(pad);
    return any;
}

// 0x142231E50 (463B)
bool pb_message_set_parse_item(void* ext, PbCodedInput* in, void* proto, void* unknown) {
    std::uint32_t type_id = 0;
    PbSmallStr payload{};
    pb_small_str_init(payload);
    bool ok = false;
    for (;;) {
        std::uint32_t tag = 0;
        if (in->cur < in->end && *in->cur < 0x80) {
            tag = *in->cur++;
        } else {
            tag = pb_read_tag_fallback_1403cfb00(in);
        }
        in->last_tag = tag;
        if (!tag) {
            break;
        }
        if (tag == 12) {
            ok = true;
            break;
        }
        if (tag == 16) {
            if (in->cur < in->end && *in->cur < 0x80) {
                type_id = *in->cur++;
            } else if (!pb_read_varint32_fallback_1403cfd40(in, &type_id)) {
                break;
            }
            if (payload.size) {
                PbCodedBufInput sub{};
                sub.cur = reinterpret_cast<const std::uint8_t*>(payload.data);
                sub.end = sub.cur + payload.size;
                sub.total_bytes = static_cast<std::int32_t>(payload.size);
                sub.buffer_size = static_cast<std::int32_t>(payload.size);
                sub.limit_bytes = 0x04000000;
                sub.max_bytes = 0x02000000;
                sub.recursion = g_pb_default_limit_142b7e350;
                const bool parsed = pb_parse_ext_field_1422227e0(ext, (type_id << 3) | 2u, &sub, proto, unknown);
                pb_coded_in_dtor_1403cf040(&sub);
                if (!parsed) {
                    break;
                }
                payload.data[0] = '\0';
                payload.size = 0;
            }
        } else if (tag == 26) {
            if (type_id) {
                if (!pb_parse_ext_field_1422227e0(ext, (type_id << 3) | 2u, in, proto, unknown)) {
                    break;
                }
            } else {
                PbSmallStr chunk{};
                pb_small_str_init(chunk);
                std::uint32_t len = 0;
                bool read_ok = false;
                if (in->cur < in->end && *in->cur < 0x80) {
                    len = *in->cur++;
                    read_ok = true;
                } else {
                    read_ok = pb_read_varint32_fallback_1403cfd40(in, &len);
                }
                if (read_ok) {
                    read_ok = pb_read_string_1403cf9c0(in, &chunk, len);
                }
                if (!read_ok) {
                    pb_small_str_free(chunk);
                    break;
                }
                std::uint8_t zout[16]{};
                std::uint8_t cout[40]{};
                pb_str_out_ctor_1403d1e50(zout, &payload);
                pb_coded_out_ctor_1403cefc0(cout, zout);
                pb_write_varint32_1403d0ac0(cout, len);
                pb_write_raw_1403d0980(cout, chunk.data, static_cast<std::int32_t>(chunk.size));
                pb_coded_out_dtor_1403cf0e0(cout);
                pb_str_out_dtor_1403d1f40(zout);
                pb_small_str_free(chunk);
            }
        } else {
            using SkipFn = bool(__fastcall*)(void*, PbCodedInput*);
            if (!reinterpret_cast<SkipFn>((*reinterpret_cast<void***>(unknown))[1])(unknown, in)) {
                break;
            }
        }
    }
    pb_small_str_free(payload);
    return ok;
}

// 0x142252040 (462B)
PbRbNodeLookup** pb_str_map_prev_lower_bound(PbStrMapTree* tree,
                                             PbRbNodeLookup** out_node,
                                             const PbStrView* key) {
    PbRbNodeLookup* cur = tree->root;
    auto* best = reinterpret_cast<PbRbNodeLookup*>(&tree->root);
    while (cur) {
        if (pb_view_cmp(key->data, key->size, cur->key_ptr, cur->key_len) < 0) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    *out_node = best;
    if (best == tree->end_node) {
        return out_node;
    }
    if (!best->color && best->parent->parent == best) {
        *out_node = best->right;
        return out_node;
    }
    PbRbNodeLookup* prev = best->left;
    if (prev) {
        while (prev->right) {
            prev = prev->right;
        }
    } else {
        prev = best->parent;
        PbRbNodeLookup* child = best;
        while (child == prev->left) {
            child = prev;
            prev = prev->parent;
        }
    }
    *out_node = prev;
    return out_node;
}

// 0x1422010E0 (453B)
std::uint64_t pb_get_map_by_id_list(PbIdMapObj* obj, const PbIdList* ids, void* arg) {
    if (obj->once != 2) {
        struct InitClosure {
            const void* vtbl;
            void (*fn)();
            std::uint8_t flag;
            std::uint8_t pad[7];
            void* args[2];
        };
        InitClosure cl{&kPbInitOnceVtbl_14291da78, pb_init_map_cb_1421f4240, 0, {}, {obj, arg}};
        pb_once_init_1403d0db0(&obj->once, &cl, arg);
        pb_closure_dtor_1403cca60(&cl);
    }
    PbSmallStr key{};
    pb_small_str_init(key);
    for (std::uint64_t i = 0; i < ids->count; ++i) {
        if (i != 0) {
            pb_str_append_140200290(&key, ",", 1);
        }
        PbSmallStr part{};
        pb_id_to_str_14225aa50(&part, ids->data[i]);
        pb_str_append_140200290(&key, part.data, part.size);
        pb_small_str_free(part);
    }
    std::uint64_t result = 0;
    if (obj->buckets) {
        const std::uint64_t h = pb_str_hash_5(key.data);
        PbHashNode* cur = obj->buckets[h & (obj->cap - 1)];
        while (cur) {
            auto* entry = reinterpret_cast<const std::uint64_t*>(cur);
            if (entry[2] == key.size && (!key.size || std::memcmp(key.data, reinterpret_cast<const void*>(entry[1]), key.size) == 0)) {
                result = entry[6];
                break;
            }
            cur = cur->next;
        }
    }
    pb_small_str_free(key);
    return result;
}

// 0x14224DDF0 (437B)
bool pb_str_pair_map_insert(PbRbTree* tree, const PbStrView* key, const std::uint64_t* val) {
    static const char* kTag =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@U?$pair@PEBXH@2@@blz@@@blz@@";
    PbSmallStr tmp{};
    pb_str_ctor_len_140200210(&tmp, key->data, key->size);
    PbRbNodeStrPair* pos[2]{};
    pb_rb_find_str_pair_140394840(tree, pos, &tmp);
    bool inserted = false;
    if (pos[1]) {
        auto* node = static_cast<PbRbNodeStrPair*>(
            w57a_AllocTagged(sizeof(PbRbNodeStrPair), 11u, kTag, pb_fnv1a_d(kTag), -6, 0));
        if (node) {
            pb_str_ctor_len_140200210(&node->key, tmp.data, tmp.size);
            node->val_a = val[0];
            node->val_b = val[1];
        }
        ++tree->count;
        PbRbNodeStrPair* parent = pos[0];
        auto* sentinel = reinterpret_cast<PbRbNodeStrPair*>(tree);
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        if (parent == sentinel) {
            tree->root = node;
            tree->first = node;
            tree->last = node;
        } else {
            auto* link = reinterpret_cast<PbRbNodeStrPair**>(pos[1]);
            *link = node;
            if (parent == tree->first && link == &parent->left) {
                tree->first = node;
            }
            if (parent == tree->last && link == &parent->right) {
                tree->last = node;
            }
        }
        tact_rb_rebalance_14036e720(tree, node);
        inserted = true;
    }
    pb_small_str_free(tmp);
    return inserted;
}

// 0x142213970 (430B)
std::int32_t* pb_reflection_add_uint32(const PbReflectionLayout* refl,
                                       std::uint8_t* msg,
                                       const PbFieldMeta* field,
                                       std::uint32_t value) {
    static const char* kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    if (field->containing_type != refl->desc) {
        pb_report_usage_err_142215c30(refl->desc, field, "AddUInt32", "Field does not match message type.");
    }
    if (field->label != 3) {
        pb_report_usage_err_142215c30(refl->desc, field, "AddUInt32",
                                      "Field is singular; the method requires a repeated field.");
    }
    if (g_pb_cpp_type_tbl_14291b8a0[field->type] != 3) {
        pb_report_type_err_142215d10(refl->desc, field, "AddUInt32", 3);
    }
    if (field->is_ext) {
        pb_ext_add_uint32_14221ec30(msg + refl->ext_off, field->number,
                                    static_cast<std::uint8_t>(field->type),
                                    field->opts->packed != 0, value, field);
        return nullptr;
    }
    auto* rep = static_cast<PbRepeatedInt32*>(pb_refl_mut_raw_1422112c0(refl, msg, field));
    if (rep->size == rep->cap) {
        std::int32_t new_cap = rep->cap * 2;
        if (new_cap < rep->cap + 1) {
            new_cap = rep->cap + 1;
        }
        if (new_cap <= 4) {
            new_cap = 4;
        }
        rep->cap = new_cap;
        auto* next = static_cast<std::int32_t*>(
            blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(new_cap) * 4, 11,
                                       kSrc, pb_fnv1a_d(kSrc), 816));
        if (rep->data) {
            std::memcpy(next, rep->data, static_cast<std::size_t>(rep->size) * 4);
            blz_free_14020a400(rep->data);
        }
        rep->data = next;
    }
    rep->data[rep->size++] = static_cast<std::int32_t>(value);
    return rep->data;
}

// 0x142213ED0 (416B)
void pb_reflection_clear_field(const PbReflectionLayout* refl,
                               std::uint8_t* msg,
                               const PbFieldMeta* field) {
    if (field->containing_type != refl->desc) {
        pb_report_usage_err_142215c30(refl->desc, field, "ClearField", "Field does not match message type.");
    }
    if (field->is_ext) {
        pb_ext_clear_field_14221fa60(msg + refl->ext_off, field->number);
        return;
    }
    const std::int32_t ftype = field->type;
    if (field->label == 3) {
        auto* rep = static_cast<PbRepeatedPtr*>(pb_refl_mut_raw_1422112c0(refl, msg, field));
        switch (ftype) {
        case 9:
        case 12:
            for (std::int32_t i = 0; i < rep->size; ++i) {
                auto* s = static_cast<PbSmallStr*>(rep->data[i]);
                s->data[0] = '\0';
                s->size = 0;
            }
            rep->size = 0;
            break;
        case 10:
        case 11:
            for (std::int32_t i = 0; i < rep->size; ++i) {
                using ClearFn = void(__fastcall*)(void*);
                reinterpret_cast<ClearFn>((*reinterpret_cast<void***>(rep->data[i]))[3])(rep->data[i]);
            }
            rep->size = 0;
            break;
        default:
            rep->size = 0;
            break;
        }
        return;
    }
    if (field->oneof) {
        const auto slot = static_cast<std::int32_t>(
            (reinterpret_cast<std::uintptr_t>(field->oneof) - field->oneof->parent->base_off) / 40);
        const auto* cases = reinterpret_cast<const std::uint32_t*>(msg + refl->case_off);
        if (cases[slot] == field->number) {
            using ClearOneofFn = void(__fastcall*)(const void*, void*);
            reinterpret_cast<ClearOneofFn>(refl->vtbl[8])(refl, msg);
        }
        return;
    }
    if (!pb_refl_has_bit_142214e70(refl, msg, field)) {
        return;
    }
    pb_refl_clear_bit_142213040(refl, msg, field);
    void* raw = pb_refl_mut_raw_1422112c0(refl, msg, field);
    switch (ftype) {
    case 1: case 3: case 4: case 6: case 16: case 18:
        *static_cast<std::uint64_t*>(raw) = field->default_val;
        break;
    case 2: case 5: case 7: case 13: case 15: case 17:
        *static_cast<std::uint32_t*>(raw) = static_cast<std::uint32_t>(field->default_val);
        break;
    case 8:
        *static_cast<std::uint8_t*>(raw) = static_cast<std::uint8_t>(field->default_val);
        break;
    case 9: case 12: {
        const void** def_ptr = pb_refl_def_str_142210f40(refl, field);
        auto* s = *static_cast<PbSmallStr**>(raw);
        if (s != *def_ptr) {
            if (field->has_default_str) {
                auto* def = reinterpret_cast<const PbSmallStr*>(field->default_val);
                if (s != def) {
                    tact_str_assign_140200320(s, def->data, def->size);
                }
            } else {
                s->data[0] = '\0';
                s->size = 0;
            }
        }
        break;
    }
    case 10: case 11: {
        void* sub = *static_cast<void**>(raw);
        using ClearFn = void(__fastcall*)(void*);
        reinterpret_cast<ClearFn>((*reinterpret_cast<void***>(sub))[3])(sub);
        break;
    }
    case 14: {
        auto* enum_val = reinterpret_cast<const PbEnumValueDesc*>(field->default_val);
        *static_cast<std::int32_t*>(raw) = enum_val->number;
        break;
    }
    default:
        break;
    }
}

} // namespace wow
