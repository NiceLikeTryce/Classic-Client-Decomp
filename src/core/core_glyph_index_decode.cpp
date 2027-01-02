#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct GlyphCodecStream {
    u8 pad00[0x30];
    void* allocator;
};

struct GlyphIndexTable {
    u32 format;
    u32 version;
    u16* entries;
    void* extraData;
};

extern "C" {
i32 glyph_stream_align(GlyphCodecStream* stream); // 0x142046B60
u8 glyph_stream_read_u8(GlyphCodecStream* stream, i32* err); // 0x1420464F0
u16 glyph_stream_read_u16(GlyphCodecStream* stream, i32* err); // 0x1420469F0
i32 glyph_stream_begin_bits(GlyphCodecStream* stream, u32 bitCount); // 0x142045F70
u16 glyph_stream_read_bits16(GlyphCodecStream* stream); // 0x142046270
void glyph_stream_end_bits(GlyphCodecStream* stream); // 0x142046090
void* glyph_alloc_array(void* alloc, u32 elemSize, u32 align, u32 count, i32 zero, i32* err); // 0x142048F40
void glyph_free_ptr(void* alloc, void* ptr); // 0x142048E30
i32 glyph_post_build_map(GlyphIndexTable* table, u32 count, void* alloc); // 0x14206B1A0

extern const u16 g_glyph_default_fmt0[]; // 0x1428D6EA0
extern const u16 g_glyph_default_fmt1[]; // 0x1428D7070
extern const u16 g_glyph_default_fmt2[]; // 0x1428D71C0
}

// 0x14206B320 (769B) - Decode glyph/encoding index map table from stream or defaults
i32 core_glyph_index_decode(
    GlyphIndexTable* table,
    u32 glyphCount,
    GlyphCodecStream* stream,
    i32 baseVersion,
    u32 formatOrSize,
    u8 buildReverse)
{
    i32 err = 0;
    void* alloc = table->entries ? nullptr : stream->allocator;
    alloc = stream->allocator;

    if (formatOrSize > 2) {
        table->version = static_cast<u32>(baseVersion) + formatOrSize;
        err = glyph_stream_align(stream);
        if (err != 0) goto fail;

        table->format = glyph_stream_read_u8(stream, &err);
        if (err != 0) goto fail;

        table->entries = static_cast<u16*>(glyph_alloc_array(alloc, 2, 0, glyphCount, 0, &err));
        if (err != 0) goto fail;

        table->entries[0] = 0;
        if (table->format == 0) {
            if (glyphCount > 0) {
                err = glyph_stream_begin_bits(stream, glyphCount * 2 - 2);
                if (err != 0) goto fail;
                for (u32 i = 1; i < glyphCount; ++i) {
                    table->entries[i] = glyph_stream_read_bits16(stream);
                }
                glyph_stream_end_bits(stream);
            }
        } else if (table->format == 1 || table->format == 2) {
            u32 idx = 1;
            while (idx < glyphCount) {
                u16 code = glyph_stream_read_u16(stream, &err);
                if (err != 0) goto fail;
                u32 run = (table->format == 2)
                    ? static_cast<u32>(glyph_stream_read_u16(stream, &err))
                    : static_cast<u32>(glyph_stream_read_u8(stream, &err));
                if (err != 0) goto fail;
                u32 maxRun = (static_cast<u32>(code) <= 0xFFFFu - run) ? run : (0xFFFFu - static_cast<u32>(code));
                for (u32 k = 0; k <= maxRun && idx < glyphCount; ++k) {
                    table->entries[idx++] = static_cast<u16>(code + k);
                }
            }
        } else {
            err = 3;
            goto fail;
        }
    } else {
        table->version = formatOrSize;
        const u16* preset = nullptr;
        u32 limit = 0;
        if (formatOrSize == 0) {
            limit = 0xE5;
            preset = g_glyph_default_fmt0;
        } else if (formatOrSize == 1) {
            limit = 0xA6;
            preset = g_glyph_default_fmt1;
        } else {
            limit = 0x57;
            preset = g_glyph_default_fmt2;
        }
        if (glyphCount > limit) {
            err = 3;
            goto fail;
        }
        table->entries = static_cast<u16*>(glyph_alloc_array(alloc, 2, 0, glyphCount, 0, &err));
        if (err != 0) goto fail;
        std::memcpy(table->entries, preset, static_cast<std::size_t>(glyphCount) * 2);
    }

    if (buildReverse) {
        err = glyph_post_build_map(table, glyphCount, alloc);
    }
    if (err == 0) {
        return 0;
    }

fail:
    glyph_free_ptr(alloc, table->entries);
    glyph_free_ptr(alloc, table->extraData);
    table->format = 0;
    table->version = 0;
    table->entries = nullptr;
    table->extraData = nullptr;
    return err;
}
