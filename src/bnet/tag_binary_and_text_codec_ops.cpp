#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace wow::bnet {
namespace {

struct TagHashNode {
    TagHashNode* next;
    std::uint64_t key;
    std::uint32_t value;
    std::uint32_t pad14;
};
static_assert(offsetof(TagHashNode, key) == 0x08, "TagHashNode::key");
static_assert(offsetof(TagHashNode, value) == 0x10, "TagHashNode::value");

struct TagRangePair {
    std::uint64_t begin;
    std::uint64_t end;
};
static_assert(sizeof(TagRangePair) == 0x10, "TagRangePair size");

struct TagStreamBuf {
    void* vtbl;
    std::uint8_t pad08[0x08];
    std::uint64_t base_offset;
    std::uint8_t pad18[0x10];
    const char* cur;
    std::uint8_t pad30[0x08];
    std::int64_t read_total;
};
static_assert(offsetof(TagStreamBuf, base_offset) == 0x10, "TagStreamBuf::base_offset");
static_assert(offsetof(TagStreamBuf, cur) == 0x28, "TagStreamBuf::cur");
static_assert(offsetof(TagStreamBuf, read_total) == 0x38, "TagStreamBuf::read_total");

struct TagOStreamBase {
    struct Vtbl {
        std::uint8_t pad00[0x04];
        std::int32_t ios_offset;
    };
    Vtbl* vtbl;
};

struct TagIosBase {
    void* vtbl;
    void* rdbuf;
    std::uint32_t rdstate;
};
static_assert(offsetof(TagIosBase, rdbuf) == 0x08, "TagIosBase::rdbuf");
static_assert(offsetof(TagIosBase, rdstate) == 0x10, "TagIosBase::rdstate");

struct TagStreamBufVtbl {
    void* fn00;
    void* fn08;
    void (*seekoff)(void* rdbuf, TagRangePair* out, std::int64_t off, std::int32_t way, std::int32_t mode);
    void (*seekpos)(void* rdbuf, TagRangePair* out, TagRangePair* pos, std::int32_t mode);
    void* fn20[6];
    std::int64_t (*sputn)(void* rdbuf, const void* data, std::int64_t count);
};
static_assert(offsetof(TagStreamBufVtbl, seekoff) == 0x10, "TagStreamBufVtbl::seekoff");
static_assert(offsetof(TagStreamBufVtbl, seekpos) == 0x18, "TagStreamBufVtbl::seekpos");
static_assert(offsetof(TagStreamBufVtbl, sputn) == 0x50, "TagStreamBufVtbl::sputn");

struct TagBinaryWriter {
    void* schema;
    TagOStreamBase* stream;
    std::uint8_t pad10[0x08];
    std::uint64_t origin_pos;
    std::uint8_t pad20[0x20];
    TagRangePair* pos_table;
    std::uint8_t pad48[0x10];
    std::uint64_t obj_bucket_count;
    TagHashNode** obj_buckets;
    std::uint8_t pad68[0x10];
    std::uint64_t pos_bucket_count;
    TagHashNode** pos_buckets;
    std::uint8_t pad88[0x10];
    std::uint32_t id_shift;
    std::uint8_t pad9c[0x08];
    std::uint32_t off_shift;
};
static_assert(offsetof(TagBinaryWriter, stream) == 0x08, "TagBinaryWriter::stream");
static_assert(offsetof(TagBinaryWriter, origin_pos) == 0x18, "TagBinaryWriter::origin_pos");
static_assert(offsetof(TagBinaryWriter, pos_table) == 0x40, "TagBinaryWriter::pos_table");
static_assert(offsetof(TagBinaryWriter, obj_bucket_count) == 0x58, "TagBinaryWriter::obj_bucket_count");
static_assert(offsetof(TagBinaryWriter, obj_buckets) == 0x60, "TagBinaryWriter::obj_buckets");
static_assert(offsetof(TagBinaryWriter, pos_bucket_count) == 0x78, "TagBinaryWriter::pos_bucket_count");
static_assert(offsetof(TagBinaryWriter, pos_buckets) == 0x80, "TagBinaryWriter::pos_buckets");
static_assert(offsetof(TagBinaryWriter, id_shift) == 0x98, "TagBinaryWriter::id_shift");
static_assert(offsetof(TagBinaryWriter, off_shift) == 0xA4, "TagBinaryWriter::off_shift");

struct TagTypeDef {
    std::int32_t kind;
    std::uint8_t pad04[0x1C];
    std::uint32_t byte_size;
    std::uint32_t alignment;
    std::uint32_t count;
    std::int32_t sub_rel;
    std::uint8_t pad30[0x08];
    std::int32_t base_rel;
};
static_assert(offsetof(TagTypeDef, kind) == 0x00, "TagTypeDef::kind");
static_assert(offsetof(TagTypeDef, byte_size) == 0x20, "TagTypeDef::byte_size");
static_assert(offsetof(TagTypeDef, alignment) == 0x24, "TagTypeDef::alignment");
static_assert(offsetof(TagTypeDef, count) == 0x28, "TagTypeDef::count");
static_assert(offsetof(TagTypeDef, sub_rel) == 0x2C, "TagTypeDef::sub_rel");
static_assert(offsetof(TagTypeDef, base_rel) == 0x38, "TagTypeDef::base_rel");

struct TagFieldDesc {
    std::uint8_t pad00[0x08];
    std::uint32_t tag_hash;
    std::int32_t type_rel;
    std::uint8_t pad10[0x0C];
    std::uint32_t offset;
};
static_assert(offsetof(TagFieldDesc, tag_hash) == 0x08, "TagFieldDesc::tag_hash");
static_assert(offsetof(TagFieldDesc, type_rel) == 0x0C, "TagFieldDesc::type_rel");
static_assert(offsetof(TagFieldDesc, offset) == 0x1C, "TagFieldDesc::offset");
static_assert(sizeof(TagFieldDesc) == 0x20, "TagFieldDesc size");

struct TagBufferHeader {
    std::uint8_t* data;
    std::uint64_t size;
    std::uint64_t cap;
};
static_assert(sizeof(TagBufferHeader) == 0x18, "TagBufferHeader size");

struct TagBinaryReader {
    void* schema;
    void* err_ctx;
    TagBufferHeader* out_buf;
    std::uint8_t pad18[0x28];
    TagRangePair* pos_table;
    std::uint8_t pad48[0x34];
    std::uint32_t off_shift;
};
static_assert(offsetof(TagBinaryReader, out_buf) == 0x10, "TagBinaryReader::out_buf");
static_assert(offsetof(TagBinaryReader, pos_table) == 0x40, "TagBinaryReader::pos_table");
static_assert(offsetof(TagBinaryReader, off_shift) == 0x7C, "TagBinaryReader::off_shift");

struct TagRbNode {
    TagRbNode* parent;
    void* key_ptr;
    TagRbNode* next;
};

struct TagTypeVtbl {
    std::uint8_t pad00[0x20];
    void (*write_fn)(void* writer, const void* value);
};

struct TagTypeEntry {
    std::uint8_t pad00[0x08];
    TagTypeEntry* left;
    TagTypeEntry* right;
    std::uint8_t pad18[0x08];
    std::uint32_t type_id;
    std::uint8_t pad24[0x04];
    TagTypeVtbl* handler;
};
static_assert(offsetof(TagTypeEntry, type_id) == 0x20, "TagTypeEntry::type_id");
static_assert(offsetof(TagTypeEntry, handler) == 0x28, "TagTypeEntry::handler");

struct TagWriterStack {
    void* vtbl;
    std::uint64_t user_ctx;
    std::uint64_t self_ref;
    std::uint64_t zero;
    void* buf0;
    void* buf1;
    std::uint64_t pad30;
    std::uint64_t pad38;
    std::uint64_t capacity;
    std::uint32_t magic;
    std::uint8_t flag;
    std::uint8_t pad4d[0x03];
    std::uint8_t extra_byte;
    std::uint8_t pad51[0x03];
    std::uint64_t extra_qword;
    std::uint8_t pad5c[0x04];
    std::int32_t flags;
};

struct TagJsonDoc {
    TagRangePair slot0;
    std::uint8_t pad10[0x10];
    void* alloc_ctx;
    std::uint8_t pad28[0x08];
    std::uint8_t* stack_begin;
    std::uint8_t* stack_cur;
    std::uint8_t* stack_end;
    std::uint8_t pad48[0x08];
    TagRangePair parse_result;
};
static_assert(offsetof(TagJsonDoc, alloc_ctx) == 0x20, "TagJsonDoc::alloc_ctx");
static_assert(offsetof(TagJsonDoc, stack_begin) == 0x30, "TagJsonDoc::stack_begin");
static_assert(offsetof(TagJsonDoc, stack_cur) == 0x38, "TagJsonDoc::stack_cur");
static_assert(offsetof(TagJsonDoc, parse_result) == 0x50, "TagJsonDoc::parse_result");

struct TagJsonReader {
    void* alloc0;
    void* alloc1;
    void* stack_begin;
    void* stack_cur;
    std::uint64_t stack_cap;
    std::uint64_t flags;
    TagRangePair result;
    std::int32_t state;
};

struct TagTextWriterCtx {
    void* schema;
    void* ostream;
};

struct TagArrayRef {
    std::uint32_t count;
    std::int32_t data_rel;
};

extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
using i32 = std::int32_t;
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tag_cursor_init_140216fc0(void* out, void* stream); // 0x140217BC0
extern void* rpc_ostream_write_1402b0160(void* os, const char* s, std::size_t len); // 0x1402B0D60
extern std::int32_t tag_str_cmp_1404df1f0(const char* a, const char* b); // 0x1404DFDF0
extern void tag_iter_ctor_140503f90(void* out, const void* a, const void* b); // 0x140504B90
extern void tag_lit_init_140500820(void* out, void* stream, std::uint32_t neg_size); // 0x140501420
extern void tag_grow_buf_1421d2710(TagBufferHeader* buf, std::uint64_t new_size); // 0x1421D3310
extern void tag_copy_ctx_1421d27f0(void* out, const void* src); // 0x1421D33F0
extern TagTypeDef* tag_lookup_type_1421d2c70(void* schema); // 0x1421D3870
extern void tag_json_parse_val_1421d4ac0(TagJsonReader* reader, TagStreamBuf* stream, TagJsonDoc* doc); // 0x1421D56C0
extern void tag_read_object_1421d5930(void* schema, TagBufferHeader* buf, std::uint64_t off, TagTypeDef* type); // 0x1421D6530
extern void tag_stream_refill_1421d76c0(TagStreamBuf* stream); // 0x1421D82C0
extern void ff94_sub_1421D9F50(void* tree, void* key, std::int32_t unused, std::uint64_t unused2); // 0x1421D9F50
extern void tag_write_typed_b_1421db0b0(void* writer, const void* val, const void* type); // 0x1421DBCB0
extern void tag_relocate_inplace_1421dbf90(void* ctx, std::uint64_t off, const TagTypeDef* type); // 0x1421DCB90
extern std::uint64_t* tag_resize_field_1421dc400(void* ctx, std::uint64_t field_off, std::uint32_t new_count, const TagTypeDef* type); // 0x1421DD000
extern void tag_write_agg_0_1421dda60(void* writer, const void* val, const void* type, void* aux); // 0x1421DE660
extern void tag_writer_init_3_1421de4e0(void* writer, const void* ctx, const void* schema); // 0x1421DF0E0
extern void tag_write_typed_val_1421df380(void* writer, const void* val, const void* type); // 0x1421DFF80
extern void tag_writer_init_4_1421e00f0(void* writer, const void* ctx, const void* schema); // 0x1421E0CF0
extern void tag_write_mode4_1421e0d40(void* writer, const void* val, const void* type, std::int32_t a, std::int32_t b); // 0x1421E1940
extern void tag_write_array_1421e11f0(TagBinaryWriter* writer); // 0x1421E1DF0
extern void tag_write_variant_1421e1600(TagBinaryWriter* writer, const void* val, const TagTypeDef* type, std::uint32_t idx); // 0x1421E2200
extern void tag_write_int_1421e1b10(TagBinaryWriter* writer, std::uint64_t val, std::uint32_t width_shift); // 0x1421E2710
extern void tag_write_dyn_1421e21c0(TagBinaryWriter* writer); // 0x1421E2DC0
extern void tag_read_ext_1421e3670(TagBinaryReader* reader, std::uint64_t dst_off, const TagTypeDef* type); // 0x1421E4270
extern void tag_read_bytes_1421e3850(TagBinaryReader* reader, void* dst, std::uint64_t len); // 0x1421E4450
extern void tag_read_enum_body_1421e3a50(TagBinaryReader* reader, std::uint64_t dst_off, const TagTypeDef* type, std::uint32_t enum_val); // 0x1421E4650
extern void tag_read_agg_1421e3b30(TagBinaryReader* reader, std::uint64_t dst_off, const TagTypeDef* type); // 0x1421E4730
extern void tag_read_cstr_1421e48e0(TagBinaryReader* reader, std::uint64_t dst_off, const TagTypeDef* type); // 0x1421E54E0
extern void tag_reader_seek_1421e5200(void* ctx, const TagRangePair* pos); // 0x1421E5E00

std::uint64_t fmix64(std::uint64_t k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

TagIosBase* get_ios_base(TagOStreamBase* os) {
    auto* bytes = reinterpret_cast<std::uint8_t*>(os);
    return reinterpret_cast<TagIosBase*>(bytes + os->vtbl->ios_offset);
}

void write_bytes_to_stream(TagOStreamBase* os, const void* data, std::int64_t len) {
    if (len <= 0) {
        return;
    }
    TagIosBase* ios = get_ios_base(os);
    if (ios->rdstate != 0) {
        ios->rdstate |= 1u;
        return;
    }
    auto* rdbuf_vtbl = *reinterpret_cast<TagStreamBufVtbl**>(ios->rdbuf);
    if (rdbuf_vtbl->sputn(ios->rdbuf, data, len) != len) {
        ios->rdstate |= 1u;
    }
}

void tell_stream_pos(TagOStreamBase* os, TagRangePair* out) {
    TagIosBase* ios = get_ios_base(os);
    if ((ios->rdstate & 5u) != 0) {
        out->begin = static_cast<std::uint64_t>(-1);
        return;
    }
    auto* rdbuf_vtbl = *reinterpret_cast<TagStreamBufVtbl**>(ios->rdbuf);
    rdbuf_vtbl->seekoff(ios->rdbuf, out, 0, 1, 16);
}

void seek_stream_pos(TagOStreamBase* os, const TagRangePair& pos) {
    TagIosBase* ios = get_ios_base(os);
    if ((ios->rdstate & 5u) != 0) {
        return;
    }
    TagRangePair tmp = pos;
    TagRangePair ret{};
    auto* rdbuf_vtbl = *reinterpret_cast<TagStreamBufVtbl**>(ios->rdbuf);
    rdbuf_vtbl->seekpos(ios->rdbuf, &ret, &tmp, 16);
    if (ret.begin == static_cast<std::uint64_t>(-1)) {
        ios->rdstate |= 4u;
        if (ios->rdbuf == nullptr) {
            ios->rdstate |= 1u;
        }
    }
}

void write_uint_field(TagBinaryWriter* writer, std::uint64_t value) {
    std::uint32_t shift = 0;
    if (value > 0xFFULL) {
        if (value <= 0xFFFFULL) {
            shift = 1;
        } else {
            shift = (value > 0xFFFFFFFFULL) ? 3u : 2u;
        }
    }
    tag_write_int_1421e1b10(writer, value, shift);
}

void write_sint_field(TagBinaryWriter* writer, std::int64_t value) {
    const std::uint64_t mag = (value < 0) ? static_cast<std::uint64_t>(-value) : static_cast<std::uint64_t>(value);
    std::uint32_t shift = 0;
    if (mag > 127ULL) {
        if (mag <= 0x7FFFULL) {
            shift = 1;
        } else {
            shift = (mag > 0x7FFFFFFFULL) ? 3u : 2u;
        }
    }
    tag_write_int_1421e1b10(writer, static_cast<std::uint64_t>(value), shift);
}

void free_hash_table(TagHashNode** buckets, std::uint64_t count, const char* node_tag, const char* ptr_tag) {
    for (std::uint64_t i = 0; i < count; ++i) {
        TagHashNode* node = buckets[i];
        while (node != nullptr) {
            TagHashNode* next = node->next;
            w57a_SMemFree(node, node_tag, static_cast<i32>(0xFFFFFFFAu));
            node = next;
        }
    }
    w57a_SMemFree(buckets, ptr_tag, static_cast<i32>(0xFFFFFFFAu));
}

} // namespace

extern void* g_tag_type_registry_142BDDD58; // 0x142BDE958
extern void* g_tag_writer_vtbl_a_14291ABD0; // 0x14291B7D0
extern void* g_tag_writer_vtbl_b_14291AC40; // 0x14291B840

// 0x1421E2670 (412B)
void TagBinaryWriteAggregate(TagBinaryWriter* writer, const void* value, const TagTypeDef* type) {
    std::uint32_t type_index = 0;
    if (writer->obj_buckets != nullptr) {
        const std::uint64_t key = reinterpret_cast<std::uint64_t>(type);
        const std::uint64_t bucket = (writer->obj_bucket_count - 1) & fmix64(key);
        TagHashNode* node = writer->obj_buckets[bucket];
        while (node != nullptr && node->key != key) {
            node = node->next;
        }
        if (node != nullptr) {
            type_index = node->value;
        }
    }
    tag_write_int_1421e1b10(writer, type_index, writer->id_shift);
    TagRangePair size_pos{};
    tell_stream_pos(writer->stream, &size_pos);
    tag_write_int_1421e1b10(writer, 0, writer->off_shift);
    if (type->base_rel != 1) {
        const auto* base_ptr = reinterpret_cast<const std::uint8_t*>(&type->base_rel) + type->base_rel;
        if (base_ptr != nullptr) {
            TagBinaryWriteAggregate(writer, value, reinterpret_cast<const TagTypeDef*>(base_ptr));
        }
    }
    TagRangePair end_pos{};
    tell_stream_pos(writer->stream, &end_pos);
    seek_stream_pos(writer->stream, size_pos);
    tag_write_int_1421e1b10(writer, end_pos.begin - writer->origin_pos, writer->off_shift);
    seek_stream_pos(writer->stream, end_pos);
    for (std::uint32_t i = 0; i < type->count; ++i) {
        tag_write_variant_1421e1600(writer, value, type, i);
    }
}

// 0x1421D7FB0 (403B)
bool TagSerializeByTypeId(
    void* schema,
    std::int32_t format_kind,
    std::int32_t flags,
    std::uint32_t type_id,
    const void* value) {
    TagTypeEntry* cur = static_cast<TagTypeEntry*>(g_tag_type_registry_142BDDD58);
    TagTypeEntry* hit = reinterpret_cast<TagTypeEntry*>(&g_tag_type_registry_142BDDD58);
    if (cur == nullptr) {
        return false;
    }
    while (cur != nullptr) {
        if (cur->type_id < type_id) {
            cur = cur->right;
        } else {
            hit = cur;
            cur = cur->left;
        }
    }
    if (hit == reinterpret_cast<TagTypeEntry*>(&g_tag_type_registry_142BDDD58) || type_id < hit->type_id) {
        return false;
    }
    if (hit->handler == nullptr || format_kind != 0) {
        return false;
    }
    TagWriterStack ctx{};
    ctx.user_ctx = reinterpret_cast<std::uint64_t>(schema);
    ctx.self_ref = reinterpret_cast<std::uint64_t>(&ctx.user_ctx);
    ctx.capacity = 512;
    ctx.magic = 324;
    ctx.flags = flags;
    if ((flags & 2) != 0) {
        ctx.vtbl = &g_tag_writer_vtbl_a_14291ABD0;
        ctx.extra_byte = 32;
        ctx.extra_qword = 4;
    } else {
        ctx.vtbl = &g_tag_writer_vtbl_b_14291AC40;
    }
    hit->handler->write_fn(&ctx, value);
    std::free(ctx.buf1);
    blz_free_sized_14020a260(ctx.buf0, 1);
    return true;
}

// 0x1421D72C0 (396B)
void TagDispatchByKind(
    void* schema,
    std::int32_t kind,
    std::int32_t flags,
    const void* value,
    const void* type_def,
    void* stream) {
    if (kind == 0) {
        TagWriterStack ctx{};
        ctx.user_ctx = reinterpret_cast<std::uint64_t>(schema);
        ctx.self_ref = reinterpret_cast<std::uint64_t>(&ctx.user_ctx);
        ctx.capacity = 512;
        ctx.magic = 324;
        ctx.flags = flags;
        std::uint8_t iter_a[16]{};
        std::uint8_t iter_b[16]{};
        if ((flags & 2) != 0) {
            ctx.vtbl = &g_tag_writer_vtbl_a_14291ABD0;
            ctx.extra_byte = 32;
            ctx.extra_qword = 4;
            tag_iter_ctor_140503f90(iter_b, stream, &ctx);
            tag_copy_ctx_1421d27f0(iter_a, type_def);
            tag_write_agg_0_1421dda60(iter_b, value, type_def, iter_a);
        } else {
            ctx.vtbl = &g_tag_writer_vtbl_b_14291AC40;
            tag_iter_ctor_140503f90(iter_a, stream, &ctx);
            tag_copy_ctx_1421d27f0(iter_b, type_def);
            tag_write_agg_0_1421dda60(iter_a, value, type_def, iter_b);
        }
        std::free(ctx.buf1);
        blz_free_sized_14020a260(ctx.buf0, 1);
        return;
    }
    if (kind == 2) {
        std::uint8_t iter[16]{};
        tag_iter_ctor_140503f90(iter, stream, schema);
        tag_write_typed_b_1421db0b0(iter, value, type_def);
        return;
    }
    if (kind == 3) {
        std::uint8_t writer[256]{};
        tag_writer_init_3_1421de4e0(writer, stream, schema);
        tag_write_typed_val_1421df380(writer, value, type_def);
        auto* root = *reinterpret_cast<TagRbNode**>(writer + 0x10);
        while (root != nullptr) {
            ff94_sub_1421D9F50(writer + 0x10, root->key_ptr, 0, 0);
            TagRbNode* next = root->next;
            w57a_SMemFree(root, ".?AU?$rb_node@U?$pair@$$CBU?$pair@PEBXPEBUType@tag@@@blz@@I@blz@@@blz@@", static_cast<i32>(0xFFFFFFFAu));
            root = next;
        }
        return;
    }
    if (kind == 4) {
        std::uint8_t writer[256]{};
        tag_writer_init_4_1421e00f0(writer, stream, schema);
        tag_write_mode4_1421e0d40(writer, value, type_def, 3, 2);
        auto* bw = reinterpret_cast<TagBinaryWriter*>(writer);
        if (bw->pos_buckets != nullptr) {
            free_hash_table(
                bw->pos_buckets,
                bw->pos_bucket_count,
                ".?AU?$chained_hash_node@U?$pair@QEBXI@blz@@@blz@@",
                ".PEAU?$chained_hash_node@U?$pair@QEBXI@blz@@@blz@@");
            bw->pos_buckets = nullptr;
        }
        if (bw->obj_buckets != nullptr) {
            free_hash_table(
                bw->obj_buckets,
                bw->obj_bucket_count,
                ".?AU?$chained_hash_node@U?$pair@QEBUAggregateType@tag@@I@blz@@@blz@@",
                ".PEAU?$chained_hash_node@U?$pair@QEBUAggregateType@tag@@I@blz@@@blz@@");
            bw->obj_buckets = nullptr;
        }
        auto* obj_flags = reinterpret_cast<std::int64_t*>(writer + 0x50);
        if (*obj_flags >= 0) {
            w57a_SMemFree(bw->pos_table, ".?AUObject@TagBinaryWriter@tag@@", static_cast<i32>(0xFFFFFFFAu));
            bw->pos_table = nullptr;
        }
        auto* layout_flags = reinterpret_cast<std::int64_t*>(writer + 0x38);
        if (*layout_flags >= 0) {
            w57a_SMemFree(*reinterpret_cast<void**>(writer + 0x28), ".?AULayout@TagBinaryWriter@tag@@", static_cast<i32>(0xFFFFFFFAu));
        }
    }
}

// 0x1421D6680 (383B)
std::uint64_t* TagBufferInsertArrayElem(
    TagBufferHeader* buf,
    std::uint64_t field_off,
    const TagTypeDef* type,
    std::uint32_t index) {
    const auto* elem_type = reinterpret_cast<const TagTypeDef*>(
        reinterpret_cast<const std::uint8_t*>(&type->sub_rel) + type->sub_rel);
    const std::uint32_t old_count = *reinterpret_cast<const std::uint32_t*>(buf->data + field_off);
    void* cursor = nullptr;
    tag_cursor_init_140216fc0(&cursor, buf);
    std::uint64_t* res = tag_resize_field_1421dc400(&cursor, field_off, old_count + 1, type);
    const auto* arr = reinterpret_cast<const TagArrayRef*>(buf->data + field_off);
    const std::uint64_t data_off = field_off + 4 + static_cast<std::int64_t>(arr->data_rel);
    if (index < old_count) {
        for (std::uint32_t i = index; i < old_count; ++i) {
            std::uint8_t lit[56]{};
            tag_lit_init_140500820(lit, buf, static_cast<std::uint32_t>(-static_cast<std::int32_t>(elem_type->byte_size)));
            tag_relocate_inplace_1421dbf90(lit, data_off + static_cast<std::uint64_t>(i) * elem_type->byte_size, elem_type);
        }
        const std::size_t move_bytes = static_cast<std::size_t>(elem_type->byte_size) * (old_count - index);
        std::memmove(
            buf->data + data_off + static_cast<std::uint64_t>(index + 1) * elem_type->byte_size,
            buf->data + data_off + static_cast<std::uint64_t>(index) * elem_type->byte_size,
            move_bytes);
    }
    return res;
}

// 0x1421E3450 (351B)
void TagBinaryWriteScalarOrComposite(TagBinaryWriter* writer, const std::uint8_t* value, const TagTypeDef* type) {
    switch (type->kind) {
    case 2:
        write_bytes_to_stream(writer->stream, value, 1);
        break;
    case 3: {
        const bool is_signed = *reinterpret_cast<const std::uint8_t*>(&type->sub_rel) != 0;
        if (is_signed) {
            std::int64_t v = 0;
            switch (type->count) {
            case 1: v = *reinterpret_cast<const std::int8_t*>(value); break;
            case 2: v = *reinterpret_cast<const std::int16_t*>(value); break;
            case 4: v = *reinterpret_cast<const std::int32_t*>(value); break;
            case 8: v = *reinterpret_cast<const std::int64_t*>(value); break;
            default: tag_write_int_1421e1b10(writer, 0, 0); return;
            }
            write_sint_field(writer, v);
        } else {
            std::uint64_t v = 0;
            switch (type->count) {
            case 1: v = *value; break;
            case 2: v = *reinterpret_cast<const std::uint16_t*>(value); break;
            case 4: v = *reinterpret_cast<const std::uint32_t*>(value); break;
            case 8: v = *reinterpret_cast<const std::uint64_t*>(value); break;
            default: tag_write_int_1421e1b10(writer, 0, 0); return;
            }
            write_uint_field(writer, v);
        }
        break;
    }
    case 4:
        if (type->count == 4 || type->count == 8) {
            write_bytes_to_stream(writer->stream, value, type->count);
        }
        break;
    case 5:
        write_uint_field(writer, *reinterpret_cast<const std::uint32_t*>(value));
        break;
    case 6: {
        const auto* str = reinterpret_cast<const char*>(value + *reinterpret_cast<const std::int32_t*>(value));
        const std::int64_t len = static_cast<std::int64_t>(std::strlen(str)) + 1;
        write_bytes_to_stream(writer->stream, str, len);
        break;
    }
    case 7:
    case 8:
        TagBinaryWriteAggregate(writer, value, type);
        break;
    case 9: {
        const std::uint32_t idx = *reinterpret_cast<const std::uint32_t*>(value);
        const auto* fields = reinterpret_cast<const TagFieldDesc*>(
            reinterpret_cast<const std::uint8_t*>(&type->sub_rel) + type->sub_rel);
        write_bytes_to_stream(writer->stream, &fields[idx].tag_hash, 4);
        tag_write_variant_1421e1600(writer, value, type, idx);
        break;
    }
    case 10:
        tag_write_array_1421e11f0(writer);
        break;
    case 11:
        tag_write_dyn_1421e21c0(writer);
        break;
    default:
        break;
    }
    if (writer->pos_buckets != nullptr) {
        const std::uint64_t key = reinterpret_cast<std::uint64_t>(value);
        const std::uint64_t bucket = (writer->pos_bucket_count - 1) & fmix64(key);
        TagHashNode* node = writer->pos_buckets[bucket];
        while (node != nullptr && node->key != key) {
            node = node->next;
        }
        if (node != nullptr) {
            tell_stream_pos(writer->stream, &writer->pos_table[node->value]);
        }
    }
}

// 0x1421E5870 (337B)
void TagBinaryReaderReadFieldValue(
    TagBinaryReader* reader,
    std::uint64_t dst_off,
    const TagTypeDef* type,
    std::int32_t width_shift) {
    for (;;) {
        switch (type->kind) {
        case 2: {
            std::uint8_t val = 0;
            tag_read_bytes_1421e3850(reader, &val, 1);
            reader->out_buf->data[reader->out_buf->size + dst_off] = val;
            return;
        }
        case 3: {
            std::uint64_t raw = 0;
            tag_read_bytes_1421e3850(reader, &raw, 1ULL << width_shift);
            std::uint8_t* dst = reader->out_buf->data + dst_off;
            if (*reinterpret_cast<const std::uint8_t*>(&type->sub_rel) != 0) {
                std::uint64_t v = raw;
                if (width_shift == 0) v = static_cast<std::uint8_t>(raw);
                else if (width_shift == 1) v = static_cast<std::uint16_t>(raw);
                else if (width_shift == 2) v = static_cast<std::uint32_t>(raw);
                switch (type->count) {
                case 1: *dst = static_cast<std::uint8_t>(v); break;
                case 2: *reinterpret_cast<std::uint16_t*>(dst) = static_cast<std::uint16_t>(v); break;
                case 4: *reinterpret_cast<std::uint32_t*>(dst) = static_cast<std::uint32_t>(v); break;
                case 8: *reinterpret_cast<std::uint64_t*>(dst) = v; break;
                }
            } else {
                switch (width_shift) {
                case 0: *dst = static_cast<std::uint8_t>(raw); break;
                case 1: *reinterpret_cast<std::uint16_t*>(dst) = static_cast<std::uint16_t>(raw); break;
                case 2: *reinterpret_cast<std::uint32_t*>(dst) = static_cast<std::uint32_t>(raw); break;
                case 3: *reinterpret_cast<std::uint64_t*>(dst) = raw; break;
                }
            }
            return;
        }
        case 4: {
            std::uint64_t raw = 0;
            if (width_shift == 2) {
                tag_read_bytes_1421e3850(reader, &raw, 4);
                *reinterpret_cast<std::uint32_t*>(reader->out_buf->data + dst_off) = static_cast<std::uint32_t>(raw);
            } else if (width_shift == 3) {
                tag_read_bytes_1421e3850(reader, &raw, 8);
                *reinterpret_cast<std::uint64_t*>(reader->out_buf->data + dst_off) = raw;
            }
            return;
        }
        case 5: {
            std::uint32_t val = 0;
            tag_read_bytes_1421e3850(reader, &val, 1ULL << width_shift);
            *reinterpret_cast<std::uint32_t*>(reader->out_buf->data + dst_off) = val;
            return;
        }
        case 6:
            tag_read_cstr_1421e48e0(reader, dst_off, type);
            return;
        case 7:
        case 8:
            tag_read_agg_1421e3b30(reader, dst_off, type);
            return;
        case 9: {
            std::uint32_t hash = 0;
            tag_read_bytes_1421e3850(reader, &hash, 4);
            const auto* fields = reinterpret_cast<const TagFieldDesc*>(
                reinterpret_cast<const std::uint8_t*>(&type->sub_rel) + type->sub_rel);
            std::uint32_t found_idx = 0;
            for (std::uint32_t i = 0; i < type->count; ++i) {
                if (fields[i].tag_hash == hash) {
                    found_idx = i;
                    break;
                }
            }
            *reinterpret_cast<std::uint32_t*>(reader->out_buf->data + dst_off) = found_idx;
            tag_read_enum_body_1421e3a50(reader, dst_off, type, hash);
            return;
        }
        case 10:
            tag_read_ext_1421e3670(reader, dst_off, type);
            return;
        case 11: {
            const auto* target = reinterpret_cast<const TagTypeDef*>(
                reinterpret_cast<const std::uint8_t*>(&type->count) + static_cast<std::int32_t>(type->count));
            std::uint32_t tag = 0;
            tag_read_bytes_1421e3850(reader, &tag, 4);
            TagTypeDef* dyn = tag_lookup_type_1421d2c70(reader->schema);
            if (target->kind == 8) {
                if (dyn == nullptr) {
                    *reinterpret_cast<std::uint32_t*>(reader->out_buf->data + dst_off) = 1;
                    return;
                }
                target = dyn;
            }
            std::uint32_t pos_idx = 0;
            tag_read_bytes_1421e3850(reader, &pos_idx, 1ULL << reader->off_shift);
            std::uint8_t hdr = 0;
            tag_read_bytes_1421e3850(reader, &hdr, 1);
            width_shift = hdr & 3;
            const std::uint32_t wire_kind = hdr >> 2;
            const std::uint64_t align_mask = target->alignment - 1ULL;
            const std::uint64_t alloc_off = (reader->out_buf->size - 1ULL + target->alignment) & ~align_mask;
            if (reader->out_buf->cap >= alloc_off + target->byte_size) {
                std::memset(reader->out_buf->data + alloc_off, 0, target->byte_size);
            } else {
                tag_grow_buf_1421d2710(reader->out_buf, alloc_off + target->byte_size);
            }
            reader->out_buf->size = alloc_off + target->byte_size;
            tag_read_object_1421d5930(reader->schema, reader->out_buf, alloc_off, const_cast<TagTypeDef*>(target));
            *reinterpret_cast<std::int32_t*>(reader->out_buf->data + dst_off) = static_cast<std::int32_t>(alloc_off - dst_off);
            if (wire_kind != static_cast<std::uint32_t>(target->kind)) {
                tag_reader_seek_1421e5200(reader->err_ctx, &reader->pos_table[pos_idx]);
                return;
            }
            type = target;
            dst_off = alloc_off;
            continue;
        }
        default:
            return;
        }
    }
}

// 0x1421D52A0 (336B)
TagJsonDoc* TagRapidJsonParseDocument(TagJsonDoc* doc, TagStreamBuf* stream) {
    TagJsonReader reader{};
    reader.alloc0 = doc->alloc_ctx;
    reader.stack_cap = 256;
    reader.state = 2;
    constexpr std::uint64_t kWsMask = 0x100002600ULL;
    auto skip_ws = [&]() {
        while (true) {
            const std::uint8_t ch = static_cast<std::uint8_t>(*stream->cur);
            if (ch > 0x20u || ((kWsMask >> ch) & 1u) == 0) {
                return ch;
            }
            tag_stream_refill_1421d76c0(stream);
        }
    };
    std::uint8_t ch = skip_ws();
    if (ch == 0) {
        reader.result.begin = 1;
        reader.result.end = static_cast<std::uint64_t>(
            reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total -
            static_cast<std::int64_t>(stream->base_offset));
    } else {
        tag_json_parse_val_1421d4ac0(&reader, stream, doc);
        if (static_cast<std::uint32_t>(reader.result.begin) == 0) {
            ch = skip_ws();
            if (static_cast<std::uint32_t>(reader.result.begin) == 0 && ch != 0) {
                reader.result.begin = 2;
                reader.result.end = static_cast<std::uint64_t>(
                    reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total -
                    static_cast<std::int64_t>(stream->base_offset));
            }
        }
    }
    doc->parse_result = reader.result;
    reader.stack_cur = reader.stack_begin;
    if (static_cast<std::uint32_t>(doc->parse_result.begin) == 0) {
        doc->stack_cur -= 16;
        auto* top = reinterpret_cast<TagRangePair*>(doc->stack_cur);
        if (&doc->slot0 != top) {
            doc->slot0 = *top;
            reinterpret_cast<std::uint16_t*>(top)[7] = 0;
        }
    }
    doc->stack_cur = doc->stack_begin;
    std::free(doc->stack_begin);
    doc->stack_begin = nullptr;
    doc->stack_cur = nullptr;
    doc->stack_end = nullptr;
    std::free(reader.stack_begin);
    blz_free_sized_14020a260(reader.alloc1, 1);
    return doc;
}

// 0x1421DA300 (324B)
std::int32_t TagCompareValues(void* const* schema_ptr, const std::uint8_t* lhs, const std::uint8_t* rhs, const TagTypeDef* type) {
    switch (type->kind) {
    case 2:
    case 3:
    case 4:
    case 5:
        return std::memcmp(lhs, rhs, type->byte_size);
    case 6:
        return tag_str_cmp_1404df1f0(
            reinterpret_cast<const char*>(lhs + *reinterpret_cast<const std::int32_t*>(lhs)),
            reinterpret_cast<const char*>(rhs + *reinterpret_cast<const std::int32_t*>(rhs)));
    case 7:
    case 8: {
        const auto* fields = reinterpret_cast<const TagFieldDesc*>(
            reinterpret_cast<const std::uint8_t*>(&type->sub_rel) + type->sub_rel);
        for (std::uint32_t i = 0; i < type->count; ++i) {
            const auto* field_type = reinterpret_cast<const TagTypeDef*>(
                reinterpret_cast<const std::uint8_t*>(&fields[i].type_rel) + fields[i].type_rel);
            const std::int32_t cmp = TagCompareValues(
                schema_ptr, lhs + fields[i].offset, rhs + fields[i].offset, field_type);
            if (cmp != 0) {
                return cmp;
            }
        }
        return 0;
    }
    case 9: {
        const std::uint32_t idx = *reinterpret_cast<const std::uint32_t*>(lhs);
        if (idx >= type->count) {
            return 0;
        }
        const auto* fields = reinterpret_cast<const TagFieldDesc*>(
            reinterpret_cast<const std::uint8_t*>(&type->sub_rel) + type->sub_rel);
        const auto* field_type = reinterpret_cast<const TagTypeDef*>(
            reinterpret_cast<const std::uint8_t*>(&fields[idx].type_rel) + fields[idx].type_rel);
        return TagCompareValues(schema_ptr, lhs + fields[idx].offset, rhs + fields[idx].offset, field_type);
    }
    case 10: {
        std::uint64_t count = type->count;
        const auto* elem_type = reinterpret_cast<const TagTypeDef*>(
            reinterpret_cast<const std::uint8_t*>(&type->sub_rel) + type->sub_rel);
        if (count == 0) {
            const auto* larr = reinterpret_cast<const TagArrayRef*>(lhs);
            const auto* rarr = reinterpret_cast<const TagArrayRef*>(rhs);
            if (larr->count != rarr->count) {
                return static_cast<std::int32_t>(larr->count - rarr->count);
            }
            count = larr->count;
            lhs = lhs + 4 + larr->data_rel;
            rhs = rhs + 4 + rarr->data_rel;
        }
        for (std::uint64_t i = 0; i < count; ++i) {
            const std::int32_t cmp = TagCompareValues(
                schema_ptr, lhs + i * elem_type->byte_size, rhs + i * elem_type->byte_size, elem_type);
            if (cmp != 0) {
                return cmp;
            }
        }
        return 0;
    }
    case 11: {
        const auto* lval = lhs + *reinterpret_cast<const std::int32_t*>(lhs);
        const auto* rval = rhs + *reinterpret_cast<const std::int32_t*>(rhs);
        const auto* target = reinterpret_cast<const TagTypeDef*>(
            reinterpret_cast<const std::uint8_t*>(&type->count) + static_cast<std::int32_t>(type->count));
        if (target->kind != 8) {
            return TagCompareValues(schema_ptr, lval, rval, target);
        }
        const std::int32_t ltag = *reinterpret_cast<const std::int32_t*>(lval);
        const std::int32_t rtag = *reinterpret_cast<const std::int32_t*>(rval);
        if (ltag != rtag) {
            return ltag - rtag;
        }
        return TagCompareValues(schema_ptr, lval, rval, tag_lookup_type_1421d2c70(*schema_ptr));
    }
    default:
        return 0;
    }
}

// 0x1421DC690 (318B)
void TagTextWriteIntegerField(TagTextWriterCtx* ctx, const std::uint8_t* val, const TagTypeDef* type) {
    char buf[32]{};
    const bool is_signed = *reinterpret_cast<const std::uint8_t*>(&type->sub_rel) != 0;
    switch (type->count) {
    case 1:
        if (is_signed) {
            std::snprintf(buf, sizeof(buf), "%d", static_cast<int>(*reinterpret_cast<const std::int8_t*>(val)));
        } else {
            std::snprintf(buf, sizeof(buf), "%u", static_cast<unsigned>(*val));
        }
        break;
    case 2:
        if (is_signed) {
            std::snprintf(buf, sizeof(buf), "%d", static_cast<int>(*reinterpret_cast<const std::int16_t*>(val)));
        } else {
            std::snprintf(buf, sizeof(buf), "%u", static_cast<unsigned>(*reinterpret_cast<const std::uint16_t*>(val)));
        }
        break;
    case 4:
        if (is_signed) {
            std::snprintf(buf, sizeof(buf), "%d", *reinterpret_cast<const std::int32_t*>(val));
        } else {
            std::snprintf(buf, sizeof(buf), "%u", *reinterpret_cast<const std::uint32_t*>(val));
        }
        break;
    case 8:
        if (is_signed) {
            std::snprintf(buf, sizeof(buf), "%lld", static_cast<long long>(*reinterpret_cast<const std::int64_t*>(val)));
        } else {
            std::snprintf(buf, sizeof(buf), "%llu", static_cast<unsigned long long>(*reinterpret_cast<const std::uint64_t*>(val)));
        }
        break;
    default:
        return;
    }
    rpc_ostream_write_1402b0160(ctx->ostream, buf, std::strlen(buf));
}

} // namespace wow::bnet
