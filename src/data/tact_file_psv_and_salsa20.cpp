#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace wow::data {

namespace {

struct TactFileStream {
    std::uint8_t pad00[0x38];
    std::FILE* fp;                  // +0x38 (56)
    std::uint8_t is_open;           // +0x40 (64)
};

struct TactSpanEvent {
    std::uint64_t pos;
    std::int32_t delta;
    std::uint32_t pad0C;
};
static_assert(sizeof(TactSpanEvent) == 16, "TactSpanEvent size");

struct TactResidencyClipper {
    TactSpanEvent* begin;
    TactSpanEvent* end;
    TactSpanEvent* cap;
    std::uint8_t dirty;
    std::uint8_t pad19[7];
    TactSpanEvent inline_buf[1];
};

struct TactListNode {
    TactListNode* next;
    TactListNode* prev;
};

struct TactBuildInfoObj {
    void* vtable;
    std::uint8_t pad08[0xF8];
    TactListNode list_head;         // +0x100 (256)
    std::uint64_t list_count;       // +0x110 (272)
    std::uint8_t flag_118;          // +0x118 (280)
};

struct Salsa20State {
    std::uint32_t w[16];
};

struct PsvSmallStr {
    char* ptr;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[16];
};

struct PsvReaderHooks {
    void (*init_header)(void* hdr);
    void (*getline_delim)(void* stream, PsvSmallStr* out, char delim);
    int (*get_mode)(void* reader);
    int (*parse_schema)(void* out_hdr, const char* line);
    int (*parse_types)(void* reader, const char* line);
    int (*parse_row)(void* reader, const char* line, void* row);
    bool (*push_row)(void* out_rows, void* row);
    void (*destroy_row)(void* row);
    void (*free_tagged)(void* ptr, const char* tag, std::uint32_t flags);
    void* (*alloc_tagged)(std::size_t sz, std::uint32_t align, const char* file,
                          std::uint32_t hash, int line);
    void (*free_raw)(void* ptr);
    void (*log_init)(void* ctx, const char* file, int line);
    void (*log_end)(void* ctx);
    void (*log_flush)(void* ctx);
    void (*build_info_base_ctor)(TactBuildInfoObj* self);
    void (*build_info_init_schema)(TactBuildInfoObj* self);
    const void* build_info_vt;
};

static PsvReaderHooks g_hooks = {};

static std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = (h ^ static_cast<std::uint8_t>(*s++)) * 16777619u;
    }
    return h;
}

static std::uint32_t rotl32(std::uint32_t v, unsigned n) {
    return (v << n) | (v >> (32u - n));
}

} // namespace

// 0x142141320 (432B) - TactFileStream::Open
TactFileStream* tact_file_stream_open(TactFileStream* self, const wchar_t* path, int mode_flags) {
    if (self->fp) return nullptr;
    const char* mode = nullptr;
    switch (mode_flags & ~2) {
        case 0x01: case 0x11: mode = "a"; break;
        case 0x05: case 0x15: mode = "ab"; break;
        case 0x08: mode = "rt"; break;
        case 0x09: case 0x19: mode = "r+t"; break;
        case 0x0C: mode = "rb"; break;
        case 0x0D: case 0x1D: mode = "r+b"; break;
        case 0x10: case 0x30: mode = "wt"; break;
        case 0x14: case 0x34: mode = "wb"; break;
        case 0x18: mode = "w+t"; break;
        case 0x1C: mode = "w+b"; break;
        case 0x38: mode = "a+t"; break;
        case 0x3C: mode = "a+b"; break;
        default: return nullptr;
    }
    wchar_t wmode[8] = {};
    for (int i = 0; mode[i]; ++i) wmode[i] = static_cast<wchar_t>(mode[i]);
    if (_wfopen_s(&self->fp, path, wmode) != 0) return nullptr;
    if (mode_flags & 2) {
        if (std::fseek(self->fp, 0, SEEK_END) != 0) {
            std::fclose(self->fp);
            self->fp = nullptr;
        }
    }
    self->is_open = 1;
    return self;
}

