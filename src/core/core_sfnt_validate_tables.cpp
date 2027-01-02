#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;

struct SfntStream {
    u8 pad00[0x08];
    u32 totalSize; // +0x08
};

struct SfntHeader {
    u8 pad00[0x04];
    u16 numTables; // +0x04
    u8 pad06[0x06];
    u32 baseOffset; // +0x0c
};

struct SfntTableRecord {
    u32 tag; // +0x00
    u32 checksum; // +0x04
    u32 offset; // +0x08
    u32 length; // +0x0c
};

extern "C" {
u32 core_sfnt_seek(SfntStream* stream, u32 offset); // 0x142046b60
u32 core_sfnt_read_table(SfntStream* stream, const char* fmt,
                         SfntTableRecord* outRec); // 0x142046580
u32 core_sfnt_validate_head(SfntStream* stream, u32* status); // 0x142046820
extern const char g_sfntTableFmt[]; // 0x1428e9058
}

} // namespace

// 0x1420926E0 (391B)
extern "C" u32 core_sfnt_validate_tables(SfntHeader* header, SfntStream* stream,
                                         u16* outValidCount) {
    const u32 dirOffset = header->baseOffset + 0x0cu;
    u32 status = core_sfnt_seek(stream, dirOffset);
    if (status != 0) {
        return status;
    }

    u16 validCount = 0;
    bool hasHead = false;
    bool hasSing = false;
    bool hasMeta = false;

    for (u16 i = 0; i < header->numTables; ++i) {
        SfntTableRecord rec{};
        status = core_sfnt_read_table(stream, g_sfntTableFmt, &rec);
        if (status != 0) {
            header->numTables = static_cast<u16>(i - 1);
            status = 0;
            break;
        }

        if (rec.offset > stream->totalSize) {
            continue;
        }
        const u32 avail = stream->totalSize - rec.offset;
        if (rec.length > avail && rec.tag != 0x686d7478u && rec.tag != 0x766d7478u) {
            continue;
        }

        ++validCount;
        if (rec.tag == 0x68656164u || rec.tag == 0x62686564u) {
            hasHead = true;
            if (rec.length < 0x36u) {
                return 0x8eu;
            }
            status = core_sfnt_seek(stream, rec.offset + 0x0cu);
            if (status != 0) {
                return status;
            }
            status = core_sfnt_validate_head(stream, &status);
            if (status != 0) {
                return status;
            }
            const u32 resumeOff = dirOffset + (static_cast<u32>(i + 1) << 4);
            status = core_sfnt_seek(stream, resumeOff);
            if (status != 0) {
                return status;
            }
        } else if (rec.tag == 0x53494e47u) {
            hasSing = true;
        } else if (rec.tag == 0x4d455441u) {
            hasMeta = true;
        }
    }

    *outValidCount = validCount;
    if (validCount == 0) {
        return 2u;
    }
    if (!hasHead && (!hasSing || !hasMeta)) {
        return 0x8eu;
    }
    return 0u;
}

} // namespace core
} // namespace wow
