#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct TactLogBuf {
    std::uint64_t reserved;
    const char* fmt;
    char* buf;
    std::uint64_t cap;
    std::uint64_t written;
    std::int32_t level;
    std::int32_t pad;
    const char* category;
};
static_assert(sizeof(TactLogBuf) == 0x38, "TactLogBuf size");

struct TactBufferView {
    std::uint8_t* data;
    std::uint64_t size;
    std::uint64_t capacity;
};
static_assert(sizeof(TactBufferView) == 0x18, "TactBufferView size");

struct TactDownloadChunk {
    const std::uint8_t* data;
    std::uint64_t size;
    std::uint64_t offset;
};
static_assert(sizeof(TactDownloadChunk) == 0x18, "TactDownloadChunk size");

struct TactDownloadSinkState {
    std::uint8_t pad0[0x120];
    std::uint64_t base_offset;      // +0x120
    std::uint8_t pad1[0x18];
    std::uint64_t total_received;   // +0x140
    std::uint8_t pad2[0x08];
    TactBufferView body;            // +0x150
    std::uint64_t size_limit;       // +0x168
};
static_assert(offsetof(TactDownloadSinkState, base_offset) == 0x120, "base_offset");
static_assert(offsetof(TactDownloadSinkState, total_received) == 0x140, "total_received");
static_assert(offsetof(TactDownloadSinkState, body) == 0x150, "body");
static_assert(offsetof(TactDownloadSinkState, size_limit) == 0x168, "size_limit");

struct TactSpanFieldDesc {
    std::uint8_t pad0[0x40];
    const void* expected_ptr;       // +0x40
    std::size_t expected_len;       // +0x48
    std::uint8_t pad1[0x18];
    std::int32_t row_field_offset;  // +0x68
};
static_assert(offsetof(TactSpanFieldDesc, expected_ptr) == 0x40, "expected_ptr");
static_assert(offsetof(TactSpanFieldDesc, expected_len) == 0x48, "expected_len");
static_assert(offsetof(TactSpanFieldDesc, row_field_offset) == 0x68, "row_field_offset");

struct TactSpanView {
    const void* data;
    std::size_t size;
};
static_assert(sizeof(TactSpanView) == 0x10, "TactSpanView size");

struct TactStreamSlot {
    std::uint64_t q[5];
};
static_assert(sizeof(TactStreamSlot) == 0x28, "TactStreamSlot size");

struct TactStreamMoveState {
    const void* vtbl;               // +0x00
    std::int32_t status;            // +0x08
    std::int32_t pad0C;
    std::uint64_t handle;           // +0x10
    std::uint64_t pos;              // +0x18
    std::uint64_t size;             // +0x20
    std::int32_t mode;              // +0x28
    std::uint8_t block[0x100];      // +0x2C..+0x12B
    std::uint32_t pad12C;
    std::uint64_t extra_a;          // +0x130
    std::int32_t extra_b;           // +0x138
    std::uint32_t pad13C;
    std::uint64_t extra_c;          // +0x140
    TactStreamSlot slots[2];        // +0x148..+0x197
    std::uint64_t tail[5];          // +0x198..+0x1BF
};
static_assert(offsetof(TactStreamMoveState, block) == 0x2C, "block");
static_assert(offsetof(TactStreamMoveState, extra_a) == 0x130, "extra_a");
static_assert(offsetof(TactStreamMoveState, slots) == 0x148, "slots");
static_assert(offsetof(TactStreamMoveState, tail) == 0x198, "tail");

struct TactStreamMoveSrc {
    std::uint64_t handle;           // +0x00
    std::uint64_t pos;              // +0x08
    std::uint64_t size;             // +0x10
    std::int32_t mode;              // +0x18
    std::uint8_t block[0x100];      // +0x1C..+0x11B
};
static_assert(offsetof(TactStreamMoveSrc, block) == 0x1C, "src block");

extern bool tact_download_sink_on_progress(TactDownloadSinkState* sink, void* ctx); // 0x1421C1090
extern void tact_buffer_reserve_141f6bb00(TactBufferView* buf, std::uint64_t new_size); // 0x141F6C700
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern const void* const kTactStreamMoveVtbl_1429116f0; // 0x1429116F0

// 0x1421C0E80 (400B)
bool tact_download_sink_on_data(TactDownloadSinkState* sink,
                                void* ctx,
                                const TactDownloadChunk* chunk) {
    static const char* kSourceFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadSinkUtil.cpp";
    char log_buf[528];
    if (!tact_download_sink_on_progress(sink, ctx)) {
        return false;
    }
    if (sink->size_limit != 0 && sink->total_received > sink->size_limit) {
        TactLogBuf rec{};
        rec.fmt = "download size limit exceeded";
        rec.buf = log_buf;
        rec.cap = 512;
        rec.level = 3;
        rec.category = "DownloadSink";
        w57b_LogBegin(&rec, kSourceFile, 105);
        w57b_LogEnd(&rec);
        w57b_LogFlush(&rec);
        return false;
    }
    const std::uint64_t rel_offset = chunk->offset - sink->base_offset;
    if (rel_offset != sink->body.size) {
        TactLogBuf rec{};
        rec.fmt = "download content delivered out-of-order";
        rec.buf = log_buf;
        rec.cap = 512;
        rec.level = 4;
        rec.category = "DownloadSink";
        w57b_LogBegin(&rec, kSourceFile, 118);
        w57b_LogEnd(&rec);
        w57b_LogFlush(&rec);
        return false;
    }
    if (chunk->size != 0) {
        TactBufferView* body = &sink->body;
        const std::uint64_t target_size = chunk->size + rel_offset;
        if (target_size >= body->size) {
            if (target_size > body->size) {
                tact_buffer_reserve_141f6bb00(body, target_size);
                std::memset(body->data + body->size, 0, static_cast<std::size_t>(target_size - body->size));
                body->size = target_size;
            }
        } else {
            std::uint8_t* dst = body->data + target_size;
            const std::uint8_t* end = body->data + body->size;
            if (dst != end) {
                std::memmove(dst, end, 0);
                body->size = static_cast<std::size_t>(dst - body->data);
            }
        }
        std::memcpy(body->data + rel_offset, chunk->data, static_cast<std::size_t>(chunk->size));
    }
    return true;
}

