#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

namespace wow {

namespace {

struct TactEncoderCodec {
    i32 type;
    u32 pad04;
    void* state;
    void* arena;
    u64 reserved18[3];
};
static_assert(sizeof(TactEncoderCodec) == 0x30, "TactEncoderCodec must be 48 bytes");

struct TactKeyMapEntry30 {
    u8 bytes[30];
};
static_assert(sizeof(TactKeyMapEntry30) == 30, "TactKeyMapEntry30 must be 30 bytes");

struct TactKeyMapRawKey {
    u8 length;
    u8 bytes[23];
};

struct TactVfsPathBuffer {
    u8 inline_parts[32];
    void* heap_parts;
    u8 inline_chars[64];
    void* heap_chars;
    u16 part_count;
    u16 char_count;
};
static_assert(offsetof(TactVfsPathBuffer, heap_parts) == 0x20, "TactVfsPathBuffer::heap_parts offset mismatch");
static_assert(offsetof(TactVfsPathBuffer, inline_chars) == 0x28, "TactVfsPathBuffer::inline_chars offset mismatch");
static_assert(offsetof(TactVfsPathBuffer, heap_chars) == 0x68, "TactVfsPathBuffer::heap_chars offset mismatch");
static_assert(offsetof(TactVfsPathBuffer, part_count) == 0x70, "TactVfsPathBuffer::part_count offset mismatch");
static_assert(offsetof(TactVfsPathBuffer, char_count) == 0x72, "TactVfsPathBuffer::char_count offset mismatch");

static inline u32 tact_simple_crc(const u8* data, u64 len) noexcept {
    u32 h = 0xFFFFFFFFu;
    for (u64 i = 0; i < len; ++i) {
        h ^= data[i];
        for (u32 b = 0; b < 8; ++b) {
            h = (h >> 1) ^ ((h & 1u) ? 0xEDB88320u : 0u);
        }
    }
    return ~h;
}

} // namespace

// 0x14216A580 (606B)
u32 tact_encoder_create_zlib(
    TactEncoderCodec* out_codec,
    void* arena,
    const char** args,
    u64 arg_count,
    i32* out_level,
    i32* out_algo,
    i32* out_window) noexcept {
    if (!out_codec || !out_level || !out_algo || !out_window) {
        return 2;
    }
    i32 algo = 1;
    i32 level = 9;
    i32 window = 15;
    if (arg_count > 2) {
        return 2;
    }
    if (arg_count >= 1 && args && args[0]) {
        char* end_ptr = nullptr;
        const long parsed = std::strtol(args[0], &end_ptr, 10);
        if (parsed < 0 || parsed > 9 || (end_ptr && *end_ptr != '\0')) {
            return 2;
        }
        level = static_cast<i32>(parsed);
        if (arg_count >= 2 && args[1]) {
            if (std::strcmp(args[1], "mpq") == 0) {
                algo = 2;
                window = 0;
            } else if (std::strcmp(args[1], "lz4") == 0) {
                return 2;
            } else if (std::strcmp(args[1], "lz4hc") == 0) {
                algo = 3;
            } else if (std::strcmp(args[1], "zlib") != 0) {
                const long wbits = std::strtol(args[1], &end_ptr, 10);
                const bool valid_neg = (wbits >= -15 && wbits <= -8);
                const bool valid_pos = (wbits >= 8 && wbits <= 15);
                if (!valid_neg && !valid_pos) {
                    return 2;
                }
                window = static_cast<i32>(wbits);
            }
        }
    }
    out_codec->type = 2;
    out_codec->state = nullptr;
    out_codec->arena = arena;
    out_codec->reserved18[0] = 0;
    out_codec->reserved18[1] = 0;
    out_codec->reserved18[2] = 0;
    *out_level = level;
    *out_algo = algo;
    *out_window = window;
    return 0;
}

// 0x142156720 (589B)
void tact_key_mapping_encode_entry30(
    TactKeyMapEntry30* out_entry,
    const TactKeyMapRawKey* key,
    u64 packed_index,
    u8 flags,
    const u32 salt_table[16]) noexcept {
    if (!out_entry || !key || !salt_table) {
        return;
    }
    std::memset(out_entry->bytes, 0, sizeof(out_entry->bytes));
    const u64 n = (key->length <= 16u) ? static_cast<u64>(key->length) : 16u;
    for (u64 i = 0; i < n; ++i) {
        out_entry->bytes[15u - i] = key->bytes[i];
    }
    const u32 hi_idx = static_cast<u32>(packed_index >> 32);
    out_entry->bytes[16] = static_cast<u8>(hi_idx & 0xFFu);
    out_entry->bytes[17] = static_cast<u8>((hi_idx >> 8) & 0xFFu);
    out_entry->bytes[18] = static_cast<u8>((hi_idx >> 16) & 0xFFu);
    out_entry->bytes[19] = static_cast<u8>((hi_idx >> 24) & 0xFFu);
    out_entry->bytes[20] = flags;
    out_entry->bytes[21] = 0;

    const u32 crc = tact_simple_crc(out_entry->bytes, 22);
    out_entry->bytes[22] = static_cast<u8>(crc & 0xFFu);
    out_entry->bytes[23] = static_cast<u8>((crc >> 8) & 0xFFu);
    out_entry->bytes[24] = static_cast<u8>((crc >> 16) & 0xFFu);
    out_entry->bytes[25] = static_cast<u8>((crc >> 24) & 0xFFu);

    const u32 lo = static_cast<u32>(packed_index & 0xFFFFFFFFu);
    const u32 salt_word = salt_table[(lo + 30u) & 0xFu] ^ (lo + 30u);
    u8 fold[4]{};
    for (u32 i = 0; i < 26u; ++i) {
        fold[(lo + i) & 3u] ^= out_entry->bytes[i];
    }
    for (u32 i = 26u; i < 30u; ++i) {
        const u32 slot = (lo + i) & 3u;
        const u8 salt_byte = static_cast<u8>((salt_word >> (slot * 8u)) & 0xFFu);
        out_entry->bytes[i] = static_cast<u8>(salt_byte ^ fold[slot]);
    }
}

// 0x142196B30 (564B)
bool tact_vfs_manifest_match_path_node(
    const u8* table_base,
    u64 table_size,
    const TactVfsPathBuffer* path,
    u64* io_offset,
    u64* io_part_idx,
    u64* io_char_pos) noexcept {
    if (!table_base || !path || !io_offset || !io_part_idx || !io_char_pos) {
        return false;
    }
    u64 rel = 0;
    while (*io_part_idx < path->part_count) {
        const u64 pos = *io_offset + rel;
        if (pos >= table_size) {
            return false;
        }
        const u8 comp_len = table_base[pos];
        if (comp_len == 0xFFu) {
            break;
        }
        if (comp_len > 0x7Fu) {
            return false;
        }
        if (pos + 1u + comp_len + 5u > table_size) {
            return false;
        }
        rel += 1u + comp_len;
        ++(*io_part_idx);
        *io_char_pos = 0;
    }
    *io_offset += rel;
    return true;
}

// 0x1421CED83 (617B)
TactVfsPathBuffer* tact_path_move_assign(TactVfsPathBuffer* dst, TactVfsPathBuffer* src) noexcept {
    if (!dst || !src || dst == src) {
        return dst;
    }
    dst->part_count = src->part_count;
    if (src->part_count <= 8u) {
        std::memcpy(dst->inline_parts, src->inline_parts, sizeof(dst->inline_parts));
        dst->heap_parts = nullptr;
    } else {
        dst->heap_parts = src->heap_parts;
        src->heap_parts = nullptr;
    }
    dst->char_count = src->char_count;
    if (src->char_count <= 64u) {
        std::memcpy(dst->inline_chars, src->inline_chars, sizeof(dst->inline_chars));
        dst->heap_chars = nullptr;
    } else {
        dst->heap_chars = src->heap_chars;
        src->heap_chars = nullptr;
    }
    return dst;
}

} // namespace wow
