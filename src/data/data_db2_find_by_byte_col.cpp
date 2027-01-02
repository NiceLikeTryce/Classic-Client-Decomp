// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1408218A0 (1,076B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;
using i8 = std::int8_t;

struct ByteColMeta {
    u8 pad00[0x98];
    u32 compression; // +0x98
    u32 bitOffset;   // +0x9C
    u32 bitWidth;    // +0xA0
};

struct ByteCommonEntry {
    i32 key;
    u32 value;
};

struct ByteCommonMap {
    u8 pad00[0xF0];
    u64 capacity;                  // +0xF0
    const ByteCommonEntry* entries;// +0xF8
    u64 pad100;
    u64 hasTombstones;             // +0x108
};

struct BytePalette {
    u8 pad00[0x90];
    const u32* const* tables; // +0x90
};

struct ByteLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct ByteSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct ByteIter;
struct ByteIterVtbl {
    u64 pad00[5];
    const u8* (*getRecord)(ByteIter* self, const void* cursor); // +0x28
    u64 pad30;
    void (*next)(ByteIter* self, void* cursor);                 // +0x38
};

struct ByteIter {
    const ByteIterVtbl* vtbl;
};

struct ByteBuf {
    i32 sentinel;
    i32 key;
    u8* data;
    u64 size;
    u64 capAndFlag;
    u8 inlineBuf[0x400];
};

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
}

static const char* kGameWorldFile = "WoW\\Source\\WowClient\\WowClient_GameWorld.cpp";

static u64 HashKey64(std::int64_t k) {
    u64 x = static_cast<u64>(k);
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static u64 ExtractBits4(const u8* row, u32 bitOffset, u32 bitWidth) {
    const u32 shiftRight = 64u - bitWidth;
    const u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 raw = 0;
    const u8* src = row + 4 + (bitOffset >> 3);
    for (i32 i = 7; i >= 0; --i) {
        raw = (raw << 8) | src[i];
    }
    return (raw << shiftLeft) >> shiftRight;
}

static void FreeByteBuf(ByteBuf* buf) {
    if (static_cast<i64>(buf->capAndFlag) >= 0) {
        w57a_SMemFree(buf->data, kGameWorldFile, 0xFF);
        buf->data = nullptr;
    }
}

static u32 ReadByteColField(const u8* row, void* metaBase, const ByteColMeta* col,
                            const ByteCommonMap* common, const BytePalette* palette,
                            const ByteLayout* layout, const ByteSection* section) {
    if (section) {
        const u64 span = static_cast<u64>(section->recordCount) * section->recordSize;
        if (reinterpret_cast<u64>(row) - section->basePtr < span) {
            switch (col->compression) {
                case 1:
                    return static_cast<u32>(ExtractBits4(row, col->bitOffset, col->bitWidth));
                case 2: {
                    const i32 recId = static_cast<i32>(db2_get_bitfield_64(metaBase, row));
                    const u64 mask = common->capacity - 1;
                    u64 idx = HashKey64(recId) & mask;
                    u64 step = 0;
                    while (common->entries[idx].key != -2) {
                        if ((!common->hasTombstones || common->entries[idx].key != -3) && common->entries[idx].key == recId) {
                            return common->entries[idx].value;
                        }
                        ++step;
                        idx = (idx + step) & mask;
                    }
                    return col->bitOffset;
                }
                case 3: {
                    const u64 pIdx = ExtractBits4(row, col->bitOffset, col->bitWidth);
                    return palette->tables[0][pIdx];
                }
                case 5: {
                    const u32 signBit = 1u << (col->bitWidth - 1);
                    const u32 val = static_cast<u32>(ExtractBits4(row, col->bitOffset, col->bitWidth));
                    return (val ^ signBit) - signBit;
                }
                default:
                    return 0;
            }
        }
    }
    return *reinterpret_cast<const u32*>(row + layout->offsets[6]);
}

// 0x1408218A0 (1076B) - Db2FindByByteCol_1408218A0
const u8* Db2FindByByteCol_1408218A0(i8 keyByte, u8 matchVal, void* metaBase,
                                     const ByteColMeta* col, const ByteCommonMap* common,
                                     const BytePalette* palette, const ByteLayout* layout,
                                     const ByteSection* section) {
    ByteBuf query = {};
    query.sentinel = -1;
    query.key = static_cast<i32>(keyByte);
    query.data = query.inlineBuf;
    query.capAndFlag = 0x8000000000000400ULL;

    ByteBuf cur = {};
    w91_db2_range_open_140700cf0(&query, &cur);

    ByteBuf endBuf = {};
    endBuf.sentinel = -1;
    endBuf.key = -1;
    endBuf.data = endBuf.inlineBuf;
    endBuf.capAndFlag = 0x8000000000000400ULL;

    const u8* found = nullptr;
    if (cur.sentinel != -1) {
        ByteIter* iter = reinterpret_cast<ByteIter*>(query.data);
        while (cur.sentinel != endBuf.sentinel) {
            const u8* row = iter->vtbl->getRecord(iter, &cur);
            const u32 val = ReadByteColField(row, metaBase, col, common, palette, layout, section);
            if (static_cast<u8>(val) == matchVal) {
                found = row;
                break;
            }
            iter->vtbl->next(iter, &cur);
        }
    }

    FreeByteBuf(&endBuf);
    FreeByteBuf(&cur);
    FreeByteBuf(&query);
    return found;
}

} // namespace wow
