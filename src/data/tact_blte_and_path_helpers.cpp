#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct TactKey24 {
    u8 length;
    u8 bytes[23];
};
static_assert(sizeof(TactKey24) == 0x18, "TactKey24 must be 24 bytes");

struct TactBlteHeader {
    u8 compression_mode;
    u8 window_bits;
    u16 flags;
    u32 header_crc;
    u32 block_count;
};

struct TactEncodingTableConfig {
    void* allocator_ctx;
    void* input_handler;
    TactKey24 encoding_ckey;
    TactKey24 encoding_ekey;
    i32 flags;
    u32 pad44;
};
static_assert(offsetof(TactEncodingTableConfig, input_handler) == 0x08, "TactEncodingTableConfig::input_handler offset mismatch");
static_assert(offsetof(TactEncodingTableConfig, encoding_ckey) == 0x10, "TactEncodingTableConfig::encoding_ckey offset mismatch");
static_assert(offsetof(TactEncodingTableConfig, encoding_ekey) == 0x28, "TactEncodingTableConfig::encoding_ekey offset mismatch");
static_assert(offsetof(TactEncodingTableConfig, flags) == 0x40, "TactEncodingTableConfig::flags offset mismatch");

struct TactPathSegments {
    u16 part_offsets[16];
    void* heap_parts;
    char inline_text[64];
    void* heap_text;
    u16 part_count;
    u16 char_count;
};
static_assert(offsetof(TactPathSegments, heap_parts) == 0x20, "TactPathSegments::heap_parts offset mismatch");
static_assert(offsetof(TactPathSegments, heap_text) == 0x68, "TactPathSegments::heap_text offset mismatch");
static_assert(offsetof(TactPathSegments, part_count) == 0x70, "TactPathSegments::part_count offset mismatch");
static_assert(offsetof(TactPathSegments, char_count) == 0x72, "TactPathSegments::char_count offset mismatch");

struct TactStreamRequestPlan {
    TactKey24 archive_key;
    u64 archive_offset;
    u64 length;
    bool is_patch;
};

} // namespace

// 0x14219C1B0 (1020B)
u32 tact_stream_parse_blte_header(
    const u8* data,
    u64 size,
    TactBlteHeader* out_hdr) noexcept {
    if (!data || !out_hdr || size < 8u) {
        return 2;
    }
    const u8 mode = data[0];
    if (mode != 'N' && mode != 'Z' && mode != 'F' && mode != 'E' && mode != 'L') {
        return 2;
    }
    out_hdr->compression_mode = mode;
    out_hdr->window_bits = data[1];
    out_hdr->flags = static_cast<u16>((static_cast<u16>(data[2]) << 8) | data[3]);
    out_hdr->header_crc = (static_cast<u32>(data[4]) << 24) |
                          (static_cast<u32>(data[5]) << 16) |
                          (static_cast<u32>(data[6]) << 8) |
                          static_cast<u32>(data[7]);
    out_hdr->block_count = (size >= 12u)
                               ? ((static_cast<u32>(data[8]) << 24) |
                                  (static_cast<u32>(data[9]) << 16) |
                                  (static_cast<u32>(data[10]) << 8) |
                                  static_cast<u32>(data[11]))
                               : 1u;
    return 0;
}

// 0x14217A970 (864B)
u32 tact_encoding_table_init(
    TactEncodingTableConfig* out_cfg,
    void* input_handler,
    const TactKey24* ckey,
    const TactKey24* ekey,
    i32 flags) noexcept {
    if (!input_handler || !out_cfg || !ckey || !ekey) {
        return 2;
    }
    out_cfg->allocator_ctx = nullptr;
    out_cfg->input_handler = input_handler;
    out_cfg->encoding_ckey = *ckey;
    out_cfg->encoding_ekey = *ekey;
    out_cfg->flags = flags;
    return 0;
}

// 0x1421CF3C0 (576B)
TactPathSegments* tact_path_concat(
    TactPathSegments* out,
    const TactPathSegments* lhs,
    const TactPathSegments* rhs) noexcept {
    if (!out || !lhs || !rhs) {
        return out;
    }
    *out = *lhs;
    const u32 l_chars = lhs->char_count;
    const u32 r_chars = rhs->char_count;
    if (l_chars + r_chars <= 63u) {
        std::memcpy(out->inline_text + l_chars, rhs->inline_text, r_chars);
        out->inline_text[l_chars + r_chars] = '\0';
        out->char_count = static_cast<u16>(l_chars + r_chars);
        out->heap_text = nullptr;
    }
    const u32 total_parts = static_cast<u32>(lhs->part_count) + static_cast<u32>(rhs->part_count);
    if (total_parts <= 8u) {
        for (u32 i = 0; i < rhs->part_count; ++i) {
            out->part_offsets[lhs->part_count + i] = static_cast<u16>(l_chars + rhs->part_offsets[i]);
        }
        out->part_count = static_cast<u16>(total_parts);
    }
    return out;
}

// 0x1421BB930 (816B)
u32 tact_async_streamer_start_request(
    const TactKey24* ekey,
    u64 offset,
    u64 length,
    bool is_patch,
    TactStreamRequestPlan* out_plan) noexcept {
    if (!ekey || !out_plan || length == 0) {
        return 2;
    }
    out_plan->archive_key = *ekey;
    out_plan->archive_offset = offset;
    out_plan->length = length;
    out_plan->is_patch = is_patch;
    return 0;
}

} // namespace wow
