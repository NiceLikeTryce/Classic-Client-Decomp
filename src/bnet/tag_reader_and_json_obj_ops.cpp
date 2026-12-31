#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {
namespace {

struct TagSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(TagSmallStr) == 0x28, "TagSmallStr size");

struct TagBufferHeader {
    std::uint8_t* data;
    std::uint64_t size;
    std::uint64_t cap;
};
static_assert(sizeof(TagBufferHeader) == 0x18, "TagBufferHeader size");

struct TagIStreamBase {
    struct Vtbl {
        std::uint8_t pad00[0x04];
        std::int32_t ios_offset;
    };
    Vtbl* vtbl;
    std::uint64_t gcount;
};

struct TagRdbufStream {
    struct Vtbl {
        void* fn00[3];
        void (*seekpos)(void* rdbuf, std::uint64_t* out, const std::uint64_t* pos, std::int32_t mode);
        void* fn20[4];
        std::int32_t (*uflow)(void* rdbuf);
    };
    Vtbl* vtbl;
    void* pad08;
    std::uint8_t* gptr;
    std::uint8_t* egptr;
};
static_assert(offsetof(TagRdbufStream, gptr) == 0x10, "TagRdbufStream::gptr");
static_assert(offsetof(TagRdbufStream, egptr) == 0x18, "TagRdbufStream::egptr");

struct TagIosBase {
    void* vtbl;
    TagRdbufStream* rdbuf;
    std::uint32_t rdstate;
};

struct TagRangePair {
    std::uint64_t pos;
    std::uint64_t extra;
};

struct TagLayoutEntry {
    std::uint8_t pad00[0x08];
    TagRangePair file_pos;
};
static_assert(sizeof(TagLayoutEntry) == 0x18, "TagLayoutEntry size");