// 0x1421315C0 (398B)
char* path_ops_normalize(char* str, bool allow_leading_dotdot) {
    static const char* kSourceFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\src\\PathOps.cpp";
    if (!str || *str == '\0') {
        return str;
    }
    for (char* p = str; *p != '\0'; ++p) {
        if (*p == '\\') {
            *p = '/';
        }
    }
    for (;;) {
        std::size_t len = std::strlen(str);
        bool changed = false;
        if (len > 1 && str[len - 1] == '/') {
            str[--len] = '\0';
            changed = true;
        }
        if (len > 2 && str[len - 1] == '.' && str[len - 2] == '/') {
            str[len - 2] = '\0';
            changed = true;
        }
        for (char* dup = std::strstr(str, "//"); dup != nullptr; dup = std::strstr(str, "//")) {
            changed = true;
            char* dst = (dup == str) ? (dup + 1) : dup;
            char* src = dup + ((dup == str) ? 2 : 1);
            while (src[1] == '/') {
                ++src;
            }
            while (*src != '\0') {
                *dst++ = *src++;
            }
            *dst = '\0';
        }
        for (char* dot = std::strstr(str, "/./"); dot != nullptr; dot = std::strstr(str, "/./")) {
            changed = true;
            char* dst = (dot == str) ? (dot + 1) : dot;
            char* src = dot + ((dot == str) ? 3 : 2);
            while (*src != '\0') {
                *dst++ = *src++;
            }
            *dst = '\0';
        }
        char* prev_seg = nullptr;
        char* cur = str;
        while (*cur != '\0') {
            if (cur == str || cur[-1] == '/') {
                if (cur[0] == '.' && cur[1] == '.' && (cur[2] == '\0' || cur[2] == '/')) {
                    if (prev_seg != nullptr) {
                        char* src = (cur[2] != '\0') ? (cur + 3) : (cur + 2);
                        char* dst = prev_seg;
                        while (*src != '\0') {
                            *dst++ = *src++;
                        }
                        *dst = '\0';
                        changed = true;
                        break;
                    }
                    if (allow_leading_dotdot && cur <= str) {
                        break;
                    }
                    char log_buf[528];
                    TactLogBuf rec{};
                    rec.fmt = ".. is the leading path component: %s";
                    rec.buf = log_buf;
                    rec.cap = 512;
                    rec.level = 4;
                    rec.category = "PathOps";
                    w57b_LogBegin(&rec, kSourceFile, 114);
                    tact_log_str_1403ddda0(&rec, str);
                    w57b_LogEnd(&rec);
                    w57b_LogFlush(&rec);
                    return nullptr;
                }
                if (cur > str || *cur != '/') {
                    prev_seg = cur;
                }
            }
            ++cur;
        }
        if (str[0] == '.' && str[1] == '/') {
            char* dst = str;
            char* src = str + 2;
            while (*src != '\0') {
                *dst++ = *src++;
            }
            *dst = '\0';
            changed = true;
        }
        if (str[0] == '.' && str[1] == '\0') {
            str[0] = '\0';
            return str;
        }
        if (str[0] == '/' && str[1] == '.' && str[2] == '\0') {
            str[1] = '\0';
            return str;
        }
        if (!changed) {
            return str;
        }
    }
}

// 0x1421392D0 (390B)
bool tact_span_field_equals(const TactSpanFieldDesc* desc, const std::uint8_t* row_base) {
    const std::uint8_t* field_ptr = row_base + desc->row_field_offset;
    TactSpanView span{};
    std::memcpy(&span, field_ptr, sizeof(span));
    const std::size_t expected_len = desc->expected_len;
    const std::size_t cmp_len = (expected_len < span.size) ? expected_len : span.size;
    if (cmp_len == 0) {
        return static_cast<std::uint32_t>(span.size) == static_cast<std::uint32_t>(expected_len);
    }
    const int cmp = std::memcmp(span.data, desc->expected_ptr, cmp_len);
    if (cmp != 0) {
        return false;
    }
    return static_cast<std::uint32_t>(span.size) == static_cast<std::uint32_t>(expected_len);
}

// 0x14217E750 (386B)
TactStreamMoveState* tact_stream_state_move_ctor(TactStreamMoveState* dst,
                                                 TactStreamMoveSrc* src) {
    dst->vtbl = &kTactStreamMoveVtbl_1429116f0;
    dst->status = 0;
    dst->handle = src->handle;
    src->handle = 0;
    dst->pos = src->pos;
    dst->size = src->size;
    dst->mode = src->mode;
    std::memcpy(dst->block, src->block, sizeof(dst->block));
    dst->extra_a = 0;
    dst->extra_b = 0;
    dst->extra_c = 0;
    std::memset(dst->slots, 0, sizeof(dst->slots));
    std::memset(dst->tail, 0, sizeof(dst->tail));
    return dst;
}

} // namespace wow
