#include "wow/data.h"
#include <cstddef>
#include <cstdint>

using i8 = std::int8_t;
using i64 = std::int64_t;

namespace wow {

struct W92PsvReader;
struct W92PsvRow;
struct W92SmallString;
struct TactBufferView;
struct TactLogBuf;

struct PsvListenerNode {
    PsvListenerNode* next;
    PsvListenerNode* prev;
    std::uint64_t listener_tag;
};

struct PsvListenerList {
    PsvListenerNode* head;
    PsvListenerNode* tail;
    std::size_t count;
};

struct PsvReaderObj {
    std::uint8_t pad0[8];
    std::uint8_t header[0xB0];
    PsvListenerList listeners;
    std::uint8_t padD0[0x18];
    std::uint8_t finalized;
};

struct PsvSinkState {
    std::uint8_t pad0[0x100];
    void* rows_head;
    void* rows_tail;
    std::size_t row_count;
};

struct DownloadSinkState {
    std::uint8_t pad0[0x10];
    std::uint64_t expected_id;
    std::uint8_t pad18[0x100];
    std::uint8_t meta_lo[0x10];
    std::uint64_t meta_size;
    std::uint64_t meta_hi;
    std::uint8_t pad138[0x18];
    TactBufferView* buffer_view;
    std::uint8_t pad158[0x10];
    std::uint64_t max_size;
};

struct EncoderFrameBucket {
    std::uint32_t count;
    std::uint32_t pad04;
    std::uint64_t a;
    std::uint64_t b;
    void* hash_ctx;
};

struct EncoderFrameState {
    std::uint32_t status;
    std::uint32_t pad04;
    std::uint8_t* buffer;
    std::uint64_t buffer_cap;
    std::uint64_t buffer_pos;
    std::uint64_t pad20;
    std::uint64_t pad28;
    std::uint64_t pad30;
    std::uint8_t md5_body[0x58];
    std::uint8_t* frame_table;
    std::uint64_t frame_table_size;
    std::uint64_t frame_count;
    EncoderFrameBucket* buckets;
    std::uint64_t bucket_count;
    std::uint8_t streaming;
    std::uint8_t padB9;
    std::uint8_t sealed;
    std::uint8_t padBB[5];
    std::uint8_t md5_head[0x58];
    std::uint8_t trailer[0x10];
};

extern void w92_psv_reset_header_14212e780(void* hdr); // 0x14212E780
extern void w92_stream_getline_1405a9fb0(void* stream, W92SmallString* line, i8 delim); // 0x1405A9FB0
extern i32 w92_psv_line_state_14212f670(W92PsvReader* reader); // 0x14212F670
extern u32 w92_psv_parse_header_14212fa00(W92PsvReader* reader, const char* line); // 0x14212FA00
extern u32 w92_psv_parse_meta_14212fa40(void* meta_out, const char* line); // 0x14212FA40
extern u32 w92_psv_apply_row_1405b5150(W92PsvReader* reader, const char* line, W92PsvRow* row); // 0x1405B5150
extern void* psv_row_list_alloc_142146390(void* list); // 0x142146390
extern void psv_row_move_142145b40(void* dst, void* src); // 0x142145B40
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_buffer_reserve_141f6bb00(TactBufferView* buf, std::uint64_t new_size); // 0x141F6C700
extern void tact_md5_init_140364a70(void* ctx); // 0x140365670
extern void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len); // 0x142291B30
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void tact_encoder_bucket_reset_14216b080(void* ctx); // 0x14216B080
extern i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 max_chars); // 0x1403E0A50
extern void w92b_stdio_buf_ctor_14213c890(void* buf); // 0x14213C890
extern void w92b_stdio_buf_dtor_14213ce90(void* buf); // 0x14213CE90
extern u8 w92b_stdio_open_mode_142141240(void* buf, const wchar_t* path, i32 mode); // 0x142141240
extern u32 TactKeyringParseStream12_14216BD70(void* keyring, void* streamObj, const char* path); // 0x14216BD70