// 0x14213BA2C (426B) - PSVReaderWriter::ReadHeader
bool psv_reader_read_header(std::uint8_t* reader, std::uint8_t* stream, void* out_rows, void* out_hdr) {
    PsvSmallStr line = {};
    line.ptr = line.inline_buf;
    line.cap = 0x800000000000000Full;
    g_hooks.init_header(reader + 8);

    std::int32_t vbase = 0;
    std::memcpy(&vbase, *reinterpret_cast<const std::uint8_t* const*>(stream) + 4, sizeof(vbase));
    while ((*(reinterpret_cast<const std::uint32_t*>(stream + vbase + 16)) & 2u) == 0) {
        std::uint8_t row[448] = {};
        g_hooks.getline_delim(stream, &line, '\n');
        const char* p = line.ptr;
        while (*p == ' ' || static_cast<unsigned char>(*p - 9) <= 4u) ++p;
        if (!*p) continue;
        const int mode = g_hooks.get_mode(reader);
        bool ok = true;
        if (mode == 0) {
            ok = (g_hooks.parse_row(reader, line.ptr, row) == 0) && g_hooks.push_row(out_rows, row);
        } else if (mode == 2) {
            ok = (g_hooks.parse_schema(out_hdr, line.ptr) == 2);
        } else if (mode == 3) {
            ok = (g_hooks.parse_types(reader, line.ptr) == 3);
        } else if (mode == 4) {
            ok = false;
        }
        g_hooks.destroy_row(row);
        if (!ok) {
            if (static_cast<std::int64_t>(line.cap) >= 0) {
                g_hooks.free_tagged(line.ptr, ".D", 0xFFFFFFFAu);
            }
            return false;
        }
    }

    if (!reader[232]) {
        auto* sentinel = reinterpret_cast<TactListNode*>(reader + 184);
        for (TactListNode* cur = sentinel->next; cur != sentinel; cur = cur->next) {
            std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(cur + 1);
            if (raw & 1u) {
                std::memcpy(&raw, cur + 1, sizeof(raw));
                raw &= ~static_cast<std::uintptr_t>(1);
            }
            struct HookVt { std::uint64_t pad00; bool (*on_post)(void*, void*); };
            void* hook_obj = reinterpret_cast<void*>(raw);
            if (!(*reinterpret_cast<const HookVt* const*>(hook_obj))->on_post(hook_obj, reader + 8)) {
                char text_buf[512] = {};
                struct LogCtx {
                    std::uint64_t flags;
                    const char* fmt;
                    char* buf;
                    std::uint64_t cap;
                    std::uint64_t len;
                    int level;
                    int pad2C;
                    const char* tag;
                } ctx = { 0, "post header hook failed", text_buf, sizeof(text_buf), 0, 4, 0, "PSVReaderWriter" };
                g_hooks.log_init(&ctx,
                                 "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h",
                                 853);
                g_hooks.log_end(&ctx);
                g_hooks.log_flush(&ctx);
                if (static_cast<std::int64_t>(line.cap) >= 0) {
                    g_hooks.free_tagged(line.ptr, ".D", 0xFFFFFFFAu);
                }
                return false;
            }
        }
        reader[232] = 1;
    }
    if (static_cast<std::int64_t>(line.cap) >= 0) {
        g_hooks.free_tagged(line.ptr, ".D", 0xFFFFFFFAu);
    }
    return true;
}

// 0x142166880 (417B) - TactResidencyClipper::PushSpan
void tact_residency_clipper_push_span(TactResidencyClipper* c, std::uint64_t start,
                                      std::uint64_t end, std::int32_t delta) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ResidencySpanClipper.cpp";
    if (c->end == c->cap) {
        const std::size_t old_cap = static_cast<std::size_t>(c->cap - c->begin);
        const std::size_t new_cap = old_cap * 2u;
        const std::size_t used_bytes = static_cast<std::size_t>(
            reinterpret_cast<std::uint8_t*>(c->end) - reinterpret_cast<std::uint8_t*>(c->begin)) & ~std::size_t(15);
        auto* buf = static_cast<TactSpanEvent*>(
            g_hooks.alloc_tagged(new_cap * sizeof(TactSpanEvent), 11u, kFile, fnv1a_cstr(kFile), 39));
        if (used_bytes) std::memcpy(buf, c->begin, used_bytes);
        if (c->begin != c->inline_buf) g_hooks.free_raw(c->begin);
        c->begin = buf;
        c->end = reinterpret_cast<TactSpanEvent*>(reinterpret_cast<std::uint8_t*>(buf) + used_bytes);
        c->cap = buf + new_cap;
    }
    c->end->pos = start;
    c->end->delta = delta;
    c->end->pad0C = 0;
    ++c->end;
    c->end->pos = end;
    c->end->delta = -delta;
    c->end->pad0C = 0;
    ++c->end;
    c->dirty = 1;
}

