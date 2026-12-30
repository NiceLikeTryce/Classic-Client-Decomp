#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::data {

namespace {

struct TactKeySpan {
    std::uint64_t offset;           // +0x00
    std::uint64_t size;             // +0x08
};
static_assert(sizeof(TactKeySpan) == 16, "TactKeySpan size");

struct TactReadResult {
    std::uint32_t error;            // +0x00
    std::uint32_t pad04;            // +0x04
    std::uint64_t resolved_size;    // +0x08
    std::uint64_t located_span;     // +0x10
    std::uint32_t pad18;            // +0x18
    std::uint8_t pad1C;             // +0x1C
    std::uint8_t pad1D[3];          // +0x1D..+0x1F
};
static_assert(sizeof(TactReadResult) == 32, "TactReadResult size");

struct TactReadParams {
    std::uint32_t flags;            // +0x00
    std::uint8_t ekey[16];          // +0x04..+0x13
    std::uint8_t pad14[12];         // +0x14..+0x1F
    TactKeySpan span;               // +0x20..+0x2F
    std::uint64_t pad30;            // +0x30
    std::uint64_t out_buffer;       // +0x38 (56)
    std::uint64_t pad40;            // +0x40
    std::uint32_t io_flags;         // +0x48 (72)
};

struct TactArchiveKey {
    std::uint64_t key_lo;
    std::uint8_t key_hi;
    std::uint8_t pad09[7];
};

struct TactArchiveLoc {
    std::uint64_t offset;
    std::uint32_t size;
    std::uint32_t pad0C;
};

struct TactArchiveIndexVtable {
    std::uint64_t pad00[11];
    std::int32_t (*check_local)(void* self, const TactArchiveKey* key,
                                const TactArchiveLoc* loc, std::uint32_t a4); // +88
};

struct TactArchiveIndex {
    const TactArchiveIndexVtable* vtable;
};

struct TactContainerHandler {
    std::uint8_t pad00[0x10];
    TactArchiveIndex* index;        // +0x10 (16)
    std::uint32_t max_archive_idx;  // +0x18 (24)
    std::uint32_t pad1C;            // +0x1C
    std::uint8_t storage_ctx[0x78]; // +0x20..+0x97 (32)
    std::uint8_t has_offset_bias;   // +0x98 (152)
    std::uint8_t pad99[0x0F];       // +0x99..+0xA7
    std::uint64_t cache_tracker;    // +0xA8 (168)
};
static_assert(offsetof(TactContainerHandler, has_offset_bias) == 152, "has_offset_bias");
static_assert(offsetof(TactContainerHandler, cache_tracker) == 168, "cache_tracker");

struct TactPathRange {
    std::uint64_t start_seg;        // [0]
    std::uint64_t start_off;        // [1]
    std::uint64_t end_seg;          // [2]
    std::uint64_t end_off;          // [3]
};

struct TactPathSeg {
    std::uint16_t start;            // +0x00
    std::uint8_t len;               // +0x02
    std::uint8_t pad03;             // +0x03
};
static_assert(sizeof(TactPathSeg) == 4, "TactPathSeg size");

struct TactPath {
    TactPathSeg inline_segs[8];     // +0x00..+0x1F (32B)
    TactPathSeg* heap_segs;         // +0x20 (32)
    std::uint8_t inline_chars[64];  // +0x28 (40) .. +0x67
    std::uint8_t* heap_chars;       // +0x68 (104)
    std::uint16_t seg_count;        // +0x70 (112)
    std::uint16_t char_count;       // +0x72 (114)
    std::uint32_t pad74;            // +0x74
};
static_assert(offsetof(TactPath, heap_segs) == 32, "heap_segs");
static_assert(offsetof(TactPath, inline_chars) == 40, "inline_chars");
static_assert(offsetof(TactPath, heap_chars) == 104, "heap_chars");
static_assert(offsetof(TactPath, seg_count) == 112, "seg_count");
static_assert(offsetof(TactPath, char_count) == 114, "char_count");

struct TactLogStream {
    std::uint64_t reserved;
    const char* fmt;
    std::uint8_t* buf;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t level;
    std::uint32_t pad2C;
    const char* tag;
};

struct TactPrefixVec {
    const char* const* items;       // stride 32 per entry (c_str at +0)
    std::uint64_t count;
};

struct TactRefObjVtable {
    void (*destroy)(void* self, std::uint32_t flags);
    std::uint64_t pad08[3];
    std::uint8_t (*read)(void* self, std::uint64_t out_arg); // +32
};

struct TactRefObj {
    const TactRefObjVtable* vtable;
    volatile long ref_count;
};

struct TactRefStreamVtable {
    std::uint64_t pad00[4];
    std::uint32_t (*open)(void* self, TactRefObj** out_obj, std::uint64_t key, std::uint32_t mode); // +32
};

struct TactRefStream {
    const TactRefStreamVtable* vtable;
};

struct TactDataHooks {
    std::uint32_t (*get_offset_bias)();
    void (*handle_async_read)(TactContainerHandler* self, TactReadResult* out,
                              const TactReadParams* params, const TactKeySpan* span,
                              const TactArchiveLoc* loc);
    std::uint32_t (*locate_key_span)(TactContainerHandler* self, TactArchiveLoc* out_loc,
                                     const std::uint8_t* ekey);
    const TactKeySpan* (*clamp_span)(const TactKeySpan* src, TactKeySpan* out, std::uint32_t avail);
    void (*log_header)(TactLogStream* s, const char* file, std::uint64_t line);
    TactLogStream* (*log_int)(TactLogStream* s, std::uint64_t val);
    void (*log_end)(TactLogStream* s);
    void (*log_flush)(TactLogStream* s);
    std::uint32_t (*read_storage)(void* storage_ctx, std::uint64_t out_buf,
                                  std::uint64_t file_off, std::uint64_t len, int* out_err);
    std::uint32_t (*translate_err)(std::uint32_t code);
    void (*record_access)(std::uint64_t tracker, const std::uint8_t* ekey, std::uint32_t size);
    void (*mem_free)(void* ptr);
    bool (*validate_range)(const TactPath* path, const TactPathRange* range);
    TactPath* (*slice_head)(const TactPath* src, TactPath* dst, std::uint32_t count);
    TactPath* (*slice_tail)(const TactPath* src, TactPath* dst, std::uint32_t count);
    void (*assign_path)(TactPath* dst, const TactPath* src);
    void (*push_prefix_match)(void* out_vec, const void* entry);
};

static TactDataHooks g_hooks = {};

static void free_path_buf(void*& ptr) {
    if (ptr) {
        g_hooks.mem_free(ptr);
        ptr = nullptr;
    }
}

static bool set_path_invalid(TactPath* path) {
    TactPath tmp = {};
    std::memcpy(tmp.inline_chars, "<invalid>", 9);
    tmp.char_count = 9;
    if (&tmp == path) {
        return false;
    }
    path->seg_count = 0;
    std::memset(path->inline_segs, 0, sizeof(path->inline_segs));
    free_path_buf(reinterpret_cast<void*&>(path->heap_segs));
    path->char_count = tmp.char_count;
    if (tmp.char_count > 64u) {
        void* old_chars = path->heap_chars;
        path->heap_chars = tmp.heap_chars;
        tmp.heap_chars = nullptr;
        free_path_buf(old_chars);
    } else {
        std::memcpy(path->inline_chars, tmp.inline_chars, sizeof(path->inline_chars));
        free_path_buf(reinterpret_cast<void*&>(path->heap_chars));
    }
    free_path_buf(reinterpret_cast<void*&>(tmp.heap_chars));
    free_path_buf(reinterpret_cast<void*&>(tmp.heap_segs));
    return false;
}

static void destroy_temp_path(TactPath& tmp) {
    free_path_buf(reinterpret_cast<void*&>(tmp.heap_chars));
    free_path_buf(reinterpret_cast<void*&>(tmp.heap_segs));
}

} // namespace