namespace {

struct SmallBufStr {
    char* data;
    std::uint64_t len;
    std::int64_t cap;
    char inline_data[0x10];
};

struct LocalPsvLog {
    std::uint64_t reserved;
    const char* file;
    char* text;
    std::size_t cap;
    std::size_t len;
    std::int32_t level;
    const char* module;
    char storage[0x200];
};

struct PsvListenerVtbl {
    void* pad00;
    bool (*on_header)(void* self, const void* hdr);
};

std::uint32_t fnv1a_p(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

bool is_blank_line(const char* p) {
    while (*p != '\0') {
        if (*p != ' ' && (*p < '\t' || *p > '\r')) {
            return false;
        }
        ++p;
    }
    return true;
}

bool stream_eof(const void* stream) {
    const auto* vtbl = *reinterpret_cast<const std::int32_t* const*>(stream);
    const std::int64_t off = vtbl[1];
    const auto state = *reinterpret_cast<const std::uint32_t*>(
        static_cast<const std::uint8_t*>(stream) + off + 0x10);
    return ((state >> 1) & 1u) != 0;
}

} // namespace

// 0x142145470 (768B) - Parse a PSV text stream into header metadata and rows
bool PsvReaderParseStream(PsvReaderObj* self, void* stream, PsvSinkState* sink, void* meta_out) {
    SmallBufStr line{};
    line.data = line.inline_data;
    line.cap = static_cast<std::int64_t>(0x800000000000000FULL);
    w92_psv_reset_header_14212e780(self->header);

    bool ok = true;
    while (!stream_eof(stream)) {
        SmallBufStr row{};
        row.data = row.inline_data;
        row.cap = static_cast<std::int64_t>(0x800000000000000FULL);
        w92_stream_getline_1405a9fb0(stream, reinterpret_cast<W92SmallString*>(&line), '\n');

        if (!is_blank_line(line.data)) {
            const i32 state = w92_psv_line_state_14212f670(reinterpret_cast<W92PsvReader*>(self));
            if (state == 0) {
                if (w92_psv_apply_row_1405b5150(
                        reinterpret_cast<W92PsvReader*>(self),
                        line.data,
                        reinterpret_cast<W92PsvRow*>(&row)) != 0) {
                    ok = false;
                } else {
                    auto* list = &sink->rows_head;
                    auto* node = static_cast<void**>(psv_row_list_alloc_142146390(list));
                    if (node != nullptr) {
                        psv_row_move_142145b40(node, &row);
                    }
                    node[0] = sink->rows_head;
                    node[1] = list;
                    sink->rows_head = node;
                    static_cast<void**>(node[0])[1] = node;
                    ++sink->row_count;
                }
            } else if (state == 2) {
                if (w92_psv_parse_meta_14212fa40(meta_out, line.data) != 2) {
                    ok = false;
                }
            } else if (state == 3) {
                if (w92_psv_parse_header_14212fa00(reinterpret_cast<W92PsvReader*>(self), line.data) != 3) {
                    ok = false;
                }
            } else if (state == 4) {
                ok = false;
            }
        }

        if (row.cap >= 0) {
            w57a_SMemFree(row.data, "PSVReaderWriter.h", -6);
        }
        if (!ok) {
            break;
        }
    }

    if (ok && self->finalized == 0) {
        auto* sentinel = reinterpret_cast<PsvListenerNode*>(&self->listeners);
        for (PsvListenerNode* cur = self->listeners.tail; cur != sentinel; cur = cur->prev) {
            const std::uint64_t raw = cur->listener_tag;
            void* listener = reinterpret_cast<void*>((raw & 1u) ? (raw & ~1ULL) : raw);
            auto* vtbl = *reinterpret_cast<PsvListenerVtbl**>(listener);
            if (!vtbl->on_header(listener, self->header)) {
                LocalPsvLog log{};
                log.file = "PSVReaderWriter.h";
                log.text = log.storage;
                log.cap = sizeof(log.storage);
                log.level = 4;
                log.module = "dist_psv";
                w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "PSV header rejected", 0x355);
                w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
                w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
                ok = false;
                break;
            }
        }
        if (ok) {
            self->finalized = 1;
        }
    }

    if (line.cap >= 0) {
        w57a_SMemFree(line.data, "PSVReaderWriter.h", -6);
    }
    return ok;
}

