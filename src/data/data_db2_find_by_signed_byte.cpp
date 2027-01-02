// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x140712270 (1,066B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;
using i8 = std::int8_t;

struct SByteColMeta {
    u8 pad00[0x80];
    u32 compression; // +0x80
    u32 bitOffset;   // +0x84
    u32 bitWidth;    // +0x88
};

struct SByteCommonEntry {
    i32 key;
    u32 value;
};

struct SByteCommonMap {
    u8 pad00[0xC8];
    u64 capacity;                   // +0xC8
    const SByteCommonEntry* entries;// +0xD0
    u64 padD8;
    u64 hasTombstones;              // +0xE0
};

struct SBytePalette {
    u8 pad00[0x78];
    const u8* const* tables; // +0x78
};

struct SByteLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct SByteSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct SByteIter;
struct SByteIterVtbl {
    u64 pad00[5];
    const u8* (*getRecord)(SByteIter* self, const void* cursor); // +0x28
    u64 pad30;
    void (*next)(SByteIter* self, void* cursor);                 // +0x38
};

struct SByteIter {
    const SByteIterVtbl* vtbl;
};

struct SByteBuf {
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

static u64 ExtractBitsC(const u8* row, u32 bitOffset, u32 bitWidth) {
    const u32 shiftRight = 64u - bitWidth;
    const u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 raw = 0;
    const u8* src = row + 0x0C + (bitOffset >> 3);
    for (i32 i = 7; i >= 0; --i) {
        raw = (raw << 8) | src[i];
    }
    return (raw << shiftLeft) >> shiftRight;
}

static void FreeSByteBuf(SByteBuf* buf) {
    if (static_cast<i64>(buf->capAndFlag) >= 0) {
        w57a_SMemFree(buf->data, kGameWorldFile, 0xFF);
        buf->data = nullptr;
    }
}

static i8 ReadSignedByteField(const u8* row, void* metaBase, const SByteColMeta* col,
                              const SByteCommonMap* common, const SBytePalette* palette,
                              const SByteLayout* layout, const SByteSection* section) {
    if (section) {
        const u64 span = static_cast<u64>(section->recordCount) * section->recordSize;
        if (reinterpret_cast<u64>(row) - section->basePtr < span) {
            switch (col->compression) {
                case 1:
                    return static_cast<i8>(ExtractBitsC(row, col->bitOffset, col->bitWidth));
                case 2: {
                    const i32 recId = static_cast<i32>(db2_get_bitfield_64(metaBase, row));
                    const u64 mask = common->capacity - 1;
                    u64 idx = HashKey64(recId) & mask;
                    u64 step = 0;
                    while (common->entries[idx].key != -2) {
                        if ((!common->hasTombstones || common->entries[idx].key != -3) && common->entries[idx].key == recId) {
                            return static_cast<i8>(common->entries[idx].value);
                        }
                        ++step;
                        idx = (idx + step) & mask;
                    }
                    return static_cast<i8>(col->bitOffset);
                }
                case 3: {
                    const u64 pIdx = ExtractBitsC(row, col->bitOffset, col->bitWidth);
                    return static_cast<i8>(palette->tables[0][pIdx]);
                }
                case 5: {
                    const u8 signBit = static_cast<u8>(1u << (col->bitWidth - 1));
                    const u8 val = static_cast<u8>(ExtractBitsC(row, col->bitOffset, col->bitWidth));
                    return static_cast<i8>((val ^ signBit) - signBit);
                }
                default:
                    return 0;
            }
        }
    }
    return static_cast<i8>(row[layout->offsets[5]]);
}

// 0x140712270 (1066B) - Db2FindBySignedByte_140712270
const u8* Db2FindBySignedByte_140712270(u32 key, i32 matchVal, void* metaBase,
                                        const SByteColMeta* col, const SByteCommonMap* common,
                                        const SBytePalette* palette, const SByteLayout* layout,
                                        const SByteSection* section) {
    SByteBuf query = {};
    query.sentinel = -1;
    query.key = static_cast<i32>(key);
    query.data = query.inlineBuf;
    query.capAndFlag = 0x8000000000000400ULL;

    SByteBuf cur = {};
    w91_db2_range_open_140700cf0(&query, &cur);

    SByteBuf endBuf = {};
    endBuf.sentinel = -1;
    endBuf.key = -1;
    endBuf.data = endBuf.inlineBuf;
    endBuf.capAndFlag = 0x8000000000000400ULL;

    const u8* found = nullptr;
    if (cur.sentinel != -1) {
        SByteIter* iter = reinterpret_cast<SByteIter*>(query.data);
        while (cur.sentinel != endBuf.sentinel) {
            const u8* row = iter->vtbl->getRecord(iter, &cur);
            const i32 val = static_cast<i32>(ReadSignedByteField(row, metaBase, col, common, palette, layout, section));
            if (val == matchVal) {
                found = row;
                break;
            }
            iter->vtbl->next(iter, &cur);
        }
    }

    FreeSByteBuf(&endBuf);
    FreeSByteBuf(&cur);
    FreeSByteBuf(&query);
    return found;
}

} // namespace wow
