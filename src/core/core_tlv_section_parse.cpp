#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct TlvEntryHandler {
    u8 pad00[0x50];
    u32 tagId;
    u32 pad54;
    u32 (*decodeBody)(const u8* entryPtr, void* reader);
};

struct TlvContextHeader {
    u8 pad00[0x08];
    const u8* ownerTag;
};

struct TlvPacketContext {
    u8 pad00[0x90];
    const TlvContextHeader* header;
    u8 pad98[0xDC];
    u16 versionCode;
    u8 pad176[0x11A];
    const u8* payload;
    u32 payloadSize;
};

struct TlvReaderState {
    u8 storage[0x120];
    i32 lastError;
};

struct TlvRecordCursor {
    TlvPacketContext* ctx;
    u32 index;
    u16 fieldA;
    u16 fieldB;
};

struct TlvParsedNode {
    u8 pad00[0x20];
    u32 decodedValue;
};

extern "C" {
void tlv_reader_init(void* reader, const u8* start, const u8* end, i32 flags); // 0x142049DD0
i32 tlv_reader_check_version(void* reader, const void* versionPtr); // 0x14258ED60
i32 tlv_insert_record(const TlvEntryHandler* handler, const u8* data, TlvRecordCursor* cursor, TlvParsedNode** outNode); // 0x14203F5B0
extern const TlvEntryHandler* const g_tlv_handlers[]; // 0x1428E9450
}

static u16 read_be16(const u8* p) {
    return static_cast<u16>((static_cast<u16>(p[0]) << 8) | p[1]);
}

static u32 read_be32(const u8* p) {
    return (static_cast<u32>(p[0]) << 24)
         | (static_cast<u32>(p[1]) << 16)
         | (static_cast<u32>(p[2]) << 8)
         | static_cast<u32>(p[3]);
}

// 0x142094F20 (745B) - Parse big-endian TLV directory entries and invoke handlers
i32 core_tlv_section_parse(TlvPacketContext* ctx) {
    const u8* base = ctx->payload;
    const u8* end = base + ctx->payloadSize;
    const u8* cur = base;

    if (!cur || cur + 4 > end) {
        return 8;
    }

    u16 magic = read_be16(cur);
    cur += 2;
    if (magic != 0) {
        return 8;
    }

    u32 count = read_be16(cur);
    cur += 2;
    if (count == 0) {
        return 0;
    }

    for (u32 i = 0; i < count; ++i) {
        if (cur + 8 > end) {
            return 0;
        }
        TlvRecordCursor cursor{};
        cursor.fieldA = read_be16(cur); cur += 2;
        cursor.fieldB = read_be16(cur); cur += 2;
        cursor.ctx = ctx;
        cursor.index = i;
        u32 offset = read_be32(cur); cur += 4;

        if (offset == 0 || offset > ctx->payloadSize - 2) {
            continue;
        }

        const u8* entryData = base + offset;
        u32 tagId = read_be16(entryData);
        const TlvEntryHandler* handler = nullptr;
        for (const TlvEntryHandler* const* slot = g_tlv_handlers; *slot != nullptr; ++slot) {
            if ((*slot)->tagId == tagId) {
                handler = *slot;
                break;
            }
        }
        if (!handler) {
            continue;
        }

        u8 readerBuf[0x130] = {};
        tlv_reader_init(readerBuf, entryData, end, 0);
        u32 ver = ctx->versionCode;
        u32 decodedVal = 0;
        if (tlv_reader_check_version(readerBuf, &ver) == 0) {
            decodedVal = handler->decodeBody(entryData, readerBuf);
        }

        TlvParsedNode* outNode = nullptr;
        if (tlv_insert_record(handler, entryData, &cursor, &outNode) == 0 && outNode) {
            outNode->decodedValue = decodedVal;
        }
    }
    return 0;
}