// 0x1421C0A50 (396B) - Validate download response metadata and reserve sink buffer
bool DownloadSinkAcceptMeta(DownloadSinkState* self, std::uint64_t id, const std::uint64_t* meta4) {
    if (id != self->expected_id) {
        LocalPsvLog log{};
        log.file = "DownloadSinkUtil.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "tact_streaming";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Download id mismatch", 0x11);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), self->expected_id);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), id);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return false;
    }

    const auto* src = reinterpret_cast<const std::uint64_t*>(meta4);
    auto* dst = reinterpret_cast<std::uint64_t*>(self->meta_lo);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];

    const std::uint64_t size = src[2];
    if (size != 0xFFFFFFFFFFFFFFFFULL) {
        if (self->max_size != 0 && size > self->max_size) {
            LocalPsvLog log{};
            log.file = "DownloadSinkUtil.cpp";
            log.text = log.storage;
            log.cap = sizeof(log.storage);
            log.level = 3;
            log.module = "tact_streaming";
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Download exceeds max size", 0x55);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), size);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), self->max_size);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
            return false;
        }
        tact_buffer_reserve_141f6bb00(self->buffer_view, size);
    }
    return true;
}

// 0x14218DBB0 (391B) - Reset encoder frame buffers, MD5 contexts, and hash buckets
void EncoderFrameReset(EncoderFrameState* self) {
    self->status = 0;
    tact_md5_init_140364a70(self->md5_head);

    if (self->streaming == 0) {
        if (self->buffer != nullptr) {
            blz_free_14020a400(self->buffer);
            self->buffer = nullptr;
        }
        self->buffer_cap = 0;
        self->buffer_pos = 0;
        self->pad20 = 0;
        self->pad28 = 0;
        self->pad30 = 0;
        tact_md5_init_140364a70(self->md5_body);
        w93_memset_140500610(self->frame_table, 0xFF, self->frame_table_size);
    } else {
        self->buffer_pos = 0;
        if (self->buffer_cap > 0x100000) {
            self->buffer_cap = 0x10000;
            const char* kFile = "EncoderFrame.cpp";
            auto* next_buf = static_cast<std::uint8_t*>(
                blz_alloc_tagged_14020a0e0(0x10000, 0x0B, kFile, fnv1a_p(kFile), 0x2F5));
            std::uint8_t* prev = self->buffer;
            self->buffer = next_buf;
            if (prev != nullptr) {
                blz_free_14020a400(prev);
            }
        }
        tact_md5_update_142290f30(self->md5_head, self->frame_table, 8);
        w93_memset_140500610(self->frame_table + 8, 0xFF, self->frame_table_size - 8);
    }

    self->frame_count = 0;
    for (std::uint64_t i = 0; i < self->bucket_count; ++i) {
        EncoderFrameBucket& b = self->buckets[i];
        b.count = 0;
        b.a = 0;
        b.b = 0;
        tact_encoder_bucket_reset_14216b080(b.hash_ctx);
    }

    self->sealed = 0;
}

// 0x14216C230 (385B) - Open UTF-8 file path and parse keyring stream
std::uint32_t KeyringLoadFromFile(void* keyring, const char* path, void* out_info) {
    wchar_t wide_path[0x104]{};
    w92b_utf8_to_wide_1403e0a50(path, wide_path, 0x104);

    struct StdioStreamBuf {
        void* vtbl;
        void* extra;
        std::uint8_t inner[0x40];
        void* ios_vtbl;
        void* rdbuf;
        std::uint32_t state;
    } stream{};

    w92b_stdio_buf_ctor_14213c890(stream.inner);
    stream.rdbuf = stream.inner;

    if (w92b_stdio_open_mode_142141240(stream.inner, wide_path, 0x0C) == 0) {
        stream.state |= 4u;
        if (stream.extra == nullptr) {
            stream.state |= 1u;
        }
    }

    std::uint32_t rc = 0x0F;
    if (stream.state != 0) {
        LocalPsvLog log{};
        log.file = "Keyring.cpp";
        log.text = log.storage;
        log.cap = sizeof(log.storage);
        log.level = 4;
        log.module = "tact_core";
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Failed to open keyring file", 0xF5);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&log), path);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
    } else {
        rc = TactKeyringParseStream12_14216BD70(keyring, &stream, path);
    }

    w92b_stdio_buf_dtor_14213ce90(stream.inner);
    (void)out_info;
    return rc;
}

} // namespace wow