// 0x14213CCC0 (416B) - TactBuildInfo::MoveCtor
TactBuildInfoObj* tact_build_info_move_ctor(TactBuildInfoObj* self, TactBuildInfoObj* other) {
    g_hooks.build_info_base_ctor(self);
    self->vtable = const_cast<void*>(g_hooks.build_info_vt);
    self->flag_118 = other->flag_118;
    const TactListNode tmp = self->list_head;
    self->list_head = other->list_head;
    other->list_head = tmp;
    const std::uint64_t tmp_cnt = self->list_count;
    self->list_count = other->list_count;
    other->list_count = tmp_cnt;
    if (self->list_count) {
        self->list_head.prev->next = &self->list_head;
        self->list_head.next->prev = &self->list_head;
    } else {
        self->list_head.next = &self->list_head;
        self->list_head.prev = &self->list_head;
    }
    if (other->list_count) {
        other->list_head.prev->next = &other->list_head;
        other->list_head.next->prev = &other->list_head;
    } else {
        other->list_head.next = &other->list_head;
        other->list_head.prev = &other->list_head;
    }
    g_hooks.build_info_init_schema(self);
    return self;
}

// 0x1421AEC30 (414B) - salsa20_xor_bytes
Salsa20State* salsa20_xor_bytes(Salsa20State* st, std::uint8_t* data, std::size_t len) {
    std::uint32_t ctr0 = st->w[8];
    std::uint32_t ctr1 = st->w[9];
    std::uint8_t* orig_ptr = data;
    std::uint8_t tail_buf[64] = {};
    while (len > 0) {
        std::uint8_t* blk = data;
        if (len < 64u) {
            std::memcpy(tail_buf, data, len);
            orig_ptr = data;
            blk = tail_buf;
        }
        std::uint32_t x[16];
        for (int i = 0; i < 16; ++i) x[i] = st->w[i];
        x[8] = ctr0;
        x[9] = ctr1;
        for (int r = 0; r < 10; ++r) {
            x[4]  ^= rotl32(x[0]  + x[12], 7);  x[8]  ^= rotl32(x[4]  + x[0],  9);
            x[12] ^= rotl32(x[8]  + x[4],  13); x[0]  ^= rotl32(x[12] + x[8],  18);
            x[9]  ^= rotl32(x[5]  + x[1],  7);  x[13] ^= rotl32(x[9]  + x[5],  9);
            x[1]  ^= rotl32(x[13] + x[9],  13); x[5]  ^= rotl32(x[1]  + x[13], 18);
            x[14] ^= rotl32(x[10] + x[6],  7);  x[2]  ^= rotl32(x[14] + x[10], 9);
            x[6]  ^= rotl32(x[2]  + x[14], 13); x[10] ^= rotl32(x[6]  + x[2],  18);
            x[3]  ^= rotl32(x[15] + x[11], 7);  x[7]  ^= rotl32(x[3]  + x[15], 9);
            x[11] ^= rotl32(x[7]  + x[3],  13); x[15] ^= rotl32(x[11] + x[7],  18);
            x[1]  ^= rotl32(x[0]  + x[3],  7);  x[2]  ^= rotl32(x[1]  + x[0],  9);
            x[3]  ^= rotl32(x[2]  + x[1],  13); x[0]  ^= rotl32(x[3]  + x[2],  18);
            x[6]  ^= rotl32(x[5]  + x[4],  7);  x[7]  ^= rotl32(x[6]  + x[5],  9);
            x[4]  ^= rotl32(x[7]  + x[6],  13); x[5]  ^= rotl32(x[4]  + x[7],  18);
            x[11] ^= rotl32(x[10] + x[9],  7);  x[8]  ^= rotl32(x[11] + x[10], 9);
            x[9]  ^= rotl32(x[8]  + x[11], 13); x[10] ^= rotl32(x[9]  + x[8],  18);
            x[12] ^= rotl32(x[15] + x[14], 7);  x[13] ^= rotl32(x[12] + x[15], 9);
            x[14] ^= rotl32(x[13] + x[12], 13); x[15] ^= rotl32(x[14] + x[13], 18);
        }
        std::uint32_t out_w[16];
        std::memcpy(out_w, blk, sizeof(out_w));
        for (int i = 0; i < 16; ++i) {
            std::uint32_t add = (i == 8) ? ctr0 : ((i == 9) ? ctr1 : st->w[i]);
            out_w[i] ^= x[i] + add;
        }
        std::memcpy(blk, out_w, sizeof(out_w));
        if (++ctr0 == 0) ++ctr1;
        if (len <= 64u) {
            if (len < 64u) std::memcpy(orig_ptr, blk, len);
            break;
        }
        data += 64;
        len -= 64;
    }
    st->w[8] = ctr0;
    st->w[9] = ctr1;
    return st;
}

} // namespace wow::data