// 0x14214B120 (715B) - tact_container::ContainerHandler::ReadKeySpan
TactReadResult* tact_container_read_key_span(TactContainerHandler* self, TactReadResult* out,
                                             const TactReadParams* params) {
    TactArchiveKey key = {};
    std::memcpy(&key.key_lo, params->ekey + 1, sizeof(key.key_lo));
    key.key_hi = params->ekey[9];

    TactKeySpan span = params->span;
    if (span.size > 0xFFFFFFFFull) {
        span.size = 0xFFFFFFFFull;
    }
    TactReadResult res = {};
    bool need_fallback = false;
    TactArchiveLoc check_loc = { span.offset, static_cast<std::uint32_t>(span.size), 0 };
    if (self->has_offset_bias) {
        check_loc.offset += g_hooks.get_offset_bias();
    }

    if ((params->io_flags & 0x100u) == 0u) {
        const std::int32_t rc = self->index->vtable->check_local(self->index, &key, &check_loc, 0u);
        if (rc == 2) {
            need_fallback = true;
        } else if (rc == 4) {
            out->error = 5;
            out->resolved_size = 0;
            out->located_span = 0;
            out->pad18 = 0;
            out->pad1C = 0;
            return out;
        } else if (rc == 5) {
            if (params->io_flags & 0x40u) {
                g_hooks.handle_async_read(self, out, params, &span, nullptr);
                return out;
            }
            out->error = 6;
            out->resolved_size = 0;
            out->located_span = 0;
            out->pad18 = 0;
            out->pad1C = 0;
            return out;
        } else if (rc != 0) {
            out->error = 1;
            out->resolved_size = 0;
            out->located_span = 0;
            out->pad18 = 0;
            out->pad1C = 0;
            return out;
        }
        if (!params->out_buffer && !need_fallback && (params->flags & 8u) == 0u) {
            if (params->flags & 4u) {
                res.resolved_size = span.size;
            }
            *out = res;
            return out;
        }
    }

    TactArchiveLoc loc = {};
    const std::uint32_t loc_err = g_hooks.locate_key_span(self, &loc, params->ekey);
    if (loc_err) {
        out->error = loc_err;
        out->resolved_size = 0;
        out->located_span = 0;
        out->pad18 = 0;
        out->pad1C = 0;
        return out;
    }

    if (params->flags & 8u) {
        res.located_span = loc.size;
    }
    TactKeySpan clamped = {};
    g_hooks.clamp_span(&params->span, &clamped, loc.size);
    span = clamped;
    res.resolved_size = span.size;
    check_loc.offset = span.offset;
    check_loc.size = static_cast<std::uint32_t>(span.size);
    if (self->has_offset_bias) {
        check_loc.offset += g_hooks.get_offset_bias();
    }

    if (need_fallback) {
        if (!span.size) {
            *out = res;
            return out;
        }
        const std::int32_t rc = self->index->vtable->check_local(self->index, &key, &check_loc, 0u);
        if (rc == 4) {
            out->error = 5;
            out->resolved_size = 0;
            out->located_span = 0;
            out->pad18 = 0;
            out->pad1C = 0;
            return out;
        }
        if (rc == 5) {
            if (params->io_flags & 0x40u) {
                g_hooks.handle_async_read(self, out, params, &span, &loc);
                return out;
            }
            out->error = 6;
            out->resolved_size = 0;
            out->located_span = 0;
            out->pad18 = 0;
            out->pad1C = 0;
            return out;
        }
        if (rc != 0) {
            out->error = 1;
            out->resolved_size = 0;
            out->located_span = 0;
            out->pad18 = 0;
            out->pad1C = 0;
            return out;
        }
    }

    if (span.size && (params->flags & 4u) && params->out_buffer) {
        const std::uint64_t file_off = span.offset + loc.offset;
        if ((file_off >> 30) >= self->max_archive_idx) {
            std::uint8_t log_buf[512] = {};
            TactLogStream log = {
                0, "Bad offset: file offset[%d], span.offset[%d], params.span.offset[%d]",
                log_buf, 512, 0, 4, 0, "ContainerHandler"
            };
            g_hooks.log_header(
                &log,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp",
                1188);
            TactLogStream* s1 = g_hooks.log_int(&log, loc.offset);
            TactLogStream* s2 = g_hooks.log_int(s1, span.offset);
            g_hooks.log_int(s2, params->span.offset);
            g_hooks.log_end(&log);
            g_hooks.log_flush(&log);
        }
        int io_err = 0;
        const std::uint32_t rc = g_hooks.read_storage(self->storage_ctx, params->out_buffer,
                                                      file_off, span.size, &io_err);
        res.error = g_hooks.translate_err(rc);
        if (!res.error && self->cache_tracker) {
            g_hooks.record_access(self->cache_tracker, params->ekey, loc.size);
        }
    }
    *out = res;
    return out;
}