struct TagU32Vec {
    std::uint32_t* data;
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct TagFieldLayoutRaw {
    std::uint8_t flag;
    std::uint8_t pad01[0x07];
    TagU32Vec offsets;
};

struct TagLayoutHashNode {
    TagLayoutHashNode* next;
    std::uint32_t key;
    std::uint32_t pad0c;
    std::uint8_t payload[32];
};
static_assert(sizeof(TagLayoutHashNode) == 0x30, "TagLayoutHashNode size");

struct TagLayoutMap {
    std::int64_t bucket_count;
    TagLayoutHashNode** buckets;
    std::int64_t count;
    float max_load;
};

struct TagBinaryReader {
    void* schema;
    TagIStreamBase* stream;
    TagBufferHeader* out_buf;
    std::uint8_t pad18[0x10];
    TagLayoutEntry* entries;
    std::uint64_t entry_count;
    std::uint8_t pad38[0x20];
    TagLayoutMap layout_map;
    std::uint32_t id_shift;
    std::uint32_t pad7c;
    std::uint32_t count_shift;
};
static_assert(offsetof(TagBinaryReader, entries) == 0x28, "TagBinaryReader::entries");
static_assert(offsetof(TagBinaryReader, entry_count) == 0x30, "TagBinaryReader::entry_count");
static_assert(offsetof(TagBinaryReader, layout_map) == 0x58, "TagBinaryReader::layout_map");
static_assert(offsetof(TagBinaryReader, id_shift) == 0x78, "TagBinaryReader::id_shift");
static_assert(offsetof(TagBinaryReader, count_shift) == 0x80, "TagBinaryReader::count_shift");

struct TagJsonValue {
    std::uint32_t u32;
    std::uint32_t pad04;
    std::uint64_t ptr_and_flags;
};
static_assert(sizeof(TagJsonValue) == 0x10, "TagJsonValue size");

struct TagJsonDoc {
    void* alloc0;
    void* alloc1;
    void* alloc2;
    std::uint8_t pad18[0x10];
    TagJsonValue* stack_begin;
    TagJsonValue* stack_cur;
    TagJsonValue* stack_end;
};
static_assert(offsetof(TagJsonDoc, stack_begin) == 0x28, "TagJsonDoc::stack_begin");
static_assert(offsetof(TagJsonDoc, stack_cur) == 0x30, "TagJsonDoc::stack_cur");
static_assert(offsetof(TagJsonDoc, stack_end) == 0x38, "TagJsonDoc::stack_end");

struct TagJsonStream {
    void* vtbl;
    std::uint8_t pad08[0x08];
    std::int64_t base_off;
    std::uint8_t pad18[0x10];
    const char* cur;
    std::uint8_t pad30[0x08];
    std::int64_t read_total;
};

struct TagJsonReader {
    void* alloc;
    std::uint8_t pad08[0x10];
    std::uint8_t* str_cur;
    std::uint8_t* str_end;
    std::uint8_t pad28[0x08];
    std::uint32_t error_code;
    std::uint32_t pad34;
    std::int64_t error_offset;
};

struct TagJsonMember {
    std::uint64_t name_and_flags;
    std::uint8_t pad08[0x06];
    std::uint16_t flags;
    std::uint32_t u32_val;
    std::uint8_t pad14[0x0A];
    std::uint8_t type_byte;
    std::uint8_t pad1f;
    std::uint64_t val_ptr_and_flags;
};

struct TagJsonReaderCtx {
    void* schema;
    TagBufferHeader* out_buf;
};

struct TagTypeDef {
    std::uint8_t pad00[0x28];
    std::uint32_t count;
    std::int32_t sub_rel;
};

struct TagFieldDesc {
    std::uint8_t pad00[0x0C];
    std::int32_t type_rel;
    std::uint8_t pad10[0x0C];
    std::uint32_t offset;
};

using PbSmallStr = TagSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
using u64 = std::uint64_t; using u32 = std::uint32_t; using i32 = std::int32_t;
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void rj_str_grow_140287390(TagJsonReader* r, std::uint64_t extra); // 0x140287F90
extern void rj_stack_grow_140287440(void* stack, std::uint64_t extra); // 0x140288040
extern void rj_set_string_1402899f0(TagJsonValue* dst, const void* str, std::uint32_t len, void* alloc); // 0x14028A5F0
extern bool rj_EndObject_14028F6E0(TagJsonDoc* doc, std::uint32_t member_count); // 0x14028F6E0
extern std::int32_t tag_str_cmp_1404df1f0(const char* a, const char* b); // 0x1404DFDF0
extern void tag_grow_buf_1421d2710(TagBufferHeader* buf, std::uint64_t new_size); // 0x1421D3310
extern void* tag_json_field_meta_1421d27d0(void* out, const void* field); // 0x1421D33D0
extern std::uint32_t rj_parse_hex4_1421d3580(TagJsonReader* r, TagJsonStream* s, std::int64_t err_off); // 0x1421D4180
using TagStreamBuf = TagJsonStream;
extern void tag_json_parse_val_1421d4ac0(TagJsonReader* r, TagStreamBuf* s, TagJsonDoc* doc); // 0x1421D56C0
extern void rj_skip_ws_1421d4f80(TagJsonStream* s); // 0x1421D5B80
extern void rj_skip_ws_ctx_1421d4fd0(TagJsonReader* r, TagJsonStream* s); // 0x1421D5BD0
extern void tag_stream_refill_1421d76c0(TagStreamBuf* s); // 0x1421D82C0
extern void tag_json_error_1421dc7d0(void* ctx, const char* msg); // 0x1421DD3D0
extern void tag_json_deser_val_1421dc820(void* ctx, const void* json_val, std::uint64_t dst_off, const void* type, void* meta); // 0x1421DD420
extern void tag_layout_copy_1421e3250(void* dst, const void* src); // 0x1421E3E50
extern void tag_read_bytes_1421e3850(TagBinaryReader* r, void* dst, std::uint64_t len); // 0x1421E4450
extern void tag_layout_rehash_1421e5bf0(TagLayoutMap* map, std::int64_t new_cap); // 0x1421E5BF0

std::uint32_t fnv1a_cstr_hash(const char* s) {
    std::uint32_t hash = 2166136261u;
    while (*s != '\0') {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return hash;
}

std::uint64_t fmix64(std::uint64_t k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

TagIosBase* get_ios(TagIStreamBase* is) {
    auto* bytes = reinterpret_cast<std::uint8_t*>(is);
    return reinterpret_cast<TagIosBase*>(bytes + is->vtbl->ios_offset);
}

void push_rj_char(TagJsonReader* r, std::uint8_t ch) {
    if (r->str_end - r->str_cur < 1) {
        rj_str_grow_140287390(r, 1);
    }
    *r->str_cur++ = ch;
}

void push_u32_vec(TagU32Vec* vec, std::uint32_t val) {
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap && cap + 1 >= cap) {
        const std::uint64_t half = (vec->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t new_cap = cap + ((half >= 1) ? half : 1);
        vec->cap_flags = (vec->cap_flags & 0x8000000000000000ULL) | new_cap;
        auto* next = static_cast<std::uint32_t*>(
            w57a_AllocTagged(4 * new_cap, 11, ".I", fnv1a_cstr_hash(".I"), static_cast<std::uint32_t>(-6), 0));
        for (std::uint64_t i = 0; i < vec->count; ++i) {
            next[i] = vec->data[i];
        }
        if (static_cast<std::int64_t>(vec->cap_flags) >= 0) {
            w57a_SMemFree(vec->data, ".I", static_cast<i32>(0xFFFFFFFAu));
        }
        vec->data = next;
        vec->cap_flags &= 0x7FFFFFFFFFFFFFFFULL;
    }
    vec->data[vec->count++] = val;
}

const char* decode_rj_str_ptr(const TagJsonMember* m, bool is_key) {
    if (is_key) {
        const std::uint64_t raw = reinterpret_cast<std::uint64_t>(m);
        return (m->flags & 0x1000u) ? reinterpret_cast<const char*>(raw) : reinterpret_cast<const char*>(m->name_and_flags & 0xFFFFFFFFFFFFULL);
    }
    return reinterpret_cast<const char*>(m->val_ptr_and_flags & 0xFFFFFFFFFFFFULL);
}

} // namespace

extern std::uint8_t g_rj_escape_table_14291ADC0[256]; // 0x14291B9C0

// 0x1421E5540 (302B)
void TagBinaryReadCStringToBuffer(TagBinaryReader* reader, std::uint64_t dst_off) {
    TagSmallStr tmp{};
    tmp.data = tmp.inline_buf;
    tmp.len = 0;
    tmp.cap_flags = 0x800000000000000FULL;
    tmp.inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(&tmp, 256);
    char ch = 0;
    do {
        TagIStreamBase* is = reader->stream;
        is->gcount = 0;
        TagIosBase* ios = get_ios(is);
        if (ios->rdstate != 0) {
            ios->rdstate |= 4u;
            if (ios->rdbuf == nullptr) {
                ios->rdstate |= 1u;
            }
        }
        if (ios->rdstate == 0) {
            TagRdbufStream* sb = ios->rdbuf;
            std::int32_t c = (sb->gptr == sb->egptr) ? sb->vtbl->uflow(sb) : *sb->gptr++;
            if (c == -1) {
                ios->rdstate |= 2u;
                if (ios->rdbuf == nullptr) {
                    ios->rdstate |= 1u;
                }
            } else {
                ++is->gcount;
                ch = static_cast<char>(c);
            }
        }
        if (is->gcount == 0) {
            ios->rdstate |= 4u;
            if (ios->rdbuf == nullptr) {
                ios->rdstate |= 1u;
            }
        }
        const std::uint64_t next = tmp.len + 1;
        pb_str_reserve_1401feb10(&tmp, next);
        tmp.data[tmp.len] = ch;
        tmp.data[next] = '\0';
        tmp.len = next;
    } while (ch != '\0');
    const std::size_t slen = std::strlen(tmp.data);
    TagBufferHeader* buf = reader->out_buf;
    const std::uint64_t base = buf->size;
    const std::uint64_t need = base + slen + 1;
    if (buf->cap >= need) {
        std::memset(buf->data + base, 0, slen + 1);
    } else {
        tag_grow_buf_1421d2710(buf, need);
    }
    buf->size = need;
    std::memcpy(buf->data + base, tmp.data, slen);
    buf->data[base + slen] = 0;
    auto* rel = reinterpret_cast<std::int32_t*>(buf->data + dst_off);
    *rel = static_cast<std::int32_t>(base - dst_off);
    if (static_cast<std::int64_t>(tmp.cap_flags) >= 0) {
        w57a_SMemFree(tmp.data, ".D", static_cast<i32>(0xFFFFFFFAu));
    }
}

// 0x1421E5140 (302B)
void TagBinaryReaderLoadFieldLayouts(TagBinaryReader* reader) {
    static constexpr const char kNodeTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBIUFieldLayout@TagBinaryReader@tag@@@blz@@@blz@@";
    for (std::uint64_t i = 0; i < reader->entry_count; ++i) {
        TagIStreamBase* is = reader->stream;
        TagIosBase* ios = get_ios(is);
        ios->rdstate &= ~2u;
        if (ios->rdbuf == nullptr) {
            ios->rdstate |= 1u;
        }
        if (ios->rdstate != 0) {
            ios->rdstate |= 4u;
            if (ios->rdbuf == nullptr) {
                ios->rdstate |= 1u;
            }
        }
        if (ios->rdstate == 0) {
            std::uint64_t ret = static_cast<std::uint64_t>(-1);
            ios->rdbuf->vtbl->seekpos(ios->rdbuf, &ret, &reader->entries[i].file_pos.pos, 8);
            if (ret == static_cast<std::uint64_t>(-1)) {
                ios->rdstate |= 4u;
                if (ios->rdbuf == nullptr) {
                    ios->rdstate |= 1u;
                }
            }
        }
        std::uint64_t flag_byte = 0;
        std::uint64_t type_id = 0;
        std::uint64_t field_count = 0;
        tag_read_bytes_1421e3850(reader, &flag_byte, 1);
        tag_read_bytes_1421e3850(reader, &type_id, 1ULL << reader->id_shift);
        tag_read_bytes_1421e3850(reader, &field_count, 1ULL << reader->count_shift);
        TagFieldLayoutRaw raw{};
        raw.flag = flag_byte != 0;
        for (std::uint64_t j = 0; j < field_count; ++j) {
            std::uint32_t off = 0;
            tag_read_bytes_1421e3850(reader, &off, 1ULL << reader->count_shift);
            push_u32_vec(&raw.offsets, off);
        }
        std::uint8_t layout_buf[32]{};
        tag_layout_copy_1421e3250(layout_buf, &raw);
        TagLayoutMap* map = &reader->layout_map;
        const std::uint32_t key = static_cast<std::uint32_t>(type_id);
        const std::uint64_t h = fmix64(key);
        if (map->buckets == nullptr) {
            tag_layout_rehash_1421e5bf0(map, map->bucket_count);
        }
        TagLayoutHashNode** slot = &map->buckets[h & static_cast<std::uint64_t>(map->bucket_count - 1)];
        TagLayoutHashNode* cur = *slot;
        while (cur != nullptr && cur->key != key) {
            slot = &cur->next;
            cur = *slot;
        }
        if (*slot == nullptr) {
            auto* node = static_cast<TagLayoutHashNode*>(
                w57a_AllocTagged(sizeof(TagLayoutHashNode), 11, kNodeTag, fnv1a_cstr_hash(kNodeTag), static_cast<std::uint32_t>(-6), 0));
            if (node != nullptr) {
                node->next = nullptr;
                node->key = key;
                tag_layout_copy_1421e3250(node->payload, layout_buf);
            }
            *slot = node;
            ++map->count;
            if (static_cast<float>(map->count) / static_cast<float>(map->bucket_count) > map->max_load) {
                tag_layout_rehash_1421e5bf0(map, 2 * map->bucket_count);
            }
        }
        auto* tmp_vec = reinterpret_cast<TagU32Vec*>(layout_buf + 8);
        if (static_cast<std::int64_t>(tmp_vec->cap_flags) >= 0) {
            w57a_SMemFree(tmp_vec->data, ".I", static_cast<i32>(0xFFFFFFFAu));
        }
        if (static_cast<std::int64_t>(raw.offsets.cap_flags) >= 0) {
            w57a_SMemFree(raw.offsets.data, ".I", static_cast<i32>(0xFFFFFFFAu));
        }
    }
}

// 0x1421DE510 (279B)
void TagJsonReadUnionVariant(
    TagJsonReaderCtx* ctx,
    const TagJsonValue* val,
    std::uint64_t dst_off,
    const TagTypeDef* type) {
    if (((val->ptr_and_flags >> 48) & 0xFFFFu) != 3u || val->u32 != 2u) {
        return;
    }
    const auto* member = reinterpret_cast<const TagJsonMember*>(val->ptr_and_flags & 0xFFFFFFFFFFFFULL);
    if (tag_str_cmp_1404df1f0(decode_rj_str_ptr(member, true), "Kind") != 0 || (member->type_byte & 0x40u) == 0) {
        tag_json_error_1421dc7d0(ctx, "Expected Kind field as unsigned");
        return;
    }
    const std::uint32_t kind = member->u32_val;
    *reinterpret_cast<std::uint32_t*>(ctx->out_buf->data + dst_off) = kind;
    const auto* val_member = reinterpret_cast<const TagJsonMember*>(reinterpret_cast<const std::uint8_t*>(member) + 0x20);
    if (tag_str_cmp_1404df1f0(decode_rj_str_ptr(val_member, true), "Value") != 0) {
        tag_json_error_1421dc7d0(ctx, "Expected Value field");
        return;
    }
    if (kind < type->count) {
        const auto* fields = reinterpret_cast<const TagFieldDesc*>(
            reinterpret_cast<const std::uint8_t*>(&type->sub_rel) + type->sub_rel);
        const auto* field_type = reinterpret_cast<const TagTypeDef*>(
            reinterpret_cast<const std::uint8_t*>(&fields[kind].type_rel) + fields[kind].type_rel);
        std::uint8_t meta[40]{};
        void* m = tag_json_field_meta_1421d27d0(meta, &fields[kind]);
        tag_json_deser_val_1421dc820(
            ctx,
            reinterpret_cast<const std::uint8_t*>(member) + 0x30,
            dst_off + fields[kind].offset,
            field_type,
            m);
    }
}

// 0x1421D5190 (271B)
void TagRapidJsonParseObject(TagJsonReader* reader, TagJsonStream* stream, TagJsonDoc* doc) {
    tag_stream_refill_1421d76c0(stream);
    if (reinterpret_cast<std::uint8_t*>(doc->stack_end) - reinterpret_cast<std::uint8_t*>(doc->stack_cur) < 16) {
        rj_stack_grow_140287440(&doc->stack_begin, 1);
    }
    TagJsonValue* start = doc->stack_cur++;
    start->u32 = 0;
    start->pad04 = 0;
    start->ptr_and_flags = 3ULL << 48;
    constexpr std::uint64_t kWsMask = 0x100002600ULL;
    auto skip_ws = [&]() -> std::uint8_t {
        while (true) {
            const std::uint8_t ch = static_cast<std::uint8_t>(*stream->cur);
            if (ch > 0x20u || ((kWsMask >> ch) & 1u) == 0) {
                return ch;
            }
            tag_stream_refill_1421d76c0(stream);
        }
    };
    const std::uint8_t first = skip_ws();
    if (reader->error_code != 0) {
        return;
    }
    if (first == '}') {
        tag_stream_refill_1421d76c0(stream);
        TagJsonValue* top = doc->stack_cur - 1;
        top->u32 = 0;
        top->pad04 = 0;
        top->ptr_and_flags = 3ULL << 48;
        return;
    }
    std::uint32_t member_count = 0;
    for (;;) {
        if (*stream->cur != '"') {
            reader->error_code = 4;
            reader->error_offset = reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total - stream->base_off;
            return;
        }
        tag_stream_refill_1421d76c0(stream);
        std::uint32_t len = 0;
        for (;;) {
            const std::uint8_t ch = static_cast<std::uint8_t>(*stream->cur);
            if (ch == '\\') {
                const std::int64_t esc_off = reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total - stream->base_off;
                tag_stream_refill_1421d76c0(stream);
                const std::uint8_t esc = static_cast<std::uint8_t>(*stream->cur);
                if (g_rj_escape_table_14291ADC0[esc] != 0) {
                    tag_stream_refill_1421d76c0(stream);
                    push_rj_char(reader, g_rj_escape_table_14291ADC0[esc]);
                    ++len;
                    continue;
                }
                if (esc != 'u') {
                    reader->error_code = 10;
                    reader->error_offset = esc_off;
                    return;
                }
                tag_stream_refill_1421d76c0(stream);
                std::uint32_t cp = 0;
                for (int j = 0; j < 4; ++j) {
                    const char hc = *stream->cur;
                    if (hc >= '0' && hc <= '9') cp = (cp << 4) | static_cast<std::uint32_t>(hc - '0');
                    else if (hc >= 'A' && hc <= 'F') cp = (cp << 4) | static_cast<std::uint32_t>(hc - 'A' + 10);
                    else if (hc >= 'a' && hc <= 'f') cp = (cp << 4) | static_cast<std::uint32_t>(hc - 'a' + 10);
                    else { reader->error_code = 8; reader->error_offset = esc_off; return; }
                    tag_stream_refill_1421d76c0(stream);
                }
                if (reader->error_code != 0) return;
                if (cp >= 0xD800u && cp <= 0xDBFFu) {
                    if (*stream->cur != '\\') { reader->error_code = 9; reader->error_offset = esc_off; return; }
                    tag_stream_refill_1421d76c0(stream);
                    if (*stream->cur != 'u') { reader->error_code = 9; reader->error_offset = esc_off; return; }
                    tag_stream_refill_1421d76c0(stream);
                    const std::uint32_t low = rj_parse_hex4_1421d3580(reader, stream, esc_off);
                    if (reader->error_code != 0) return;
                    if (low < 0xDC00u || low > 0xDFFFu) { reader->error_code = 9; reader->error_offset = esc_off; return; }
                    cp = 0x10000u + (((cp - 0xD800u) << 10) | (low - 0xDC00u));
                }
                if (cp <= 0x7Fu) { push_rj_char(reader, static_cast<std::uint8_t>(cp)); len += 1; }
                else if (cp <= 0x7FFu) {
                    push_rj_char(reader, static_cast<std::uint8_t>((cp >> 6) | 0xC0u));
                    push_rj_char(reader, static_cast<std::uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 2;
                } else if (cp <= 0xFFFFu) {
                    push_rj_char(reader, static_cast<std::uint8_t>((cp >> 12) | 0xE0u));
                    push_rj_char(reader, static_cast<std::uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u));
                    push_rj_char(reader, static_cast<std::uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 3;
                } else {
                    push_rj_char(reader, static_cast<std::uint8_t>((cp >> 18) | 0xF0u));
                    push_rj_char(reader, static_cast<std::uint8_t>(((cp >> 12) & 0x3Fu) | 0x80u));
                    push_rj_char(reader, static_cast<std::uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u));
                    push_rj_char(reader, static_cast<std::uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 4;
                }
                continue;
            }
            if (ch == '"') break;
            if (ch < 0x20u) {
                reader->error_offset = reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total - stream->base_off;
                reader->error_code = (ch != 0) ? 12u : 11u;
                return;
            }
            tag_stream_refill_1421d76c0(stream);
            push_rj_char(reader, ch);
            ++len;
        }
        tag_stream_refill_1421d76c0(stream);
        push_rj_char(reader, 0);
        ++len;
        reader->str_cur -= len;
        if (reinterpret_cast<std::uint8_t*>(doc->stack_end) - reinterpret_cast<std::uint8_t*>(doc->stack_cur) < 16) {
            rj_stack_grow_140287440(&doc->stack_begin, 1);
        }
        rj_set_string_1402899f0(doc->stack_cur++, reader->str_cur, len - 1, doc->alloc2);
        if (skip_ws() != ':') {
            reader->error_code = 5;
            reader->error_offset = reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total - stream->base_off;
            return;
        }
        tag_stream_refill_1421d76c0(stream);
        skip_ws();
        if (reader->error_code != 0) return;
        tag_json_parse_val_1421d4ac0(reader, stream, doc);
        if (reader->error_code != 0) return;
        rj_skip_ws_1421d4f80(stream);
        if (reader->error_code != 0) return;
        ++member_count;
        if (*stream->cur != ',') break;
        tag_stream_refill_1421d76c0(stream);
        rj_skip_ws_ctx_1421d4fd0(reader, stream);
        if (reader->error_code != 0) return;
    }
    if (*stream->cur != '}') {
        reader->error_code = 6;
        reader->error_offset = reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total - stream->base_off;
        return;
    }
    tag_stream_refill_1421d76c0(stream);
    if (!rj_EndObject_14028F6E0(doc, member_count)) {
        reader->error_code = 16;
        reader->error_offset = reinterpret_cast<std::intptr_t>(stream->cur) + stream->read_total - stream->base_off;
    }
}

} // namespace wow::bnet