// 0x1421D1F6A (589B) - tact_path::SliceRange
bool tact_path_slice_range(TactPath* path, const TactPathRange* range) {
    if (!g_hooks.validate_range(path, range)) {
        return set_path_invalid(path);
    }
    if (range->end_seg == range->start_seg && range->start_off == range->end_off) {
        return true;
    }
    const std::uint64_t seg_count = path->seg_count;
    if (range->start_seg || range->start_off) {
        if (range->end_seg != seg_count || range->end_off) {
            return set_path_invalid(path);
        }
        if (range->start_off) {
            TactPath tmp = {};
            g_hooks.slice_head(path, &tmp, static_cast<std::uint32_t>(range->start_seg + 1));
            g_hooks.assign_path(path, &tmp);
            destroy_temp_path(tmp);
            TactPathSeg* segs = (path->seg_count <= 8u) ? path->inline_segs : path->heap_segs;
            TactPathSeg& first = segs[range->start_seg];
            if (range->start_off > first.len) {
                return set_path_invalid(path);
            }
            const std::uint8_t delta = static_cast<std::uint8_t>(first.len - range->start_off);
            first.len = static_cast<std::uint8_t>(range->start_off);
            const std::uint16_t new_chars = static_cast<std::uint16_t>(path->char_count - delta);
            path->char_count = new_chars;
            if (static_cast<std::uint32_t>(new_chars + delta) > 64u && new_chars <= 64u) {
                std::memcpy(path->inline_chars, path->heap_chars, new_chars);
                free_path_buf(reinterpret_cast<void*&>(path->heap_chars));
            }
            return true;
        }
        TactPath tmp = {};
        g_hooks.slice_head(path, &tmp, static_cast<std::uint32_t>(range->start_seg));
        g_hooks.assign_path(path, &tmp);
        destroy_temp_path(tmp);
        return true;
    }

    if (range->end_seg > seg_count) {
        return set_path_invalid(path);
    }
    if (range->end_seg == seg_count) {
        if (range->end_off) {
            return set_path_invalid(path);
        }
        free_path_buf(reinterpret_cast<void*&>(path->heap_segs));
        path->seg_count = 0;
        free_path_buf(reinterpret_cast<void*&>(path->heap_chars));
        path->char_count = 0;
        return true;
    }

    TactPath tmp = {};
    g_hooks.slice_tail(path, &tmp, static_cast<std::uint32_t>(seg_count - range->end_seg));
    g_hooks.assign_path(path, &tmp);
    destroy_temp_path(tmp);
    if (range->end_off) {
        TactPathSeg* segs = (path->seg_count <= 8u) ? path->inline_segs : path->heap_segs;
        if (range->end_off > segs[0].len) {
            return set_path_invalid(path);
        }
        const std::uint8_t trimmed = static_cast<std::uint8_t>(segs[0].len - range->end_off);
        segs[0].start = static_cast<std::uint16_t>(segs[0].start + trimmed);
        segs[0].len = trimmed;
    }
    return true;
}

// 0x142193DC7 (583B) - tact::OpenAndReadRefCounted
bool tact_open_and_read_ref_counted(TactRefStream* stream, std::uint64_t key, std::uint64_t out_arg) {
    TactRefObj* obj = nullptr;
    bool ok = false;
    if (!stream->vtable->open(stream, &obj, key, 1u)) {
        ok = obj->vtable->read(obj, out_arg) != 0;
    }
    if (obj) {
        if (_InterlockedExchangeAdd(&obj->ref_count, -1) == 1) {
            obj->vtable->destroy(obj, 1u);
        }
    }
    return ok;
}

// 0x142130750 (528B) - tact::FilterEntriesByPrefix
std::uint64_t tact_filter_entries_by_prefix(void* out_vec, const TactPrefixVec* list, const char* prefix) {
    const auto* raw = reinterpret_cast<const std::uint8_t*>(list->items);
    if (!prefix) {
        for (std::uint64_t i = 0; i < list->count; ++i) {
            g_hooks.push_prefix_match(out_vec, raw + i * 32);
        }
        return list->count;
    }
    const std::size_t plen = std::strlen(prefix);
    std::uint64_t matched = 0;
    for (std::uint64_t i = 0; i < list->count; ++i) {
        const auto* entry = raw + i * 32;
        const char* name = nullptr;
        std::memcpy(&name, entry, sizeof(name));
        const std::size_t nlen = std::strlen(name);
        if (nlen >= plen && std::memcmp(name, prefix, plen) == 0) {
            g_hooks.push_prefix_match(out_vec, entry);
            ++matched;
        }
    }
    return matched;
}

} // namespace wow::data
